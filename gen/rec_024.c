#include "rec.h"

void rec_7478(void)
{
    REGS();
    switch (pc) {
    case 0x808B034u: goto L_808B034;
    case 0x808B036u: goto L_808B036;
    case 0x808B038u: goto L_808B038;
    case 0x808B03Au: goto L_808B03A;
    case 0x808B03Cu: goto L_808B03C;
    case 0x808B03Eu: goto L_808B03E;
    case 0x808B040u: goto L_808B040;
    case 0x808B042u: goto L_808B042;
    case 0x808B044u: goto L_808B044;
    case 0x808B046u: goto L_808B046;
    case 0x808B048u: goto L_808B048;
    case 0x808B04Au: goto L_808B04A;
    case 0x808B04Cu: goto L_808B04C;
    case 0x808B04Eu: goto L_808B04E;
    case 0x808B050u: goto L_808B050;
    case 0x808B052u: goto L_808B052;
    case 0x808B054u: goto L_808B054;
    case 0x808B056u: goto L_808B056;
    case 0x808B058u: goto L_808B058;
    case 0x808B05Au: goto L_808B05A;
    case 0x808B05Cu: goto L_808B05C;
    case 0x808B05Eu: goto L_808B05E;
    case 0x808B060u: goto L_808B060;
    case 0x808B062u: goto L_808B062;
    case 0x808B064u: goto L_808B064;
    case 0x808B066u: goto L_808B066;
    case 0x808B068u: goto L_808B068;
    case 0x808B06Au: goto L_808B06A;
    case 0x808B06Cu: goto L_808B06C;
    case 0x808B06Eu: goto L_808B06E;
    case 0x808B070u: goto L_808B070;
    case 0x808B072u: goto L_808B072;
    case 0x808B074u: goto L_808B074;
    case 0x808B076u: goto L_808B076;
    case 0x808B078u: goto L_808B078;
    case 0x808B07Au: goto L_808B07A;
    case 0x808B07Cu: goto L_808B07C;
    case 0x808B07Eu: goto L_808B07E;
    case 0x808B080u: goto L_808B080;
    case 0x808B082u: goto L_808B082;
    default: goto bad;
    }
L_808B034: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808B036: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B038: cyc -= 2; r0 = rd8(r4 + 12);
L_808B03A: cyc -= 2; CMP(r0, 0x0u);
L_808B03C: cyc -= 2; if (!fz) goto L_808B05E;
L_808B03E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B040: cyc -= 2; w8(r4 + 12, r0);
L_808B042: cyc -= 2; r0 = ldr32(r4 + 80);
L_808B044: cyc -= 2; r1 = rd8(r0 + 26);
L_808B046: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_808B048: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_808B04A: cyc -= 2; r2 = rd8(r4 + 26);
L_808B04C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808B04E: cyc -= 2; SUBS(r0, 0u, r0);
L_808B050: cyc -= 2; r0 &= r2; NZ(r0);
L_808B052: cyc -= 2; r0 |= r1; NZ(r0);
L_808B054: cyc -= 2; w8(r4 + 26, r0);
L_808B056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B058: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B05A: cyc -= 2; r14 = 0x800405Eu;
L_808B05C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x808B05Fu; pc = t & ~1u; goto out; }
L_808B05E: cyc -= 2; r5 = 0x3001160u;
L_808B060: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808B062: cyc -= 2; r1 = ldrsh(r5 + r0);
L_808B064: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808B066: cyc -= 2; r2 = ldrsh(r5 + r0);
L_808B068: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B06A: cyc -= 2; r3 = 0x28u; NZ(r3);
L_808B06C: cyc -= 2; r14 = 0x806F070u;
L_808B06E: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x808B071u; pc = t & ~1u; goto out; }
L_808B070: cyc -= 2; CMP(r0, 0x0u);
L_808B072: cyc -= 2; if (fz) { pc = 0x808B088u; goto out; }
L_808B074: cyc -= 2; r0 = rd8(r4 + 24);
L_808B076: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808B078: cyc -= 2; SUBS(r1, 0u, r1);
L_808B07A: cyc -= 2; r1 &= r0; NZ(r1);
L_808B07C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B07E: cyc -= 2; r1 |= r0; NZ(r1);
L_808B080: cyc -= 2; w8(r4 + 24, r1);
L_808B082: cyc -= 2; { pc = 0x808B0B8u; goto out; }
    pc = 0x808B084u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7479(void)
{
    REGS();
    switch (pc) {
    case 0x808B088u: goto L_808B088;
    case 0x808B08Au: goto L_808B08A;
    case 0x808B08Cu: goto L_808B08C;
    case 0x808B08Eu: goto L_808B08E;
    case 0x808B090u: goto L_808B090;
    case 0x808B092u: goto L_808B092;
    case 0x808B094u: goto L_808B094;
    case 0x808B096u: goto L_808B096;
    case 0x808B098u: goto L_808B098;
    case 0x808B09Au: goto L_808B09A;
    case 0x808B09Cu: goto L_808B09C;
    case 0x808B09Eu: goto L_808B09E;
    case 0x808B0A0u: goto L_808B0A0;
    case 0x808B0A2u: goto L_808B0A2;
    case 0x808B0A4u: goto L_808B0A4;
    case 0x808B0A6u: goto L_808B0A6;
    case 0x808B0A8u: goto L_808B0A8;
    case 0x808B0AAu: goto L_808B0AA;
    case 0x808B0ACu: goto L_808B0AC;
    case 0x808B0AEu: goto L_808B0AE;
    case 0x808B0B0u: goto L_808B0B0;
    case 0x808B0B2u: goto L_808B0B2;
    case 0x808B0B4u: goto L_808B0B4;
    case 0x808B0B6u: goto L_808B0B6;
    case 0x808B0B8u: goto L_808B0B8;
    case 0x808B0BAu: goto L_808B0BA;
    case 0x808B0BCu: goto L_808B0BC;
    case 0x808B0BEu: goto L_808B0BE;
    default: goto bad;
    }
L_808B088: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808B08A: cyc -= 2; r1 = ldrsh(r5 + r0);
L_808B08C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808B08E: cyc -= 2; r2 = ldrsh(r5 + r0);
L_808B090: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B092: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_808B094: cyc -= 2; r14 = 0x806F098u;
L_808B096: cyc -= 2; { u32 t = r14 + 1632; r14 = 0x808B099u; pc = t & ~1u; goto out; }
L_808B098: cyc -= 2; CMP(r0, 0x0u);
L_808B09A: cyc -= 2; if (fz) goto L_808B0AE;
L_808B09C: cyc -= 2; r2 = rd8(r4 + 24);
L_808B09E: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_808B0A0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_808B0A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B0A4: cyc -= 2; r1 ^= r0; NZ(r1);
L_808B0A6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808B0A8: cyc -= 2; r0 &= r2; NZ(r0);
L_808B0AA: cyc -= 2; r0 |= r1; NZ(r0);
L_808B0AC: cyc -= 2; goto L_808B0B6;
L_808B0AE: cyc -= 2; r1 = rd8(r4 + 24);
L_808B0B0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808B0B2: cyc -= 2; SUBS(r0, 0u, r0);
L_808B0B4: cyc -= 2; r0 &= r1; NZ(r0);
L_808B0B6: cyc -= 2; w8(r4 + 24, r0);
L_808B0B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B0BA: cyc -= 2; r14 = 0x80040BEu;
L_808B0BC: cyc -= 2; { u32 t = r14 + 590; r14 = 0x808B0BFu; pc = t & ~1u; goto out; }
L_808B0BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B0C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7480(void)
{
    REGS();
    switch (pc) {
    case 0x808B0C0u: goto L_808B0C0;
    case 0x808B0C2u: goto L_808B0C2;
    case 0x808B0C4u: goto L_808B0C4;
    case 0x808B0C6u: goto L_808B0C6;
    case 0x808B0C8u: goto L_808B0C8;
    case 0x808B0CAu: goto L_808B0CA;
    case 0x808B0CCu: goto L_808B0CC;
    case 0x808B0CEu: goto L_808B0CE;
    case 0x808B0D0u: goto L_808B0D0;
    case 0x808B0D2u: goto L_808B0D2;
    case 0x808B0D4u: goto L_808B0D4;
    case 0x808B0D6u: goto L_808B0D6;
    case 0x808B0D8u: goto L_808B0D8;
    case 0x808B0DAu: goto L_808B0DA;
    case 0x808B0DCu: goto L_808B0DC;
    case 0x808B0DEu: goto L_808B0DE;
    case 0x808B0E0u: goto L_808B0E0;
    case 0x808B0E2u: goto L_808B0E2;
    case 0x808B0E4u: goto L_808B0E4;
    case 0x808B0E6u: goto L_808B0E6;
    case 0x808B0E8u: goto L_808B0E8;
    case 0x808B0EAu: goto L_808B0EA;
    case 0x808B0ECu: goto L_808B0EC;
    case 0x808B0EEu: goto L_808B0EE;
    case 0x808B0F0u: goto L_808B0F0;
    case 0x808B0F2u: goto L_808B0F2;
    case 0x808B0F4u: goto L_808B0F4;
    case 0x808B0F6u: goto L_808B0F6;
    case 0x808B0F8u: goto L_808B0F8;
    case 0x808B0FAu: goto L_808B0FA;
    case 0x808B0FCu: goto L_808B0FC;
    case 0x808B0FEu: goto L_808B0FE;
    case 0x808B100u: goto L_808B100;
    case 0x808B102u: goto L_808B102;
    case 0x808B104u: goto L_808B104;
    case 0x808B106u: goto L_808B106;
    case 0x808B108u: goto L_808B108;
    case 0x808B10Au: goto L_808B10A;
    case 0x808B10Cu: goto L_808B10C;
    case 0x808B10Eu: goto L_808B10E;
    case 0x808B110u: goto L_808B110;
    case 0x808B112u: goto L_808B112;
    case 0x808B114u: goto L_808B114;
    case 0x808B116u: goto L_808B116;
    case 0x808B118u: goto L_808B118;
    default: goto bad;
    }
L_808B0C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808B0C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808B0C4: cyc -= 2; r2 = 0x3003F80u;
L_808B0C6: cyc -= 2; r0 = ldr32(r2 + 48);
L_808B0C8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808B0CA: cyc -= 2; r0 &= r1; NZ(r0);
L_808B0CC: cyc -= 2; CMP(r0, 0x0u);
L_808B0CE: cyc -= 2; if (!fz) { pc = 0x808B124u; goto out; }
L_808B0D0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808B0D2: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_808B0D4: cyc -= 2; r0 = rd8(r0 + 0);
L_808B0D6: cyc -= 2; CMP(r0, 0x12u);
L_808B0D8: cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0DA: cyc -= 2; r4 = 0x3001160u;
L_808B0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B0DE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_808B0E0: cyc -= 2; r0 = rd8(r0 + 0);
L_808B0E2: cyc -= 2; CMP(r0, 0x0u);
L_808B0E4: cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0E6: cyc -= 2; r14 = 0x80790EAu;
L_808B0E8: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x808B0EBu; pc = t & ~1u; goto out; }
L_808B0EA: cyc -= 2; CMP(r0, 0x0u);
L_808B0EC: cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B0F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B0F2: cyc -= 2; r2 = 0x5u; NZ(r2);
L_808B0F4: cyc -= 2; r3 = 0x5u; NZ(r3);
L_808B0F6: cyc -= 2; r14 = 0x80040FAu;
L_808B0F8: cyc -= 2; { u32 t = r14 + 318; r14 = 0x808B0FBu; pc = t & ~1u; goto out; }
L_808B0FA: cyc -= 2; CMP(r0, 0x0u);
L_808B0FC: cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0FE: cyc -= 2; r1 = 0x36u; NZ(r1);
L_808B100: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808B102: cyc -= 2; CMP(r0, 0x0u);
L_808B104: cyc -= 2; if (!fz) { pc = 0x808B124u; goto out; }
L_808B106: cyc -= 2; r0 = rd8(r5 + 14);
L_808B108: cyc -= 2; CMP(r0, 0x0u);
L_808B10A: cyc -= 2; if (!fz) goto L_808B116;
L_808B10C: cyc -= 2; r0 = rd8(r4 + 12);
L_808B10E: cyc -= 2; CMP(r0, 0x1Bu);
L_808B110: cyc -= 2; if (!fz) goto L_808B116;
L_808B112: cyc -= 2; r14 = 0x8078116u;
L_808B114: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x808B117u; pc = t & ~1u; goto out; }
L_808B116: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B118: cyc -= 2; { pc = 0x808B126u; goto out; }
    pc = 0x808B11Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7481(void)
{
    REGS();
    switch (pc) {
    case 0x808B124u: goto L_808B124;
    case 0x808B126u: goto L_808B126;
    case 0x808B128u: goto L_808B128;
    case 0x808B12Au: goto L_808B12A;
    case 0x808B12Cu: goto L_808B12C;
    case 0x808B12Eu: goto L_808B12E;
    case 0x808B130u: goto L_808B130;
    case 0x808B132u: goto L_808B132;
    case 0x808B134u: goto L_808B134;
    case 0x808B136u: goto L_808B136;
    case 0x808B138u: goto L_808B138;
    case 0x808B13Au: goto L_808B13A;
    case 0x808B13Cu: goto L_808B13C;
    case 0x808B13Eu: goto L_808B13E;
    case 0x808B140u: goto L_808B140;
    case 0x808B142u: goto L_808B142;
    case 0x808B144u: goto L_808B144;
    case 0x808B146u: goto L_808B146;
    case 0x808B148u: goto L_808B148;
    case 0x808B14Au: goto L_808B14A;
    case 0x808B14Cu: goto L_808B14C;
    case 0x808B14Eu: goto L_808B14E;
    case 0x808B150u: goto L_808B150;
    case 0x808B152u: goto L_808B152;
    case 0x808B154u: goto L_808B154;
    case 0x808B156u: goto L_808B156;
    case 0x808B158u: goto L_808B158;
    case 0x808B15Au: goto L_808B15A;
    case 0x808B15Cu: goto L_808B15C;
    case 0x808B15Eu: goto L_808B15E;
    case 0x808B160u: goto L_808B160;
    case 0x808B162u: goto L_808B162;
    default: goto bad;
    }
L_808B124: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808B126: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B12A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B12C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B12E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808B130: cyc -= 2; w8(r4 + 12, r0);
L_808B132: cyc -= 2; w8(r4 + 14, r1);
L_808B134: cyc -= 2; r1 = rd8(r4 + 24);
L_808B136: cyc -= 2; SUBS(r0, r0, 0x7u);
L_808B138: cyc -= 2; r0 &= r1; NZ(r0);
L_808B13A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B13C: cyc -= 2; r0 |= r1; NZ(r0);
L_808B13E: cyc -= 2; w8(r4 + 24, r0);
L_808B140: cyc -= 2; r0 = 0x34u; NZ(r0);
L_808B142: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B144: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808B146: cyc -= 2; r14 = 0x80A214Au;
L_808B148: cyc -= 2; { u32 t = r14 + 50; r14 = 0x808B14Bu; pc = t & ~1u; goto out; }
L_808B14A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808B14C: cyc -= 2; CMP(r2, 0x0u);
L_808B14E: cyc -= 2; if (fz) goto L_808B162;
L_808B150: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808B152: cyc -= 2; ADDS(r1, r1, 0x70u);
L_808B154: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B156: cyc -= 2; w8(r1 + 0, r0);
L_808B158: cyc -= 2; w32(r2 + 80, r4);
L_808B15A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B15C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808B15E: cyc -= 2; r14 = 0x806F162u;
L_808B160: cyc -= 2; { u32 t = r14 + 770; r14 = 0x808B163u; pc = t & ~1u; goto out; }
L_808B162: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B164u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7482(void)
{
    REGS();
    switch (pc) {
    case 0x808B164u: goto L_808B164;
    case 0x808B166u: goto L_808B166;
    case 0x808B168u: goto L_808B168;
    case 0x808B16Au: goto L_808B16A;
    case 0x808B16Cu: goto L_808B16C;
    case 0x808B16Eu: goto L_808B16E;
    case 0x808B170u: goto L_808B170;
    case 0x808B172u: goto L_808B172;
    case 0x808B174u: goto L_808B174;
    default: goto bad;
    }
L_808B164: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B166: cyc -= 2; r2 = 0x8120B0Cu;
L_808B168: cyc -= 2; r1 = rd8(r0 + 10);
L_808B16A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B16C: cyc -= 2; ADDS(r1, r1, r2);
L_808B16E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B170: cyc -= 2; r14 = 0x8000174u;
L_808B172: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x808B175u; pc = t & ~1u; goto out; }
L_808B174: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7483(void)
{
    REGS();
    switch (pc) {
    case 0x808B17Cu: goto L_808B17C;
    case 0x808B17Eu: goto L_808B17E;
    case 0x808B180u: goto L_808B180;
    case 0x808B182u: goto L_808B182;
    case 0x808B184u: goto L_808B184;
    case 0x808B186u: goto L_808B186;
    case 0x808B188u: goto L_808B188;
    case 0x808B18Au: goto L_808B18A;
    case 0x808B18Cu: goto L_808B18C;
    default: goto bad;
    }
L_808B17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B17E: cyc -= 2; r2 = 0x8120B18u;
L_808B180: cyc -= 2; r1 = rd8(r0 + 12);
L_808B182: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B184: cyc -= 2; ADDS(r1, r1, r2);
L_808B186: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B188: cyc -= 2; r14 = 0x800018Cu;
L_808B18A: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x808B18Du; pc = t & ~1u; goto out; }
L_808B18C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7484(void)
{
    REGS();
    switch (pc) {
    case 0x808B194u: goto L_808B194;
    case 0x808B196u: goto L_808B196;
    case 0x808B198u: goto L_808B198;
    case 0x808B19Au: goto L_808B19A;
    case 0x808B19Cu: goto L_808B19C;
    case 0x808B19Eu: goto L_808B19E;
    case 0x808B1A0u: goto L_808B1A0;
    case 0x808B1A2u: goto L_808B1A2;
    case 0x808B1A4u: goto L_808B1A4;
    case 0x808B1A6u: goto L_808B1A6;
    case 0x808B1A8u: goto L_808B1A8;
    case 0x808B1AAu: goto L_808B1AA;
    case 0x808B1ACu: goto L_808B1AC;
    case 0x808B1AEu: goto L_808B1AE;
    case 0x808B1B0u: goto L_808B1B0;
    case 0x808B1B2u: goto L_808B1B2;
    case 0x808B1B4u: goto L_808B1B4;
    case 0x808B1B6u: goto L_808B1B6;
    case 0x808B1B8u: goto L_808B1B8;
    case 0x808B1BAu: goto L_808B1BA;
    case 0x808B1BCu: goto L_808B1BC;
    case 0x808B1BEu: goto L_808B1BE;
    case 0x808B1C0u: goto L_808B1C0;
    case 0x808B1C2u: goto L_808B1C2;
    case 0x808B1C4u: goto L_808B1C4;
    case 0x808B1C6u: goto L_808B1C6;
    case 0x808B1C8u: goto L_808B1C8;
    default: goto bad;
    }
L_808B194: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B196: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B198: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B19A: cyc -= 2; w8(r4 + 12, r0);
L_808B19C: cyc -= 2; w8(r4 + 11, r0);
L_808B19E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B1A0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808B1A2: cyc -= 2; w8(r1 + 0, r0);
L_808B1A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B1A6: cyc -= 2; r14 = 0x80161AAu;
L_808B1A8: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x808B1ABu; pc = t & ~1u; goto out; }
L_808B1AA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808B1AC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808B1AE: cyc -= 2; r1 = rd8(r2 + 0);
L_808B1B0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808B1B2: cyc -= 2; SUBS(r0, 0u, r0);
L_808B1B4: cyc -= 2; r0 &= r1; NZ(r0);
L_808B1B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B1B8: cyc -= 2; r0 |= r1; NZ(r0);
L_808B1BA: cyc -= 2; w8(r2 + 0, r0);
L_808B1BC: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_808B1BE: cyc -= 2; w8(r4 + 14, r0);
L_808B1C0: cyc -= 2; r1 = rd8(r4 + 11);
L_808B1C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B1C4: cyc -= 2; r14 = 0x80041C8u;
L_808B1C6: cyc -= 2; { u32 t = r14 + 304; r14 = 0x808B1C9u; pc = t & ~1u; goto out; }
L_808B1C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B1CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7485(void)
{
    REGS();
    switch (pc) {
    case 0x808B1CCu: goto L_808B1CC;
    case 0x808B1CEu: goto L_808B1CE;
    case 0x808B1D0u: goto L_808B1D0;
    case 0x808B1D2u: goto L_808B1D2;
    case 0x808B1D4u: goto L_808B1D4;
    case 0x808B1D6u: goto L_808B1D6;
    case 0x808B1D8u: goto L_808B1D8;
    case 0x808B1DAu: goto L_808B1DA;
    case 0x808B1DCu: goto L_808B1DC;
    case 0x808B1DEu: goto L_808B1DE;
    case 0x808B1E0u: goto L_808B1E0;
    case 0x808B1E2u: goto L_808B1E2;
    case 0x808B1E4u: goto L_808B1E4;
    case 0x808B1E6u: goto L_808B1E6;
    case 0x808B1E8u: goto L_808B1E8;
    case 0x808B1EAu: goto L_808B1EA;
    case 0x808B1ECu: goto L_808B1EC;
    case 0x808B1EEu: goto L_808B1EE;
    case 0x808B1F0u: goto L_808B1F0;
    case 0x808B1F2u: goto L_808B1F2;
    case 0x808B1F4u: goto L_808B1F4;
    case 0x808B1F6u: goto L_808B1F6;
    case 0x808B1F8u: goto L_808B1F8;
    case 0x808B1FAu: goto L_808B1FA;
    case 0x808B1FCu: goto L_808B1FC;
    default: goto bad;
    }
L_808B1CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B1CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B1D0: cyc -= 2; r14 = 0x80041D4u;
L_808B1D2: cyc -= 2; { u32 t = r14 + 312; r14 = 0x808B1D5u; pc = t & ~1u; goto out; }
L_808B1D4: cyc -= 2; r0 = rd8(r4 + 14);
L_808B1D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808B1D8: cyc -= 2; w8(r4 + 14, r0);
L_808B1DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808B1DC: cyc -= 2; CMP(r0, 0x0u);
L_808B1DE: cyc -= 2; if (!fz) goto L_808B1FC;
L_808B1E0: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_808B1E2: cyc -= 2; w8(r4 + 14, r0);
L_808B1E4: cyc -= 2; r0 = rd8(r4 + 11);
L_808B1E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808B1E8: cyc -= 2; w8(r4 + 11, r0);
L_808B1EA: cyc -= 2; r0 = rd8(r4 + 11);
L_808B1EC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808B1EE: cyc -= 2; r14 = 0x80001F2u;
L_808B1F0: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x808B1F3u; pc = t & ~1u; goto out; }
L_808B1F2: cyc -= 2; w8(r4 + 11, r0);
L_808B1F4: cyc -= 2; r1 = rd8(r4 + 11);
L_808B1F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B1F8: cyc -= 2; r14 = 0x80041FCu;
L_808B1FA: cyc -= 2; { u32 t = r14 + 252; r14 = 0x808B1FDu; pc = t & ~1u; goto out; }
L_808B1FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B1FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7486(void)
{
    REGS();
    switch (pc) {
    case 0x808B200u: goto L_808B200;
    case 0x808B202u: goto L_808B202;
    case 0x808B204u: goto L_808B204;
    case 0x808B206u: goto L_808B206;
    case 0x808B208u: goto L_808B208;
    case 0x808B20Au: goto L_808B20A;
    case 0x808B20Cu: goto L_808B20C;
    case 0x808B20Eu: goto L_808B20E;
    case 0x808B210u: goto L_808B210;
    case 0x808B212u: goto L_808B212;
    case 0x808B214u: goto L_808B214;
    case 0x808B216u: goto L_808B216;
    case 0x808B218u: goto L_808B218;
    case 0x808B21Au: goto L_808B21A;
    case 0x808B21Cu: goto L_808B21C;
    case 0x808B21Eu: goto L_808B21E;
    case 0x808B220u: goto L_808B220;
    case 0x808B222u: goto L_808B222;
    default: goto bad;
    }
L_808B200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B202: cyc -= 2; r14 = 0x8004206u;
L_808B204: cyc -= 2; { u32 t = r14 + 262; r14 = 0x808B207u; pc = t & ~1u; goto out; }
L_808B206: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B20A: cyc -= 2; r2 = 0x8120B24u;
L_808B20C: cyc -= 2; r1 = rd8(r0 + 12);
L_808B20E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B210: cyc -= 2; ADDS(r1, r1, r2);
L_808B212: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B214: cyc -= 2; r14 = 0x8000218u;
L_808B216: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x808B219u; pc = t & ~1u; goto out; }
L_808B218: cyc -= 2; r2 = 0x3003F80u;
L_808B21A: cyc -= 2; r1 = rd8(r2 + 26);
L_808B21C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B21E: cyc -= 2; r0 |= r1; NZ(r0);
L_808B220: cyc -= 2; w8(r2 + 26, r0);
L_808B222: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B224u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7487(void)
{
    REGS();
    switch (pc) {
    case 0x808B22Cu: goto L_808B22C;
    case 0x808B22Eu: goto L_808B22E;
    case 0x808B230u: goto L_808B230;
    case 0x808B232u: goto L_808B232;
    case 0x808B234u: goto L_808B234;
    case 0x808B236u: goto L_808B236;
    case 0x808B238u: goto L_808B238;
    case 0x808B23Au: goto L_808B23A;
    case 0x808B23Cu: goto L_808B23C;
    case 0x808B23Eu: goto L_808B23E;
    case 0x808B240u: goto L_808B240;
    case 0x808B242u: goto L_808B242;
    case 0x808B244u: goto L_808B244;
    case 0x808B246u: goto L_808B246;
    case 0x808B248u: goto L_808B248;
    case 0x808B24Au: goto L_808B24A;
    case 0x808B24Cu: goto L_808B24C;
    case 0x808B24Eu: goto L_808B24E;
    case 0x808B250u: goto L_808B250;
    case 0x808B252u: goto L_808B252;
    case 0x808B254u: goto L_808B254;
    case 0x808B256u: goto L_808B256;
    case 0x808B258u: goto L_808B258;
    case 0x808B25Au: goto L_808B25A;
    case 0x808B25Cu: goto L_808B25C;
    case 0x808B25Eu: goto L_808B25E;
    case 0x808B260u: goto L_808B260;
    case 0x808B262u: goto L_808B262;
    case 0x808B264u: goto L_808B264;
    case 0x808B266u: goto L_808B266;
    case 0x808B268u: goto L_808B268;
    case 0x808B26Au: goto L_808B26A;
    case 0x808B26Cu: goto L_808B26C;
    case 0x808B26Eu: goto L_808B26E;
    case 0x808B270u: goto L_808B270;
    case 0x808B272u: goto L_808B272;
    case 0x808B274u: goto L_808B274;
    case 0x808B276u: goto L_808B276;
    case 0x808B278u: goto L_808B278;
    case 0x808B27Au: goto L_808B27A;
    case 0x808B27Cu: goto L_808B27C;
    case 0x808B27Eu: goto L_808B27E;
    case 0x808B280u: goto L_808B280;
    case 0x808B282u: goto L_808B282;
    case 0x808B284u: goto L_808B284;
    case 0x808B286u: goto L_808B286;
    case 0x808B288u: goto L_808B288;
    case 0x808B28Au: goto L_808B28A;
    case 0x808B28Cu: goto L_808B28C;
    case 0x808B28Eu: goto L_808B28E;
    case 0x808B290u: goto L_808B290;
    case 0x808B292u: goto L_808B292;
    case 0x808B294u: goto L_808B294;
    case 0x808B296u: goto L_808B296;
    case 0x808B298u: goto L_808B298;
    case 0x808B29Au: goto L_808B29A;
    case 0x808B29Cu: goto L_808B29C;
    case 0x808B29Eu: goto L_808B29E;
    case 0x808B2A0u: goto L_808B2A0;
    case 0x808B2A2u: goto L_808B2A2;
    case 0x808B2A4u: goto L_808B2A4;
    case 0x808B2A6u: goto L_808B2A6;
    case 0x808B2A8u: goto L_808B2A8;
    case 0x808B2AAu: goto L_808B2AA;
    case 0x808B2ACu: goto L_808B2AC;
    default: goto bad;
    }
L_808B22C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808B22E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B230: cyc -= 2; r7 = 0x0u; NZ(r7);
L_808B232: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808B234: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808B236: cyc -= 2; w16(r4 + 36, r0);
L_808B238: cyc -= 2; w8(r4 + 30, r7);
L_808B23A: cyc -= 2; r1 = ldr16(r4 + 46);
L_808B23C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B23E: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808B240: cyc -= 2; w16(r0 + 0, r1);
L_808B242: cyc -= 2; r0 = ldr16(r4 + 50);
L_808B244: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B246: cyc -= 2; ADDS(r1, r1, 0x72u);
L_808B248: cyc -= 2; w16(r1 + 0, r0);
L_808B24A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808B24C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808B24E: cyc -= 2; r1 = rd8(r2 + 0);
L_808B250: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808B252: cyc -= 2; SUBS(r0, 0u, r0);
L_808B254: cyc -= 2; r0 &= r1; NZ(r0);
L_808B256: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808B258: cyc -= 2; r0 |= r1; NZ(r0);
L_808B25A: cyc -= 2; w8(r2 + 0, r0);
L_808B25C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808B25E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808B260: cyc -= 2; r2 = 0x3000BF0u;
L_808B262: cyc -= 2; r0 = ldr16(r2 + 6);
L_808B264: cyc -= 2; SUBS(r1, r1, r0);
L_808B266: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808B268: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808B26A: cyc -= 2; r1 &= r3; NZ(r1);
L_808B26C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_808B26E: cyc -= 2; r0 = ldrsh(r4 + r5);
L_808B270: cyc -= 2; r2 = ldr16(r2 + 8);
L_808B272: cyc -= 2; SUBS(r0, r0, r2);
L_808B274: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808B276: cyc -= 2; r0 &= r3; NZ(r0);
L_808B278: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808B27A: cyc -= 2; r1 |= r0; NZ(r1);
L_808B27C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808B27E: cyc -= 2; ADDS(r5, r5, 0x76u);
L_808B280: cyc -= 2; w16(r5 + 0, r1);
L_808B282: cyc -= 2; r0 = ldr16(r5 + 0);
L_808B284: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808B286: cyc -= 2; ADDS(r6, r6, 0x38u);
L_808B288: cyc -= 2; r1 = rd8(r6 + 0);
L_808B28A: cyc -= 2; r14 = 0x7FFF28Eu;
L_808B28C: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x808B28Fu; pc = t & ~1u; goto out; }
L_808B28E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B290: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808B292: cyc -= 2; w16(r1 + 0, r0);
L_808B294: cyc -= 2; r0 = rd8(r4 + 14);
L_808B296: cyc -= 2; CMP(r0, 0x0u);
L_808B298: cyc -= 2; if (!fz) { pc = 0x808B2B8u; goto out; }
L_808B29A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B29C: cyc -= 2; w8(r4 + 12, r0);
L_808B29E: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808B2A0: cyc -= 2; w8(r4 + 15, r0);
L_808B2A2: cyc -= 2; r0 = 0x4022u;
L_808B2A4: cyc -= 2; r1 = ldr16(r5 + 0);
L_808B2A6: cyc -= 2; r2 = rd8(r6 + 0);
L_808B2A8: cyc -= 2; r14 = 0x7FFF2ACu;
L_808B2AA: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x808B2ADu; pc = t & ~1u; goto out; }
L_808B2AC: cyc -= 2; { pc = 0x808B2CAu; goto out; }
    pc = 0x808B2AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7488(void)
{
    REGS();
    switch (pc) {
    case 0x808B2B8u: goto L_808B2B8;
    case 0x808B2BAu: goto L_808B2BA;
    case 0x808B2BCu: goto L_808B2BC;
    case 0x808B2BEu: goto L_808B2BE;
    case 0x808B2C0u: goto L_808B2C0;
    case 0x808B2C2u: goto L_808B2C2;
    case 0x808B2C4u: goto L_808B2C4;
    case 0x808B2C6u: goto L_808B2C6;
    case 0x808B2C8u: goto L_808B2C8;
    case 0x808B2CAu: goto L_808B2CA;
    case 0x808B2CCu: goto L_808B2CC;
    case 0x808B2CEu: goto L_808B2CE;
    case 0x808B2D0u: goto L_808B2D0;
    case 0x808B2D2u: goto L_808B2D2;
    case 0x808B2D4u: goto L_808B2D4;
    case 0x808B2D6u: goto L_808B2D6;
    case 0x808B2D8u: goto L_808B2D8;
    case 0x808B2DAu: goto L_808B2DA;
    case 0x808B2DCu: goto L_808B2DC;
    case 0x808B2DEu: goto L_808B2DE;
    case 0x808B2E0u: goto L_808B2E0;
    case 0x808B2E2u: goto L_808B2E2;
    case 0x808B2E4u: goto L_808B2E4;
    case 0x808B2E6u: goto L_808B2E6;
    case 0x808B2E8u: goto L_808B2E8;
    case 0x808B2EAu: goto L_808B2EA;
    case 0x808B2ECu: goto L_808B2EC;
    case 0x808B2EEu: goto L_808B2EE;
    case 0x808B2F0u: goto L_808B2F0;
    case 0x808B2F2u: goto L_808B2F2;
    case 0x808B2F4u: goto L_808B2F4;
    case 0x808B2F6u: goto L_808B2F6;
    case 0x808B2F8u: goto L_808B2F8;
    case 0x808B2FAu: goto L_808B2FA;
    case 0x808B2FCu: goto L_808B2FC;
    case 0x808B2FEu: goto L_808B2FE;
    case 0x808B300u: goto L_808B300;
    case 0x808B302u: goto L_808B302;
    default: goto bad;
    }
L_808B2B8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808B2BA: cyc -= 2; w8(r4 + 12, r0);
L_808B2BC: cyc -= 2; r1 = rd8(r4 + 24);
L_808B2BE: cyc -= 2; SUBS(r0, r0, 0x7u);
L_808B2C0: cyc -= 2; r0 &= r1; NZ(r0);
L_808B2C2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808B2C4: cyc -= 2; r0 |= r1; NZ(r0);
L_808B2C6: cyc -= 2; w8(r4 + 24, r0);
L_808B2C8: cyc -= 2; w8(r4 + 14, r7);
L_808B2CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B2D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808B2D2: cyc -= 2; r14 = 0x807C2D6u;
L_808B2D4: cyc -= 2; { u32 t = r14 + 906; r14 = 0x808B2D7u; pc = t & ~1u; goto out; }
L_808B2D6: cyc -= 2; CMP(r0, 0x0u);
L_808B2D8: cyc -= 2; if (fz) goto L_808B302;
L_808B2DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B2DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B2DE: cyc -= 2; w8(r4 + 12, r0);
L_808B2E0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808B2E2: cyc -= 2; w8(r4 + 14, r0);
L_808B2E4: cyc -= 2; w8(r4 + 21, r1);
L_808B2E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B2E8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808B2EA: cyc -= 2; r0 = ldr16(r0 + 0);
L_808B2EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B2EE: cyc -= 2; ADDS(r1, r1, 0x76u);
L_808B2F0: cyc -= 2; r1 = ldr16(r1 + 0);
L_808B2F2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808B2F4: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808B2F6: cyc -= 2; r2 = rd8(r2 + 0);
L_808B2F8: cyc -= 2; r14 = 0x7FFF2FCu;
L_808B2FA: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x808B2FDu; pc = t & ~1u; goto out; }
L_808B2FC: cyc -= 2; r0 = 0x10Bu;
L_808B2FE: cyc -= 2; r14 = 0x8004302u;
L_808B300: cyc -= 2; { u32 t = r14 + 542; r14 = 0x808B303u; pc = t & ~1u; goto out; }
L_808B302: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7489(void)
{
    REGS();
    switch (pc) {
    case 0x808B308u: goto L_808B308;
    case 0x808B30Au: goto L_808B30A;
    case 0x808B30Cu: goto L_808B30C;
    case 0x808B30Eu: goto L_808B30E;
    case 0x808B310u: goto L_808B310;
    case 0x808B312u: goto L_808B312;
    case 0x808B314u: goto L_808B314;
    case 0x808B316u: goto L_808B316;
    case 0x808B318u: goto L_808B318;
    case 0x808B31Au: goto L_808B31A;
    case 0x808B31Cu: goto L_808B31C;
    case 0x808B31Eu: goto L_808B31E;
    case 0x808B320u: goto L_808B320;
    case 0x808B322u: goto L_808B322;
    case 0x808B324u: goto L_808B324;
    case 0x808B326u: goto L_808B326;
    case 0x808B328u: goto L_808B328;
    case 0x808B32Au: goto L_808B32A;
    case 0x808B32Cu: goto L_808B32C;
    case 0x808B32Eu: goto L_808B32E;
    case 0x808B330u: goto L_808B330;
    case 0x808B332u: goto L_808B332;
    case 0x808B334u: goto L_808B334;
    case 0x808B336u: goto L_808B336;
    case 0x808B338u: goto L_808B338;
    case 0x808B33Au: goto L_808B33A;
    case 0x808B33Cu: goto L_808B33C;
    default: goto bad;
    }
L_808B308: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B30A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B30C: cyc -= 2; r14 = 0x806E310u;
L_808B30E: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x808B311u; pc = t & ~1u; goto out; }
L_808B310: cyc -= 2; r0 = rd8(r4 + 14);
L_808B312: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808B314: cyc -= 2; w8(r4 + 14, r0);
L_808B316: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808B318: cyc -= 2; CMP(r0, 0x0u);
L_808B31A: cyc -= 2; if (!fz) goto L_808B33C;
L_808B31C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808B31E: cyc -= 2; w8(r4 + 12, r0);
L_808B320: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808B322: cyc -= 2; w8(r4 + 14, r0);
L_808B324: cyc -= 2; r1 = rd8(r4 + 24);
L_808B326: cyc -= 2; SUBS(r0, r0, 0xCu);
L_808B328: cyc -= 2; r0 &= r1; NZ(r0);
L_808B32A: cyc -= 2; w8(r4 + 24, r0);
L_808B32C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B32E: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808B330: cyc -= 2; r0 = ldr16(r0 + 0);
L_808B332: cyc -= 2; w16(r4 + 46, r0);
L_808B334: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B336: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808B338: cyc -= 2; r0 = ldr16(r0 + 0);
L_808B33A: cyc -= 2; w16(r4 + 50, r0);
L_808B33C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7490(void)
{
    REGS();
    switch (pc) {
    case 0x808B340u: goto L_808B340;
    case 0x808B342u: goto L_808B342;
    case 0x808B344u: goto L_808B344;
    case 0x808B346u: goto L_808B346;
    case 0x808B348u: goto L_808B348;
    case 0x808B34Au: goto L_808B34A;
    case 0x808B34Cu: goto L_808B34C;
    case 0x808B34Eu: goto L_808B34E;
    case 0x808B350u: goto L_808B350;
    case 0x808B352u: goto L_808B352;
    case 0x808B354u: goto L_808B354;
    case 0x808B356u: goto L_808B356;
    case 0x808B358u: goto L_808B358;
    case 0x808B35Au: goto L_808B35A;
    case 0x808B35Cu: goto L_808B35C;
    case 0x808B35Eu: goto L_808B35E;
    case 0x808B360u: goto L_808B360;
    default: goto bad;
    }
L_808B340: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B342: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B344: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808B346: cyc -= 2; r14 = 0x808234Au;
L_808B348: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x808B34Bu; pc = t & ~1u; goto out; }
L_808B34A: cyc -= 2; CMP(r0, 0x0u);
L_808B34C: cyc -= 2; if (fz) goto L_808B360;
L_808B34E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808B350: cyc -= 2; w8(r4 + 12, r0);
L_808B352: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B354: cyc -= 2; ADDS(r0, r0, 0x76u);
L_808B356: cyc -= 2; r2 = ldr16(r0 + 0);
L_808B358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B35A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808B35C: cyc -= 2; r14 = 0x8082360u;
L_808B35E: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x808B361u; pc = t & ~1u; goto out; }
L_808B360: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B362u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7491(void)
{
    REGS();
    switch (pc) {
    case 0x808B364u: goto L_808B364;
    case 0x808B366u: goto L_808B366;
    case 0x808B368u: goto L_808B368;
    case 0x808B36Au: goto L_808B36A;
    case 0x808B36Cu: goto L_808B36C;
    case 0x808B36Eu: goto L_808B36E;
    case 0x808B370u: goto L_808B370;
    case 0x808B372u: goto L_808B372;
    case 0x808B374u: goto L_808B374;
    case 0x808B376u: goto L_808B376;
    case 0x808B378u: goto L_808B378;
    case 0x808B37Au: goto L_808B37A;
    case 0x808B37Cu: goto L_808B37C;
    case 0x808B37Eu: goto L_808B37E;
    case 0x808B380u: goto L_808B380;
    case 0x808B382u: goto L_808B382;
    case 0x808B384u: goto L_808B384;
    case 0x808B386u: goto L_808B386;
    case 0x808B388u: goto L_808B388;
    case 0x808B38Au: goto L_808B38A;
    case 0x808B38Cu: goto L_808B38C;
    case 0x808B38Eu: goto L_808B38E;
    case 0x808B390u: goto L_808B390;
    case 0x808B392u: goto L_808B392;
    case 0x808B394u: goto L_808B394;
    case 0x808B396u: goto L_808B396;
    case 0x808B398u: goto L_808B398;
    case 0x808B39Au: goto L_808B39A;
    case 0x808B39Cu: goto L_808B39C;
    default: goto bad;
    }
L_808B364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B366: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B368: cyc -= 2; r14 = 0x806E36Cu;
L_808B36A: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x808B36Du; pc = t & ~1u; goto out; }
L_808B36C: cyc -= 2; r0 = rd8(r4 + 14);
L_808B36E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808B370: cyc -= 2; w8(r4 + 14, r0);
L_808B372: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808B374: cyc -= 2; CMP(r0, 0x0u);
L_808B376: cyc -= 2; if (!fz) goto L_808B39C;
L_808B378: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808B37A: cyc -= 2; w8(r4 + 12, r0);
L_808B37C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B37E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808B380: cyc -= 2; r14 = 0x8082384u;
L_808B382: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x808B385u; pc = t & ~1u; goto out; }
L_808B384: cyc -= 2; r0 = 0x10Bu;
L_808B386: cyc -= 2; r14 = 0x800438Au;
L_808B388: cyc -= 2; { u32 t = r14 + 406; r14 = 0x808B38Bu; pc = t & ~1u; goto out; }
L_808B38A: cyc -= 2; r0 = 0x4022u;
L_808B38C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B38E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_808B390: cyc -= 2; r1 = ldr16(r1 + 0);
L_808B392: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808B394: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808B396: cyc -= 2; r2 = rd8(r2 + 0);
L_808B398: cyc -= 2; r14 = 0x7FFF39Cu;
L_808B39A: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x808B39Du; pc = t & ~1u; goto out; }
L_808B39C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B39Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7492(void)
{
    REGS();
    switch (pc) {
    case 0x808B3A8u: goto L_808B3A8;
    default: goto bad;
    }
L_808B3A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808B3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7493(void)
{
    REGS();
    switch (pc) {
    case 0x808B3ACu: goto L_808B3AC;
    case 0x808B3AEu: goto L_808B3AE;
    case 0x808B3B0u: goto L_808B3B0;
    case 0x808B3B2u: goto L_808B3B2;
    case 0x808B3B4u: goto L_808B3B4;
    case 0x808B3B6u: goto L_808B3B6;
    case 0x808B3B8u: goto L_808B3B8;
    case 0x808B3BAu: goto L_808B3BA;
    case 0x808B3BCu: goto L_808B3BC;
    default: goto bad;
    }
L_808B3AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B3AE: cyc -= 2; r2 = 0x8120B3Cu;
L_808B3B0: cyc -= 2; r1 = rd8(r0 + 12);
L_808B3B2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B3B4: cyc -= 2; ADDS(r1, r1, r2);
L_808B3B6: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B3B8: cyc -= 2; r14 = 0x80003BCu;
L_808B3BA: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x808B3BDu; pc = t & ~1u; goto out; }
L_808B3BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B3BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7494(void)
{
    REGS();
    switch (pc) {
    case 0x808B3C4u: goto L_808B3C4;
    case 0x808B3C6u: goto L_808B3C6;
    case 0x808B3C8u: goto L_808B3C8;
    case 0x808B3CAu: goto L_808B3CA;
    case 0x808B3CCu: goto L_808B3CC;
    case 0x808B3CEu: goto L_808B3CE;
    case 0x808B3D0u: goto L_808B3D0;
    case 0x808B3D2u: goto L_808B3D2;
    case 0x808B3D4u: goto L_808B3D4;
    case 0x808B3D6u: goto L_808B3D6;
    case 0x808B3D8u: goto L_808B3D8;
    case 0x808B3DAu: goto L_808B3DA;
    case 0x808B3DCu: goto L_808B3DC;
    case 0x808B3DEu: goto L_808B3DE;
    case 0x808B3E0u: goto L_808B3E0;
    case 0x808B3E2u: goto L_808B3E2;
    case 0x808B3E4u: goto L_808B3E4;
    case 0x808B3E6u: goto L_808B3E6;
    case 0x808B3E8u: goto L_808B3E8;
    case 0x808B3EAu: goto L_808B3EA;
    case 0x808B3ECu: goto L_808B3EC;
    case 0x808B3EEu: goto L_808B3EE;
    case 0x808B3F0u: goto L_808B3F0;
    case 0x808B3F2u: goto L_808B3F2;
    case 0x808B3F4u: goto L_808B3F4;
    case 0x808B3F6u: goto L_808B3F6;
    case 0x808B3F8u: goto L_808B3F8;
    case 0x808B3FAu: goto L_808B3FA;
    default: goto bad;
    }
L_808B3C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B3C6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808B3C8: cyc -= 2; r4 = 0x1u; NZ(r4);
L_808B3CA: cyc -= 2; w8(r2 + 12, r4);
L_808B3CC: cyc -= 2; r3 = 0x10u; NZ(r3);
L_808B3CE: cyc -= 2; w8(r2 + 14, r3);
L_808B3D0: cyc -= 2; r0 = ldr16(r2 + 54);
L_808B3D2: cyc -= 2; SUBS(r0, r0, 0x10u);
L_808B3D4: cyc -= 2; w16(r2 + 54, r0);
L_808B3D6: cyc -= 2; r0 = rd8(r2 + 11);
L_808B3D8: cyc -= 2; CMP(r0, 0x0u);
L_808B3DA: cyc -= 2; if (!fz) goto L_808B3E2;
L_808B3DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B3DE: cyc -= 2; w8(r2 + 30, r0);
L_808B3E0: cyc -= 2; goto L_808B3F4;
L_808B3E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808B3E4: cyc -= 2; w8(r2 + 30, r0);
L_808B3E6: cyc -= 2; r0 = ldr32(r2 + 80);
L_808B3E8: cyc -= 2; r1 = ldr16(r0 + 46);
L_808B3EA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808B3EC: cyc -= 2; r0 &= r1; NZ(r0);
L_808B3EE: cyc -= 2; CMP(r0, 0x0u);
L_808B3F0: cyc -= 2; if (fz) goto L_808B3F4;
L_808B3F2: cyc -= 2; w8(r2 + 30, r4);
L_808B3F4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808B3F6: cyc -= 2; r14 = 0x80A13FAu;
L_808B3F8: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x808B3FBu; pc = t & ~1u; goto out; }
L_808B3FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B3FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7495(void)
{
    REGS();
    switch (pc) {
    case 0x808B3FCu: goto L_808B3FC;
    case 0x808B3FEu: goto L_808B3FE;
    case 0x808B400u: goto L_808B400;
    case 0x808B402u: goto L_808B402;
    case 0x808B404u: goto L_808B404;
    case 0x808B406u: goto L_808B406;
    case 0x808B408u: goto L_808B408;
    case 0x808B40Au: goto L_808B40A;
    case 0x808B40Cu: goto L_808B40C;
    case 0x808B40Eu: goto L_808B40E;
    case 0x808B410u: goto L_808B410;
    case 0x808B412u: goto L_808B412;
    case 0x808B414u: goto L_808B414;
    case 0x808B416u: goto L_808B416;
    case 0x808B418u: goto L_808B418;
    case 0x808B41Au: goto L_808B41A;
    case 0x808B41Cu: goto L_808B41C;
    case 0x808B41Eu: goto L_808B41E;
    case 0x808B420u: goto L_808B420;
    default: goto bad;
    }
L_808B3FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B3FE: cyc -= 2; r1 = rd8(r0 + 14);
L_808B400: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808B402: cyc -= 2; w8(r0 + 14, r1);
L_808B404: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_808B406: cyc -= 2; CMP(r1, 0x0u);
L_808B408: cyc -= 2; if (!fz) goto L_808B40E;
L_808B40A: cyc -= 2; r14 = 0x805D40Eu;
L_808B40C: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x808B40Fu; pc = t & ~1u; goto out; }
L_808B40E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B412: cyc -= 2; r2 = 0x8120B88u;
L_808B414: cyc -= 2; r1 = rd8(r0 + 12);
L_808B416: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B418: cyc -= 2; ADDS(r1, r1, r2);
L_808B41A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B41C: cyc -= 2; r14 = 0x8000420u;
L_808B41E: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x808B421u; pc = t & ~1u; goto out; }
L_808B420: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7496(void)
{
    REGS();
    switch (pc) {
    case 0x808B428u: goto L_808B428;
    case 0x808B42Au: goto L_808B42A;
    case 0x808B42Cu: goto L_808B42C;
    case 0x808B42Eu: goto L_808B42E;
    case 0x808B430u: goto L_808B430;
    case 0x808B432u: goto L_808B432;
    case 0x808B434u: goto L_808B434;
    case 0x808B436u: goto L_808B436;
    case 0x808B438u: goto L_808B438;
    case 0x808B43Au: goto L_808B43A;
    case 0x808B43Cu: goto L_808B43C;
    case 0x808B43Eu: goto L_808B43E;
    case 0x808B440u: goto L_808B440;
    case 0x808B442u: goto L_808B442;
    case 0x808B444u: goto L_808B444;
    case 0x808B446u: goto L_808B446;
    case 0x808B448u: goto L_808B448;
    case 0x808B44Au: goto L_808B44A;
    case 0x808B44Cu: goto L_808B44C;
    case 0x808B44Eu: goto L_808B44E;
    case 0x808B450u: goto L_808B450;
    case 0x808B452u: goto L_808B452;
    case 0x808B454u: goto L_808B454;
    case 0x808B456u: goto L_808B456;
    case 0x808B458u: goto L_808B458;
    case 0x808B45Au: goto L_808B45A;
    case 0x808B45Cu: goto L_808B45C;
    case 0x808B45Eu: goto L_808B45E;
    case 0x808B460u: goto L_808B460;
    case 0x808B462u: goto L_808B462;
    case 0x808B464u: goto L_808B464;
    case 0x808B466u: goto L_808B466;
    case 0x808B468u: goto L_808B468;
    case 0x808B46Au: goto L_808B46A;
    case 0x808B46Cu: goto L_808B46C;
    case 0x808B46Eu: goto L_808B46E;
    case 0x808B470u: goto L_808B470;
    case 0x808B472u: goto L_808B472;
    case 0x808B474u: goto L_808B474;
    case 0x808B476u: goto L_808B476;
    case 0x808B478u: goto L_808B478;
    case 0x808B47Au: goto L_808B47A;
    case 0x808B47Cu: goto L_808B47C;
    case 0x808B47Eu: goto L_808B47E;
    case 0x808B480u: goto L_808B480;
    case 0x808B482u: goto L_808B482;
    case 0x808B484u: goto L_808B484;
    case 0x808B486u: goto L_808B486;
    case 0x808B488u: goto L_808B488;
    case 0x808B48Au: goto L_808B48A;
    case 0x808B48Cu: goto L_808B48C;
    case 0x808B48Eu: goto L_808B48E;
    case 0x808B490u: goto L_808B490;
    case 0x808B492u: goto L_808B492;
    case 0x808B494u: goto L_808B494;
    case 0x808B496u: goto L_808B496;
    case 0x808B498u: goto L_808B498;
    case 0x808B49Au: goto L_808B49A;
    case 0x808B49Cu: goto L_808B49C;
    case 0x808B49Eu: goto L_808B49E;
    case 0x808B4A0u: goto L_808B4A0;
    case 0x808B4A2u: goto L_808B4A2;
    case 0x808B4A4u: goto L_808B4A4;
    case 0x808B4A6u: goto L_808B4A6;
    case 0x808B4A8u: goto L_808B4A8;
    case 0x808B4AAu: goto L_808B4AA;
    case 0x808B4ACu: goto L_808B4AC;
    case 0x808B4AEu: goto L_808B4AE;
    case 0x808B4B0u: goto L_808B4B0;
    case 0x808B4B2u: goto L_808B4B2;
    case 0x808B4B4u: goto L_808B4B4;
    case 0x808B4B6u: goto L_808B4B6;
    case 0x808B4B8u: goto L_808B4B8;
    case 0x808B4BAu: goto L_808B4BA;
    case 0x808B4BCu: goto L_808B4BC;
    case 0x808B4BEu: goto L_808B4BE;
    case 0x808B4C0u: goto L_808B4C0;
    case 0x808B4C2u: goto L_808B4C2;
    case 0x808B4C4u: goto L_808B4C4;
    case 0x808B4C6u: goto L_808B4C6;
    case 0x808B4C8u: goto L_808B4C8;
    case 0x808B4CAu: goto L_808B4CA;
    case 0x808B4CCu: goto L_808B4CC;
    default: goto bad;
    }
L_808B428: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B42A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B42C: cyc -= 2; r0 = 0x17u; NZ(r0);
L_808B42E: cyc -= 2; r14 = 0x807C432u;
L_808B430: cyc -= 2; { u32 t = r14 + 546; r14 = 0x808B433u; pc = t & ~1u; goto out; }
L_808B432: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808B434: cyc -= 2; CMP(r1, 0x0u);
L_808B436: cyc -= 2; if (fz) goto L_808B444;
L_808B438: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_808B43A: cyc -= 2; r14 = 0x801D43Eu;
L_808B43C: cyc -= 2; { u32 t = r14 + 998; r14 = 0x808B43Fu; pc = t & ~1u; goto out; }
L_808B43E: cyc -= 2; r14 = 0x805D442u;
L_808B440: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x808B443u; pc = t & ~1u; goto out; }
L_808B442: cyc -= 2; goto L_808B4CC;
L_808B444: cyc -= 2; r3 = 0x1u; NZ(r3);
L_808B446: cyc -= 2; w8(r4 + 12, r3);
L_808B448: cyc -= 2; r0 = rd8(r4 + 16);
L_808B44A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808B44C: cyc -= 2; r0 |= r2; NZ(r0);
L_808B44E: cyc -= 2; w8(r4 + 16, r0);
L_808B450: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808B452: cyc -= 2; w8(r4 + 14, r0);
L_808B454: cyc -= 2; w8(r4 + 15, r1);
L_808B456: cyc -= 2; r0 = rd8(r4 + 25);
L_808B458: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808B45A: cyc -= 2; r0 |= r1; NZ(r0);
L_808B45C: cyc -= 2; w8(r4 + 25, r0);
L_808B45E: cyc -= 2; r0 = 0x29u; NZ(r0);
L_808B460: cyc -= 2; ADDS(r0, r0, r4);
L_808B462: cyc -= 2; r12 = r0;
L_808B464: cyc -= 2; r1 = rd8(r0 + 0);
L_808B466: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808B468: cyc -= 2; SUBS(r0, 0u, r0);
L_808B46A: cyc -= 2; r0 &= r1; NZ(r0);
L_808B46C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808B46E: cyc -= 2; r0 |= r1; NZ(r0);
L_808B470: cyc -= 2; r1 = r12;
L_808B472: cyc -= 2; w8(r1 + 0, r0);
L_808B474: cyc -= 2; r1 = rd8(r4 + 27);
L_808B476: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808B478: cyc -= 2; r0 &= r1; NZ(r0);
L_808B47A: cyc -= 2; r0 |= r2; NZ(r0);
L_808B47C: cyc -= 2; w8(r4 + 27, r0);
L_808B47E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808B480: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808B482: cyc -= 2; w16(r4 + 36, r0);
L_808B484: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B486: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_808B488: cyc -= 2; w8(r0 + 0, r3);
L_808B48A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B48C: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_808B48E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808B490: cyc -= 2; w8(r1 + 0, r0);
L_808B492: cyc -= 2; ADDS(r1, r1, 0x4u);
L_808B494: cyc -= 2; r0 = 0x48u; NZ(r0);
L_808B496: cyc -= 2; w8(r1 + 0, r0);
L_808B498: cyc -= 2; SUBS(r1, r1, 0x5u);
L_808B49A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808B49C: cyc -= 2; w8(r1 + 0, r0);
L_808B49E: cyc -= 2; r0 = 0x80FC694u;
L_808B4A0: cyc -= 2; w32(r4 + 72, r0);
L_808B4A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B4A4: cyc -= 2; w8(r4 + 30, r0);
L_808B4A6: cyc -= 2; r0 = 0x3001160u;
L_808B4A8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808B4AA: cyc -= 2; r1 = rd8(r0 + 0);
L_808B4AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B4AE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808B4B0: cyc -= 2; w8(r0 + 0, r1);
L_808B4B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B4B4: cyc -= 2; r14 = 0x808B4B8u;
L_808B4B6: cyc -= 2; { u32 t = r14 + 496; r14 = 0x808B4B9u; pc = t & ~1u; goto out; }
L_808B4B8: cyc -= 2; r0 = ldr32(r4 + 80);
L_808B4BA: cyc -= 2; r1 = ldr32(r0 + 32);
L_808B4BC: cyc -= 2; r2 = 0xB8u; NZ(r2);
L_808B4BE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808B4C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808B4C2: cyc -= 2; SUBS(r0, r0, r1);
L_808B4C4: cyc -= 2; w16(r4 + 50, r0);
L_808B4C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B4C8: cyc -= 2; r14 = 0x808B4CCu;
L_808B4CA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x808B4CDu; pc = t & ~1u; goto out; }
L_808B4CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7497(void)
{
    REGS();
    switch (pc) {
    case 0x808B4D8u: goto L_808B4D8;
    case 0x808B4DAu: goto L_808B4DA;
    case 0x808B4DCu: goto L_808B4DC;
    case 0x808B4DEu: goto L_808B4DE;
    case 0x808B4E0u: goto L_808B4E0;
    case 0x808B4E2u: goto L_808B4E2;
    case 0x808B4E4u: goto L_808B4E4;
    case 0x808B4E6u: goto L_808B4E6;
    case 0x808B4E8u: goto L_808B4E8;
    case 0x808B4EAu: goto L_808B4EA;
    case 0x808B4ECu: goto L_808B4EC;
    case 0x808B4EEu: goto L_808B4EE;
    case 0x808B4F0u: goto L_808B4F0;
    case 0x808B4F2u: goto L_808B4F2;
    case 0x808B4F4u: goto L_808B4F4;
    case 0x808B4F6u: goto L_808B4F6;
    case 0x808B4F8u: goto L_808B4F8;
    case 0x808B4FAu: goto L_808B4FA;
    case 0x808B4FCu: goto L_808B4FC;
    case 0x808B4FEu: goto L_808B4FE;
    case 0x808B500u: goto L_808B500;
    case 0x808B502u: goto L_808B502;
    case 0x808B504u: goto L_808B504;
    case 0x808B506u: goto L_808B506;
    case 0x808B508u: goto L_808B508;
    case 0x808B50Au: goto L_808B50A;
    case 0x808B50Cu: goto L_808B50C;
    case 0x808B50Eu: goto L_808B50E;
    case 0x808B510u: goto L_808B510;
    case 0x808B512u: goto L_808B512;
    case 0x808B514u: goto L_808B514;
    default: goto bad;
    }
L_808B4D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B4DA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808B4DC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808B4DE: cyc -= 2; r0 = ldrsh(r3 + r1);
L_808B4E0: cyc -= 2; r1 = 0x3000BF0u;
L_808B4E2: cyc -= 2; r2 = 0xCu; NZ(r2);
L_808B4E4: cyc -= 2; r1 = ldrsh(r1 + r2);
L_808B4E6: cyc -= 2; SUBS(r1, r0, r1);
L_808B4E8: cyc -= 2; CMP(r1, 0x9Fu);
L_808B4EA: cyc -= 2; if (fc && !fz) { pc = 0x808B524u; goto out; }
L_808B4EC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808B4EE: cyc -= 2; CMP(r1, 0x0u);
L_808B4F0: cyc -= 2; if (fn == fv) goto L_808B4F4;
L_808B4F2: cyc -= 2; ADDS(r0, r0, 0xFu);
L_808B4F4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808B4F6: cyc -= 2; r0 = 0x8120BBCu;
L_808B4F8: cyc -= 2; ADDS(r0, r1, r0);
L_808B4FA: cyc -= 2; r0 = rd8(r0 + 0);
L_808B4FC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_808B4FE: cyc -= 2; ADDS(r2, r2, 0x63u);
L_808B500: cyc -= 2; w8(r2 + 0, r0);
L_808B502: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808B504: cyc -= 2; r1 = 0x8120B94u;
L_808B506: cyc -= 2; ADDS(r0, r0, r1);
L_808B508: cyc -= 2; r1 = ldr16(r0 + 0);
L_808B50A: cyc -= 2; r2 = ldr16(r0 + 2);
L_808B50C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808B50E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808B510: cyc -= 2; r14 = 0x805E514u;
L_808B512: cyc -= 2; { u32 t = r14 + 528; r14 = 0x808B515u; pc = t & ~1u; goto out; }
L_808B514: cyc -= 2; { pc = 0x808B530u; goto out; }
    pc = 0x808B516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7498(void)
{
    REGS();
    switch (pc) {
    case 0x808B524u: goto L_808B524;
    case 0x808B526u: goto L_808B526;
    case 0x808B528u: goto L_808B528;
    case 0x808B52Au: goto L_808B52A;
    case 0x808B52Cu: goto L_808B52C;
    case 0x808B52Eu: goto L_808B52E;
    case 0x808B530u: goto L_808B530;
    default: goto bad;
    }
L_808B524: cyc -= 2; ADDS(r2, r3, 0x0u);
L_808B526: cyc -= 2; ADDS(r2, r2, 0x41u);
L_808B528: cyc -= 2; r1 = rd8(r2 + 0);
L_808B52A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808B52C: cyc -= 2; r0 &= r1; NZ(r0);
L_808B52E: cyc -= 2; w8(r2 + 0, r0);
L_808B530: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7499(void)
{
    REGS();
    switch (pc) {
    case 0x808B534u: goto L_808B534;
    case 0x808B536u: goto L_808B536;
    case 0x808B538u: goto L_808B538;
    case 0x808B53Au: goto L_808B53A;
    case 0x808B53Cu: goto L_808B53C;
    case 0x808B53Eu: goto L_808B53E;
    case 0x808B540u: goto L_808B540;
    case 0x808B542u: goto L_808B542;
    case 0x808B544u: goto L_808B544;
    case 0x808B546u: goto L_808B546;
    case 0x808B548u: goto L_808B548;
    case 0x808B54Au: goto L_808B54A;
    case 0x808B54Cu: goto L_808B54C;
    case 0x808B54Eu: goto L_808B54E;
    case 0x808B550u: goto L_808B550;
    case 0x808B552u: goto L_808B552;
    case 0x808B554u: goto L_808B554;
    case 0x808B556u: goto L_808B556;
    case 0x808B558u: goto L_808B558;
    case 0x808B55Au: goto L_808B55A;
    case 0x808B55Cu: goto L_808B55C;
    case 0x808B55Eu: goto L_808B55E;
    case 0x808B560u: goto L_808B560;
    case 0x808B562u: goto L_808B562;
    case 0x808B564u: goto L_808B564;
    case 0x808B566u: goto L_808B566;
    case 0x808B568u: goto L_808B568;
    case 0x808B56Au: goto L_808B56A;
    case 0x808B56Cu: goto L_808B56C;
    case 0x808B56Eu: goto L_808B56E;
    case 0x808B570u: goto L_808B570;
    case 0x808B572u: goto L_808B572;
    case 0x808B574u: goto L_808B574;
    case 0x808B576u: goto L_808B576;
    case 0x808B578u: goto L_808B578;
    case 0x808B57Au: goto L_808B57A;
    case 0x808B57Cu: goto L_808B57C;
    case 0x808B57Eu: goto L_808B57E;
    case 0x808B580u: goto L_808B580;
    case 0x808B582u: goto L_808B582;
    case 0x808B584u: goto L_808B584;
    case 0x808B586u: goto L_808B586;
    case 0x808B588u: goto L_808B588;
    case 0x808B58Au: goto L_808B58A;
    case 0x808B58Cu: goto L_808B58C;
    case 0x808B58Eu: goto L_808B58E;
    default: goto bad;
    }
L_808B534: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808B536: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808B538: cyc -= 2; r2 = 0x3000BF0u;
L_808B53A: cyc -= 2; r0 = ldr16(r2 + 6);
L_808B53C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_808B53E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808B540: cyc -= 2; w16(r5 + 46, r0);
L_808B542: cyc -= 2; r0 = ldr32(r5 + 80);
L_808B544: cyc -= 2; r1 = ldr32(r0 + 32);
L_808B546: cyc -= 2; r0 = 0xFFFFFE90u;
L_808B548: cyc -= 2; ADDS(r1, r1, r0);
L_808B54A: cyc -= 2; r0 = ldr16(r2 + 8);
L_808B54C: cyc -= 2; SUBS(r0, r0, r1);
L_808B54E: cyc -= 2; w16(r5 + 50, r0);
L_808B550: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B552: cyc -= 2; r14 = 0x808A556u;
L_808B554: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x808B557u; pc = t & ~1u; goto out; }
L_808B556: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B558: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808B55A: cyc -= 2; r0 = rd8(r0 + 0);
L_808B55C: cyc -= 2; CMP(r0, 0x93u);
L_808B55E: cyc -= 2; if (!fz) { pc = 0x808B5DCu; goto out; }
L_808B560: cyc -= 2; r0 = rd8(r5 + 14);
L_808B562: cyc -= 2; SUBS(r2, r0, 0x1u);
L_808B564: cyc -= 2; w8(r5 + 14, r2);
L_808B566: cyc -= 2; r1 = rd8(r5 + 24);
L_808B568: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808B56A: cyc -= 2; SUBS(r0, 0u, r0);
L_808B56C: cyc -= 2; r0 &= r1; NZ(r0);
L_808B56E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B570: cyc -= 2; r0 |= r1; NZ(r0);
L_808B572: cyc -= 2; w8(r5 + 24, r0);
L_808B574: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808B576: cyc -= 2; CMP(r0, 0x0u);
L_808B578: cyc -= 2; if (!fz) { pc = 0x808B598u; goto out; }
L_808B57A: cyc -= 2; r0 = 0x17u; NZ(r0);
L_808B57C: cyc -= 2; r14 = 0x807C580u;
L_808B57E: cyc -= 2; { u32 t = r14 + 424; r14 = 0x808B581u; pc = t & ~1u; goto out; }
L_808B580: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B582: cyc -= 2; w8(r5 + 12, r0);
L_808B584: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B586: cyc -= 2; w8(r5 + 15, r0);
L_808B588: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B58A: cyc -= 2; ADDS(r0, r0, 0x63u);
L_808B58C: cyc -= 2; w8(r0 + 0, r4);
L_808B58E: cyc -= 2; { pc = 0x808B5F6u; goto out; }
    pc = 0x808B590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7500(void)
{
    REGS();
    switch (pc) {
    case 0x808B598u: goto L_808B598;
    case 0x808B59Au: goto L_808B59A;
    case 0x808B59Cu: goto L_808B59C;
    case 0x808B59Eu: goto L_808B59E;
    case 0x808B5A0u: goto L_808B5A0;
    case 0x808B5A2u: goto L_808B5A2;
    case 0x808B5A4u: goto L_808B5A4;
    case 0x808B5A6u: goto L_808B5A6;
    case 0x808B5A8u: goto L_808B5A8;
    case 0x808B5AAu: goto L_808B5AA;
    case 0x808B5ACu: goto L_808B5AC;
    case 0x808B5AEu: goto L_808B5AE;
    case 0x808B5B0u: goto L_808B5B0;
    case 0x808B5B2u: goto L_808B5B2;
    case 0x808B5B4u: goto L_808B5B4;
    case 0x808B5B6u: goto L_808B5B6;
    case 0x808B5B8u: goto L_808B5B8;
    case 0x808B5BAu: goto L_808B5BA;
    case 0x808B5BCu: goto L_808B5BC;
    case 0x808B5BEu: goto L_808B5BE;
    case 0x808B5C0u: goto L_808B5C0;
    case 0x808B5C2u: goto L_808B5C2;
    case 0x808B5C4u: goto L_808B5C4;
    case 0x808B5C6u: goto L_808B5C6;
    case 0x808B5C8u: goto L_808B5C8;
    case 0x808B5CAu: goto L_808B5CA;
    case 0x808B5CCu: goto L_808B5CC;
    case 0x808B5CEu: goto L_808B5CE;
    case 0x808B5D0u: goto L_808B5D0;
    default: goto bad;
    }
L_808B598: cyc -= 2; r6 = 0x1u; NZ(r6);
L_808B59A: cyc -= 2; r2 &= r6; NZ(r2);
L_808B59C: cyc -= 2; CMP(r2, 0x0u);
L_808B59E: cyc -= 2; if (fz) goto L_808B5C2;
L_808B5A0: cyc -= 2; r14 = 0x80005A4u;
L_808B5A2: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x808B5A5u; pc = t & ~1u; goto out; }
L_808B5A4: cyc -= 2; r4 = 0x3u; NZ(r4);
L_808B5A6: cyc -= 2; r0 &= r4; NZ(r0);
L_808B5A8: cyc -= 2; r1 = 0xFFFEu;
L_808B5AA: cyc -= 2; ADDS(r0, r0, r1);
L_808B5AC: cyc -= 2; r1 = ldr16(r5 + 46);
L_808B5AE: cyc -= 2; ADDS(r0, r0, r1);
L_808B5B0: cyc -= 2; w16(r5 + 46, r0);
L_808B5B2: cyc -= 2; r14 = 0x80005B6u;
L_808B5B4: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x808B5B7u; pc = t & ~1u; goto out; }
L_808B5B6: cyc -= 2; r0 &= r4; NZ(r0);
L_808B5B8: cyc -= 2; r1 = 0xFFFFu;
L_808B5BA: cyc -= 2; ADDS(r0, r0, r1);
L_808B5BC: cyc -= 2; r1 = ldr16(r5 + 50);
L_808B5BE: cyc -= 2; ADDS(r0, r0, r1);
L_808B5C0: cyc -= 2; w16(r5 + 50, r0);
L_808B5C2: cyc -= 2; r0 = rd8(r5 + 15);
L_808B5C4: cyc -= 2; CMP(r0, 0x1u);
L_808B5C6: cyc -= 2; if (fz) { pc = 0x808B5F6u; goto out; }
L_808B5C8: cyc -= 2; w8(r5 + 15, r6);
L_808B5CA: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_808B5CC: cyc -= 2; r14 = 0x801D5D0u;
L_808B5CE: cyc -= 2; { u32 t = r14 + 596; r14 = 0x808B5D1u; pc = t & ~1u; goto out; }
L_808B5D0: cyc -= 2; { pc = 0x808B5F6u; goto out; }
    pc = 0x808B5D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7501(void)
{
    REGS();
    switch (pc) {
    case 0x808B5DCu: goto L_808B5DC;
    case 0x808B5DEu: goto L_808B5DE;
    case 0x808B5E0u: goto L_808B5E0;
    case 0x808B5E2u: goto L_808B5E2;
    case 0x808B5E4u: goto L_808B5E4;
    case 0x808B5E6u: goto L_808B5E6;
    case 0x808B5E8u: goto L_808B5E8;
    case 0x808B5EAu: goto L_808B5EA;
    case 0x808B5ECu: goto L_808B5EC;
    case 0x808B5EEu: goto L_808B5EE;
    case 0x808B5F0u: goto L_808B5F0;
    case 0x808B5F2u: goto L_808B5F2;
    case 0x808B5F4u: goto L_808B5F4;
    case 0x808B5F6u: goto L_808B5F6;
    case 0x808B5F8u: goto L_808B5F8;
    case 0x808B5FAu: goto L_808B5FA;
    case 0x808B5FCu: goto L_808B5FC;
    case 0x808B5FEu: goto L_808B5FE;
    case 0x808B600u: goto L_808B600;
    case 0x808B602u: goto L_808B602;
    case 0x808B604u: goto L_808B604;
    case 0x808B606u: goto L_808B606;
    case 0x808B608u: goto L_808B608;
    case 0x808B60Au: goto L_808B60A;
    default: goto bad;
    }
L_808B5DC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808B5DE: cyc -= 2; w8(r5 + 14, r0);
L_808B5E0: cyc -= 2; r1 = rd8(r5 + 24);
L_808B5E2: cyc -= 2; SUBS(r0, r0, 0x7Cu);
L_808B5E4: cyc -= 2; r0 &= r1; NZ(r0);
L_808B5E6: cyc -= 2; w8(r5 + 24, r0);
L_808B5E8: cyc -= 2; r0 = rd8(r5 + 15);
L_808B5EA: cyc -= 2; CMP(r0, 0x0u);
L_808B5EC: cyc -= 2; if (fz) goto L_808B5F6;
L_808B5EE: cyc -= 2; w8(r5 + 15, r4);
L_808B5F0: cyc -= 2; r0 = 0x49u; NZ(r0);
L_808B5F2: cyc -= 2; r14 = 0x801D5F6u;
L_808B5F4: cyc -= 2; { u32 t = r14 + 558; r14 = 0x808B5F7u; pc = t & ~1u; goto out; }
L_808B5F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B5F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B5FA: cyc -= 2; r0 = 0x17u; NZ(r0);
L_808B5FC: cyc -= 2; r14 = 0x807C600u;
L_808B5FE: cyc -= 2; { u32 t = r14 + 296; r14 = 0x808B601u; pc = t & ~1u; goto out; }
L_808B600: cyc -= 2; r0 = 0x72u; NZ(r0);
L_808B602: cyc -= 2; r14 = 0x80A2606u;
L_808B604: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x808B607u; pc = t & ~1u; goto out; }
L_808B606: cyc -= 2; r14 = 0x805D60Au;
L_808B608: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x808B60Bu; pc = t & ~1u; goto out; }
L_808B60A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B60Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7502(void)
{
    REGS();
    switch (pc) {
    case 0x808B60Cu: goto L_808B60C;
    case 0x808B60Eu: goto L_808B60E;
    case 0x808B610u: goto L_808B610;
    case 0x808B612u: goto L_808B612;
    case 0x808B614u: goto L_808B614;
    case 0x808B616u: goto L_808B616;
    case 0x808B618u: goto L_808B618;
    case 0x808B61Au: goto L_808B61A;
    case 0x808B61Cu: goto L_808B61C;
    case 0x808B61Eu: goto L_808B61E;
    case 0x808B620u: goto L_808B620;
    case 0x808B622u: goto L_808B622;
    case 0x808B624u: goto L_808B624;
    case 0x808B626u: goto L_808B626;
    case 0x808B628u: goto L_808B628;
    case 0x808B62Au: goto L_808B62A;
    case 0x808B62Cu: goto L_808B62C;
    case 0x808B62Eu: goto L_808B62E;
    case 0x808B630u: goto L_808B630;
    case 0x808B632u: goto L_808B632;
    case 0x808B634u: goto L_808B634;
    case 0x808B636u: goto L_808B636;
    case 0x808B638u: goto L_808B638;
    case 0x808B63Au: goto L_808B63A;
    case 0x808B63Cu: goto L_808B63C;
    case 0x808B63Eu: goto L_808B63E;
    case 0x808B640u: goto L_808B640;
    case 0x808B642u: goto L_808B642;
    case 0x808B644u: goto L_808B644;
    case 0x808B646u: goto L_808B646;
    case 0x808B648u: goto L_808B648;
    case 0x808B64Au: goto L_808B64A;
    case 0x808B64Cu: goto L_808B64C;
    case 0x808B64Eu: goto L_808B64E;
    case 0x808B650u: goto L_808B650;
    case 0x808B652u: goto L_808B652;
    case 0x808B654u: goto L_808B654;
    case 0x808B656u: goto L_808B656;
    case 0x808B658u: goto L_808B658;
    case 0x808B65Au: goto L_808B65A;
    case 0x808B65Cu: goto L_808B65C;
    case 0x808B65Eu: goto L_808B65E;
    case 0x808B660u: goto L_808B660;
    case 0x808B662u: goto L_808B662;
    case 0x808B664u: goto L_808B664;
    default: goto bad;
    }
L_808B60C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808B60E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808B610: cyc -= 2; r0 = rd8(r5 + 15);
L_808B612: cyc -= 2; CMP(r0, 0x0u);
L_808B614: cyc -= 2; if (fz) goto L_808B62C;
L_808B616: cyc -= 2; SUBS(r0, r0, 0x8u);
L_808B618: cyc -= 2; w8(r5 + 15, r0);
L_808B61A: cyc -= 2; r0 = rd8(r5 + 15);
L_808B61C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808B61E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_808B620: cyc -= 2; SUBS(r2, r2, r0);
L_808B622: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B624: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808B626: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808B628: cyc -= 2; r14 = 0x805E62Cu;
L_808B62A: cyc -= 2; { u32 t = r14 + 248; r14 = 0x808B62Du; pc = t & ~1u; goto out; }
L_808B62C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B62E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808B630: cyc -= 2; r0 = rd8(r0 + 0);
L_808B632: cyc -= 2; CMP(r0, 0x93u);
L_808B634: cyc -= 2; if (!fz) { pc = 0x808B66Cu; goto out; }
L_808B636: cyc -= 2; r4 = 0x3001160u;
L_808B638: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B63A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B63C: cyc -= 2; r14 = 0x8004640u;
L_808B63E: cyc -= 2; { u32 t = r14 + 28; r14 = 0x808B641u; pc = t & ~1u; goto out; }
L_808B640: cyc -= 2; w8(r5 + 21, r0);
L_808B642: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B644: cyc -= 2; r14 = 0x806E648u;
L_808B646: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x808B649u; pc = t & ~1u; goto out; }
L_808B648: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808B64A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808B64C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808B64E: cyc -= 2; r2 = ldrsh(r4 + r0);
L_808B650: cyc -= 2; SUBS(r2, r2, 0x6u);
L_808B652: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B654: cyc -= 2; r3 = 0x1Cu; NZ(r3);
L_808B656: cyc -= 2; r14 = 0x806F65Au;
L_808B658: cyc -= 2; { u32 t = r14 + 158; r14 = 0x808B65Bu; pc = t & ~1u; goto out; }
L_808B65A: cyc -= 2; CMP(r0, 0x0u);
L_808B65C: cyc -= 2; if (fz) { pc = 0x808B6A6u; goto out; }
L_808B65E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B660: cyc -= 2; r14 = 0x808A664u;
L_808B662: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x808B665u; pc = t & ~1u; goto out; }
L_808B664: cyc -= 2; { pc = 0x808B6A6u; goto out; }
    pc = 0x808B666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7503(void)
{
    REGS();
    switch (pc) {
    case 0x808B66Cu: goto L_808B66C;
    case 0x808B66Eu: goto L_808B66E;
    case 0x808B670u: goto L_808B670;
    case 0x808B672u: goto L_808B672;
    case 0x808B674u: goto L_808B674;
    case 0x808B676u: goto L_808B676;
    case 0x808B678u: goto L_808B678;
    case 0x808B67Au: goto L_808B67A;
    case 0x808B67Cu: goto L_808B67C;
    case 0x808B67Eu: goto L_808B67E;
    case 0x808B680u: goto L_808B680;
    case 0x808B682u: goto L_808B682;
    case 0x808B684u: goto L_808B684;
    case 0x808B686u: goto L_808B686;
    case 0x808B688u: goto L_808B688;
    case 0x808B68Au: goto L_808B68A;
    case 0x808B68Cu: goto L_808B68C;
    case 0x808B68Eu: goto L_808B68E;
    case 0x808B690u: goto L_808B690;
    case 0x808B692u: goto L_808B692;
    case 0x808B694u: goto L_808B694;
    case 0x808B696u: goto L_808B696;
    case 0x808B698u: goto L_808B698;
    case 0x808B69Au: goto L_808B69A;
    case 0x808B69Cu: goto L_808B69C;
    case 0x808B69Eu: goto L_808B69E;
    case 0x808B6A0u: goto L_808B6A0;
    case 0x808B6A2u: goto L_808B6A2;
    case 0x808B6A4u: goto L_808B6A4;
    case 0x808B6A6u: goto L_808B6A6;
    default: goto bad;
    }
L_808B66C: cyc -= 2; r1 = rd8(r5 + 16);
L_808B66E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B670: cyc -= 2; r0 &= r1; NZ(r0);
L_808B672: cyc -= 2; CMP(r0, 0x0u);
L_808B674: cyc -= 2; if (fz) goto L_808B682;
L_808B676: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808B678: cyc -= 2; r0 &= r1; NZ(r0);
L_808B67A: cyc -= 2; w8(r5 + 16, r0);
L_808B67C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_808B67E: cyc -= 2; w8(r5 + 14, r0);
L_808B680: cyc -= 2; goto L_808B6A6;
L_808B682: cyc -= 2; r2 = rd8(r5 + 24);
L_808B684: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_808B686: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_808B688: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B68A: cyc -= 2; r1 ^= r0; NZ(r1);
L_808B68C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808B68E: cyc -= 2; r0 &= r2; NZ(r0);
L_808B690: cyc -= 2; r0 |= r1; NZ(r0);
L_808B692: cyc -= 2; w8(r5 + 24, r0);
L_808B694: cyc -= 2; r0 = rd8(r5 + 14);
L_808B696: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808B698: cyc -= 2; w8(r5 + 14, r0);
L_808B69A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808B69C: cyc -= 2; CMP(r0, 0x0u);
L_808B69E: cyc -= 2; if (!fz) goto L_808B6A6;
L_808B6A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B6A2: cyc -= 2; r14 = 0x808A6A6u;
L_808B6A4: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x808B6A7u; pc = t & ~1u; goto out; }
L_808B6A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B6A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7504(void)
{
    REGS();
    switch (pc) {
    case 0x808B6A8u: goto L_808B6A8;
    case 0x808B6AAu: goto L_808B6AA;
    case 0x808B6ACu: goto L_808B6AC;
    case 0x808B6AEu: goto L_808B6AE;
    case 0x808B6B0u: goto L_808B6B0;
    case 0x808B6B2u: goto L_808B6B2;
    case 0x808B6B4u: goto L_808B6B4;
    case 0x808B6B6u: goto L_808B6B6;
    case 0x808B6B8u: goto L_808B6B8;
    case 0x808B6BAu: goto L_808B6BA;
    case 0x808B6BCu: goto L_808B6BC;
    case 0x808B6BEu: goto L_808B6BE;
    case 0x808B6C0u: goto L_808B6C0;
    case 0x808B6C2u: goto L_808B6C2;
    case 0x808B6C4u: goto L_808B6C4;
    case 0x808B6C6u: goto L_808B6C6;
    case 0x808B6C8u: goto L_808B6C8;
    default: goto bad;
    }
L_808B6A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808B6AA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808B6AC: cyc -= 2; r4 = 0x3003DA0u;
L_808B6AE: cyc -= 2; r2 = ldr32(r4 + 4);
L_808B6B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808B6B2: cyc -= 2; w32(r3 + 80, r0);
L_808B6B4: cyc -= 2; CMP(r2, r4);
L_808B6B6: cyc -= 2; if (fz) { pc = 0x808B6DEu; goto out; }
L_808B6B8: cyc -= 2; r6 = 0xFFFFu;
L_808B6BA: cyc -= 2; r5 = 0xC09u;
L_808B6BC: cyc -= 2; r1 = ldr16(r2 + 8);
L_808B6BE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808B6C0: cyc -= 2; r0 &= r1; NZ(r0);
L_808B6C2: cyc -= 2; CMP(r0, r5);
L_808B6C4: cyc -= 2; if (!fz) { pc = 0x808B6D8u; goto out; }
L_808B6C6: cyc -= 2; w32(r3 + 80, r2);
L_808B6C8: cyc -= 2; { pc = 0x808B6DEu; goto out; }
    pc = 0x808B6CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7505(void)
{
    REGS();
    switch (pc) {
    case 0x808B6D8u: goto L_808B6D8;
    case 0x808B6DAu: goto L_808B6DA;
    case 0x808B6DCu: goto L_808B6DC;
    case 0x808B6DEu: goto L_808B6DE;
    case 0x808B6E0u: goto L_808B6E0;
    case 0x808B6E2u: goto L_808B6E2;
    case 0x808B6E4u: goto L_808B6E4;
    case 0x808B6E6u: goto L_808B6E6;
    case 0x808B6E8u: goto L_808B6E8;
    case 0x808B6EAu: goto L_808B6EA;
    case 0x808B6ECu: goto L_808B6EC;
    case 0x808B6EEu: goto L_808B6EE;
    case 0x808B6F0u: goto L_808B6F0;
    default: goto bad;
    }
L_808B6D8: cyc -= 2; r2 = ldr32(r2 + 4);
L_808B6DA: cyc -= 2; CMP(r2, r4);
L_808B6DC: cyc -= 2; if (!fz) { pc = 0x808B6BCu; goto out; }
L_808B6DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B6E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B6E2: cyc -= 2; r2 = 0x8120BC8u;
L_808B6E4: cyc -= 2; r1 = rd8(r0 + 12);
L_808B6E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B6E8: cyc -= 2; ADDS(r1, r1, r2);
L_808B6EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B6EC: cyc -= 2; r14 = 0x80006F0u;
L_808B6EE: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x808B6F1u; pc = t & ~1u; goto out; }
L_808B6F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B6F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7506(void)
{
    REGS();
    switch (pc) {
    case 0x808B6F8u: goto L_808B6F8;
    case 0x808B6FAu: goto L_808B6FA;
    case 0x808B6FCu: goto L_808B6FC;
    case 0x808B6FEu: goto L_808B6FE;
    case 0x808B700u: goto L_808B700;
    case 0x808B702u: goto L_808B702;
    case 0x808B704u: goto L_808B704;
    case 0x808B706u: goto L_808B706;
    case 0x808B708u: goto L_808B708;
    case 0x808B70Au: goto L_808B70A;
    case 0x808B70Cu: goto L_808B70C;
    case 0x808B70Eu: goto L_808B70E;
    case 0x808B710u: goto L_808B710;
    case 0x808B712u: goto L_808B712;
    case 0x808B714u: goto L_808B714;
    case 0x808B716u: goto L_808B716;
    case 0x808B718u: goto L_808B718;
    case 0x808B71Au: goto L_808B71A;
    case 0x808B71Cu: goto L_808B71C;
    case 0x808B71Eu: goto L_808B71E;
    case 0x808B720u: goto L_808B720;
    default: goto bad;
    }
L_808B6F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808B6FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808B6FC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808B6FE: cyc -= 2; r0 = rd8(r0 + 0);
L_808B700: cyc -= 2; r14 = 0x807F704u;
L_808B702: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x808B705u; pc = t & ~1u; goto out; }
L_808B704: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B706: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B708: cyc -= 2; r14 = 0x806E70Cu;
L_808B70A: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x808B70Du; pc = t & ~1u; goto out; }
L_808B70C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808B70E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_808B710: cyc -= 2; ADDS(r4, r4, r0);
L_808B712: cyc -= 2; w32(r5 + 120, r4);
L_808B714: cyc -= 2; r1 = ldr16(r4 + 0);
L_808B716: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808B718: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808B71A: cyc -= 2; w16(r0 + 0, r1);
L_808B71C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B71E: cyc -= 2; w8(r5 + 12, r0);
L_808B720: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7507(void)
{
    REGS();
    switch (pc) {
    case 0x808B724u: goto L_808B724;
    case 0x808B726u: goto L_808B726;
    case 0x808B728u: goto L_808B728;
    case 0x808B72Au: goto L_808B72A;
    case 0x808B72Cu: goto L_808B72C;
    case 0x808B72Eu: goto L_808B72E;
    case 0x808B730u: goto L_808B730;
    case 0x808B732u: goto L_808B732;
    case 0x808B734u: goto L_808B734;
    case 0x808B736u: goto L_808B736;
    case 0x808B738u: goto L_808B738;
    case 0x808B73Au: goto L_808B73A;
    case 0x808B73Cu: goto L_808B73C;
    case 0x808B73Eu: goto L_808B73E;
    case 0x808B740u: goto L_808B740;
    case 0x808B742u: goto L_808B742;
    case 0x808B744u: goto L_808B744;
    case 0x808B746u: goto L_808B746;
    case 0x808B748u: goto L_808B748;
    case 0x808B74Au: goto L_808B74A;
    case 0x808B74Cu: goto L_808B74C;
    case 0x808B74Eu: goto L_808B74E;
    case 0x808B750u: goto L_808B750;
    case 0x808B752u: goto L_808B752;
    case 0x808B754u: goto L_808B754;
    case 0x808B756u: goto L_808B756;
    case 0x808B758u: goto L_808B758;
    case 0x808B75Au: goto L_808B75A;
    case 0x808B75Cu: goto L_808B75C;
    case 0x808B75Eu: goto L_808B75E;
    case 0x808B760u: goto L_808B760;
    case 0x808B762u: goto L_808B762;
    case 0x808B764u: goto L_808B764;
    case 0x808B766u: goto L_808B766;
    case 0x808B768u: goto L_808B768;
    case 0x808B76Au: goto L_808B76A;
    case 0x808B76Cu: goto L_808B76C;
    default: goto bad;
    }
L_808B724: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B726: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808B728: cyc -= 2; r0 = 0x2002A40u;
L_808B72A: cyc -= 2; r1 = 0x24Eu;
L_808B72C: cyc -= 2; ADDS(r4, r0, r1);
L_808B72E: cyc -= 2; r0 = rd8(r4 + 0);
L_808B730: cyc -= 2; CMP(r0, 0x0u);
L_808B732: cyc -= 2; if (fz) goto L_808B76C;
L_808B734: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808B736: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808B738: cyc -= 2; r1 = ldr32(r2 + 120);
L_808B73A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808B73C: cyc -= 2; r1 = ldr16(r1 + 0);
L_808B73E: cyc -= 2; CMP(r0, r1);
L_808B740: cyc -= 2; if (fz) goto L_808B76C;
L_808B742: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808B744: cyc -= 2; r1 = 0x58u; NZ(r1);
L_808B746: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808B748: cyc -= 2; r14 = 0x80A174Cu;
L_808B74A: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x808B74Du; pc = t & ~1u; goto out; }
L_808B74C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808B74E: cyc -= 2; CMP(r1, 0x0u);
L_808B750: cyc -= 2; if (fz) goto L_808B764;
L_808B752: cyc -= 2; r0 = 0x3001160u;
L_808B754: cyc -= 2; r0 = rd8(r0 + 20);
L_808B756: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808B758: cyc -= 2; w8(r1 + 21, r0);
L_808B75A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B75C: cyc -= 2; w16(r1 + 36, r0);
L_808B75E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B760: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808B762: cyc -= 2; w32(r1 + 32, r0);
L_808B764: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B766: cyc -= 2; w8(r4 + 0, r0);
L_808B768: cyc -= 2; r14 = 0x805D76Cu;
L_808B76A: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x808B76Du; pc = t & ~1u; goto out; }
L_808B76C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7508(void)
{
    REGS();
    switch (pc) {
    case 0x808B77Cu: goto L_808B77C;
    case 0x808B77Eu: goto L_808B77E;
    case 0x808B780u: goto L_808B780;
    case 0x808B782u: goto L_808B782;
    case 0x808B784u: goto L_808B784;
    case 0x808B786u: goto L_808B786;
    case 0x808B788u: goto L_808B788;
    case 0x808B78Au: goto L_808B78A;
    case 0x808B78Cu: goto L_808B78C;
    default: goto bad;
    }
L_808B77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808B77E: cyc -= 2; r2 = 0x8120BD0u;
L_808B780: cyc -= 2; r1 = rd8(r0 + 12);
L_808B782: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808B784: cyc -= 2; ADDS(r1, r1, r2);
L_808B786: cyc -= 2; r1 = ldr32(r1 + 0);
L_808B788: cyc -= 2; r14 = 0x800078Cu;
L_808B78A: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x808B78Du; pc = t & ~1u; goto out; }
L_808B78C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B78Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7509(void)
{
    REGS();
    switch (pc) {
    case 0x808B794u: goto L_808B794;
    case 0x808B796u: goto L_808B796;
    case 0x808B798u: goto L_808B798;
    case 0x808B79Au: goto L_808B79A;
    case 0x808B79Cu: goto L_808B79C;
    case 0x808B79Eu: goto L_808B79E;
    case 0x808B7A0u: goto L_808B7A0;
    case 0x808B7A2u: goto L_808B7A2;
    case 0x808B7A4u: goto L_808B7A4;
    case 0x808B7A6u: goto L_808B7A6;
    case 0x808B7A8u: goto L_808B7A8;
    case 0x808B7AAu: goto L_808B7AA;
    case 0x808B7ACu: goto L_808B7AC;
    case 0x808B7AEu: goto L_808B7AE;
    case 0x808B7B0u: goto L_808B7B0;
    case 0x808B7B2u: goto L_808B7B2;
    case 0x808B7B4u: goto L_808B7B4;
    case 0x808B7B6u: goto L_808B7B6;
    case 0x808B7B8u: goto L_808B7B8;
    case 0x808B7BAu: goto L_808B7BA;
    case 0x808B7BCu: goto L_808B7BC;
    case 0x808B7BEu: goto L_808B7BE;
    case 0x808B7C0u: goto L_808B7C0;
    case 0x808B7C2u: goto L_808B7C2;
    case 0x808B7C4u: goto L_808B7C4;
    case 0x808B7C6u: goto L_808B7C6;
    case 0x808B7C8u: goto L_808B7C8;
    case 0x808B7CAu: goto L_808B7CA;
    case 0x808B7CCu: goto L_808B7CC;
    case 0x808B7CEu: goto L_808B7CE;
    case 0x808B7D0u: goto L_808B7D0;
    case 0x808B7D2u: goto L_808B7D2;
    case 0x808B7D4u: goto L_808B7D4;
    case 0x808B7D6u: goto L_808B7D6;
    case 0x808B7D8u: goto L_808B7D8;
    case 0x808B7DAu: goto L_808B7DA;
    case 0x808B7DCu: goto L_808B7DC;
    case 0x808B7DEu: goto L_808B7DE;
    case 0x808B7E0u: goto L_808B7E0;
    case 0x808B7E2u: goto L_808B7E2;
    case 0x808B7E4u: goto L_808B7E4;
    case 0x808B7E6u: goto L_808B7E6;
    case 0x808B7E8u: goto L_808B7E8;
    case 0x808B7EAu: goto L_808B7EA;
    case 0x808B7ECu: goto L_808B7EC;
    case 0x808B7EEu: goto L_808B7EE;
    case 0x808B7F0u: goto L_808B7F0;
    case 0x808B7F2u: goto L_808B7F2;
    case 0x808B7F4u: goto L_808B7F4;
    case 0x808B7F6u: goto L_808B7F6;
    case 0x808B7F8u: goto L_808B7F8;
    case 0x808B7FAu: goto L_808B7FA;
    case 0x808B7FCu: goto L_808B7FC;
    case 0x808B7FEu: goto L_808B7FE;
    case 0x808B800u: goto L_808B800;
    case 0x808B802u: goto L_808B802;
    case 0x808B804u: goto L_808B804;
    case 0x808B806u: goto L_808B806;
    case 0x808B808u: goto L_808B808;
    default: goto bad;
    }
L_808B794: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808B796: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B798: cyc -= 2; r1 = rd8(r4 + 16);
L_808B79A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B79C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808B79E: cyc -= 2; r0 |= r1; NZ(r0);
L_808B7A0: cyc -= 2; w8(r4 + 16, r0);
L_808B7A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B7A4: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_808B7A6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808B7A8: cyc -= 2; w8(r0 + 0, r5);
L_808B7AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808B7AC: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_808B7AE: cyc -= 2; r0 = 0x47u; NZ(r0);
L_808B7B0: cyc -= 2; w8(r1 + 0, r0);
L_808B7B2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_808B7B4: cyc -= 2; r0 = 0x44u; NZ(r0);
L_808B7B6: cyc -= 2; w8(r1 + 0, r0);
L_808B7B8: cyc -= 2; SUBS(r1, r1, 0x5u);
L_808B7BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B7BC: cyc -= 2; w8(r1 + 0, r0);
L_808B7BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B7C0: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808B7C2: cyc -= 2; w8(r0 + 0, r2);
L_808B7C4: cyc -= 2; r0 = rd8(r4 + 10);
L_808B7C6: cyc -= 2; r14 = 0x807B7CAu;
L_808B7C8: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x808B7CBu; pc = t & ~1u; goto out; }
L_808B7CA: cyc -= 2; CMP(r0, 0x0u);
L_808B7CC: cyc -= 2; if (fz) goto L_808B7E6;
L_808B7CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B7D0: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808B7D2: cyc -= 2; r0 = rd8(r0 + 0);
L_808B7D4: cyc -= 2; CMP(r0, 0x0u);
L_808B7D6: cyc -= 2; if (!fz) goto L_808B7F0;
L_808B7D8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808B7DA: cyc -= 2; w8(r4 + 12, r0);
L_808B7DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B7DE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B7E0: cyc -= 2; r14 = 0x80037E4u;
L_808B7E2: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x808B7E5u; pc = t & ~1u; goto out; }
L_808B7E4: cyc -= 2; goto L_808B808;
L_808B7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B7E8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808B7EA: cyc -= 2; r0 = rd8(r0 + 0);
L_808B7EC: cyc -= 2; CMP(r0, 0x0u);
L_808B7EE: cyc -= 2; if (!fz) goto L_808B7FC;
L_808B7F0: cyc -= 2; w8(r4 + 12, r5);
L_808B7F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B7F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B7F6: cyc -= 2; r14 = 0x80037FAu;
L_808B7F8: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x808B7FBu; pc = t & ~1u; goto out; }
L_808B7FA: cyc -= 2; goto L_808B808;
L_808B7FC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808B7FE: cyc -= 2; w8(r4 + 12, r0);
L_808B800: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B802: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B804: cyc -= 2; r14 = 0x8003808u;
L_808B806: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x808B809u; pc = t & ~1u; goto out; }
L_808B808: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B80Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7510(void)
{
    REGS();
    switch (pc) {
    case 0x808B80Cu: goto L_808B80C;
    case 0x808B80Eu: goto L_808B80E;
    case 0x808B810u: goto L_808B810;
    case 0x808B812u: goto L_808B812;
    case 0x808B814u: goto L_808B814;
    case 0x808B816u: goto L_808B816;
    case 0x808B818u: goto L_808B818;
    case 0x808B81Au: goto L_808B81A;
    case 0x808B81Cu: goto L_808B81C;
    case 0x808B81Eu: goto L_808B81E;
    case 0x808B820u: goto L_808B820;
    case 0x808B822u: goto L_808B822;
    case 0x808B824u: goto L_808B824;
    case 0x808B826u: goto L_808B826;
    case 0x808B828u: goto L_808B828;
    case 0x808B82Au: goto L_808B82A;
    case 0x808B82Cu: goto L_808B82C;
    case 0x808B82Eu: goto L_808B82E;
    case 0x808B830u: goto L_808B830;
    case 0x808B832u: goto L_808B832;
    case 0x808B834u: goto L_808B834;
    case 0x808B836u: goto L_808B836;
    case 0x808B838u: goto L_808B838;
    case 0x808B83Au: goto L_808B83A;
    case 0x808B83Cu: goto L_808B83C;
    case 0x808B83Eu: goto L_808B83E;
    case 0x808B840u: goto L_808B840;
    case 0x808B842u: goto L_808B842;
    case 0x808B844u: goto L_808B844;
    case 0x808B846u: goto L_808B846;
    case 0x808B848u: goto L_808B848;
    case 0x808B84Au: goto L_808B84A;
    case 0x808B84Cu: goto L_808B84C;
    default: goto bad;
    }
L_808B80C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B80E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B810: cyc -= 2; r14 = 0x808B814u;
L_808B812: cyc -= 2; { u32 t = r14 + 524; r14 = 0x808B815u; pc = t & ~1u; goto out; }
L_808B814: cyc -= 2; CMP(r0, 0x0u);
L_808B816: cyc -= 2; if (fz) goto L_808B844;
L_808B818: cyc -= 2; r0 = rd8(r4 + 12);
L_808B81A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808B81C: cyc -= 2; w8(r4 + 12, r0);
L_808B81E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B820: cyc -= 2; r14 = 0x808B824u;
L_808B822: cyc -= 2; { u32 t = r14 + 528; r14 = 0x808B825u; pc = t & ~1u; goto out; }
L_808B824: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B826: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808B828: cyc -= 2; r0 = rd8(r0 + 0);
L_808B82A: cyc -= 2; CMP(r0, 0x0u);
L_808B82C: cyc -= 2; if (!fz) goto L_808B836;
L_808B82E: cyc -= 2; r0 = rd8(r4 + 10);
L_808B830: cyc -= 2; r14 = 0x807B834u;
L_808B832: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x808B835u; pc = t & ~1u; goto out; }
L_808B834: cyc -= 2; goto L_808B83C;
L_808B836: cyc -= 2; r0 = rd8(r4 + 10);
L_808B838: cyc -= 2; r14 = 0x807B83Cu;
L_808B83A: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x808B83Du; pc = t & ~1u; goto out; }
L_808B83C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B83E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B840: cyc -= 2; r14 = 0x808B844u;
L_808B842: cyc -= 2; { u32 t = r14 + 508; r14 = 0x808B845u; pc = t & ~1u; goto out; }
L_808B844: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B846: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B848: cyc -= 2; r14 = 0x808B84Cu;
L_808B84A: cyc -= 2; { u32 t = r14 + 200; r14 = 0x808B84Du; pc = t & ~1u; goto out; }
L_808B84C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B84Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7511(void)
{
    REGS();
    switch (pc) {
    case 0x808B850u: goto L_808B850;
    case 0x808B852u: goto L_808B852;
    case 0x808B854u: goto L_808B854;
    case 0x808B856u: goto L_808B856;
    case 0x808B858u: goto L_808B858;
    case 0x808B85Au: goto L_808B85A;
    case 0x808B85Cu: goto L_808B85C;
    case 0x808B85Eu: goto L_808B85E;
    case 0x808B860u: goto L_808B860;
    case 0x808B862u: goto L_808B862;
    case 0x808B864u: goto L_808B864;
    case 0x808B866u: goto L_808B866;
    case 0x808B868u: goto L_808B868;
    case 0x808B86Au: goto L_808B86A;
    case 0x808B86Cu: goto L_808B86C;
    case 0x808B86Eu: goto L_808B86E;
    case 0x808B870u: goto L_808B870;
    case 0x808B872u: goto L_808B872;
    case 0x808B874u: goto L_808B874;
    case 0x808B876u: goto L_808B876;
    case 0x808B878u: goto L_808B878;
    case 0x808B87Au: goto L_808B87A;
    case 0x808B87Cu: goto L_808B87C;
    case 0x808B87Eu: goto L_808B87E;
    case 0x808B880u: goto L_808B880;
    case 0x808B882u: goto L_808B882;
    case 0x808B884u: goto L_808B884;
    case 0x808B886u: goto L_808B886;
    default: goto bad;
    }
L_808B850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B852: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B854: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808B856: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808B858: cyc -= 2; r14 = 0x800385Cu;
L_808B85A: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x808B85Du; pc = t & ~1u; goto out; }
L_808B85C: cyc -= 2; r0 = rd8(r4 + 13);
L_808B85E: cyc -= 2; CMP(r0, 0x1u);
L_808B860: cyc -= 2; if (fz) { pc = 0x808B88Cu; goto out; }
L_808B862: cyc -= 2; CMP(r0, 0x1u);
L_808B864: cyc -= 2; if (!fz && fn == fv) goto L_808B86C;
L_808B866: cyc -= 2; CMP(r0, 0x0u);
L_808B868: cyc -= 2; if (fz) goto L_808B872;
L_808B86A: cyc -= 2; { pc = 0x808B8CEu; goto out; }
L_808B86C: cyc -= 2; CMP(r0, 0x2u);
L_808B86E: cyc -= 2; if (fz) { pc = 0x808B8A8u; goto out; }
L_808B870: cyc -= 2; { pc = 0x808B8CEu; goto out; }
L_808B872: cyc -= 2; r1 = ldr32(r4 + 32);
L_808B874: cyc -= 2; r0 = 0x17FFFu;
L_808B876: cyc -= 2; CMP(r1, r0);
L_808B878: cyc -= 2; if (!fz && fn == fv) { pc = 0x808B8CEu; goto out; }
L_808B87A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B87C: cyc -= 2; w8(r4 + 13, r0);
L_808B87E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B880: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808B882: cyc -= 2; r14 = 0x8003886u;
L_808B884: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x808B887u; pc = t & ~1u; goto out; }
L_808B886: cyc -= 2; { pc = 0x808B8CEu; goto out; }
    pc = 0x808B888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7512(void)
{
    REGS();
    switch (pc) {
    case 0x808B88Cu: goto L_808B88C;
    case 0x808B88Eu: goto L_808B88E;
    case 0x808B890u: goto L_808B890;
    case 0x808B892u: goto L_808B892;
    case 0x808B894u: goto L_808B894;
    case 0x808B896u: goto L_808B896;
    case 0x808B898u: goto L_808B898;
    case 0x808B89Au: goto L_808B89A;
    case 0x808B89Cu: goto L_808B89C;
    case 0x808B89Eu: goto L_808B89E;
    case 0x808B8A0u: goto L_808B8A0;
    case 0x808B8A2u: goto L_808B8A2;
    case 0x808B8A4u: goto L_808B8A4;
    case 0x808B8A6u: goto L_808B8A6;
    case 0x808B8A8u: goto L_808B8A8;
    case 0x808B8AAu: goto L_808B8AA;
    case 0x808B8ACu: goto L_808B8AC;
    case 0x808B8AEu: goto L_808B8AE;
    case 0x808B8B0u: goto L_808B8B0;
    case 0x808B8B2u: goto L_808B8B2;
    case 0x808B8B4u: goto L_808B8B4;
    case 0x808B8B6u: goto L_808B8B6;
    case 0x808B8B8u: goto L_808B8B8;
    case 0x808B8BAu: goto L_808B8BA;
    case 0x808B8BCu: goto L_808B8BC;
    case 0x808B8BEu: goto L_808B8BE;
    case 0x808B8C0u: goto L_808B8C0;
    case 0x808B8C2u: goto L_808B8C2;
    case 0x808B8C4u: goto L_808B8C4;
    case 0x808B8C6u: goto L_808B8C6;
    case 0x808B8C8u: goto L_808B8C8;
    case 0x808B8CAu: goto L_808B8CA;
    case 0x808B8CCu: goto L_808B8CC;
    case 0x808B8CEu: goto L_808B8CE;
    default: goto bad;
    }
L_808B88C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B88E: cyc -= 2; r14 = 0x8003892u;
L_808B890: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x808B893u; pc = t & ~1u; goto out; }
L_808B892: cyc -= 2; r1 = 0x36u; NZ(r1);
L_808B894: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808B896: cyc -= 2; CMP(r0, 0x0u);
L_808B898: cyc -= 2; if (!fz) goto L_808B8CE;
L_808B89A: cyc -= 2; r0 = rd8(r4 + 13);
L_808B89C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808B89E: cyc -= 2; w8(r4 + 13, r0);
L_808B8A0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B8A2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808B8A4: cyc -= 2; w32(r4 + 32, r0);
L_808B8A6: cyc -= 2; goto L_808B8CE;
L_808B8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B8AA: cyc -= 2; r14 = 0x80038AEu;
L_808B8AC: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x808B8AFu; pc = t & ~1u; goto out; }
L_808B8AE: cyc -= 2; r0 = 0x36u; NZ(r0);
L_808B8B0: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808B8B2: cyc -= 2; CMP(r1, 0x0u);
L_808B8B4: cyc -= 2; if (!fz) goto L_808B8CE;
L_808B8B6: cyc -= 2; r0 = rd8(r4 + 12);
L_808B8B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808B8BA: cyc -= 2; w8(r4 + 12, r0);
L_808B8BC: cyc -= 2; w8(r4 + 15, r1);
L_808B8BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B8C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B8C2: cyc -= 2; r14 = 0x80038C6u;
L_808B8C4: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x808B8C7u; pc = t & ~1u; goto out; }
L_808B8C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B8C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B8CA: cyc -= 2; r14 = 0x808B8CEu;
L_808B8CC: cyc -= 2; { u32 t = r14 + 370; r14 = 0x808B8CFu; pc = t & ~1u; goto out; }
L_808B8CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7513(void)
{
    REGS();
    switch (pc) {
    case 0x808B8D0u: goto L_808B8D0;
    case 0x808B8D2u: goto L_808B8D2;
    case 0x808B8D4u: goto L_808B8D4;
    case 0x808B8D6u: goto L_808B8D6;
    case 0x808B8D8u: goto L_808B8D8;
    case 0x808B8DAu: goto L_808B8DA;
    case 0x808B8DCu: goto L_808B8DC;
    case 0x808B8DEu: goto L_808B8DE;
    case 0x808B8E0u: goto L_808B8E0;
    case 0x808B8E2u: goto L_808B8E2;
    case 0x808B8E4u: goto L_808B8E4;
    case 0x808B8E6u: goto L_808B8E6;
    case 0x808B8E8u: goto L_808B8E8;
    case 0x808B8EAu: goto L_808B8EA;
    case 0x808B8ECu: goto L_808B8EC;
    case 0x808B8EEu: goto L_808B8EE;
    case 0x808B8F0u: goto L_808B8F0;
    case 0x808B8F2u: goto L_808B8F2;
    case 0x808B8F4u: goto L_808B8F4;
    case 0x808B8F6u: goto L_808B8F6;
    case 0x808B8F8u: goto L_808B8F8;
    case 0x808B8FAu: goto L_808B8FA;
    case 0x808B8FCu: goto L_808B8FC;
    case 0x808B8FEu: goto L_808B8FE;
    case 0x808B900u: goto L_808B900;
    case 0x808B902u: goto L_808B902;
    case 0x808B904u: goto L_808B904;
    case 0x808B906u: goto L_808B906;
    case 0x808B908u: goto L_808B908;
    case 0x808B90Au: goto L_808B90A;
    case 0x808B90Cu: goto L_808B90C;
    case 0x808B90Eu: goto L_808B90E;
    case 0x808B910u: goto L_808B910;
    default: goto bad;
    }
L_808B8D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B8D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B8D4: cyc -= 2; r14 = 0x808B8D8u;
L_808B8D6: cyc -= 2; { u32 t = r14 + 328; r14 = 0x808B8D9u; pc = t & ~1u; goto out; }
L_808B8D8: cyc -= 2; CMP(r0, 0x0u);
L_808B8DA: cyc -= 2; if (fz) goto L_808B908;
L_808B8DC: cyc -= 2; r0 = rd8(r4 + 12);
L_808B8DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808B8E0: cyc -= 2; w8(r4 + 12, r0);
L_808B8E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B8E4: cyc -= 2; r14 = 0x808B8E8u;
L_808B8E6: cyc -= 2; { u32 t = r14 + 332; r14 = 0x808B8E9u; pc = t & ~1u; goto out; }
L_808B8E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B8EA: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808B8EC: cyc -= 2; r0 = rd8(r0 + 0);
L_808B8EE: cyc -= 2; CMP(r0, 0x0u);
L_808B8F0: cyc -= 2; if (!fz) goto L_808B8FA;
L_808B8F2: cyc -= 2; r0 = rd8(r4 + 10);
L_808B8F4: cyc -= 2; r14 = 0x807B8F8u;
L_808B8F6: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x808B8F9u; pc = t & ~1u; goto out; }
L_808B8F8: cyc -= 2; goto L_808B900;
L_808B8FA: cyc -= 2; r0 = rd8(r4 + 10);
L_808B8FC: cyc -= 2; r14 = 0x807B900u;
L_808B8FE: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x808B901u; pc = t & ~1u; goto out; }
L_808B900: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B902: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808B904: cyc -= 2; r14 = 0x808B908u;
L_808B906: cyc -= 2; { u32 t = r14 + 312; r14 = 0x808B909u; pc = t & ~1u; goto out; }
L_808B908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B90A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808B90C: cyc -= 2; r14 = 0x808B910u;
L_808B90E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x808B911u; pc = t & ~1u; goto out; }
L_808B910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7514(void)
{
    REGS();
    switch (pc) {
    case 0x808B914u: goto L_808B914;
    case 0x808B916u: goto L_808B916;
    case 0x808B918u: goto L_808B918;
    case 0x808B91Au: goto L_808B91A;
    case 0x808B91Cu: goto L_808B91C;
    case 0x808B91Eu: goto L_808B91E;
    case 0x808B920u: goto L_808B920;
    case 0x808B922u: goto L_808B922;
    case 0x808B924u: goto L_808B924;
    case 0x808B926u: goto L_808B926;
    case 0x808B928u: goto L_808B928;
    case 0x808B92Au: goto L_808B92A;
    case 0x808B92Cu: goto L_808B92C;
    case 0x808B92Eu: goto L_808B92E;
    case 0x808B930u: goto L_808B930;
    case 0x808B932u: goto L_808B932;
    case 0x808B934u: goto L_808B934;
    case 0x808B936u: goto L_808B936;
    case 0x808B938u: goto L_808B938;
    case 0x808B93Au: goto L_808B93A;
    case 0x808B93Cu: goto L_808B93C;
    case 0x808B93Eu: goto L_808B93E;
    case 0x808B940u: goto L_808B940;
    case 0x808B942u: goto L_808B942;
    case 0x808B944u: goto L_808B944;
    case 0x808B946u: goto L_808B946;
    case 0x808B948u: goto L_808B948;
    case 0x808B94Au: goto L_808B94A;
    case 0x808B94Cu: goto L_808B94C;
    case 0x808B94Eu: goto L_808B94E;
    case 0x808B950u: goto L_808B950;
    case 0x808B952u: goto L_808B952;
    case 0x808B954u: goto L_808B954;
    case 0x808B956u: goto L_808B956;
    case 0x808B958u: goto L_808B958;
    case 0x808B95Au: goto L_808B95A;
    case 0x808B95Cu: goto L_808B95C;
    case 0x808B95Eu: goto L_808B95E;
    case 0x808B960u: goto L_808B960;
    case 0x808B962u: goto L_808B962;
    default: goto bad;
    }
L_808B914: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808B916: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B918: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808B91A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808B91C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808B91E: cyc -= 2; SUBS(r0, r0, 0x18u);
L_808B920: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808B922: cyc -= 2; r1 = ldrsh(r4 + r2);
L_808B924: cyc -= 2; SUBS(r1, r1, 0x18u);
L_808B926: cyc -= 2; r2 = 0x30u; NZ(r2);
L_808B928: cyc -= 2; r3 = 0x30u; NZ(r3);
L_808B92A: cyc -= 2; r14 = 0x806E92Eu;
L_808B92C: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x808B92Fu; pc = t & ~1u; goto out; }
L_808B92E: cyc -= 2; CMP(r0, 0x0u);
L_808B930: cyc -= 2; if (fz) { pc = 0x808B99Eu; goto out; }
L_808B932: cyc -= 2; r2 = 0x2033A90u;
L_808B934: cyc -= 2; r0 = ldr16(r4 + 46);
L_808B936: cyc -= 2; w16(r2 + 18, r0);
L_808B938: cyc -= 2; r0 = ldr16(r4 + 50);
L_808B93A: cyc -= 2; w16(r2 + 20, r0);
L_808B93C: cyc -= 2; r6 = 0x2u; NZ(r6);
L_808B93E: cyc -= 2; w8(r2 + 22, r6);
L_808B940: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808B942: cyc -= 2; CMP(r5, 0x0u);
L_808B944: cyc -= 2; if (fz) goto L_808B948;
L_808B946: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B948: cyc -= 2; w8(r2 + 23, r0);
L_808B94A: cyc -= 2; CMP(r5, 0x1u);
L_808B94C: cyc -= 2; if (!fz) { pc = 0x808B99Eu; goto out; }
L_808B94E: cyc -= 2; r3 = 0x3003F80u;
L_808B950: cyc -= 2; r0 = ldr32(r3 + 48);
L_808B952: cyc -= 2; r1 = 0x20u; NZ(r1);
L_808B954: cyc -= 2; r0 &= r1; NZ(r0);
L_808B956: cyc -= 2; CMP(r0, 0x0u);
L_808B958: cyc -= 2; if (fz) { pc = 0x808B96Cu; goto out; }
L_808B95A: cyc -= 2; r0 = rd8(r3 + 2);
L_808B95C: cyc -= 2; CMP(r0, 0x0u);
L_808B95E: cyc -= 2; if (!fz) { pc = 0x808B96Cu; goto out; }
L_808B960: cyc -= 2; w8(r2 + 24, r6);
L_808B962: cyc -= 2; { pc = 0x808B97Au; goto out; }
    pc = 0x808B964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7515(void)
{
    REGS();
    switch (pc) {
    case 0x808B96Cu: goto L_808B96C;
    case 0x808B96Eu: goto L_808B96E;
    case 0x808B970u: goto L_808B970;
    case 0x808B972u: goto L_808B972;
    case 0x808B974u: goto L_808B974;
    case 0x808B976u: goto L_808B976;
    case 0x808B978u: goto L_808B978;
    case 0x808B97Au: goto L_808B97A;
    case 0x808B97Cu: goto L_808B97C;
    case 0x808B97Eu: goto L_808B97E;
    case 0x808B980u: goto L_808B980;
    case 0x808B982u: goto L_808B982;
    case 0x808B984u: goto L_808B984;
    case 0x808B986u: goto L_808B986;
    case 0x808B988u: goto L_808B988;
    case 0x808B98Au: goto L_808B98A;
    case 0x808B98Cu: goto L_808B98C;
    case 0x808B98Eu: goto L_808B98E;
    case 0x808B990u: goto L_808B990;
    case 0x808B992u: goto L_808B992;
    case 0x808B994u: goto L_808B994;
    case 0x808B996u: goto L_808B996;
    case 0x808B998u: goto L_808B998;
    case 0x808B99Au: goto L_808B99A;
    case 0x808B99Cu: goto L_808B99C;
    case 0x808B99Eu: goto L_808B99E;
    default: goto bad;
    }
L_808B96C: cyc -= 2; r14 = 0x8056970u;
L_808B96E: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x808B971u; pc = t & ~1u; goto out; }
L_808B970: cyc -= 2; CMP(r0, 0x0u);
L_808B972: cyc -= 2; if (fz) goto L_808B97A;
L_808B974: cyc -= 2; r1 = 0x2033A90u;
L_808B976: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808B978: cyc -= 2; w8(r1 + 24, r0);
L_808B97A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808B97C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808B97E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808B980: cyc -= 2; r1 = ldrsh(r4 + r2);
L_808B982: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808B984: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808B986: cyc -= 2; r2 = rd8(r2 + 0);
L_808B988: cyc -= 2; r14 = 0x805698Cu;
L_808B98A: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x808B98Du; pc = t & ~1u; goto out; }
L_808B98C: cyc -= 2; r0 = rd8(r4 + 15);
L_808B98E: cyc -= 2; CMP(r0, 0x0u);
L_808B990: cyc -= 2; if (!fz) goto L_808B99E;
L_808B992: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B994: cyc -= 2; w8(r4 + 15, r0);
L_808B996: cyc -= 2; r0 = 0xA9u; NZ(r0);
L_808B998: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808B99A: cyc -= 2; r14 = 0x80A299Eu;
L_808B99C: cyc -= 2; { u32 t = r14 + 226; r14 = 0x808B99Fu; pc = t & ~1u; goto out; }
L_808B99E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B9A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7516(void)
{
    REGS();
    switch (pc) {
    case 0x808B9A4u: goto L_808B9A4;
    case 0x808B9A6u: goto L_808B9A6;
    case 0x808B9A8u: goto L_808B9A8;
    case 0x808B9AAu: goto L_808B9AA;
    case 0x808B9ACu: goto L_808B9AC;
    case 0x808B9AEu: goto L_808B9AE;
    case 0x808B9B0u: goto L_808B9B0;
    case 0x808B9B2u: goto L_808B9B2;
    case 0x808B9B4u: goto L_808B9B4;
    case 0x808B9B6u: goto L_808B9B6;
    case 0x808B9B8u: goto L_808B9B8;
    case 0x808B9BAu: goto L_808B9BA;
    case 0x808B9BCu: goto L_808B9BC;
    case 0x808B9BEu: goto L_808B9BE;
    case 0x808B9C0u: goto L_808B9C0;
    case 0x808B9C2u: goto L_808B9C2;
    case 0x808B9C4u: goto L_808B9C4;
    case 0x808B9C6u: goto L_808B9C6;
    case 0x808B9C8u: goto L_808B9C8;
    case 0x808B9CAu: goto L_808B9CA;
    case 0x808B9CCu: goto L_808B9CC;
    case 0x808B9CEu: goto L_808B9CE;
    case 0x808B9D0u: goto L_808B9D0;
    case 0x808B9D2u: goto L_808B9D2;
    case 0x808B9D4u: goto L_808B9D4;
    case 0x808B9D6u: goto L_808B9D6;
    case 0x808B9D8u: goto L_808B9D8;
    case 0x808B9DAu: goto L_808B9DA;
    default: goto bad;
    }
L_808B9A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808B9A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808B9A8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808B9AA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808B9AC: cyc -= 2; r14 = 0x80039B0u;
L_808B9AE: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x808B9B1u; pc = t & ~1u; goto out; }
L_808B9B0: cyc -= 2; r0 = rd8(r4 + 13);
L_808B9B2: cyc -= 2; CMP(r0, 0x1u);
L_808B9B4: cyc -= 2; if (fz) { pc = 0x808B9E0u; goto out; }
L_808B9B6: cyc -= 2; CMP(r0, 0x1u);
L_808B9B8: cyc -= 2; if (!fz && fn == fv) goto L_808B9C0;
L_808B9BA: cyc -= 2; CMP(r0, 0x0u);
L_808B9BC: cyc -= 2; if (fz) goto L_808B9C6;
L_808B9BE: cyc -= 2; { pc = 0x808BA1Eu; goto out; }
L_808B9C0: cyc -= 2; CMP(r0, 0x2u);
L_808B9C2: cyc -= 2; if (fz) { pc = 0x808B9FCu; goto out; }
L_808B9C4: cyc -= 2; { pc = 0x808BA1Eu; goto out; }
L_808B9C6: cyc -= 2; r1 = ldr32(r4 + 32);
L_808B9C8: cyc -= 2; r0 = 0x17FFFu;
L_808B9CA: cyc -= 2; CMP(r1, r0);
L_808B9CC: cyc -= 2; if (!fz && fn == fv) { pc = 0x808BA1Eu; goto out; }
L_808B9CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B9D0: cyc -= 2; w8(r4 + 13, r0);
L_808B9D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B9D4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808B9D6: cyc -= 2; r14 = 0x80039DAu;
L_808B9D8: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x808B9DBu; pc = t & ~1u; goto out; }
L_808B9DA: cyc -= 2; { pc = 0x808BA1Eu; goto out; }
    pc = 0x808B9DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7517(void)
{
    REGS();
    switch (pc) {
    case 0x808B9E0u: goto L_808B9E0;
    case 0x808B9E2u: goto L_808B9E2;
    case 0x808B9E4u: goto L_808B9E4;
    case 0x808B9E6u: goto L_808B9E6;
    case 0x808B9E8u: goto L_808B9E8;
    case 0x808B9EAu: goto L_808B9EA;
    case 0x808B9ECu: goto L_808B9EC;
    case 0x808B9EEu: goto L_808B9EE;
    case 0x808B9F0u: goto L_808B9F0;
    case 0x808B9F2u: goto L_808B9F2;
    case 0x808B9F4u: goto L_808B9F4;
    case 0x808B9F6u: goto L_808B9F6;
    case 0x808B9F8u: goto L_808B9F8;
    case 0x808B9FAu: goto L_808B9FA;
    case 0x808B9FCu: goto L_808B9FC;
    case 0x808B9FEu: goto L_808B9FE;
    case 0x808BA00u: goto L_808BA00;
    case 0x808BA02u: goto L_808BA02;
    case 0x808BA04u: goto L_808BA04;
    case 0x808BA06u: goto L_808BA06;
    case 0x808BA08u: goto L_808BA08;
    case 0x808BA0Au: goto L_808BA0A;
    case 0x808BA0Cu: goto L_808BA0C;
    case 0x808BA0Eu: goto L_808BA0E;
    case 0x808BA10u: goto L_808BA10;
    case 0x808BA12u: goto L_808BA12;
    case 0x808BA14u: goto L_808BA14;
    case 0x808BA16u: goto L_808BA16;
    case 0x808BA18u: goto L_808BA18;
    case 0x808BA1Au: goto L_808BA1A;
    case 0x808BA1Cu: goto L_808BA1C;
    case 0x808BA1Eu: goto L_808BA1E;
    default: goto bad;
    }
L_808B9E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B9E2: cyc -= 2; r14 = 0x80039E6u;
L_808B9E4: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x808B9E7u; pc = t & ~1u; goto out; }
L_808B9E6: cyc -= 2; r1 = 0x36u; NZ(r1);
L_808B9E8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808B9EA: cyc -= 2; CMP(r0, 0x0u);
L_808B9EC: cyc -= 2; if (!fz) goto L_808BA1E;
L_808B9EE: cyc -= 2; r0 = rd8(r4 + 13);
L_808B9F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808B9F2: cyc -= 2; w8(r4 + 13, r0);
L_808B9F4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808B9F6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808B9F8: cyc -= 2; w32(r4 + 32, r0);
L_808B9FA: cyc -= 2; goto L_808BA1E;
L_808B9FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808B9FE: cyc -= 2; r14 = 0x8003A02u;
L_808BA00: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x808BA03u; pc = t & ~1u; goto out; }
L_808BA02: cyc -= 2; r1 = 0x36u; NZ(r1);
L_808BA04: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808BA06: cyc -= 2; CMP(r0, 0x0u);
L_808BA08: cyc -= 2; if (!fz) goto L_808BA1E;
L_808BA0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BA0C: cyc -= 2; w8(r4 + 12, r0);
L_808BA0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BA10: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BA12: cyc -= 2; r14 = 0x8003A16u;
L_808BA14: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x808BA17u; pc = t & ~1u; goto out; }
L_808BA16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BA18: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808BA1A: cyc -= 2; r14 = 0x808BA1Eu;
L_808BA1C: cyc -= 2; { u32 t = r14 + 34; r14 = 0x808BA1Fu; pc = t & ~1u; goto out; }
L_808BA1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BA20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7518(void)
{
    REGS();
    switch (pc) {
    case 0x808BA20u: goto L_808BA20;
    case 0x808BA22u: goto L_808BA22;
    case 0x808BA24u: goto L_808BA24;
    case 0x808BA26u: goto L_808BA26;
    case 0x808BA28u: goto L_808BA28;
    case 0x808BA2Au: goto L_808BA2A;
    case 0x808BA2Cu: goto L_808BA2C;
    case 0x808BA2Eu: goto L_808BA2E;
    case 0x808BA30u: goto L_808BA30;
    default: goto bad;
    }
L_808BA20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808BA22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BA24: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808BA26: cyc -= 2; r0 = rd8(r0 + 0);
L_808BA28: cyc -= 2; CMP(r0, 0x9Du);
L_808BA2A: cyc -= 2; if (!fz) goto L_808BA2E;
L_808BA2C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808BA2E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808BA30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BA32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7519(void)
{
    REGS();
    switch (pc) {
    case 0x808BA34u: goto L_808BA34;
    case 0x808BA36u: goto L_808BA36;
    case 0x808BA38u: goto L_808BA38;
    case 0x808BA3Au: goto L_808BA3A;
    case 0x808BA3Cu: goto L_808BA3C;
    case 0x808BA3Eu: goto L_808BA3E;
    case 0x808BA40u: goto L_808BA40;
    case 0x808BA42u: goto L_808BA42;
    case 0x808BA44u: goto L_808BA44;
    case 0x808BA46u: goto L_808BA46;
    case 0x808BA48u: goto L_808BA48;
    case 0x808BA4Au: goto L_808BA4A;
    case 0x808BA4Cu: goto L_808BA4C;
    case 0x808BA4Eu: goto L_808BA4E;
    case 0x808BA50u: goto L_808BA50;
    case 0x808BA52u: goto L_808BA52;
    case 0x808BA54u: goto L_808BA54;
    case 0x808BA56u: goto L_808BA56;
    case 0x808BA58u: goto L_808BA58;
    case 0x808BA5Au: goto L_808BA5A;
    case 0x808BA5Cu: goto L_808BA5C;
    case 0x808BA5Eu: goto L_808BA5E;
    case 0x808BA60u: goto L_808BA60;
    case 0x808BA62u: goto L_808BA62;
    case 0x808BA64u: goto L_808BA64;
    case 0x808BA66u: goto L_808BA66;
    case 0x808BA68u: goto L_808BA68;
    case 0x808BA6Au: goto L_808BA6A;
    case 0x808BA6Cu: goto L_808BA6C;
    case 0x808BA6Eu: goto L_808BA6E;
    case 0x808BA70u: goto L_808BA70;
    case 0x808BA72u: goto L_808BA72;
    case 0x808BA74u: goto L_808BA74;
    case 0x808BA76u: goto L_808BA76;
    case 0x808BA78u: goto L_808BA78;
    case 0x808BA7Au: goto L_808BA7A;
    case 0x808BA7Cu: goto L_808BA7C;
    case 0x808BA7Eu: goto L_808BA7E;
    case 0x808BA80u: goto L_808BA80;
    case 0x808BA82u: goto L_808BA82;
    case 0x808BA84u: goto L_808BA84;
    case 0x808BA86u: goto L_808BA86;
    case 0x808BA88u: goto L_808BA88;
    case 0x808BA8Au: goto L_808BA8A;
    case 0x808BA8Cu: goto L_808BA8C;
    case 0x808BA8Eu: goto L_808BA8E;
    case 0x808BA90u: goto L_808BA90;
    case 0x808BA92u: goto L_808BA92;
    case 0x808BA94u: goto L_808BA94;
    case 0x808BA96u: goto L_808BA96;
    case 0x808BA98u: goto L_808BA98;
    default: goto bad;
    }
L_808BA34: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BA36: cyc -= 2; w8(r0 + 13, r1);
L_808BA38: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_808BA3A: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_808BA3C: cyc -= 2; w32(r0 + 32, r1);
L_808BA3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_808BA40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808BA42: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808BA44: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808BA46: cyc -= 2; r0 = ldrsh(r6 + r2);
L_808BA48: cyc -= 2; r4 = 0x3000BF0u;
L_808BA4A: cyc -= 2; r2 = ldr16(r4 + 6);
L_808BA4C: cyc -= 2; SUBS(r0, r0, r2);
L_808BA4E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_808BA50: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808BA52: cyc -= 2; r5 &= r3; NZ(r5);
L_808BA54: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808BA56: cyc -= 2; r0 = ldrsh(r6 + r2);
L_808BA58: cyc -= 2; r2 = ldr16(r4 + 8);
L_808BA5A: cyc -= 2; SUBS(r0, r0, r2);
L_808BA5C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808BA5E: cyc -= 2; r0 &= r3; NZ(r0);
L_808BA60: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808BA62: cyc -= 2; r5 |= r0; NZ(r5);
L_808BA64: cyc -= 2; CMP(r1, 0x0u);
L_808BA66: cyc -= 2; if (!fz) { pc = 0x808BAB0u; goto out; }
L_808BA68: cyc -= 2; r0 = 0x4092u;
L_808BA6A: cyc -= 2; SUBS(r1, r5, 0x1u);
L_808BA6C: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808BA6E: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808BA70: cyc -= 2; r2 = rd8(r4 + 0);
L_808BA72: cyc -= 2; r14 = 0x7FFFA76u;
L_808BA74: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x808BA77u; pc = t & ~1u; goto out; }
L_808BA76: cyc -= 2; r0 = 0x4093u;
L_808BA78: cyc -= 2; r2 = rd8(r4 + 0);
L_808BA7A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808BA7C: cyc -= 2; r14 = 0x7FFFA80u;
L_808BA7E: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x808BA81u; pc = t & ~1u; goto out; }
L_808BA80: cyc -= 2; r0 = 0x4094u;
L_808BA82: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808BA84: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_808BA86: cyc -= 2; r2 = rd8(r4 + 0);
L_808BA88: cyc -= 2; r14 = 0x7FFFA8Cu;
L_808BA8A: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x808BA8Du; pc = t & ~1u; goto out; }
L_808BA8C: cyc -= 2; r0 = 0x4095u;
L_808BA8E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808BA90: cyc -= 2; ADDS(r1, r1, 0x40u);
L_808BA92: cyc -= 2; r2 = rd8(r4 + 0);
L_808BA94: cyc -= 2; r14 = 0x7FFFA98u;
L_808BA96: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x808BA99u; pc = t & ~1u; goto out; }
L_808BA98: cyc -= 2; { pc = 0x808BAD8u; goto out; }
    pc = 0x808BA9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7520(void)
{
    REGS();
    switch (pc) {
    case 0x808BAB0u: goto L_808BAB0;
    case 0x808BAB2u: goto L_808BAB2;
    case 0x808BAB4u: goto L_808BAB4;
    case 0x808BAB6u: goto L_808BAB6;
    case 0x808BAB8u: goto L_808BAB8;
    case 0x808BABAu: goto L_808BABA;
    case 0x808BABCu: goto L_808BABC;
    case 0x808BABEu: goto L_808BABE;
    case 0x808BAC0u: goto L_808BAC0;
    case 0x808BAC2u: goto L_808BAC2;
    case 0x808BAC4u: goto L_808BAC4;
    case 0x808BAC6u: goto L_808BAC6;
    case 0x808BAC8u: goto L_808BAC8;
    case 0x808BACAu: goto L_808BACA;
    case 0x808BACCu: goto L_808BACC;
    case 0x808BACEu: goto L_808BACE;
    case 0x808BAD0u: goto L_808BAD0;
    case 0x808BAD2u: goto L_808BAD2;
    case 0x808BAD4u: goto L_808BAD4;
    case 0x808BAD6u: goto L_808BAD6;
    case 0x808BAD8u: goto L_808BAD8;
    default: goto bad;
    }
L_808BAB0: cyc -= 2; SUBS(r0, r5, 0x1u);
L_808BAB2: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808BAB4: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808BAB6: cyc -= 2; r1 = rd8(r4 + 0);
L_808BAB8: cyc -= 2; r14 = 0x807AABCu;
L_808BABA: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x808BABDu; pc = t & ~1u; goto out; }
L_808BABC: cyc -= 2; r1 = rd8(r4 + 0);
L_808BABE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808BAC0: cyc -= 2; r14 = 0x807AAC4u;
L_808BAC2: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x808BAC5u; pc = t & ~1u; goto out; }
L_808BAC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808BAC6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_808BAC8: cyc -= 2; r1 = rd8(r4 + 0);
L_808BACA: cyc -= 2; r14 = 0x807AACEu;
L_808BACC: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x808BACFu; pc = t & ~1u; goto out; }
L_808BACE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808BAD0: cyc -= 2; ADDS(r0, r0, 0x40u);
L_808BAD2: cyc -= 2; r1 = rd8(r4 + 0);
L_808BAD4: cyc -= 2; r14 = 0x807AAD8u;
L_808BAD6: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x808BAD9u; pc = t & ~1u; goto out; }
L_808BAD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7521(void)
{
    REGS();
    switch (pc) {
    case 0x808BADCu: goto L_808BADC;
    case 0x808BADEu: goto L_808BADE;
    case 0x808BAE0u: goto L_808BAE0;
    case 0x808BAE2u: goto L_808BAE2;
    case 0x808BAE4u: goto L_808BAE4;
    case 0x808BAE6u: goto L_808BAE6;
    case 0x808BAE8u: goto L_808BAE8;
    case 0x808BAEAu: goto L_808BAEA;
    case 0x808BAECu: goto L_808BAEC;
    default: goto bad;
    }
L_808BADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808BADE: cyc -= 2; r2 = 0x8120C20u;
L_808BAE0: cyc -= 2; r1 = rd8(r0 + 12);
L_808BAE2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808BAE4: cyc -= 2; ADDS(r1, r1, r2);
L_808BAE6: cyc -= 2; r1 = ldr32(r1 + 0);
L_808BAE8: cyc -= 2; r14 = 0x8000AECu;
L_808BAEA: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x808BAEDu; pc = t & ~1u; goto out; }
L_808BAEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7522(void)
{
    REGS();
    switch (pc) {
    case 0x808BAF4u: goto L_808BAF4;
    case 0x808BAF6u: goto L_808BAF6;
    case 0x808BAF8u: goto L_808BAF8;
    case 0x808BAFAu: goto L_808BAFA;
    case 0x808BAFCu: goto L_808BAFC;
    case 0x808BAFEu: goto L_808BAFE;
    case 0x808BB00u: goto L_808BB00;
    case 0x808BB02u: goto L_808BB02;
    case 0x808BB04u: goto L_808BB04;
    case 0x808BB06u: goto L_808BB06;
    case 0x808BB08u: goto L_808BB08;
    case 0x808BB0Au: goto L_808BB0A;
    case 0x808BB0Cu: goto L_808BB0C;
    case 0x808BB0Eu: goto L_808BB0E;
    case 0x808BB10u: goto L_808BB10;
    case 0x808BB12u: goto L_808BB12;
    case 0x808BB14u: goto L_808BB14;
    case 0x808BB16u: goto L_808BB16;
    case 0x808BB18u: goto L_808BB18;
    case 0x808BB1Au: goto L_808BB1A;
    case 0x808BB1Cu: goto L_808BB1C;
    case 0x808BB1Eu: goto L_808BB1E;
    case 0x808BB20u: goto L_808BB20;
    case 0x808BB22u: goto L_808BB22;
    case 0x808BB24u: goto L_808BB24;
    case 0x808BB26u: goto L_808BB26;
    case 0x808BB28u: goto L_808BB28;
    case 0x808BB2Au: goto L_808BB2A;
    case 0x808BB2Cu: goto L_808BB2C;
    case 0x808BB2Eu: goto L_808BB2E;
    case 0x808BB30u: goto L_808BB30;
    case 0x808BB32u: goto L_808BB32;
    case 0x808BB34u: goto L_808BB34;
    case 0x808BB36u: goto L_808BB36;
    case 0x808BB38u: goto L_808BB38;
    case 0x808BB3Au: goto L_808BB3A;
    case 0x808BB3Cu: goto L_808BB3C;
    case 0x808BB3Eu: goto L_808BB3E;
    case 0x808BB40u: goto L_808BB40;
    case 0x808BB42u: goto L_808BB42;
    case 0x808BB44u: goto L_808BB44;
    case 0x808BB46u: goto L_808BB46;
    case 0x808BB48u: goto L_808BB48;
    case 0x808BB4Au: goto L_808BB4A;
    case 0x808BB4Cu: goto L_808BB4C;
    case 0x808BB4Eu: goto L_808BB4E;
    case 0x808BB50u: goto L_808BB50;
    case 0x808BB52u: goto L_808BB52;
    case 0x808BB54u: goto L_808BB54;
    case 0x808BB56u: goto L_808BB56;
    case 0x808BB58u: goto L_808BB58;
    case 0x808BB5Au: goto L_808BB5A;
    case 0x808BB5Cu: goto L_808BB5C;
    case 0x808BB5Eu: goto L_808BB5E;
    case 0x808BB60u: goto L_808BB60;
    case 0x808BB62u: goto L_808BB62;
    case 0x808BB64u: goto L_808BB64;
    case 0x808BB66u: goto L_808BB66;
    case 0x808BB68u: goto L_808BB68;
    case 0x808BB6Au: goto L_808BB6A;
    case 0x808BB6Cu: goto L_808BB6C;
    case 0x808BB6Eu: goto L_808BB6E;
    case 0x808BB70u: goto L_808BB70;
    case 0x808BB72u: goto L_808BB72;
    case 0x808BB74u: goto L_808BB74;
    case 0x808BB76u: goto L_808BB76;
    case 0x808BB78u: goto L_808BB78;
    case 0x808BB7Au: goto L_808BB7A;
    case 0x808BB7Cu: goto L_808BB7C;
    case 0x808BB7Eu: goto L_808BB7E;
    case 0x808BB80u: goto L_808BB80;
    case 0x808BB82u: goto L_808BB82;
    case 0x808BB84u: goto L_808BB84;
    case 0x808BB86u: goto L_808BB86;
    case 0x808BB88u: goto L_808BB88;
    case 0x808BB8Au: goto L_808BB8A;
    case 0x808BB8Cu: goto L_808BB8C;
    case 0x808BB8Eu: goto L_808BB8E;
    case 0x808BB90u: goto L_808BB90;
    case 0x808BB92u: goto L_808BB92;
    case 0x808BB94u: goto L_808BB94;
    case 0x808BB96u: goto L_808BB96;
    case 0x808BB98u: goto L_808BB98;
    case 0x808BB9Au: goto L_808BB9A;
    case 0x808BB9Cu: goto L_808BB9C;
    case 0x808BB9Eu: goto L_808BB9E;
    case 0x808BBA0u: goto L_808BBA0;
    case 0x808BBA2u: goto L_808BBA2;
    case 0x808BBA4u: goto L_808BBA4;
    case 0x808BBA6u: goto L_808BBA6;
    default: goto bad;
    }
L_808BAF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808BAF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BAF8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808BAFA: cyc -= 2; ADDS(r2, r2, 0x84u);
L_808BAFC: cyc -= 2; r1 = ldr16(r2 + 0);
L_808BAFE: cyc -= 2; r0 = 0xFFFFu;
L_808BB00: cyc -= 2; CMP(r1, r0);
L_808BB02: cyc -= 2; if (fz) goto L_808BB12;
L_808BB04: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808BB06: cyc -= 2; r14 = 0x807BB0Au;
L_808BB08: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x808BB0Bu; pc = t & ~1u; goto out; }
L_808BB0A: cyc -= 2; CMP(r0, 0x0u);
L_808BB0C: cyc -= 2; if (fz) goto L_808BB12;
L_808BB0E: cyc -= 2; r14 = 0x805DB12u;
L_808BB10: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x808BB13u; pc = t & ~1u; goto out; }
L_808BB12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BB14: cyc -= 2; ADDS(r1, r1, 0x86u);
L_808BB16: cyc -= 2; r0 = ldr16(r1 + 0);
L_808BB18: cyc -= 2; CMP(r0, 0x0u);
L_808BB1A: cyc -= 2; if (fz) goto L_808BB28;
L_808BB1C: cyc -= 2; r14 = 0x807BB20u;
L_808BB1E: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x808BB21u; pc = t & ~1u; goto out; }
L_808BB20: cyc -= 2; CMP(r0, 0x0u);
L_808BB22: cyc -= 2; if (fz) goto L_808BB28;
L_808BB24: cyc -= 2; r14 = 0x805DB28u;
L_808BB26: cyc -= 2; { u32 t = r14 + 1760; r14 = 0x808BB29u; pc = t & ~1u; goto out; }
L_808BB28: cyc -= 2; r0 = rd8(r4 + 10);
L_808BB2A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_808BB2C: cyc -= 2; w8(r4 + 11, r0);
L_808BB2E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808BB30: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808BB32: cyc -= 2; w16(r4 + 36, r0);
L_808BB34: cyc -= 2; r1 = ldr16(r4 + 46);
L_808BB36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BB38: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808BB3A: cyc -= 2; w16(r0 + 0, r1);
L_808BB3C: cyc -= 2; r0 = ldr16(r4 + 50);
L_808BB3E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BB40: cyc -= 2; ADDS(r1, r1, 0x72u);
L_808BB42: cyc -= 2; w16(r1 + 0, r0);
L_808BB44: cyc -= 2; r0 = 0x80FC6C4u;
L_808BB46: cyc -= 2; w32(r4 + 72, r0);
L_808BB48: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808BB4A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808BB4C: cyc -= 2; r1 = rd8(r2 + 0);
L_808BB4E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808BB50: cyc -= 2; SUBS(r0, 0u, r0);
L_808BB52: cyc -= 2; r0 &= r1; NZ(r0);
L_808BB54: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808BB56: cyc -= 2; r0 |= r1; NZ(r0);
L_808BB58: cyc -= 2; w8(r2 + 0, r0);
L_808BB5A: cyc -= 2; r1 = rd8(r4 + 10);
L_808BB5C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808BB5E: cyc -= 2; r0 &= r1; NZ(r0);
L_808BB60: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808BB62: cyc -= 2; ADDS(r5, r5, 0x76u);
L_808BB64: cyc -= 2; w16(r5 + 0, r0);
L_808BB66: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808BB68: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808BB6A: cyc -= 2; r2 = 0x3000BF0u;
L_808BB6C: cyc -= 2; r0 = ldr16(r2 + 6);
L_808BB6E: cyc -= 2; SUBS(r1, r1, r0);
L_808BB70: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808BB72: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808BB74: cyc -= 2; r1 &= r3; NZ(r1);
L_808BB76: cyc -= 2; r6 = 0x32u; NZ(r6);
L_808BB78: cyc -= 2; r0 = ldrsh(r4 + r6);
L_808BB7A: cyc -= 2; r2 = ldr16(r2 + 8);
L_808BB7C: cyc -= 2; SUBS(r0, r0, r2);
L_808BB7E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808BB80: cyc -= 2; r0 &= r3; NZ(r0);
L_808BB82: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808BB84: cyc -= 2; r1 |= r0; NZ(r1);
L_808BB86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BB88: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808BB8A: cyc -= 2; w16(r0 + 0, r1);
L_808BB8C: cyc -= 2; r0 = rd8(r4 + 10);
L_808BB8E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_808BB90: cyc -= 2; r1 &= r0; NZ(r1);
L_808BB92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BB94: cyc -= 2; r14 = 0x8003B98u;
L_808BB96: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x808BB99u; pc = t & ~1u; goto out; }
L_808BB98: cyc -= 2; r0 = rd8(r4 + 11);
L_808BB9A: cyc -= 2; CMP(r0, 0x1u);
L_808BB9C: cyc -= 2; if (fz) { pc = 0x808BBF0u; goto out; }
L_808BB9E: cyc -= 2; CMP(r0, 0x1u);
L_808BBA0: cyc -= 2; if (!fz && fn == fv) { pc = 0x808BBB4u; goto out; }
L_808BBA2: cyc -= 2; CMP(r0, 0x0u);
L_808BBA4: cyc -= 2; if (fz) { pc = 0x808BBBAu; goto out; }
L_808BBA6: cyc -= 2; { pc = 0x808BC14u; goto out; }
    pc = 0x808BBA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7523(void)
{
    REGS();
    switch (pc) {
    case 0x808BBB4u: goto L_808BBB4;
    case 0x808BBB6u: goto L_808BBB6;
    case 0x808BBB8u: goto L_808BBB8;
    case 0x808BBBAu: goto L_808BBBA;
    case 0x808BBBCu: goto L_808BBBC;
    case 0x808BBBEu: goto L_808BBBE;
    case 0x808BBC0u: goto L_808BBC0;
    case 0x808BBC2u: goto L_808BBC2;
    case 0x808BBC4u: goto L_808BBC4;
    case 0x808BBC6u: goto L_808BBC6;
    case 0x808BBC8u: goto L_808BBC8;
    case 0x808BBCAu: goto L_808BBCA;
    case 0x808BBCCu: goto L_808BBCC;
    case 0x808BBCEu: goto L_808BBCE;
    case 0x808BBD0u: goto L_808BBD0;
    case 0x808BBD2u: goto L_808BBD2;
    case 0x808BBD4u: goto L_808BBD4;
    case 0x808BBD6u: goto L_808BBD6;
    case 0x808BBD8u: goto L_808BBD8;
    case 0x808BBDAu: goto L_808BBDA;
    case 0x808BBDCu: goto L_808BBDC;
    case 0x808BBDEu: goto L_808BBDE;
    case 0x808BBE0u: goto L_808BBE0;
    case 0x808BBE2u: goto L_808BBE2;
    case 0x808BBE4u: goto L_808BBE4;
    case 0x808BBE6u: goto L_808BBE6;
    case 0x808BBE8u: goto L_808BBE8;
    default: goto bad;
    }
L_808BBB4: cyc -= 2; CMP(r0, 0x2u);
L_808BBB6: cyc -= 2; if (fz) { pc = 0x808BBFEu; goto out; }
L_808BBB8: cyc -= 2; { pc = 0x808BC14u; goto out; }
L_808BBBA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808BBBC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BBBE: cyc -= 2; w8(r4 + 12, r0);
L_808BBC0: cyc -= 2; r1 = rd8(r4 + 24);
L_808BBC2: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808BBC4: cyc -= 2; r0 &= r1; NZ(r0);
L_808BBC6: cyc -= 2; r0 |= r2; NZ(r0);
L_808BBC8: cyc -= 2; w8(r4 + 24, r0);
L_808BBCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BBCC: cyc -= 2; r14 = 0x808BBD0u;
L_808BBCE: cyc -= 2; { u32 t = r14 + 552; r14 = 0x808BBD1u; pc = t & ~1u; goto out; }
L_808BBD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BBD2: cyc -= 2; r14 = 0x8077BD6u;
L_808BBD4: cyc -= 2; { u32 t = r14 + 1622; r14 = 0x808BBD7u; pc = t & ~1u; goto out; }
L_808BBD6: cyc -= 2; r1 = 0x811EE88u;
L_808BBD8: cyc -= 2; r0 = ldr16(r5 + 0);
L_808BBDA: cyc -= 2; ADDS(r0, r0, r1);
L_808BBDC: cyc -= 2; r2 = rd8(r0 + 0);
L_808BBDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BBE0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BBE2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808BBE4: cyc -= 2; r14 = 0x8077BE8u;
L_808BBE6: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x808BBE9u; pc = t & ~1u; goto out; }
L_808BBE8: cyc -= 2; { pc = 0x808BC14u; goto out; }
    pc = 0x808BBEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7524(void)
{
    REGS();
    switch (pc) {
    case 0x808BBF0u: goto L_808BBF0;
    case 0x808BBF2u: goto L_808BBF2;
    case 0x808BBF4u: goto L_808BBF4;
    case 0x808BBF6u: goto L_808BBF6;
    case 0x808BBF8u: goto L_808BBF8;
    case 0x808BBFAu: goto L_808BBFA;
    case 0x808BBFCu: goto L_808BBFC;
    case 0x808BBFEu: goto L_808BBFE;
    case 0x808BC00u: goto L_808BC00;
    case 0x808BC02u: goto L_808BC02;
    case 0x808BC04u: goto L_808BC04;
    case 0x808BC06u: goto L_808BC06;
    case 0x808BC08u: goto L_808BC08;
    case 0x808BC0Au: goto L_808BC0A;
    case 0x808BC0Cu: goto L_808BC0C;
    case 0x808BC0Eu: goto L_808BC0E;
    case 0x808BC10u: goto L_808BC10;
    case 0x808BC12u: goto L_808BC12;
    case 0x808BC14u: goto L_808BC14;
    default: goto bad;
    }
L_808BBF0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808BBF2: cyc -= 2; w8(r4 + 12, r0);
L_808BBF4: cyc -= 2; r1 = rd8(r4 + 24);
L_808BBF6: cyc -= 2; SUBS(r0, r0, 0x8u);
L_808BBF8: cyc -= 2; r0 &= r1; NZ(r0);
L_808BBFA: cyc -= 2; w8(r4 + 24, r0);
L_808BBFC: cyc -= 2; goto L_808BC14;
L_808BBFE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808BC00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BC02: cyc -= 2; w8(r4 + 12, r0);
L_808BC04: cyc -= 2; r1 = rd8(r4 + 24);
L_808BC06: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808BC08: cyc -= 2; r0 &= r1; NZ(r0);
L_808BC0A: cyc -= 2; r0 |= r2; NZ(r0);
L_808BC0C: cyc -= 2; w8(r4 + 24, r0);
L_808BC0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BC10: cyc -= 2; r14 = 0x808BC14u;
L_808BC12: cyc -= 2; { u32 t = r14 + 484; r14 = 0x808BC15u; pc = t & ~1u; goto out; }
L_808BC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7525(void)
{
    REGS();
    switch (pc) {
    case 0x808BC18u: goto L_808BC18;
    case 0x808BC1Au: goto L_808BC1A;
    case 0x808BC1Cu: goto L_808BC1C;
    case 0x808BC1Eu: goto L_808BC1E;
    case 0x808BC20u: goto L_808BC20;
    case 0x808BC22u: goto L_808BC22;
    case 0x808BC24u: goto L_808BC24;
    case 0x808BC26u: goto L_808BC26;
    case 0x808BC28u: goto L_808BC28;
    case 0x808BC2Au: goto L_808BC2A;
    case 0x808BC2Cu: goto L_808BC2C;
    case 0x808BC2Eu: goto L_808BC2E;
    case 0x808BC30u: goto L_808BC30;
    case 0x808BC32u: goto L_808BC32;
    case 0x808BC34u: goto L_808BC34;
    case 0x808BC36u: goto L_808BC36;
    case 0x808BC38u: goto L_808BC38;
    case 0x808BC3Au: goto L_808BC3A;
    case 0x808BC3Cu: goto L_808BC3C;
    default: goto bad;
    }
L_808BC18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808BC1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BC1C: cyc -= 2; ADDS(r0, r0, 0x39u);
L_808BC1E: cyc -= 2; r0 = rd8(r0 + 0);
L_808BC20: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808BC22: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808BC24: cyc -= 2; CMP(r0, 0x0u);
L_808BC26: cyc -= 2; if (fz) goto L_808BC3C;
L_808BC28: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808BC2A: cyc -= 2; w8(r4 + 12, r0);
L_808BC2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BC2E: cyc -= 2; r14 = 0x8077C32u;
L_808BC30: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x808BC33u; pc = t & ~1u; goto out; }
L_808BC32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BC34: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808BC36: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BC38: cyc -= 2; r14 = 0x807BC3Cu;
L_808BC3A: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x808BC3Du; pc = t & ~1u; goto out; }
L_808BC3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BC3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7526(void)
{
    REGS();
    switch (pc) {
    case 0x808BC40u: goto L_808BC40;
    case 0x808BC42u: goto L_808BC42;
    case 0x808BC44u: goto L_808BC44;
    case 0x808BC46u: goto L_808BC46;
    case 0x808BC48u: goto L_808BC48;
    case 0x808BC4Au: goto L_808BC4A;
    case 0x808BC4Cu: goto L_808BC4C;
    case 0x808BC4Eu: goto L_808BC4E;
    case 0x808BC50u: goto L_808BC50;
    case 0x808BC52u: goto L_808BC52;
    case 0x808BC54u: goto L_808BC54;
    case 0x808BC56u: goto L_808BC56;
    case 0x808BC58u: goto L_808BC58;
    case 0x808BC5Au: goto L_808BC5A;
    case 0x808BC5Cu: goto L_808BC5C;
    case 0x808BC5Eu: goto L_808BC5E;
    case 0x808BC60u: goto L_808BC60;
    case 0x808BC62u: goto L_808BC62;
    case 0x808BC64u: goto L_808BC64;
    case 0x808BC66u: goto L_808BC66;
    case 0x808BC68u: goto L_808BC68;
    default: goto bad;
    }
L_808BC40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808BC42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BC44: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808BC46: cyc -= 2; r1 = rd8(r0 + 0);
L_808BC48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808BC4A: cyc -= 2; r0 &= r1; NZ(r0);
L_808BC4C: cyc -= 2; CMP(r0, 0x0u);
L_808BC4E: cyc -= 2; if (!fz) { pc = 0x808BC74u; goto out; }
L_808BC50: cyc -= 2; r0 = 0x30010A0u;
L_808BC52: cyc -= 2; r0 = ldr32(r0 + 0);
L_808BC54: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808BC56: cyc -= 2; r0 &= r1; NZ(r0);
L_808BC58: cyc -= 2; CMP(r0, 0x0u);
L_808BC5A: cyc -= 2; if (!fz) goto L_808BC62;
L_808BC5C: cyc -= 2; r0 = 0x185u;
L_808BC5E: cyc -= 2; r14 = 0x80A1C62u;
L_808BC60: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x808BC63u; pc = t & ~1u; goto out; }
L_808BC62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BC64: cyc -= 2; r14 = 0x8003C68u;
L_808BC66: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x808BC69u; pc = t & ~1u; goto out; }
L_808BC68: cyc -= 2; { pc = 0x808BC7Au; goto out; }
    pc = 0x808BC6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7527(void)
{
    REGS();
    switch (pc) {
    case 0x808BC74u: goto L_808BC74;
    case 0x808BC76u: goto L_808BC76;
    case 0x808BC78u: goto L_808BC78;
    case 0x808BC7Au: goto L_808BC7A;
    case 0x808BC7Cu: goto L_808BC7C;
    case 0x808BC7Eu: goto L_808BC7E;
    case 0x808BC80u: goto L_808BC80;
    case 0x808BC82u: goto L_808BC82;
    case 0x808BC84u: goto L_808BC84;
    case 0x808BC86u: goto L_808BC86;
    case 0x808BC88u: goto L_808BC88;
    case 0x808BC8Au: goto L_808BC8A;
    case 0x808BC8Cu: goto L_808BC8C;
    case 0x808BC8Eu: goto L_808BC8E;
    case 0x808BC90u: goto L_808BC90;
    case 0x808BC92u: goto L_808BC92;
    case 0x808BC94u: goto L_808BC94;
    case 0x808BC96u: goto L_808BC96;
    case 0x808BC98u: goto L_808BC98;
    case 0x808BC9Au: goto L_808BC9A;
    case 0x808BC9Cu: goto L_808BC9C;
    case 0x808BC9Eu: goto L_808BC9E;
    case 0x808BCA0u: goto L_808BCA0;
    case 0x808BCA2u: goto L_808BCA2;
    case 0x808BCA4u: goto L_808BCA4;
    case 0x808BCA6u: goto L_808BCA6;
    case 0x808BCA8u: goto L_808BCA8;
    case 0x808BCAAu: goto L_808BCAA;
    case 0x808BCACu: goto L_808BCAC;
    default: goto bad;
    }
L_808BC74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BC76: cyc -= 2; r14 = 0x808BC7Au;
L_808BC78: cyc -= 2; { u32 t = r14 + 314; r14 = 0x808BC7Bu; pc = t & ~1u; goto out; }
L_808BC7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808BC7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808BC7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BC80: cyc -= 2; r14 = 0x806EC84u;
L_808BC82: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x808BC85u; pc = t & ~1u; goto out; }
L_808BC84: cyc -= 2; r0 = rd8(r4 + 14);
L_808BC86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808BC88: cyc -= 2; w8(r4 + 14, r0);
L_808BC8A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808BC8C: cyc -= 2; CMP(r0, 0x0u);
L_808BC8E: cyc -= 2; if (!fz) goto L_808BCAC;
L_808BC90: cyc -= 2; r0 = rd8(r4 + 10);
L_808BC92: cyc -= 2; CMP(r0, 0x3u);
L_808BC94: cyc -= 2; if (fc && !fz) goto L_808BCA8;
L_808BC96: cyc -= 2; r0 = 0x40u; NZ(r0);
L_808BC98: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BC9A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808BC9C: cyc -= 2; r14 = 0x8077CA0u;
L_808BC9E: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x808BCA1u; pc = t & ~1u; goto out; }
L_808BCA0: cyc -= 2; r1 = 0x3001160u;
L_808BCA2: cyc -= 2; r0 = rd8(r4 + 10);
L_808BCA4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808BCA6: cyc -= 2; w8(r1 + 21, r0);
L_808BCA8: cyc -= 2; r14 = 0x805DCACu;
L_808BCAA: cyc -= 2; { u32 t = r14 + 1372; r14 = 0x808BCADu; pc = t & ~1u; goto out; }
L_808BCAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BCAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7528(void)
{
    REGS();
    switch (pc) {
    case 0x808BCB4u: goto L_808BCB4;
    case 0x808BCB6u: goto L_808BCB6;
    case 0x808BCB8u: goto L_808BCB8;
    case 0x808BCBAu: goto L_808BCBA;
    case 0x808BCBCu: goto L_808BCBC;
    case 0x808BCBEu: goto L_808BCBE;
    case 0x808BCC0u: goto L_808BCC0;
    case 0x808BCC2u: goto L_808BCC2;
    case 0x808BCC4u: goto L_808BCC4;
    case 0x808BCC6u: goto L_808BCC6;
    case 0x808BCC8u: goto L_808BCC8;
    case 0x808BCCAu: goto L_808BCCA;
    case 0x808BCCCu: goto L_808BCCC;
    case 0x808BCCEu: goto L_808BCCE;
    case 0x808BCD0u: goto L_808BCD0;
    case 0x808BCD2u: goto L_808BCD2;
    case 0x808BCD4u: goto L_808BCD4;
    case 0x808BCD6u: goto L_808BCD6;
    case 0x808BCD8u: goto L_808BCD8;
    case 0x808BCDAu: goto L_808BCDA;
    case 0x808BCDCu: goto L_808BCDC;
    case 0x808BCDEu: goto L_808BCDE;
    case 0x808BCE0u: goto L_808BCE0;
    case 0x808BCE2u: goto L_808BCE2;
    case 0x808BCE4u: goto L_808BCE4;
    case 0x808BCE6u: goto L_808BCE6;
    case 0x808BCE8u: goto L_808BCE8;
    case 0x808BCEAu: goto L_808BCEA;
    case 0x808BCECu: goto L_808BCEC;
    case 0x808BCEEu: goto L_808BCEE;
    case 0x808BCF0u: goto L_808BCF0;
    case 0x808BCF2u: goto L_808BCF2;
    case 0x808BCF4u: goto L_808BCF4;
    case 0x808BCF6u: goto L_808BCF6;
    case 0x808BCF8u: goto L_808BCF8;
    case 0x808BCFAu: goto L_808BCFA;
    case 0x808BCFCu: goto L_808BCFC;
    case 0x808BCFEu: goto L_808BCFE;
    case 0x808BD00u: goto L_808BD00;
    case 0x808BD02u: goto L_808BD02;
    case 0x808BD04u: goto L_808BD04;
    case 0x808BD06u: goto L_808BD06;
    default: goto bad;
    }
L_808BCB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808BCB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BCB8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808BCBA: cyc -= 2; ADDS(r5, r5, 0x76u);
L_808BCBC: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BCBE: cyc -= 2; r14 = 0x8082CC2u;
L_808BCC0: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x808BCC3u; pc = t & ~1u; goto out; }
L_808BCC2: cyc -= 2; CMP(r0, 0x0u);
L_808BCC4: cyc -= 2; if (fz) goto L_808BD06;
L_808BCC6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808BCC8: cyc -= 2; w8(r4 + 12, r0);
L_808BCCA: cyc -= 2; r0 = 0xCu; NZ(r0);
L_808BCCC: cyc -= 2; w8(r4 + 14, r0);
L_808BCCE: cyc -= 2; r1 = rd8(r4 + 24);
L_808BCD0: cyc -= 2; SUBS(r0, r0, 0x10u);
L_808BCD2: cyc -= 2; r0 &= r1; NZ(r0);
L_808BCD4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808BCD6: cyc -= 2; r0 |= r1; NZ(r0);
L_808BCD8: cyc -= 2; w8(r4 + 24, r0);
L_808BCDA: cyc -= 2; r0 = rd8(r5 + 0);
L_808BCDC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808BCDE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808BCE0: cyc -= 2; r0 ^= r1; NZ(r0);
L_808BCE2: cyc -= 2; w8(r4 + 21, r0);
L_808BCE4: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BCE6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808BCE8: cyc -= 2; r0 = 0x8120C3Cu;
L_808BCEA: cyc -= 2; ADDS(r1, r1, r0);
L_808BCEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808BCEE: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808BCF0: cyc -= 2; r2 = ldr16(r4 + 46);
L_808BCF2: cyc -= 2; ADDS(r0, r0, r2);
L_808BCF4: cyc -= 2; w16(r4 + 46, r0);
L_808BCF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BCF8: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808BCFA: cyc -= 2; r1 = ldr16(r4 + 50);
L_808BCFC: cyc -= 2; ADDS(r0, r0, r1);
L_808BCFE: cyc -= 2; w16(r4 + 50, r0);
L_808BD00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BD02: cyc -= 2; r14 = 0x808BD06u;
L_808BD04: cyc -= 2; { u32 t = r14 + 242; r14 = 0x808BD07u; pc = t & ~1u; goto out; }
L_808BD06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BD08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7529(void)
{
    REGS();
    switch (pc) {
    case 0x808BD0Cu: goto L_808BD0C;
    case 0x808BD0Eu: goto L_808BD0E;
    case 0x808BD10u: goto L_808BD10;
    case 0x808BD12u: goto L_808BD12;
    case 0x808BD14u: goto L_808BD14;
    case 0x808BD16u: goto L_808BD16;
    case 0x808BD18u: goto L_808BD18;
    case 0x808BD1Au: goto L_808BD1A;
    case 0x808BD1Cu: goto L_808BD1C;
    case 0x808BD1Eu: goto L_808BD1E;
    case 0x808BD20u: goto L_808BD20;
    case 0x808BD22u: goto L_808BD22;
    case 0x808BD24u: goto L_808BD24;
    case 0x808BD26u: goto L_808BD26;
    case 0x808BD28u: goto L_808BD28;
    case 0x808BD2Au: goto L_808BD2A;
    case 0x808BD2Cu: goto L_808BD2C;
    case 0x808BD2Eu: goto L_808BD2E;
    case 0x808BD30u: goto L_808BD30;
    case 0x808BD32u: goto L_808BD32;
    case 0x808BD34u: goto L_808BD34;
    case 0x808BD36u: goto L_808BD36;
    case 0x808BD38u: goto L_808BD38;
    case 0x808BD3Au: goto L_808BD3A;
    case 0x808BD3Cu: goto L_808BD3C;
    case 0x808BD3Eu: goto L_808BD3E;
    case 0x808BD40u: goto L_808BD40;
    case 0x808BD42u: goto L_808BD42;
    case 0x808BD44u: goto L_808BD44;
    case 0x808BD46u: goto L_808BD46;
    case 0x808BD48u: goto L_808BD48;
    case 0x808BD4Au: goto L_808BD4A;
    case 0x808BD4Cu: goto L_808BD4C;
    case 0x808BD4Eu: goto L_808BD4E;
    case 0x808BD50u: goto L_808BD50;
    case 0x808BD52u: goto L_808BD52;
    case 0x808BD54u: goto L_808BD54;
    case 0x808BD56u: goto L_808BD56;
    case 0x808BD58u: goto L_808BD58;
    case 0x808BD5Au: goto L_808BD5A;
    case 0x808BD5Cu: goto L_808BD5C;
    case 0x808BD5Eu: goto L_808BD5E;
    case 0x808BD60u: goto L_808BD60;
    case 0x808BD62u: goto L_808BD62;
    case 0x808BD64u: goto L_808BD64;
    case 0x808BD66u: goto L_808BD66;
    case 0x808BD68u: goto L_808BD68;
    case 0x808BD6Au: goto L_808BD6A;
    case 0x808BD6Cu: goto L_808BD6C;
    case 0x808BD6Eu: goto L_808BD6E;
    case 0x808BD70u: goto L_808BD70;
    case 0x808BD72u: goto L_808BD72;
    case 0x808BD74u: goto L_808BD74;
    case 0x808BD76u: goto L_808BD76;
    case 0x808BD78u: goto L_808BD78;
    case 0x808BD7Au: goto L_808BD7A;
    case 0x808BD7Cu: goto L_808BD7C;
    case 0x808BD7Eu: goto L_808BD7E;
    case 0x808BD80u: goto L_808BD80;
    case 0x808BD82u: goto L_808BD82;
    case 0x808BD84u: goto L_808BD84;
    case 0x808BD86u: goto L_808BD86;
    case 0x808BD88u: goto L_808BD88;
    case 0x808BD8Au: goto L_808BD8A;
    case 0x808BD8Cu: goto L_808BD8C;
    case 0x808BD8Eu: goto L_808BD8E;
    case 0x808BD90u: goto L_808BD90;
    case 0x808BD92u: goto L_808BD92;
    default: goto bad;
    }
L_808BD0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808BD0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BD10: cyc -= 2; r14 = 0x806ED14u;
L_808BD12: cyc -= 2; { u32 t = r14 + 968; r14 = 0x808BD15u; pc = t & ~1u; goto out; }
L_808BD14: cyc -= 2; r0 = rd8(r4 + 14);
L_808BD16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808BD18: cyc -= 2; w8(r4 + 14, r0);
L_808BD1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808BD1C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_808BD1E: cyc -= 2; CMP(r1, 0x0u);
L_808BD20: cyc -= 2; if (!fz) goto L_808BD92;
L_808BD22: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808BD24: cyc -= 2; w8(r4 + 12, r0);
L_808BD26: cyc -= 2; w16(r4 + 54, r1);
L_808BD28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BD2A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808BD2C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BD2E: cyc -= 2; w16(r4 + 46, r0);
L_808BD30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BD32: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808BD34: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BD36: cyc -= 2; w16(r4 + 50, r0);
L_808BD38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BD3A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_808BD3C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BD3E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808BD40: cyc -= 2; r1 = 0x8120C44u;
L_808BD42: cyc -= 2; ADDS(r5, r0, r1);
L_808BD44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BD46: cyc -= 2; r1 = 0x11u; NZ(r1);
L_808BD48: cyc -= 2; r2 = 0x40u; NZ(r2);
L_808BD4A: cyc -= 2; r14 = 0x80A1D4Eu;
L_808BD4C: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x808BD4Fu; pc = t & ~1u; goto out; }
L_808BD4E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808BD50: cyc -= 2; CMP(r1, 0x0u);
L_808BD52: cyc -= 2; if (fz) goto L_808BD68;
L_808BD54: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808BD56: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808BD58: cyc -= 2; r2 = ldr16(r1 + 46);
L_808BD5A: cyc -= 2; ADDS(r0, r0, r2);
L_808BD5C: cyc -= 2; w16(r1 + 46, r0);
L_808BD5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BD60: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808BD62: cyc -= 2; r2 = ldr16(r1 + 50);
L_808BD64: cyc -= 2; ADDS(r0, r0, r2);
L_808BD66: cyc -= 2; w16(r1 + 50, r0);
L_808BD68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BD6A: cyc -= 2; r1 = 0x11u; NZ(r1);
L_808BD6C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_808BD6E: cyc -= 2; r14 = 0x80A1D72u;
L_808BD70: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x808BD73u; pc = t & ~1u; goto out; }
L_808BD72: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808BD74: cyc -= 2; CMP(r1, 0x0u);
L_808BD76: cyc -= 2; if (fz) goto L_808BD8C;
L_808BD78: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808BD7A: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808BD7C: cyc -= 2; r2 = ldr16(r1 + 46);
L_808BD7E: cyc -= 2; ADDS(r0, r0, r2);
L_808BD80: cyc -= 2; w16(r1 + 46, r0);
L_808BD82: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808BD84: cyc -= 2; r0 = ldrsb(r5 + r0);
L_808BD86: cyc -= 2; r2 = ldr16(r1 + 50);
L_808BD88: cyc -= 2; ADDS(r0, r0, r2);
L_808BD8A: cyc -= 2; w16(r1 + 50, r0);
L_808BD8C: cyc -= 2; r0 = 0x10Bu;
L_808BD8E: cyc -= 2; r14 = 0x8003D92u;
L_808BD90: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x808BD93u; pc = t & ~1u; goto out; }
L_808BD92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7530(void)
{
    REGS();
    switch (pc) {
    case 0x808BD9Cu: goto L_808BD9C;
    case 0x808BD9Eu: goto L_808BD9E;
    case 0x808BDA0u: goto L_808BDA0;
    case 0x808BDA2u: goto L_808BDA2;
    case 0x808BDA4u: goto L_808BDA4;
    case 0x808BDA6u: goto L_808BDA6;
    case 0x808BDA8u: goto L_808BDA8;
    case 0x808BDAAu: goto L_808BDAA;
    case 0x808BDACu: goto L_808BDAC;
    case 0x808BDAEu: goto L_808BDAE;
    case 0x808BDB0u: goto L_808BDB0;
    default: goto bad;
    }
L_808BD9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808BD9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BDA0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808BDA2: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BDA4: cyc -= 2; r14 = 0x807BDA8u;
L_808BDA6: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x808BDA9u; pc = t & ~1u; goto out; }
L_808BDA8: cyc -= 2; CMP(r0, 0x0u);
L_808BDAA: cyc -= 2; if (fz) goto L_808BDB0;
L_808BDAC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808BDAE: cyc -= 2; w8(r4 + 12, r0);
L_808BDB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BDB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7531(void)
{
    REGS();
    switch (pc) {
    case 0x808BDB4u: goto L_808BDB4;
    case 0x808BDB6u: goto L_808BDB6;
    case 0x808BDB8u: goto L_808BDB8;
    case 0x808BDBAu: goto L_808BDBA;
    case 0x808BDBCu: goto L_808BDBC;
    case 0x808BDBEu: goto L_808BDBE;
    case 0x808BDC0u: goto L_808BDC0;
    case 0x808BDC2u: goto L_808BDC2;
    case 0x808BDC4u: goto L_808BDC4;
    case 0x808BDC6u: goto L_808BDC6;
    case 0x808BDC8u: goto L_808BDC8;
    case 0x808BDCAu: goto L_808BDCA;
    case 0x808BDCCu: goto L_808BDCC;
    case 0x808BDCEu: goto L_808BDCE;
    case 0x808BDD0u: goto L_808BDD0;
    case 0x808BDD2u: goto L_808BDD2;
    case 0x808BDD4u: goto L_808BDD4;
    case 0x808BDD6u: goto L_808BDD6;
    case 0x808BDD8u: goto L_808BDD8;
    case 0x808BDDAu: goto L_808BDDA;
    case 0x808BDDCu: goto L_808BDDC;
    case 0x808BDDEu: goto L_808BDDE;
    case 0x808BDE0u: goto L_808BDE0;
    case 0x808BDE2u: goto L_808BDE2;
    case 0x808BDE4u: goto L_808BDE4;
    case 0x808BDE6u: goto L_808BDE6;
    case 0x808BDE8u: goto L_808BDE8;
    case 0x808BDEAu: goto L_808BDEA;
    case 0x808BDECu: goto L_808BDEC;
    case 0x808BDEEu: goto L_808BDEE;
    default: goto bad;
    }
L_808BDB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808BDB6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808BDB8: cyc -= 2; w8(r0 + 12, r1);
L_808BDBA: cyc -= 2; r1 = 0xCu; NZ(r1);
L_808BDBC: cyc -= 2; w8(r0 + 14, r1);
L_808BDBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808BDC0: cyc -= 2; ADDS(r2, r2, 0x76u);
L_808BDC2: cyc -= 2; r1 = ldr16(r2 + 0);
L_808BDC4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_808BDC6: cyc -= 2; w8(r0 + 21, r1);
L_808BDC8: cyc -= 2; r2 = ldr16(r2 + 0);
L_808BDCA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808BDCC: cyc -= 2; r1 = 0x8120C54u;
L_808BDCE: cyc -= 2; ADDS(r2, r2, r1);
L_808BDD0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BDD2: cyc -= 2; r1 = ldrsb(r2 + r1);
L_808BDD4: cyc -= 2; r3 = ldr16(r0 + 46);
L_808BDD6: cyc -= 2; ADDS(r1, r1, r3);
L_808BDD8: cyc -= 2; w16(r0 + 46, r1);
L_808BDDA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808BDDC: cyc -= 2; r1 = ldrsb(r2 + r1);
L_808BDDE: cyc -= 2; r2 = ldr16(r0 + 50);
L_808BDE0: cyc -= 2; ADDS(r1, r1, r2);
L_808BDE2: cyc -= 2; w16(r0 + 50, r1);
L_808BDE4: cyc -= 2; r14 = 0x808BDE8u;
L_808BDE6: cyc -= 2; { u32 t = r14 + 224; r14 = 0x808BDE9u; pc = t & ~1u; goto out; }
L_808BDE8: cyc -= 2; r0 = 0x10Bu;
L_808BDEA: cyc -= 2; r14 = 0x80A1DEEu;
L_808BDEC: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x808BDEFu; pc = t & ~1u; goto out; }
L_808BDEE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BDF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7532(void)
{
    REGS();
    switch (pc) {
    case 0x808BDF8u: goto L_808BDF8;
    case 0x808BDFAu: goto L_808BDFA;
    case 0x808BDFCu: goto L_808BDFC;
    case 0x808BDFEu: goto L_808BDFE;
    case 0x808BE00u: goto L_808BE00;
    case 0x808BE02u: goto L_808BE02;
    case 0x808BE04u: goto L_808BE04;
    case 0x808BE06u: goto L_808BE06;
    case 0x808BE08u: goto L_808BE08;
    case 0x808BE0Au: goto L_808BE0A;
    case 0x808BE0Cu: goto L_808BE0C;
    case 0x808BE0Eu: goto L_808BE0E;
    case 0x808BE10u: goto L_808BE10;
    case 0x808BE12u: goto L_808BE12;
    case 0x808BE14u: goto L_808BE14;
    case 0x808BE16u: goto L_808BE16;
    case 0x808BE18u: goto L_808BE18;
    case 0x808BE1Au: goto L_808BE1A;
    case 0x808BE1Cu: goto L_808BE1C;
    case 0x808BE1Eu: goto L_808BE1E;
    case 0x808BE20u: goto L_808BE20;
    case 0x808BE22u: goto L_808BE22;
    case 0x808BE24u: goto L_808BE24;
    case 0x808BE26u: goto L_808BE26;
    case 0x808BE28u: goto L_808BE28;
    case 0x808BE2Au: goto L_808BE2A;
    case 0x808BE2Cu: goto L_808BE2C;
    case 0x808BE2Eu: goto L_808BE2E;
    case 0x808BE30u: goto L_808BE30;
    case 0x808BE32u: goto L_808BE32;
    case 0x808BE34u: goto L_808BE34;
    case 0x808BE36u: goto L_808BE36;
    case 0x808BE38u: goto L_808BE38;
    case 0x808BE3Au: goto L_808BE3A;
    case 0x808BE3Cu: goto L_808BE3C;
    case 0x808BE3Eu: goto L_808BE3E;
    case 0x808BE40u: goto L_808BE40;
    case 0x808BE42u: goto L_808BE42;
    case 0x808BE44u: goto L_808BE44;
    case 0x808BE46u: goto L_808BE46;
    case 0x808BE48u: goto L_808BE48;
    case 0x808BE4Au: goto L_808BE4A;
    case 0x808BE4Cu: goto L_808BE4C;
    case 0x808BE4Eu: goto L_808BE4E;
    case 0x808BE50u: goto L_808BE50;
    case 0x808BE52u: goto L_808BE52;
    case 0x808BE54u: goto L_808BE54;
    case 0x808BE56u: goto L_808BE56;
    case 0x808BE58u: goto L_808BE58;
    case 0x808BE5Au: goto L_808BE5A;
    case 0x808BE5Cu: goto L_808BE5C;
    case 0x808BE5Eu: goto L_808BE5E;
    case 0x808BE60u: goto L_808BE60;
    case 0x808BE62u: goto L_808BE62;
    default: goto bad;
    }
L_808BDF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808BDFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BDFC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_808BDFE: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BE00: cyc -= 2; CMP(r0, 0x0u);
L_808BE02: cyc -= 2; if (fz) goto L_808BE08;
L_808BE04: cyc -= 2; CMP(r0, 0x2u);
L_808BE06: cyc -= 2; if (!fz) { pc = 0x808BE68u; goto out; }
L_808BE08: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808BE0A: cyc -= 2; ADDS(r6, r6, 0x74u);
L_808BE0C: cyc -= 2; r0 = ldr16(r6 + 0);
L_808BE0E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808BE10: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808BE12: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808BE14: cyc -= 2; r1 = rd8(r5 + 0);
L_808BE16: cyc -= 2; r14 = 0x7FFFE1Au;
L_808BE18: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x808BE1Bu; pc = t & ~1u; goto out; }
L_808BE1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BE1C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_808BE1E: cyc -= 2; w16(r1 + 0, r0);
L_808BE20: cyc -= 2; r0 = ldr16(r6 + 0);
L_808BE22: cyc -= 2; r1 = rd8(r5 + 0);
L_808BE24: cyc -= 2; r14 = 0x7FFFE28u;
L_808BE26: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x808BE29u; pc = t & ~1u; goto out; }
L_808BE28: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BE2A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_808BE2C: cyc -= 2; w16(r1 + 0, r0);
L_808BE2E: cyc -= 2; r0 = ldr16(r6 + 0);
L_808BE30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808BE32: cyc -= 2; r1 = rd8(r5 + 0);
L_808BE34: cyc -= 2; r14 = 0x7FFFE38u;
L_808BE36: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x808BE39u; pc = t & ~1u; goto out; }
L_808BE38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BE3A: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_808BE3C: cyc -= 2; w16(r1 + 0, r0);
L_808BE3E: cyc -= 2; r4 = 0x4022u;
L_808BE40: cyc -= 2; r1 = ldr16(r6 + 0);
L_808BE42: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808BE44: cyc -= 2; r2 = rd8(r5 + 0);
L_808BE46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BE48: cyc -= 2; r14 = 0x7FFFE4Cu;
L_808BE4A: cyc -= 2; { u32 t = r14 + 858; r14 = 0x808BE4Du; pc = t & ~1u; goto out; }
L_808BE4C: cyc -= 2; r1 = ldr16(r6 + 0);
L_808BE4E: cyc -= 2; r2 = rd8(r5 + 0);
L_808BE50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BE52: cyc -= 2; r14 = 0x7FFFE56u;
L_808BE54: cyc -= 2; { u32 t = r14 + 848; r14 = 0x808BE57u; pc = t & ~1u; goto out; }
L_808BE56: cyc -= 2; r1 = ldr16(r6 + 0);
L_808BE58: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808BE5A: cyc -= 2; r2 = rd8(r5 + 0);
L_808BE5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BE5E: cyc -= 2; r14 = 0x7FFFE62u;
L_808BE60: cyc -= 2; { u32 t = r14 + 836; r14 = 0x808BE63u; pc = t & ~1u; goto out; }
L_808BE62: cyc -= 2; { pc = 0x808BEC2u; goto out; }
    pc = 0x808BE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7533(void)
{
    REGS();
    switch (pc) {
    case 0x808BE68u: goto L_808BE68;
    case 0x808BE6Au: goto L_808BE6A;
    case 0x808BE6Cu: goto L_808BE6C;
    case 0x808BE6Eu: goto L_808BE6E;
    case 0x808BE70u: goto L_808BE70;
    case 0x808BE72u: goto L_808BE72;
    case 0x808BE74u: goto L_808BE74;
    case 0x808BE76u: goto L_808BE76;
    case 0x808BE78u: goto L_808BE78;
    case 0x808BE7Au: goto L_808BE7A;
    case 0x808BE7Cu: goto L_808BE7C;
    case 0x808BE7Eu: goto L_808BE7E;
    case 0x808BE80u: goto L_808BE80;
    case 0x808BE82u: goto L_808BE82;
    case 0x808BE84u: goto L_808BE84;
    case 0x808BE86u: goto L_808BE86;
    case 0x808BE88u: goto L_808BE88;
    case 0x808BE8Au: goto L_808BE8A;
    case 0x808BE8Cu: goto L_808BE8C;
    case 0x808BE8Eu: goto L_808BE8E;
    case 0x808BE90u: goto L_808BE90;
    case 0x808BE92u: goto L_808BE92;
    case 0x808BE94u: goto L_808BE94;
    case 0x808BE96u: goto L_808BE96;
    case 0x808BE98u: goto L_808BE98;
    case 0x808BE9Au: goto L_808BE9A;
    case 0x808BE9Cu: goto L_808BE9C;
    case 0x808BE9Eu: goto L_808BE9E;
    case 0x808BEA0u: goto L_808BEA0;
    case 0x808BEA2u: goto L_808BEA2;
    case 0x808BEA4u: goto L_808BEA4;
    case 0x808BEA6u: goto L_808BEA6;
    case 0x808BEA8u: goto L_808BEA8;
    case 0x808BEAAu: goto L_808BEAA;
    case 0x808BEACu: goto L_808BEAC;
    case 0x808BEAEu: goto L_808BEAE;
    case 0x808BEB0u: goto L_808BEB0;
    case 0x808BEB2u: goto L_808BEB2;
    case 0x808BEB4u: goto L_808BEB4;
    case 0x808BEB6u: goto L_808BEB6;
    case 0x808BEB8u: goto L_808BEB8;
    case 0x808BEBAu: goto L_808BEBA;
    case 0x808BEBCu: goto L_808BEBC;
    case 0x808BEBEu: goto L_808BEBE;
    case 0x808BEC0u: goto L_808BEC0;
    case 0x808BEC2u: goto L_808BEC2;
    default: goto bad;
    }
L_808BE68: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808BE6A: cyc -= 2; ADDS(r6, r6, 0x74u);
L_808BE6C: cyc -= 2; r0 = ldr16(r6 + 0);
L_808BE6E: cyc -= 2; SUBS(r0, r0, 0x40u);
L_808BE70: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808BE72: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808BE74: cyc -= 2; r1 = rd8(r5 + 0);
L_808BE76: cyc -= 2; r14 = 0x7FFFE7Au;
L_808BE78: cyc -= 2; { u32 t = r14 + 936; r14 = 0x808BE7Bu; pc = t & ~1u; goto out; }
L_808BE7A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BE7C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_808BE7E: cyc -= 2; w16(r1 + 0, r0);
L_808BE80: cyc -= 2; r0 = ldr16(r6 + 0);
L_808BE82: cyc -= 2; r1 = rd8(r5 + 0);
L_808BE84: cyc -= 2; r14 = 0x7FFFE88u;
L_808BE86: cyc -= 2; { u32 t = r14 + 922; r14 = 0x808BE89u; pc = t & ~1u; goto out; }
L_808BE88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BE8A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_808BE8C: cyc -= 2; w16(r1 + 0, r0);
L_808BE8E: cyc -= 2; r0 = ldr16(r6 + 0);
L_808BE90: cyc -= 2; ADDS(r0, r0, 0x40u);
L_808BE92: cyc -= 2; r1 = rd8(r5 + 0);
L_808BE94: cyc -= 2; r14 = 0x7FFFE98u;
L_808BE96: cyc -= 2; { u32 t = r14 + 906; r14 = 0x808BE99u; pc = t & ~1u; goto out; }
L_808BE98: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808BE9A: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_808BE9C: cyc -= 2; w16(r1 + 0, r0);
L_808BE9E: cyc -= 2; r4 = 0x4022u;
L_808BEA0: cyc -= 2; r1 = ldr16(r6 + 0);
L_808BEA2: cyc -= 2; SUBS(r1, r1, 0x40u);
L_808BEA4: cyc -= 2; r2 = rd8(r5 + 0);
L_808BEA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BEA8: cyc -= 2; r14 = 0x7FFFEACu;
L_808BEAA: cyc -= 2; { u32 t = r14 + 762; r14 = 0x808BEADu; pc = t & ~1u; goto out; }
L_808BEAC: cyc -= 2; r1 = ldr16(r6 + 0);
L_808BEAE: cyc -= 2; r2 = rd8(r5 + 0);
L_808BEB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BEB2: cyc -= 2; r14 = 0x7FFFEB6u;
L_808BEB4: cyc -= 2; { u32 t = r14 + 752; r14 = 0x808BEB7u; pc = t & ~1u; goto out; }
L_808BEB6: cyc -= 2; r1 = ldr16(r6 + 0);
L_808BEB8: cyc -= 2; ADDS(r1, r1, 0x40u);
L_808BEBA: cyc -= 2; r2 = rd8(r5 + 0);
L_808BEBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808BEBE: cyc -= 2; r14 = 0x7FFFEC2u;
L_808BEC0: cyc -= 2; { u32 t = r14 + 740; r14 = 0x808BEC3u; pc = t & ~1u; goto out; }
L_808BEC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BEC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7534(void)
{
    REGS();
    switch (pc) {
    case 0x808BEC8u: goto L_808BEC8;
    case 0x808BECAu: goto L_808BECA;
    case 0x808BECCu: goto L_808BECC;
    case 0x808BECEu: goto L_808BECE;
    case 0x808BED0u: goto L_808BED0;
    case 0x808BED2u: goto L_808BED2;
    case 0x808BED4u: goto L_808BED4;
    case 0x808BED6u: goto L_808BED6;
    case 0x808BED8u: goto L_808BED8;
    case 0x808BEDAu: goto L_808BEDA;
    case 0x808BEDCu: goto L_808BEDC;
    case 0x808BEDEu: goto L_808BEDE;
    case 0x808BEE0u: goto L_808BEE0;
    case 0x808BEE2u: goto L_808BEE2;
    case 0x808BEE4u: goto L_808BEE4;
    case 0x808BEE6u: goto L_808BEE6;
    case 0x808BEE8u: goto L_808BEE8;
    case 0x808BEEAu: goto L_808BEEA;
    case 0x808BEECu: goto L_808BEEC;
    case 0x808BEEEu: goto L_808BEEE;
    case 0x808BEF0u: goto L_808BEF0;
    case 0x808BEF2u: goto L_808BEF2;
    case 0x808BEF4u: goto L_808BEF4;
    case 0x808BEF6u: goto L_808BEF6;
    case 0x808BEF8u: goto L_808BEF8;
    case 0x808BEFAu: goto L_808BEFA;
    case 0x808BEFCu: goto L_808BEFC;
    case 0x808BEFEu: goto L_808BEFE;
    case 0x808BF00u: goto L_808BF00;
    case 0x808BF02u: goto L_808BF02;
    case 0x808BF04u: goto L_808BF04;
    case 0x808BF06u: goto L_808BF06;
    case 0x808BF08u: goto L_808BF08;
    case 0x808BF0Au: goto L_808BF0A;
    case 0x808BF0Cu: goto L_808BF0C;
    case 0x808BF0Eu: goto L_808BF0E;
    case 0x808BF10u: goto L_808BF10;
    case 0x808BF12u: goto L_808BF12;
    case 0x808BF14u: goto L_808BF14;
    case 0x808BF16u: goto L_808BF16;
    case 0x808BF18u: goto L_808BF18;
    case 0x808BF1Au: goto L_808BF1A;
    case 0x808BF1Cu: goto L_808BF1C;
    case 0x808BF1Eu: goto L_808BF1E;
    case 0x808BF20u: goto L_808BF20;
    case 0x808BF22u: goto L_808BF22;
    case 0x808BF24u: goto L_808BF24;
    case 0x808BF26u: goto L_808BF26;
    case 0x808BF28u: goto L_808BF28;
    case 0x808BF2Au: goto L_808BF2A;
    case 0x808BF2Cu: goto L_808BF2C;
    case 0x808BF2Eu: goto L_808BF2E;
    case 0x808BF30u: goto L_808BF30;
    case 0x808BF32u: goto L_808BF32;
    case 0x808BF34u: goto L_808BF34;
    case 0x808BF36u: goto L_808BF36;
    case 0x808BF38u: goto L_808BF38;
    case 0x808BF3Au: goto L_808BF3A;
    case 0x808BF3Cu: goto L_808BF3C;
    case 0x808BF3Eu: goto L_808BF3E;
    case 0x808BF40u: goto L_808BF40;
    case 0x808BF42u: goto L_808BF42;
    case 0x808BF44u: goto L_808BF44;
    case 0x808BF46u: goto L_808BF46;
    default: goto bad;
    }
L_808BEC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808BECA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808BECC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_808BECE: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BED0: cyc -= 2; CMP(r0, 0x0u);
L_808BED2: cyc -= 2; if (fz) goto L_808BED8;
L_808BED4: cyc -= 2; CMP(r0, 0x2u);
L_808BED6: cyc -= 2; if (!fz) goto L_808BF10;
L_808BED8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808BEDA: cyc -= 2; ADDS(r0, r0, 0x78u);
L_808BEDC: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BEDE: cyc -= 2; ADDS(r5, r6, 0x0u);
L_808BEE0: cyc -= 2; ADDS(r5, r5, 0x74u);
L_808BEE2: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BEE4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808BEE6: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808BEE8: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808BEEA: cyc -= 2; r2 = rd8(r4 + 0);
L_808BEEC: cyc -= 2; r14 = 0x7FFFEF0u;
L_808BEEE: cyc -= 2; { u32 t = r14 + 694; r14 = 0x808BEF1u; pc = t & ~1u; goto out; }
L_808BEF0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808BEF2: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808BEF4: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BEF6: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BEF8: cyc -= 2; r2 = rd8(r4 + 0);
L_808BEFA: cyc -= 2; r14 = 0x7FFFEFEu;
L_808BEFC: cyc -= 2; { u32 t = r14 + 680; r14 = 0x808BEFFu; pc = t & ~1u; goto out; }
L_808BEFE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808BF00: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808BF02: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BF04: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BF06: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808BF08: cyc -= 2; r2 = rd8(r4 + 0);
L_808BF0A: cyc -= 2; r14 = 0x7FFFF0Eu;
L_808BF0C: cyc -= 2; { u32 t = r14 + 664; r14 = 0x808BF0Fu; pc = t & ~1u; goto out; }
L_808BF0E: cyc -= 2; goto L_808BF46;
L_808BF10: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808BF12: cyc -= 2; ADDS(r0, r0, 0x78u);
L_808BF14: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BF16: cyc -= 2; ADDS(r5, r6, 0x0u);
L_808BF18: cyc -= 2; ADDS(r5, r5, 0x74u);
L_808BF1A: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BF1C: cyc -= 2; SUBS(r1, r1, 0x40u);
L_808BF1E: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808BF20: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808BF22: cyc -= 2; r2 = rd8(r4 + 0);
L_808BF24: cyc -= 2; r14 = 0x7FFFF28u;
L_808BF26: cyc -= 2; { u32 t = r14 + 638; r14 = 0x808BF29u; pc = t & ~1u; goto out; }
L_808BF28: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808BF2A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808BF2C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BF2E: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BF30: cyc -= 2; r2 = rd8(r4 + 0);
L_808BF32: cyc -= 2; r14 = 0x7FFFF36u;
L_808BF34: cyc -= 2; { u32 t = r14 + 624; r14 = 0x808BF37u; pc = t & ~1u; goto out; }
L_808BF36: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808BF38: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808BF3A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808BF3C: cyc -= 2; r1 = ldr16(r5 + 0);
L_808BF3E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_808BF40: cyc -= 2; r2 = rd8(r4 + 0);
L_808BF42: cyc -= 2; r14 = 0x7FFFF46u;
L_808BF44: cyc -= 2; { u32 t = r14 + 608; r14 = 0x808BF47u; pc = t & ~1u; goto out; }
L_808BF46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BF48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7535(void)
{
    REGS();
    switch (pc) {
    case 0x808BF48u: goto L_808BF48;
    case 0x808BF4Au: goto L_808BF4A;
    case 0x808BF4Cu: goto L_808BF4C;
    case 0x808BF4Eu: goto L_808BF4E;
    case 0x808BF50u: goto L_808BF50;
    case 0x808BF52u: goto L_808BF52;
    case 0x808BF54u: goto L_808BF54;
    case 0x808BF56u: goto L_808BF56;
    case 0x808BF58u: goto L_808BF58;
    case 0x808BF5Au: goto L_808BF5A;
    case 0x808BF5Cu: goto L_808BF5C;
    case 0x808BF5Eu: goto L_808BF5E;
    case 0x808BF60u: goto L_808BF60;
    default: goto bad;
    }
L_808BF48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808BF4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808BF4C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808BF4E: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_808BF50: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808BF52: cyc -= 2; r14 = 0x80A1F56u;
L_808BF54: cyc -= 2; { u32 t = r14 + 550; r14 = 0x808BF57u; pc = t & ~1u; goto out; }
L_808BF56: cyc -= 2; CMP(r0, 0x0u);
L_808BF58: cyc -= 2; if (fz) { pc = 0x808BF68u; goto out; }
L_808BF5A: cyc -= 2; w32(r0 + 80, r4);
L_808BF5C: cyc -= 2; r1 = 0x2036BB8u;
L_808BF5E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808BF60: cyc -= 2; { pc = 0x808BF6Cu; goto out; }
    pc = 0x808BF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7536(void)
{
    REGS();
    switch (pc) {
    case 0x808BF68u: goto L_808BF68;
    case 0x808BF6Au: goto L_808BF6A;
    case 0x808BF6Cu: goto L_808BF6C;
    case 0x808BF6Eu: goto L_808BF6E;
    default: goto bad;
    }
L_808BF68: cyc -= 2; r1 = 0x2036BB8u;
L_808BF6A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BF6C: cyc -= 2; w32(r1 + 0, r0);
L_808BF6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BF70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7537(void)
{
    REGS();
    switch (pc) {
    case 0x808BF74u: goto L_808BF74;
    case 0x808BF76u: goto L_808BF76;
    case 0x808BF78u: goto L_808BF78;
    default: goto bad;
    }
L_808BF74: cyc -= 2; r0 = 0x2036BB8u;
L_808BF76: cyc -= 2; r0 = ldr32(r0 + 0);
L_808BF78: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808BF7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7538(void)
{
    REGS();
    switch (pc) {
    case 0x808BF80u: goto L_808BF80;
    case 0x808BF82u: goto L_808BF82;
    case 0x808BF84u: goto L_808BF84;
    case 0x808BF86u: goto L_808BF86;
    case 0x808BF88u: goto L_808BF88;
    case 0x808BF8Au: goto L_808BF8A;
    case 0x808BF8Cu: goto L_808BF8C;
    default: goto bad;
    }
L_808BF80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808BF82: cyc -= 2; r14 = 0x801DF86u;
L_808BF84: cyc -= 2; { u32 t = r14 + 438; r14 = 0x808BF87u; pc = t & ~1u; goto out; }
L_808BF86: cyc -= 2; r1 = 0x2036BB8u;
L_808BF88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BF8A: cyc -= 2; w32(r1 + 0, r0);
L_808BF8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7539(void)
{
    REGS();
    switch (pc) {
    case 0x808BF94u: goto L_808BF94;
    case 0x808BF96u: goto L_808BF96;
    case 0x808BF98u: goto L_808BF98;
    case 0x808BF9Au: goto L_808BF9A;
    case 0x808BF9Cu: goto L_808BF9C;
    case 0x808BF9Eu: goto L_808BF9E;
    case 0x808BFA0u: goto L_808BFA0;
    case 0x808BFA2u: goto L_808BFA2;
    case 0x808BFA4u: goto L_808BFA4;
    case 0x808BFA6u: goto L_808BFA6;
    case 0x808BFA8u: goto L_808BFA8;
    case 0x808BFAAu: goto L_808BFAA;
    case 0x808BFACu: goto L_808BFAC;
    case 0x808BFAEu: goto L_808BFAE;
    default: goto bad;
    }
L_808BF94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808BF96: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808BF98: cyc -= 2; r0 = rd8(r2 + 10);
L_808BF9A: cyc -= 2; CMP(r0, 0x0u);
L_808BF9C: cyc -= 2; if (!fz) { pc = 0x808BFB4u; goto out; }
L_808BF9E: cyc -= 2; r0 = 0x8120D80u;
L_808BFA0: cyc -= 2; r1 = rd8(r2 + 12);
L_808BFA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808BFA4: cyc -= 2; ADDS(r1, r1, r0);
L_808BFA6: cyc -= 2; r1 = ldr32(r1 + 0);
L_808BFA8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808BFAA: cyc -= 2; r14 = 0x7FFFFAEu;
L_808BFAC: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x808BFAFu; pc = t & ~1u; goto out; }
L_808BFAE: cyc -= 2; { pc = 0x808BFC4u; goto out; }
    pc = 0x808BFB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7540(void)
{
    REGS();
    switch (pc) {
    case 0x808BFB4u: goto L_808BFB4;
    case 0x808BFB6u: goto L_808BFB6;
    case 0x808BFB8u: goto L_808BFB8;
    case 0x808BFBAu: goto L_808BFBA;
    case 0x808BFBCu: goto L_808BFBC;
    case 0x808BFBEu: goto L_808BFBE;
    case 0x808BFC0u: goto L_808BFC0;
    case 0x808BFC2u: goto L_808BFC2;
    case 0x808BFC4u: goto L_808BFC4;
    default: goto bad;
    }
L_808BFB4: cyc -= 2; r0 = 0x8120D88u;
L_808BFB6: cyc -= 2; r1 = rd8(r2 + 12);
L_808BFB8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808BFBA: cyc -= 2; ADDS(r1, r1, r0);
L_808BFBC: cyc -= 2; r1 = ldr32(r1 + 0);
L_808BFBE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808BFC0: cyc -= 2; r14 = 0x7FFFFC4u;
L_808BFC2: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x808BFC5u; pc = t & ~1u; goto out; }
L_808BFC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7541(void)
{
    REGS();
    switch (pc) {
    case 0x808BFCCu: goto L_808BFCC;
    case 0x808BFCEu: goto L_808BFCE;
    case 0x808BFD0u: goto L_808BFD0;
    case 0x808BFD2u: goto L_808BFD2;
    case 0x808BFD4u: goto L_808BFD4;
    case 0x808BFD6u: goto L_808BFD6;
    case 0x808BFD8u: goto L_808BFD8;
    case 0x808BFDAu: goto L_808BFDA;
    case 0x808BFDCu: goto L_808BFDC;
    case 0x808BFDEu: goto L_808BFDE;
    case 0x808BFE0u: goto L_808BFE0;
    case 0x808BFE2u: goto L_808BFE2;
    case 0x808BFE4u: goto L_808BFE4;
    case 0x808BFE6u: goto L_808BFE6;
    case 0x808BFE8u: goto L_808BFE8;
    case 0x808BFEAu: goto L_808BFEA;
    case 0x808BFECu: goto L_808BFEC;
    case 0x808BFEEu: goto L_808BFEE;
    case 0x808BFF0u: goto L_808BFF0;
    case 0x808BFF2u: goto L_808BFF2;
    case 0x808BFF4u: goto L_808BFF4;
    case 0x808BFF6u: goto L_808BFF6;
    case 0x808BFF8u: goto L_808BFF8;
    case 0x808BFFAu: goto L_808BFFA;
    case 0x808BFFCu: goto L_808BFFC;
    case 0x808BFFEu: goto L_808BFFE;
    case 0x808C000u: goto L_808C000;
    case 0x808C002u: goto L_808C002;
    case 0x808C004u: goto L_808C004;
    case 0x808C006u: goto L_808C006;
    case 0x808C008u: goto L_808C008;
    case 0x808C00Au: goto L_808C00A;
    case 0x808C00Cu: goto L_808C00C;
    case 0x808C00Eu: goto L_808C00E;
    case 0x808C010u: goto L_808C010;
    case 0x808C012u: goto L_808C012;
    case 0x808C014u: goto L_808C014;
    case 0x808C016u: goto L_808C016;
    case 0x808C018u: goto L_808C018;
    case 0x808C01Au: goto L_808C01A;
    case 0x808C01Cu: goto L_808C01C;
    case 0x808C01Eu: goto L_808C01E;
    case 0x808C020u: goto L_808C020;
    case 0x808C022u: goto L_808C022;
    case 0x808C024u: goto L_808C024;
    case 0x808C026u: goto L_808C026;
    case 0x808C028u: goto L_808C028;
    case 0x808C02Au: goto L_808C02A;
    case 0x808C02Cu: goto L_808C02C;
    case 0x808C02Eu: goto L_808C02E;
    case 0x808C030u: goto L_808C030;
    case 0x808C032u: goto L_808C032;
    case 0x808C034u: goto L_808C034;
    case 0x808C036u: goto L_808C036;
    case 0x808C038u: goto L_808C038;
    case 0x808C03Au: goto L_808C03A;
    default: goto bad;
    }
L_808BFCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808BFCE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808BFD0: cyc -= 2; r1 = rd8(r5 + 11);
L_808BFD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808BFD4: cyc -= 2; ADDS(r0, r0, r1);
L_808BFD6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808BFD8: cyc -= 2; r1 = 0x8120D30u;
L_808BFDA: cyc -= 2; ADDS(r4, r0, r1);
L_808BFDC: cyc -= 2; r0 = ldr16(r4 + 4);
L_808BFDE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808BFE0: cyc -= 2; ADDS(r1, r1, 0x86u);
L_808BFE2: cyc -= 2; w16(r1 + 0, r0);
L_808BFE4: cyc -= 2; r0 = ldr16(r4 + 6);
L_808BFE6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808BFE8: cyc -= 2; w8(r1 + 0, r0);
L_808BFEA: cyc -= 2; r1 = ldr16(r4 + 8);
L_808BFEC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808BFEE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_808BFF0: cyc -= 2; w8(r0 + 0, r1);
L_808BFF2: cyc -= 2; r0 = ldr16(r4 + 10);
L_808BFF4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808BFF6: cyc -= 2; ADDS(r1, r1, 0x83u);
L_808BFF8: cyc -= 2; w8(r1 + 0, r0);
L_808BFFA: cyc -= 2; r0 = ldr16(r4 + 12);
L_808BFFC: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808BFFE: cyc -= 2; w8(r1 + 0, r0);
L_808C000: cyc -= 2; r0 = ldr16(r4 + 14);
L_808C002: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808C004: cyc -= 2; w8(r1 + 0, r0);
L_808C006: cyc -= 2; r0 = 0x3000F50u;
L_808C008: cyc -= 2; ADDS(r0, r0, 0x60u);
L_808C00A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808C00C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808C00E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808C010: cyc -= 2; r0 &= r1; NZ(r0);
L_808C012: cyc -= 2; r1 = ldr16(r4 + 16);
L_808C014: cyc -= 2; r0 |= r1; NZ(r0);
L_808C016: cyc -= 2; r1 = ldr16(r4 + 18);
L_808C018: cyc -= 2; r14 = 0x801E01Cu;
L_808C01A: cyc -= 2; { u32 t = r14 + 468; r14 = 0x808C01Du; pc = t & ~1u; goto out; }
L_808C01C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C01E: cyc -= 2; w8(r5 + 12, r0);
L_808C020: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808C022: cyc -= 2; r14 = 0x808C026u;
L_808C024: cyc -= 2; { u32 t = r14 + 30; r14 = 0x808C027u; pc = t & ~1u; goto out; }
L_808C026: cyc -= 2; r2 = ldr16(r4 + 0);
L_808C028: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_808C02A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808C02C: cyc -= 2; r14 = 0x80A2030u;
L_808C02E: cyc -= 2; { u32 t = r14 + 332; r14 = 0x808C031u; pc = t & ~1u; goto out; }
L_808C030: cyc -= 2; CMP(r0, 0x0u);
L_808C032: cyc -= 2; if (fz) goto L_808C03A;
L_808C034: cyc -= 2; r1 = ldr16(r4 + 2);
L_808C036: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808C038: cyc -= 2; w16(r0 + 0, r1);
L_808C03A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C03Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7542(void)
{
    REGS();
    switch (pc) {
    case 0x808C044u: goto L_808C044;
    case 0x808C046u: goto L_808C046;
    case 0x808C048u: goto L_808C048;
    case 0x808C04Au: goto L_808C04A;
    case 0x808C04Cu: goto L_808C04C;
    case 0x808C04Eu: goto L_808C04E;
    case 0x808C050u: goto L_808C050;
    case 0x808C052u: goto L_808C052;
    case 0x808C054u: goto L_808C054;
    case 0x808C056u: goto L_808C056;
    case 0x808C058u: goto L_808C058;
    case 0x808C05Au: goto L_808C05A;
    case 0x808C05Cu: goto L_808C05C;
    case 0x808C05Eu: goto L_808C05E;
    default: goto bad;
    }
L_808C044: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808C046: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C048: cyc -= 2; r3 = ldr32(r4 + 80);
L_808C04A: cyc -= 2; CMP(r3, 0x0u);
L_808C04C: cyc -= 2; if (fz) { pc = 0x808C064u; goto out; }
L_808C04E: cyc -= 2; r2 = 0x3000BF0u;
L_808C050: cyc -= 2; r0 = ldr16(r3 + 46);
L_808C052: cyc -= 2; r1 = ldr16(r2 + 10);
L_808C054: cyc -= 2; SUBS(r0, r0, r1);
L_808C056: cyc -= 2; w16(r4 + 46, r0);
L_808C058: cyc -= 2; r0 = ldr16(r3 + 50);
L_808C05A: cyc -= 2; r1 = ldr16(r2 + 12);
L_808C05C: cyc -= 2; SUBS(r0, r0, r1);
L_808C05E: cyc -= 2; { pc = 0x808C06Au; goto out; }
    pc = 0x808C060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7543(void)
{
    REGS();
    switch (pc) {
    case 0x808C064u: goto L_808C064;
    case 0x808C066u: goto L_808C066;
    case 0x808C068u: goto L_808C068;
    case 0x808C06Au: goto L_808C06A;
    case 0x808C06Cu: goto L_808C06C;
    case 0x808C06Eu: goto L_808C06E;
    case 0x808C070u: goto L_808C070;
    case 0x808C072u: goto L_808C072;
    case 0x808C074u: goto L_808C074;
    case 0x808C076u: goto L_808C076;
    case 0x808C078u: goto L_808C078;
    case 0x808C07Au: goto L_808C07A;
    case 0x808C07Cu: goto L_808C07C;
    case 0x808C07Eu: goto L_808C07E;
    case 0x808C080u: goto L_808C080;
    case 0x808C082u: goto L_808C082;
    case 0x808C084u: goto L_808C084;
    case 0x808C086u: goto L_808C086;
    case 0x808C088u: goto L_808C088;
    case 0x808C08Au: goto L_808C08A;
    case 0x808C08Cu: goto L_808C08C;
    case 0x808C08Eu: goto L_808C08E;
    case 0x808C090u: goto L_808C090;
    case 0x808C092u: goto L_808C092;
    case 0x808C094u: goto L_808C094;
    case 0x808C096u: goto L_808C096;
    case 0x808C098u: goto L_808C098;
    case 0x808C09Au: goto L_808C09A;
    case 0x808C09Cu: goto L_808C09C;
    case 0x808C09Eu: goto L_808C09E;
    case 0x808C0A0u: goto L_808C0A0;
    case 0x808C0A2u: goto L_808C0A2;
    case 0x808C0A4u: goto L_808C0A4;
    case 0x808C0A6u: goto L_808C0A6;
    case 0x808C0A8u: goto L_808C0A8;
    case 0x808C0AAu: goto L_808C0AA;
    case 0x808C0ACu: goto L_808C0AC;
    case 0x808C0AEu: goto L_808C0AE;
    case 0x808C0B0u: goto L_808C0B0;
    case 0x808C0B2u: goto L_808C0B2;
    case 0x808C0B4u: goto L_808C0B4;
    case 0x808C0B6u: goto L_808C0B6;
    case 0x808C0B8u: goto L_808C0B8;
    case 0x808C0BAu: goto L_808C0BA;
    case 0x808C0BCu: goto L_808C0BC;
    case 0x808C0BEu: goto L_808C0BE;
    case 0x808C0C0u: goto L_808C0C0;
    case 0x808C0C2u: goto L_808C0C2;
    case 0x808C0C4u: goto L_808C0C4;
    case 0x808C0C6u: goto L_808C0C6;
    case 0x808C0C8u: goto L_808C0C8;
    case 0x808C0CAu: goto L_808C0CA;
    case 0x808C0CCu: goto L_808C0CC;
    case 0x808C0CEu: goto L_808C0CE;
    case 0x808C0D0u: goto L_808C0D0;
    case 0x808C0D2u: goto L_808C0D2;
    case 0x808C0D4u: goto L_808C0D4;
    case 0x808C0D6u: goto L_808C0D6;
    case 0x808C0D8u: goto L_808C0D8;
    case 0x808C0DAu: goto L_808C0DA;
    case 0x808C0DCu: goto L_808C0DC;
    case 0x808C0DEu: goto L_808C0DE;
    case 0x808C0E0u: goto L_808C0E0;
    case 0x808C0E2u: goto L_808C0E2;
    case 0x808C0E4u: goto L_808C0E4;
    case 0x808C0E6u: goto L_808C0E6;
    case 0x808C0E8u: goto L_808C0E8;
    case 0x808C0EAu: goto L_808C0EA;
    case 0x808C0ECu: goto L_808C0EC;
    case 0x808C0EEu: goto L_808C0EE;
    case 0x808C0F0u: goto L_808C0F0;
    case 0x808C0F2u: goto L_808C0F2;
    case 0x808C0F4u: goto L_808C0F4;
    case 0x808C0F6u: goto L_808C0F6;
    case 0x808C0F8u: goto L_808C0F8;
    case 0x808C0FAu: goto L_808C0FA;
    case 0x808C0FCu: goto L_808C0FC;
    case 0x808C0FEu: goto L_808C0FE;
    case 0x808C100u: goto L_808C100;
    case 0x808C102u: goto L_808C102;
    case 0x808C104u: goto L_808C104;
    case 0x808C106u: goto L_808C106;
    case 0x808C108u: goto L_808C108;
    case 0x808C10Au: goto L_808C10A;
    case 0x808C10Cu: goto L_808C10C;
    case 0x808C10Eu: goto L_808C10E;
    case 0x808C110u: goto L_808C110;
    case 0x808C112u: goto L_808C112;
    case 0x808C114u: goto L_808C114;
    case 0x808C116u: goto L_808C116;
    case 0x808C118u: goto L_808C118;
    case 0x808C11Au: goto L_808C11A;
    case 0x808C11Cu: goto L_808C11C;
    case 0x808C11Eu: goto L_808C11E;
    case 0x808C120u: goto L_808C120;
    case 0x808C122u: goto L_808C122;
    case 0x808C124u: goto L_808C124;
    case 0x808C126u: goto L_808C126;
    case 0x808C128u: goto L_808C128;
    case 0x808C12Au: goto L_808C12A;
    case 0x808C12Cu: goto L_808C12C;
    case 0x808C12Eu: goto L_808C12E;
    case 0x808C130u: goto L_808C130;
    case 0x808C132u: goto L_808C132;
    default: goto bad;
    }
L_808C064: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808C066: cyc -= 2; w16(r4 + 46, r0);
L_808C068: cyc -= 2; r0 = 0x50u; NZ(r0);
L_808C06A: cyc -= 2; w16(r4 + 50, r0);
L_808C06C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808C06E: cyc -= 2; ADDS(r5, r5, 0x86u);
L_808C070: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808C072: cyc -= 2; r0 = ldrsh(r5 + r1);
L_808C074: cyc -= 2; CMP(r0, 0x0u);
L_808C076: cyc -= 2; if (fn == fv) goto L_808C094;
L_808C078: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808C07A: cyc -= 2; r0 = ldrsh(r4 + r2);
L_808C07C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808C07E: cyc -= 2; r1 = ldrsh(r4 + r3);
L_808C080: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808C082: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C084: cyc -= 2; r14 = 0x801E088u;
L_808C086: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x808C089u; pc = t & ~1u; goto out; }
L_808C088: cyc -= 2; r1 = 0x2036BB8u;
L_808C08A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C08C: cyc -= 2; w32(r1 + 0, r0);
L_808C08E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C090: cyc -= 2; r14 = 0x808C094u;
L_808C092: cyc -= 2; { u32 t = r14 + 164; r14 = 0x808C095u; pc = t & ~1u; goto out; }
L_808C094: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808C096: cyc -= 2; r0 = ldrsh(r5 + r6);
L_808C098: cyc -= 2; r2 = 0xFAu; NZ(r2);
L_808C09A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808C09C: cyc -= 2; CMP(r0, r2);
L_808C09E: cyc -= 2; if (fz || fn != fv) goto L_808C0BA;
L_808C0A0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C0A2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C0A4: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808C0A6: cyc -= 2; r1 = ldrsh(r4 + r3);
L_808C0A8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C0AA: cyc -= 2; r14 = 0x801E0AEu;
L_808C0AC: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x808C0AFu; pc = t & ~1u; goto out; }
L_808C0AE: cyc -= 2; r1 = 0x2036BB8u;
L_808C0B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C0B2: cyc -= 2; w32(r1 + 0, r0);
L_808C0B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C0B6: cyc -= 2; r14 = 0x808C0BAu;
L_808C0B8: cyc -= 2; { u32 t = r14 + 126; r14 = 0x808C0BBu; pc = t & ~1u; goto out; }
L_808C0BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808C0BC: cyc -= 2; ADDS(r1, r1, 0x85u);
L_808C0BE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C0C0: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808C0C2: cyc -= 2; r6 = ldr16(r5 + 0);
L_808C0C4: cyc -= 2; ADDS(r0, r0, r6);
L_808C0C6: cyc -= 2; w16(r5 + 0, r0);
L_808C0C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C0CA: cyc -= 2; ADDS(r0, r0, 0x84u);
L_808C0CC: cyc -= 2; r0 = rd8(r0 + 0);
L_808C0CE: cyc -= 2; r2 = rd8(r1 + 0);
L_808C0D0: cyc -= 2; ADDS(r0, r0, r2);
L_808C0D2: cyc -= 2; w8(r1 + 0, r0);
L_808C0D4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C0D6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808C0D8: cyc -= 2; CMP(r0, 0x10u);
L_808C0DA: cyc -= 2; if (fz || fn != fv) goto L_808C0E0;
L_808C0DC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808C0DE: cyc -= 2; w8(r1 + 0, r0);
L_808C0E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C0E2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808C0E4: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808C0E6: cyc -= 2; SUBS(r2, 0u, r2);
L_808C0E8: cyc -= 2; CMP(r0, r2);
L_808C0EA: cyc -= 2; if (fn == fv) goto L_808C0EE;
L_808C0EC: cyc -= 2; w8(r1 + 0, r2);
L_808C0EE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_808C0F0: cyc -= 2; ADDS(r3, r3, 0x83u);
L_808C0F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808C0F4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_808C0F6: cyc -= 2; r0 = rd8(r1 + 0);
L_808C0F8: cyc -= 2; r6 = rd8(r3 + 0);
L_808C0FA: cyc -= 2; ADDS(r0, r0, r6);
L_808C0FC: cyc -= 2; w8(r3 + 0, r0);
L_808C0FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C100: cyc -= 2; ADDS(r0, r0, 0x81u);
L_808C102: cyc -= 2; r0 = rd8(r0 + 0);
L_808C104: cyc -= 2; r6 = rd8(r1 + 0);
L_808C106: cyc -= 2; ADDS(r0, r0, r6);
L_808C108: cyc -= 2; w8(r1 + 0, r0);
L_808C10A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C10C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808C10E: cyc -= 2; CMP(r0, 0x10u);
L_808C110: cyc -= 2; if (fz || fn != fv) goto L_808C116;
L_808C112: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808C114: cyc -= 2; w8(r1 + 0, r0);
L_808C116: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C118: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808C11A: cyc -= 2; CMP(r0, r2);
L_808C11C: cyc -= 2; if (fn == fv) goto L_808C120;
L_808C11E: cyc -= 2; w8(r1 + 0, r2);
L_808C120: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C122: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C124: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808C126: cyc -= 2; r1 = ldrsh(r4 + r2);
L_808C128: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808C12A: cyc -= 2; r2 = ldrsh(r5 + r4);
L_808C12C: cyc -= 2; r3 = rd8(r3 + 0);
L_808C12E: cyc -= 2; r14 = 0x801E132u;
L_808C130: cyc -= 2; { u32 t = r14 + 930; r14 = 0x808C133u; pc = t & ~1u; goto out; }
L_808C132: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7544(void)
{
    REGS();
    switch (pc) {
    case 0x808C138u: goto L_808C138;
    case 0x808C13Au: goto L_808C13A;
    case 0x808C13Cu: goto L_808C13C;
    case 0x808C13Eu: goto L_808C13E;
    case 0x808C140u: goto L_808C140;
    case 0x808C142u: goto L_808C142;
    case 0x808C144u: goto L_808C144;
    case 0x808C146u: goto L_808C146;
    case 0x808C148u: goto L_808C148;
    case 0x808C14Au: goto L_808C14A;
    default: goto bad;
    }
L_808C138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C13A: cyc -= 2; r0 = 0x3000F50u;
L_808C13C: cyc -= 2; ADDS(r0, r0, 0x66u);
L_808C13E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808C140: cyc -= 2; w16(r0 + 0, r1);
L_808C142: cyc -= 2; r14 = 0x801D146u;
L_808C144: cyc -= 2; { u32 t = r14 + 4086; r14 = 0x808C147u; pc = t & ~1u; goto out; }
L_808C146: cyc -= 2; r14 = 0x805E14Au;
L_808C148: cyc -= 2; { u32 t = r14 + 190; r14 = 0x808C14Bu; pc = t & ~1u; goto out; }
L_808C14A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7545(void)
{
    REGS();
    switch (pc) {
    case 0x808C150u: goto L_808C150;
    case 0x808C152u: goto L_808C152;
    case 0x808C154u: goto L_808C154;
    case 0x808C156u: goto L_808C156;
    case 0x808C158u: goto L_808C158;
    case 0x808C15Au: goto L_808C15A;
    case 0x808C15Cu: goto L_808C15C;
    case 0x808C15Eu: goto L_808C15E;
    case 0x808C160u: goto L_808C160;
    case 0x808C162u: goto L_808C162;
    case 0x808C164u: goto L_808C164;
    case 0x808C166u: goto L_808C166;
    default: goto bad;
    }
L_808C150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C152: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808C154: cyc -= 2; r1 = rd8(r2 + 11);
L_808C156: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808C158: cyc -= 2; r0 &= r1; NZ(r0);
L_808C15A: cyc -= 2; CMP(r0, 0x0u);
L_808C15C: cyc -= 2; if (fz) { pc = 0x808C170u; goto out; }
L_808C15E: cyc -= 2; r1 = 0x3000F50u;
L_808C160: cyc -= 2; ADDS(r3, r1, 0x0u);
L_808C162: cyc -= 2; ADDS(r3, r3, 0x66u);
L_808C164: cyc -= 2; r0 = 0x3FBFu;
L_808C166: cyc -= 2; { pc = 0x808C178u; goto out; }
    pc = 0x808C168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7546(void)
{
    REGS();
    switch (pc) {
    case 0x808C170u: goto L_808C170;
    case 0x808C172u: goto L_808C172;
    case 0x808C174u: goto L_808C174;
    case 0x808C176u: goto L_808C176;
    case 0x808C178u: goto L_808C178;
    case 0x808C17Au: goto L_808C17A;
    case 0x808C17Cu: goto L_808C17C;
    case 0x808C17Eu: goto L_808C17E;
    case 0x808C180u: goto L_808C180;
    case 0x808C182u: goto L_808C182;
    case 0x808C184u: goto L_808C184;
    case 0x808C186u: goto L_808C186;
    case 0x808C188u: goto L_808C188;
    case 0x808C18Au: goto L_808C18A;
    case 0x808C18Cu: goto L_808C18C;
    default: goto bad;
    }
L_808C170: cyc -= 2; r1 = 0x3000F50u;
L_808C172: cyc -= 2; ADDS(r3, r1, 0x0u);
L_808C174: cyc -= 2; ADDS(r3, r3, 0x66u);
L_808C176: cyc -= 2; r0 = 0x3FFFu;
L_808C178: cyc -= 2; w16(r3 + 0, r0);
L_808C17A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_808C17C: cyc -= 2; r1 = rd8(r2 + 11);
L_808C17E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C180: cyc -= 2; r0 &= r1; NZ(r0);
L_808C182: cyc -= 2; CMP(r0, 0x0u);
L_808C184: cyc -= 2; if (fz) { pc = 0x808C198u; goto out; }
L_808C186: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808C188: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_808C18A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C18C: cyc -= 2; { pc = 0x808C19Eu; goto out; }
    pc = 0x808C18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7547(void)
{
    REGS();
    switch (pc) {
    case 0x808C198u: goto L_808C198;
    case 0x808C19Au: goto L_808C19A;
    case 0x808C19Cu: goto L_808C19C;
    case 0x808C19Eu: goto L_808C19E;
    case 0x808C1A0u: goto L_808C1A0;
    case 0x808C1A2u: goto L_808C1A2;
    case 0x808C1A4u: goto L_808C1A4;
    case 0x808C1A6u: goto L_808C1A6;
    case 0x808C1A8u: goto L_808C1A8;
    case 0x808C1AAu: goto L_808C1AA;
    case 0x808C1ACu: goto L_808C1AC;
    default: goto bad;
    }
L_808C198: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808C19A: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_808C19C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808C19E: cyc -= 2; w16(r1 + 0, r0);
L_808C1A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C1A2: cyc -= 2; w8(r2 + 12, r0);
L_808C1A4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808C1A6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808C1A8: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_808C1AA: cyc -= 2; w16(r1 + 0, r0);
L_808C1AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7548(void)
{
    REGS();
    switch (pc) {
    case 0x808C1B0u: goto L_808C1B0;
    case 0x808C1B2u: goto L_808C1B2;
    case 0x808C1B4u: goto L_808C1B4;
    case 0x808C1B6u: goto L_808C1B6;
    case 0x808C1B8u: goto L_808C1B8;
    case 0x808C1BAu: goto L_808C1BA;
    case 0x808C1BCu: goto L_808C1BC;
    case 0x808C1BEu: goto L_808C1BE;
    case 0x808C1C0u: goto L_808C1C0;
    case 0x808C1C2u: goto L_808C1C2;
    case 0x808C1C4u: goto L_808C1C4;
    case 0x808C1C6u: goto L_808C1C6;
    case 0x808C1C8u: goto L_808C1C8;
    case 0x808C1CAu: goto L_808C1CA;
    case 0x808C1CCu: goto L_808C1CC;
    case 0x808C1CEu: goto L_808C1CE;
    case 0x808C1D0u: goto L_808C1D0;
    case 0x808C1D2u: goto L_808C1D2;
    case 0x808C1D4u: goto L_808C1D4;
    case 0x808C1D6u: goto L_808C1D6;
    case 0x808C1D8u: goto L_808C1D8;
    case 0x808C1DAu: goto L_808C1DA;
    case 0x808C1DCu: goto L_808C1DC;
    case 0x808C1DEu: goto L_808C1DE;
    case 0x808C1E0u: goto L_808C1E0;
    case 0x808C1E2u: goto L_808C1E2;
    case 0x808C1E4u: goto L_808C1E4;
    case 0x808C1E6u: goto L_808C1E6;
    case 0x808C1E8u: goto L_808C1E8;
    default: goto bad;
    }
L_808C1B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C1B2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808C1B4: cyc -= 2; ADDS(r2, r3, 0x0u);
L_808C1B6: cyc -= 2; ADDS(r2, r2, 0x68u);
L_808C1B8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808C1BA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_808C1BC: cyc -= 2; r0 = ldr16(r2 + 0);
L_808C1BE: cyc -= 2; r1 = ldr16(r1 + 0);
L_808C1C0: cyc -= 2; SUBS(r0, r0, r1);
L_808C1C2: cyc -= 2; w16(r2 + 0, r0);
L_808C1C4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808C1C6: cyc -= 2; CMP(r0, 0x0u);
L_808C1C8: cyc -= 2; if (fn == fv) goto L_808C1CE;
L_808C1CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C1CC: cyc -= 2; w16(r2 + 0, r0);
L_808C1CE: cyc -= 2; r1 = rd8(r3 + 11);
L_808C1D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C1D2: cyc -= 2; r0 &= r1; NZ(r0);
L_808C1D4: cyc -= 2; CMP(r0, 0x0u);
L_808C1D6: cyc -= 2; if (fz) { pc = 0x808C1F0u; goto out; }
L_808C1D8: cyc -= 2; r0 = 0x3000F50u;
L_808C1DA: cyc -= 2; r1 = ldr16(r2 + 0);
L_808C1DC: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_808C1DE: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_808C1E0: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808C1E2: cyc -= 2; SUBS(r2, r2, r1);
L_808C1E4: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808C1E6: cyc -= 2; w16(r0 + 0, r2);
L_808C1E8: cyc -= 2; { pc = 0x808C1FCu; goto out; }
    pc = 0x808C1EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7549(void)
{
    REGS();
    switch (pc) {
    case 0x808C1F0u: goto L_808C1F0;
    case 0x808C1F2u: goto L_808C1F2;
    case 0x808C1F4u: goto L_808C1F4;
    case 0x808C1F6u: goto L_808C1F6;
    case 0x808C1F8u: goto L_808C1F8;
    case 0x808C1FAu: goto L_808C1FA;
    case 0x808C1FCu: goto L_808C1FC;
    case 0x808C1FEu: goto L_808C1FE;
    case 0x808C200u: goto L_808C200;
    case 0x808C202u: goto L_808C202;
    case 0x808C204u: goto L_808C204;
    case 0x808C206u: goto L_808C206;
    case 0x808C208u: goto L_808C208;
    case 0x808C20Au: goto L_808C20A;
    case 0x808C20Cu: goto L_808C20C;
    default: goto bad;
    }
L_808C1F0: cyc -= 2; r1 = 0x3000F50u;
L_808C1F2: cyc -= 2; r0 = ldr16(r2 + 0);
L_808C1F4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808C1F6: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_808C1F8: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_808C1FA: cyc -= 2; w16(r1 + 0, r0);
L_808C1FC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808C1FE: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808C200: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808C202: cyc -= 2; r0 = ldrsh(r0 + r1);
L_808C204: cyc -= 2; CMP(r0, 0x0u);
L_808C206: cyc -= 2; if (!fz) goto L_808C20C;
L_808C208: cyc -= 2; r14 = 0x805D20Cu;
L_808C20A: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x808C20Du; pc = t & ~1u; goto out; }
L_808C20C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C20Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7550(void)
{
    REGS();
    switch (pc) {
    case 0x808C214u: goto L_808C214;
    case 0x808C216u: goto L_808C216;
    case 0x808C218u: goto L_808C218;
    case 0x808C21Au: goto L_808C21A;
    case 0x808C21Cu: goto L_808C21C;
    case 0x808C21Eu: goto L_808C21E;
    case 0x808C220u: goto L_808C220;
    case 0x808C222u: goto L_808C222;
    case 0x808C224u: goto L_808C224;
    default: goto bad;
    }
L_808C214: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C216: cyc -= 2; r2 = 0x8120DB0u;
L_808C218: cyc -= 2; r1 = rd8(r0 + 12);
L_808C21A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C21C: cyc -= 2; ADDS(r1, r1, r2);
L_808C21E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808C220: cyc -= 2; r14 = 0x8000224u;
L_808C222: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x808C225u; pc = t & ~1u; goto out; }
L_808C224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7551(void)
{
    REGS();
    switch (pc) {
    case 0x808C22Cu: goto L_808C22C;
    case 0x808C22Eu: goto L_808C22E;
    case 0x808C230u: goto L_808C230;
    case 0x808C232u: goto L_808C232;
    case 0x808C234u: goto L_808C234;
    case 0x808C236u: goto L_808C236;
    case 0x808C238u: goto L_808C238;
    case 0x808C23Au: goto L_808C23A;
    case 0x808C23Cu: goto L_808C23C;
    default: goto bad;
    }
L_808C22C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C22E: cyc -= 2; r2 = 0x8120DB8u;
L_808C230: cyc -= 2; r1 = rd8(r0 + 12);
L_808C232: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C234: cyc -= 2; ADDS(r1, r1, r2);
L_808C236: cyc -= 2; r1 = ldr32(r1 + 0);
L_808C238: cyc -= 2; r14 = 0x800023Cu;
L_808C23A: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x808C23Du; pc = t & ~1u; goto out; }
L_808C23C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7552(void)
{
    REGS();
    switch (pc) {
    case 0x808C244u: goto L_808C244;
    case 0x808C246u: goto L_808C246;
    case 0x808C248u: goto L_808C248;
    case 0x808C24Au: goto L_808C24A;
    case 0x808C24Cu: goto L_808C24C;
    case 0x808C24Eu: goto L_808C24E;
    case 0x808C250u: goto L_808C250;
    case 0x808C252u: goto L_808C252;
    case 0x808C254u: goto L_808C254;
    default: goto bad;
    }
L_808C244: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C246: cyc -= 2; r2 = 0x8120DC0u;
L_808C248: cyc -= 2; r1 = rd8(r0 + 12);
L_808C24A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C24C: cyc -= 2; ADDS(r1, r1, r2);
L_808C24E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808C250: cyc -= 2; r14 = 0x8000254u;
L_808C252: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x808C255u; pc = t & ~1u; goto out; }
L_808C254: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7553(void)
{
    REGS();
    switch (pc) {
    case 0x808C25Cu: goto L_808C25C;
    case 0x808C25Eu: goto L_808C25E;
    case 0x808C260u: goto L_808C260;
    case 0x808C262u: goto L_808C262;
    case 0x808C264u: goto L_808C264;
    case 0x808C266u: goto L_808C266;
    case 0x808C268u: goto L_808C268;
    case 0x808C26Au: goto L_808C26A;
    case 0x808C26Cu: goto L_808C26C;
    case 0x808C26Eu: goto L_808C26E;
    case 0x808C270u: goto L_808C270;
    case 0x808C272u: goto L_808C272;
    case 0x808C274u: goto L_808C274;
    case 0x808C276u: goto L_808C276;
    case 0x808C278u: goto L_808C278;
    case 0x808C27Au: goto L_808C27A;
    case 0x808C27Cu: goto L_808C27C;
    case 0x808C27Eu: goto L_808C27E;
    case 0x808C280u: goto L_808C280;
    case 0x808C282u: goto L_808C282;
    case 0x808C284u: goto L_808C284;
    case 0x808C286u: goto L_808C286;
    case 0x808C288u: goto L_808C288;
    case 0x808C28Au: goto L_808C28A;
    case 0x808C28Cu: goto L_808C28C;
    case 0x808C28Eu: goto L_808C28E;
    case 0x808C290u: goto L_808C290;
    case 0x808C292u: goto L_808C292;
    case 0x808C294u: goto L_808C294;
    case 0x808C296u: goto L_808C296;
    case 0x808C298u: goto L_808C298;
    case 0x808C29Au: goto L_808C29A;
    case 0x808C29Cu: goto L_808C29C;
    case 0x808C29Eu: goto L_808C29E;
    case 0x808C2A0u: goto L_808C2A0;
    case 0x808C2A2u: goto L_808C2A2;
    case 0x808C2A4u: goto L_808C2A4;
    case 0x808C2A6u: goto L_808C2A6;
    case 0x808C2A8u: goto L_808C2A8;
    case 0x808C2AAu: goto L_808C2AA;
    case 0x808C2ACu: goto L_808C2AC;
    case 0x808C2AEu: goto L_808C2AE;
    case 0x808C2B0u: goto L_808C2B0;
    case 0x808C2B2u: goto L_808C2B2;
    case 0x808C2B4u: goto L_808C2B4;
    case 0x808C2B6u: goto L_808C2B6;
    case 0x808C2B8u: goto L_808C2B8;
    case 0x808C2BAu: goto L_808C2BA;
    case 0x808C2BCu: goto L_808C2BC;
    case 0x808C2BEu: goto L_808C2BE;
    case 0x808C2C0u: goto L_808C2C0;
    case 0x808C2C2u: goto L_808C2C2;
    case 0x808C2C4u: goto L_808C2C4;
    case 0x808C2C6u: goto L_808C2C6;
    case 0x808C2C8u: goto L_808C2C8;
    case 0x808C2CAu: goto L_808C2CA;
    case 0x808C2CCu: goto L_808C2CC;
    case 0x808C2CEu: goto L_808C2CE;
    case 0x808C2D0u: goto L_808C2D0;
    case 0x808C2D2u: goto L_808C2D2;
    case 0x808C2D4u: goto L_808C2D4;
    case 0x808C2D6u: goto L_808C2D6;
    case 0x808C2D8u: goto L_808C2D8;
    case 0x808C2DAu: goto L_808C2DA;
    case 0x808C2DCu: goto L_808C2DC;
    case 0x808C2DEu: goto L_808C2DE;
    case 0x808C2E0u: goto L_808C2E0;
    case 0x808C2E2u: goto L_808C2E2;
    case 0x808C2E4u: goto L_808C2E4;
    case 0x808C2E6u: goto L_808C2E6;
    case 0x808C2E8u: goto L_808C2E8;
    case 0x808C2EAu: goto L_808C2EA;
    case 0x808C2ECu: goto L_808C2EC;
    case 0x808C2EEu: goto L_808C2EE;
    case 0x808C2F0u: goto L_808C2F0;
    case 0x808C2F2u: goto L_808C2F2;
    case 0x808C2F4u: goto L_808C2F4;
    case 0x808C2F6u: goto L_808C2F6;
    case 0x808C2F8u: goto L_808C2F8;
    case 0x808C2FAu: goto L_808C2FA;
    case 0x808C2FCu: goto L_808C2FC;
    default: goto bad;
    }
L_808C25C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C25E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C260: cyc -= 2; r1 = rd8(r4 + 10);
L_808C262: cyc -= 2; w8(r4 + 30, r1);
L_808C264: cyc -= 2; r0 = rd8(r4 + 9);
L_808C266: cyc -= 2; CMP(r0, 0x76u);
L_808C268: cyc -= 2; if (!fz) goto L_808C27A;
L_808C26A: cyc -= 2; r0 = 0x2032EC0u;
L_808C26C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_808C26E: cyc -= 2; r0 = rd8(r0 + 0);
L_808C270: cyc -= 2; CMP(r0, 0x2u);
L_808C272: cyc -= 2; if (fz) goto L_808C27A;
L_808C274: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C276: cyc -= 2; SUBS(r0, r0, 0x9u);
L_808C278: cyc -= 2; w8(r4 + 10, r0);
L_808C27A: cyc -= 2; r0 = rd8(r4 + 10);
L_808C27C: cyc -= 2; CMP(r0, 0x4u);
L_808C27E: cyc -= 2; if (!fc || fz) goto L_808C28E;
L_808C280: cyc -= 2; r0 = 0x2033A90u;
L_808C282: cyc -= 2; r0 = rd8(r0 + 22);
L_808C284: cyc -= 2; r1 = rd8(r4 + 11);
L_808C286: cyc -= 2; CMP(r0, r1);
L_808C288: cyc -= 2; if (fz) goto L_808C28E;
L_808C28A: cyc -= 2; r14 = 0x805D28Eu;
L_808C28C: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x808C28Fu; pc = t & ~1u; goto out; }
L_808C28E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808C290: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C292: cyc -= 2; w8(r4 + 12, r0);
L_808C294: cyc -= 2; r1 = rd8(r4 + 24);
L_808C296: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808C298: cyc -= 2; r0 &= r1; NZ(r0);
L_808C29A: cyc -= 2; r0 |= r2; NZ(r0);
L_808C29C: cyc -= 2; w8(r4 + 24, r0);
L_808C29E: cyc -= 2; r2 = rd8(r4 + 27);
L_808C2A0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808C2A2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C2A4: cyc -= 2; r0 &= r2; NZ(r0);
L_808C2A6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808C2A8: cyc -= 2; r0 |= r2; NZ(r0);
L_808C2AA: cyc -= 2; w8(r4 + 27, r0);
L_808C2AC: cyc -= 2; r0 = rd8(r4 + 25);
L_808C2AE: cyc -= 2; r1 &= r0; NZ(r1);
L_808C2B0: cyc -= 2; r1 |= r2; NZ(r1);
L_808C2B2: cyc -= 2; w8(r4 + 25, r1);
L_808C2B4: cyc -= 2; r0 = rd8(r4 + 11);
L_808C2B6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_808C2B8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_808C2BA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808C2BC: cyc -= 2; r1 &= r0; NZ(r1);
L_808C2BE: cyc -= 2; r2 = rd8(r3 + 0);
L_808C2C0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808C2C2: cyc -= 2; SUBS(r0, 0u, r0);
L_808C2C4: cyc -= 2; r0 &= r2; NZ(r0);
L_808C2C6: cyc -= 2; r0 |= r1; NZ(r0);
L_808C2C8: cyc -= 2; w8(r3 + 0, r0);
L_808C2CA: cyc -= 2; r0 = rd8(r4 + 9);
L_808C2CC: cyc -= 2; CMP(r0, 0x75u);
L_808C2CE: cyc -= 2; if (fz) goto L_808C2FC;
L_808C2D0: cyc -= 2; r2 = rd8(r4 + 10);
L_808C2D2: cyc -= 2; SUBS(r0, r2, 0x1u);
L_808C2D4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C2D6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808C2D8: cyc -= 2; CMP(r0, 0x2u);
L_808C2DA: cyc -= 2; if (fc && !fz) goto L_808C2FC;
L_808C2DC: cyc -= 2; r0 = rd8(r4 + 25);
L_808C2DE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808C2E0: cyc -= 2; r0 |= r1; NZ(r0);
L_808C2E2: cyc -= 2; w8(r4 + 25, r0);
L_808C2E4: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C2E6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808C2E8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808C2EA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808C2EC: cyc -= 2; CMP(r0, 0x1u);
L_808C2EE: cyc -= 2; if (!fz) goto L_808C2F2;
L_808C2F0: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_808C2F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C2F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808C2F6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C2F8: cyc -= 2; r14 = 0x805E2FCu;
L_808C2FA: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x808C2FDu; pc = t & ~1u; goto out; }
L_808C2FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C2FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7554(void)
{
    REGS();
    switch (pc) {
    case 0x808C308u: goto L_808C308;
    case 0x808C30Au: goto L_808C30A;
    case 0x808C30Cu: goto L_808C30C;
    case 0x808C30Eu: goto L_808C30E;
    case 0x808C310u: goto L_808C310;
    case 0x808C312u: goto L_808C312;
    case 0x808C314u: goto L_808C314;
    case 0x808C316u: goto L_808C316;
    case 0x808C318u: goto L_808C318;
    case 0x808C31Au: goto L_808C31A;
    case 0x808C31Cu: goto L_808C31C;
    case 0x808C31Eu: goto L_808C31E;
    case 0x808C320u: goto L_808C320;
    case 0x808C322u: goto L_808C322;
    case 0x808C324u: goto L_808C324;
    case 0x808C326u: goto L_808C326;
    case 0x808C328u: goto L_808C328;
    case 0x808C32Au: goto L_808C32A;
    case 0x808C32Cu: goto L_808C32C;
    case 0x808C32Eu: goto L_808C32E;
    case 0x808C330u: goto L_808C330;
    case 0x808C332u: goto L_808C332;
    default: goto bad;
    }
L_808C308: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808C30A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C30C: cyc -= 2; r0 = rd8(r4 + 10);
L_808C30E: cyc -= 2; CMP(r0, 0x2u);
L_808C310: cyc -= 2; if (fz) { pc = 0x808C338u; goto out; }
L_808C312: cyc -= 2; CMP(r0, 0x2u);
L_808C314: cyc -= 2; if (!fz && fn == fv) goto L_808C31C;
L_808C316: cyc -= 2; CMP(r0, 0x1u);
L_808C318: cyc -= 2; if (fz) goto L_808C322;
L_808C31A: cyc -= 2; { pc = 0x808C370u; goto out; }
L_808C31C: cyc -= 2; CMP(r0, 0x3u);
L_808C31E: cyc -= 2; if (fz) { pc = 0x808C358u; goto out; }
L_808C320: cyc -= 2; { pc = 0x808C370u; goto out; }
L_808C322: cyc -= 2; r2 = 0x2018EB0u;
L_808C324: cyc -= 2; r0 = rd8(r2 + 24);
L_808C326: cyc -= 2; CMP(r0, 0x0u);
L_808C328: cyc -= 2; if (fz) { pc = 0x808C370u; goto out; }
L_808C32A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C32C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_808C32E: cyc -= 2; w8(r4 + 14, r1);
L_808C330: cyc -= 2; w8(r2 + 24, r0);
L_808C332: cyc -= 2; { pc = 0x808C348u; goto out; }
    pc = 0x808C334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7555(void)
{
    REGS();
    switch (pc) {
    case 0x808C338u: goto L_808C338;
    case 0x808C33Au: goto L_808C33A;
    case 0x808C33Cu: goto L_808C33C;
    case 0x808C33Eu: goto L_808C33E;
    case 0x808C340u: goto L_808C340;
    case 0x808C342u: goto L_808C342;
    case 0x808C344u: goto L_808C344;
    case 0x808C346u: goto L_808C346;
    case 0x808C348u: goto L_808C348;
    case 0x808C34Au: goto L_808C34A;
    case 0x808C34Cu: goto L_808C34C;
    case 0x808C34Eu: goto L_808C34E;
    case 0x808C350u: goto L_808C350;
    default: goto bad;
    }
L_808C338: cyc -= 2; r2 = 0x2018EB0u;
L_808C33A: cyc -= 2; r0 = rd8(r2 + 25);
L_808C33C: cyc -= 2; CMP(r0, 0x0u);
L_808C33E: cyc -= 2; if (fz) { pc = 0x808C370u; goto out; }
L_808C340: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C342: cyc -= 2; r1 = 0x20u; NZ(r1);
L_808C344: cyc -= 2; w8(r4 + 14, r1);
L_808C346: cyc -= 2; w8(r2 + 25, r0);
L_808C348: cyc -= 2; r0 = 0x97u; NZ(r0);
L_808C34A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808C34C: cyc -= 2; r14 = 0x80A2350u;
L_808C34E: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x808C351u; pc = t & ~1u; goto out; }
L_808C350: cyc -= 2; { pc = 0x808C370u; goto out; }
    pc = 0x808C352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7556(void)
{
    REGS();
    switch (pc) {
    case 0x808C358u: goto L_808C358;
    case 0x808C35Au: goto L_808C35A;
    case 0x808C35Cu: goto L_808C35C;
    case 0x808C35Eu: goto L_808C35E;
    case 0x808C360u: goto L_808C360;
    case 0x808C362u: goto L_808C362;
    case 0x808C364u: goto L_808C364;
    case 0x808C366u: goto L_808C366;
    case 0x808C368u: goto L_808C368;
    case 0x808C36Au: goto L_808C36A;
    case 0x808C36Cu: goto L_808C36C;
    case 0x808C36Eu: goto L_808C36E;
    case 0x808C370u: goto L_808C370;
    case 0x808C372u: goto L_808C372;
    case 0x808C374u: goto L_808C374;
    case 0x808C376u: goto L_808C376;
    case 0x808C378u: goto L_808C378;
    case 0x808C37Au: goto L_808C37A;
    case 0x808C37Cu: goto L_808C37C;
    case 0x808C37Eu: goto L_808C37E;
    case 0x808C380u: goto L_808C380;
    case 0x808C382u: goto L_808C382;
    case 0x808C384u: goto L_808C384;
    case 0x808C386u: goto L_808C386;
    case 0x808C388u: goto L_808C388;
    case 0x808C38Au: goto L_808C38A;
    case 0x808C38Cu: goto L_808C38C;
    case 0x808C38Eu: goto L_808C38E;
    case 0x808C390u: goto L_808C390;
    case 0x808C392u: goto L_808C392;
    case 0x808C394u: goto L_808C394;
    case 0x808C396u: goto L_808C396;
    case 0x808C398u: goto L_808C398;
    case 0x808C39Au: goto L_808C39A;
    case 0x808C39Cu: goto L_808C39C;
    case 0x808C39Eu: goto L_808C39E;
    case 0x808C3A0u: goto L_808C3A0;
    case 0x808C3A2u: goto L_808C3A2;
    case 0x808C3A4u: goto L_808C3A4;
    case 0x808C3A6u: goto L_808C3A6;
    case 0x808C3A8u: goto L_808C3A8;
    case 0x808C3AAu: goto L_808C3AA;
    case 0x808C3ACu: goto L_808C3AC;
    case 0x808C3AEu: goto L_808C3AE;
    case 0x808C3B0u: goto L_808C3B0;
    case 0x808C3B2u: goto L_808C3B2;
    default: goto bad;
    }
L_808C358: cyc -= 2; r2 = 0x2018EB0u;
L_808C35A: cyc -= 2; r0 = rd8(r2 + 26);
L_808C35C: cyc -= 2; CMP(r0, 0x0u);
L_808C35E: cyc -= 2; if (fz) goto L_808C370;
L_808C360: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C362: cyc -= 2; r1 = 0x20u; NZ(r1);
L_808C364: cyc -= 2; w8(r4 + 14, r1);
L_808C366: cyc -= 2; w8(r2 + 26, r0);
L_808C368: cyc -= 2; r0 = 0x97u; NZ(r0);
L_808C36A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808C36C: cyc -= 2; r14 = 0x80A2370u;
L_808C36E: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x808C371u; pc = t & ~1u; goto out; }
L_808C370: cyc -= 2; r0 = rd8(r4 + 9);
L_808C372: cyc -= 2; CMP(r0, 0x75u);
L_808C374: cyc -= 2; if (fz) { pc = 0x808C3D8u; goto out; }
L_808C376: cyc -= 2; r1 = rd8(r4 + 10);
L_808C378: cyc -= 2; SUBS(r0, r1, 0x1u);
L_808C37A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C37C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808C37E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808C380: cyc -= 2; CMP(r0, 0x2u);
L_808C382: cyc -= 2; if (fc && !fz) { pc = 0x808C3D8u; goto out; }
L_808C384: cyc -= 2; r1 = rd8(r4 + 14);
L_808C386: cyc -= 2; CMP(r1, 0x0u);
L_808C388: cyc -= 2; if (fz) { pc = 0x808C3D8u; goto out; }
L_808C38A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808C38C: cyc -= 2; w8(r4 + 14, r1);
L_808C38E: cyc -= 2; r0 = rd8(r4 + 15);
L_808C390: cyc -= 2; ADDS(r2, r0, 0x1u);
L_808C392: cyc -= 2; w8(r4 + 15, r2);
L_808C394: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_808C396: cyc -= 2; CMP(r1, 0x0u);
L_808C398: cyc -= 2; if (fz) { pc = 0x808C3BCu; goto out; }
L_808C39A: cyc -= 2; r0 = 0x8120D90u;
L_808C39C: cyc -= 2; r1 = 0xEu; NZ(r1);
L_808C39E: cyc -= 2; r1 &= r2; NZ(r1);
L_808C3A0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808C3A2: cyc -= 2; ADDS(r2, r2, r0);
L_808C3A4: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808C3A6: cyc -= 2; r3 = ldrsh(r2 + r6);
L_808C3A8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808C3AA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808C3AC: cyc -= 2; ADDS(r1, r1, r0);
L_808C3AE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C3B0: cyc -= 2; r2 = ldrsh(r1 + r0);
L_808C3B2: cyc -= 2; { pc = 0x808C3C2u; goto out; }
    pc = 0x808C3B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7557(void)
{
    REGS();
    switch (pc) {
    case 0x808C3BCu: goto L_808C3BC;
    case 0x808C3BEu: goto L_808C3BE;
    case 0x808C3C0u: goto L_808C3C0;
    case 0x808C3C2u: goto L_808C3C2;
    case 0x808C3C4u: goto L_808C3C4;
    case 0x808C3C6u: goto L_808C3C6;
    case 0x808C3C8u: goto L_808C3C8;
    case 0x808C3CAu: goto L_808C3CA;
    case 0x808C3CCu: goto L_808C3CC;
    case 0x808C3CEu: goto L_808C3CE;
    case 0x808C3D0u: goto L_808C3D0;
    case 0x808C3D2u: goto L_808C3D2;
    case 0x808C3D4u: goto L_808C3D4;
    case 0x808C3D6u: goto L_808C3D6;
    case 0x808C3D8u: goto L_808C3D8;
    default: goto bad;
    }
L_808C3BC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808C3BE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808C3C0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_808C3C2: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C3C4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808C3C6: cyc -= 2; CMP(r0, 0x1u);
L_808C3C8: cyc -= 2; if (!fz) goto L_808C3CE;
L_808C3CA: cyc -= 2; SUBS(r3, r3, 0x20u);
L_808C3CC: cyc -= 2; SUBS(r2, r2, 0x20u);
L_808C3CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C3D0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808C3D2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C3D4: cyc -= 2; r14 = 0x805E3D8u;
L_808C3D6: cyc -= 2; { u32 t = r14 + 844; r14 = 0x808C3D9u; pc = t & ~1u; goto out; }
L_808C3D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C3DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7558(void)
{
    REGS();
    switch (pc) {
    case 0x808C3DCu: goto L_808C3DC;
    case 0x808C3DEu: goto L_808C3DE;
    case 0x808C3E0u: goto L_808C3E0;
    case 0x808C3E2u: goto L_808C3E2;
    case 0x808C3E4u: goto L_808C3E4;
    case 0x808C3E6u: goto L_808C3E6;
    case 0x808C3E8u: goto L_808C3E8;
    case 0x808C3EAu: goto L_808C3EA;
    case 0x808C3ECu: goto L_808C3EC;
    default: goto bad;
    }
L_808C3DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C3DE: cyc -= 2; r2 = 0x8120DC8u;
L_808C3E0: cyc -= 2; r1 = rd8(r0 + 10);
L_808C3E2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C3E4: cyc -= 2; ADDS(r1, r1, r2);
L_808C3E6: cyc -= 2; r1 = ldr32(r1 + 0);
L_808C3E8: cyc -= 2; r14 = 0x80003ECu;
L_808C3EA: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x808C3EDu; pc = t & ~1u; goto out; }
L_808C3EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7559(void)
{
    REGS();
    switch (pc) {
    case 0x808C3F4u: goto L_808C3F4;
    case 0x808C3F6u: goto L_808C3F6;
    case 0x808C3F8u: goto L_808C3F8;
    case 0x808C3FAu: goto L_808C3FA;
    case 0x808C3FCu: goto L_808C3FC;
    case 0x808C3FEu: goto L_808C3FE;
    case 0x808C400u: goto L_808C400;
    case 0x808C402u: goto L_808C402;
    case 0x808C404u: goto L_808C404;
    case 0x808C406u: goto L_808C406;
    case 0x808C408u: goto L_808C408;
    case 0x808C40Au: goto L_808C40A;
    case 0x808C40Cu: goto L_808C40C;
    case 0x808C40Eu: goto L_808C40E;
    default: goto bad;
    }
L_808C3F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C3F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C3F8: cyc -= 2; r1 = 0x8120DD0u;
L_808C3FA: cyc -= 2; r0 = rd8(r4 + 12);
L_808C3FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808C3FE: cyc -= 2; ADDS(r0, r0, r1);
L_808C400: cyc -= 2; r1 = ldr32(r0 + 0);
L_808C402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C404: cyc -= 2; r14 = 0x8000408u;
L_808C406: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x808C409u; pc = t & ~1u; goto out; }
L_808C408: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C40A: cyc -= 2; r14 = 0x808C40Eu;
L_808C40C: cyc -= 2; { u32 t = r14 + 134; r14 = 0x808C40Fu; pc = t & ~1u; goto out; }
L_808C40E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7560(void)
{
    REGS();
    switch (pc) {
    case 0x808C414u: goto L_808C414;
    case 0x808C416u: goto L_808C416;
    case 0x808C418u: goto L_808C418;
    case 0x808C41Au: goto L_808C41A;
    case 0x808C41Cu: goto L_808C41C;
    case 0x808C41Eu: goto L_808C41E;
    case 0x808C420u: goto L_808C420;
    case 0x808C422u: goto L_808C422;
    case 0x808C424u: goto L_808C424;
    case 0x808C426u: goto L_808C426;
    case 0x808C428u: goto L_808C428;
    case 0x808C42Au: goto L_808C42A;
    case 0x808C42Cu: goto L_808C42C;
    case 0x808C42Eu: goto L_808C42E;
    case 0x808C430u: goto L_808C430;
    case 0x808C432u: goto L_808C432;
    case 0x808C434u: goto L_808C434;
    case 0x808C436u: goto L_808C436;
    case 0x808C438u: goto L_808C438;
    case 0x808C43Au: goto L_808C43A;
    case 0x808C43Cu: goto L_808C43C;
    case 0x808C43Eu: goto L_808C43E;
    case 0x808C440u: goto L_808C440;
    case 0x808C442u: goto L_808C442;
    case 0x808C444u: goto L_808C444;
    case 0x808C446u: goto L_808C446;
    case 0x808C448u: goto L_808C448;
    case 0x808C44Au: goto L_808C44A;
    case 0x808C44Cu: goto L_808C44C;
    case 0x808C44Eu: goto L_808C44E;
    case 0x808C450u: goto L_808C450;
    case 0x808C452u: goto L_808C452;
    case 0x808C454u: goto L_808C454;
    case 0x808C456u: goto L_808C456;
    case 0x808C458u: goto L_808C458;
    case 0x808C45Au: goto L_808C45A;
    case 0x808C45Cu: goto L_808C45C;
    case 0x808C45Eu: goto L_808C45E;
    case 0x808C460u: goto L_808C460;
    case 0x808C462u: goto L_808C462;
    case 0x808C464u: goto L_808C464;
    case 0x808C466u: goto L_808C466;
    case 0x808C468u: goto L_808C468;
    case 0x808C46Au: goto L_808C46A;
    case 0x808C46Cu: goto L_808C46C;
    case 0x808C46Eu: goto L_808C46E;
    case 0x808C470u: goto L_808C470;
    case 0x808C472u: goto L_808C472;
    case 0x808C474u: goto L_808C474;
    case 0x808C476u: goto L_808C476;
    case 0x808C478u: goto L_808C478;
    case 0x808C47Au: goto L_808C47A;
    case 0x808C47Cu: goto L_808C47C;
    case 0x808C47Eu: goto L_808C47E;
    case 0x808C480u: goto L_808C480;
    case 0x808C482u: goto L_808C482;
    case 0x808C484u: goto L_808C484;
    case 0x808C486u: goto L_808C486;
    case 0x808C488u: goto L_808C488;
    case 0x808C48Au: goto L_808C48A;
    case 0x808C48Cu: goto L_808C48C;
    case 0x808C48Eu: goto L_808C48E;
    case 0x808C490u: goto L_808C490;
    default: goto bad;
    }
L_808C414: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808C416: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C418: cyc -= 2; r0 = rd8(r4 + 12);
L_808C41A: cyc -= 2; CMP(r0, 0x0u);
L_808C41C: cyc -= 2; if (!fz) goto L_808C468;
L_808C41E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808C420: cyc -= 2; w8(r4 + 12, r2);
L_808C422: cyc -= 2; r0 = rd8(r4 + 24);
L_808C424: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808C426: cyc -= 2; r0 |= r1; NZ(r0);
L_808C428: cyc -= 2; w8(r4 + 24, r0);
L_808C42A: cyc -= 2; r0 = 0xA7u; NZ(r0);
L_808C42C: cyc -= 2; w16(r4 + 18, r0);
L_808C42E: cyc -= 2; r0 = 0xDu; NZ(r0);
L_808C430: cyc -= 2; w8(r4 + 30, r0);
L_808C432: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C434: cyc -= 2; ADDS(r0, r0, 0x60u);
L_808C436: cyc -= 2; w16(r0 + 0, r2);
L_808C438: cyc -= 2; r1 = rd8(r4 + 26);
L_808C43A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808C43C: cyc -= 2; SUBS(r0, 0u, r0);
L_808C43E: cyc -= 2; r0 &= r1; NZ(r0);
L_808C440: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808C442: cyc -= 2; r0 |= r1; NZ(r0);
L_808C444: cyc -= 2; w8(r4 + 26, r0);
L_808C446: cyc -= 2; r2 = rd8(r4 + 25);
L_808C448: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808C44A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C44C: cyc -= 2; r0 &= r2; NZ(r0);
L_808C44E: cyc -= 2; w8(r4 + 25, r0);
L_808C450: cyc -= 2; ADDS(r3, r4, 0x0u);
L_808C452: cyc -= 2; ADDS(r3, r3, 0x29u);
L_808C454: cyc -= 2; r2 = rd8(r3 + 0);
L_808C456: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808C458: cyc -= 2; SUBS(r0, 0u, r0);
L_808C45A: cyc -= 2; r0 &= r2; NZ(r0);
L_808C45C: cyc -= 2; w8(r3 + 0, r0);
L_808C45E: cyc -= 2; r0 = rd8(r4 + 27);
L_808C460: cyc -= 2; r1 &= r0; NZ(r1);
L_808C462: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808C464: cyc -= 2; r1 |= r0; NZ(r1);
L_808C466: cyc -= 2; w8(r4 + 27, r1);
L_808C468: cyc -= 2; r0 = ldr32(r4 + 80);
L_808C46A: cyc -= 2; r1 = ldr32(r0 + 44);
L_808C46C: cyc -= 2; w32(r4 + 44, r1);
L_808C46E: cyc -= 2; r1 = ldr32(r0 + 48);
L_808C470: cyc -= 2; w32(r4 + 48, r1);
L_808C472: cyc -= 2; r5 = 0x0u; NZ(r5);
L_808C474: cyc -= 2; w32(r4 + 52, r5);
L_808C476: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808C478: cyc -= 2; r14 = 0x806F47Cu;
L_808C47A: cyc -= 2; { u32 t = r14 + 156; r14 = 0x808C47Du; pc = t & ~1u; goto out; }
L_808C47C: cyc -= 2; r0 = rd8(r4 + 13);
L_808C47E: cyc -= 2; CMP(r0, 0x0u);
L_808C480: cyc -= 2; if (fz) goto L_808C490;
L_808C482: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C484: cyc -= 2; ADDS(r0, r0, 0x60u);
L_808C486: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808C488: cyc -= 2; w16(r0 + 0, r5);
L_808C48A: cyc -= 2; w8(r4 + 13, r1);
L_808C48C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808C48E: cyc -= 2; w8(r4 + 30, r0);
L_808C490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7561(void)
{
    REGS();
    switch (pc) {
    case 0x808C494u: goto L_808C494;
    case 0x808C496u: goto L_808C496;
    case 0x808C498u: goto L_808C498;
    case 0x808C49Au: goto L_808C49A;
    case 0x808C49Cu: goto L_808C49C;
    case 0x808C49Eu: goto L_808C49E;
    case 0x808C4A0u: goto L_808C4A0;
    case 0x808C4A2u: goto L_808C4A2;
    case 0x808C4A4u: goto L_808C4A4;
    case 0x808C4A6u: goto L_808C4A6;
    case 0x808C4A8u: goto L_808C4A8;
    case 0x808C4AAu: goto L_808C4AA;
    case 0x808C4ACu: goto L_808C4AC;
    case 0x808C4AEu: goto L_808C4AE;
    case 0x808C4B0u: goto L_808C4B0;
    case 0x808C4B2u: goto L_808C4B2;
    case 0x808C4B4u: goto L_808C4B4;
    case 0x808C4B6u: goto L_808C4B6;
    case 0x808C4B8u: goto L_808C4B8;
    case 0x808C4BAu: goto L_808C4BA;
    case 0x808C4BCu: goto L_808C4BC;
    case 0x808C4BEu: goto L_808C4BE;
    case 0x808C4C0u: goto L_808C4C0;
    case 0x808C4C2u: goto L_808C4C2;
    case 0x808C4C4u: goto L_808C4C4;
    case 0x808C4C6u: goto L_808C4C6;
    case 0x808C4C8u: goto L_808C4C8;
    case 0x808C4CAu: goto L_808C4CA;
    case 0x808C4CCu: goto L_808C4CC;
    case 0x808C4CEu: goto L_808C4CE;
    case 0x808C4D0u: goto L_808C4D0;
    case 0x808C4D2u: goto L_808C4D2;
    case 0x808C4D4u: goto L_808C4D4;
    case 0x808C4D6u: goto L_808C4D6;
    case 0x808C4D8u: goto L_808C4D8;
    case 0x808C4DAu: goto L_808C4DA;
    case 0x808C4DCu: goto L_808C4DC;
    default: goto bad;
    }
L_808C494: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808C496: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808C498: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808C49A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808C49C: cyc -= 2; r4 = rd8(r0 + 0);
L_808C49E: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_808C4A0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808C4A2: cyc -= 2; r0 = rd8(r3 + 20);
L_808C4A4: cyc -= 2; CMP(r0, 0x4u);
L_808C4A6: cyc -= 2; if (!fc || fz) goto L_808C4AA;
L_808C4A8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808C4AA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808C4AC: cyc -= 2; r1 = rd8(r3 + 24);
L_808C4AE: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808C4B0: cyc -= 2; SUBS(r0, 0u, r0);
L_808C4B2: cyc -= 2; r0 &= r1; NZ(r0);
L_808C4B4: cyc -= 2; r0 |= r2; NZ(r0);
L_808C4B6: cyc -= 2; w8(r3 + 24, r0);
L_808C4B8: cyc -= 2; CMP(r4, 0xB7u);
L_808C4BA: cyc -= 2; if (fc && !fz) goto L_808C4C2;
L_808C4BC: cyc -= 2; r0 = rd8(r3 + 20);
L_808C4BE: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808C4C0: cyc -= 2; ADDS(r4, r4, r0);
L_808C4C2: cyc -= 2; r0 = ldr16(r3 + 18);
L_808C4C4: cyc -= 2; CMP(r5, r0);
L_808C4C6: cyc -= 2; if (!fz) goto L_808C4D2;
L_808C4C8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808C4CA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_808C4CC: cyc -= 2; r0 = rd8(r0 + 0);
L_808C4CE: cyc -= 2; CMP(r4, r0);
L_808C4D0: cyc -= 2; if (fz) goto L_808C4DC;
L_808C4D2: cyc -= 2; w16(r3 + 18, r5);
L_808C4D4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808C4D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808C4D8: cyc -= 2; r14 = 0x80034DCu;
L_808C4DA: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x808C4DDu; pc = t & ~1u; goto out; }
L_808C4DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C4DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7562(void)
{
    REGS();
    switch (pc) {
    case 0x808C4E0u: goto L_808C4E0;
    case 0x808C4E2u: goto L_808C4E2;
    case 0x808C4E4u: goto L_808C4E4;
    case 0x808C4E6u: goto L_808C4E6;
    case 0x808C4E8u: goto L_808C4E8;
    case 0x808C4EAu: goto L_808C4EA;
    case 0x808C4ECu: goto L_808C4EC;
    case 0x808C4EEu: goto L_808C4EE;
    case 0x808C4F0u: goto L_808C4F0;
    case 0x808C4F2u: goto L_808C4F2;
    case 0x808C4F4u: goto L_808C4F4;
    case 0x808C4F6u: goto L_808C4F6;
    case 0x808C4F8u: goto L_808C4F8;
    case 0x808C4FAu: goto L_808C4FA;
    case 0x808C4FCu: goto L_808C4FC;
    case 0x808C4FEu: goto L_808C4FE;
    case 0x808C500u: goto L_808C500;
    case 0x808C502u: goto L_808C502;
    case 0x808C504u: goto L_808C504;
    case 0x808C506u: goto L_808C506;
    case 0x808C508u: goto L_808C508;
    case 0x808C50Au: goto L_808C50A;
    case 0x808C50Cu: goto L_808C50C;
    case 0x808C50Eu: goto L_808C50E;
    case 0x808C510u: goto L_808C510;
    case 0x808C512u: goto L_808C512;
    case 0x808C514u: goto L_808C514;
    case 0x808C516u: goto L_808C516;
    case 0x808C518u: goto L_808C518;
    case 0x808C51Au: goto L_808C51A;
    case 0x808C51Cu: goto L_808C51C;
    case 0x808C51Eu: goto L_808C51E;
    case 0x808C520u: goto L_808C520;
    case 0x808C522u: goto L_808C522;
    case 0x808C524u: goto L_808C524;
    case 0x808C526u: goto L_808C526;
    case 0x808C528u: goto L_808C528;
    case 0x808C52Au: goto L_808C52A;
    case 0x808C52Cu: goto L_808C52C;
    case 0x808C52Eu: goto L_808C52E;
    case 0x808C530u: goto L_808C530;
    case 0x808C532u: goto L_808C532;
    case 0x808C534u: goto L_808C534;
    case 0x808C536u: goto L_808C536;
    case 0x808C538u: goto L_808C538;
    case 0x808C53Au: goto L_808C53A;
    case 0x808C53Cu: goto L_808C53C;
    case 0x808C53Eu: goto L_808C53E;
    case 0x808C540u: goto L_808C540;
    case 0x808C542u: goto L_808C542;
    case 0x808C544u: goto L_808C544;
    case 0x808C546u: goto L_808C546;
    case 0x808C548u: goto L_808C548;
    case 0x808C54Au: goto L_808C54A;
    case 0x808C54Cu: goto L_808C54C;
    case 0x808C54Eu: goto L_808C54E;
    case 0x808C550u: goto L_808C550;
    case 0x808C552u: goto L_808C552;
    case 0x808C554u: goto L_808C554;
    case 0x808C556u: goto L_808C556;
    case 0x808C558u: goto L_808C558;
    case 0x808C55Au: goto L_808C55A;
    case 0x808C55Cu: goto L_808C55C;
    case 0x808C55Eu: goto L_808C55E;
    case 0x808C560u: goto L_808C560;
    case 0x808C562u: goto L_808C562;
    case 0x808C564u: goto L_808C564;
    case 0x808C566u: goto L_808C566;
    case 0x808C568u: goto L_808C568;
    case 0x808C56Au: goto L_808C56A;
    case 0x808C56Cu: goto L_808C56C;
    case 0x808C56Eu: goto L_808C56E;
    case 0x808C570u: goto L_808C570;
    case 0x808C572u: goto L_808C572;
    case 0x808C574u: goto L_808C574;
    default: goto bad;
    }
L_808C4E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C4E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C4E4: cyc -= 2; r0 = rd8(r4 + 12);
L_808C4E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C4E8: cyc -= 2; w8(r4 + 12, r0);
L_808C4EA: cyc -= 2; r1 = rd8(r4 + 24);
L_808C4EC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808C4EE: cyc -= 2; SUBS(r0, 0u, r0);
L_808C4F0: cyc -= 2; r0 &= r1; NZ(r0);
L_808C4F2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808C4F4: cyc -= 2; r0 |= r1; NZ(r0);
L_808C4F6: cyc -= 2; w8(r4 + 24, r0);
L_808C4F8: cyc -= 2; r3 = 0x4u; NZ(r3);
L_808C4FA: cyc -= 2; w8(r4 + 20, r3);
L_808C4FC: cyc -= 2; r2 = rd8(r4 + 25);
L_808C4FE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808C500: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C502: cyc -= 2; r0 &= r2; NZ(r0);
L_808C504: cyc -= 2; w8(r4 + 25, r0);
L_808C506: cyc -= 2; r0 = 0x29u; NZ(r0);
L_808C508: cyc -= 2; ADDS(r0, r0, r4);
L_808C50A: cyc -= 2; r12 = r0;
L_808C50C: cyc -= 2; r2 = rd8(r0 + 0);
L_808C50E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808C510: cyc -= 2; SUBS(r0, 0u, r0);
L_808C512: cyc -= 2; r0 &= r2; NZ(r0);
L_808C514: cyc -= 2; r2 = r12;
L_808C516: cyc -= 2; w8(r2 + 0, r0);
L_808C518: cyc -= 2; r0 = rd8(r4 + 27);
L_808C51A: cyc -= 2; r1 &= r0; NZ(r1);
L_808C51C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808C51E: cyc -= 2; r1 |= r0; NZ(r1);
L_808C520: cyc -= 2; w8(r4 + 27, r1);
L_808C522: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808C524: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808C526: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_808C528: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808C52A: cyc -= 2; w16(r1 + 0, r0);
L_808C52C: cyc -= 2; SUBS(r1, r1, 0x10u);
L_808C52E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808C530: cyc -= 2; w8(r1 + 0, r0);
L_808C532: cyc -= 2; r0 = 0xFF50u;
L_808C534: cyc -= 2; w16(r4 + 54, r0);
L_808C536: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C538: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808C53A: cyc -= 2; w16(r0 + 0, r3);
L_808C53C: cyc -= 2; r0 = rd8(r4 + 25);
L_808C53E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808C540: cyc -= 2; r0 |= r1; NZ(r0);
L_808C542: cyc -= 2; w8(r4 + 25, r0);
L_808C544: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C546: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808C548: cyc -= 2; r2 = 0x4u; NZ(r2);
L_808C54A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C54C: cyc -= 2; r14 = 0x805E550u;
L_808C54E: cyc -= 2; { u32 t = r14 + 468; r14 = 0x808C551u; pc = t & ~1u; goto out; }
L_808C550: cyc -= 2; r0 = 0x2018EB0u;
L_808C552: cyc -= 2; w32(r0 + 20, r4);
L_808C554: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C556: cyc -= 2; r14 = 0x807955Au;
L_808C558: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x808C55Bu; pc = t & ~1u; goto out; }
L_808C55A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808C55C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C55E: cyc -= 2; r14 = 0x801C562u;
L_808C560: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x808C563u; pc = t & ~1u; goto out; }
L_808C562: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_808C564: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808C566: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808C568: cyc -= 2; r14 = 0x80A156Cu;
L_808C56A: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x808C56Du; pc = t & ~1u; goto out; }
L_808C56C: cyc -= 2; CMP(r0, 0x0u);
L_808C56E: cyc -= 2; if (fz) goto L_808C574;
L_808C570: cyc -= 2; w32(r0 + 80, r4);
L_808C572: cyc -= 2; w32(r4 + 84, r0);
L_808C574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7563(void)
{
    REGS();
    switch (pc) {
    case 0x808C580u: goto L_808C580;
    case 0x808C582u: goto L_808C582;
    case 0x808C584u: goto L_808C584;
    case 0x808C586u: goto L_808C586;
    case 0x808C588u: goto L_808C588;
    case 0x808C58Au: goto L_808C58A;
    case 0x808C58Cu: goto L_808C58C;
    case 0x808C58Eu: goto L_808C58E;
    case 0x808C590u: goto L_808C590;
    case 0x808C592u: goto L_808C592;
    case 0x808C594u: goto L_808C594;
    case 0x808C596u: goto L_808C596;
    case 0x808C598u: goto L_808C598;
    case 0x808C59Au: goto L_808C59A;
    case 0x808C59Cu: goto L_808C59C;
    case 0x808C59Eu: goto L_808C59E;
    case 0x808C5A0u: goto L_808C5A0;
    case 0x808C5A2u: goto L_808C5A2;
    case 0x808C5A4u: goto L_808C5A4;
    case 0x808C5A6u: goto L_808C5A6;
    case 0x808C5A8u: goto L_808C5A8;
    case 0x808C5AAu: goto L_808C5AA;
    case 0x808C5ACu: goto L_808C5AC;
    default: goto bad;
    }
L_808C580: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808C582: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808C584: cyc -= 2; ADDS(r4, r5, 0x0u);
L_808C586: cyc -= 2; ADDS(r4, r4, 0x6Au);
L_808C588: cyc -= 2; r1 = ldr16(r4 + 0);
L_808C58A: cyc -= 2; r0 = 0x3FFu;
L_808C58C: cyc -= 2; CMP(r1, r0);
L_808C58E: cyc -= 2; if (fc && !fz) goto L_808C5AC;
L_808C590: cyc -= 2; ADDS(r0, r1, 0x4u);
L_808C592: cyc -= 2; w16(r4 + 0, r0);
L_808C594: cyc -= 2; r2 = ldr16(r4 + 0);
L_808C596: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808C598: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808C59A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C59C: cyc -= 2; r14 = 0x805E5A0u;
L_808C59E: cyc -= 2; { u32 t = r14 + 388; r14 = 0x808C5A1u; pc = t & ~1u; goto out; }
L_808C5A0: cyc -= 2; r1 = ldr16(r4 + 0);
L_808C5A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808C5A4: cyc -= 2; r2 = 0x8u; NZ(r2);
L_808C5A6: cyc -= 2; r3 = 0x2u; NZ(r3);
L_808C5A8: cyc -= 2; r14 = 0x806F5ACu;
L_808C5AA: cyc -= 2; { u32 t = r14 + 392; r14 = 0x808C5ADu; pc = t & ~1u; goto out; }
L_808C5AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7564(void)
{
    REGS();
    switch (pc) {
    case 0x808C5B4u: goto L_808C5B4;
    case 0x808C5B6u: goto L_808C5B6;
    case 0x808C5B8u: goto L_808C5B8;
    case 0x808C5BAu: goto L_808C5BA;
    case 0x808C5BCu: goto L_808C5BC;
    case 0x808C5BEu: goto L_808C5BE;
    case 0x808C5C0u: goto L_808C5C0;
    case 0x808C5C2u: goto L_808C5C2;
    case 0x808C5C4u: goto L_808C5C4;
    case 0x808C5C6u: goto L_808C5C6;
    case 0x808C5C8u: goto L_808C5C8;
    case 0x808C5CAu: goto L_808C5CA;
    case 0x808C5CCu: goto L_808C5CC;
    case 0x808C5CEu: goto L_808C5CE;
    case 0x808C5D0u: goto L_808C5D0;
    case 0x808C5D2u: goto L_808C5D2;
    case 0x808C5D4u: goto L_808C5D4;
    case 0x808C5D6u: goto L_808C5D6;
    case 0x808C5D8u: goto L_808C5D8;
    case 0x808C5DAu: goto L_808C5DA;
    case 0x808C5DCu: goto L_808C5DC;
    case 0x808C5DEu: goto L_808C5DE;
    case 0x808C5E0u: goto L_808C5E0;
    case 0x808C5E2u: goto L_808C5E2;
    case 0x808C5E4u: goto L_808C5E4;
    case 0x808C5E6u: goto L_808C5E6;
    case 0x808C5E8u: goto L_808C5E8;
    case 0x808C5EAu: goto L_808C5EA;
    case 0x808C5ECu: goto L_808C5EC;
    case 0x808C5EEu: goto L_808C5EE;
    case 0x808C5F0u: goto L_808C5F0;
    case 0x808C5F2u: goto L_808C5F2;
    default: goto bad;
    }
L_808C5B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C5B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C5B8: cyc -= 2; r14 = 0x808B5BCu;
L_808C5BA: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x808C5BDu; pc = t & ~1u; goto out; }
L_808C5BC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808C5BE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_808C5C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C5C2: cyc -= 2; r14 = 0x80035C6u;
L_808C5C4: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x808C5C7u; pc = t & ~1u; goto out; }
L_808C5C6: cyc -= 2; CMP(r0, 0x0u);
L_808C5C8: cyc -= 2; if (!fz) goto L_808C5F2;
L_808C5CA: cyc -= 2; r0 = rd8(r4 + 12);
L_808C5CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C5CE: cyc -= 2; w8(r4 + 12, r0);
L_808C5D0: cyc -= 2; r0 = 0x14u; NZ(r0);
L_808C5D2: cyc -= 2; w8(r4 + 21, r0);
L_808C5D4: cyc -= 2; ADDS(r0, r0, 0xECu);
L_808C5D6: cyc -= 2; w16(r4 + 36, r0);
L_808C5D8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808C5DA: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808C5DC: cyc -= 2; w32(r4 + 32, r0);
L_808C5DE: cyc -= 2; r1 = rd8(r4 + 24);
L_808C5E0: cyc -= 2; r0 = 0x31u; NZ(r0);
L_808C5E2: cyc -= 2; SUBS(r0, 0u, r0);
L_808C5E4: cyc -= 2; r0 &= r1; NZ(r0);
L_808C5E6: cyc -= 2; w8(r4 + 24, r0);
L_808C5E8: cyc -= 2; r0 = ldr32(r4 + 84);
L_808C5EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808C5EC: cyc -= 2; w8(r0 + 13, r1);
L_808C5EE: cyc -= 2; r0 = 0x2018EB0u;
L_808C5F0: cyc -= 2; w8(r0 + 24, r1);
L_808C5F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C5F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7565(void)
{
    REGS();
    switch (pc) {
    case 0x808C5F8u: goto L_808C5F8;
    case 0x808C5FAu: goto L_808C5FA;
    case 0x808C5FCu: goto L_808C5FC;
    case 0x808C5FEu: goto L_808C5FE;
    case 0x808C600u: goto L_808C600;
    case 0x808C602u: goto L_808C602;
    case 0x808C604u: goto L_808C604;
    case 0x808C606u: goto L_808C606;
    case 0x808C608u: goto L_808C608;
    case 0x808C60Au: goto L_808C60A;
    case 0x808C60Cu: goto L_808C60C;
    case 0x808C60Eu: goto L_808C60E;
    case 0x808C610u: goto L_808C610;
    case 0x808C612u: goto L_808C612;
    case 0x808C614u: goto L_808C614;
    case 0x808C616u: goto L_808C616;
    case 0x808C618u: goto L_808C618;
    case 0x808C61Au: goto L_808C61A;
    case 0x808C61Cu: goto L_808C61C;
    case 0x808C61Eu: goto L_808C61E;
    case 0x808C620u: goto L_808C620;
    case 0x808C622u: goto L_808C622;
    case 0x808C624u: goto L_808C624;
    case 0x808C626u: goto L_808C626;
    case 0x808C628u: goto L_808C628;
    case 0x808C62Au: goto L_808C62A;
    case 0x808C62Cu: goto L_808C62C;
    case 0x808C62Eu: goto L_808C62E;
    case 0x808C630u: goto L_808C630;
    case 0x808C632u: goto L_808C632;
    case 0x808C634u: goto L_808C634;
    case 0x808C636u: goto L_808C636;
    default: goto bad;
    }
L_808C5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C5FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C5FC: cyc -= 2; r14 = 0x808B600u;
L_808C5FE: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x808C601u; pc = t & ~1u; goto out; }
L_808C600: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C602: cyc -= 2; r14 = 0x8003606u;
L_808C604: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x808C607u; pc = t & ~1u; goto out; }
L_808C606: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808C608: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808C60A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C60C: cyc -= 2; r14 = 0x8003610u;
L_808C60E: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x808C611u; pc = t & ~1u; goto out; }
L_808C610: cyc -= 2; CMP(r0, 0x0u);
L_808C612: cyc -= 2; if (fz) goto L_808C61C;
L_808C614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C616: cyc -= 2; r14 = 0x806E61Au;
L_808C618: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x808C61Bu; pc = t & ~1u; goto out; }
L_808C61A: cyc -= 2; goto L_808C636;
L_808C61C: cyc -= 2; r0 = rd8(r4 + 12);
L_808C61E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C620: cyc -= 2; w8(r4 + 12, r0);
L_808C622: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808C624: cyc -= 2; w8(r4 + 21, r0);
L_808C626: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808C628: cyc -= 2; w16(r4 + 36, r0);
L_808C62A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808C62C: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808C62E: cyc -= 2; w32(r4 + 32, r0);
L_808C630: cyc -= 2; r1 = 0x2018EB0u;
L_808C632: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C634: cyc -= 2; w8(r1 + 25, r0);
L_808C636: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7566(void)
{
    REGS();
    switch (pc) {
    case 0x808C63Cu: goto L_808C63C;
    case 0x808C63Eu: goto L_808C63E;
    case 0x808C640u: goto L_808C640;
    case 0x808C642u: goto L_808C642;
    case 0x808C644u: goto L_808C644;
    case 0x808C646u: goto L_808C646;
    case 0x808C648u: goto L_808C648;
    case 0x808C64Au: goto L_808C64A;
    case 0x808C64Cu: goto L_808C64C;
    case 0x808C64Eu: goto L_808C64E;
    case 0x808C650u: goto L_808C650;
    case 0x808C652u: goto L_808C652;
    case 0x808C654u: goto L_808C654;
    case 0x808C656u: goto L_808C656;
    case 0x808C658u: goto L_808C658;
    case 0x808C65Au: goto L_808C65A;
    case 0x808C65Cu: goto L_808C65C;
    case 0x808C65Eu: goto L_808C65E;
    case 0x808C660u: goto L_808C660;
    case 0x808C662u: goto L_808C662;
    case 0x808C664u: goto L_808C664;
    case 0x808C666u: goto L_808C666;
    case 0x808C668u: goto L_808C668;
    case 0x808C66Au: goto L_808C66A;
    case 0x808C66Cu: goto L_808C66C;
    case 0x808C66Eu: goto L_808C66E;
    case 0x808C670u: goto L_808C670;
    case 0x808C672u: goto L_808C672;
    case 0x808C674u: goto L_808C674;
    case 0x808C676u: goto L_808C676;
    case 0x808C678u: goto L_808C678;
    case 0x808C67Au: goto L_808C67A;
    default: goto bad;
    }
L_808C63C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C63E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C640: cyc -= 2; r14 = 0x808B644u;
L_808C642: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x808C645u; pc = t & ~1u; goto out; }
L_808C644: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C646: cyc -= 2; r14 = 0x800364Au;
L_808C648: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x808C64Bu; pc = t & ~1u; goto out; }
L_808C64A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808C64C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808C64E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C650: cyc -= 2; r14 = 0x8003654u;
L_808C652: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x808C655u; pc = t & ~1u; goto out; }
L_808C654: cyc -= 2; CMP(r0, 0x0u);
L_808C656: cyc -= 2; if (fz) goto L_808C660;
L_808C658: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C65A: cyc -= 2; r14 = 0x806E65Eu;
L_808C65C: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x808C65Fu; pc = t & ~1u; goto out; }
L_808C65E: cyc -= 2; goto L_808C67A;
L_808C660: cyc -= 2; r0 = rd8(r4 + 12);
L_808C662: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C664: cyc -= 2; w8(r4 + 12, r0);
L_808C666: cyc -= 2; r0 = 0x11u; NZ(r0);
L_808C668: cyc -= 2; w8(r4 + 21, r0);
L_808C66A: cyc -= 2; ADDS(r0, r0, 0xEFu);
L_808C66C: cyc -= 2; w16(r4 + 36, r0);
L_808C66E: cyc -= 2; r0 = 0x90u; NZ(r0);
L_808C670: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808C672: cyc -= 2; w32(r4 + 32, r0);
L_808C674: cyc -= 2; r1 = 0x2018EB0u;
L_808C676: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C678: cyc -= 2; w8(r1 + 26, r0);
L_808C67A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C67Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7567(void)
{
    REGS();
    switch (pc) {
    case 0x808C680u: goto L_808C680;
    case 0x808C682u: goto L_808C682;
    case 0x808C684u: goto L_808C684;
    case 0x808C686u: goto L_808C686;
    case 0x808C688u: goto L_808C688;
    case 0x808C68Au: goto L_808C68A;
    case 0x808C68Cu: goto L_808C68C;
    case 0x808C68Eu: goto L_808C68E;
    case 0x808C690u: goto L_808C690;
    case 0x808C692u: goto L_808C692;
    case 0x808C694u: goto L_808C694;
    case 0x808C696u: goto L_808C696;
    case 0x808C698u: goto L_808C698;
    case 0x808C69Au: goto L_808C69A;
    case 0x808C69Cu: goto L_808C69C;
    case 0x808C69Eu: goto L_808C69E;
    case 0x808C6A0u: goto L_808C6A0;
    case 0x808C6A2u: goto L_808C6A2;
    case 0x808C6A4u: goto L_808C6A4;
    case 0x808C6A6u: goto L_808C6A6;
    case 0x808C6A8u: goto L_808C6A8;
    case 0x808C6AAu: goto L_808C6AA;
    case 0x808C6ACu: goto L_808C6AC;
    case 0x808C6AEu: goto L_808C6AE;
    case 0x808C6B0u: goto L_808C6B0;
    case 0x808C6B2u: goto L_808C6B2;
    case 0x808C6B4u: goto L_808C6B4;
    case 0x808C6B6u: goto L_808C6B6;
    case 0x808C6B8u: goto L_808C6B8;
    case 0x808C6BAu: goto L_808C6BA;
    case 0x808C6BCu: goto L_808C6BC;
    case 0x808C6BEu: goto L_808C6BE;
    case 0x808C6C0u: goto L_808C6C0;
    case 0x808C6C2u: goto L_808C6C2;
    case 0x808C6C4u: goto L_808C6C4;
    case 0x808C6C6u: goto L_808C6C6;
    case 0x808C6C8u: goto L_808C6C8;
    case 0x808C6CAu: goto L_808C6CA;
    case 0x808C6CCu: goto L_808C6CC;
    case 0x808C6CEu: goto L_808C6CE;
    default: goto bad;
    }
L_808C680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C682: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C684: cyc -= 2; r14 = 0x808B688u;
L_808C686: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x808C689u; pc = t & ~1u; goto out; }
L_808C688: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808C68A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_808C68C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C68E: cyc -= 2; r14 = 0x8003692u;
L_808C690: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x808C693u; pc = t & ~1u; goto out; }
L_808C692: cyc -= 2; CMP(r0, 0x0u);
L_808C694: cyc -= 2; if (fz) goto L_808C6B0;
L_808C696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C698: cyc -= 2; r14 = 0x800369Cu;
L_808C69A: cyc -= 2; { u32 t = r14 + 3252; r14 = 0x808C69Du; pc = t & ~1u; goto out; }
L_808C69C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C69E: cyc -= 2; r14 = 0x806E6A2u;
L_808C6A0: cyc -= 2; { u32 t = r14 + 2618; r14 = 0x808C6A3u; pc = t & ~1u; goto out; }
L_808C6A2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C6A4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C6A6: cyc -= 2; CMP(r0, 0x7Fu);
L_808C6A8: cyc -= 2; if (!fz && fn == fv) goto L_808C6CE;
L_808C6AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808C6AC: cyc -= 2; w16(r4 + 46, r0);
L_808C6AE: cyc -= 2; goto L_808C6CE;
L_808C6B0: cyc -= 2; r0 = rd8(r4 + 12);
L_808C6B2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C6B4: cyc -= 2; w8(r4 + 12, r0);
L_808C6B6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_808C6B8: cyc -= 2; w8(r4 + 14, r0);
L_808C6BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808C6BC: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808C6BE: cyc -= 2; r0 = 0xC04u;
L_808C6C0: cyc -= 2; w16(r1 + 0, r0);
L_808C6C2: cyc -= 2; r0 = ldr32(r4 + 84);
L_808C6C4: cyc -= 2; r14 = 0x805D6C8u;
L_808C6C6: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x808C6C9u; pc = t & ~1u; goto out; }
L_808C6C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C6CA: cyc -= 2; r14 = 0x805E6CEu;
L_808C6CC: cyc -= 2; { u32 t = r14 + 26; r14 = 0x808C6CFu; pc = t & ~1u; goto out; }
L_808C6CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C6D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7568(void)
{
    REGS();
    switch (pc) {
    case 0x808C6D4u: goto L_808C6D4;
    case 0x808C6D6u: goto L_808C6D6;
    case 0x808C6D8u: goto L_808C6D8;
    case 0x808C6DAu: goto L_808C6DA;
    case 0x808C6DCu: goto L_808C6DC;
    case 0x808C6DEu: goto L_808C6DE;
    case 0x808C6E0u: goto L_808C6E0;
    case 0x808C6E2u: goto L_808C6E2;
    case 0x808C6E4u: goto L_808C6E4;
    case 0x808C6E6u: goto L_808C6E6;
    case 0x808C6E8u: goto L_808C6E8;
    case 0x808C6EAu: goto L_808C6EA;
    case 0x808C6ECu: goto L_808C6EC;
    case 0x808C6EEu: goto L_808C6EE;
    case 0x808C6F0u: goto L_808C6F0;
    case 0x808C6F2u: goto L_808C6F2;
    case 0x808C6F4u: goto L_808C6F4;
    case 0x808C6F6u: goto L_808C6F6;
    case 0x808C6F8u: goto L_808C6F8;
    case 0x808C6FAu: goto L_808C6FA;
    case 0x808C6FCu: goto L_808C6FC;
    case 0x808C6FEu: goto L_808C6FE;
    case 0x808C700u: goto L_808C700;
    case 0x808C702u: goto L_808C702;
    case 0x808C704u: goto L_808C704;
    case 0x808C706u: goto L_808C706;
    case 0x808C708u: goto L_808C708;
    case 0x808C70Au: goto L_808C70A;
    case 0x808C70Cu: goto L_808C70C;
    case 0x808C70Eu: goto L_808C70E;
    case 0x808C710u: goto L_808C710;
    case 0x808C712u: goto L_808C712;
    case 0x808C714u: goto L_808C714;
    case 0x808C716u: goto L_808C716;
    case 0x808C718u: goto L_808C718;
    case 0x808C71Au: goto L_808C71A;
    case 0x808C71Cu: goto L_808C71C;
    case 0x808C71Eu: goto L_808C71E;
    case 0x808C720u: goto L_808C720;
    case 0x808C722u: goto L_808C722;
    case 0x808C724u: goto L_808C724;
    default: goto bad;
    }
L_808C6D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C6D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808C6D8: cyc -= 2; r0 = rd8(r1 + 14);
L_808C6DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808C6DC: cyc -= 2; w8(r1 + 14, r0);
L_808C6DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C6E0: cyc -= 2; CMP(r0, 0x0u);
L_808C6E2: cyc -= 2; if (!fz) goto L_808C6EE;
L_808C6E4: cyc -= 2; r0 = rd8(r1 + 12);
L_808C6E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C6E8: cyc -= 2; w8(r1 + 12, r0);
L_808C6EA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808C6EC: cyc -= 2; w8(r1 + 14, r0);
L_808C6EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808C6F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C6F2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808C6F4: cyc -= 2; r0 = rd8(r3 + 14);
L_808C6F6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808C6F8: cyc -= 2; w8(r3 + 14, r0);
L_808C6FA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C6FC: cyc -= 2; CMP(r0, 0x0u);
L_808C6FE: cyc -= 2; if (!fz) goto L_808C724;
L_808C700: cyc -= 2; r0 = 0x2033A90u;
L_808C702: cyc -= 2; r1 = rd8(r0 + 22);
L_808C704: cyc -= 2; r0 = rd8(r3 + 12);
L_808C706: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C708: cyc -= 2; ADDS(r0, r0, r1);
L_808C70A: cyc -= 2; w8(r3 + 12, r0);
L_808C70C: cyc -= 2; r2 = 0x8120DFCu;
L_808C70E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808C710: cyc -= 2; ADDS(r0, r1, r2);
L_808C712: cyc -= 2; r0 = rd8(r0 + 0);
L_808C714: cyc -= 2; w8(r3 + 20, r0);
L_808C716: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808C718: cyc -= 2; ADDS(r1, r1, r2);
L_808C71A: cyc -= 2; r0 = rd8(r1 + 0);
L_808C71C: cyc -= 2; w8(r3 + 21, r0);
L_808C71E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808C720: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808C722: cyc -= 2; w16(r3 + 36, r0);
L_808C724: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7569(void)
{
    REGS();
    switch (pc) {
    case 0x808C730u: goto L_808C730;
    case 0x808C732u: goto L_808C732;
    case 0x808C734u: goto L_808C734;
    case 0x808C736u: goto L_808C736;
    case 0x808C738u: goto L_808C738;
    case 0x808C73Au: goto L_808C73A;
    case 0x808C73Cu: goto L_808C73C;
    case 0x808C73Eu: goto L_808C73E;
    case 0x808C740u: goto L_808C740;
    case 0x808C742u: goto L_808C742;
    case 0x808C744u: goto L_808C744;
    case 0x808C746u: goto L_808C746;
    case 0x808C748u: goto L_808C748;
    case 0x808C74Au: goto L_808C74A;
    case 0x808C74Cu: goto L_808C74C;
    case 0x808C74Eu: goto L_808C74E;
    case 0x808C750u: goto L_808C750;
    case 0x808C752u: goto L_808C752;
    case 0x808C754u: goto L_808C754;
    case 0x808C756u: goto L_808C756;
    case 0x808C758u: goto L_808C758;
    default: goto bad;
    }
L_808C730: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C732: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C734: cyc -= 2; r14 = 0x8003738u;
L_808C736: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x808C739u; pc = t & ~1u; goto out; }
L_808C738: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C73A: cyc -= 2; r14 = 0x806E73Eu;
L_808C73C: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x808C73Fu; pc = t & ~1u; goto out; }
L_808C73E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808C740: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C742: cyc -= 2; CMP(r0, 0xC7u);
L_808C744: cyc -= 2; if (!fz && fn == fv) goto L_808C74A;
L_808C746: cyc -= 2; r0 = 0x18u; NZ(r0);
L_808C748: cyc -= 2; w8(r4 + 21, r0);
L_808C74A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C74C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C74E: cyc -= 2; CMP(r0, 0x2Fu);
L_808C750: cyc -= 2; if (!fz && fn == fv) goto L_808C758;
L_808C752: cyc -= 2; r1 = 0x2018EB0u;
L_808C754: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C756: cyc -= 2; w8(r1 + 27, r0);
L_808C758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7570(void)
{
    REGS();
    switch (pc) {
    case 0x808C760u: goto L_808C760;
    case 0x808C762u: goto L_808C762;
    case 0x808C764u: goto L_808C764;
    case 0x808C766u: goto L_808C766;
    case 0x808C768u: goto L_808C768;
    case 0x808C76Au: goto L_808C76A;
    case 0x808C76Cu: goto L_808C76C;
    case 0x808C76Eu: goto L_808C76E;
    case 0x808C770u: goto L_808C770;
    case 0x808C772u: goto L_808C772;
    case 0x808C774u: goto L_808C774;
    case 0x808C776u: goto L_808C776;
    case 0x808C778u: goto L_808C778;
    case 0x808C77Au: goto L_808C77A;
    case 0x808C77Cu: goto L_808C77C;
    case 0x808C77Eu: goto L_808C77E;
    case 0x808C780u: goto L_808C780;
    case 0x808C782u: goto L_808C782;
    case 0x808C784u: goto L_808C784;
    case 0x808C786u: goto L_808C786;
    case 0x808C788u: goto L_808C788;
    default: goto bad;
    }
L_808C760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C764: cyc -= 2; r14 = 0x8003768u;
L_808C766: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x808C769u; pc = t & ~1u; goto out; }
L_808C768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C76A: cyc -= 2; r14 = 0x806E76Eu;
L_808C76C: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x808C76Fu; pc = t & ~1u; goto out; }
L_808C76E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808C770: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C772: cyc -= 2; CMP(r0, 0xC7u);
L_808C774: cyc -= 2; if (!fz && fn == fv) goto L_808C77A;
L_808C776: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808C778: cyc -= 2; w8(r4 + 21, r0);
L_808C77A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C77C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C77E: cyc -= 2; CMP(r0, 0xD0u);
L_808C780: cyc -= 2; if (fz || fn != fv) goto L_808C788;
L_808C782: cyc -= 2; r1 = 0x2018EB0u;
L_808C784: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C786: cyc -= 2; w8(r1 + 27, r0);
L_808C788: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C78Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7571(void)
{
    REGS();
    switch (pc) {
    case 0x808C790u: goto L_808C790;
    case 0x808C792u: goto L_808C792;
    case 0x808C794u: goto L_808C794;
    case 0x808C796u: goto L_808C796;
    case 0x808C798u: goto L_808C798;
    case 0x808C79Au: goto L_808C79A;
    case 0x808C79Cu: goto L_808C79C;
    case 0x808C79Eu: goto L_808C79E;
    case 0x808C7A0u: goto L_808C7A0;
    case 0x808C7A2u: goto L_808C7A2;
    case 0x808C7A4u: goto L_808C7A4;
    case 0x808C7A6u: goto L_808C7A6;
    case 0x808C7A8u: goto L_808C7A8;
    case 0x808C7AAu: goto L_808C7AA;
    case 0x808C7ACu: goto L_808C7AC;
    case 0x808C7AEu: goto L_808C7AE;
    case 0x808C7B0u: goto L_808C7B0;
    default: goto bad;
    }
L_808C790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C794: cyc -= 2; r14 = 0x8003798u;
L_808C796: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x808C799u; pc = t & ~1u; goto out; }
L_808C798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C79A: cyc -= 2; r14 = 0x806E79Eu;
L_808C79C: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x808C79Fu; pc = t & ~1u; goto out; }
L_808C79E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808C7A0: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808C7A2: cyc -= 2; r0 = 0x90u; NZ(r0);
L_808C7A4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808C7A6: cyc -= 2; CMP(r1, r0);
L_808C7A8: cyc -= 2; if (fz || fn != fv) goto L_808C7B0;
L_808C7AA: cyc -= 2; r1 = 0x2018EB0u;
L_808C7AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C7AE: cyc -= 2; w8(r1 + 27, r0);
L_808C7B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7572(void)
{
    REGS();
    switch (pc) {
    case 0x808C7B8u: goto L_808C7B8;
    case 0x808C7BAu: goto L_808C7BA;
    case 0x808C7BCu: goto L_808C7BC;
    case 0x808C7BEu: goto L_808C7BE;
    case 0x808C7C0u: goto L_808C7C0;
    case 0x808C7C2u: goto L_808C7C2;
    case 0x808C7C4u: goto L_808C7C4;
    case 0x808C7C6u: goto L_808C7C6;
    case 0x808C7C8u: goto L_808C7C8;
    case 0x808C7CAu: goto L_808C7CA;
    case 0x808C7CCu: goto L_808C7CC;
    case 0x808C7CEu: goto L_808C7CE;
    case 0x808C7D0u: goto L_808C7D0;
    case 0x808C7D2u: goto L_808C7D2;
    case 0x808C7D4u: goto L_808C7D4;
    case 0x808C7D6u: goto L_808C7D6;
    case 0x808C7D8u: goto L_808C7D8;
    case 0x808C7DAu: goto L_808C7DA;
    case 0x808C7DCu: goto L_808C7DC;
    case 0x808C7DEu: goto L_808C7DE;
    case 0x808C7E0u: goto L_808C7E0;
    default: goto bad;
    }
L_808C7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C7BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C7BC: cyc -= 2; r14 = 0x80037C0u;
L_808C7BE: cyc -= 2; { u32 t = r14 + 2960; r14 = 0x808C7C1u; pc = t & ~1u; goto out; }
L_808C7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C7C2: cyc -= 2; r14 = 0x806E7C6u;
L_808C7C4: cyc -= 2; { u32 t = r14 + 2326; r14 = 0x808C7C7u; pc = t & ~1u; goto out; }
L_808C7C6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808C7C8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C7CA: cyc -= 2; CMP(r0, 0xC7u);
L_808C7CC: cyc -= 2; if (!fz && fn == fv) goto L_808C7D2;
L_808C7CE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_808C7D0: cyc -= 2; w8(r4 + 21, r0);
L_808C7D2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C7D4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C7D6: cyc -= 2; CMP(r0, 0xFu);
L_808C7D8: cyc -= 2; if (!fz && fn == fv) goto L_808C7E0;
L_808C7DA: cyc -= 2; r1 = 0x2018EB0u;
L_808C7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C7DE: cyc -= 2; w8(r1 + 27, r0);
L_808C7E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7573(void)
{
    REGS();
    switch (pc) {
    case 0x808C7E8u: goto L_808C7E8;
    case 0x808C7EAu: goto L_808C7EA;
    case 0x808C7ECu: goto L_808C7EC;
    case 0x808C7EEu: goto L_808C7EE;
    case 0x808C7F0u: goto L_808C7F0;
    case 0x808C7F2u: goto L_808C7F2;
    case 0x808C7F4u: goto L_808C7F4;
    case 0x808C7F6u: goto L_808C7F6;
    case 0x808C7F8u: goto L_808C7F8;
    default: goto bad;
    }
L_808C7E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C7EA: cyc -= 2; r2 = 0x8120E04u;
L_808C7EC: cyc -= 2; r1 = rd8(r0 + 12);
L_808C7EE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C7F0: cyc -= 2; ADDS(r1, r1, r2);
L_808C7F2: cyc -= 2; r1 = ldr32(r1 + 0);
L_808C7F4: cyc -= 2; r14 = 0x80007F8u;
L_808C7F6: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x808C7F9u; pc = t & ~1u; goto out; }
L_808C7F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7574(void)
{
    REGS();
    switch (pc) {
    case 0x808C800u: goto L_808C800;
    case 0x808C802u: goto L_808C802;
    case 0x808C804u: goto L_808C804;
    case 0x808C806u: goto L_808C806;
    case 0x808C808u: goto L_808C808;
    case 0x808C80Au: goto L_808C80A;
    case 0x808C80Cu: goto L_808C80C;
    case 0x808C80Eu: goto L_808C80E;
    case 0x808C810u: goto L_808C810;
    case 0x808C812u: goto L_808C812;
    case 0x808C814u: goto L_808C814;
    case 0x808C816u: goto L_808C816;
    case 0x808C818u: goto L_808C818;
    case 0x808C81Au: goto L_808C81A;
    case 0x808C81Cu: goto L_808C81C;
    case 0x808C81Eu: goto L_808C81E;
    case 0x808C820u: goto L_808C820;
    case 0x808C822u: goto L_808C822;
    case 0x808C824u: goto L_808C824;
    case 0x808C826u: goto L_808C826;
    case 0x808C828u: goto L_808C828;
    case 0x808C82Au: goto L_808C82A;
    case 0x808C82Cu: goto L_808C82C;
    case 0x808C82Eu: goto L_808C82E;
    case 0x808C830u: goto L_808C830;
    case 0x808C832u: goto L_808C832;
    case 0x808C834u: goto L_808C834;
    case 0x808C836u: goto L_808C836;
    case 0x808C838u: goto L_808C838;
    case 0x808C83Au: goto L_808C83A;
    case 0x808C83Cu: goto L_808C83C;
    case 0x808C83Eu: goto L_808C83E;
    case 0x808C840u: goto L_808C840;
    case 0x808C842u: goto L_808C842;
    case 0x808C844u: goto L_808C844;
    case 0x808C846u: goto L_808C846;
    default: goto bad;
    }
L_808C800: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808C802: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C804: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C806: cyc -= 2; w8(r4 + 12, r0);
L_808C808: cyc -= 2; r2 = 0x2033A90u;
L_808C80A: cyc -= 2; r3 = 0x3000BF0u;
L_808C80C: cyc -= 2; r0 = ldr16(r2 + 18);
L_808C80E: cyc -= 2; r1 = ldr16(r3 + 10);
L_808C810: cyc -= 2; SUBS(r0, r0, r1);
L_808C812: cyc -= 2; w16(r4 + 46, r0);
L_808C814: cyc -= 2; r0 = ldr16(r2 + 20);
L_808C816: cyc -= 2; r1 = ldr16(r3 + 12);
L_808C818: cyc -= 2; SUBS(r0, r0, r1);
L_808C81A: cyc -= 2; w16(r4 + 50, r0);
L_808C81C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808C81E: cyc -= 2; ADDS(r5, r5, 0x68u);
L_808C820: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808C822: cyc -= 2; w16(r5 + 0, r0);
L_808C824: cyc -= 2; r1 = rd8(r4 + 17);
L_808C826: cyc -= 2; SUBS(r0, r0, 0x90u);
L_808C828: cyc -= 2; r0 &= r1; NZ(r0);
L_808C82A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808C82C: cyc -= 2; r0 |= r1; NZ(r0);
L_808C82E: cyc -= 2; w8(r4 + 17, r0);
L_808C830: cyc -= 2; r0 = 0x1F17u;
L_808C832: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808C834: cyc -= 2; r14 = 0x801D838u;
L_808C836: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x808C839u; pc = t & ~1u; goto out; }
L_808C838: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C83A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C83C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808C83E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_808C840: cyc -= 2; r2 = ldr16(r5 + 0);
L_808C842: cyc -= 2; r14 = 0x801D846u;
L_808C844: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x808C847u; pc = t & ~1u; goto out; }
L_808C846: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C848u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7575(void)
{
    REGS();
    switch (pc) {
    case 0x808C854u: goto L_808C854;
    case 0x808C856u: goto L_808C856;
    case 0x808C858u: goto L_808C858;
    case 0x808C85Au: goto L_808C85A;
    case 0x808C85Cu: goto L_808C85C;
    case 0x808C85Eu: goto L_808C85E;
    case 0x808C860u: goto L_808C860;
    case 0x808C862u: goto L_808C862;
    case 0x808C864u: goto L_808C864;
    case 0x808C866u: goto L_808C866;
    case 0x808C868u: goto L_808C868;
    case 0x808C86Au: goto L_808C86A;
    case 0x808C86Cu: goto L_808C86C;
    case 0x808C86Eu: goto L_808C86E;
    case 0x808C870u: goto L_808C870;
    case 0x808C872u: goto L_808C872;
    case 0x808C874u: goto L_808C874;
    case 0x808C876u: goto L_808C876;
    case 0x808C878u: goto L_808C878;
    case 0x808C87Au: goto L_808C87A;
    case 0x808C87Cu: goto L_808C87C;
    case 0x808C87Eu: goto L_808C87E;
    case 0x808C880u: goto L_808C880;
    case 0x808C882u: goto L_808C882;
    case 0x808C884u: goto L_808C884;
    case 0x808C886u: goto L_808C886;
    case 0x808C888u: goto L_808C888;
    case 0x808C88Au: goto L_808C88A;
    case 0x808C88Cu: goto L_808C88C;
    case 0x808C88Eu: goto L_808C88E;
    case 0x808C890u: goto L_808C890;
    case 0x808C892u: goto L_808C892;
    case 0x808C894u: goto L_808C894;
    case 0x808C896u: goto L_808C896;
    case 0x808C898u: goto L_808C898;
    case 0x808C89Au: goto L_808C89A;
    case 0x808C89Cu: goto L_808C89C;
    case 0x808C89Eu: goto L_808C89E;
    case 0x808C8A0u: goto L_808C8A0;
    case 0x808C8A2u: goto L_808C8A2;
    case 0x808C8A4u: goto L_808C8A4;
    case 0x808C8A6u: goto L_808C8A6;
    case 0x808C8A8u: goto L_808C8A8;
    case 0x808C8AAu: goto L_808C8AA;
    case 0x808C8ACu: goto L_808C8AC;
    case 0x808C8AEu: goto L_808C8AE;
    case 0x808C8B0u: goto L_808C8B0;
    case 0x808C8B2u: goto L_808C8B2;
    case 0x808C8B4u: goto L_808C8B4;
    case 0x808C8B6u: goto L_808C8B6;
    case 0x808C8B8u: goto L_808C8B8;
    case 0x808C8BAu: goto L_808C8BA;
    case 0x808C8BCu: goto L_808C8BC;
    case 0x808C8BEu: goto L_808C8BE;
    case 0x808C8C0u: goto L_808C8C0;
    case 0x808C8C2u: goto L_808C8C2;
    case 0x808C8C4u: goto L_808C8C4;
    case 0x808C8C6u: goto L_808C8C6;
    case 0x808C8C8u: goto L_808C8C8;
    case 0x808C8CAu: goto L_808C8CA;
    case 0x808C8CCu: goto L_808C8CC;
    case 0x808C8CEu: goto L_808C8CE;
    case 0x808C8D0u: goto L_808C8D0;
    case 0x808C8D2u: goto L_808C8D2;
    case 0x808C8D4u: goto L_808C8D4;
    case 0x808C8D6u: goto L_808C8D6;
    case 0x808C8D8u: goto L_808C8D8;
    case 0x808C8DAu: goto L_808C8DA;
    case 0x808C8DCu: goto L_808C8DC;
    case 0x808C8DEu: goto L_808C8DE;
    case 0x808C8E0u: goto L_808C8E0;
    case 0x808C8E2u: goto L_808C8E2;
    case 0x808C8E4u: goto L_808C8E4;
    case 0x808C8E6u: goto L_808C8E6;
    case 0x808C8E8u: goto L_808C8E8;
    case 0x808C8EAu: goto L_808C8EA;
    case 0x808C8ECu: goto L_808C8EC;
    case 0x808C8EEu: goto L_808C8EE;
    case 0x808C8F0u: goto L_808C8F0;
    case 0x808C8F2u: goto L_808C8F2;
    case 0x808C8F4u: goto L_808C8F4;
    case 0x808C8F6u: goto L_808C8F6;
    case 0x808C8F8u: goto L_808C8F8;
    case 0x808C8FAu: goto L_808C8FA;
    case 0x808C8FCu: goto L_808C8FC;
    case 0x808C8FEu: goto L_808C8FE;
    case 0x808C900u: goto L_808C900;
    case 0x808C902u: goto L_808C902;
    case 0x808C904u: goto L_808C904;
    case 0x808C906u: goto L_808C906;
    case 0x808C908u: goto L_808C908;
    case 0x808C90Au: goto L_808C90A;
    case 0x808C90Cu: goto L_808C90C;
    case 0x808C90Eu: goto L_808C90E;
    case 0x808C910u: goto L_808C910;
    case 0x808C912u: goto L_808C912;
    case 0x808C914u: goto L_808C914;
    case 0x808C916u: goto L_808C916;
    default: goto bad;
    }
L_808C854: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808C856: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808C858: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808C85A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_808C85C: cyc -= 2; r0 = ldr16(r2 + 0);
L_808C85E: cyc -= 2; SUBS(r0, r0, 0x2u);
L_808C860: cyc -= 2; w16(r2 + 0, r0);
L_808C862: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808C864: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_808C866: cyc -= 2; CMP(r0, 0x14u);
L_808C868: cyc -= 2; if (!fc || fz) goto L_808C87A;
L_808C86A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C86C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_808C86E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808C870: cyc -= 2; r1 = ldrsh(r5 + r3);
L_808C872: cyc -= 2; r2 = ldr16(r2 + 0);
L_808C874: cyc -= 2; r14 = 0x801D878u;
L_808C876: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x808C879u; pc = t & ~1u; goto out; }
L_808C878: cyc -= 2; goto L_808C916;
L_808C87A: cyc -= 2; r0 = 0x3000F50u;
L_808C87C: cyc -= 2; ADDS(r0, r0, 0x62u);
L_808C87E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808C880: cyc -= 2; w16(r0 + 0, r1);
L_808C882: cyc -= 2; r14 = 0x808C886u;
L_808C884: cyc -= 2; { u32 t = r14 + 162; r14 = 0x808C887u; pc = t & ~1u; goto out; }
L_808C886: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808C888: cyc -= 2; r14 = 0x801C88Cu;
L_808C88A: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x808C88Du; pc = t & ~1u; goto out; }
L_808C88C: cyc -= 2; r14 = 0x80AC890u;
L_808C88E: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x808C891u; pc = t & ~1u; goto out; }
L_808C890: cyc -= 2; r0 = 0x2024490u;
L_808C892: cyc -= 2; r6 = 0x1u; NZ(r6);
L_808C894: cyc -= 2; w8(r0 + 0, r6);
L_808C896: cyc -= 2; r0 = rd8(r5 + 10);
L_808C898: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_808C89A: cyc -= 2; ADDS(r4, r4, r0);
L_808C89C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_808C89E: cyc -= 2; r0 = 0x8120E10u;
L_808C8A0: cyc -= 2; ADDS(r4, r4, r0);
L_808C8A2: cyc -= 2; r1 = ldr16(r4 + 0);
L_808C8A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808C8A6: cyc -= 2; r14 = 0x80AC8AAu;
L_808C8A8: cyc -= 2; { u32 t = r14 + 3690; r14 = 0x808C8ABu; pc = t & ~1u; goto out; }
L_808C8AA: cyc -= 2; r1 = ldr16(r4 + 2);
L_808C8AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808C8AE: cyc -= 2; r14 = 0x801C8B2u;
L_808C8B0: cyc -= 2; { u32 t = r14 + 1990; r14 = 0x808C8B3u; pc = t & ~1u; goto out; }
L_808C8B2: cyc -= 2; r0 = ldr16(r4 + 4);
L_808C8B4: cyc -= 2; w16(r5 + 18, r0);
L_808C8B6: cyc -= 2; r0 = rd8(r5 + 10);
L_808C8B8: cyc -= 2; CMP(r0, 0x2u);
L_808C8BA: cyc -= 2; if (!fz) goto L_808C8BE;
L_808C8BC: cyc -= 2; w8(r5 + 30, r0);
L_808C8BE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808C8C0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808C8C2: cyc -= 2; w8(r5 + 12, r0);
L_808C8C4: cyc -= 2; r1 = rd8(r5 + 24);
L_808C8C6: cyc -= 2; SUBS(r0, r0, 0x6u);
L_808C8C8: cyc -= 2; r0 &= r1; NZ(r0);
L_808C8CA: cyc -= 2; r0 |= r2; NZ(r0);
L_808C8CC: cyc -= 2; w8(r5 + 24, r0);
L_808C8CE: cyc -= 2; r2 = rd8(r5 + 27);
L_808C8D0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808C8D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C8D4: cyc -= 2; r0 &= r2; NZ(r0);
L_808C8D6: cyc -= 2; w8(r5 + 27, r0);
L_808C8D8: cyc -= 2; r0 = rd8(r5 + 25);
L_808C8DA: cyc -= 2; r1 &= r0; NZ(r1);
L_808C8DC: cyc -= 2; w8(r5 + 25, r1);
L_808C8DE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808C8E0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808C8E2: cyc -= 2; r1 = rd8(r2 + 0);
L_808C8E4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808C8E6: cyc -= 2; SUBS(r0, 0u, r0);
L_808C8E8: cyc -= 2; r0 &= r1; NZ(r0);
L_808C8EA: cyc -= 2; w8(r2 + 0, r0);
L_808C8EC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_808C8EE: cyc -= 2; w8(r5 + 14, r0);
L_808C8F0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808C8F2: cyc -= 2; w8(r5 + 15, r0);
L_808C8F4: cyc -= 2; r0 = rd8(r5 + 25);
L_808C8F6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808C8F8: cyc -= 2; r0 |= r1; NZ(r0);
L_808C8FA: cyc -= 2; w8(r5 + 25, r0);
L_808C8FC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808C8FE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808C900: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808C902: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808C904: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C906: cyc -= 2; r14 = 0x805D90Au;
L_808C908: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x808C90Bu; pc = t & ~1u; goto out; }
L_808C90A: cyc -= 2; r0 = 0x2033A90u;
L_808C90C: cyc -= 2; w16(r0 + 16, r6);
L_808C90E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808C910: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808C912: cyc -= 2; r14 = 0x804F916u;
L_808C914: cyc -= 2; { u32 t = r14 + 890; r14 = 0x808C917u; pc = t & ~1u; goto out; }
L_808C916: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7576(void)
{
    REGS();
    switch (pc) {
    case 0x808C928u: goto L_808C928;
    case 0x808C92Au: goto L_808C92A;
    case 0x808C92Cu: goto L_808C92C;
    case 0x808C92Eu: goto L_808C92E;
    case 0x808C930u: goto L_808C930;
    case 0x808C932u: goto L_808C932;
    case 0x808C934u: goto L_808C934;
    case 0x808C936u: goto L_808C936;
    case 0x808C938u: goto L_808C938;
    case 0x808C93Au: goto L_808C93A;
    case 0x808C93Cu: goto L_808C93C;
    case 0x808C93Eu: goto L_808C93E;
    case 0x808C940u: goto L_808C940;
    case 0x808C942u: goto L_808C942;
    case 0x808C944u: goto L_808C944;
    case 0x808C946u: goto L_808C946;
    case 0x808C948u: goto L_808C948;
    case 0x808C94Au: goto L_808C94A;
    case 0x808C94Cu: goto L_808C94C;
    case 0x808C94Eu: goto L_808C94E;
    default: goto bad;
    }
L_808C928: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808C92A: cyc -= 2; r4 = 0x3000020u;
L_808C92C: cyc -= 2; r5 = 0x80u; NZ(r5);
L_808C92E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C930: cyc -= 2; SUBS(r0, r0, 0x20u);
L_808C932: cyc -= 2; r1 = 0xB74u;
L_808C934: cyc -= 2; r14 = 0x801C938u;
L_808C936: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x808C939u; pc = t & ~1u; goto out; }
L_808C938: cyc -= 2; r1 = 0xA8u; NZ(r1);
L_808C93A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C93C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C93E: cyc -= 2; w16(r4 + 0, r0);
L_808C940: cyc -= 2; ADDS(r4, r4, 0x8u);
L_808C942: cyc -= 2; SUBS(r5, r5, 0x1u);
L_808C944: cyc -= 2; CMP(r5, 0x0u);
L_808C946: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x808C93Eu; goto out; } goto L_808C93E; }
L_808C948: cyc -= 2; r1 = 0x3000000u;
L_808C94A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808C94C: cyc -= 2; w8(r1 + 0, r0);
L_808C94E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7577(void)
{
    REGS();
    switch (pc) {
    case 0x808C95Cu: goto L_808C95C;
    case 0x808C95Eu: goto L_808C95E;
    case 0x808C960u: goto L_808C960;
    case 0x808C962u: goto L_808C962;
    case 0x808C964u: goto L_808C964;
    case 0x808C966u: goto L_808C966;
    case 0x808C968u: goto L_808C968;
    case 0x808C96Au: goto L_808C96A;
    case 0x808C96Cu: goto L_808C96C;
    case 0x808C96Eu: goto L_808C96E;
    case 0x808C970u: goto L_808C970;
    case 0x808C972u: goto L_808C972;
    case 0x808C974u: goto L_808C974;
    case 0x808C976u: goto L_808C976;
    case 0x808C978u: goto L_808C978;
    case 0x808C97Au: goto L_808C97A;
    case 0x808C97Cu: goto L_808C97C;
    case 0x808C97Eu: goto L_808C97E;
    case 0x808C980u: goto L_808C980;
    case 0x808C982u: goto L_808C982;
    case 0x808C984u: goto L_808C984;
    case 0x808C986u: goto L_808C986;
    case 0x808C988u: goto L_808C988;
    case 0x808C98Au: goto L_808C98A;
    case 0x808C98Cu: goto L_808C98C;
    case 0x808C98Eu: goto L_808C98E;
    case 0x808C990u: goto L_808C990;
    case 0x808C992u: goto L_808C992;
    case 0x808C994u: goto L_808C994;
    case 0x808C996u: goto L_808C996;
    case 0x808C998u: goto L_808C998;
    case 0x808C99Au: goto L_808C99A;
    case 0x808C99Cu: goto L_808C99C;
    case 0x808C99Eu: goto L_808C99E;
    case 0x808C9A0u: goto L_808C9A0;
    case 0x808C9A2u: goto L_808C9A2;
    case 0x808C9A4u: goto L_808C9A4;
    case 0x808C9A6u: goto L_808C9A6;
    case 0x808C9A8u: goto L_808C9A8;
    case 0x808C9AAu: goto L_808C9AA;
    case 0x808C9ACu: goto L_808C9AC;
    case 0x808C9AEu: goto L_808C9AE;
    case 0x808C9B0u: goto L_808C9B0;
    case 0x808C9B2u: goto L_808C9B2;
    case 0x808C9B4u: goto L_808C9B4;
    case 0x808C9B6u: goto L_808C9B6;
    case 0x808C9B8u: goto L_808C9B8;
    case 0x808C9BAu: goto L_808C9BA;
    default: goto bad;
    }
L_808C95C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808C95E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808C960: cyc -= 2; r0 = rd8(r4 + 14);
L_808C962: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808C964: cyc -= 2; ADDS(r1, r1, 0xFFu);
L_808C966: cyc -= 2; w8(r4 + 14, r1);
L_808C968: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808C96A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_808C96C: cyc -= 2; CMP(r2, 0x0u);
L_808C96E: cyc -= 2; if (fz) goto L_808C9AC;
L_808C970: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C972: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808C974: cyc -= 2; r3 = ldr16(r0 + 0);
L_808C976: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808C978: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808C97A: cyc -= 2; CMP(r1, 0x0u);
L_808C97C: cyc -= 2; if (fz) goto L_808C984;
L_808C97E: cyc -= 2; SUBS(r0, r3, 0x2u);
L_808C980: cyc -= 2; w16(r2 + 0, r0);
L_808C982: cyc -= 2; goto L_808C986;
L_808C984: cyc -= 2; w16(r2 + 0, r1);
L_808C986: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808C988: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808C98A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808C98C: cyc -= 2; r1 = ldrsh(r4 + r3);
L_808C98E: cyc -= 2; r2 = ldr16(r2 + 0);
L_808C990: cyc -= 2; r14 = 0x801D994u;
L_808C992: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x808C995u; pc = t & ~1u; goto out; }
L_808C994: cyc -= 2; r0 = rd8(r4 + 15);
L_808C996: cyc -= 2; CMP(r0, 0x80u);
L_808C998: cyc -= 2; if (!fc || fz) goto L_808C99E;
L_808C99A: cyc -= 2; SUBS(r0, r0, 0x8u);
L_808C99C: cyc -= 2; w8(r4 + 15, r0);
L_808C99E: cyc -= 2; r2 = rd8(r4 + 15);
L_808C9A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808C9A2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808C9A4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808C9A6: cyc -= 2; r14 = 0x805D9AAu;
L_808C9A8: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x808C9ABu; pc = t & ~1u; goto out; }
L_808C9AA: cyc -= 2; goto L_808C9BA;
L_808C9AC: cyc -= 2; r1 = 0x2033A90u;
L_808C9AE: cyc -= 2; r0 = rd8(r1 + 14);
L_808C9B0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808C9B2: cyc -= 2; w8(r1 + 14, r0);
L_808C9B4: cyc -= 2; w16(r1 + 16, r2);
L_808C9B6: cyc -= 2; r14 = 0x805D9BAu;
L_808C9B8: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x808C9BBu; pc = t & ~1u; goto out; }
L_808C9BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C9BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7578(void)
{
    REGS();
    switch (pc) {
    case 0x808C9C0u: goto L_808C9C0;
    case 0x808C9C2u: goto L_808C9C2;
    case 0x808C9C4u: goto L_808C9C4;
    case 0x808C9C6u: goto L_808C9C6;
    case 0x808C9C8u: goto L_808C9C8;
    case 0x808C9CAu: goto L_808C9CA;
    case 0x808C9CCu: goto L_808C9CC;
    case 0x808C9CEu: goto L_808C9CE;
    case 0x808C9D0u: goto L_808C9D0;
    default: goto bad;
    }
L_808C9C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808C9C2: cyc -= 2; r2 = 0x8120E24u;
L_808C9C4: cyc -= 2; r1 = rd8(r0 + 10);
L_808C9C6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808C9C8: cyc -= 2; ADDS(r1, r1, r2);
L_808C9CA: cyc -= 2; r1 = ldr32(r1 + 0);
L_808C9CC: cyc -= 2; r14 = 0x80009D0u;
L_808C9CE: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x808C9D1u; pc = t & ~1u; goto out; }
L_808C9D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7579(void)
{
    REGS();
    switch (pc) {
    case 0x808C9D8u: goto L_808C9D8;
    case 0x808C9DAu: goto L_808C9DA;
    case 0x808C9DCu: goto L_808C9DC;
    case 0x808C9DEu: goto L_808C9DE;
    case 0x808C9E0u: goto L_808C9E0;
    case 0x808C9E2u: goto L_808C9E2;
    case 0x808C9E4u: goto L_808C9E4;
    case 0x808C9E6u: goto L_808C9E6;
    case 0x808C9E8u: goto L_808C9E8;
    case 0x808C9EAu: goto L_808C9EA;
    case 0x808C9ECu: goto L_808C9EC;
    case 0x808C9EEu: goto L_808C9EE;
    case 0x808C9F0u: goto L_808C9F0;
    case 0x808C9F2u: goto L_808C9F2;
    case 0x808C9F4u: goto L_808C9F4;
    case 0x808C9F6u: goto L_808C9F6;
    case 0x808C9F8u: goto L_808C9F8;
    case 0x808C9FAu: goto L_808C9FA;
    case 0x808C9FCu: goto L_808C9FC;
    case 0x808C9FEu: goto L_808C9FE;
    case 0x808CA00u: goto L_808CA00;
    case 0x808CA02u: goto L_808CA02;
    case 0x808CA04u: goto L_808CA04;
    case 0x808CA06u: goto L_808CA06;
    case 0x808CA08u: goto L_808CA08;
    case 0x808CA0Au: goto L_808CA0A;
    case 0x808CA0Cu: goto L_808CA0C;
    case 0x808CA0Eu: goto L_808CA0E;
    case 0x808CA10u: goto L_808CA10;
    case 0x808CA12u: goto L_808CA12;
    case 0x808CA14u: goto L_808CA14;
    case 0x808CA16u: goto L_808CA16;
    case 0x808CA18u: goto L_808CA18;
    case 0x808CA1Au: goto L_808CA1A;
    case 0x808CA1Cu: goto L_808CA1C;
    case 0x808CA1Eu: goto L_808CA1E;
    case 0x808CA20u: goto L_808CA20;
    case 0x808CA22u: goto L_808CA22;
    case 0x808CA24u: goto L_808CA24;
    case 0x808CA26u: goto L_808CA26;
    case 0x808CA28u: goto L_808CA28;
    case 0x808CA2Au: goto L_808CA2A;
    case 0x808CA2Cu: goto L_808CA2C;
    case 0x808CA2Eu: goto L_808CA2E;
    case 0x808CA30u: goto L_808CA30;
    case 0x808CA32u: goto L_808CA32;
    case 0x808CA34u: goto L_808CA34;
    case 0x808CA36u: goto L_808CA36;
    case 0x808CA38u: goto L_808CA38;
    case 0x808CA3Au: goto L_808CA3A;
    case 0x808CA3Cu: goto L_808CA3C;
    case 0x808CA3Eu: goto L_808CA3E;
    case 0x808CA40u: goto L_808CA40;
    case 0x808CA42u: goto L_808CA42;
    case 0x808CA44u: goto L_808CA44;
    case 0x808CA46u: goto L_808CA46;
    case 0x808CA48u: goto L_808CA48;
    case 0x808CA4Au: goto L_808CA4A;
    case 0x808CA4Cu: goto L_808CA4C;
    case 0x808CA4Eu: goto L_808CA4E;
    case 0x808CA50u: goto L_808CA50;
    case 0x808CA52u: goto L_808CA52;
    case 0x808CA54u: goto L_808CA54;
    case 0x808CA56u: goto L_808CA56;
    case 0x808CA58u: goto L_808CA58;
    case 0x808CA5Au: goto L_808CA5A;
    case 0x808CA5Cu: goto L_808CA5C;
    case 0x808CA5Eu: goto L_808CA5E;
    case 0x808CA60u: goto L_808CA60;
    case 0x808CA62u: goto L_808CA62;
    case 0x808CA64u: goto L_808CA64;
    case 0x808CA66u: goto L_808CA66;
    case 0x808CA68u: goto L_808CA68;
    case 0x808CA6Au: goto L_808CA6A;
    case 0x808CA6Cu: goto L_808CA6C;
    case 0x808CA6Eu: goto L_808CA6E;
    case 0x808CA70u: goto L_808CA70;
    case 0x808CA72u: goto L_808CA72;
    case 0x808CA74u: goto L_808CA74;
    case 0x808CA76u: goto L_808CA76;
    case 0x808CA78u: goto L_808CA78;
    case 0x808CA7Au: goto L_808CA7A;
    case 0x808CA7Cu: goto L_808CA7C;
    case 0x808CA7Eu: goto L_808CA7E;
    case 0x808CA80u: goto L_808CA80;
    case 0x808CA82u: goto L_808CA82;
    case 0x808CA84u: goto L_808CA84;
    case 0x808CA86u: goto L_808CA86;
    case 0x808CA88u: goto L_808CA88;
    case 0x808CA8Au: goto L_808CA8A;
    default: goto bad;
    }
L_808C9D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808C9DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808C9DC: cyc -= 2; r6 = rd8(r5 + 12);
L_808C9DE: cyc -= 2; CMP(r6, 0x1u);
L_808C9E0: cyc -= 2; if (fz) goto L_808CA24;
L_808C9E2: cyc -= 2; CMP(r6, 0x1u);
L_808C9E4: cyc -= 2; if (!fz && fn == fv) goto L_808C9EC;
L_808C9E6: cyc -= 2; CMP(r6, 0x0u);
L_808C9E8: cyc -= 2; if (fz) goto L_808C9F2;
L_808C9EA: cyc -= 2; goto L_808CA8A;
L_808C9EC: cyc -= 2; CMP(r6, 0x2u);
L_808C9EE: cyc -= 2; if (fz) goto L_808CA48;
L_808C9F0: cyc -= 2; goto L_808CA8A;
L_808C9F2: cyc -= 2; r4 = 0x1u; NZ(r4);
L_808C9F4: cyc -= 2; w8(r5 + 12, r4);
L_808C9F6: cyc -= 2; r14 = 0x80009FAu;
L_808C9F8: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x808C9FBu; pc = t & ~1u; goto out; }
L_808C9FA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_808C9FC: cyc -= 2; r0 &= r1; NZ(r0);
L_808C9FE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808CA00: cyc -= 2; SUBS(r1, r1, r0);
L_808CA02: cyc -= 2; w8(r5 + 14, r1);
L_808CA04: cyc -= 2; w8(r5 + 30, r6);
L_808CA06: cyc -= 2; w8(r5 + 20, r6);
L_808CA08: cyc -= 2; r0 = rd8(r5 + 25);
L_808CA0A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808CA0C: cyc -= 2; r0 |= r1; NZ(r0);
L_808CA0E: cyc -= 2; w8(r5 + 25, r0);
L_808CA10: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808CA12: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CA14: cyc -= 2; r0 = rd8(r2 + 0);
L_808CA16: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CA18: cyc -= 2; r0 |= r1; NZ(r0);
L_808CA1A: cyc -= 2; w8(r2 + 0, r0);
L_808CA1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808CA1E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808CA20: cyc -= 2; w8(r0 + 0, r4);
L_808CA22: cyc -= 2; goto L_808CA8A;
L_808CA24: cyc -= 2; r0 = rd8(r5 + 14);
L_808CA26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808CA28: cyc -= 2; w8(r5 + 14, r0);
L_808CA2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CA2C: cyc -= 2; CMP(r0, 0x0u);
L_808CA2E: cyc -= 2; if (!fz) goto L_808CA8A;
L_808CA30: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CA32: cyc -= 2; w8(r5 + 14, r0);
L_808CA34: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808CA36: cyc -= 2; w8(r5 + 15, r0);
L_808CA38: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808CA3A: cyc -= 2; w8(r5 + 12, r0);
L_808CA3C: cyc -= 2; r14 = 0x8000A40u;
L_808CA3E: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x808CA41u; pc = t & ~1u; goto out; }
L_808CA40: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808CA42: cyc -= 2; r0 &= r1; NZ(r0);
L_808CA44: cyc -= 2; w8(r5 + 20, r0);
L_808CA46: cyc -= 2; goto L_808CA8A;
L_808CA48: cyc -= 2; r0 = rd8(r5 + 14);
L_808CA4A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808CA4C: cyc -= 2; w8(r5 + 14, r0);
L_808CA4E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_808CA50: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CA52: cyc -= 2; CMP(r0, 0x0u);
L_808CA54: cyc -= 2; if (!fz) goto L_808CA8A;
L_808CA56: cyc -= 2; r0 = rd8(r5 + 15);
L_808CA58: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808CA5A: cyc -= 2; w8(r5 + 15, r0);
L_808CA5C: cyc -= 2; r0 &= r1; NZ(r0);
L_808CA5E: cyc -= 2; CMP(r0, 0x0u);
L_808CA60: cyc -= 2; if (!fz) goto L_808CA78;
L_808CA62: cyc -= 2; w8(r5 + 30, r0);
L_808CA64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808CA66: cyc -= 2; w8(r5 + 12, r0);
L_808CA68: cyc -= 2; r14 = 0x8000A6Cu;
L_808CA6A: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x808CA6Du; pc = t & ~1u; goto out; }
L_808CA6C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_808CA6E: cyc -= 2; r0 &= r1; NZ(r0);
L_808CA70: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808CA72: cyc -= 2; SUBS(r1, r1, r0);
L_808CA74: cyc -= 2; w8(r5 + 14, r1);
L_808CA76: cyc -= 2; goto L_808CA8A;
L_808CA78: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CA7A: cyc -= 2; w8(r5 + 14, r0);
L_808CA7C: cyc -= 2; r1 = rd8(r5 + 20);
L_808CA7E: cyc -= 2; r0 = rd8(r5 + 30);
L_808CA80: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808CA82: cyc -= 2; CMP(r0, r1);
L_808CA84: cyc -= 2; if (fz) goto L_808CA88;
L_808CA86: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808CA88: cyc -= 2; w8(r5 + 30, r2);
L_808CA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7580(void)
{
    REGS();
    switch (pc) {
    case 0x808CA8Cu: goto L_808CA8C;
    case 0x808CA8Eu: goto L_808CA8E;
    case 0x808CA90u: goto L_808CA90;
    case 0x808CA92u: goto L_808CA92;
    case 0x808CA94u: goto L_808CA94;
    case 0x808CA96u: goto L_808CA96;
    case 0x808CA98u: goto L_808CA98;
    case 0x808CA9Au: goto L_808CA9A;
    case 0x808CA9Cu: goto L_808CA9C;
    case 0x808CA9Eu: goto L_808CA9E;
    case 0x808CAA0u: goto L_808CAA0;
    case 0x808CAA2u: goto L_808CAA2;
    case 0x808CAA4u: goto L_808CAA4;
    case 0x808CAA6u: goto L_808CAA6;
    case 0x808CAA8u: goto L_808CAA8;
    case 0x808CAAAu: goto L_808CAAA;
    case 0x808CAACu: goto L_808CAAC;
    case 0x808CAAEu: goto L_808CAAE;
    case 0x808CAB0u: goto L_808CAB0;
    case 0x808CAB2u: goto L_808CAB2;
    case 0x808CAB4u: goto L_808CAB4;
    case 0x808CAB6u: goto L_808CAB6;
    case 0x808CAB8u: goto L_808CAB8;
    case 0x808CABAu: goto L_808CABA;
    case 0x808CABCu: goto L_808CABC;
    case 0x808CABEu: goto L_808CABE;
    case 0x808CAC0u: goto L_808CAC0;
    case 0x808CAC2u: goto L_808CAC2;
    case 0x808CAC4u: goto L_808CAC4;
    case 0x808CAC6u: goto L_808CAC6;
    case 0x808CAC8u: goto L_808CAC8;
    case 0x808CACAu: goto L_808CACA;
    case 0x808CACCu: goto L_808CACC;
    case 0x808CACEu: goto L_808CACE;
    case 0x808CAD0u: goto L_808CAD0;
    case 0x808CAD2u: goto L_808CAD2;
    case 0x808CAD4u: goto L_808CAD4;
    case 0x808CAD6u: goto L_808CAD6;
    case 0x808CAD8u: goto L_808CAD8;
    case 0x808CADAu: goto L_808CADA;
    case 0x808CADCu: goto L_808CADC;
    case 0x808CADEu: goto L_808CADE;
    case 0x808CAE0u: goto L_808CAE0;
    case 0x808CAE2u: goto L_808CAE2;
    case 0x808CAE4u: goto L_808CAE4;
    case 0x808CAE6u: goto L_808CAE6;
    case 0x808CAE8u: goto L_808CAE8;
    default: goto bad;
    }
L_808CA8C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808CA8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808CA90: cyc -= 2; r1 = rd8(r5 + 12);
L_808CA92: cyc -= 2; CMP(r1, 0x1u);
L_808CA94: cyc -= 2; if (fz) { pc = 0x808CB2Cu; goto out; }
L_808CA96: cyc -= 2; CMP(r1, 0x1u);
L_808CA98: cyc -= 2; if (!fz && fn == fv) goto L_808CAA0;
L_808CA9A: cyc -= 2; CMP(r1, 0x0u);
L_808CA9C: cyc -= 2; if (fz) goto L_808CAA6;
L_808CA9E: cyc -= 2; { pc = 0x808CB2Cu; goto out; }
L_808CAA0: cyc -= 2; CMP(r1, 0x2u);
L_808CAA2: cyc -= 2; if (fz) { pc = 0x808CAF4u; goto out; }
L_808CAA4: cyc -= 2; { pc = 0x808CB2Cu; goto out; }
L_808CAA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808CAA8: cyc -= 2; w8(r5 + 12, r0);
L_808CAAA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CAAC: cyc -= 2; w8(r5 + 14, r0);
L_808CAAE: cyc -= 2; w8(r5 + 15, r1);
L_808CAB0: cyc -= 2; w8(r5 + 30, r1);
L_808CAB2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808CAB4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CAB6: cyc -= 2; r0 = rd8(r2 + 0);
L_808CAB8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CABA: cyc -= 2; r0 |= r1; NZ(r0);
L_808CABC: cyc -= 2; w8(r2 + 0, r0);
L_808CABE: cyc -= 2; r0 = 0x4069u;
L_808CAC0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808CAC2: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808CAC4: cyc -= 2; r3 = 0x3000BF0u;
L_808CAC6: cyc -= 2; r2 = ldr16(r3 + 6);
L_808CAC8: cyc -= 2; SUBS(r1, r1, r2);
L_808CACA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808CACC: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808CACE: cyc -= 2; r1 &= r4; NZ(r1);
L_808CAD0: cyc -= 2; r6 = 0x32u; NZ(r6);
L_808CAD2: cyc -= 2; r2 = ldrsh(r5 + r6);
L_808CAD4: cyc -= 2; r3 = ldr16(r3 + 8);
L_808CAD6: cyc -= 2; SUBS(r2, r2, r3);
L_808CAD8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808CADA: cyc -= 2; r2 &= r4; NZ(r2);
L_808CADC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808CADE: cyc -= 2; r1 |= r2; NZ(r1);
L_808CAE0: cyc -= 2; SUBS(r1, r1, 0x40u);
L_808CAE2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808CAE4: cyc -= 2; r14 = 0x7FFFAE8u;
L_808CAE6: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x808CAE9u; pc = t & ~1u; goto out; }
L_808CAE8: cyc -= 2; { pc = 0x808CB2Cu; goto out; }
    pc = 0x808CAEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7581(void)
{
    REGS();
    switch (pc) {
    case 0x808CAF4u: goto L_808CAF4;
    case 0x808CAF6u: goto L_808CAF6;
    case 0x808CAF8u: goto L_808CAF8;
    case 0x808CAFAu: goto L_808CAFA;
    case 0x808CAFCu: goto L_808CAFC;
    case 0x808CAFEu: goto L_808CAFE;
    case 0x808CB00u: goto L_808CB00;
    case 0x808CB02u: goto L_808CB02;
    case 0x808CB04u: goto L_808CB04;
    case 0x808CB06u: goto L_808CB06;
    case 0x808CB08u: goto L_808CB08;
    case 0x808CB0Au: goto L_808CB0A;
    case 0x808CB0Cu: goto L_808CB0C;
    case 0x808CB0Eu: goto L_808CB0E;
    case 0x808CB10u: goto L_808CB10;
    case 0x808CB12u: goto L_808CB12;
    case 0x808CB14u: goto L_808CB14;
    case 0x808CB16u: goto L_808CB16;
    case 0x808CB18u: goto L_808CB18;
    case 0x808CB1Au: goto L_808CB1A;
    case 0x808CB1Cu: goto L_808CB1C;
    case 0x808CB1Eu: goto L_808CB1E;
    case 0x808CB20u: goto L_808CB20;
    case 0x808CB22u: goto L_808CB22;
    case 0x808CB24u: goto L_808CB24;
    case 0x808CB26u: goto L_808CB26;
    case 0x808CB28u: goto L_808CB28;
    case 0x808CB2Au: goto L_808CB2A;
    case 0x808CB2Cu: goto L_808CB2C;
    case 0x808CB2Eu: goto L_808CB2E;
    case 0x808CB30u: goto L_808CB30;
    case 0x808CB32u: goto L_808CB32;
    case 0x808CB34u: goto L_808CB34;
    case 0x808CB36u: goto L_808CB36;
    case 0x808CB38u: goto L_808CB38;
    case 0x808CB3Au: goto L_808CB3A;
    case 0x808CB3Cu: goto L_808CB3C;
    case 0x808CB3Eu: goto L_808CB3E;
    case 0x808CB40u: goto L_808CB40;
    case 0x808CB42u: goto L_808CB42;
    case 0x808CB44u: goto L_808CB44;
    case 0x808CB46u: goto L_808CB46;
    case 0x808CB48u: goto L_808CB48;
    case 0x808CB4Au: goto L_808CB4A;
    case 0x808CB4Cu: goto L_808CB4C;
    case 0x808CB4Eu: goto L_808CB4E;
    case 0x808CB50u: goto L_808CB50;
    case 0x808CB52u: goto L_808CB52;
    case 0x808CB54u: goto L_808CB54;
    case 0x808CB56u: goto L_808CB56;
    case 0x808CB58u: goto L_808CB58;
    case 0x808CB5Au: goto L_808CB5A;
    case 0x808CB5Cu: goto L_808CB5C;
    case 0x808CB5Eu: goto L_808CB5E;
    case 0x808CB60u: goto L_808CB60;
    case 0x808CB62u: goto L_808CB62;
    case 0x808CB64u: goto L_808CB64;
    case 0x808CB66u: goto L_808CB66;
    case 0x808CB68u: goto L_808CB68;
    case 0x808CB6Au: goto L_808CB6A;
    default: goto bad;
    }
L_808CAF4: cyc -= 2; r0 = 0x30010A0u;
L_808CAF6: cyc -= 2; r3 = ldr32(r0 + 0);
L_808CAF8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808CAFA: cyc -= 2; r3 &= r0; NZ(r3);
L_808CAFC: cyc -= 2; CMP(r3, 0x0u);
L_808CAFE: cyc -= 2; if (!fz) goto L_808CB2C;
L_808CB00: cyc -= 2; r4 = 0x3000F50u;
L_808CB02: cyc -= 2; r2 = rd8(r5 + 13);
L_808CB04: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_808CB06: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808CB08: cyc -= 2; SUBS(r0, r0, r2);
L_808CB0A: cyc -= 2; r1 |= r0; NZ(r1);
L_808CB0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CB0E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808CB10: cyc -= 2; w16(r0 + 0, r1);
L_808CB12: cyc -= 2; r0 = rd8(r5 + 13);
L_808CB14: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808CB16: cyc -= 2; w8(r5 + 13, r0);
L_808CB18: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_808CB1A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808CB1C: cyc -= 2; { u32 v = r0; fc = (v >> 11) & 1; r0 = v << 21; NZ(r0); }
L_808CB1E: cyc -= 2; CMP(r1, r0);
L_808CB20: cyc -= 2; if (!fz) goto L_808CB2C;
L_808CB22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CB24: cyc -= 2; ADDS(r0, r0, 0x66u);
L_808CB26: cyc -= 2; w16(r0 + 0, r3);
L_808CB28: cyc -= 2; r14 = 0x805DB2Cu;
L_808CB2A: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x808CB2Du; pc = t & ~1u; goto out; }
L_808CB2C: cyc -= 2; r0 = rd8(r5 + 14);
L_808CB2E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808CB30: cyc -= 2; w8(r5 + 14, r0);
L_808CB32: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CB34: cyc -= 2; CMP(r0, 0x0u);
L_808CB36: cyc -= 2; if (!fz) goto L_808CB6A;
L_808CB38: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CB3A: cyc -= 2; w8(r5 + 14, r0);
L_808CB3C: cyc -= 2; r0 = rd8(r5 + 10);
L_808CB3E: cyc -= 2; CMP(r0, 0x9u);
L_808CB40: cyc -= 2; if (!fz) goto L_808CB46;
L_808CB42: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808CB44: cyc -= 2; w8(r5 + 14, r0);
L_808CB46: cyc -= 2; r4 = 0x8120E4Cu;
L_808CB48: cyc -= 2; r0 = rd8(r5 + 15);
L_808CB4A: cyc -= 2; ADDS(r1, r0, 0x1u);
L_808CB4C: cyc -= 2; w8(r5 + 15, r1);
L_808CB4E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CB50: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_808CB52: cyc -= 2; ADDS(r0, r0, r4);
L_808CB54: cyc -= 2; r1 = ldr16(r0 + 0);
L_808CB56: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808CB58: cyc -= 2; r14 = 0x801CB5Cu;
L_808CB5A: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x808CB5Du; pc = t & ~1u; goto out; }
L_808CB5C: cyc -= 2; r0 = rd8(r5 + 15);
L_808CB5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808CB60: cyc -= 2; ADDS(r0, r0, r4);
L_808CB62: cyc -= 2; r0 = ldr16(r0 + 0);
L_808CB64: cyc -= 2; CMP(r0, 0x0u);
L_808CB66: cyc -= 2; if (!fz) goto L_808CB6A;
L_808CB68: cyc -= 2; w8(r5 + 15, r0);
L_808CB6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CB6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7582(void)
{
    REGS();
    switch (pc) {
    case 0x808CB78u: goto L_808CB78;
    case 0x808CB7Au: goto L_808CB7A;
    case 0x808CB7Cu: goto L_808CB7C;
    case 0x808CB7Eu: goto L_808CB7E;
    case 0x808CB80u: goto L_808CB80;
    case 0x808CB82u: goto L_808CB82;
    case 0x808CB84u: goto L_808CB84;
    case 0x808CB86u: goto L_808CB86;
    case 0x808CB88u: goto L_808CB88;
    case 0x808CB8Au: goto L_808CB8A;
    case 0x808CB8Cu: goto L_808CB8C;
    case 0x808CB8Eu: goto L_808CB8E;
    case 0x808CB90u: goto L_808CB90;
    case 0x808CB92u: goto L_808CB92;
    case 0x808CB94u: goto L_808CB94;
    case 0x808CB96u: goto L_808CB96;
    case 0x808CB98u: goto L_808CB98;
    case 0x808CB9Au: goto L_808CB9A;
    case 0x808CB9Cu: goto L_808CB9C;
    case 0x808CB9Eu: goto L_808CB9E;
    case 0x808CBA0u: goto L_808CBA0;
    case 0x808CBA2u: goto L_808CBA2;
    case 0x808CBA4u: goto L_808CBA4;
    case 0x808CBA6u: goto L_808CBA6;
    case 0x808CBA8u: goto L_808CBA8;
    case 0x808CBAAu: goto L_808CBAA;
    case 0x808CBACu: goto L_808CBAC;
    case 0x808CBAEu: goto L_808CBAE;
    case 0x808CBB0u: goto L_808CBB0;
    case 0x808CBB2u: goto L_808CBB2;
    case 0x808CBB4u: goto L_808CBB4;
    case 0x808CBB6u: goto L_808CBB6;
    case 0x808CBB8u: goto L_808CBB8;
    case 0x808CBBAu: goto L_808CBBA;
    case 0x808CBBCu: goto L_808CBBC;
    case 0x808CBBEu: goto L_808CBBE;
    default: goto bad;
    }
L_808CB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808CB7A: cyc -= 2; r13 -= 4;
L_808CB7C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808CB7E: cyc -= 2; w32(r13 + 0, r4);
L_808CB80: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808CB82: cyc -= 2; r1 = 0x3Eu; NZ(r1);
L_808CB84: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808CB86: cyc -= 2; r3 = 0x9u; NZ(r3);
L_808CB88: cyc -= 2; r14 = 0x805DB8Cu;
L_808CB8A: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x808CB8Du; pc = t & ~1u; goto out; }
L_808CB8C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808CB8E: cyc -= 2; CMP(r2, 0x0u);
L_808CB90: cyc -= 2; if (fz) goto L_808CBBC;
L_808CB92: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808CB94: cyc -= 2; w8(r2 + 12, r0);
L_808CB96: cyc -= 2; w8(r2 + 13, r4);
L_808CB98: cyc -= 2; r1 = rd8(r2 + 25);
L_808CB9A: cyc -= 2; SUBS(r0, r0, 0xFu);
L_808CB9C: cyc -= 2; r0 &= r1; NZ(r0);
L_808CB9E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808CBA0: cyc -= 2; r0 |= r1; NZ(r0);
L_808CBA2: cyc -= 2; w8(r2 + 25, r0);
L_808CBA4: cyc -= 2; r1 = 0x3000F50u;
L_808CBA6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808CBA8: cyc -= 2; ADDS(r2, r2, 0x66u);
L_808CBAA: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_808CBAC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808CBAE: cyc -= 2; w16(r2 + 0, r0);
L_808CBB0: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808CBB2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808CBB4: cyc -= 2; w16(r1 + 0, r0);
L_808CBB6: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_808CBB8: cyc -= 2; r14 = 0x80A1BBCu;
L_808CBBA: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x808CBBDu; pc = t & ~1u; goto out; }
L_808CBBC: cyc -= 2; r13 += 4;
L_808CBBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CBC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7583(void)
{
    REGS();
    switch (pc) {
    case 0x808CBC4u: goto L_808CBC4;
    case 0x808CBC6u: goto L_808CBC6;
    case 0x808CBC8u: goto L_808CBC8;
    case 0x808CBCAu: goto L_808CBCA;
    case 0x808CBCCu: goto L_808CBCC;
    case 0x808CBCEu: goto L_808CBCE;
    case 0x808CBD0u: goto L_808CBD0;
    case 0x808CBD2u: goto L_808CBD2;
    case 0x808CBD4u: goto L_808CBD4;
    case 0x808CBD6u: goto L_808CBD6;
    case 0x808CBD8u: goto L_808CBD8;
    case 0x808CBDAu: goto L_808CBDA;
    case 0x808CBDCu: goto L_808CBDC;
    case 0x808CBDEu: goto L_808CBDE;
    case 0x808CBE0u: goto L_808CBE0;
    case 0x808CBE2u: goto L_808CBE2;
    case 0x808CBE4u: goto L_808CBE4;
    case 0x808CBE6u: goto L_808CBE6;
    case 0x808CBE8u: goto L_808CBE8;
    case 0x808CBEAu: goto L_808CBEA;
    case 0x808CBECu: goto L_808CBEC;
    default: goto bad;
    }
L_808CBC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808CBC6: cyc -= 2; r13 -= 4;
L_808CBC8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808CBCA: cyc -= 2; w32(r13 + 0, r0);
L_808CBCC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808CBCE: cyc -= 2; r1 = 0x3Eu; NZ(r1);
L_808CBD0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808CBD2: cyc -= 2; r3 = 0x1u; NZ(r3);
L_808CBD4: cyc -= 2; r14 = 0x805DBD8u;
L_808CBD6: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x808CBD9u; pc = t & ~1u; goto out; }
L_808CBD8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808CBDA: cyc -= 2; CMP(r1, 0x0u);
L_808CBDC: cyc -= 2; if (fz) goto L_808CBEA;
L_808CBDE: cyc -= 2; r0 = 0x9u; NZ(r0);
L_808CBE0: cyc -= 2; w8(r1 + 10, r0);
L_808CBE2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808CBE4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808CBE6: cyc -= 2; r14 = 0x805DBEAu;
L_808CBE8: cyc -= 2; { u32 t = r14 + 574; r14 = 0x808CBEBu; pc = t & ~1u; goto out; }
L_808CBEA: cyc -= 2; r13 += 4;
L_808CBEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CBEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7584(void)
{
    REGS();
    switch (pc) {
    case 0x808CBF0u: goto L_808CBF0;
    default: goto bad;
    }
L_808CBF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808CBF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7585(void)
{
    REGS();
    switch (pc) {
    case 0x808CBF4u: goto L_808CBF4;
    case 0x808CBF6u: goto L_808CBF6;
    case 0x808CBF8u: goto L_808CBF8;
    case 0x808CBFAu: goto L_808CBFA;
    case 0x808CBFCu: goto L_808CBFC;
    case 0x808CBFEu: goto L_808CBFE;
    case 0x808CC00u: goto L_808CC00;
    case 0x808CC02u: goto L_808CC02;
    case 0x808CC04u: goto L_808CC04;
    case 0x808CC06u: goto L_808CC06;
    case 0x808CC08u: goto L_808CC08;
    case 0x808CC0Au: goto L_808CC0A;
    case 0x808CC0Cu: goto L_808CC0C;
    case 0x808CC0Eu: goto L_808CC0E;
    case 0x808CC10u: goto L_808CC10;
    case 0x808CC12u: goto L_808CC12;
    case 0x808CC14u: goto L_808CC14;
    case 0x808CC16u: goto L_808CC16;
    case 0x808CC18u: goto L_808CC18;
    case 0x808CC1Au: goto L_808CC1A;
    case 0x808CC1Cu: goto L_808CC1C;
    case 0x808CC1Eu: goto L_808CC1E;
    case 0x808CC20u: goto L_808CC20;
    case 0x808CC22u: goto L_808CC22;
    case 0x808CC24u: goto L_808CC24;
    case 0x808CC26u: goto L_808CC26;
    case 0x808CC28u: goto L_808CC28;
    case 0x808CC2Au: goto L_808CC2A;
    case 0x808CC2Cu: goto L_808CC2C;
    case 0x808CC2Eu: goto L_808CC2E;
    case 0x808CC30u: goto L_808CC30;
    case 0x808CC32u: goto L_808CC32;
    case 0x808CC34u: goto L_808CC34;
    case 0x808CC36u: goto L_808CC36;
    case 0x808CC38u: goto L_808CC38;
    case 0x808CC3Au: goto L_808CC3A;
    case 0x808CC3Cu: goto L_808CC3C;
    case 0x808CC3Eu: goto L_808CC3E;
    case 0x808CC40u: goto L_808CC40;
    case 0x808CC42u: goto L_808CC42;
    case 0x808CC44u: goto L_808CC44;
    case 0x808CC46u: goto L_808CC46;
    case 0x808CC48u: goto L_808CC48;
    default: goto bad;
    }
L_808CBF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808CBF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808CBF8: cyc -= 2; r0 = rd8(r4 + 12);
L_808CBFA: cyc -= 2; CMP(r0, 0x0u);
L_808CBFC: cyc -= 2; if (!fz) goto L_808CC14;
L_808CBFE: cyc -= 2; w8(r4 + 12, r0);
L_808CC00: cyc -= 2; w8(r4 + 30, r0);
L_808CC02: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808CC04: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CC06: cyc -= 2; r0 = rd8(r2 + 0);
L_808CC08: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CC0A: cyc -= 2; r0 |= r1; NZ(r0);
L_808CC0C: cyc -= 2; w8(r2 + 0, r0);
L_808CC0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CC10: cyc -= 2; r14 = 0x807CC14u;
L_808CC12: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x808CC15u; pc = t & ~1u; goto out; }
L_808CC14: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808CC16: cyc -= 2; r5 = ldrsh(r4 + r0);
L_808CC18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CC1A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808CC1C: cyc -= 2; r14 = 0x807CC20u;
L_808CC1E: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x808CC21u; pc = t & ~1u; goto out; }
L_808CC20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CC22: cyc -= 2; r14 = 0x807CC26u;
L_808CC24: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x808CC27u; pc = t & ~1u; goto out; }
L_808CC26: cyc -= 2; r0 = 0x3000BF0u;
L_808CC28: cyc -= 2; r0 = ldr16(r0 + 22);
L_808CC2A: cyc -= 2; CMP(r0, 0x0u);
L_808CC2C: cyc -= 2; if (fz) goto L_808CC48;
L_808CC2E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808CC30: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808CC32: cyc -= 2; CMP(r5, r0);
L_808CC34: cyc -= 2; if (fz) goto L_808CC48;
L_808CC36: cyc -= 2; r0 = 0x30010A0u;
L_808CC38: cyc -= 2; r0 = ldr32(r0 + 0);
L_808CC3A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808CC3C: cyc -= 2; r0 &= r1; NZ(r0);
L_808CC3E: cyc -= 2; CMP(r0, 0x0u);
L_808CC40: cyc -= 2; if (!fz) goto L_808CC48;
L_808CC42: cyc -= 2; r0 = 0x10Fu;
L_808CC44: cyc -= 2; r14 = 0x80A1C48u;
L_808CC46: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x808CC49u; pc = t & ~1u; goto out; }
L_808CC48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7586(void)
{
    REGS();
    switch (pc) {
    case 0x808CC58u: goto L_808CC58;
    case 0x808CC5Au: goto L_808CC5A;
    case 0x808CC5Cu: goto L_808CC5C;
    case 0x808CC5Eu: goto L_808CC5E;
    case 0x808CC60u: goto L_808CC60;
    case 0x808CC62u: goto L_808CC62;
    case 0x808CC64u: goto L_808CC64;
    case 0x808CC66u: goto L_808CC66;
    case 0x808CC68u: goto L_808CC68;
    case 0x808CC6Au: goto L_808CC6A;
    case 0x808CC6Cu: goto L_808CC6C;
    case 0x808CC6Eu: goto L_808CC6E;
    case 0x808CC70u: goto L_808CC70;
    case 0x808CC72u: goto L_808CC72;
    case 0x808CC74u: goto L_808CC74;
    case 0x808CC76u: goto L_808CC76;
    case 0x808CC78u: goto L_808CC78;
    case 0x808CC7Au: goto L_808CC7A;
    case 0x808CC7Cu: goto L_808CC7C;
    case 0x808CC7Eu: goto L_808CC7E;
    case 0x808CC80u: goto L_808CC80;
    case 0x808CC82u: goto L_808CC82;
    case 0x808CC84u: goto L_808CC84;
    case 0x808CC86u: goto L_808CC86;
    case 0x808CC88u: goto L_808CC88;
    default: goto bad;
    }
L_808CC58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808CC5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808CC5C: cyc -= 2; r0 = rd8(r4 + 12);
L_808CC5E: cyc -= 2; CMP(r0, 0x0u);
L_808CC60: cyc -= 2; if (!fz) goto L_808CC7A;
L_808CC62: cyc -= 2; w8(r4 + 12, r0);
L_808CC64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808CC66: cyc -= 2; w8(r4 + 30, r0);
L_808CC68: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808CC6A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CC6C: cyc -= 2; r0 = rd8(r2 + 0);
L_808CC6E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CC70: cyc -= 2; r0 |= r1; NZ(r0);
L_808CC72: cyc -= 2; w8(r2 + 0, r0);
L_808CC74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CC76: cyc -= 2; r14 = 0x807CC7Au;
L_808CC78: cyc -= 2; { u32 t = r14 + 2830; r14 = 0x808CC7Bu; pc = t & ~1u; goto out; }
L_808CC7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CC7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808CC7E: cyc -= 2; r14 = 0x807CC82u;
L_808CC80: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x808CC83u; pc = t & ~1u; goto out; }
L_808CC82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808CC84: cyc -= 2; r14 = 0x807CC88u;
L_808CC86: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x808CC89u; pc = t & ~1u; goto out; }
L_808CC88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CC8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7587(void)
{
    REGS();
    switch (pc) {
    case 0x808CC8Cu: goto L_808CC8C;
    case 0x808CC8Eu: goto L_808CC8E;
    case 0x808CC90u: goto L_808CC90;
    case 0x808CC92u: goto L_808CC92;
    case 0x808CC94u: goto L_808CC94;
    case 0x808CC96u: goto L_808CC96;
    case 0x808CC98u: goto L_808CC98;
    case 0x808CC9Au: goto L_808CC9A;
    case 0x808CC9Cu: goto L_808CC9C;
    case 0x808CC9Eu: goto L_808CC9E;
    case 0x808CCA0u: goto L_808CCA0;
    case 0x808CCA2u: goto L_808CCA2;
    case 0x808CCA4u: goto L_808CCA4;
    case 0x808CCA6u: goto L_808CCA6;
    case 0x808CCA8u: goto L_808CCA8;
    case 0x808CCAAu: goto L_808CCAA;
    case 0x808CCACu: goto L_808CCAC;
    case 0x808CCAEu: goto L_808CCAE;
    case 0x808CCB0u: goto L_808CCB0;
    case 0x808CCB2u: goto L_808CCB2;
    case 0x808CCB4u: goto L_808CCB4;
    case 0x808CCB6u: goto L_808CCB6;
    case 0x808CCB8u: goto L_808CCB8;
    case 0x808CCBAu: goto L_808CCBA;
    case 0x808CCBCu: goto L_808CCBC;
    case 0x808CCBEu: goto L_808CCBE;
    case 0x808CCC0u: goto L_808CCC0;
    case 0x808CCC2u: goto L_808CCC2;
    case 0x808CCC4u: goto L_808CCC4;
    case 0x808CCC6u: goto L_808CCC6;
    case 0x808CCC8u: goto L_808CCC8;
    case 0x808CCCAu: goto L_808CCCA;
    case 0x808CCCCu: goto L_808CCCC;
    case 0x808CCCEu: goto L_808CCCE;
    case 0x808CCD0u: goto L_808CCD0;
    case 0x808CCD2u: goto L_808CCD2;
    case 0x808CCD4u: goto L_808CCD4;
    case 0x808CCD6u: goto L_808CCD6;
    case 0x808CCD8u: goto L_808CCD8;
    case 0x808CCDAu: goto L_808CCDA;
    case 0x808CCDCu: goto L_808CCDC;
    case 0x808CCDEu: goto L_808CCDE;
    case 0x808CCE0u: goto L_808CCE0;
    case 0x808CCE2u: goto L_808CCE2;
    case 0x808CCE4u: goto L_808CCE4;
    case 0x808CCE6u: goto L_808CCE6;
    case 0x808CCE8u: goto L_808CCE8;
    case 0x808CCEAu: goto L_808CCEA;
    case 0x808CCECu: goto L_808CCEC;
    case 0x808CCEEu: goto L_808CCEE;
    case 0x808CCF0u: goto L_808CCF0;
    default: goto bad;
    }
L_808CC8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808CC8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808CC90: cyc -= 2; r0 = rd8(r5 + 12);
L_808CC92: cyc -= 2; CMP(r0, 0x0u);
L_808CC94: cyc -= 2; if (!fz) goto L_808CCBC;
L_808CC96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808CC98: cyc -= 2; w8(r5 + 12, r0);
L_808CC9A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CC9C: cyc -= 2; w8(r5 + 14, r0);
L_808CC9E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808CCA0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CCA2: cyc -= 2; r0 = rd8(r2 + 0);
L_808CCA4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CCA6: cyc -= 2; r0 |= r1; NZ(r0);
L_808CCA8: cyc -= 2; w8(r2 + 0, r0);
L_808CCAA: cyc -= 2; r1 = 0x3000F50u;
L_808CCAC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808CCAE: cyc -= 2; ADDS(r2, r2, 0x66u);
L_808CCB0: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_808CCB2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808CCB4: cyc -= 2; w16(r2 + 0, r0);
L_808CCB6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808CCB8: cyc -= 2; r0 = 0x1003u;
L_808CCBA: cyc -= 2; w16(r1 + 0, r0);
L_808CCBC: cyc -= 2; r0 = rd8(r5 + 14);
L_808CCBE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808CCC0: cyc -= 2; w8(r5 + 14, r0);
L_808CCC2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CCC4: cyc -= 2; CMP(r0, 0x0u);
L_808CCC6: cyc -= 2; if (!fz) goto L_808CCF0;
L_808CCC8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808CCCA: cyc -= 2; w8(r5 + 14, r0);
L_808CCCC: cyc -= 2; r4 = 0x8120E68u;
L_808CCCE: cyc -= 2; r0 = rd8(r5 + 15);
L_808CCD0: cyc -= 2; ADDS(r1, r0, 0x1u);
L_808CCD2: cyc -= 2; w8(r5 + 15, r1);
L_808CCD4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CCD6: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_808CCD8: cyc -= 2; ADDS(r0, r0, r4);
L_808CCDA: cyc -= 2; r1 = ldr16(r0 + 0);
L_808CCDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808CCDE: cyc -= 2; r14 = 0x801CCE2u;
L_808CCE0: cyc -= 2; { u32 t = r14 + 1506; r14 = 0x808CCE3u; pc = t & ~1u; goto out; }
L_808CCE2: cyc -= 2; r0 = rd8(r5 + 15);
L_808CCE4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808CCE6: cyc -= 2; ADDS(r0, r0, r4);
L_808CCE8: cyc -= 2; r0 = ldr16(r0 + 0);
L_808CCEA: cyc -= 2; CMP(r0, 0x0u);
L_808CCEC: cyc -= 2; if (!fz) goto L_808CCF0;
L_808CCEE: cyc -= 2; w8(r5 + 15, r0);
L_808CCF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7588(void)
{
    REGS();
    switch (pc) {
    case 0x808CD00u: goto L_808CD00;
    case 0x808CD02u: goto L_808CD02;
    case 0x808CD04u: goto L_808CD04;
    case 0x808CD06u: goto L_808CD06;
    case 0x808CD08u: goto L_808CD08;
    case 0x808CD0Au: goto L_808CD0A;
    case 0x808CD0Cu: goto L_808CD0C;
    case 0x808CD0Eu: goto L_808CD0E;
    case 0x808CD10u: goto L_808CD10;
    case 0x808CD12u: goto L_808CD12;
    case 0x808CD14u: goto L_808CD14;
    case 0x808CD16u: goto L_808CD16;
    case 0x808CD18u: goto L_808CD18;
    case 0x808CD1Au: goto L_808CD1A;
    case 0x808CD1Cu: goto L_808CD1C;
    case 0x808CD1Eu: goto L_808CD1E;
    case 0x808CD20u: goto L_808CD20;
    case 0x808CD22u: goto L_808CD22;
    case 0x808CD24u: goto L_808CD24;
    case 0x808CD26u: goto L_808CD26;
    case 0x808CD28u: goto L_808CD28;
    case 0x808CD2Au: goto L_808CD2A;
    case 0x808CD2Cu: goto L_808CD2C;
    case 0x808CD2Eu: goto L_808CD2E;
    case 0x808CD30u: goto L_808CD30;
    case 0x808CD32u: goto L_808CD32;
    case 0x808CD34u: goto L_808CD34;
    case 0x808CD36u: goto L_808CD36;
    case 0x808CD38u: goto L_808CD38;
    case 0x808CD3Au: goto L_808CD3A;
    case 0x808CD3Cu: goto L_808CD3C;
    case 0x808CD3Eu: goto L_808CD3E;
    case 0x808CD40u: goto L_808CD40;
    case 0x808CD42u: goto L_808CD42;
    case 0x808CD44u: goto L_808CD44;
    case 0x808CD46u: goto L_808CD46;
    case 0x808CD48u: goto L_808CD48;
    case 0x808CD4Au: goto L_808CD4A;
    case 0x808CD4Cu: goto L_808CD4C;
    case 0x808CD4Eu: goto L_808CD4E;
    case 0x808CD50u: goto L_808CD50;
    default: goto bad;
    }
L_808CD00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808CD02: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808CD04: cyc -= 2; r0 = rd8(r3 + 12);
L_808CD06: cyc -= 2; CMP(r0, 0x0u);
L_808CD08: cyc -= 2; if (!fz) goto L_808CD50;
L_808CD0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808CD0C: cyc -= 2; w8(r3 + 12, r1);
L_808CD0E: cyc -= 2; r0 = rd8(r3 + 25);
L_808CD10: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_808CD12: cyc -= 2; r0 |= r2; NZ(r0);
L_808CD14: cyc -= 2; w8(r3 + 25, r0);
L_808CD16: cyc -= 2; r0 = 0x29u; NZ(r0);
L_808CD18: cyc -= 2; ADDS(r0, r0, r3);
L_808CD1A: cyc -= 2; r12 = r0;
L_808CD1C: cyc -= 2; r0 = rd8(r0 + 0);
L_808CD1E: cyc -= 2; r2 = 0x7u; NZ(r2);
L_808CD20: cyc -= 2; r0 |= r2; NZ(r0);
L_808CD22: cyc -= 2; r2 = r12;
L_808CD24: cyc -= 2; w8(r2 + 0, r0);
L_808CD26: cyc -= 2; r2 = rd8(r3 + 25);
L_808CD28: cyc -= 2; r0 = 0xDu; NZ(r0);
L_808CD2A: cyc -= 2; SUBS(r0, 0u, r0);
L_808CD2C: cyc -= 2; r0 &= r2; NZ(r0);
L_808CD2E: cyc -= 2; r2 = 0x4u; NZ(r2);
L_808CD30: cyc -= 2; r0 |= r2; NZ(r0);
L_808CD32: cyc -= 2; w8(r3 + 25, r0);
L_808CD34: cyc -= 2; r0 = rd8(r3 + 11);
L_808CD36: cyc -= 2; w8(r3 + 30, r0);
L_808CD38: cyc -= 2; r0 = rd8(r3 + 11);
L_808CD3A: cyc -= 2; SUBS(r1, r1, r0);
L_808CD3C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_808CD3E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808CD40: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808CD42: cyc -= 2; ADDS(r1, r1, r0);
L_808CD44: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_808CD46: cyc -= 2; SUBS(r2, 0u, r2);
L_808CD48: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808CD4A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808CD4C: cyc -= 2; r14 = 0x805DD50u;
L_808CD4E: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x808CD51u; pc = t & ~1u; goto out; }
L_808CD50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7589(void)
{
    REGS();
    switch (pc) {
    case 0x808CD54u: goto L_808CD54;
    case 0x808CD56u: goto L_808CD56;
    case 0x808CD58u: goto L_808CD58;
    case 0x808CD5Au: goto L_808CD5A;
    case 0x808CD5Cu: goto L_808CD5C;
    case 0x808CD5Eu: goto L_808CD5E;
    case 0x808CD60u: goto L_808CD60;
    case 0x808CD62u: goto L_808CD62;
    case 0x808CD64u: goto L_808CD64;
    default: goto bad;
    }
L_808CD54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808CD56: cyc -= 2; r2 = 0x8120E74u;
L_808CD58: cyc -= 2; r1 = rd8(r0 + 12);
L_808CD5A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808CD5C: cyc -= 2; ADDS(r1, r1, r2);
L_808CD5E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808CD60: cyc -= 2; r14 = 0x8000D64u;
L_808CD62: cyc -= 2; { u32 t = r14 + 472; r14 = 0x808CD65u; pc = t & ~1u; goto out; }
L_808CD64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CD66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7590(void)
{
    REGS();
    switch (pc) {
    case 0x808CD6Cu: goto L_808CD6C;
    case 0x808CD6Eu: goto L_808CD6E;
    case 0x808CD70u: goto L_808CD70;
    case 0x808CD72u: goto L_808CD72;
    case 0x808CD74u: goto L_808CD74;
    case 0x808CD76u: goto L_808CD76;
    case 0x808CD78u: goto L_808CD78;
    case 0x808CD7Au: goto L_808CD7A;
    case 0x808CD7Cu: goto L_808CD7C;
    case 0x808CD7Eu: goto L_808CD7E;
    case 0x808CD80u: goto L_808CD80;
    case 0x808CD82u: goto L_808CD82;
    case 0x808CD84u: goto L_808CD84;
    case 0x808CD86u: goto L_808CD86;
    case 0x808CD88u: goto L_808CD88;
    case 0x808CD8Au: goto L_808CD8A;
    case 0x808CD8Cu: goto L_808CD8C;
    case 0x808CD8Eu: goto L_808CD8E;
    case 0x808CD90u: goto L_808CD90;
    case 0x808CD92u: goto L_808CD92;
    case 0x808CD94u: goto L_808CD94;
    case 0x808CD96u: goto L_808CD96;
    case 0x808CD98u: goto L_808CD98;
    case 0x808CD9Au: goto L_808CD9A;
    case 0x808CD9Cu: goto L_808CD9C;
    case 0x808CD9Eu: goto L_808CD9E;
    case 0x808CDA0u: goto L_808CDA0;
    case 0x808CDA2u: goto L_808CDA2;
    case 0x808CDA4u: goto L_808CDA4;
    case 0x808CDA6u: goto L_808CDA6;
    case 0x808CDA8u: goto L_808CDA8;
    case 0x808CDAAu: goto L_808CDAA;
    case 0x808CDACu: goto L_808CDAC;
    case 0x808CDAEu: goto L_808CDAE;
    case 0x808CDB0u: goto L_808CDB0;
    case 0x808CDB2u: goto L_808CDB2;
    case 0x808CDB4u: goto L_808CDB4;
    case 0x808CDB6u: goto L_808CDB6;
    case 0x808CDB8u: goto L_808CDB8;
    case 0x808CDBAu: goto L_808CDBA;
    case 0x808CDBCu: goto L_808CDBC;
    case 0x808CDBEu: goto L_808CDBE;
    case 0x808CDC0u: goto L_808CDC0;
    case 0x808CDC2u: goto L_808CDC2;
    default: goto bad;
    }
L_808CD6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808CD6E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808CD70: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808CD72: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CD74: cyc -= 2; r0 = rd8(r2 + 0);
L_808CD76: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CD78: cyc -= 2; r0 |= r1; NZ(r0);
L_808CD7A: cyc -= 2; w8(r2 + 0, r0);
L_808CD7C: cyc -= 2; r0 = rd8(r5 + 11);
L_808CD7E: cyc -= 2; w8(r5 + 30, r0);
L_808CD80: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808CD82: cyc -= 2; w8(r5 + 12, r1);
L_808CD84: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CD86: cyc -= 2; CMP(r0, 0x0u);
L_808CD88: cyc -= 2; if (!fz) { pc = 0x808CDCCu; goto out; }
L_808CD8A: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_808CD8C: cyc -= 2; r14 = 0x807BD90u;
L_808CD8E: cyc -= 2; { u32 t = r14 + 2148; r14 = 0x808CD91u; pc = t & ~1u; goto out; }
L_808CD90: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808CD92: cyc -= 2; CMP(r1, 0x0u);
L_808CD94: cyc -= 2; if (!fz) { pc = 0x808CDCCu; goto out; }
L_808CD96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808CD98: cyc -= 2; w8(r5 + 12, r0);
L_808CD9A: cyc -= 2; w8(r5 + 14, r1);
L_808CD9C: cyc -= 2; r1 = rd8(r5 + 25);
L_808CD9E: cyc -= 2; SUBS(r0, r0, 0xEu);
L_808CDA0: cyc -= 2; r0 &= r1; NZ(r0);
L_808CDA2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808CDA4: cyc -= 2; r0 |= r1; NZ(r0);
L_808CDA6: cyc -= 2; w8(r5 + 25, r0);
L_808CDA8: cyc -= 2; r1 = 0x3000F50u;
L_808CDAA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808CDAC: cyc -= 2; ADDS(r2, r2, 0x66u);
L_808CDAE: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_808CDB0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808CDB2: cyc -= 2; w16(r2 + 0, r0);
L_808CDB4: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808CDB6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808CDB8: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_808CDBA: cyc -= 2; w16(r1 + 0, r0);
L_808CDBC: cyc -= 2; r0 = 0x179u;
L_808CDBE: cyc -= 2; r14 = 0x80A1DC2u;
L_808CDC0: cyc -= 2; { u32 t = r14 + 3262; r14 = 0x808CDC3u; pc = t & ~1u; goto out; }
L_808CDC2: cyc -= 2; { pc = 0x808CE06u; goto out; }
    pc = 0x808CDC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7591(void)
{
    REGS();
    switch (pc) {
    case 0x808CDCCu: goto L_808CDCC;
    case 0x808CDCEu: goto L_808CDCE;
    case 0x808CDD0u: goto L_808CDD0;
    case 0x808CDD2u: goto L_808CDD2;
    case 0x808CDD4u: goto L_808CDD4;
    case 0x808CDD6u: goto L_808CDD6;
    case 0x808CDD8u: goto L_808CDD8;
    case 0x808CDDAu: goto L_808CDDA;
    case 0x808CDDCu: goto L_808CDDC;
    case 0x808CDDEu: goto L_808CDDE;
    case 0x808CDE0u: goto L_808CDE0;
    case 0x808CDE2u: goto L_808CDE2;
    case 0x808CDE4u: goto L_808CDE4;
    case 0x808CDE6u: goto L_808CDE6;
    case 0x808CDE8u: goto L_808CDE8;
    case 0x808CDEAu: goto L_808CDEA;
    case 0x808CDECu: goto L_808CDEC;
    case 0x808CDEEu: goto L_808CDEE;
    case 0x808CDF0u: goto L_808CDF0;
    case 0x808CDF2u: goto L_808CDF2;
    case 0x808CDF4u: goto L_808CDF4;
    case 0x808CDF6u: goto L_808CDF6;
    case 0x808CDF8u: goto L_808CDF8;
    case 0x808CDFAu: goto L_808CDFA;
    case 0x808CDFCu: goto L_808CDFC;
    case 0x808CDFEu: goto L_808CDFE;
    case 0x808CE00u: goto L_808CE00;
    case 0x808CE02u: goto L_808CE02;
    case 0x808CE04u: goto L_808CE04;
    case 0x808CE06u: goto L_808CE06;
    default: goto bad;
    }
L_808CDCC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CDCE: cyc -= 2; w8(r5 + 14, r0);
L_808CDD0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808CDD2: cyc -= 2; r0 = ldrsh(r5 + r1);
L_808CDD4: cyc -= 2; r3 = 0x3000BF0u;
L_808CDD6: cyc -= 2; r1 = ldr16(r3 + 6);
L_808CDD8: cyc -= 2; SUBS(r0, r0, r1);
L_808CDDA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_808CDDC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_808CDDE: cyc -= 2; r4 &= r2; NZ(r4);
L_808CDE0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808CDE2: cyc -= 2; r0 = ldrsh(r5 + r1);
L_808CDE4: cyc -= 2; r1 = ldr16(r3 + 8);
L_808CDE6: cyc -= 2; SUBS(r0, r0, r1);
L_808CDE8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808CDEA: cyc -= 2; r0 &= r2; NZ(r0);
L_808CDEC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808CDEE: cyc -= 2; r4 |= r0; NZ(r4);
L_808CDF0: cyc -= 2; r0 = rd8(r5 + 11);
L_808CDF2: cyc -= 2; CMP(r0, 0x0u);
L_808CDF4: cyc -= 2; if (fz) goto L_808CDF8;
L_808CDF6: cyc -= 2; SUBS(r4, r4, 0x40u);
L_808CDF8: cyc -= 2; r0 = 0x4069u;
L_808CDFA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808CDFC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808CDFE: cyc -= 2; r2 = rd8(r1 + 0);
L_808CE00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808CE02: cyc -= 2; r14 = 0x7FFFE06u;
L_808CE04: cyc -= 2; { u32 t = r14 + 928; r14 = 0x808CE07u; pc = t & ~1u; goto out; }
L_808CE06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CE08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7592(void)
{
    REGS();
    switch (pc) {
    case 0x808CE10u: goto L_808CE10;
    case 0x808CE12u: goto L_808CE12;
    case 0x808CE14u: goto L_808CE14;
    case 0x808CE16u: goto L_808CE16;
    case 0x808CE18u: goto L_808CE18;
    case 0x808CE1Au: goto L_808CE1A;
    case 0x808CE1Cu: goto L_808CE1C;
    case 0x808CE1Eu: goto L_808CE1E;
    case 0x808CE20u: goto L_808CE20;
    case 0x808CE22u: goto L_808CE22;
    case 0x808CE24u: goto L_808CE24;
    case 0x808CE26u: goto L_808CE26;
    case 0x808CE28u: goto L_808CE28;
    case 0x808CE2Au: goto L_808CE2A;
    case 0x808CE2Cu: goto L_808CE2C;
    case 0x808CE2Eu: goto L_808CE2E;
    case 0x808CE30u: goto L_808CE30;
    case 0x808CE32u: goto L_808CE32;
    case 0x808CE34u: goto L_808CE34;
    case 0x808CE36u: goto L_808CE36;
    case 0x808CE38u: goto L_808CE38;
    case 0x808CE3Au: goto L_808CE3A;
    case 0x808CE3Cu: goto L_808CE3C;
    case 0x808CE3Eu: goto L_808CE3E;
    case 0x808CE40u: goto L_808CE40;
    case 0x808CE42u: goto L_808CE42;
    case 0x808CE44u: goto L_808CE44;
    case 0x808CE46u: goto L_808CE46;
    case 0x808CE48u: goto L_808CE48;
    case 0x808CE4Au: goto L_808CE4A;
    case 0x808CE4Cu: goto L_808CE4C;
    case 0x808CE4Eu: goto L_808CE4E;
    case 0x808CE50u: goto L_808CE50;
    case 0x808CE52u: goto L_808CE52;
    case 0x808CE54u: goto L_808CE54;
    case 0x808CE56u: goto L_808CE56;
    case 0x808CE58u: goto L_808CE58;
    case 0x808CE5Au: goto L_808CE5A;
    case 0x808CE5Cu: goto L_808CE5C;
    case 0x808CE5Eu: goto L_808CE5E;
    case 0x808CE60u: goto L_808CE60;
    case 0x808CE62u: goto L_808CE62;
    case 0x808CE64u: goto L_808CE64;
    case 0x808CE66u: goto L_808CE66;
    case 0x808CE68u: goto L_808CE68;
    case 0x808CE6Au: goto L_808CE6A;
    case 0x808CE6Cu: goto L_808CE6C;
    case 0x808CE6Eu: goto L_808CE6E;
    case 0x808CE70u: goto L_808CE70;
    case 0x808CE72u: goto L_808CE72;
    case 0x808CE74u: goto L_808CE74;
    case 0x808CE76u: goto L_808CE76;
    case 0x808CE78u: goto L_808CE78;
    case 0x808CE7Au: goto L_808CE7A;
    case 0x808CE7Cu: goto L_808CE7C;
    case 0x808CE7Eu: goto L_808CE7E;
    case 0x808CE80u: goto L_808CE80;
    case 0x808CE82u: goto L_808CE82;
    default: goto bad;
    }
L_808CE10: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808CE12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808CE14: cyc -= 2; r0 = 0x30010A0u;
L_808CE16: cyc -= 2; r2 = ldr32(r0 + 0);
L_808CE18: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808CE1A: cyc -= 2; r2 &= r0; NZ(r2);
L_808CE1C: cyc -= 2; CMP(r2, 0x0u);
L_808CE1E: cyc -= 2; if (!fz) goto L_808CE82;
L_808CE20: cyc -= 2; r3 = 0x3000F50u;
L_808CE22: cyc -= 2; r0 = rd8(r5 + 14);
L_808CE24: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808CE26: cyc -= 2; SUBS(r1, r1, r0);
L_808CE28: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_808CE2A: cyc -= 2; r1 |= r0; NZ(r1);
L_808CE2C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808CE2E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808CE30: cyc -= 2; w16(r0 + 0, r1);
L_808CE32: cyc -= 2; r0 = rd8(r5 + 14);
L_808CE34: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808CE36: cyc -= 2; w8(r5 + 14, r0);
L_808CE38: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_808CE3A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_808CE3C: cyc -= 2; CMP(r1, 0x10u);
L_808CE3E: cyc -= 2; if (!fz) goto L_808CE82;
L_808CE40: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808CE42: cyc -= 2; w8(r5 + 12, r0);
L_808CE44: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CE46: cyc -= 2; w8(r5 + 14, r0);
L_808CE48: cyc -= 2; r1 = rd8(r5 + 25);
L_808CE4A: cyc -= 2; SUBS(r0, r0, 0x15u);
L_808CE4C: cyc -= 2; r0 &= r1; NZ(r0);
L_808CE4E: cyc -= 2; w8(r5 + 25, r0);
L_808CE50: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808CE52: cyc -= 2; ADDS(r0, r0, 0x66u);
L_808CE54: cyc -= 2; w16(r0 + 0, r2);
L_808CE56: cyc -= 2; r0 = 0x4069u;
L_808CE58: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808CE5A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808CE5C: cyc -= 2; r3 = 0x3000BF0u;
L_808CE5E: cyc -= 2; r2 = ldr16(r3 + 6);
L_808CE60: cyc -= 2; SUBS(r1, r1, r2);
L_808CE62: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808CE64: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808CE66: cyc -= 2; r1 &= r4; NZ(r1);
L_808CE68: cyc -= 2; r6 = 0x32u; NZ(r6);
L_808CE6A: cyc -= 2; r2 = ldrsh(r5 + r6);
L_808CE6C: cyc -= 2; r3 = ldr16(r3 + 8);
L_808CE6E: cyc -= 2; SUBS(r2, r2, r3);
L_808CE70: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808CE72: cyc -= 2; r2 &= r4; NZ(r2);
L_808CE74: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808CE76: cyc -= 2; r1 |= r2; NZ(r1);
L_808CE78: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808CE7A: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808CE7C: cyc -= 2; r2 = rd8(r2 + 0);
L_808CE7E: cyc -= 2; r14 = 0x7FFFE82u;
L_808CE80: cyc -= 2; { u32 t = r14 + 804; r14 = 0x808CE83u; pc = t & ~1u; goto out; }
L_808CE82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CE84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7593(void)
{
    REGS();
    switch (pc) {
    case 0x808CE94u: goto L_808CE94;
    case 0x808CE96u: goto L_808CE96;
    case 0x808CE98u: goto L_808CE98;
    case 0x808CE9Au: goto L_808CE9A;
    case 0x808CE9Cu: goto L_808CE9C;
    case 0x808CE9Eu: goto L_808CE9E;
    case 0x808CEA0u: goto L_808CEA0;
    case 0x808CEA2u: goto L_808CEA2;
    case 0x808CEA4u: goto L_808CEA4;
    case 0x808CEA6u: goto L_808CEA6;
    case 0x808CEA8u: goto L_808CEA8;
    case 0x808CEAAu: goto L_808CEAA;
    case 0x808CEACu: goto L_808CEAC;
    case 0x808CEAEu: goto L_808CEAE;
    case 0x808CEB0u: goto L_808CEB0;
    case 0x808CEB2u: goto L_808CEB2;
    case 0x808CEB4u: goto L_808CEB4;
    case 0x808CEB6u: goto L_808CEB6;
    case 0x808CEB8u: goto L_808CEB8;
    case 0x808CEBAu: goto L_808CEBA;
    case 0x808CEBCu: goto L_808CEBC;
    case 0x808CEBEu: goto L_808CEBE;
    case 0x808CEC0u: goto L_808CEC0;
    case 0x808CEC2u: goto L_808CEC2;
    case 0x808CEC4u: goto L_808CEC4;
    case 0x808CEC6u: goto L_808CEC6;
    case 0x808CEC8u: goto L_808CEC8;
    case 0x808CECAu: goto L_808CECA;
    case 0x808CECCu: goto L_808CECC;
    default: goto bad;
    }
L_808CE94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808CE96: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808CE98: cyc -= 2; r0 = rd8(r5 + 14);
L_808CE9A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808CE9C: cyc -= 2; w8(r5 + 14, r0);
L_808CE9E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CEA0: cyc -= 2; CMP(r0, 0x0u);
L_808CEA2: cyc -= 2; if (!fz) goto L_808CECC;
L_808CEA4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808CEA6: cyc -= 2; w8(r5 + 14, r0);
L_808CEA8: cyc -= 2; r4 = 0x8120E80u;
L_808CEAA: cyc -= 2; r0 = rd8(r5 + 15);
L_808CEAC: cyc -= 2; ADDS(r1, r0, 0x1u);
L_808CEAE: cyc -= 2; w8(r5 + 15, r1);
L_808CEB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808CEB2: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_808CEB4: cyc -= 2; ADDS(r0, r0, r4);
L_808CEB6: cyc -= 2; r1 = ldr16(r0 + 0);
L_808CEB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808CEBA: cyc -= 2; r14 = 0x801CEBEu;
L_808CEBC: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x808CEBFu; pc = t & ~1u; goto out; }
L_808CEBE: cyc -= 2; r0 = rd8(r5 + 15);
L_808CEC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808CEC2: cyc -= 2; ADDS(r0, r0, r4);
L_808CEC4: cyc -= 2; r0 = ldr16(r0 + 0);
L_808CEC6: cyc -= 2; CMP(r0, 0x0u);
L_808CEC8: cyc -= 2; if (!fz) goto L_808CECC;
L_808CECA: cyc -= 2; w8(r5 + 15, r0);
L_808CECC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7594(void)
{
    REGS();
    switch (pc) {
    case 0x808CED4u: goto L_808CED4;
    case 0x808CED6u: goto L_808CED6;
    case 0x808CED8u: goto L_808CED8;
    case 0x808CEDAu: goto L_808CEDA;
    case 0x808CEDCu: goto L_808CEDC;
    case 0x808CEDEu: goto L_808CEDE;
    case 0x808CEE0u: goto L_808CEE0;
    case 0x808CEE2u: goto L_808CEE2;
    case 0x808CEE4u: goto L_808CEE4;
    case 0x808CEE6u: goto L_808CEE6;
    case 0x808CEE8u: goto L_808CEE8;
    case 0x808CEEAu: goto L_808CEEA;
    case 0x808CEECu: goto L_808CEEC;
    case 0x808CEEEu: goto L_808CEEE;
    case 0x808CEF0u: goto L_808CEF0;
    case 0x808CEF2u: goto L_808CEF2;
    case 0x808CEF4u: goto L_808CEF4;
    case 0x808CEF6u: goto L_808CEF6;
    case 0x808CEF8u: goto L_808CEF8;
    case 0x808CEFAu: goto L_808CEFA;
    case 0x808CEFCu: goto L_808CEFC;
    case 0x808CEFEu: goto L_808CEFE;
    case 0x808CF00u: goto L_808CF00;
    case 0x808CF02u: goto L_808CF02;
    case 0x808CF04u: goto L_808CF04;
    case 0x808CF06u: goto L_808CF06;
    case 0x808CF08u: goto L_808CF08;
    case 0x808CF0Au: goto L_808CF0A;
    case 0x808CF0Cu: goto L_808CF0C;
    default: goto bad;
    }
L_808CED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808CED6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808CED8: cyc -= 2; r0 = rd8(r3 + 12);
L_808CEDA: cyc -= 2; CMP(r0, 0x0u);
L_808CEDC: cyc -= 2; if (!fz) goto L_808CF0C;
L_808CEDE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808CEE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808CEE2: cyc -= 2; w8(r3 + 12, r0);
L_808CEE4: cyc -= 2; r1 = rd8(r3 + 24);
L_808CEE6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808CEE8: cyc -= 2; r0 &= r1; NZ(r0);
L_808CEEA: cyc -= 2; r0 |= r2; NZ(r0);
L_808CEEC: cyc -= 2; w8(r3 + 24, r0);
L_808CEEE: cyc -= 2; r0 = rd8(r3 + 25);
L_808CEF0: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808CEF2: cyc -= 2; r0 |= r1; NZ(r0);
L_808CEF4: cyc -= 2; w8(r3 + 25, r0);
L_808CEF6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_808CEF8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808CEFA: cyc -= 2; r0 = rd8(r2 + 0);
L_808CEFC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808CEFE: cyc -= 2; r0 |= r1; NZ(r0);
L_808CF00: cyc -= 2; w8(r2 + 0, r0);
L_808CF02: cyc -= 2; r0 = rd8(r3 + 10);
L_808CF04: cyc -= 2; w8(r3 + 30, r0);
L_808CF06: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808CF08: cyc -= 2; r14 = 0x808CF0Cu;
L_808CF0A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x808CF0Du; pc = t & ~1u; goto out; }
L_808CF0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7595(void)
{
    REGS();
    switch (pc) {
    case 0x808CF10u: goto L_808CF10;
    case 0x808CF12u: goto L_808CF12;
    case 0x808CF14u: goto L_808CF14;
    case 0x808CF16u: goto L_808CF16;
    case 0x808CF18u: goto L_808CF18;
    case 0x808CF1Au: goto L_808CF1A;
    case 0x808CF1Cu: goto L_808CF1C;
    case 0x808CF1Eu: goto L_808CF1E;
    case 0x808CF20u: goto L_808CF20;
    case 0x808CF22u: goto L_808CF22;
    case 0x808CF24u: goto L_808CF24;
    case 0x808CF26u: goto L_808CF26;
    case 0x808CF28u: goto L_808CF28;
    case 0x808CF2Au: goto L_808CF2A;
    case 0x808CF2Cu: goto L_808CF2C;
    case 0x808CF2Eu: goto L_808CF2E;
    case 0x808CF30u: goto L_808CF30;
    case 0x808CF32u: goto L_808CF32;
    case 0x808CF34u: goto L_808CF34;
    case 0x808CF36u: goto L_808CF36;
    case 0x808CF38u: goto L_808CF38;
    case 0x808CF3Au: goto L_808CF3A;
    case 0x808CF3Cu: goto L_808CF3C;
    case 0x808CF3Eu: goto L_808CF3E;
    case 0x808CF40u: goto L_808CF40;
    case 0x808CF42u: goto L_808CF42;
    case 0x808CF44u: goto L_808CF44;
    case 0x808CF46u: goto L_808CF46;
    case 0x808CF48u: goto L_808CF48;
    case 0x808CF4Au: goto L_808CF4A;
    case 0x808CF4Cu: goto L_808CF4C;
    case 0x808CF4Eu: goto L_808CF4E;
    case 0x808CF50u: goto L_808CF50;
    case 0x808CF52u: goto L_808CF52;
    case 0x808CF54u: goto L_808CF54;
    case 0x808CF56u: goto L_808CF56;
    case 0x808CF58u: goto L_808CF58;
    default: goto bad;
    }
L_808CF10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808CF12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808CF14: cyc -= 2; r0 = rd8(r4 + 10);
L_808CF16: cyc -= 2; r7 = 0x8120E98u;
L_808CF18: cyc -= 2; CMP(r0, 0x0u);
L_808CF1A: cyc -= 2; if (fz) goto L_808CF1E;
L_808CF1C: cyc -= 2; r7 = 0x8120EB2u;
L_808CF1E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808CF20: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808CF22: cyc -= 2; r3 = 0x3000BF0u;
L_808CF24: cyc -= 2; r1 = ldr16(r3 + 6);
L_808CF26: cyc -= 2; SUBS(r0, r0, r1);
L_808CF28: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_808CF2A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_808CF2C: cyc -= 2; r5 &= r2; NZ(r5);
L_808CF2E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808CF30: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808CF32: cyc -= 2; r1 = ldr16(r3 + 8);
L_808CF34: cyc -= 2; SUBS(r0, r0, r1);
L_808CF36: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808CF38: cyc -= 2; r0 &= r2; NZ(r0);
L_808CF3A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808CF3C: cyc -= 2; r5 |= r0; NZ(r5);
L_808CF3E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808CF40: cyc -= 2; ADDS(r4, r7, 0x0u);
L_808CF42: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808CF44: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808CF46: cyc -= 2; ADDS(r1, r5, r1);
L_808CF48: cyc -= 2; r0 = 0x4074u;
L_808CF4A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808CF4C: cyc -= 2; r14 = 0x7FFFF50u;
L_808CF4E: cyc -= 2; { u32 t = r14 + 598; r14 = 0x808CF51u; pc = t & ~1u; goto out; }
L_808CF50: cyc -= 2; ADDS(r4, r4, 0x2u);
L_808CF52: cyc -= 2; ADDS(r6, r6, 0x1u);
L_808CF54: cyc -= 2; CMP(r6, 0xCu);
L_808CF56: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x808CF42u; goto out; } goto L_808CF42; }
L_808CF58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CF5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7596(void)
{
    REGS();
    switch (pc) {
    case 0x808CF6Cu: goto L_808CF6C;
    case 0x808CF6Eu: goto L_808CF6E;
    case 0x808CF70u: goto L_808CF70;
    case 0x808CF72u: goto L_808CF72;
    case 0x808CF74u: goto L_808CF74;
    case 0x808CF76u: goto L_808CF76;
    case 0x808CF78u: goto L_808CF78;
    case 0x808CF7Au: goto L_808CF7A;
    case 0x808CF7Cu: goto L_808CF7C;
    case 0x808CF7Eu: goto L_808CF7E;
    case 0x808CF80u: goto L_808CF80;
    case 0x808CF82u: goto L_808CF82;
    case 0x808CF84u: goto L_808CF84;
    case 0x808CF86u: goto L_808CF86;
    case 0x808CF88u: goto L_808CF88;
    case 0x808CF8Au: goto L_808CF8A;
    case 0x808CF8Cu: goto L_808CF8C;
    default: goto bad;
    }
L_808CF6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808CF6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808CF70: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808CF72: cyc -= 2; r1 = rd8(r0 + 0);
L_808CF74: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808CF76: cyc -= 2; r0 &= r1; NZ(r0);
L_808CF78: cyc -= 2; CMP(r0, 0x0u);
L_808CF7A: cyc -= 2; if (fz) { pc = 0x808D048u; goto out; }
L_808CF7C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808CF7E: cyc -= 2; r0 &= r1; NZ(r0);
L_808CF80: cyc -= 2; CMP(r0, 0x1Fu);
L_808CF82: cyc -= 2; if (fc && !fz) { pc = 0x808D048u; goto out; }
L_808CF84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808CF86: cyc -= 2; r1 = 0x808CF94u;
L_808CF88: cyc -= 2; ADDS(r0, r0, r1);
L_808CF8A: cyc -= 2; r0 = ldr32(r0 + 0);
L_808CF8C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808CF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7597(void)
{
    REGS();
    switch (pc) {
    case 0x808D014u: goto L_808D014;
    case 0x808D016u: goto L_808D016;
    case 0x808D018u: goto L_808D018;
    case 0x808D01Au: goto L_808D01A;
    case 0x808D01Cu: goto L_808D01C;
    case 0x808D01Eu: goto L_808D01E;
    case 0x808D020u: goto L_808D020;
    case 0x808D022u: goto L_808D022;
    case 0x808D024u: goto L_808D024;
    case 0x808D026u: goto L_808D026;
    case 0x808D028u: goto L_808D028;
    case 0x808D02Au: goto L_808D02A;
    case 0x808D02Cu: goto L_808D02C;
    case 0x808D02Eu: goto L_808D02E;
    case 0x808D030u: goto L_808D030;
    case 0x808D032u: goto L_808D032;
    case 0x808D034u: goto L_808D034;
    case 0x808D036u: goto L_808D036;
    case 0x808D038u: goto L_808D038;
    case 0x808D03Au: goto L_808D03A;
    case 0x808D03Cu: goto L_808D03C;
    case 0x808D03Eu: goto L_808D03E;
    case 0x808D040u: goto L_808D040;
    case 0x808D042u: goto L_808D042;
    case 0x808D044u: goto L_808D044;
    case 0x808D046u: goto L_808D046;
    case 0x808D048u: goto L_808D048;
    case 0x808D04Au: goto L_808D04A;
    case 0x808D04Cu: goto L_808D04C;
    case 0x808D04Eu: goto L_808D04E;
    case 0x808D050u: goto L_808D050;
    case 0x808D052u: goto L_808D052;
    case 0x808D054u: goto L_808D054;
    case 0x808D056u: goto L_808D056;
    case 0x808D058u: goto L_808D058;
    case 0x808D05Au: goto L_808D05A;
    case 0x808D05Cu: goto L_808D05C;
    case 0x808D05Eu: goto L_808D05E;
    default: goto bad;
    }
L_808D014: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808D016: cyc -= 2; w8(r4 + 12, r0);
L_808D018: cyc -= 2; r1 = rd8(r4 + 16);
L_808D01A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808D01C: cyc -= 2; r0 &= r1; NZ(r0);
L_808D01E: cyc -= 2; w8(r4 + 16, r0);
L_808D020: cyc -= 2; r1 = rd8(r4 + 24);
L_808D022: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808D024: cyc -= 2; SUBS(r0, 0u, r0);
L_808D026: cyc -= 2; r0 &= r1; NZ(r0);
L_808D028: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D02A: cyc -= 2; r0 |= r1; NZ(r0);
L_808D02C: cyc -= 2; w8(r4 + 24, r0);
L_808D02E: cyc -= 2; r0 = ldr32(r4 + 76);
L_808D030: cyc -= 2; w32(r4 + 84, r0);
L_808D032: cyc -= 2; goto L_808D048;
L_808D034: cyc -= 2; r14 = 0x805E038u;
L_808D036: cyc -= 2; { u32 t = r14 + 464; r14 = 0x808D039u; pc = t & ~1u; goto out; }
L_808D038: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D03A: cyc -= 2; r14 = 0x808D03Eu;
L_808D03C: cyc -= 2; { u32 t = r14 + 906; r14 = 0x808D03Fu; pc = t & ~1u; goto out; }
L_808D03E: cyc -= 2; goto L_808D048;
L_808D040: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D042: cyc -= 2; r14 = 0x808D046u;
L_808D044: cyc -= 2; { u32 t = r14 + 30; r14 = 0x808D047u; pc = t & ~1u; goto out; }
L_808D046: cyc -= 2; goto L_808D05E;
L_808D048: cyc -= 2; r0 = 0x8120ECCu;
L_808D04A: cyc -= 2; r1 = rd8(r4 + 12);
L_808D04C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808D04E: cyc -= 2; ADDS(r1, r1, r0);
L_808D050: cyc -= 2; r1 = ldr32(r1 + 0);
L_808D052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D054: cyc -= 2; r14 = 0x8000058u;
L_808D056: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x808D059u; pc = t & ~1u; goto out; }
L_808D058: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D05A: cyc -= 2; r14 = 0x808005Eu;
L_808D05C: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x808D05Fu; pc = t & ~1u; goto out; }
L_808D05E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7598(void)
{
    REGS();
    switch (pc) {
    case 0x808D064u: goto L_808D064;
    case 0x808D066u: goto L_808D066;
    case 0x808D068u: goto L_808D068;
    case 0x808D06Au: goto L_808D06A;
    case 0x808D06Cu: goto L_808D06C;
    case 0x808D06Eu: goto L_808D06E;
    case 0x808D070u: goto L_808D070;
    case 0x808D072u: goto L_808D072;
    case 0x808D074u: goto L_808D074;
    default: goto bad;
    }
L_808D064: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D066: cyc -= 2; r2 = 0x8120EE0u;
L_808D068: cyc -= 2; r1 = rd8(r0 + 13);
L_808D06A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808D06C: cyc -= 2; ADDS(r1, r1, r2);
L_808D06E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808D070: cyc -= 2; r14 = 0x8000074u;
L_808D072: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x808D075u; pc = t & ~1u; goto out; }
L_808D074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7599(void)
{
    REGS();
    switch (pc) {
    case 0x808D07Cu: goto L_808D07C;
    case 0x808D07Eu: goto L_808D07E;
    case 0x808D080u: goto L_808D080;
    case 0x808D082u: goto L_808D082;
    case 0x808D084u: goto L_808D084;
    case 0x808D086u: goto L_808D086;
    case 0x808D088u: goto L_808D088;
    case 0x808D08Au: goto L_808D08A;
    case 0x808D08Cu: goto L_808D08C;
    case 0x808D08Eu: goto L_808D08E;
    case 0x808D090u: goto L_808D090;
    case 0x808D092u: goto L_808D092;
    case 0x808D094u: goto L_808D094;
    case 0x808D096u: goto L_808D096;
    case 0x808D098u: goto L_808D098;
    case 0x808D09Au: goto L_808D09A;
    case 0x808D09Cu: goto L_808D09C;
    case 0x808D09Eu: goto L_808D09E;
    case 0x808D0A0u: goto L_808D0A0;
    case 0x808D0A2u: goto L_808D0A2;
    case 0x808D0A4u: goto L_808D0A4;
    case 0x808D0A6u: goto L_808D0A6;
    case 0x808D0A8u: goto L_808D0A8;
    case 0x808D0AAu: goto L_808D0AA;
    default: goto bad;
    }
L_808D07C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_808D07E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D080: cyc -= 2; w8(r0 + 13, r1);
L_808D082: cyc -= 2; w8(r0 + 29, r1);
L_808D084: cyc -= 2; r2 = rd8(r0 + 24);
L_808D086: cyc -= 2; SUBS(r1, r1, 0x5u);
L_808D088: cyc -= 2; r1 &= r2; NZ(r1);
L_808D08A: cyc -= 2; r1 |= r3; NZ(r1);
L_808D08C: cyc -= 2; w8(r0 + 24, r1);
L_808D08E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_808D090: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D092: cyc -= 2; r14 = 0x806E096u;
L_808D094: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x808D097u; pc = t & ~1u; goto out; }
L_808D096: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808D09A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D09C: cyc -= 2; r14 = 0x806E0A0u;
L_808D09E: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x808D0A1u; pc = t & ~1u; goto out; }
L_808D0A0: cyc -= 2; CMP(r0, 0x0u);
L_808D0A2: cyc -= 2; if (fz) goto L_808D0AA;
L_808D0A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D0A6: cyc -= 2; r14 = 0x808D0AAu;
L_808D0A8: cyc -= 2; { u32 t = r14 + 890; r14 = 0x808D0ABu; pc = t & ~1u; goto out; }
L_808D0AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D0ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7600(void)
{
    REGS();
    switch (pc) {
    case 0x808D0ACu: goto L_808D0AC;
    case 0x808D0AEu: goto L_808D0AE;
    case 0x808D0B0u: goto L_808D0B0;
    case 0x808D0B2u: goto L_808D0B2;
    case 0x808D0B4u: goto L_808D0B4;
    case 0x808D0B6u: goto L_808D0B6;
    case 0x808D0B8u: goto L_808D0B8;
    case 0x808D0BAu: goto L_808D0BA;
    case 0x808D0BCu: goto L_808D0BC;
    case 0x808D0BEu: goto L_808D0BE;
    case 0x808D0C0u: goto L_808D0C0;
    case 0x808D0C2u: goto L_808D0C2;
    case 0x808D0C4u: goto L_808D0C4;
    case 0x808D0C6u: goto L_808D0C6;
    case 0x808D0C8u: goto L_808D0C8;
    case 0x808D0CAu: goto L_808D0CA;
    case 0x808D0CCu: goto L_808D0CC;
    case 0x808D0CEu: goto L_808D0CE;
    case 0x808D0D0u: goto L_808D0D0;
    case 0x808D0D2u: goto L_808D0D2;
    case 0x808D0D4u: goto L_808D0D4;
    case 0x808D0D6u: goto L_808D0D6;
    case 0x808D0D8u: goto L_808D0D8;
    case 0x808D0DAu: goto L_808D0DA;
    case 0x808D0DCu: goto L_808D0DC;
    case 0x808D0DEu: goto L_808D0DE;
    case 0x808D0E0u: goto L_808D0E0;
    case 0x808D0E2u: goto L_808D0E2;
    case 0x808D0E4u: goto L_808D0E4;
    case 0x808D0E6u: goto L_808D0E6;
    case 0x808D0E8u: goto L_808D0E8;
    case 0x808D0EAu: goto L_808D0EA;
    case 0x808D0ECu: goto L_808D0EC;
    case 0x808D0EEu: goto L_808D0EE;
    case 0x808D0F0u: goto L_808D0F0;
    case 0x808D0F2u: goto L_808D0F2;
    case 0x808D0F4u: goto L_808D0F4;
    case 0x808D0F6u: goto L_808D0F6;
    case 0x808D0F8u: goto L_808D0F8;
    case 0x808D0FAu: goto L_808D0FA;
    case 0x808D0FCu: goto L_808D0FC;
    case 0x808D0FEu: goto L_808D0FE;
    case 0x808D100u: goto L_808D100;
    case 0x808D102u: goto L_808D102;
    case 0x808D104u: goto L_808D104;
    case 0x808D106u: goto L_808D106;
    case 0x808D108u: goto L_808D108;
    case 0x808D10Au: goto L_808D10A;
    case 0x808D10Cu: goto L_808D10C;
    case 0x808D10Eu: goto L_808D10E;
    default: goto bad;
    }
L_808D0AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808D0AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D0B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808D0B2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808D0B4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808D0B6: cyc -= 2; w8(r1 + 0, r0);
L_808D0B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D0BA: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_808D0BC: cyc -= 2; r2 = 0x17u; NZ(r2);
L_808D0BE: cyc -= 2; w8(r0 + 0, r2);
L_808D0C0: cyc -= 2; ADDS(r1, r1, 0x8u);
L_808D0C2: cyc -= 2; r0 = 0x49u; NZ(r0);
L_808D0C4: cyc -= 2; w8(r1 + 0, r0);
L_808D0C6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808D0C8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_808D0CA: cyc -= 2; w8(r1 + 0, r0);
L_808D0CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D0CE: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_808D0D0: cyc -= 2; w8(r0 + 0, r2);
L_808D0D2: cyc -= 2; ADDS(r1, r1, 0x6u);
L_808D0D4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808D0D6: cyc -= 2; w8(r1 + 0, r0);
L_808D0D8: cyc -= 2; r0 = 0x80FC6ECu;
L_808D0DA: cyc -= 2; w32(r4 + 72, r0);
L_808D0DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D0DE: cyc -= 2; w8(r4 + 28, r0);
L_808D0E0: cyc -= 2; r1 = ldr16(r4 + 46);
L_808D0E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D0E4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808D0E6: cyc -= 2; w16(r0 + 0, r1);
L_808D0E8: cyc -= 2; r0 = ldr16(r4 + 50);
L_808D0EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808D0EC: cyc -= 2; ADDS(r1, r1, 0x76u);
L_808D0EE: cyc -= 2; w16(r1 + 0, r0);
L_808D0F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D0F2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808D0F4: cyc -= 2; r14 = 0x805D0F8u;
L_808D0F6: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x808D0F9u; pc = t & ~1u; goto out; }
L_808D0F8: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_808D0FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D0FC: cyc -= 2; r14 = 0x8004100u;
L_808D0FE: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x808D101u; pc = t & ~1u; goto out; }
L_808D100: cyc -= 2; r0 = rd8(r4 + 11);
L_808D102: cyc -= 2; CMP(r0, 0x2u);
L_808D104: cyc -= 2; if (fz) { pc = 0x808D12Cu; goto out; }
L_808D106: cyc -= 2; CMP(r0, 0x2u);
L_808D108: cyc -= 2; if (!fz && fn == fv) { pc = 0x808D114u; goto out; }
L_808D10A: cyc -= 2; CMP(r0, 0x0u);
L_808D10C: cyc -= 2; if (fz) { pc = 0x808D11Au; goto out; }
L_808D10E: cyc -= 2; { pc = 0x808D126u; goto out; }
    pc = 0x808D110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7601(void)
{
    REGS();
    switch (pc) {
    case 0x808D114u: goto L_808D114;
    case 0x808D116u: goto L_808D116;
    case 0x808D118u: goto L_808D118;
    case 0x808D11Au: goto L_808D11A;
    case 0x808D11Cu: goto L_808D11C;
    case 0x808D11Eu: goto L_808D11E;
    case 0x808D120u: goto L_808D120;
    case 0x808D122u: goto L_808D122;
    case 0x808D124u: goto L_808D124;
    case 0x808D126u: goto L_808D126;
    case 0x808D128u: goto L_808D128;
    case 0x808D12Au: goto L_808D12A;
    case 0x808D12Cu: goto L_808D12C;
    case 0x808D12Eu: goto L_808D12E;
    case 0x808D130u: goto L_808D130;
    case 0x808D132u: goto L_808D132;
    case 0x808D134u: goto L_808D134;
    case 0x808D136u: goto L_808D136;
    case 0x808D138u: goto L_808D138;
    case 0x808D13Au: goto L_808D13A;
    case 0x808D13Cu: goto L_808D13C;
    case 0x808D13Eu: goto L_808D13E;
    case 0x808D140u: goto L_808D140;
    case 0x808D142u: goto L_808D142;
    case 0x808D144u: goto L_808D144;
    case 0x808D146u: goto L_808D146;
    case 0x808D148u: goto L_808D148;
    case 0x808D14Au: goto L_808D14A;
    case 0x808D14Cu: goto L_808D14C;
    case 0x808D14Eu: goto L_808D14E;
    case 0x808D150u: goto L_808D150;
    case 0x808D152u: goto L_808D152;
    case 0x808D154u: goto L_808D154;
    case 0x808D156u: goto L_808D156;
    case 0x808D158u: goto L_808D158;
    case 0x808D15Au: goto L_808D15A;
    case 0x808D15Cu: goto L_808D15C;
    case 0x808D15Eu: goto L_808D15E;
    case 0x808D160u: goto L_808D160;
    case 0x808D162u: goto L_808D162;
    case 0x808D164u: goto L_808D164;
    case 0x808D166u: goto L_808D166;
    default: goto bad;
    }
L_808D114: cyc -= 2; CMP(r0, 0x3u);
L_808D116: cyc -= 2; if (fz) goto L_808D134;
L_808D118: cyc -= 2; goto L_808D126;
L_808D11A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_808D11C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_808D11E: cyc -= 2; w32(r4 + 32, r0);
L_808D120: cyc -= 2; r0 = ldr16(r4 + 54);
L_808D122: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808D124: cyc -= 2; w16(r4 + 54, r0);
L_808D126: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D128: cyc -= 2; w8(r4 + 12, r0);
L_808D12A: cyc -= 2; goto L_808D13A;
L_808D12C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D12E: cyc -= 2; r14 = 0x808D132u;
L_808D130: cyc -= 2; { u32 t = r14 + 662; r14 = 0x808D133u; pc = t & ~1u; goto out; }
L_808D132: cyc -= 2; goto L_808D13A;
L_808D134: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D136: cyc -= 2; r14 = 0x808D13Au;
L_808D138: cyc -= 2; { u32 t = r14 + 746; r14 = 0x808D13Bu; pc = t & ~1u; goto out; }
L_808D13A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D13C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D13E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808D140: cyc -= 2; r0 = ldr32(r3 + 52);
L_808D142: cyc -= 2; r1 = 0xFFFF2000u;
L_808D144: cyc -= 2; ADDS(r0, r0, r1);
L_808D146: cyc -= 2; w32(r3 + 52, r0);
L_808D148: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808D14A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808D14C: cyc -= 2; r0 = rd8(r0 + 0);
L_808D14E: cyc -= 2; CMP(r0, 0x0u);
L_808D150: cyc -= 2; if (fz) { pc = 0x808D182u; goto out; }
L_808D152: cyc -= 2; r0 = rd8(r3 + 14);
L_808D154: cyc -= 2; CMP(r0, 0x0u);
L_808D156: cyc -= 2; if (fz) { pc = 0x808D16Cu; goto out; }
L_808D158: cyc -= 2; ADDS(r2, r3, 0x0u);
L_808D15A: cyc -= 2; ADDS(r2, r2, 0x78u);
L_808D15C: cyc -= 2; r1 = ldr16(r2 + 0);
L_808D15E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808D160: cyc -= 2; SUBS(r0, r0, r1);
L_808D162: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D164: cyc -= 2; w16(r2 + 0, r0);
L_808D166: cyc -= 2; { pc = 0x808D176u; goto out; }
    pc = 0x808D168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7602(void)
{
    REGS();
    switch (pc) {
    case 0x808D16Cu: goto L_808D16C;
    case 0x808D16Eu: goto L_808D16E;
    case 0x808D170u: goto L_808D170;
    case 0x808D172u: goto L_808D172;
    case 0x808D174u: goto L_808D174;
    case 0x808D176u: goto L_808D176;
    case 0x808D178u: goto L_808D178;
    case 0x808D17Au: goto L_808D17A;
    case 0x808D17Cu: goto L_808D17C;
    case 0x808D17Eu: goto L_808D17E;
    case 0x808D180u: goto L_808D180;
    case 0x808D182u: goto L_808D182;
    case 0x808D184u: goto L_808D184;
    case 0x808D186u: goto L_808D186;
    case 0x808D188u: goto L_808D188;
    case 0x808D18Au: goto L_808D18A;
    case 0x808D18Cu: goto L_808D18C;
    case 0x808D18Eu: goto L_808D18E;
    case 0x808D190u: goto L_808D190;
    case 0x808D192u: goto L_808D192;
    case 0x808D194u: goto L_808D194;
    case 0x808D196u: goto L_808D196;
    case 0x808D198u: goto L_808D198;
    case 0x808D19Au: goto L_808D19A;
    case 0x808D19Cu: goto L_808D19C;
    case 0x808D19Eu: goto L_808D19E;
    case 0x808D1A0u: goto L_808D1A0;
    case 0x808D1A2u: goto L_808D1A2;
    case 0x808D1A4u: goto L_808D1A4;
    case 0x808D1A6u: goto L_808D1A6;
    case 0x808D1A8u: goto L_808D1A8;
    case 0x808D1AAu: goto L_808D1AA;
    case 0x808D1ACu: goto L_808D1AC;
    case 0x808D1AEu: goto L_808D1AE;
    case 0x808D1B0u: goto L_808D1B0;
    case 0x808D1B2u: goto L_808D1B2;
    case 0x808D1B4u: goto L_808D1B4;
    case 0x808D1B6u: goto L_808D1B6;
    case 0x808D1B8u: goto L_808D1B8;
    case 0x808D1BAu: goto L_808D1BA;
    case 0x808D1BCu: goto L_808D1BC;
    case 0x808D1BEu: goto L_808D1BE;
    case 0x808D1C0u: goto L_808D1C0;
    case 0x808D1C2u: goto L_808D1C2;
    case 0x808D1C4u: goto L_808D1C4;
    default: goto bad;
    }
L_808D16C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808D16E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_808D170: cyc -= 2; r0 = 0x96u; NZ(r0);
L_808D172: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808D174: cyc -= 2; w16(r1 + 0, r0);
L_808D176: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808D178: cyc -= 2; w8(r3 + 12, r0);
L_808D17A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D17C: cyc -= 2; w8(r3 + 15, r0);
L_808D17E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808D180: cyc -= 2; w16(r3 + 36, r0);
L_808D182: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D184: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808D186: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D188: cyc -= 2; r0 = rd8(r4 + 15);
L_808D18A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D18C: cyc -= 2; w8(r4 + 15, r0);
L_808D18E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808D190: cyc -= 2; CMP(r0, 0x0u);
L_808D192: cyc -= 2; if (!fz) { pc = 0x808D208u; goto out; }
L_808D194: cyc -= 2; r14 = 0x8000198u;
L_808D196: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x808D199u; pc = t & ~1u; goto out; }
L_808D198: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808D19A: cyc -= 2; r0 = rd8(r4 + 16);
L_808D19C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808D19E: cyc -= 2; r0 |= r1; NZ(r0);
L_808D1A0: cyc -= 2; w8(r4 + 16, r0);
L_808D1A2: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808D1A4: cyc -= 2; w8(r4 + 15, r0);
L_808D1A6: cyc -= 2; r2 = 0x8120EECu;
L_808D1A8: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_808D1AA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D1AC: cyc -= 2; r0 &= r1; NZ(r0);
L_808D1AE: cyc -= 2; ADDS(r0, r0, r2);
L_808D1B0: cyc -= 2; r0 = rd8(r0 + 0);
L_808D1B2: cyc -= 2; w16(r4 + 36, r0);
L_808D1B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D1B6: cyc -= 2; r14 = 0x808D1BAu;
L_808D1B8: cyc -= 2; { u32 t = r14 + 478; r14 = 0x808D1BBu; pc = t & ~1u; goto out; }
L_808D1BA: cyc -= 2; CMP(r0, 0x0u);
L_808D1BC: cyc -= 2; if (fz) { pc = 0x808D1CCu; goto out; }
L_808D1BE: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_808D1C0: cyc -= 2; r5 &= r0; NZ(r5);
L_808D1C2: cyc -= 2; w8(r4 + 21, r5);
L_808D1C4: cyc -= 2; { pc = 0x808D1E6u; goto out; }
    pc = 0x808D1C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7603(void)
{
    REGS();
    switch (pc) {
    case 0x808D1CCu: goto L_808D1CC;
    case 0x808D1CEu: goto L_808D1CE;
    case 0x808D1D0u: goto L_808D1D0;
    case 0x808D1D2u: goto L_808D1D2;
    case 0x808D1D4u: goto L_808D1D4;
    case 0x808D1D6u: goto L_808D1D6;
    case 0x808D1D8u: goto L_808D1D8;
    case 0x808D1DAu: goto L_808D1DA;
    case 0x808D1DCu: goto L_808D1DC;
    case 0x808D1DEu: goto L_808D1DE;
    case 0x808D1E0u: goto L_808D1E0;
    case 0x808D1E2u: goto L_808D1E2;
    case 0x808D1E4u: goto L_808D1E4;
    case 0x808D1E6u: goto L_808D1E6;
    case 0x808D1E8u: goto L_808D1E8;
    case 0x808D1EAu: goto L_808D1EA;
    case 0x808D1ECu: goto L_808D1EC;
    case 0x808D1EEu: goto L_808D1EE;
    case 0x808D1F0u: goto L_808D1F0;
    case 0x808D1F2u: goto L_808D1F2;
    case 0x808D1F4u: goto L_808D1F4;
    case 0x808D1F6u: goto L_808D1F6;
    case 0x808D1F8u: goto L_808D1F8;
    case 0x808D1FAu: goto L_808D1FA;
    case 0x808D1FCu: goto L_808D1FC;
    case 0x808D1FEu: goto L_808D1FE;
    case 0x808D200u: goto L_808D200;
    case 0x808D202u: goto L_808D202;
    case 0x808D204u: goto L_808D204;
    case 0x808D206u: goto L_808D206;
    case 0x808D208u: goto L_808D208;
    case 0x808D20Au: goto L_808D20A;
    case 0x808D20Cu: goto L_808D20C;
    case 0x808D20Eu: goto L_808D20E;
    case 0x808D210u: goto L_808D210;
    case 0x808D212u: goto L_808D212;
    case 0x808D214u: goto L_808D214;
    case 0x808D216u: goto L_808D216;
    case 0x808D218u: goto L_808D218;
    case 0x808D21Au: goto L_808D21A;
    case 0x808D21Cu: goto L_808D21C;
    case 0x808D21Eu: goto L_808D21E;
    case 0x808D220u: goto L_808D220;
    case 0x808D222u: goto L_808D222;
    case 0x808D224u: goto L_808D224;
    case 0x808D226u: goto L_808D226;
    case 0x808D228u: goto L_808D228;
    case 0x808D22Au: goto L_808D22A;
    case 0x808D22Cu: goto L_808D22C;
    case 0x808D22Eu: goto L_808D22E;
    case 0x808D230u: goto L_808D230;
    case 0x808D232u: goto L_808D232;
    case 0x808D234u: goto L_808D234;
    case 0x808D236u: goto L_808D236;
    case 0x808D238u: goto L_808D238;
    case 0x808D23Au: goto L_808D23A;
    case 0x808D23Cu: goto L_808D23C;
    case 0x808D23Eu: goto L_808D23E;
    case 0x808D240u: goto L_808D240;
    case 0x808D242u: goto L_808D242;
    case 0x808D244u: goto L_808D244;
    case 0x808D246u: goto L_808D246;
    case 0x808D248u: goto L_808D248;
    case 0x808D24Au: goto L_808D24A;
    case 0x808D24Cu: goto L_808D24C;
    default: goto bad;
    }
L_808D1CC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808D1CE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808D1D0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808D1D2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_808D1D4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808D1D6: cyc -= 2; ADDS(r2, r2, 0x74u);
L_808D1D8: cyc -= 2; r2 = ldr16(r2 + 0);
L_808D1DA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_808D1DC: cyc -= 2; ADDS(r3, r3, 0x76u);
L_808D1DE: cyc -= 2; r3 = ldr16(r3 + 0);
L_808D1E0: cyc -= 2; r14 = 0x80041E4u;
L_808D1E2: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x808D1E5u; pc = t & ~1u; goto out; }
L_808D1E4: cyc -= 2; w8(r4 + 21, r0);
L_808D1E6: cyc -= 2; r1 = rd8(r4 + 21);
L_808D1E8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808D1EA: cyc -= 2; r0 &= r1; NZ(r0);
L_808D1EC: cyc -= 2; CMP(r0, 0x0u);
L_808D1EE: cyc -= 2; if (fz) goto L_808D208;
L_808D1F0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808D1F2: cyc -= 2; r1 ^= r0; NZ(r1);
L_808D1F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_808D1F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D1F8: cyc -= 2; r1 &= r0; NZ(r1);
L_808D1FA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808D1FC: cyc -= 2; r2 = rd8(r4 + 24);
L_808D1FE: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808D200: cyc -= 2; SUBS(r0, 0u, r0);
L_808D202: cyc -= 2; r0 &= r2; NZ(r0);
L_808D204: cyc -= 2; r0 |= r1; NZ(r0);
L_808D206: cyc -= 2; w8(r4 + 24, r0);
L_808D208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D20A: cyc -= 2; r14 = 0x80AE20Eu;
L_808D20C: cyc -= 2; { u32 t = r14 + 774; r14 = 0x808D20Fu; pc = t & ~1u; goto out; }
L_808D20E: cyc -= 2; r14 = 0x805D212u;
L_808D210: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x808D213u; pc = t & ~1u; goto out; }
L_808D212: cyc -= 2; CMP(r0, 0x0u);
L_808D214: cyc -= 2; if (!fz) goto L_808D24C;
L_808D216: cyc -= 2; r0 = rd8(r4 + 11);
L_808D218: cyc -= 2; CMP(r0, 0x0u);
L_808D21A: cyc -= 2; if (!fz) goto L_808D24C;
L_808D21C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808D21E: cyc -= 2; ADDS(r5, r5, 0x78u);
L_808D220: cyc -= 2; r0 = ldr16(r5 + 0);
L_808D222: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D224: cyc -= 2; w16(r5 + 0, r0);
L_808D226: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808D228: cyc -= 2; CMP(r0, 0x0u);
L_808D22A: cyc -= 2; if (!fz) goto L_808D234;
L_808D22C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D22E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808D230: cyc -= 2; r14 = 0x8080234u;
L_808D232: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x808D235u; pc = t & ~1u; goto out; }
L_808D234: cyc -= 2; r0 = ldr16(r5 + 0);
L_808D236: cyc -= 2; CMP(r0, 0x77u);
L_808D238: cyc -= 2; if (fc && !fz) goto L_808D24C;
L_808D23A: cyc -= 2; r2 = rd8(r4 + 24);
L_808D23C: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_808D23E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_808D240: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D242: cyc -= 2; r1 ^= r0; NZ(r1);
L_808D244: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808D246: cyc -= 2; r0 &= r2; NZ(r0);
L_808D248: cyc -= 2; r0 |= r1; NZ(r0);
L_808D24A: cyc -= 2; w8(r4 + 24, r0);
L_808D24C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D24Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7604(void)
{
    REGS();
    switch (pc) {
    case 0x808D250u: goto L_808D250;
    case 0x808D252u: goto L_808D252;
    case 0x808D254u: goto L_808D254;
    case 0x808D256u: goto L_808D256;
    case 0x808D258u: goto L_808D258;
    case 0x808D25Au: goto L_808D25A;
    case 0x808D25Cu: goto L_808D25C;
    case 0x808D25Eu: goto L_808D25E;
    case 0x808D260u: goto L_808D260;
    case 0x808D262u: goto L_808D262;
    case 0x808D264u: goto L_808D264;
    case 0x808D266u: goto L_808D266;
    case 0x808D268u: goto L_808D268;
    case 0x808D26Au: goto L_808D26A;
    case 0x808D26Cu: goto L_808D26C;
    case 0x808D26Eu: goto L_808D26E;
    case 0x808D270u: goto L_808D270;
    case 0x808D272u: goto L_808D272;
    case 0x808D274u: goto L_808D274;
    case 0x808D276u: goto L_808D276;
    case 0x808D278u: goto L_808D278;
    case 0x808D27Au: goto L_808D27A;
    case 0x808D27Cu: goto L_808D27C;
    case 0x808D27Eu: goto L_808D27E;
    case 0x808D280u: goto L_808D280;
    case 0x808D282u: goto L_808D282;
    case 0x808D284u: goto L_808D284;
    case 0x808D286u: goto L_808D286;
    case 0x808D288u: goto L_808D288;
    case 0x808D28Au: goto L_808D28A;
    default: goto bad;
    }
L_808D250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808D252: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D254: cyc -= 2; r2 = ldr32(r4 + 84);
L_808D256: cyc -= 2; r1 = ldr16(r2 + 8);
L_808D258: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_808D25A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808D25C: cyc -= 2; CMP(r1, r0);
L_808D25E: cyc -= 2; if (fz) goto L_808D26A;
L_808D260: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D262: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808D264: cyc -= 2; r14 = 0x8080268u;
L_808D266: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x808D269u; pc = t & ~1u; goto out; }
L_808D268: cyc -= 2; goto L_808D28A;
L_808D26A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808D26C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808D26E: cyc -= 2; r14 = 0x806F272u;
L_808D270: cyc -= 2; { u32 t = r14 + 498; r14 = 0x808D273u; pc = t & ~1u; goto out; }
L_808D272: cyc -= 2; r0 = ldr16(r4 + 54);
L_808D274: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D276: cyc -= 2; w16(r4 + 54, r0);
L_808D278: cyc -= 2; r1 = 0x3001160u;
L_808D27A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D27C: cyc -= 2; r14 = 0x8017280u;
L_808D27E: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x808D281u; pc = t & ~1u; goto out; }
L_808D280: cyc -= 2; CMP(r0, 0x0u);
L_808D282: cyc -= 2; if (fz) goto L_808D28A;
L_808D284: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D286: cyc -= 2; r14 = 0x808D28Au;
L_808D288: cyc -= 2; { u32 t = r14 + 410; r14 = 0x808D28Bu; pc = t & ~1u; goto out; }
L_808D28A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D28Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7605(void)
{
    REGS();
    switch (pc) {
    case 0x808D290u: goto L_808D290;
    case 0x808D292u: goto L_808D292;
    case 0x808D294u: goto L_808D294;
    case 0x808D296u: goto L_808D296;
    case 0x808D298u: goto L_808D298;
    case 0x808D29Au: goto L_808D29A;
    case 0x808D29Cu: goto L_808D29C;
    case 0x808D29Eu: goto L_808D29E;
    case 0x808D2A0u: goto L_808D2A0;
    case 0x808D2A2u: goto L_808D2A2;
    case 0x808D2A4u: goto L_808D2A4;
    case 0x808D2A6u: goto L_808D2A6;
    case 0x808D2A8u: goto L_808D2A8;
    case 0x808D2AAu: goto L_808D2AA;
    case 0x808D2ACu: goto L_808D2AC;
    case 0x808D2AEu: goto L_808D2AE;
    case 0x808D2B0u: goto L_808D2B0;
    case 0x808D2B2u: goto L_808D2B2;
    case 0x808D2B4u: goto L_808D2B4;
    case 0x808D2B6u: goto L_808D2B6;
    case 0x808D2B8u: goto L_808D2B8;
    case 0x808D2BAu: goto L_808D2BA;
    case 0x808D2BCu: goto L_808D2BC;
    case 0x808D2BEu: goto L_808D2BE;
    case 0x808D2C0u: goto L_808D2C0;
    case 0x808D2C2u: goto L_808D2C2;
    case 0x808D2C4u: goto L_808D2C4;
    case 0x808D2C6u: goto L_808D2C6;
    case 0x808D2C8u: goto L_808D2C8;
    case 0x808D2CAu: goto L_808D2CA;
    case 0x808D2CCu: goto L_808D2CC;
    case 0x808D2CEu: goto L_808D2CE;
    case 0x808D2D0u: goto L_808D2D0;
    case 0x808D2D2u: goto L_808D2D2;
    case 0x808D2D4u: goto L_808D2D4;
    case 0x808D2D6u: goto L_808D2D6;
    case 0x808D2D8u: goto L_808D2D8;
    case 0x808D2DAu: goto L_808D2DA;
    case 0x808D2DCu: goto L_808D2DC;
    case 0x808D2DEu: goto L_808D2DE;
    case 0x808D2E0u: goto L_808D2E0;
    case 0x808D2E2u: goto L_808D2E2;
    case 0x808D2E4u: goto L_808D2E4;
    case 0x808D2E6u: goto L_808D2E6;
    case 0x808D2E8u: goto L_808D2E8;
    case 0x808D2EAu: goto L_808D2EA;
    case 0x808D2ECu: goto L_808D2EC;
    case 0x808D2EEu: goto L_808D2EE;
    case 0x808D2F0u: goto L_808D2F0;
    case 0x808D2F2u: goto L_808D2F2;
    case 0x808D2F4u: goto L_808D2F4;
    case 0x808D2F6u: goto L_808D2F6;
    case 0x808D2F8u: goto L_808D2F8;
    case 0x808D2FAu: goto L_808D2FA;
    case 0x808D2FCu: goto L_808D2FC;
    case 0x808D2FEu: goto L_808D2FE;
    case 0x808D300u: goto L_808D300;
    case 0x808D302u: goto L_808D302;
    case 0x808D304u: goto L_808D304;
    case 0x808D306u: goto L_808D306;
    case 0x808D308u: goto L_808D308;
    case 0x808D30Au: goto L_808D30A;
    case 0x808D30Cu: goto L_808D30C;
    case 0x808D30Eu: goto L_808D30E;
    case 0x808D310u: goto L_808D310;
    case 0x808D312u: goto L_808D312;
    case 0x808D314u: goto L_808D314;
    case 0x808D316u: goto L_808D316;
    case 0x808D318u: goto L_808D318;
    case 0x808D31Au: goto L_808D31A;
    case 0x808D31Cu: goto L_808D31C;
    case 0x808D31Eu: goto L_808D31E;
    default: goto bad;
    }
L_808D290: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808D292: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808D294: cyc -= 2; r6 = ldr32(r5 + 84);
L_808D296: cyc -= 2; r2 = 0x80C8888u;
L_808D298: cyc -= 2; r0 = rd8(r5 + 14);
L_808D29A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D29C: cyc -= 2; ADDS(r0, r0, r2);
L_808D29E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808D2A0: cyc -= 2; r1 = ldrsh(r0 + r3);
L_808D2A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808D2A4: cyc -= 2; ADDS(r0, r0, r1);
L_808D2A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_808D2A8: cyc -= 2; CMP(r0, 0x0u);
L_808D2AA: cyc -= 2; if (fn == fv) goto L_808D2B0;
L_808D2AC: cyc -= 2; r1 = 0xFFFFu;
L_808D2AE: cyc -= 2; ADDS(r0, r0, r1);
L_808D2B0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_808D2B2: cyc -= 2; r3 = ldr16(r6 + 46);
L_808D2B4: cyc -= 2; ADDS(r0, r0, r3);
L_808D2B6: cyc -= 2; w16(r5 + 46, r0);
L_808D2B8: cyc -= 2; r0 = rd8(r5 + 14);
L_808D2BA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_808D2BC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D2BE: cyc -= 2; ADDS(r0, r0, r2);
L_808D2C0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808D2C2: cyc -= 2; r1 = ldrsh(r0 + r2);
L_808D2C4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808D2C6: cyc -= 2; ADDS(r0, r0, r1);
L_808D2C8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808D2CA: cyc -= 2; CMP(r0, 0x0u);
L_808D2CC: cyc -= 2; if (fn == fv) goto L_808D2D2;
L_808D2CE: cyc -= 2; r3 = 0xFFFFu;
L_808D2D0: cyc -= 2; ADDS(r0, r0, r3);
L_808D2D2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_808D2D4: cyc -= 2; r0 = ldr16(r6 + 50);
L_808D2D6: cyc -= 2; SUBS(r0, r0, r1);
L_808D2D8: cyc -= 2; w16(r5 + 50, r0);
L_808D2DA: cyc -= 2; r3 = rd8(r5 + 14);
L_808D2DC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808D2DE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808D2E0: cyc -= 2; w8(r5 + 14, r0);
L_808D2E2: cyc -= 2; r0 = ldr16(r6 + 54);
L_808D2E4: cyc -= 2; w16(r5 + 54, r0);
L_808D2E6: cyc -= 2; r2 = rd8(r6 + 27);
L_808D2E8: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_808D2EA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808D2EC: cyc -= 2; r4 = rd8(r5 + 27);
L_808D2EE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808D2F0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808D2F2: cyc -= 2; r0 &= r4; NZ(r0);
L_808D2F4: cyc -= 2; r0 |= r2; NZ(r0);
L_808D2F6: cyc -= 2; w8(r5 + 27, r0);
L_808D2F8: cyc -= 2; r0 = rd8(r6 + 25);
L_808D2FA: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_808D2FC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808D2FE: cyc -= 2; r2 = rd8(r5 + 25);
L_808D300: cyc -= 2; r1 &= r2; NZ(r1);
L_808D302: cyc -= 2; r1 |= r0; NZ(r1);
L_808D304: cyc -= 2; w8(r5 + 25, r1);
L_808D306: cyc -= 2; SUBS(r3, r3, 0x39u);
L_808D308: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_808D30A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_808D30C: cyc -= 2; CMP(r3, 0x7Eu);
L_808D30E: cyc -= 2; if (fc && !fz) { pc = 0x808D328u; goto out; }
L_808D310: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808D312: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808D314: cyc -= 2; r0 = rd8(r2 + 0);
L_808D316: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808D318: cyc -= 2; SUBS(r1, 0u, r1);
L_808D31A: cyc -= 2; r1 &= r0; NZ(r1);
L_808D31C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808D31E: cyc -= 2; { pc = 0x808D336u; goto out; }
    pc = 0x808D320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7606(void)
{
    REGS();
    switch (pc) {
    case 0x808D328u: goto L_808D328;
    case 0x808D32Au: goto L_808D32A;
    case 0x808D32Cu: goto L_808D32C;
    case 0x808D32Eu: goto L_808D32E;
    case 0x808D330u: goto L_808D330;
    case 0x808D332u: goto L_808D332;
    case 0x808D334u: goto L_808D334;
    case 0x808D336u: goto L_808D336;
    case 0x808D338u: goto L_808D338;
    case 0x808D33Au: goto L_808D33A;
    case 0x808D33Cu: goto L_808D33C;
    case 0x808D33Eu: goto L_808D33E;
    case 0x808D340u: goto L_808D340;
    case 0x808D342u: goto L_808D342;
    case 0x808D344u: goto L_808D344;
    case 0x808D346u: goto L_808D346;
    case 0x808D348u: goto L_808D348;
    case 0x808D34Au: goto L_808D34A;
    case 0x808D34Cu: goto L_808D34C;
    case 0x808D34Eu: goto L_808D34E;
    case 0x808D350u: goto L_808D350;
    case 0x808D352u: goto L_808D352;
    case 0x808D354u: goto L_808D354;
    case 0x808D356u: goto L_808D356;
    case 0x808D358u: goto L_808D358;
    case 0x808D35Au: goto L_808D35A;
    case 0x808D35Cu: goto L_808D35C;
    case 0x808D35Eu: goto L_808D35E;
    case 0x808D360u: goto L_808D360;
    case 0x808D362u: goto L_808D362;
    case 0x808D364u: goto L_808D364;
    case 0x808D366u: goto L_808D366;
    case 0x808D368u: goto L_808D368;
    case 0x808D36Au: goto L_808D36A;
    case 0x808D36Cu: goto L_808D36C;
    case 0x808D36Eu: goto L_808D36E;
    case 0x808D370u: goto L_808D370;
    case 0x808D372u: goto L_808D372;
    case 0x808D374u: goto L_808D374;
    case 0x808D376u: goto L_808D376;
    case 0x808D378u: goto L_808D378;
    case 0x808D37Au: goto L_808D37A;
    case 0x808D37Cu: goto L_808D37C;
    case 0x808D37Eu: goto L_808D37E;
    case 0x808D380u: goto L_808D380;
    case 0x808D382u: goto L_808D382;
    case 0x808D384u: goto L_808D384;
    case 0x808D386u: goto L_808D386;
    case 0x808D388u: goto L_808D388;
    case 0x808D38Au: goto L_808D38A;
    case 0x808D38Cu: goto L_808D38C;
    case 0x808D38Eu: goto L_808D38E;
    case 0x808D390u: goto L_808D390;
    case 0x808D392u: goto L_808D392;
    case 0x808D394u: goto L_808D394;
    default: goto bad;
    }
L_808D328: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808D32A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808D32C: cyc -= 2; r0 = rd8(r2 + 0);
L_808D32E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808D330: cyc -= 2; SUBS(r1, 0u, r1);
L_808D332: cyc -= 2; r1 &= r0; NZ(r1);
L_808D334: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808D336: cyc -= 2; r1 |= r0; NZ(r1);
L_808D338: cyc -= 2; w8(r2 + 0, r1);
L_808D33A: cyc -= 2; r0 = rd8(r5 + 15);
L_808D33C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D33E: cyc -= 2; w8(r5 + 15, r0);
L_808D340: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808D342: cyc -= 2; ADDS(r4, r5, 0x0u);
L_808D344: cyc -= 2; ADDS(r4, r4, 0x63u);
L_808D346: cyc -= 2; CMP(r0, 0x0u);
L_808D348: cyc -= 2; if (!fz) goto L_808D368;
L_808D34A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808D34C: cyc -= 2; w8(r5 + 15, r0);
L_808D34E: cyc -= 2; r0 = rd8(r4 + 0);
L_808D350: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D352: cyc -= 2; w8(r4 + 0, r0);
L_808D354: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808D356: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808D358: cyc -= 2; r1 = 0x16u; NZ(r1);
L_808D35A: cyc -= 2; SUBS(r1, 0u, r1);
L_808D35C: cyc -= 2; CMP(r0, r1);
L_808D35E: cyc -= 2; if (fn == fv) goto L_808D368;
L_808D360: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808D362: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D364: cyc -= 2; r14 = 0x8080368u;
L_808D366: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x808D369u; pc = t & ~1u; goto out; }
L_808D368: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808D36A: cyc -= 2; r1 = ldrsb(r4 + r1);
L_808D36C: cyc -= 2; r0 = 0x11u; NZ(r0);
L_808D36E: cyc -= 2; SUBS(r0, 0u, r0);
L_808D370: cyc -= 2; CMP(r1, r0);
L_808D372: cyc -= 2; if (fn == fv) goto L_808D386;
L_808D374: cyc -= 2; r2 = rd8(r5 + 24);
L_808D376: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_808D378: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_808D37A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D37C: cyc -= 2; r1 ^= r0; NZ(r1);
L_808D37E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808D380: cyc -= 2; r0 &= r2; NZ(r0);
L_808D382: cyc -= 2; r0 |= r1; NZ(r0);
L_808D384: cyc -= 2; w8(r5 + 24, r0);
L_808D386: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808D388: cyc -= 2; ADDS(r1, r1, 0x87u);
L_808D38A: cyc -= 2; r0 = rd8(r1 + 0);
L_808D38C: cyc -= 2; CMP(r0, 0xAu);
L_808D38E: cyc -= 2; if (!fc || fz) goto L_808D394;
L_808D390: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808D392: cyc -= 2; w8(r1 + 0, r0);
L_808D394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7607(void)
{
    REGS();
    switch (pc) {
    case 0x808D398u: goto L_808D398;
    case 0x808D39Au: goto L_808D39A;
    case 0x808D39Cu: goto L_808D39C;
    case 0x808D39Eu: goto L_808D39E;
    case 0x808D3A0u: goto L_808D3A0;
    case 0x808D3A2u: goto L_808D3A2;
    case 0x808D3A4u: goto L_808D3A4;
    case 0x808D3A6u: goto L_808D3A6;
    case 0x808D3A8u: goto L_808D3A8;
    case 0x808D3AAu: goto L_808D3AA;
    case 0x808D3ACu: goto L_808D3AC;
    case 0x808D3AEu: goto L_808D3AE;
    case 0x808D3B0u: goto L_808D3B0;
    case 0x808D3B2u: goto L_808D3B2;
    case 0x808D3B4u: goto L_808D3B4;
    case 0x808D3B6u: goto L_808D3B6;
    case 0x808D3B8u: goto L_808D3B8;
    case 0x808D3BAu: goto L_808D3BA;
    case 0x808D3BCu: goto L_808D3BC;
    case 0x808D3BEu: goto L_808D3BE;
    case 0x808D3C0u: goto L_808D3C0;
    case 0x808D3C2u: goto L_808D3C2;
    case 0x808D3C4u: goto L_808D3C4;
    case 0x808D3C6u: goto L_808D3C6;
    default: goto bad;
    }
L_808D398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D39A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808D39C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808D39E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_808D3A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808D3A2: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808D3A4: cyc -= 2; r1 = ldr16(r1 + 0);
L_808D3A6: cyc -= 2; SUBS(r0, r0, r1);
L_808D3A8: cyc -= 2; ADDS(r0, r0, 0x30u);
L_808D3AA: cyc -= 2; CMP(r0, 0x60u);
L_808D3AC: cyc -= 2; if (fc && !fz) goto L_808D3C4;
L_808D3AE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808D3B0: cyc -= 2; r0 = ldrsh(r2 + r1);
L_808D3B2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808D3B4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_808D3B6: cyc -= 2; r1 = ldr16(r1 + 0);
L_808D3B8: cyc -= 2; SUBS(r0, r0, r1);
L_808D3BA: cyc -= 2; ADDS(r0, r0, 0x30u);
L_808D3BC: cyc -= 2; CMP(r0, 0x60u);
L_808D3BE: cyc -= 2; if (fc && !fz) goto L_808D3C4;
L_808D3C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D3C2: cyc -= 2; goto L_808D3C6;
L_808D3C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808D3C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D3C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7608(void)
{
    REGS();
    switch (pc) {
    case 0x808D3C8u: goto L_808D3C8;
    case 0x808D3CAu: goto L_808D3CA;
    case 0x808D3CCu: goto L_808D3CC;
    case 0x808D3CEu: goto L_808D3CE;
    case 0x808D3D0u: goto L_808D3D0;
    case 0x808D3D2u: goto L_808D3D2;
    case 0x808D3D4u: goto L_808D3D4;
    case 0x808D3D6u: goto L_808D3D6;
    case 0x808D3D8u: goto L_808D3D8;
    case 0x808D3DAu: goto L_808D3DA;
    case 0x808D3DCu: goto L_808D3DC;
    case 0x808D3DEu: goto L_808D3DE;
    case 0x808D3E0u: goto L_808D3E0;
    case 0x808D3E2u: goto L_808D3E2;
    case 0x808D3E4u: goto L_808D3E4;
    case 0x808D3E6u: goto L_808D3E6;
    case 0x808D3E8u: goto L_808D3E8;
    case 0x808D3EAu: goto L_808D3EA;
    case 0x808D3ECu: goto L_808D3EC;
    case 0x808D3EEu: goto L_808D3EE;
    case 0x808D3F0u: goto L_808D3F0;
    case 0x808D3F2u: goto L_808D3F2;
    case 0x808D3F4u: goto L_808D3F4;
    case 0x808D3F6u: goto L_808D3F6;
    case 0x808D3F8u: goto L_808D3F8;
    case 0x808D3FAu: goto L_808D3FA;
    case 0x808D3FCu: goto L_808D3FC;
    case 0x808D3FEu: goto L_808D3FE;
    case 0x808D400u: goto L_808D400;
    case 0x808D402u: goto L_808D402;
    case 0x808D404u: goto L_808D404;
    case 0x808D406u: goto L_808D406;
    case 0x808D408u: goto L_808D408;
    case 0x808D40Au: goto L_808D40A;
    case 0x808D40Cu: goto L_808D40C;
    case 0x808D40Eu: goto L_808D40E;
    case 0x808D410u: goto L_808D410;
    case 0x808D412u: goto L_808D412;
    case 0x808D414u: goto L_808D414;
    case 0x808D416u: goto L_808D416;
    case 0x808D418u: goto L_808D418;
    case 0x808D41Au: goto L_808D41A;
    case 0x808D41Cu: goto L_808D41C;
    case 0x808D41Eu: goto L_808D41E;
    default: goto bad;
    }
L_808D3C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808D3CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D3CC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_808D3CE: cyc -= 2; r0 = rd8(r0 + 0);
L_808D3D0: cyc -= 2; CMP(r0, 0x0u);
L_808D3D2: cyc -= 2; if (!fz) goto L_808D3D8;
L_808D3D4: cyc -= 2; r14 = 0x805D3D8u;
L_808D3D6: cyc -= 2; { u32 t = r14 + 3632; r14 = 0x808D3D9u; pc = t & ~1u; goto out; }
L_808D3D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808D3DA: cyc -= 2; w8(r4 + 12, r0);
L_808D3DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808D3DE: cyc -= 2; w8(r4 + 14, r0);
L_808D3E0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808D3E2: cyc -= 2; w8(r4 + 15, r0);
L_808D3E4: cyc -= 2; r1 = rd8(r4 + 16);
L_808D3E6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808D3E8: cyc -= 2; r0 &= r1; NZ(r0);
L_808D3EA: cyc -= 2; w8(r4 + 16, r0);
L_808D3EC: cyc -= 2; r1 = rd8(r4 + 24);
L_808D3EE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808D3F0: cyc -= 2; SUBS(r0, 0u, r0);
L_808D3F2: cyc -= 2; r0 &= r1; NZ(r0);
L_808D3F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D3F6: cyc -= 2; r0 |= r1; NZ(r0);
L_808D3F8: cyc -= 2; w8(r4 + 24, r0);
L_808D3FA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808D3FC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808D3FE: cyc -= 2; r1 = rd8(r2 + 0);
L_808D400: cyc -= 2; r0 = 0x39u; NZ(r0);
L_808D402: cyc -= 2; SUBS(r0, 0u, r0);
L_808D404: cyc -= 2; r0 &= r1; NZ(r0);
L_808D406: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808D408: cyc -= 2; r0 |= r1; NZ(r0);
L_808D40A: cyc -= 2; w8(r2 + 0, r0);
L_808D40C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808D40E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808D410: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_808D412: cyc -= 2; w8(r1 + 0, r0);
L_808D414: cyc -= 2; r0 = 0x3001160u;
L_808D416: cyc -= 2; w32(r4 + 84, r0);
L_808D418: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808D41A: cyc -= 2; r14 = 0x806F41Eu;
L_808D41C: cyc -= 2; { u32 t = r14 + 70; r14 = 0x808D41Fu; pc = t & ~1u; goto out; }
L_808D41E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7609(void)
{
    REGS();
    switch (pc) {
    case 0x808D424u: goto L_808D424;
    case 0x808D426u: goto L_808D426;
    case 0x808D428u: goto L_808D428;
    case 0x808D42Au: goto L_808D42A;
    case 0x808D42Cu: goto L_808D42C;
    case 0x808D42Eu: goto L_808D42E;
    case 0x808D430u: goto L_808D430;
    case 0x808D432u: goto L_808D432;
    case 0x808D434u: goto L_808D434;
    case 0x808D436u: goto L_808D436;
    case 0x808D438u: goto L_808D438;
    case 0x808D43Au: goto L_808D43A;
    case 0x808D43Cu: goto L_808D43C;
    case 0x808D43Eu: goto L_808D43E;
    case 0x808D440u: goto L_808D440;
    case 0x808D442u: goto L_808D442;
    case 0x808D444u: goto L_808D444;
    case 0x808D446u: goto L_808D446;
    default: goto bad;
    }
L_808D424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D426: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808D428: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808D42A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808D42C: cyc -= 2; w8(r1 + 12, r0);
L_808D42E: cyc -= 2; w8(r1 + 13, r2);
L_808D430: cyc -= 2; r2 = rd8(r1 + 16);
L_808D432: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808D434: cyc -= 2; r0 |= r2; NZ(r0);
L_808D436: cyc -= 2; w8(r1 + 16, r0);
L_808D438: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808D43A: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_808D43C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D43E: cyc -= 2; w8(r2 + 0, r0);
L_808D440: cyc -= 2; r0 = 0x3001160u;
L_808D442: cyc -= 2; r14 = 0x806F446u;
L_808D444: cyc -= 2; { u32 t = r14 + 30; r14 = 0x808D447u; pc = t & ~1u; goto out; }
L_808D446: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7610(void)
{
    REGS();
    switch (pc) {
    case 0x808D44Cu: goto L_808D44C;
    case 0x808D44Eu: goto L_808D44E;
    case 0x808D450u: goto L_808D450;
    case 0x808D452u: goto L_808D452;
    case 0x808D454u: goto L_808D454;
    case 0x808D456u: goto L_808D456;
    case 0x808D458u: goto L_808D458;
    case 0x808D45Au: goto L_808D45A;
    case 0x808D45Cu: goto L_808D45C;
    case 0x808D45Eu: goto L_808D45E;
    case 0x808D460u: goto L_808D460;
    case 0x808D462u: goto L_808D462;
    case 0x808D464u: goto L_808D464;
    case 0x808D466u: goto L_808D466;
    case 0x808D468u: goto L_808D468;
    case 0x808D46Au: goto L_808D46A;
    case 0x808D46Cu: goto L_808D46C;
    case 0x808D46Eu: goto L_808D46E;
    case 0x808D470u: goto L_808D470;
    case 0x808D472u: goto L_808D472;
    case 0x808D474u: goto L_808D474;
    case 0x808D476u: goto L_808D476;
    case 0x808D478u: goto L_808D478;
    case 0x808D47Au: goto L_808D47A;
    case 0x808D47Cu: goto L_808D47C;
    case 0x808D47Eu: goto L_808D47E;
    case 0x808D480u: goto L_808D480;
    case 0x808D482u: goto L_808D482;
    case 0x808D484u: goto L_808D484;
    case 0x808D486u: goto L_808D486;
    case 0x808D488u: goto L_808D488;
    case 0x808D48Au: goto L_808D48A;
    case 0x808D48Cu: goto L_808D48C;
    case 0x808D48Eu: goto L_808D48E;
    case 0x808D490u: goto L_808D490;
    case 0x808D492u: goto L_808D492;
    case 0x808D494u: goto L_808D494;
    case 0x808D496u: goto L_808D496;
    case 0x808D498u: goto L_808D498;
    case 0x808D49Au: goto L_808D49A;
    case 0x808D49Cu: goto L_808D49C;
    case 0x808D49Eu: goto L_808D49E;
    case 0x808D4A0u: goto L_808D4A0;
    case 0x808D4A2u: goto L_808D4A2;
    case 0x808D4A4u: goto L_808D4A4;
    case 0x808D4A6u: goto L_808D4A6;
    case 0x808D4A8u: goto L_808D4A8;
    case 0x808D4AAu: goto L_808D4AA;
    case 0x808D4ACu: goto L_808D4AC;
    case 0x808D4AEu: goto L_808D4AE;
    case 0x808D4B0u: goto L_808D4B0;
    case 0x808D4B2u: goto L_808D4B2;
    case 0x808D4B4u: goto L_808D4B4;
    case 0x808D4B6u: goto L_808D4B6;
    case 0x808D4B8u: goto L_808D4B8;
    case 0x808D4BAu: goto L_808D4BA;
    case 0x808D4BCu: goto L_808D4BC;
    case 0x808D4BEu: goto L_808D4BE;
    case 0x808D4C0u: goto L_808D4C0;
    case 0x808D4C2u: goto L_808D4C2;
    case 0x808D4C4u: goto L_808D4C4;
    case 0x808D4C6u: goto L_808D4C6;
    case 0x808D4C8u: goto L_808D4C8;
    case 0x808D4CAu: goto L_808D4CA;
    default: goto bad;
    }
L_808D44C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808D44E: cyc -= 2; r7 = r8_;
L_808D450: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808D452: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808D454: cyc -= 2; r0 = rd8(r7 + 12);
L_808D456: cyc -= 2; CMP(r0, 0x1u);
L_808D458: cyc -= 2; if (fz) { pc = 0x808D4D8u; goto out; }
L_808D45A: cyc -= 2; CMP(r0, 0x1u);
L_808D45C: cyc -= 2; if (!fz && fn == fv) { pc = 0x808D518u; goto out; }
L_808D45E: cyc -= 2; CMP(r0, 0x0u);
L_808D460: cyc -= 2; if (!fz) { pc = 0x808D518u; goto out; }
L_808D462: cyc -= 2; r0 = rd8(r7 + 14);
L_808D464: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808D466: cyc -= 2; CMP(r0, 0x0u);
L_808D468: cyc -= 2; if (fz) goto L_808D46C;
L_808D46A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D46C: cyc -= 2; w8(r7 + 12, r1);
L_808D46E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808D470: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808D472: cyc -= 2; r0 = rd8(r1 + 0);
L_808D474: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808D476: cyc -= 2; w8(r1 + 0, r0);
L_808D478: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808D47A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_808D47C: cyc -= 2; r14 = 0x8003480u;
L_808D47E: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x808D481u; pc = t & ~1u; goto out; }
L_808D480: cyc -= 2; r0 = rd8(r7 + 12);
L_808D482: cyc -= 2; CMP(r0, 0x1u);
L_808D484: cyc -= 2; if (!fz) goto L_808D48A;
L_808D486: cyc -= 2; r0 = 0xFF80u;
L_808D488: cyc -= 2; w16(r7 + 54, r0);
L_808D48A: cyc -= 2; r0 = rd8(r7 + 11);
L_808D48C: cyc -= 2; CMP(r0, 0x0u);
L_808D48E: cyc -= 2; if (fz) goto L_808D492;
L_808D490: cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D492: cyc -= 2; r1 = ldr16(r7 + 50);
L_808D494: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808D496: cyc -= 2; SUBS(r0, 0u, r0);
L_808D498: cyc -= 2; r0 &= r1; NZ(r0);
L_808D49A: cyc -= 2; ADDS(r0, r0, 0xCu);
L_808D49C: cyc -= 2; w16(r7 + 50, r0);
L_808D49E: cyc -= 2; r0 = 0x4023u;
L_808D4A0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808D4A2: cyc -= 2; r1 = ldrsh(r7 + r2);
L_808D4A4: cyc -= 2; r3 = 0x3000BF0u;
L_808D4A6: cyc -= 2; r2 = ldr16(r3 + 6);
L_808D4A8: cyc -= 2; SUBS(r1, r1, r2);
L_808D4AA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808D4AC: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808D4AE: cyc -= 2; r1 &= r4; NZ(r1);
L_808D4B0: cyc -= 2; r5 = 0x32u; NZ(r5);
L_808D4B2: cyc -= 2; r2 = ldrsh(r7 + r5);
L_808D4B4: cyc -= 2; r3 = ldr16(r3 + 8);
L_808D4B6: cyc -= 2; SUBS(r2, r2, r3);
L_808D4B8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808D4BA: cyc -= 2; r2 &= r4; NZ(r2);
L_808D4BC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808D4BE: cyc -= 2; r1 |= r2; NZ(r1);
L_808D4C0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_808D4C2: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808D4C4: cyc -= 2; r2 = rd8(r2 + 0);
L_808D4C6: cyc -= 2; r14 = 0x7FFF4CAu;
L_808D4C8: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x808D4CBu; pc = t & ~1u; goto out; }
L_808D4CA: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D4CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7611(void)
{
    REGS();
    switch (pc) {
    case 0x808D4D8u: goto L_808D4D8;
    case 0x808D4DAu: goto L_808D4DA;
    case 0x808D4DCu: goto L_808D4DC;
    case 0x808D4DEu: goto L_808D4DE;
    case 0x808D4E0u: goto L_808D4E0;
    case 0x808D4E2u: goto L_808D4E2;
    case 0x808D4E4u: goto L_808D4E4;
    case 0x808D4E6u: goto L_808D4E6;
    case 0x808D4E8u: goto L_808D4E8;
    case 0x808D4EAu: goto L_808D4EA;
    case 0x808D4ECu: goto L_808D4EC;
    case 0x808D4EEu: goto L_808D4EE;
    case 0x808D4F0u: goto L_808D4F0;
    case 0x808D4F2u: goto L_808D4F2;
    case 0x808D4F4u: goto L_808D4F4;
    case 0x808D4F6u: goto L_808D4F6;
    case 0x808D4F8u: goto L_808D4F8;
    case 0x808D4FAu: goto L_808D4FA;
    case 0x808D4FCu: goto L_808D4FC;
    case 0x808D4FEu: goto L_808D4FE;
    case 0x808D500u: goto L_808D500;
    case 0x808D502u: goto L_808D502;
    case 0x808D504u: goto L_808D504;
    case 0x808D506u: goto L_808D506;
    case 0x808D508u: goto L_808D508;
    case 0x808D50Au: goto L_808D50A;
    case 0x808D50Cu: goto L_808D50C;
    case 0x808D50Eu: goto L_808D50E;
    case 0x808D510u: goto L_808D510;
    default: goto bad;
    }
L_808D4D8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808D4DA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_808D4DC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808D4DE: cyc -= 2; r14 = 0x80034E2u;
L_808D4E0: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x808D4E3u; pc = t & ~1u; goto out; }
L_808D4E2: cyc -= 2; CMP(r0, 0x0u);
L_808D4E4: cyc -= 2; if (fz) goto L_808D4E8;
L_808D4E6: cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D4E8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808D4EA: cyc -= 2; r1 = 0x46u; NZ(r1);
L_808D4EC: cyc -= 2; r2 = 0x40u; NZ(r2);
L_808D4EE: cyc -= 2; r14 = 0x80A14F2u;
L_808D4F0: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x808D4F3u; pc = t & ~1u; goto out; }
L_808D4F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808D4F4: cyc -= 2; CMP(r1, 0x0u);
L_808D4F6: cyc -= 2; if (fz) goto L_808D4FE;
L_808D4F8: cyc -= 2; r0 = ldr16(r1 + 50);
L_808D4FA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808D4FC: cyc -= 2; w16(r1 + 50, r0);
L_808D4FE: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_808D500: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808D502: cyc -= 2; r14 = 0x807F506u;
L_808D504: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x808D507u; pc = t & ~1u; goto out; }
L_808D506: cyc -= 2; r0 = 0x10Bu;
L_808D508: cyc -= 2; r14 = 0x80A250Cu;
L_808D50A: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x808D50Du; pc = t & ~1u; goto out; }
L_808D50C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808D50E: cyc -= 2; w8(r7 + 12, r0);
L_808D510: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7612(void)
{
    REGS();
    switch (pc) {
    case 0x808D518u: goto L_808D518;
    case 0x808D51Au: goto L_808D51A;
    case 0x808D51Cu: goto L_808D51C;
    case 0x808D51Eu: goto L_808D51E;
    case 0x808D520u: goto L_808D520;
    case 0x808D522u: goto L_808D522;
    case 0x808D524u: goto L_808D524;
    case 0x808D526u: goto L_808D526;
    case 0x808D528u: goto L_808D528;
    case 0x808D52Au: goto L_808D52A;
    case 0x808D52Cu: goto L_808D52C;
    case 0x808D52Eu: goto L_808D52E;
    case 0x808D530u: goto L_808D530;
    case 0x808D532u: goto L_808D532;
    case 0x808D534u: goto L_808D534;
    case 0x808D536u: goto L_808D536;
    case 0x808D538u: goto L_808D538;
    case 0x808D53Au: goto L_808D53A;
    case 0x808D53Cu: goto L_808D53C;
    case 0x808D53Eu: goto L_808D53E;
    case 0x808D540u: goto L_808D540;
    case 0x808D542u: goto L_808D542;
    case 0x808D544u: goto L_808D544;
    case 0x808D546u: goto L_808D546;
    case 0x808D548u: goto L_808D548;
    case 0x808D54Au: goto L_808D54A;
    case 0x808D54Cu: goto L_808D54C;
    case 0x808D54Eu: goto L_808D54E;
    case 0x808D550u: goto L_808D550;
    case 0x808D552u: goto L_808D552;
    case 0x808D554u: goto L_808D554;
    case 0x808D556u: goto L_808D556;
    case 0x808D558u: goto L_808D558;
    case 0x808D55Au: goto L_808D55A;
    case 0x808D55Cu: goto L_808D55C;
    case 0x808D55Eu: goto L_808D55E;
    case 0x808D560u: goto L_808D560;
    case 0x808D562u: goto L_808D562;
    case 0x808D564u: goto L_808D564;
    case 0x808D566u: goto L_808D566;
    case 0x808D568u: goto L_808D568;
    case 0x808D56Au: goto L_808D56A;
    case 0x808D56Cu: goto L_808D56C;
    case 0x808D56Eu: goto L_808D56E;
    case 0x808D570u: goto L_808D570;
    case 0x808D572u: goto L_808D572;
    case 0x808D574u: goto L_808D574;
    case 0x808D576u: goto L_808D576;
    case 0x808D578u: goto L_808D578;
    case 0x808D57Au: goto L_808D57A;
    case 0x808D57Cu: goto L_808D57C;
    case 0x808D57Eu: goto L_808D57E;
    case 0x808D580u: goto L_808D580;
    case 0x808D582u: goto L_808D582;
    case 0x808D584u: goto L_808D584;
    case 0x808D586u: goto L_808D586;
    case 0x808D588u: goto L_808D588;
    case 0x808D58Au: goto L_808D58A;
    case 0x808D58Cu: goto L_808D58C;
    case 0x808D58Eu: goto L_808D58E;
    case 0x808D590u: goto L_808D590;
    case 0x808D592u: goto L_808D592;
    case 0x808D594u: goto L_808D594;
    case 0x808D596u: goto L_808D596;
    default: goto bad;
    }
L_808D518: cyc -= 2; r0 = rd8(r7 + 11);
L_808D51A: cyc -= 2; CMP(r0, 0x0u);
L_808D51C: cyc -= 2; if (fz) goto L_808D520;
L_808D51E: cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D520: cyc -= 2; r0 = 0x3001160u;
L_808D522: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808D524: cyc -= 2; r1 = ldrsh(r0 + r2);
L_808D526: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808D528: cyc -= 2; r0 = ldrsh(r7 + r3);
L_808D52A: cyc -= 2; CMP(r1, r0);
L_808D52C: cyc -= 2; if (fn == fv) { pc = 0x808D5ACu; goto out; }
L_808D52E: cyc -= 2; r0 = 0x3003F80u;
L_808D530: cyc -= 2; r0 = rd8(r0 + 18);
L_808D532: cyc -= 2; CMP(r0, 0x1Eu);
L_808D534: cyc -= 2; if (!fz) goto L_808D538;
L_808D536: cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D538: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808D53A: cyc -= 2; r14 = 0x7FFF53Eu;
L_808D53C: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x808D53Fu; pc = t & ~1u; goto out; }
L_808D53E: cyc -= 2; r1 = 0x4017u;
L_808D540: cyc -= 2; CMP(r0, r1);
L_808D542: cyc -= 2; if (fz) goto L_808D546;
L_808D544: cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D546: cyc -= 2; r0 = 0x4023u;
L_808D548: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_808D54A: cyc -= 2; r1 = ldrsh(r7 + r5);
L_808D54C: cyc -= 2; r4 = 0x3000BF0u;
L_808D54E: cyc -= 2; r2 = ldr16(r4 + 6);
L_808D550: cyc -= 2; SUBS(r1, r1, r2);
L_808D552: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808D554: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_808D556: cyc -= 2; r1 &= r5; NZ(r1);
L_808D558: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808D55A: cyc -= 2; r2 = ldrsh(r7 + r3);
L_808D55C: cyc -= 2; r3 = ldr16(r4 + 8);
L_808D55E: cyc -= 2; SUBS(r2, r2, r3);
L_808D560: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808D562: cyc -= 2; r2 &= r5; NZ(r2);
L_808D564: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808D566: cyc -= 2; r1 |= r2; NZ(r1);
L_808D568: cyc -= 2; ADDS(r6, r7, 0x0u);
L_808D56A: cyc -= 2; ADDS(r6, r6, 0x38u);
L_808D56C: cyc -= 2; r2 = rd8(r6 + 0);
L_808D56E: cyc -= 2; r14 = 0x7FFF572u;
L_808D570: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x808D573u; pc = t & ~1u; goto out; }
L_808D572: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808D574: cyc -= 2; r0 = ldrsh(r7 + r1);
L_808D576: cyc -= 2; r1 = ldr16(r4 + 6);
L_808D578: cyc -= 2; SUBS(r0, r0, r1);
L_808D57A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808D57C: cyc -= 2; r0 &= r5; NZ(r0);
L_808D57E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808D580: cyc -= 2; r1 = ldrsh(r7 + r2);
L_808D582: cyc -= 2; r2 = ldr16(r4 + 8);
L_808D584: cyc -= 2; ADDS(r2, r2, 0x10u);
L_808D586: cyc -= 2; SUBS(r1, r1, r2);
L_808D588: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808D58A: cyc -= 2; r1 &= r5; NZ(r1);
L_808D58C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808D58E: cyc -= 2; r0 |= r1; NZ(r0);
L_808D590: cyc -= 2; r1 = rd8(r6 + 0);
L_808D592: cyc -= 2; r14 = 0x807A596u;
L_808D594: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x808D597u; pc = t & ~1u; goto out; }
L_808D596: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7613(void)
{
    REGS();
    switch (pc) {
    case 0x808D5ACu: goto L_808D5AC;
    case 0x808D5AEu: goto L_808D5AE;
    case 0x808D5B0u: goto L_808D5B0;
    case 0x808D5B2u: goto L_808D5B2;
    case 0x808D5B4u: goto L_808D5B4;
    case 0x808D5B6u: goto L_808D5B6;
    case 0x808D5B8u: goto L_808D5B8;
    case 0x808D5BAu: goto L_808D5BA;
    case 0x808D5BCu: goto L_808D5BC;
    case 0x808D5BEu: goto L_808D5BE;
    case 0x808D5C0u: goto L_808D5C0;
    case 0x808D5C2u: goto L_808D5C2;
    case 0x808D5C4u: goto L_808D5C4;
    case 0x808D5C6u: goto L_808D5C6;
    case 0x808D5C8u: goto L_808D5C8;
    case 0x808D5CAu: goto L_808D5CA;
    case 0x808D5CCu: goto L_808D5CC;
    case 0x808D5CEu: goto L_808D5CE;
    case 0x808D5D0u: goto L_808D5D0;
    case 0x808D5D2u: goto L_808D5D2;
    case 0x808D5D4u: goto L_808D5D4;
    case 0x808D5D6u: goto L_808D5D6;
    case 0x808D5D8u: goto L_808D5D8;
    case 0x808D5DAu: goto L_808D5DA;
    case 0x808D5DCu: goto L_808D5DC;
    case 0x808D5DEu: goto L_808D5DE;
    case 0x808D5E0u: goto L_808D5E0;
    case 0x808D5E2u: goto L_808D5E2;
    case 0x808D5E4u: goto L_808D5E4;
    case 0x808D5E6u: goto L_808D5E6;
    case 0x808D5E8u: goto L_808D5E8;
    case 0x808D5EAu: goto L_808D5EA;
    case 0x808D5ECu: goto L_808D5EC;
    case 0x808D5EEu: goto L_808D5EE;
    case 0x808D5F0u: goto L_808D5F0;
    case 0x808D5F2u: goto L_808D5F2;
    case 0x808D5F4u: goto L_808D5F4;
    case 0x808D5F6u: goto L_808D5F6;
    case 0x808D5F8u: goto L_808D5F8;
    case 0x808D5FAu: goto L_808D5FA;
    case 0x808D5FCu: goto L_808D5FC;
    case 0x808D5FEu: goto L_808D5FE;
    case 0x808D600u: goto L_808D600;
    case 0x808D602u: goto L_808D602;
    case 0x808D604u: goto L_808D604;
    case 0x808D606u: goto L_808D606;
    case 0x808D608u: goto L_808D608;
    case 0x808D60Au: goto L_808D60A;
    case 0x808D60Cu: goto L_808D60C;
    case 0x808D60Eu: goto L_808D60E;
    case 0x808D610u: goto L_808D610;
    case 0x808D612u: goto L_808D612;
    default: goto bad;
    }
L_808D5AC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808D5AE: cyc -= 2; r14 = 0x7FFF5B2u;
L_808D5B0: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x808D5B3u; pc = t & ~1u; goto out; }
L_808D5B2: cyc -= 2; r3 = 0x4017u;
L_808D5B4: cyc -= 2; r8_ = r3;
L_808D5B6: cyc -= 2; CMP(r0, r8_);
L_808D5B8: cyc -= 2; if (fz) { pc = 0x808D642u; goto out; }
L_808D5BA: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_808D5BC: cyc -= 2; r1 = ldrsh(r7 + r5);
L_808D5BE: cyc -= 2; r5 = 0x3000BF0u;
L_808D5C0: cyc -= 2; r0 = ldr16(r5 + 6);
L_808D5C2: cyc -= 2; SUBS(r1, r1, r0);
L_808D5C4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808D5C6: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_808D5C8: cyc -= 2; r1 &= r6; NZ(r1);
L_808D5CA: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808D5CC: cyc -= 2; r0 = ldrsh(r7 + r2);
L_808D5CE: cyc -= 2; r2 = ldr16(r5 + 8);
L_808D5D0: cyc -= 2; SUBS(r0, r0, r2);
L_808D5D2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808D5D4: cyc -= 2; r0 &= r6; NZ(r0);
L_808D5D6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808D5D8: cyc -= 2; r1 |= r0; NZ(r1);
L_808D5DA: cyc -= 2; ADDS(r4, r7, 0x0u);
L_808D5DC: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808D5DE: cyc -= 2; r2 = rd8(r4 + 0);
L_808D5E0: cyc -= 2; r0 = r8_;
L_808D5E2: cyc -= 2; r14 = 0x7FFF5E6u;
L_808D5E4: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x808D5E7u; pc = t & ~1u; goto out; }
L_808D5E6: cyc -= 2; r0 = rd8(r7 + 10);
L_808D5E8: cyc -= 2; CMP(r0, 0x0u);
L_808D5EA: cyc -= 2; if (!fz) { pc = 0x808D61Cu; goto out; }
L_808D5EC: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_808D5EE: cyc -= 2; r1 = ldrsh(r7 + r3);
L_808D5F0: cyc -= 2; r0 = ldr16(r5 + 6);
L_808D5F2: cyc -= 2; SUBS(r1, r1, r0);
L_808D5F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808D5F6: cyc -= 2; r1 &= r6; NZ(r1);
L_808D5F8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808D5FA: cyc -= 2; r0 = ldrsh(r7 + r2);
L_808D5FC: cyc -= 2; r2 = ldr16(r5 + 8);
L_808D5FE: cyc -= 2; ADDS(r2, r2, 0x10u);
L_808D600: cyc -= 2; SUBS(r0, r0, r2);
L_808D602: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808D604: cyc -= 2; r0 &= r6; NZ(r0);
L_808D606: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808D608: cyc -= 2; r1 |= r0; NZ(r1);
L_808D60A: cyc -= 2; r2 = rd8(r4 + 0);
L_808D60C: cyc -= 2; r0 = r8_;
L_808D60E: cyc -= 2; r14 = 0x7FFF612u;
L_808D610: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x808D613u; pc = t & ~1u; goto out; }
L_808D612: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7614(void)
{
    REGS();
    switch (pc) {
    case 0x808D61Cu: goto L_808D61C;
    case 0x808D61Eu: goto L_808D61E;
    case 0x808D620u: goto L_808D620;
    case 0x808D622u: goto L_808D622;
    case 0x808D624u: goto L_808D624;
    case 0x808D626u: goto L_808D626;
    case 0x808D628u: goto L_808D628;
    case 0x808D62Au: goto L_808D62A;
    case 0x808D62Cu: goto L_808D62C;
    case 0x808D62Eu: goto L_808D62E;
    case 0x808D630u: goto L_808D630;
    case 0x808D632u: goto L_808D632;
    case 0x808D634u: goto L_808D634;
    case 0x808D636u: goto L_808D636;
    case 0x808D638u: goto L_808D638;
    case 0x808D63Au: goto L_808D63A;
    case 0x808D63Cu: goto L_808D63C;
    case 0x808D63Eu: goto L_808D63E;
    case 0x808D640u: goto L_808D640;
    case 0x808D642u: goto L_808D642;
    case 0x808D644u: goto L_808D644;
    case 0x808D646u: goto L_808D646;
    default: goto bad;
    }
L_808D61C: cyc -= 2; r0 = 0x4014u;
L_808D61E: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_808D620: cyc -= 2; r1 = ldrsh(r7 + r3);
L_808D622: cyc -= 2; r2 = ldr16(r5 + 6);
L_808D624: cyc -= 2; SUBS(r1, r1, r2);
L_808D626: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808D628: cyc -= 2; r1 &= r6; NZ(r1);
L_808D62A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808D62C: cyc -= 2; r2 = ldrsh(r7 + r3);
L_808D62E: cyc -= 2; r3 = ldr16(r5 + 8);
L_808D630: cyc -= 2; ADDS(r3, r3, 0x10u);
L_808D632: cyc -= 2; SUBS(r2, r2, r3);
L_808D634: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808D636: cyc -= 2; r2 &= r6; NZ(r2);
L_808D638: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808D63A: cyc -= 2; r1 |= r2; NZ(r1);
L_808D63C: cyc -= 2; r2 = rd8(r4 + 0);
L_808D63E: cyc -= 2; r14 = 0x7FFF642u;
L_808D640: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x808D643u; pc = t & ~1u; goto out; }
L_808D642: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_808D644: cyc -= 2; r8_ = r3;
L_808D646: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7615(void)
{
    REGS();
    switch (pc) {
    case 0x808D64Cu: goto L_808D64C;
    case 0x808D64Eu: goto L_808D64E;
    case 0x808D650u: goto L_808D650;
    case 0x808D652u: goto L_808D652;
    case 0x808D654u: goto L_808D654;
    case 0x808D656u: goto L_808D656;
    case 0x808D658u: goto L_808D658;
    case 0x808D65Au: goto L_808D65A;
    case 0x808D65Cu: goto L_808D65C;
    case 0x808D65Eu: goto L_808D65E;
    case 0x808D660u: goto L_808D660;
    case 0x808D662u: goto L_808D662;
    case 0x808D664u: goto L_808D664;
    case 0x808D666u: goto L_808D666;
    default: goto bad;
    }
L_808D64C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D64E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808D650: cyc -= 2; r0 = rd8(r2 + 10);
L_808D652: cyc -= 2; CMP(r0, 0x0u);
L_808D654: cyc -= 2; if (fz) { pc = 0x808D66Cu; goto out; }
L_808D656: cyc -= 2; r0 = 0x8120EF8u;
L_808D658: cyc -= 2; r1 = rd8(r2 + 12);
L_808D65A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808D65C: cyc -= 2; ADDS(r1, r1, r0);
L_808D65E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808D660: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808D662: cyc -= 2; r14 = 0x8000666u;
L_808D664: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x808D667u; pc = t & ~1u; goto out; }
L_808D666: cyc -= 2; { pc = 0x808D67Cu; goto out; }
    pc = 0x808D668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7616(void)
{
    REGS();
    switch (pc) {
    case 0x808D66Cu: goto L_808D66C;
    case 0x808D66Eu: goto L_808D66E;
    case 0x808D670u: goto L_808D670;
    case 0x808D672u: goto L_808D672;
    case 0x808D674u: goto L_808D674;
    case 0x808D676u: goto L_808D676;
    case 0x808D678u: goto L_808D678;
    case 0x808D67Au: goto L_808D67A;
    case 0x808D67Cu: goto L_808D67C;
    default: goto bad;
    }
L_808D66C: cyc -= 2; r0 = 0x8120EF0u;
L_808D66E: cyc -= 2; r1 = rd8(r2 + 12);
L_808D670: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808D672: cyc -= 2; ADDS(r1, r1, r0);
L_808D674: cyc -= 2; r1 = ldr32(r1 + 0);
L_808D676: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808D678: cyc -= 2; r14 = 0x800067Cu;
L_808D67A: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x808D67Du; pc = t & ~1u; goto out; }
L_808D67C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D67Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7617(void)
{
    REGS();
    switch (pc) {
    case 0x808D684u: goto L_808D684;
    case 0x808D686u: goto L_808D686;
    case 0x808D688u: goto L_808D688;
    case 0x808D68Au: goto L_808D68A;
    case 0x808D68Cu: goto L_808D68C;
    case 0x808D68Eu: goto L_808D68E;
    case 0x808D690u: goto L_808D690;
    case 0x808D692u: goto L_808D692;
    case 0x808D694u: goto L_808D694;
    case 0x808D696u: goto L_808D696;
    case 0x808D698u: goto L_808D698;
    case 0x808D69Au: goto L_808D69A;
    case 0x808D69Cu: goto L_808D69C;
    case 0x808D69Eu: goto L_808D69E;
    case 0x808D6A0u: goto L_808D6A0;
    case 0x808D6A2u: goto L_808D6A2;
    case 0x808D6A4u: goto L_808D6A4;
    case 0x808D6A6u: goto L_808D6A6;
    case 0x808D6A8u: goto L_808D6A8;
    case 0x808D6AAu: goto L_808D6AA;
    case 0x808D6ACu: goto L_808D6AC;
    default: goto bad;
    }
L_808D684: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808D686: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D688: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D68A: cyc -= 2; w8(r4 + 12, r0);
L_808D68C: cyc -= 2; r0 = rd8(r4 + 10);
L_808D68E: cyc -= 2; CMP(r0, 0x0u);
L_808D690: cyc -= 2; if (fz) goto L_808D6AC;
L_808D692: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808D694: cyc -= 2; w8(r4 + 14, r0);
L_808D696: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808D698: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_808D69A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_808D69C: cyc -= 2; w16(r1 + 0, r0);
L_808D69E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D6A0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808D6A2: cyc -= 2; r14 = 0x80036A6u;
L_808D6A4: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x808D6A7u; pc = t & ~1u; goto out; }
L_808D6A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D6A8: cyc -= 2; r14 = 0x808D6ACu;
L_808D6AA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x808D6ADu; pc = t & ~1u; goto out; }
L_808D6AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7618(void)
{
    REGS();
    switch (pc) {
    case 0x808D6B0u: goto L_808D6B0;
    case 0x808D6B2u: goto L_808D6B2;
    case 0x808D6B4u: goto L_808D6B4;
    case 0x808D6B6u: goto L_808D6B6;
    case 0x808D6B8u: goto L_808D6B8;
    case 0x808D6BAu: goto L_808D6BA;
    case 0x808D6BCu: goto L_808D6BC;
    case 0x808D6BEu: goto L_808D6BE;
    case 0x808D6C0u: goto L_808D6C0;
    case 0x808D6C2u: goto L_808D6C2;
    case 0x808D6C4u: goto L_808D6C4;
    case 0x808D6C6u: goto L_808D6C6;
    case 0x808D6C8u: goto L_808D6C8;
    case 0x808D6CAu: goto L_808D6CA;
    case 0x808D6CCu: goto L_808D6CC;
    case 0x808D6CEu: goto L_808D6CE;
    case 0x808D6D0u: goto L_808D6D0;
    case 0x808D6D2u: goto L_808D6D2;
    case 0x808D6D4u: goto L_808D6D4;
    case 0x808D6D6u: goto L_808D6D6;
    case 0x808D6D8u: goto L_808D6D8;
    case 0x808D6DAu: goto L_808D6DA;
    case 0x808D6DCu: goto L_808D6DC;
    case 0x808D6DEu: goto L_808D6DE;
    case 0x808D6E0u: goto L_808D6E0;
    case 0x808D6E2u: goto L_808D6E2;
    case 0x808D6E4u: goto L_808D6E4;
    case 0x808D6E6u: goto L_808D6E6;
    case 0x808D6E8u: goto L_808D6E8;
    case 0x808D6EAu: goto L_808D6EA;
    case 0x808D6ECu: goto L_808D6EC;
    case 0x808D6EEu: goto L_808D6EE;
    case 0x808D6F0u: goto L_808D6F0;
    case 0x808D6F2u: goto L_808D6F2;
    case 0x808D6F4u: goto L_808D6F4;
    case 0x808D6F6u: goto L_808D6F6;
    case 0x808D6F8u: goto L_808D6F8;
    case 0x808D6FAu: goto L_808D6FA;
    case 0x808D6FCu: goto L_808D6FC;
    case 0x808D6FEu: goto L_808D6FE;
    case 0x808D700u: goto L_808D700;
    case 0x808D702u: goto L_808D702;
    case 0x808D704u: goto L_808D704;
    case 0x808D706u: goto L_808D706;
    case 0x808D708u: goto L_808D708;
    case 0x808D70Au: goto L_808D70A;
    case 0x808D70Cu: goto L_808D70C;
    case 0x808D70Eu: goto L_808D70E;
    case 0x808D710u: goto L_808D710;
    case 0x808D712u: goto L_808D712;
    case 0x808D714u: goto L_808D714;
    case 0x808D716u: goto L_808D716;
    case 0x808D718u: goto L_808D718;
    case 0x808D71Au: goto L_808D71A;
    case 0x808D71Cu: goto L_808D71C;
    case 0x808D71Eu: goto L_808D71E;
    case 0x808D720u: goto L_808D720;
    case 0x808D722u: goto L_808D722;
    case 0x808D724u: goto L_808D724;
    case 0x808D726u: goto L_808D726;
    case 0x808D728u: goto L_808D728;
    case 0x808D72Au: goto L_808D72A;
    case 0x808D72Cu: goto L_808D72C;
    case 0x808D72Eu: goto L_808D72E;
    case 0x808D730u: goto L_808D730;
    case 0x808D732u: goto L_808D732;
    case 0x808D734u: goto L_808D734;
    case 0x808D736u: goto L_808D736;
    case 0x808D738u: goto L_808D738;
    case 0x808D73Au: goto L_808D73A;
    case 0x808D73Cu: goto L_808D73C;
    case 0x808D73Eu: goto L_808D73E;
    case 0x808D740u: goto L_808D740;
    case 0x808D742u: goto L_808D742;
    case 0x808D744u: goto L_808D744;
    case 0x808D746u: goto L_808D746;
    case 0x808D748u: goto L_808D748;
    case 0x808D74Au: goto L_808D74A;
    case 0x808D74Cu: goto L_808D74C;
    case 0x808D74Eu: goto L_808D74E;
    case 0x808D750u: goto L_808D750;
    case 0x808D752u: goto L_808D752;
    case 0x808D754u: goto L_808D754;
    case 0x808D756u: goto L_808D756;
    case 0x808D758u: goto L_808D758;
    case 0x808D75Au: goto L_808D75A;
    default: goto bad;
    }
L_808D6B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D6B2: cyc -= 2; r14 = 0x805D6B6u;
L_808D6B4: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x808D6B7u; pc = t & ~1u; goto out; }
L_808D6B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D6B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808D6BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808D6BC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_808D6BE: cyc -= 2; ADDS(r4, r4, 0x6Cu);
L_808D6C0: cyc -= 2; r0 = ldr16(r4 + 0);
L_808D6C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D6C4: cyc -= 2; w16(r4 + 0, r0);
L_808D6C6: cyc -= 2; r14 = 0x80786CAu;
L_808D6C8: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x808D6CBu; pc = t & ~1u; goto out; }
L_808D6CA: cyc -= 2; CMP(r0, 0x0u);
L_808D6CC: cyc -= 2; if (fz) goto L_808D6D4;
L_808D6CE: cyc -= 2; r0 = rd8(r5 + 15);
L_808D6D0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808D6D2: cyc -= 2; w8(r5 + 15, r0);
L_808D6D4: cyc -= 2; r0 = rd8(r5 + 15);
L_808D6D6: cyc -= 2; CMP(r0, 0x1Eu);
L_808D6D8: cyc -= 2; if (fc && !fz) goto L_808D6EC;
L_808D6DA: cyc -= 2; r0 = 0x3003F80u;
L_808D6DC: cyc -= 2; r0 = ldr32(r0 + 48);
L_808D6DE: cyc -= 2; r1 = 0x1810u;
L_808D6E0: cyc -= 2; r0 &= r1; NZ(r0);
L_808D6E2: cyc -= 2; CMP(r0, 0x0u);
L_808D6E4: cyc -= 2; if (!fz) goto L_808D6EC;
L_808D6E6: cyc -= 2; r0 = ldr16(r4 + 0);
L_808D6E8: cyc -= 2; CMP(r0, 0x0u);
L_808D6EA: cyc -= 2; if (!fz) goto L_808D6FA;
L_808D6EC: cyc -= 2; r0 = 0x3003F80u;
L_808D6EE: cyc -= 2; r1 = ldr32(r0 + 48);
L_808D6F0: cyc -= 2; r2 = 0xFFFFFBFFu;
L_808D6F2: cyc -= 2; r1 &= r2; NZ(r1);
L_808D6F4: cyc -= 2; w32(r0 + 48, r1);
L_808D6F6: cyc -= 2; r14 = 0x805D6FAu;
L_808D6F8: cyc -= 2; { u32 t = r14 + 2830; r14 = 0x808D6FBu; pc = t & ~1u; goto out; }
L_808D6FA: cyc -= 2; r3 = 0x3001160u;
L_808D6FC: cyc -= 2; r1 = 0x8120F00u;
L_808D6FE: cyc -= 2; r0 = rd8(r3 + 20);
L_808D700: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808D702: cyc -= 2; ADDS(r0, r0, r1);
L_808D704: cyc -= 2; r0 = rd8(r0 + 0);
L_808D706: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808D708: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808D70A: cyc -= 2; r1 = ldr16(r3 + 46);
L_808D70C: cyc -= 2; ADDS(r0, r0, r1);
L_808D70E: cyc -= 2; w16(r5 + 46, r0);
L_808D710: cyc -= 2; r0 = ldr16(r3 + 50);
L_808D712: cyc -= 2; SUBS(r0, r0, 0x6u);
L_808D714: cyc -= 2; w16(r5 + 50, r0);
L_808D716: cyc -= 2; r0 = ldr32(r3 + 52);
L_808D718: cyc -= 2; w32(r5 + 52, r0);
L_808D71A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808D71C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808D71E: cyc -= 2; r1 = rd8(r0 + 0);
L_808D720: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808D722: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808D724: cyc -= 2; w8(r0 + 0, r1);
L_808D726: cyc -= 2; r2 = rd8(r3 + 25);
L_808D728: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_808D72A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808D72C: cyc -= 2; r4 = rd8(r5 + 25);
L_808D72E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808D730: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808D732: cyc -= 2; r0 &= r4; NZ(r0);
L_808D734: cyc -= 2; r0 |= r2; NZ(r0);
L_808D736: cyc -= 2; w8(r5 + 25, r0);
L_808D738: cyc -= 2; r0 = rd8(r3 + 27);
L_808D73A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_808D73C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808D73E: cyc -= 2; r2 = rd8(r5 + 27);
L_808D740: cyc -= 2; r1 &= r2; NZ(r1);
L_808D742: cyc -= 2; r1 |= r0; NZ(r1);
L_808D744: cyc -= 2; w8(r5 + 27, r1);
L_808D746: cyc -= 2; r0 = 0x3003F80u;
L_808D748: cyc -= 2; r0 = ldr32(r0 + 48);
L_808D74A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808D74C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_808D74E: cyc -= 2; r0 &= r1; NZ(r0);
L_808D750: cyc -= 2; CMP(r0, 0x0u);
L_808D752: cyc -= 2; if (fz) { pc = 0x808D770u; goto out; }
L_808D754: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808D756: cyc -= 2; r14 = 0x800375Au;
L_808D758: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x808D75Bu; pc = t & ~1u; goto out; }
L_808D75A: cyc -= 2; { pc = 0x808D774u; goto out; }
    pc = 0x808D75Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7619(void)
{
    REGS();
    switch (pc) {
    case 0x808D770u: goto L_808D770;
    case 0x808D772u: goto L_808D772;
    case 0x808D774u: goto L_808D774;
    case 0x808D776u: goto L_808D776;
    case 0x808D778u: goto L_808D778;
    case 0x808D77Au: goto L_808D77A;
    case 0x808D77Cu: goto L_808D77C;
    case 0x808D77Eu: goto L_808D77E;
    case 0x808D780u: goto L_808D780;
    case 0x808D782u: goto L_808D782;
    case 0x808D784u: goto L_808D784;
    case 0x808D786u: goto L_808D786;
    case 0x808D788u: goto L_808D788;
    case 0x808D78Au: goto L_808D78A;
    case 0x808D78Cu: goto L_808D78C;
    case 0x808D78Eu: goto L_808D78E;
    default: goto bad;
    }
L_808D770: cyc -= 2; r14 = 0x805D774u;
L_808D772: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x808D775u; pc = t & ~1u; goto out; }
L_808D774: cyc -= 2; r1 = 0x3001160u;
L_808D776: cyc -= 2; r0 = rd8(r1 + 20);
L_808D778: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808D77A: cyc -= 2; CMP(r0, 0x2u);
L_808D77C: cyc -= 2; if (!fz) { pc = 0x808D794u; goto out; }
L_808D77E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808D780: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808D782: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808D784: cyc -= 2; r14 = 0x806F788u;
L_808D786: cyc -= 2; { u32 t = r14 + 372; r14 = 0x808D789u; pc = t & ~1u; goto out; }
L_808D788: cyc -= 2; r0 = ldr16(r5 + 50);
L_808D78A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808D78C: cyc -= 2; w16(r5 + 50, r0);
L_808D78E: cyc -= 2; { pc = 0x808D79Eu; goto out; }
    pc = 0x808D790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7620(void)
{
    REGS();
    switch (pc) {
    case 0x808D794u: goto L_808D794;
    case 0x808D796u: goto L_808D796;
    case 0x808D798u: goto L_808D798;
    case 0x808D79Au: goto L_808D79A;
    case 0x808D79Cu: goto L_808D79C;
    case 0x808D79Eu: goto L_808D79E;
    case 0x808D7A0u: goto L_808D7A0;
    case 0x808D7A2u: goto L_808D7A2;
    case 0x808D7A4u: goto L_808D7A4;
    case 0x808D7A6u: goto L_808D7A6;
    case 0x808D7A8u: goto L_808D7A8;
    case 0x808D7AAu: goto L_808D7AA;
    case 0x808D7ACu: goto L_808D7AC;
    case 0x808D7AEu: goto L_808D7AE;
    case 0x808D7B0u: goto L_808D7B0;
    default: goto bad;
    }
L_808D794: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808D796: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808D798: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808D79A: cyc -= 2; r14 = 0x806F79Eu;
L_808D79C: cyc -= 2; { u32 t = r14 + 350; r14 = 0x808D79Fu; pc = t & ~1u; goto out; }
L_808D79E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808D7A2: cyc -= 2; r2 = 0x8120F04u;
L_808D7A4: cyc -= 2; r1 = rd8(r0 + 12);
L_808D7A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808D7A8: cyc -= 2; ADDS(r1, r1, r2);
L_808D7AA: cyc -= 2; r1 = ldr32(r1 + 0);
L_808D7AC: cyc -= 2; r14 = 0x80007B0u;
L_808D7AE: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x808D7B1u; pc = t & ~1u; goto out; }
L_808D7B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7621(void)
{
    REGS();
    switch (pc) {
    case 0x808D7B8u: goto L_808D7B8;
    case 0x808D7BAu: goto L_808D7BA;
    case 0x808D7BCu: goto L_808D7BC;
    case 0x808D7BEu: goto L_808D7BE;
    case 0x808D7C0u: goto L_808D7C0;
    case 0x808D7C2u: goto L_808D7C2;
    case 0x808D7C4u: goto L_808D7C4;
    case 0x808D7C6u: goto L_808D7C6;
    case 0x808D7C8u: goto L_808D7C8;
    case 0x808D7CAu: goto L_808D7CA;
    case 0x808D7CCu: goto L_808D7CC;
    case 0x808D7CEu: goto L_808D7CE;
    case 0x808D7D0u: goto L_808D7D0;
    case 0x808D7D2u: goto L_808D7D2;
    case 0x808D7D4u: goto L_808D7D4;
    case 0x808D7D6u: goto L_808D7D6;
    case 0x808D7D8u: goto L_808D7D8;
    case 0x808D7DAu: goto L_808D7DA;
    case 0x808D7DCu: goto L_808D7DC;
    case 0x808D7DEu: goto L_808D7DE;
    case 0x808D7E0u: goto L_808D7E0;
    case 0x808D7E2u: goto L_808D7E2;
    case 0x808D7E4u: goto L_808D7E4;
    case 0x808D7E6u: goto L_808D7E6;
    case 0x808D7E8u: goto L_808D7E8;
    case 0x808D7EAu: goto L_808D7EA;
    case 0x808D7ECu: goto L_808D7EC;
    case 0x808D7EEu: goto L_808D7EE;
    case 0x808D7F0u: goto L_808D7F0;
    case 0x808D7F2u: goto L_808D7F2;
    case 0x808D7F4u: goto L_808D7F4;
    case 0x808D7F6u: goto L_808D7F6;
    case 0x808D7F8u: goto L_808D7F8;
    case 0x808D7FAu: goto L_808D7FA;
    case 0x808D7FCu: goto L_808D7FC;
    case 0x808D7FEu: goto L_808D7FE;
    case 0x808D800u: goto L_808D800;
    case 0x808D802u: goto L_808D802;
    case 0x808D804u: goto L_808D804;
    case 0x808D806u: goto L_808D806;
    case 0x808D808u: goto L_808D808;
    case 0x808D80Au: goto L_808D80A;
    case 0x808D80Cu: goto L_808D80C;
    case 0x808D80Eu: goto L_808D80E;
    case 0x808D810u: goto L_808D810;
    case 0x808D812u: goto L_808D812;
    case 0x808D814u: goto L_808D814;
    case 0x808D816u: goto L_808D816;
    case 0x808D818u: goto L_808D818;
    case 0x808D81Au: goto L_808D81A;
    case 0x808D81Cu: goto L_808D81C;
    case 0x808D81Eu: goto L_808D81E;
    case 0x808D820u: goto L_808D820;
    case 0x808D822u: goto L_808D822;
    case 0x808D824u: goto L_808D824;
    case 0x808D826u: goto L_808D826;
    case 0x808D828u: goto L_808D828;
    case 0x808D82Au: goto L_808D82A;
    case 0x808D82Cu: goto L_808D82C;
    case 0x808D82Eu: goto L_808D82E;
    case 0x808D830u: goto L_808D830;
    case 0x808D832u: goto L_808D832;
    case 0x808D834u: goto L_808D834;
    case 0x808D836u: goto L_808D836;
    case 0x808D838u: goto L_808D838;
    case 0x808D83Au: goto L_808D83A;
    case 0x808D83Cu: goto L_808D83C;
    case 0x808D83Eu: goto L_808D83E;
    case 0x808D840u: goto L_808D840;
    case 0x808D842u: goto L_808D842;
    default: goto bad;
    }
L_808D7B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808D7BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808D7BC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808D7BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D7C0: cyc -= 2; w8(r5 + 12, r0);
L_808D7C2: cyc -= 2; r1 = rd8(r5 + 16);
L_808D7C4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808D7C6: cyc -= 2; r0 |= r1; NZ(r0);
L_808D7C8: cyc -= 2; w8(r5 + 16, r0);
L_808D7CA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808D7CC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808D7CE: cyc -= 2; r1 = rd8(r2 + 0);
L_808D7D0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808D7D2: cyc -= 2; SUBS(r0, 0u, r0);
L_808D7D4: cyc -= 2; r0 &= r1; NZ(r0);
L_808D7D6: cyc -= 2; w8(r2 + 0, r0);
L_808D7D8: cyc -= 2; r3 = 0x3001160u;
L_808D7DA: cyc -= 2; r1 = rd8(r3 + 27);
L_808D7DC: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808D7DE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808D7E0: cyc -= 2; r2 = rd8(r5 + 27);
L_808D7E2: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808D7E4: cyc -= 2; r0 &= r2; NZ(r0);
L_808D7E6: cyc -= 2; r0 |= r1; NZ(r0);
L_808D7E8: cyc -= 2; w8(r5 + 27, r0);
L_808D7EA: cyc -= 2; r0 = rd8(r3 + 20);
L_808D7EC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_808D7EE: cyc -= 2; w8(r5 + 20, r0);
L_808D7F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808D7F2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808D7F4: cyc -= 2; r0 &= r1; NZ(r0);
L_808D7F6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808D7F8: cyc -= 2; w8(r5 + 21, r0);
L_808D7FA: cyc -= 2; r3 = 0x6u; NZ(r3);
L_808D7FC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808D7FE: cyc -= 2; w8(r5 + 15, r0);
L_808D800: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808D802: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D804: cyc -= 2; w16(r5 + 36, r0);
L_808D806: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808D808: cyc -= 2; ADDS(r1, r1, 0x60u);
L_808D80A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_808D80C: cyc -= 2; w16(r1 + 0, r0);
L_808D80E: cyc -= 2; r1 = rd8(r5 + 26);
L_808D810: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808D812: cyc -= 2; SUBS(r2, 0u, r2);
L_808D814: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808D816: cyc -= 2; r0 &= r1; NZ(r0);
L_808D818: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808D81A: cyc -= 2; r0 |= r1; NZ(r0);
L_808D81C: cyc -= 2; w8(r5 + 26, r0);
L_808D81E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808D820: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808D822: cyc -= 2; w16(r0 + 0, r4);
L_808D824: cyc -= 2; SUBS(r0, r0, 0x6u);
L_808D826: cyc -= 2; w16(r0 + 0, r4);
L_808D828: cyc -= 2; r0 = rd8(r5 + 17);
L_808D82A: cyc -= 2; r2 &= r0; NZ(r2);
L_808D82C: cyc -= 2; r2 |= r3; NZ(r2);
L_808D82E: cyc -= 2; w8(r5 + 17, r2);
L_808D830: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808D832: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808D834: cyc -= 2; r14 = 0x8003838u;
L_808D836: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x808D839u; pc = t & ~1u; goto out; }
L_808D838: cyc -= 2; r0 = rd8(r5 + 11);
L_808D83A: cyc -= 2; CMP(r0, 0x0u);
L_808D83C: cyc -= 2; if (fz) { pc = 0x808D848u; goto out; }
L_808D83E: cyc -= 2; r0 = 0x28u; NZ(r0);
L_808D840: cyc -= 2; w8(r5 + 14, r0);
L_808D842: cyc -= 2; { pc = 0x808D87Au; goto out; }
    pc = 0x808D844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7622(void)
{
    REGS();
    switch (pc) {
    case 0x808D848u: goto L_808D848;
    case 0x808D84Au: goto L_808D84A;
    case 0x808D84Cu: goto L_808D84C;
    case 0x808D84Eu: goto L_808D84E;
    case 0x808D850u: goto L_808D850;
    case 0x808D852u: goto L_808D852;
    case 0x808D854u: goto L_808D854;
    case 0x808D856u: goto L_808D856;
    case 0x808D858u: goto L_808D858;
    case 0x808D85Au: goto L_808D85A;
    case 0x808D85Cu: goto L_808D85C;
    case 0x808D85Eu: goto L_808D85E;
    case 0x808D860u: goto L_808D860;
    case 0x808D862u: goto L_808D862;
    case 0x808D864u: goto L_808D864;
    case 0x808D866u: goto L_808D866;
    case 0x808D868u: goto L_808D868;
    default: goto bad;
    }
L_808D848: cyc -= 2; r1 = rd8(r5 + 24);
L_808D84A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808D84C: cyc -= 2; SUBS(r0, 0u, r0);
L_808D84E: cyc -= 2; r0 &= r1; NZ(r0);
L_808D850: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D852: cyc -= 2; r0 |= r1; NZ(r0);
L_808D854: cyc -= 2; w8(r5 + 24, r0);
L_808D856: cyc -= 2; r0 = 0x3003F80u;
L_808D858: cyc -= 2; ADDS(r0, r0, 0xACu);
L_808D85A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808D85C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808D85E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808D860: cyc -= 2; r0 &= r1; NZ(r0);
L_808D862: cyc -= 2; CMP(r0, 0x0u);
L_808D864: cyc -= 2; if (fz) { pc = 0x808D870u; goto out; }
L_808D866: cyc -= 2; r0 = 0x28u; NZ(r0);
L_808D868: cyc -= 2; { pc = 0x808D872u; goto out; }
    pc = 0x808D86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7623(void)
{
    REGS();
    switch (pc) {
    case 0x808D870u: goto L_808D870;
    case 0x808D872u: goto L_808D872;
    case 0x808D874u: goto L_808D874;
    case 0x808D876u: goto L_808D876;
    case 0x808D878u: goto L_808D878;
    case 0x808D87Au: goto L_808D87A;
    case 0x808D87Cu: goto L_808D87C;
    case 0x808D87Eu: goto L_808D87E;
    case 0x808D880u: goto L_808D880;
    case 0x808D882u: goto L_808D882;
    case 0x808D884u: goto L_808D884;
    case 0x808D886u: goto L_808D886;
    case 0x808D888u: goto L_808D888;
    case 0x808D88Au: goto L_808D88A;
    case 0x808D88Cu: goto L_808D88C;
    case 0x808D88Eu: goto L_808D88E;
    case 0x808D890u: goto L_808D890;
    case 0x808D892u: goto L_808D892;
    case 0x808D894u: goto L_808D894;
    case 0x808D896u: goto L_808D896;
    case 0x808D898u: goto L_808D898;
    case 0x808D89Au: goto L_808D89A;
    case 0x808D89Cu: goto L_808D89C;
    case 0x808D89Eu: goto L_808D89E;
    case 0x808D8A0u: goto L_808D8A0;
    case 0x808D8A2u: goto L_808D8A2;
    case 0x808D8A4u: goto L_808D8A4;
    case 0x808D8A6u: goto L_808D8A6;
    case 0x808D8A8u: goto L_808D8A8;
    case 0x808D8AAu: goto L_808D8AA;
    case 0x808D8ACu: goto L_808D8AC;
    case 0x808D8AEu: goto L_808D8AE;
    case 0x808D8B0u: goto L_808D8B0;
    case 0x808D8B2u: goto L_808D8B2;
    case 0x808D8B4u: goto L_808D8B4;
    case 0x808D8B6u: goto L_808D8B6;
    case 0x808D8B8u: goto L_808D8B8;
    case 0x808D8BAu: goto L_808D8BA;
    case 0x808D8BCu: goto L_808D8BC;
    case 0x808D8BEu: goto L_808D8BE;
    default: goto bad;
    }
L_808D870: cyc -= 2; r0 = 0x50u; NZ(r0);
L_808D872: cyc -= 2; w8(r5 + 14, r0);
L_808D874: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808D876: cyc -= 2; r14 = 0x808D87Au;
L_808D878: cyc -= 2; { u32 t = r14 + 2; r14 = 0x808D87Bu; pc = t & ~1u; goto out; }
L_808D87A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D87C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808D87E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808D880: cyc -= 2; r0 = rd8(r4 + 11);
L_808D882: cyc -= 2; CMP(r0, 0x0u);
L_808D884: cyc -= 2; if (fz) { pc = 0x808D8DEu; goto out; }
L_808D886: cyc -= 2; r1 = 0x3003F80u;
L_808D888: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808D88A: cyc -= 2; ADDS(r0, r0, 0x21u);
L_808D88C: cyc -= 2; r0 = rd8(r0 + 0);
L_808D88E: cyc -= 2; CMP(r0, 0x0u);
L_808D890: cyc -= 2; if (fz) goto L_808D89C;
L_808D892: cyc -= 2; r1 = rd8(r1 + 4);
L_808D894: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808D896: cyc -= 2; r0 &= r1; NZ(r0);
L_808D898: cyc -= 2; CMP(r0, 0x0u);
L_808D89A: cyc -= 2; if (fz) goto L_808D8A0;
L_808D89C: cyc -= 2; r14 = 0x805D8A0u;
L_808D89E: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x808D8A1u; pc = t & ~1u; goto out; }
L_808D8A0: cyc -= 2; r0 = 0x3003F80u;
L_808D8A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808D8A4: cyc -= 2; ADDS(r2, r2, 0x21u);
L_808D8A6: cyc -= 2; r0 = rd8(r2 + 0);
L_808D8A8: cyc -= 2; CMP(r0, 0x4Fu);
L_808D8AA: cyc -= 2; if (!fc || fz) { pc = 0x808D8C8u; goto out; }
L_808D8AC: cyc -= 2; r0 = rd8(r4 + 24);
L_808D8AE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808D8B0: cyc -= 2; SUBS(r1, 0u, r1);
L_808D8B2: cyc -= 2; r1 &= r0; NZ(r1);
L_808D8B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D8B6: cyc -= 2; r1 |= r0; NZ(r1);
L_808D8B8: cyc -= 2; w8(r4 + 24, r1);
L_808D8BA: cyc -= 2; r6 = rd8(r2 + 0);
L_808D8BC: cyc -= 2; r7 = 0x8120F20u;
L_808D8BE: cyc -= 2; { pc = 0x808D908u; goto out; }
    pc = 0x808D8C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7624(void)
{
    REGS();
    switch (pc) {
    case 0x808D8C8u: goto L_808D8C8;
    case 0x808D8CAu: goto L_808D8CA;
    case 0x808D8CCu: goto L_808D8CC;
    case 0x808D8CEu: goto L_808D8CE;
    case 0x808D8D0u: goto L_808D8D0;
    case 0x808D8D2u: goto L_808D8D2;
    case 0x808D8D4u: goto L_808D8D4;
    case 0x808D8D6u: goto L_808D8D6;
    case 0x808D8D8u: goto L_808D8D8;
    case 0x808D8DAu: goto L_808D8DA;
    case 0x808D8DCu: goto L_808D8DC;
    case 0x808D8DEu: goto L_808D8DE;
    case 0x808D8E0u: goto L_808D8E0;
    case 0x808D8E2u: goto L_808D8E2;
    case 0x808D8E4u: goto L_808D8E4;
    case 0x808D8E6u: goto L_808D8E6;
    case 0x808D8E8u: goto L_808D8E8;
    case 0x808D8EAu: goto L_808D8EA;
    case 0x808D8ECu: goto L_808D8EC;
    case 0x808D8EEu: goto L_808D8EE;
    case 0x808D8F0u: goto L_808D8F0;
    case 0x808D8F2u: goto L_808D8F2;
    case 0x808D8F4u: goto L_808D8F4;
    case 0x808D8F6u: goto L_808D8F6;
    case 0x808D8F8u: goto L_808D8F8;
    default: goto bad;
    }
L_808D8C8: cyc -= 2; CMP(r0, 0x0u);
L_808D8CA: cyc -= 2; if (fz) goto L_808D8D8;
L_808D8CC: cyc -= 2; r1 = rd8(r4 + 24);
L_808D8CE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808D8D0: cyc -= 2; SUBS(r0, 0u, r0);
L_808D8D2: cyc -= 2; r0 &= r1; NZ(r0);
L_808D8D4: cyc -= 2; w8(r4 + 24, r0);
L_808D8D6: cyc -= 2; { pc = 0x808DA8Au; goto out; }
L_808D8D8: cyc -= 2; r14 = 0x805D8DCu;
L_808D8DA: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x808D8DDu; pc = t & ~1u; goto out; }
L_808D8DC: cyc -= 2; { pc = 0x808D908u; goto out; }
L_808D8DE: cyc -= 2; r5 = 0x3003F80u;
L_808D8E0: cyc -= 2; r0 = rd8(r5 + 4);
L_808D8E2: cyc -= 2; CMP(r0, 0x0u);
L_808D8E4: cyc -= 2; if (!fz) goto L_808D8EA;
L_808D8E6: cyc -= 2; r14 = 0x805D8EAu;
L_808D8E8: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x808D8EBu; pc = t & ~1u; goto out; }
L_808D8EA: cyc -= 2; r1 = rd8(r5 + 27);
L_808D8EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808D8EE: cyc -= 2; r0 &= r1; NZ(r0);
L_808D8F0: cyc -= 2; CMP(r0, 0x0u);
L_808D8F2: cyc -= 2; if (fz) { pc = 0x808D904u; goto out; }
L_808D8F4: cyc -= 2; r6 = rd8(r5 + 27);
L_808D8F6: cyc -= 2; r7 = 0x8120F18u;
L_808D8F8: cyc -= 2; { pc = 0x808D908u; goto out; }
    pc = 0x808D8FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7625(void)
{
    REGS();
    switch (pc) {
    case 0x808D904u: goto L_808D904;
    case 0x808D906u: goto L_808D906;
    case 0x808D908u: goto L_808D908;
    case 0x808D90Au: goto L_808D90A;
    case 0x808D90Cu: goto L_808D90C;
    case 0x808D90Eu: goto L_808D90E;
    case 0x808D910u: goto L_808D910;
    case 0x808D912u: goto L_808D912;
    case 0x808D914u: goto L_808D914;
    case 0x808D916u: goto L_808D916;
    case 0x808D918u: goto L_808D918;
    case 0x808D91Au: goto L_808D91A;
    case 0x808D91Cu: goto L_808D91C;
    case 0x808D91Eu: goto L_808D91E;
    case 0x808D920u: goto L_808D920;
    case 0x808D922u: goto L_808D922;
    case 0x808D924u: goto L_808D924;
    case 0x808D926u: goto L_808D926;
    case 0x808D928u: goto L_808D928;
    case 0x808D92Au: goto L_808D92A;
    case 0x808D92Cu: goto L_808D92C;
    case 0x808D92Eu: goto L_808D92E;
    case 0x808D930u: goto L_808D930;
    case 0x808D932u: goto L_808D932;
    case 0x808D934u: goto L_808D934;
    case 0x808D936u: goto L_808D936;
    case 0x808D938u: goto L_808D938;
    case 0x808D93Au: goto L_808D93A;
    case 0x808D93Cu: goto L_808D93C;
    case 0x808D93Eu: goto L_808D93E;
    case 0x808D940u: goto L_808D940;
    case 0x808D942u: goto L_808D942;
    case 0x808D944u: goto L_808D944;
    case 0x808D946u: goto L_808D946;
    case 0x808D948u: goto L_808D948;
    case 0x808D94Au: goto L_808D94A;
    case 0x808D94Cu: goto L_808D94C;
    case 0x808D94Eu: goto L_808D94E;
    default: goto bad;
    }
L_808D904: cyc -= 2; r14 = 0x805D908u;
L_808D906: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x808D909u; pc = t & ~1u; goto out; }
L_808D908: cyc -= 2; CMP(r6, 0x0u);
L_808D90A: cyc -= 2; if (!fz) goto L_808D90E;
L_808D90C: cyc -= 2; { pc = 0x808DA86u; goto out; }
L_808D90E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D910: cyc -= 2; r14 = 0x8003914u;
L_808D912: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x808D915u; pc = t & ~1u; goto out; }
L_808D914: cyc -= 2; r0 = rd8(r4 + 14);
L_808D916: cyc -= 2; CMP(r0, 0x0u);
L_808D918: cyc -= 2; if (fz) { pc = 0x808D954u; goto out; }
L_808D91A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808D91C: cyc -= 2; w8(r4 + 14, r0);
L_808D91E: cyc -= 2; r2 = 0x3u; NZ(r2);
L_808D920: cyc -= 2; r0 = rd8(r4 + 11);
L_808D922: cyc -= 2; CMP(r0, 0x0u);
L_808D924: cyc -= 2; if (!fz) goto L_808D938;
L_808D926: cyc -= 2; r0 = 0x3003F80u;
L_808D928: cyc -= 2; ADDS(r0, r0, 0xACu);
L_808D92A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808D92C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808D92E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808D930: cyc -= 2; r0 &= r1; NZ(r0);
L_808D932: cyc -= 2; CMP(r0, 0x0u);
L_808D934: cyc -= 2; if (!fz) goto L_808D938;
L_808D936: cyc -= 2; r2 = 0x7u; NZ(r2);
L_808D938: cyc -= 2; r0 = rd8(r4 + 14);
L_808D93A: cyc -= 2; r0 &= r2; NZ(r0);
L_808D93C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808D93E: cyc -= 2; ADDS(r5, r5, 0x6Cu);
L_808D940: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808D942: cyc -= 2; ADDS(r6, r6, 0x38u);
L_808D944: cyc -= 2; CMP(r0, 0x0u);
L_808D946: cyc -= 2; if (!fz) { pc = 0x808D9B4u; goto out; }
L_808D948: cyc -= 2; r0 = ldr16(r5 + 0);
L_808D94A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808D94C: cyc -= 2; w16(r5 + 0, r0);
L_808D94E: cyc -= 2; { pc = 0x808D9B4u; goto out; }
    pc = 0x808D950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7626(void)
{
    REGS();
    switch (pc) {
    case 0x808D954u: goto L_808D954;
    case 0x808D956u: goto L_808D956;
    case 0x808D958u: goto L_808D958;
    case 0x808D95Au: goto L_808D95A;
    case 0x808D95Cu: goto L_808D95C;
    case 0x808D95Eu: goto L_808D95E;
    case 0x808D960u: goto L_808D960;
    case 0x808D962u: goto L_808D962;
    case 0x808D964u: goto L_808D964;
    case 0x808D966u: goto L_808D966;
    case 0x808D968u: goto L_808D968;
    case 0x808D96Au: goto L_808D96A;
    case 0x808D96Cu: goto L_808D96C;
    case 0x808D96Eu: goto L_808D96E;
    case 0x808D970u: goto L_808D970;
    case 0x808D972u: goto L_808D972;
    case 0x808D974u: goto L_808D974;
    case 0x808D976u: goto L_808D976;
    case 0x808D978u: goto L_808D978;
    case 0x808D97Au: goto L_808D97A;
    case 0x808D97Cu: goto L_808D97C;
    case 0x808D97Eu: goto L_808D97E;
    case 0x808D980u: goto L_808D980;
    case 0x808D982u: goto L_808D982;
    case 0x808D984u: goto L_808D984;
    default: goto bad;
    }
L_808D954: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808D956: cyc -= 2; ADDS(r5, r5, 0x72u);
L_808D958: cyc -= 2; r0 = ldr16(r5 + 0);
L_808D95A: cyc -= 2; CMP(r0, 0x0u);
L_808D95C: cyc -= 2; if (fz) { pc = 0x808D98Cu; goto out; }
L_808D95E: cyc -= 2; r0 = 0x30010A0u;
L_808D960: cyc -= 2; r1 = ldr32(r0 + 0);
L_808D962: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_808D964: cyc -= 2; r1 &= r0; NZ(r1);
L_808D966: cyc -= 2; SUBS(r5, r5, 0x6u);
L_808D968: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808D96A: cyc -= 2; ADDS(r6, r6, 0x38u);
L_808D96C: cyc -= 2; CMP(r1, 0x0u);
L_808D96E: cyc -= 2; if (!fz) { pc = 0x808D9B4u; goto out; }
L_808D970: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D972: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808D974: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808D976: cyc -= 2; r14 = 0x80A197Au;
L_808D978: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x808D97Bu; pc = t & ~1u; goto out; }
L_808D97A: cyc -= 2; CMP(r0, 0x0u);
L_808D97C: cyc -= 2; if (fz) { pc = 0x808D9B4u; goto out; }
L_808D97E: cyc -= 2; r1 = rd8(r6 + 0);
L_808D980: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808D982: cyc -= 2; w8(r0 + 0, r1);
L_808D984: cyc -= 2; { pc = 0x808D9B4u; goto out; }
    pc = 0x808D986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7627(void)
{
    REGS();
    switch (pc) {
    case 0x808D98Cu: goto L_808D98C;
    case 0x808D98Eu: goto L_808D98E;
    case 0x808D990u: goto L_808D990;
    case 0x808D992u: goto L_808D992;
    case 0x808D994u: goto L_808D994;
    case 0x808D996u: goto L_808D996;
    case 0x808D998u: goto L_808D998;
    case 0x808D99Au: goto L_808D99A;
    case 0x808D99Cu: goto L_808D99C;
    case 0x808D99Eu: goto L_808D99E;
    case 0x808D9A0u: goto L_808D9A0;
    case 0x808D9A2u: goto L_808D9A2;
    case 0x808D9A4u: goto L_808D9A4;
    case 0x808D9A6u: goto L_808D9A6;
    case 0x808D9A8u: goto L_808D9A8;
    case 0x808D9AAu: goto L_808D9AA;
    case 0x808D9ACu: goto L_808D9AC;
    case 0x808D9AEu: goto L_808D9AE;
    case 0x808D9B0u: goto L_808D9B0;
    case 0x808D9B2u: goto L_808D9B2;
    case 0x808D9B4u: goto L_808D9B4;
    case 0x808D9B6u: goto L_808D9B6;
    case 0x808D9B8u: goto L_808D9B8;
    case 0x808D9BAu: goto L_808D9BA;
    case 0x808D9BCu: goto L_808D9BC;
    case 0x808D9BEu: goto L_808D9BE;
    case 0x808D9C0u: goto L_808D9C0;
    case 0x808D9C2u: goto L_808D9C2;
    case 0x808D9C4u: goto L_808D9C4;
    case 0x808D9C6u: goto L_808D9C6;
    case 0x808D9C8u: goto L_808D9C8;
    case 0x808D9CAu: goto L_808D9CA;
    case 0x808D9CCu: goto L_808D9CC;
    case 0x808D9CEu: goto L_808D9CE;
    case 0x808D9D0u: goto L_808D9D0;
    case 0x808D9D2u: goto L_808D9D2;
    case 0x808D9D4u: goto L_808D9D4;
    case 0x808D9D6u: goto L_808D9D6;
    case 0x808D9D8u: goto L_808D9D8;
    case 0x808D9DAu: goto L_808D9DA;
    case 0x808D9DCu: goto L_808D9DC;
    case 0x808D9DEu: goto L_808D9DE;
    case 0x808D9E0u: goto L_808D9E0;
    case 0x808D9E2u: goto L_808D9E2;
    case 0x808D9E4u: goto L_808D9E4;
    case 0x808D9E6u: goto L_808D9E6;
    case 0x808D9E8u: goto L_808D9E8;
    case 0x808D9EAu: goto L_808D9EA;
    case 0x808D9ECu: goto L_808D9EC;
    case 0x808D9EEu: goto L_808D9EE;
    case 0x808D9F0u: goto L_808D9F0;
    case 0x808D9F2u: goto L_808D9F2;
    case 0x808D9F4u: goto L_808D9F4;
    case 0x808D9F6u: goto L_808D9F6;
    case 0x808D9F8u: goto L_808D9F8;
    case 0x808D9FAu: goto L_808D9FA;
    case 0x808D9FCu: goto L_808D9FC;
    case 0x808D9FEu: goto L_808D9FE;
    case 0x808DA00u: goto L_808DA00;
    case 0x808DA02u: goto L_808DA02;
    case 0x808DA04u: goto L_808DA04;
    case 0x808DA06u: goto L_808DA06;
    case 0x808DA08u: goto L_808DA08;
    case 0x808DA0Au: goto L_808DA0A;
    case 0x808DA0Cu: goto L_808DA0C;
    case 0x808DA0Eu: goto L_808DA0E;
    default: goto bad;
    }
L_808D98C: cyc -= 2; r0 = 0x115u;
L_808D98E: cyc -= 2; r14 = 0x8003992u;
L_808D990: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x808D993u; pc = t & ~1u; goto out; }
L_808D992: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808D994: cyc -= 2; r1 = 0x12u; NZ(r1);
L_808D996: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808D998: cyc -= 2; r14 = 0x80A199Cu;
L_808D99A: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x808D99Du; pc = t & ~1u; goto out; }
L_808D99C: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808D99E: cyc -= 2; ADDS(r6, r6, 0x38u);
L_808D9A0: cyc -= 2; CMP(r0, 0x0u);
L_808D9A2: cyc -= 2; if (fz) goto L_808D9AA;
L_808D9A4: cyc -= 2; r1 = rd8(r6 + 0);
L_808D9A6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808D9A8: cyc -= 2; w8(r0 + 0, r1);
L_808D9AA: cyc -= 2; r0 = ldr16(r5 + 0);
L_808D9AC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808D9AE: cyc -= 2; w16(r5 + 0, r0);
L_808D9B0: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808D9B2: cyc -= 2; ADDS(r5, r5, 0x6Cu);
L_808D9B4: cyc -= 2; r2 = 0x3001160u;
L_808D9B6: cyc -= 2; r1 = rd8(r2 + 25);
L_808D9B8: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808D9BA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808D9BC: cyc -= 2; r3 = rd8(r4 + 25);
L_808D9BE: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808D9C0: cyc -= 2; r0 &= r3; NZ(r0);
L_808D9C2: cyc -= 2; r0 |= r1; NZ(r0);
L_808D9C4: cyc -= 2; w8(r4 + 25, r0);
L_808D9C6: cyc -= 2; r0 = rd8(r4 + 20);
L_808D9C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D9CA: cyc -= 2; ADDS(r0, r7, r0);
L_808D9CC: cyc -= 2; r0 = rd8(r0 + 0);
L_808D9CE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808D9D0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808D9D2: cyc -= 2; r1 = ldr16(r2 + 46);
L_808D9D4: cyc -= 2; ADDS(r0, r0, r1);
L_808D9D6: cyc -= 2; w16(r4 + 46, r0);
L_808D9D8: cyc -= 2; r0 = rd8(r4 + 20);
L_808D9DA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808D9DC: cyc -= 2; ADDS(r0, r0, r7);
L_808D9DE: cyc -= 2; r0 = rd8(r0 + 1);
L_808D9E0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808D9E2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808D9E4: cyc -= 2; r1 = ldr16(r2 + 50);
L_808D9E6: cyc -= 2; ADDS(r0, r0, r1);
L_808D9E8: cyc -= 2; w16(r4 + 50, r0);
L_808D9EA: cyc -= 2; r0 = ldr16(r2 + 54);
L_808D9EC: cyc -= 2; w16(r4 + 54, r0);
L_808D9EE: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808D9F0: cyc -= 2; r0 = rd8(r2 + 0);
L_808D9F2: cyc -= 2; w8(r6 + 0, r0);
L_808D9F4: cyc -= 2; r0 = rd8(r4 + 20);
L_808D9F6: cyc -= 2; CMP(r0, 0x1u);
L_808D9F8: cyc -= 2; if (fz) { pc = 0x808DA18u; goto out; }
L_808D9FA: cyc -= 2; CMP(r0, 0x1u);
L_808D9FC: cyc -= 2; if (fz || fn != fv) goto L_808DA06;
L_808D9FE: cyc -= 2; CMP(r0, 0x2u);
L_808DA00: cyc -= 2; if (fz) { pc = 0x808DA20u; goto out; }
L_808DA02: cyc -= 2; CMP(r0, 0x3u);
L_808DA04: cyc -= 2; if (fz) { pc = 0x808DA2Au; goto out; }
L_808DA06: cyc -= 2; r0 = ldr16(r4 + 50);
L_808DA08: cyc -= 2; r1 = ldr16(r5 + 0);
L_808DA0A: cyc -= 2; SUBS(r0, r0, r1);
L_808DA0C: cyc -= 2; w16(r4 + 50, r0);
L_808DA0E: cyc -= 2; { pc = 0x808DA32u; goto out; }
    pc = 0x808DA10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7628(void)
{
    REGS();
    switch (pc) {
    case 0x808DA18u: goto L_808DA18;
    case 0x808DA1Au: goto L_808DA1A;
    case 0x808DA1Cu: goto L_808DA1C;
    case 0x808DA1Eu: goto L_808DA1E;
    case 0x808DA20u: goto L_808DA20;
    case 0x808DA22u: goto L_808DA22;
    case 0x808DA24u: goto L_808DA24;
    case 0x808DA26u: goto L_808DA26;
    case 0x808DA28u: goto L_808DA28;
    case 0x808DA2Au: goto L_808DA2A;
    case 0x808DA2Cu: goto L_808DA2C;
    case 0x808DA2Eu: goto L_808DA2E;
    case 0x808DA30u: goto L_808DA30;
    case 0x808DA32u: goto L_808DA32;
    case 0x808DA34u: goto L_808DA34;
    case 0x808DA36u: goto L_808DA36;
    case 0x808DA38u: goto L_808DA38;
    case 0x808DA3Au: goto L_808DA3A;
    case 0x808DA3Cu: goto L_808DA3C;
    case 0x808DA3Eu: goto L_808DA3E;
    case 0x808DA40u: goto L_808DA40;
    case 0x808DA42u: goto L_808DA42;
    case 0x808DA44u: goto L_808DA44;
    case 0x808DA46u: goto L_808DA46;
    case 0x808DA48u: goto L_808DA48;
    case 0x808DA4Au: goto L_808DA4A;
    case 0x808DA4Cu: goto L_808DA4C;
    case 0x808DA4Eu: goto L_808DA4E;
    case 0x808DA50u: goto L_808DA50;
    case 0x808DA52u: goto L_808DA52;
    case 0x808DA54u: goto L_808DA54;
    case 0x808DA56u: goto L_808DA56;
    case 0x808DA58u: goto L_808DA58;
    case 0x808DA5Au: goto L_808DA5A;
    case 0x808DA5Cu: goto L_808DA5C;
    case 0x808DA5Eu: goto L_808DA5E;
    case 0x808DA60u: goto L_808DA60;
    case 0x808DA62u: goto L_808DA62;
    case 0x808DA64u: goto L_808DA64;
    case 0x808DA66u: goto L_808DA66;
    case 0x808DA68u: goto L_808DA68;
    case 0x808DA6Au: goto L_808DA6A;
    case 0x808DA6Cu: goto L_808DA6C;
    case 0x808DA6Eu: goto L_808DA6E;
    case 0x808DA70u: goto L_808DA70;
    case 0x808DA72u: goto L_808DA72;
    case 0x808DA74u: goto L_808DA74;
    case 0x808DA76u: goto L_808DA76;
    case 0x808DA78u: goto L_808DA78;
    case 0x808DA7Au: goto L_808DA7A;
    default: goto bad;
    }
L_808DA18: cyc -= 2; r0 = ldr16(r5 + 0);
L_808DA1A: cyc -= 2; r1 = ldr16(r4 + 46);
L_808DA1C: cyc -= 2; ADDS(r0, r0, r1);
L_808DA1E: cyc -= 2; goto L_808DA30;
L_808DA20: cyc -= 2; r0 = ldr16(r5 + 0);
L_808DA22: cyc -= 2; r1 = ldr16(r4 + 50);
L_808DA24: cyc -= 2; ADDS(r0, r0, r1);
L_808DA26: cyc -= 2; w16(r4 + 50, r0);
L_808DA28: cyc -= 2; goto L_808DA32;
L_808DA2A: cyc -= 2; r0 = ldr16(r4 + 46);
L_808DA2C: cyc -= 2; r1 = ldr16(r5 + 0);
L_808DA2E: cyc -= 2; SUBS(r0, r0, r1);
L_808DA30: cyc -= 2; w16(r4 + 46, r0);
L_808DA32: cyc -= 2; r0 = rd8(r4 + 15);
L_808DA34: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808DA36: cyc -= 2; w8(r4 + 15, r0);
L_808DA38: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808DA3A: cyc -= 2; CMP(r0, 0x0u);
L_808DA3C: cyc -= 2; if (!fz) goto L_808DA4A;
L_808DA3E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808DA40: cyc -= 2; w8(r4 + 15, r0);
L_808DA42: cyc -= 2; r0 = rd8(r4 + 21);
L_808DA44: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808DA46: cyc -= 2; r0 ^= r1; NZ(r0);
L_808DA48: cyc -= 2; w8(r4 + 21, r0);
L_808DA4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DA4C: cyc -= 2; r14 = 0x806EA50u;
L_808DA4E: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x808DA51u; pc = t & ~1u; goto out; }
L_808DA50: cyc -= 2; r0 = rd8(r4 + 11);
L_808DA52: cyc -= 2; CMP(r0, 0x0u);
L_808DA54: cyc -= 2; if (!fz) { pc = 0x808DA8Au; goto out; }
L_808DA56: cyc -= 2; r0 = 0x3003F80u;
L_808DA58: cyc -= 2; r1 = rd8(r0 + 27);
L_808DA5A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_808DA5C: cyc -= 2; r0 &= r1; NZ(r0);
L_808DA5E: cyc -= 2; CMP(r0, 0x0u);
L_808DA60: cyc -= 2; if (fz) { pc = 0x808DA8Au; goto out; }
L_808DA62: cyc -= 2; r0 = rd8(r4 + 16);
L_808DA64: cyc -= 2; r1 = 0xDFu; NZ(r1);
L_808DA66: cyc -= 2; r1 &= r0; NZ(r1);
L_808DA68: cyc -= 2; w8(r4 + 16, r1);
L_808DA6A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_808DA6C: cyc -= 2; r14 = 0x807BA70u;
L_808DA6E: cyc -= 2; { u32 t = r14 + 2616; r14 = 0x808DA71u; pc = t & ~1u; goto out; }
L_808DA70: cyc -= 2; CMP(r0, 0x1u);
L_808DA72: cyc -= 2; if (!fz) { pc = 0x808DA80u; goto out; }
L_808DA74: cyc -= 2; r0 = rd8(r4 + 12);
L_808DA76: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808DA78: cyc -= 2; w8(r4 + 12, r0);
L_808DA7A: cyc -= 2; { pc = 0x808DA8Au; goto out; }
    pc = 0x808DA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7629(void)
{
    REGS();
    switch (pc) {
    case 0x808DA80u: goto L_808DA80;
    case 0x808DA82u: goto L_808DA82;
    case 0x808DA84u: goto L_808DA84;
    case 0x808DA86u: goto L_808DA86;
    case 0x808DA88u: goto L_808DA88;
    case 0x808DA8Au: goto L_808DA8A;
    case 0x808DA8Cu: goto L_808DA8C;
    case 0x808DA8Eu: goto L_808DA8E;
    case 0x808DA90u: goto L_808DA90;
    case 0x808DA92u: goto L_808DA92;
    case 0x808DA94u: goto L_808DA94;
    case 0x808DA96u: goto L_808DA96;
    case 0x808DA98u: goto L_808DA98;
    case 0x808DA9Au: goto L_808DA9A;
    case 0x808DA9Cu: goto L_808DA9C;
    case 0x808DA9Eu: goto L_808DA9E;
    case 0x808DAA0u: goto L_808DAA0;
    case 0x808DAA2u: goto L_808DAA2;
    case 0x808DAA4u: goto L_808DAA4;
    case 0x808DAA6u: goto L_808DAA6;
    case 0x808DAA8u: goto L_808DAA8;
    case 0x808DAAAu: goto L_808DAAA;
    case 0x808DAACu: goto L_808DAAC;
    case 0x808DAAEu: goto L_808DAAE;
    case 0x808DAB0u: goto L_808DAB0;
    case 0x808DAB2u: goto L_808DAB2;
    case 0x808DAB4u: goto L_808DAB4;
    case 0x808DAB6u: goto L_808DAB6;
    case 0x808DAB8u: goto L_808DAB8;
    case 0x808DABAu: goto L_808DABA;
    case 0x808DABCu: goto L_808DABC;
    case 0x808DABEu: goto L_808DABE;
    case 0x808DAC0u: goto L_808DAC0;
    case 0x808DAC2u: goto L_808DAC2;
    case 0x808DAC4u: goto L_808DAC4;
    case 0x808DAC6u: goto L_808DAC6;
    case 0x808DAC8u: goto L_808DAC8;
    case 0x808DACAu: goto L_808DACA;
    case 0x808DACCu: goto L_808DACC;
    case 0x808DACEu: goto L_808DACE;
    case 0x808DAD0u: goto L_808DAD0;
    case 0x808DAD2u: goto L_808DAD2;
    default: goto bad;
    }
L_808DA80: cyc -= 2; r14 = 0x805DA84u;
L_808DA82: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x808DA85u; pc = t & ~1u; goto out; }
L_808DA84: cyc -= 2; goto L_808DA8A;
L_808DA86: cyc -= 2; r14 = 0x805DA8Au;
L_808DA88: cyc -= 2; { u32 t = r14 + 1918; r14 = 0x808DA8Bu; pc = t & ~1u; goto out; }
L_808DA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808DA8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DA8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DA90: cyc -= 2; r14 = 0x8078A94u;
L_808DA92: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x808DA95u; pc = t & ~1u; goto out; }
L_808DA94: cyc -= 2; r0 = rd8(r4 + 12);
L_808DA96: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808DA98: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808DA9A: cyc -= 2; w8(r4 + 12, r0);
L_808DA9C: cyc -= 2; r1 = rd8(r4 + 24);
L_808DA9E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808DAA0: cyc -= 2; SUBS(r0, 0u, r0);
L_808DAA2: cyc -= 2; r0 &= r1; NZ(r0);
L_808DAA4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808DAA6: cyc -= 2; r0 |= r1; NZ(r0);
L_808DAA8: cyc -= 2; w8(r4 + 24, r0);
L_808DAAA: cyc -= 2; r0 = 0x3001160u;
L_808DAAC: cyc -= 2; r0 = rd8(r0 + 20);
L_808DAAE: cyc -= 2; w8(r4 + 20, r0);
L_808DAB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DAB2: cyc -= 2; ADDS(r0, r0, 0x60u);
L_808DAB4: cyc -= 2; w16(r0 + 0, r2);
L_808DAB6: cyc -= 2; r1 = rd8(r4 + 26);
L_808DAB8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808DABA: cyc -= 2; SUBS(r0, 0u, r0);
L_808DABC: cyc -= 2; r0 &= r1; NZ(r0);
L_808DABE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808DAC0: cyc -= 2; r0 |= r1; NZ(r0);
L_808DAC2: cyc -= 2; w8(r4 + 26, r0);
L_808DAC4: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_808DAC6: cyc -= 2; w16(r4 + 18, r0);
L_808DAC8: cyc -= 2; r1 = rd8(r4 + 20);
L_808DACA: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_808DACC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DACE: cyc -= 2; r14 = 0x8003AD2u;
L_808DAD0: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x808DAD3u; pc = t & ~1u; goto out; }
L_808DAD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DAD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7630(void)
{
    REGS();
    switch (pc) {
    case 0x808DAD8u: goto L_808DAD8;
    case 0x808DADAu: goto L_808DADA;
    case 0x808DADCu: goto L_808DADC;
    case 0x808DADEu: goto L_808DADE;
    case 0x808DAE0u: goto L_808DAE0;
    case 0x808DAE2u: goto L_808DAE2;
    case 0x808DAE4u: goto L_808DAE4;
    case 0x808DAE6u: goto L_808DAE6;
    case 0x808DAE8u: goto L_808DAE8;
    case 0x808DAEAu: goto L_808DAEA;
    case 0x808DAECu: goto L_808DAEC;
    case 0x808DAEEu: goto L_808DAEE;
    case 0x808DAF0u: goto L_808DAF0;
    case 0x808DAF2u: goto L_808DAF2;
    case 0x808DAF4u: goto L_808DAF4;
    case 0x808DAF6u: goto L_808DAF6;
    case 0x808DAF8u: goto L_808DAF8;
    case 0x808DAFAu: goto L_808DAFA;
    case 0x808DAFCu: goto L_808DAFC;
    case 0x808DAFEu: goto L_808DAFE;
    case 0x808DB00u: goto L_808DB00;
    case 0x808DB02u: goto L_808DB02;
    case 0x808DB04u: goto L_808DB04;
    case 0x808DB06u: goto L_808DB06;
    case 0x808DB08u: goto L_808DB08;
    case 0x808DB0Au: goto L_808DB0A;
    case 0x808DB0Cu: goto L_808DB0C;
    default: goto bad;
    }
L_808DAD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DADA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DADC: cyc -= 2; r14 = 0x8078AE0u;
L_808DADE: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x808DAE1u; pc = t & ~1u; goto out; }
L_808DAE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DAE2: cyc -= 2; r14 = 0x8003AE6u;
L_808DAE4: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x808DAE7u; pc = t & ~1u; goto out; }
L_808DAE6: cyc -= 2; r0 = 0x3003F80u;
L_808DAE8: cyc -= 2; r0 = rd8(r0 + 27);
L_808DAEA: cyc -= 2; CMP(r0, 0x0u);
L_808DAEC: cyc -= 2; if (fz) { pc = 0x808DB18u; goto out; }
L_808DAEE: cyc -= 2; r0 = 0x30010A0u;
L_808DAF0: cyc -= 2; r0 = ldr32(r0 + 0);
L_808DAF2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808DAF4: cyc -= 2; r0 &= r1; NZ(r0);
L_808DAF6: cyc -= 2; CMP(r0, 0x0u);
L_808DAF8: cyc -= 2; if (!fz) { pc = 0x808DB1Cu; goto out; }
L_808DAFA: cyc -= 2; r2 = rd8(r4 + 26);
L_808DAFC: cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_808DAFE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_808DB00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808DB02: cyc -= 2; r1 ^= r0; NZ(r1);
L_808DB04: cyc -= 2; SUBS(r0, r0, 0x14u);
L_808DB06: cyc -= 2; r0 &= r2; NZ(r0);
L_808DB08: cyc -= 2; r0 |= r1; NZ(r0);
L_808DB0A: cyc -= 2; w8(r4 + 26, r0);
L_808DB0C: cyc -= 2; { pc = 0x808DB1Cu; goto out; }
    pc = 0x808DB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7631(void)
{
    REGS();
    switch (pc) {
    case 0x808DB18u: goto L_808DB18;
    case 0x808DB1Au: goto L_808DB1A;
    case 0x808DB1Cu: goto L_808DB1C;
    case 0x808DB1Eu: goto L_808DB1E;
    case 0x808DB20u: goto L_808DB20;
    case 0x808DB22u: goto L_808DB22;
    case 0x808DB24u: goto L_808DB24;
    case 0x808DB26u: goto L_808DB26;
    case 0x808DB28u: goto L_808DB28;
    case 0x808DB2Au: goto L_808DB2A;
    case 0x808DB2Cu: goto L_808DB2C;
    case 0x808DB2Eu: goto L_808DB2E;
    case 0x808DB30u: goto L_808DB30;
    default: goto bad;
    }
L_808DB18: cyc -= 2; r14 = 0x805DB1Cu;
L_808DB1A: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x808DB1Du; pc = t & ~1u; goto out; }
L_808DB1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DB1E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808DB20: cyc -= 2; r1 = rd8(r0 + 0);
L_808DB22: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DB24: cyc -= 2; r0 &= r1; NZ(r0);
L_808DB26: cyc -= 2; CMP(r0, 0x0u);
L_808DB28: cyc -= 2; if (fz) goto L_808DB30;
L_808DB2A: cyc -= 2; r0 = rd8(r4 + 12);
L_808DB2C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808DB2E: cyc -= 2; w8(r4 + 12, r0);
L_808DB30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7632(void)
{
    REGS();
    switch (pc) {
    case 0x808DB34u: goto L_808DB34;
    case 0x808DB36u: goto L_808DB36;
    case 0x808DB38u: goto L_808DB38;
    case 0x808DB3Au: goto L_808DB3A;
    case 0x808DB3Cu: goto L_808DB3C;
    case 0x808DB3Eu: goto L_808DB3E;
    case 0x808DB40u: goto L_808DB40;
    case 0x808DB42u: goto L_808DB42;
    case 0x808DB44u: goto L_808DB44;
    case 0x808DB46u: goto L_808DB46;
    case 0x808DB48u: goto L_808DB48;
    case 0x808DB4Au: goto L_808DB4A;
    case 0x808DB4Cu: goto L_808DB4C;
    default: goto bad;
    }
L_808DB34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DB36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DB38: cyc -= 2; r14 = 0x8003B3Cu;
L_808DB3A: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x808DB3Du; pc = t & ~1u; goto out; }
L_808DB3C: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_808DB3E: cyc -= 2; r1 = rd8(r4 + 0);
L_808DB40: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808DB42: cyc -= 2; r0 &= r1; NZ(r0);
L_808DB44: cyc -= 2; CMP(r0, 0x0u);
L_808DB46: cyc -= 2; if (fz) goto L_808DB4C;
L_808DB48: cyc -= 2; r14 = 0x805DB4Cu;
L_808DB4A: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x808DB4Du; pc = t & ~1u; goto out; }
L_808DB4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DB4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7633(void)
{
    REGS();
    switch (pc) {
    case 0x808DB50u: goto L_808DB50;
    case 0x808DB52u: goto L_808DB52;
    case 0x808DB54u: goto L_808DB54;
    case 0x808DB56u: goto L_808DB56;
    case 0x808DB58u: goto L_808DB58;
    case 0x808DB5Au: goto L_808DB5A;
    case 0x808DB5Cu: goto L_808DB5C;
    case 0x808DB5Eu: goto L_808DB5E;
    case 0x808DB60u: goto L_808DB60;
    default: goto bad;
    }
L_808DB50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808DB52: cyc -= 2; r2 = 0x81212D4u;
L_808DB54: cyc -= 2; r1 = rd8(r0 + 12);
L_808DB56: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808DB58: cyc -= 2; ADDS(r1, r1, r2);
L_808DB5A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808DB5C: cyc -= 2; r14 = 0x8000B60u;
L_808DB5E: cyc -= 2; { u32 t = r14 + 988; r14 = 0x808DB61u; pc = t & ~1u; goto out; }
L_808DB60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DB62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7634(void)
{
    REGS();
    switch (pc) {
    case 0x808DB68u: goto L_808DB68;
    case 0x808DB6Au: goto L_808DB6A;
    case 0x808DB6Cu: goto L_808DB6C;
    case 0x808DB6Eu: goto L_808DB6E;
    case 0x808DB70u: goto L_808DB70;
    case 0x808DB72u: goto L_808DB72;
    case 0x808DB74u: goto L_808DB74;
    case 0x808DB76u: goto L_808DB76;
    case 0x808DB78u: goto L_808DB78;
    case 0x808DB7Au: goto L_808DB7A;
    case 0x808DB7Cu: goto L_808DB7C;
    case 0x808DB7Eu: goto L_808DB7E;
    case 0x808DB80u: goto L_808DB80;
    case 0x808DB82u: goto L_808DB82;
    case 0x808DB84u: goto L_808DB84;
    case 0x808DB86u: goto L_808DB86;
    case 0x808DB88u: goto L_808DB88;
    case 0x808DB8Au: goto L_808DB8A;
    case 0x808DB8Cu: goto L_808DB8C;
    case 0x808DB8Eu: goto L_808DB8E;
    case 0x808DB90u: goto L_808DB90;
    case 0x808DB92u: goto L_808DB92;
    case 0x808DB94u: goto L_808DB94;
    case 0x808DB96u: goto L_808DB96;
    case 0x808DB98u: goto L_808DB98;
    case 0x808DB9Au: goto L_808DB9A;
    case 0x808DB9Cu: goto L_808DB9C;
    case 0x808DB9Eu: goto L_808DB9E;
    case 0x808DBA0u: goto L_808DBA0;
    case 0x808DBA2u: goto L_808DBA2;
    default: goto bad;
    }
L_808DB68: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808DB6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DB6C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808DB6E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808DB70: cyc -= 2; w8(r0 + 0, r1);
L_808DB72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DB74: cyc -= 2; w8(r4 + 12, r0);
L_808DB76: cyc -= 2; r5 = 0x0u; NZ(r5);
L_808DB78: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808DB7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DB7C: cyc -= 2; r14 = 0x7FFFB80u;
L_808DB7E: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x808DB81u; pc = t & ~1u; goto out; }
L_808DB80: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808DB82: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_808DB84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808DB86: cyc -= 2; CMP(r1, r0);
L_808DB88: cyc -= 2; if (fz) { pc = 0x808DBAAu; goto out; }
L_808DB8A: cyc -= 2; CMP(r1, r0);
L_808DB8C: cyc -= 2; if (fc && !fz) goto L_808DB96;
L_808DB8E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808DB90: cyc -= 2; CMP(r1, r0);
L_808DB92: cyc -= 2; if (fz) { pc = 0x808DBA8u; goto out; }
L_808DB94: cyc -= 2; { pc = 0x808DBB2u; goto out; }
L_808DB96: cyc -= 2; r0 = 0x345u;
L_808DB98: cyc -= 2; CMP(r1, r0);
L_808DB9A: cyc -= 2; if (fz) { pc = 0x808DBAEu; goto out; }
L_808DB9C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808DB9E: cyc -= 2; CMP(r1, r0);
L_808DBA0: cyc -= 2; if (fz) { pc = 0x808DBB6u; goto out; }
L_808DBA2: cyc -= 2; { pc = 0x808DBB2u; goto out; }
    pc = 0x808DBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7635(void)
{
    REGS();
    switch (pc) {
    case 0x808DBA8u: goto L_808DBA8;
    case 0x808DBAAu: goto L_808DBAA;
    case 0x808DBACu: goto L_808DBAC;
    case 0x808DBAEu: goto L_808DBAE;
    case 0x808DBB0u: goto L_808DBB0;
    case 0x808DBB2u: goto L_808DBB2;
    case 0x808DBB4u: goto L_808DBB4;
    case 0x808DBB6u: goto L_808DBB6;
    case 0x808DBB8u: goto L_808DBB8;
    case 0x808DBBAu: goto L_808DBBA;
    case 0x808DBBCu: goto L_808DBBC;
    case 0x808DBBEu: goto L_808DBBE;
    case 0x808DBC0u: goto L_808DBC0;
    case 0x808DBC2u: goto L_808DBC2;
    case 0x808DBC4u: goto L_808DBC4;
    case 0x808DBC6u: goto L_808DBC6;
    case 0x808DBC8u: goto L_808DBC8;
    case 0x808DBCAu: goto L_808DBCA;
    case 0x808DBCCu: goto L_808DBCC;
    case 0x808DBCEu: goto L_808DBCE;
    case 0x808DBD0u: goto L_808DBD0;
    case 0x808DBD2u: goto L_808DBD2;
    case 0x808DBD4u: goto L_808DBD4;
    case 0x808DBD6u: goto L_808DBD6;
    case 0x808DBD8u: goto L_808DBD8;
    case 0x808DBDAu: goto L_808DBDA;
    case 0x808DBDCu: goto L_808DBDC;
    case 0x808DBDEu: goto L_808DBDE;
    case 0x808DBE0u: goto L_808DBE0;
    case 0x808DBE2u: goto L_808DBE2;
    default: goto bad;
    }
L_808DBA8: cyc -= 2; r5 = 0x10u; NZ(r5);
L_808DBAA: cyc -= 2; r6 = 0x10u; NZ(r6);
L_808DBAC: cyc -= 2; goto L_808DBB6;
L_808DBAE: cyc -= 2; r5 = 0x10u; NZ(r5);
L_808DBB0: cyc -= 2; goto L_808DBB6;
L_808DBB2: cyc -= 2; r14 = 0x805DBB6u;
L_808DBB4: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x808DBB7u; pc = t & ~1u; goto out; }
L_808DBB6: cyc -= 2; r0 = ldr16(r4 + 46);
L_808DBB8: cyc -= 2; ADDS(r0, r0, r5);
L_808DBBA: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808DBBC: cyc -= 2; SUBS(r2, 0u, r2);
L_808DBBE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808DBC0: cyc -= 2; r0 &= r1; NZ(r0);
L_808DBC2: cyc -= 2; w16(r4 + 46, r0);
L_808DBC4: cyc -= 2; r0 = ldr16(r4 + 50);
L_808DBC6: cyc -= 2; ADDS(r0, r0, r6);
L_808DBC8: cyc -= 2; r0 &= r1; NZ(r0);
L_808DBCA: cyc -= 2; w16(r4 + 50, r0);
L_808DBCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DBCE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808DBD0: cyc -= 2; r14 = 0x8003BD4u;
L_808DBD2: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x808DBD5u; pc = t & ~1u; goto out; }
L_808DBD4: cyc -= 2; r1 = 0x347u;
L_808DBD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DBD8: cyc -= 2; r14 = 0x808DBDCu;
L_808DBDA: cyc -= 2; { u32 t = r14 + 72; r14 = 0x808DBDDu; pc = t & ~1u; goto out; }
L_808DBDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DBDE: cyc -= 2; r14 = 0x808DBE2u;
L_808DBE0: cyc -= 2; { u32 t = r14 + 6; r14 = 0x808DBE3u; pc = t & ~1u; goto out; }
L_808DBE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DBE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7636(void)
{
    REGS();
    switch (pc) {
    case 0x808DBE8u: goto L_808DBE8;
    case 0x808DBEAu: goto L_808DBEA;
    case 0x808DBECu: goto L_808DBEC;
    case 0x808DBEEu: goto L_808DBEE;
    case 0x808DBF0u: goto L_808DBF0;
    case 0x808DBF2u: goto L_808DBF2;
    case 0x808DBF4u: goto L_808DBF4;
    case 0x808DBF6u: goto L_808DBF6;
    case 0x808DBF8u: goto L_808DBF8;
    case 0x808DBFAu: goto L_808DBFA;
    case 0x808DBFCu: goto L_808DBFC;
    case 0x808DBFEu: goto L_808DBFE;
    case 0x808DC00u: goto L_808DC00;
    case 0x808DC02u: goto L_808DC02;
    case 0x808DC04u: goto L_808DC04;
    case 0x808DC06u: goto L_808DC06;
    case 0x808DC08u: goto L_808DC08;
    case 0x808DC0Au: goto L_808DC0A;
    default: goto bad;
    }
L_808DBE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DBEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DBEC: cyc -= 2; r14 = 0x8003BF0u;
L_808DBEE: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x808DBF1u; pc = t & ~1u; goto out; }
L_808DBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DBF2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808DBF4: cyc -= 2; r1 = rd8(r0 + 0);
L_808DBF6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808DBF8: cyc -= 2; r0 &= r1; NZ(r0);
L_808DBFA: cyc -= 2; CMP(r0, 0x0u);
L_808DBFC: cyc -= 2; if (fz) { pc = 0x808DC10u; goto out; }
L_808DBFE: cyc -= 2; r1 = 0x343u;
L_808DC00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DC02: cyc -= 2; r14 = 0x808DC06u;
L_808DC04: cyc -= 2; { u32 t = r14 + 30; r14 = 0x808DC07u; pc = t & ~1u; goto out; }
L_808DC06: cyc -= 2; r14 = 0x805DC0Au;
L_808DC08: cyc -= 2; { u32 t = r14 + 1534; r14 = 0x808DC0Bu; pc = t & ~1u; goto out; }
L_808DC0A: cyc -= 2; { pc = 0x808DC1Eu; goto out; }
    pc = 0x808DC0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7637(void)
{
    REGS();
    switch (pc) {
    case 0x808DC10u: goto L_808DC10;
    case 0x808DC12u: goto L_808DC12;
    case 0x808DC14u: goto L_808DC14;
    case 0x808DC16u: goto L_808DC16;
    case 0x808DC18u: goto L_808DC18;
    case 0x808DC1Au: goto L_808DC1A;
    case 0x808DC1Cu: goto L_808DC1C;
    case 0x808DC1Eu: goto L_808DC1E;
    default: goto bad;
    }
L_808DC10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DC12: cyc -= 2; r0 &= r1; NZ(r0);
L_808DC14: cyc -= 2; CMP(r0, 0x0u);
L_808DC16: cyc -= 2; if (fz) goto L_808DC1E;
L_808DC18: cyc -= 2; r0 = 0x18Bu;
L_808DC1A: cyc -= 2; r14 = 0x8003C1Eu;
L_808DC1C: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x808DC1Fu; pc = t & ~1u; goto out; }
L_808DC1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DC20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7638(void)
{
    REGS();
    switch (pc) {
    case 0x808DC24u: goto L_808DC24;
    case 0x808DC26u: goto L_808DC26;
    case 0x808DC28u: goto L_808DC28;
    case 0x808DC2Au: goto L_808DC2A;
    case 0x808DC2Cu: goto L_808DC2C;
    case 0x808DC2Eu: goto L_808DC2E;
    case 0x808DC30u: goto L_808DC30;
    case 0x808DC32u: goto L_808DC32;
    case 0x808DC34u: goto L_808DC34;
    case 0x808DC36u: goto L_808DC36;
    case 0x808DC38u: goto L_808DC38;
    case 0x808DC3Au: goto L_808DC3A;
    case 0x808DC3Cu: goto L_808DC3C;
    case 0x808DC3Eu: goto L_808DC3E;
    case 0x808DC40u: goto L_808DC40;
    case 0x808DC42u: goto L_808DC42;
    case 0x808DC44u: goto L_808DC44;
    case 0x808DC46u: goto L_808DC46;
    case 0x808DC48u: goto L_808DC48;
    case 0x808DC4Au: goto L_808DC4A;
    case 0x808DC4Cu: goto L_808DC4C;
    case 0x808DC4Eu: goto L_808DC4E;
    case 0x808DC50u: goto L_808DC50;
    case 0x808DC52u: goto L_808DC52;
    case 0x808DC54u: goto L_808DC54;
    case 0x808DC56u: goto L_808DC56;
    case 0x808DC58u: goto L_808DC58;
    case 0x808DC5Au: goto L_808DC5A;
    case 0x808DC5Cu: goto L_808DC5C;
    case 0x808DC5Eu: goto L_808DC5E;
    case 0x808DC60u: goto L_808DC60;
    case 0x808DC62u: goto L_808DC62;
    case 0x808DC64u: goto L_808DC64;
    case 0x808DC66u: goto L_808DC66;
    case 0x808DC68u: goto L_808DC68;
    case 0x808DC6Au: goto L_808DC6A;
    case 0x808DC6Cu: goto L_808DC6C;
    case 0x808DC6Eu: goto L_808DC6E;
    case 0x808DC70u: goto L_808DC70;
    case 0x808DC72u: goto L_808DC72;
    case 0x808DC74u: goto L_808DC74;
    case 0x808DC76u: goto L_808DC76;
    case 0x808DC78u: goto L_808DC78;
    case 0x808DC7Au: goto L_808DC7A;
    case 0x808DC7Cu: goto L_808DC7C;
    case 0x808DC7Eu: goto L_808DC7E;
    case 0x808DC80u: goto L_808DC80;
    case 0x808DC82u: goto L_808DC82;
    case 0x808DC84u: goto L_808DC84;
    case 0x808DC86u: goto L_808DC86;
    case 0x808DC88u: goto L_808DC88;
    case 0x808DC8Au: goto L_808DC8A;
    case 0x808DC8Cu: goto L_808DC8C;
    case 0x808DC8Eu: goto L_808DC8E;
    case 0x808DC90u: goto L_808DC90;
    case 0x808DC92u: goto L_808DC92;
    case 0x808DC94u: goto L_808DC94;
    case 0x808DC96u: goto L_808DC96;
    case 0x808DC98u: goto L_808DC98;
    case 0x808DC9Au: goto L_808DC9A;
    case 0x808DC9Cu: goto L_808DC9C;
    case 0x808DC9Eu: goto L_808DC9E;
    case 0x808DCA0u: goto L_808DCA0;
    case 0x808DCA2u: goto L_808DCA2;
    case 0x808DCA4u: goto L_808DCA4;
    case 0x808DCA6u: goto L_808DCA6;
    case 0x808DCA8u: goto L_808DCA8;
    case 0x808DCAAu: goto L_808DCAA;
    case 0x808DCACu: goto L_808DCAC;
    case 0x808DCAEu: goto L_808DCAE;
    case 0x808DCB0u: goto L_808DCB0;
    case 0x808DCB2u: goto L_808DCB2;
    case 0x808DCB4u: goto L_808DCB4;
    case 0x808DCB6u: goto L_808DCB6;
    case 0x808DCB8u: goto L_808DCB8;
    case 0x808DCBAu: goto L_808DCBA;
    case 0x808DCBCu: goto L_808DCBC;
    case 0x808DCBEu: goto L_808DCBE;
    case 0x808DCC0u: goto L_808DCC0;
    case 0x808DCC2u: goto L_808DCC2;
    case 0x808DCC4u: goto L_808DCC4;
    case 0x808DCC6u: goto L_808DCC6;
    case 0x808DCC8u: goto L_808DCC8;
    case 0x808DCCAu: goto L_808DCCA;
    case 0x808DCCCu: goto L_808DCCC;
    case 0x808DCCEu: goto L_808DCCE;
    case 0x808DCD0u: goto L_808DCD0;
    case 0x808DCD2u: goto L_808DCD2;
    case 0x808DCD4u: goto L_808DCD4;
    case 0x808DCD6u: goto L_808DCD6;
    case 0x808DCD8u: goto L_808DCD8;
    case 0x808DCDAu: goto L_808DCDA;
    case 0x808DCDCu: goto L_808DCDC;
    case 0x808DCDEu: goto L_808DCDE;
    default: goto bad;
    }
L_808DC24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808DC26: cyc -= 2; r6 = r8_;
L_808DC28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_808DC2A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808DC2C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_808DC2E: cyc -= 2; r8_ = r1;
L_808DC30: cyc -= 2; r0 = r8_;
L_808DC32: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_808DC34: cyc -= 2; r8_ = r0;
L_808DC36: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808DC38: cyc -= 2; r1 = ldrsh(r6 + r2);
L_808DC3A: cyc -= 2; r5 = 0x3000BF0u;
L_808DC3C: cyc -= 2; r0 = ldr16(r5 + 6);
L_808DC3E: cyc -= 2; ADDS(r0, r0, 0x10u);
L_808DC40: cyc -= 2; SUBS(r1, r1, r0);
L_808DC42: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808DC44: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808DC46: cyc -= 2; r1 &= r4; NZ(r1);
L_808DC48: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808DC4A: cyc -= 2; r0 = ldrsh(r6 + r3);
L_808DC4C: cyc -= 2; r2 = ldr16(r5 + 8);
L_808DC4E: cyc -= 2; ADDS(r2, r2, 0x10u);
L_808DC50: cyc -= 2; SUBS(r0, r0, r2);
L_808DC52: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808DC54: cyc -= 2; r0 &= r4; NZ(r0);
L_808DC56: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808DC58: cyc -= 2; r1 |= r0; NZ(r1);
L_808DC5A: cyc -= 2; r0 = r8_;
L_808DC5C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808DC5E: cyc -= 2; r14 = 0x807AC62u;
L_808DC60: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x808DC63u; pc = t & ~1u; goto out; }
L_808DC62: cyc -= 2; r0 = r8_;
L_808DC64: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808DC66: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808DC68: cyc -= 2; r1 = ldrsh(r6 + r2);
L_808DC6A: cyc -= 2; r2 = ldr16(r5 + 6);
L_808DC6C: cyc -= 2; SUBS(r1, r1, r2);
L_808DC6E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808DC70: cyc -= 2; r1 &= r4; NZ(r1);
L_808DC72: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808DC74: cyc -= 2; r2 = ldrsh(r6 + r3);
L_808DC76: cyc -= 2; r3 = ldr16(r5 + 8);
L_808DC78: cyc -= 2; ADDS(r3, r3, 0x10u);
L_808DC7A: cyc -= 2; SUBS(r2, r2, r3);
L_808DC7C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808DC7E: cyc -= 2; r2 &= r4; NZ(r2);
L_808DC80: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808DC82: cyc -= 2; r1 |= r2; NZ(r1);
L_808DC84: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808DC86: cyc -= 2; r14 = 0x807AC8Au;
L_808DC88: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x808DC8Bu; pc = t & ~1u; goto out; }
L_808DC8A: cyc -= 2; r0 = r8_;
L_808DC8C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808DC8E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808DC90: cyc -= 2; r1 = ldrsh(r6 + r2);
L_808DC92: cyc -= 2; r2 = ldr16(r5 + 6);
L_808DC94: cyc -= 2; ADDS(r2, r2, 0x10u);
L_808DC96: cyc -= 2; SUBS(r1, r1, r2);
L_808DC98: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808DC9A: cyc -= 2; r1 &= r4; NZ(r1);
L_808DC9C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808DC9E: cyc -= 2; r2 = ldrsh(r6 + r3);
L_808DCA0: cyc -= 2; r3 = ldr16(r5 + 8);
L_808DCA2: cyc -= 2; SUBS(r2, r2, r3);
L_808DCA4: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808DCA6: cyc -= 2; r2 &= r4; NZ(r2);
L_808DCA8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808DCAA: cyc -= 2; r1 |= r2; NZ(r1);
L_808DCAC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808DCAE: cyc -= 2; r14 = 0x807ACB2u;
L_808DCB0: cyc -= 2; { u32 t = r14 + 1354; r14 = 0x808DCB3u; pc = t & ~1u; goto out; }
L_808DCB2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808DCB4: cyc -= 2; r8_ = r8_ + r0;
L_808DCB6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808DCB8: cyc -= 2; r1 = ldrsh(r6 + r2);
L_808DCBA: cyc -= 2; r0 = ldr16(r5 + 6);
L_808DCBC: cyc -= 2; SUBS(r1, r1, r0);
L_808DCBE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808DCC0: cyc -= 2; r1 &= r4; NZ(r1);
L_808DCC2: cyc -= 2; r3 = 0x32u; NZ(r3);
L_808DCC4: cyc -= 2; r0 = ldrsh(r6 + r3);
L_808DCC6: cyc -= 2; r2 = ldr16(r5 + 8);
L_808DCC8: cyc -= 2; SUBS(r0, r0, r2);
L_808DCCA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808DCCC: cyc -= 2; r0 &= r4; NZ(r0);
L_808DCCE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808DCD0: cyc -= 2; r1 |= r0; NZ(r1);
L_808DCD2: cyc -= 2; r0 = r8_;
L_808DCD4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808DCD6: cyc -= 2; r14 = 0x807ACDAu;
L_808DCD8: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x808DCDBu; pc = t & ~1u; goto out; }
L_808DCDA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_808DCDC: cyc -= 2; r8_ = r3;
L_808DCDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DCE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7639(void)
{
    REGS();
    switch (pc) {
    case 0x808DCE4u: goto L_808DCE4;
    case 0x808DCE6u: goto L_808DCE6;
    case 0x808DCE8u: goto L_808DCE8;
    case 0x808DCEAu: goto L_808DCEA;
    case 0x808DCECu: goto L_808DCEC;
    case 0x808DCEEu: goto L_808DCEE;
    case 0x808DCF0u: goto L_808DCF0;
    case 0x808DCF2u: goto L_808DCF2;
    case 0x808DCF4u: goto L_808DCF4;
    default: goto bad;
    }
L_808DCE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808DCE6: cyc -= 2; r2 = 0x8121320u;
L_808DCE8: cyc -= 2; r1 = rd8(r0 + 12);
L_808DCEA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808DCEC: cyc -= 2; ADDS(r1, r1, r2);
L_808DCEE: cyc -= 2; r1 = ldr32(r1 + 0);
L_808DCF0: cyc -= 2; r14 = 0x8000CF4u;
L_808DCF2: cyc -= 2; { u32 t = r14 + 584; r14 = 0x808DCF5u; pc = t & ~1u; goto out; }
L_808DCF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DCF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7640(void)
{
    REGS();
    switch (pc) {
    case 0x808DCFCu: goto L_808DCFC;
    case 0x808DCFEu: goto L_808DCFE;
    case 0x808DD00u: goto L_808DD00;
    case 0x808DD02u: goto L_808DD02;
    case 0x808DD04u: goto L_808DD04;
    case 0x808DD06u: goto L_808DD06;
    case 0x808DD08u: goto L_808DD08;
    case 0x808DD0Au: goto L_808DD0A;
    case 0x808DD0Cu: goto L_808DD0C;
    case 0x808DD0Eu: goto L_808DD0E;
    case 0x808DD10u: goto L_808DD10;
    case 0x808DD12u: goto L_808DD12;
    case 0x808DD14u: goto L_808DD14;
    default: goto bad;
    }
L_808DCFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808DCFE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808DD00: cyc -= 2; w8(r0 + 12, r1);
L_808DD02: cyc -= 2; r2 = rd8(r0 + 17);
L_808DD04: cyc -= 2; SUBS(r1, r1, 0x11u);
L_808DD06: cyc -= 2; r1 &= r2; NZ(r1);
L_808DD08: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808DD0A: cyc -= 2; r1 |= r2; NZ(r1);
L_808DD0C: cyc -= 2; w8(r0 + 17, r1);
L_808DD0E: cyc -= 2; r1 = rd8(r0 + 10);
L_808DD10: cyc -= 2; r14 = 0x8003D14u;
L_808DD12: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x808DD15u; pc = t & ~1u; goto out; }
L_808DD14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DD16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7641(void)
{
    REGS();
    switch (pc) {
    case 0x808DD18u: goto L_808DD18;
    case 0x808DD1Au: goto L_808DD1A;
    case 0x808DD1Cu: goto L_808DD1C;
    case 0x808DD1Eu: goto L_808DD1E;
    case 0x808DD20u: goto L_808DD20;
    case 0x808DD22u: goto L_808DD22;
    case 0x808DD24u: goto L_808DD24;
    case 0x808DD26u: goto L_808DD26;
    case 0x808DD28u: goto L_808DD28;
    case 0x808DD2Au: goto L_808DD2A;
    case 0x808DD2Cu: goto L_808DD2C;
    case 0x808DD2Eu: goto L_808DD2E;
    case 0x808DD30u: goto L_808DD30;
    case 0x808DD32u: goto L_808DD32;
    case 0x808DD34u: goto L_808DD34;
    case 0x808DD36u: goto L_808DD36;
    case 0x808DD38u: goto L_808DD38;
    case 0x808DD3Au: goto L_808DD3A;
    case 0x808DD3Cu: goto L_808DD3C;
    case 0x808DD3Eu: goto L_808DD3E;
    case 0x808DD40u: goto L_808DD40;
    case 0x808DD42u: goto L_808DD42;
    case 0x808DD44u: goto L_808DD44;
    case 0x808DD46u: goto L_808DD46;
    case 0x808DD48u: goto L_808DD48;
    case 0x808DD4Au: goto L_808DD4A;
    case 0x808DD4Cu: goto L_808DD4C;
    case 0x808DD4Eu: goto L_808DD4E;
    case 0x808DD50u: goto L_808DD50;
    case 0x808DD52u: goto L_808DD52;
    case 0x808DD54u: goto L_808DD54;
    case 0x808DD56u: goto L_808DD56;
    case 0x808DD58u: goto L_808DD58;
    case 0x808DD5Au: goto L_808DD5A;
    case 0x808DD5Cu: goto L_808DD5C;
    case 0x808DD5Eu: goto L_808DD5E;
    case 0x808DD60u: goto L_808DD60;
    case 0x808DD62u: goto L_808DD62;
    case 0x808DD64u: goto L_808DD64;
    case 0x808DD66u: goto L_808DD66;
    case 0x808DD68u: goto L_808DD68;
    case 0x808DD6Au: goto L_808DD6A;
    case 0x808DD6Cu: goto L_808DD6C;
    case 0x808DD6Eu: goto L_808DD6E;
    case 0x808DD70u: goto L_808DD70;
    case 0x808DD72u: goto L_808DD72;
    default: goto bad;
    }
L_808DD18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DD1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DD1C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808DD1E: cyc -= 2; r14 = 0x8053D22u;
L_808DD20: cyc -= 2; { u32 t = r14 + 482; r14 = 0x808DD23u; pc = t & ~1u; goto out; }
L_808DD22: cyc -= 2; CMP(r0, 0x1u);
L_808DD24: cyc -= 2; if (!fc || fz) goto L_808DD2A;
L_808DD26: cyc -= 2; r14 = 0x805DD2Au;
L_808DD28: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x808DD2Bu; pc = t & ~1u; goto out; }
L_808DD2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DD2C: cyc -= 2; r14 = 0x8003D30u;
L_808DD2E: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x808DD31u; pc = t & ~1u; goto out; }
L_808DD30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DD32: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808DD34: cyc -= 2; r0 = rd8(r0 + 0);
L_808DD36: cyc -= 2; CMP(r0, 0x1u);
L_808DD38: cyc -= 2; if (fz) goto L_808DD42;
L_808DD3A: cyc -= 2; CMP(r0, 0x80u);
L_808DD3C: cyc -= 2; if (!fz) goto L_808DD56;
L_808DD3E: cyc -= 2; r14 = 0x805DD42u;
L_808DD40: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x808DD43u; pc = t & ~1u; goto out; }
L_808DD42: cyc -= 2; r2 = rd8(r4 + 24);
L_808DD44: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_808DD46: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_808DD48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DD4A: cyc -= 2; r1 ^= r0; NZ(r1);
L_808DD4C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808DD4E: cyc -= 2; r0 &= r2; NZ(r0);
L_808DD50: cyc -= 2; r0 |= r1; NZ(r0);
L_808DD52: cyc -= 2; w8(r4 + 24, r0);
L_808DD54: cyc -= 2; goto L_808DD64;
L_808DD56: cyc -= 2; r0 = rd8(r4 + 24);
L_808DD58: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808DD5A: cyc -= 2; SUBS(r1, 0u, r1);
L_808DD5C: cyc -= 2; r1 &= r0; NZ(r1);
L_808DD5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DD60: cyc -= 2; r1 |= r0; NZ(r1);
L_808DD62: cyc -= 2; w8(r4 + 24, r1);
L_808DD64: cyc -= 2; r0 = rd8(r4 + 10);
L_808DD66: cyc -= 2; CMP(r0, 0x0u);
L_808DD68: cyc -= 2; if (!fz) goto L_808DD72;
L_808DD6A: cyc -= 2; r0 = ldr32(r4 + 52);
L_808DD6C: cyc -= 2; r1 = 0xFFFF8000u;
L_808DD6E: cyc -= 2; ADDS(r0, r0, r1);
L_808DD70: cyc -= 2; w32(r4 + 52, r0);
L_808DD72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DD74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7642(void)
{
    REGS();
    switch (pc) {
    case 0x808DD78u: goto L_808DD78;
    case 0x808DD7Au: goto L_808DD7A;
    case 0x808DD7Cu: goto L_808DD7C;
    case 0x808DD7Eu: goto L_808DD7E;
    case 0x808DD80u: goto L_808DD80;
    case 0x808DD82u: goto L_808DD82;
    case 0x808DD84u: goto L_808DD84;
    case 0x808DD86u: goto L_808DD86;
    case 0x808DD88u: goto L_808DD88;
    case 0x808DD8Au: goto L_808DD8A;
    case 0x808DD8Cu: goto L_808DD8C;
    case 0x808DD8Eu: goto L_808DD8E;
    case 0x808DD90u: goto L_808DD90;
    case 0x808DD92u: goto L_808DD92;
    case 0x808DD94u: goto L_808DD94;
    case 0x808DD96u: goto L_808DD96;
    case 0x808DD98u: goto L_808DD98;
    case 0x808DD9Au: goto L_808DD9A;
    case 0x808DD9Cu: goto L_808DD9C;
    case 0x808DD9Eu: goto L_808DD9E;
    case 0x808DDA0u: goto L_808DDA0;
    case 0x808DDA2u: goto L_808DDA2;
    case 0x808DDA4u: goto L_808DDA4;
    case 0x808DDA6u: goto L_808DDA6;
    case 0x808DDA8u: goto L_808DDA8;
    case 0x808DDAAu: goto L_808DDAA;
    case 0x808DDACu: goto L_808DDAC;
    case 0x808DDAEu: goto L_808DDAE;
    case 0x808DDB0u: goto L_808DDB0;
    case 0x808DDB2u: goto L_808DDB2;
    case 0x808DDB4u: goto L_808DDB4;
    case 0x808DDB6u: goto L_808DDB6;
    case 0x808DDB8u: goto L_808DDB8;
    case 0x808DDBAu: goto L_808DDBA;
    case 0x808DDBCu: goto L_808DDBC;
    case 0x808DDBEu: goto L_808DDBE;
    case 0x808DDC0u: goto L_808DDC0;
    case 0x808DDC2u: goto L_808DDC2;
    case 0x808DDC4u: goto L_808DDC4;
    case 0x808DDC6u: goto L_808DDC6;
    case 0x808DDC8u: goto L_808DDC8;
    case 0x808DDCAu: goto L_808DDCA;
    case 0x808DDCCu: goto L_808DDCC;
    case 0x808DDCEu: goto L_808DDCE;
    case 0x808DDD0u: goto L_808DDD0;
    case 0x808DDD2u: goto L_808DDD2;
    case 0x808DDD4u: goto L_808DDD4;
    case 0x808DDD6u: goto L_808DDD6;
    case 0x808DDD8u: goto L_808DDD8;
    case 0x808DDDAu: goto L_808DDDA;
    case 0x808DDDCu: goto L_808DDDC;
    case 0x808DDDEu: goto L_808DDDE;
    case 0x808DDE0u: goto L_808DDE0;
    case 0x808DDE2u: goto L_808DDE2;
    case 0x808DDE4u: goto L_808DDE4;
    case 0x808DDE6u: goto L_808DDE6;
    case 0x808DDE8u: goto L_808DDE8;
    case 0x808DDEAu: goto L_808DDEA;
    case 0x808DDECu: goto L_808DDEC;
    case 0x808DDEEu: goto L_808DDEE;
    case 0x808DDF0u: goto L_808DDF0;
    case 0x808DDF2u: goto L_808DDF2;
    case 0x808DDF4u: goto L_808DDF4;
    case 0x808DDF6u: goto L_808DDF6;
    case 0x808DDF8u: goto L_808DDF8;
    case 0x808DDFAu: goto L_808DDFA;
    case 0x808DDFCu: goto L_808DDFC;
    case 0x808DDFEu: goto L_808DDFE;
    case 0x808DE00u: goto L_808DE00;
    case 0x808DE02u: goto L_808DE02;
    case 0x808DE04u: goto L_808DE04;
    case 0x808DE06u: goto L_808DE06;
    case 0x808DE08u: goto L_808DE08;
    case 0x808DE0Au: goto L_808DE0A;
    case 0x808DE0Cu: goto L_808DE0C;
    case 0x808DE0Eu: goto L_808DE0E;
    default: goto bad;
    }
L_808DD78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808DD7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DD7C: cyc -= 2; r2 = rd8(r4 + 10);
L_808DD7E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808DD80: cyc -= 2; r0 = 0x8121388u;
L_808DD82: cyc -= 2; ADDS(r3, r1, r0);
L_808DD84: cyc -= 2; r6 = rd8(r4 + 12);
L_808DD86: cyc -= 2; CMP(r6, 0x0u);
L_808DD88: cyc -= 2; if (!fz) { pc = 0x808DE1Cu; goto out; }
L_808DD8A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808DD8C: cyc -= 2; w8(r4 + 12, r5);
L_808DD8E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808DD90: cyc -= 2; r0 = rd8(r4 + 11);
L_808DD92: cyc -= 2; CMP(r0, 0x0u);
L_808DD94: cyc -= 2; if (!fz) goto L_808DD98;
L_808DD96: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808DD98: cyc -= 2; r1 = rd8(r4 + 24);
L_808DD9A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808DD9C: cyc -= 2; SUBS(r0, 0u, r0);
L_808DD9E: cyc -= 2; r0 &= r1; NZ(r0);
L_808DDA0: cyc -= 2; r0 |= r2; NZ(r0);
L_808DDA2: cyc -= 2; w8(r4 + 24, r0);
L_808DDA4: cyc -= 2; r0 = rd8(r4 + 10);
L_808DDA6: cyc -= 2; w8(r4 + 30, r0);
L_808DDA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DDAA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808DDAC: cyc -= 2; w8(r0 + 0, r5);
L_808DDAE: cyc -= 2; r1 = rd8(r3 + 0);
L_808DDB0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808DDB2: cyc -= 2; r2 = rd8(r4 + 25);
L_808DDB4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808DDB6: cyc -= 2; r0 &= r2; NZ(r0);
L_808DDB8: cyc -= 2; r0 |= r1; NZ(r0);
L_808DDBA: cyc -= 2; w8(r4 + 25, r0);
L_808DDBC: cyc -= 2; r0 = rd8(r3 + 1);
L_808DDBE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_808DDC0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_808DDC2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808DDC4: cyc -= 2; r1 &= r0; NZ(r1);
L_808DDC6: cyc -= 2; r2 = rd8(r3 + 0);
L_808DDC8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808DDCA: cyc -= 2; SUBS(r0, 0u, r0);
L_808DDCC: cyc -= 2; r0 &= r2; NZ(r0);
L_808DDCE: cyc -= 2; r0 |= r1; NZ(r0);
L_808DDD0: cyc -= 2; w8(r3 + 0, r0);
L_808DDD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DDD4: cyc -= 2; ADDS(r0, r0, 0x76u);
L_808DDD6: cyc -= 2; w16(r0 + 0, r6);
L_808DDD8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808DDDA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808DDDC: cyc -= 2; r2 = 0x3000BF0u;
L_808DDDE: cyc -= 2; r0 = ldr16(r2 + 6);
L_808DDE0: cyc -= 2; SUBS(r1, r1, r0);
L_808DDE2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808DDE4: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808DDE6: cyc -= 2; r1 &= r3; NZ(r1);
L_808DDE8: cyc -= 2; r5 = 0x32u; NZ(r5);
L_808DDEA: cyc -= 2; r0 = ldrsh(r4 + r5);
L_808DDEC: cyc -= 2; r2 = ldr16(r2 + 8);
L_808DDEE: cyc -= 2; SUBS(r0, r0, r2);
L_808DDF0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808DDF2: cyc -= 2; r0 &= r3; NZ(r0);
L_808DDF4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808DDF6: cyc -= 2; r1 |= r0; NZ(r1);
L_808DDF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DDFA: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808DDFC: cyc -= 2; w16(r0 + 0, r1);
L_808DDFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DE00: cyc -= 2; r14 = 0x808DE04u;
L_808DE02: cyc -= 2; { u32 t = r14 + 40; r14 = 0x808DE05u; pc = t & ~1u; goto out; }
L_808DE04: cyc -= 2; r1 = 0x808DE2Du;
L_808DE06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DE08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808DE0A: cyc -= 2; r14 = 0x8051E0Eu;
L_808DE0C: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x808DE0Fu; pc = t & ~1u; goto out; }
L_808DE0E: cyc -= 2; { pc = 0x808DE2Au; goto out; }
    pc = 0x808DE10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7643(void)
{
    REGS();
    switch (pc) {
    case 0x808DE1Cu: goto L_808DE1C;
    case 0x808DE1Eu: goto L_808DE1E;
    case 0x808DE20u: goto L_808DE20;
    case 0x808DE22u: goto L_808DE22;
    case 0x808DE24u: goto L_808DE24;
    case 0x808DE26u: goto L_808DE26;
    case 0x808DE28u: goto L_808DE28;
    case 0x808DE2Au: goto L_808DE2A;
    case 0x808DE2Cu: goto L_808DE2C;
    case 0x808DE2Eu: goto L_808DE2E;
    case 0x808DE30u: goto L_808DE30;
    case 0x808DE32u: goto L_808DE32;
    case 0x808DE34u: goto L_808DE34;
    case 0x808DE36u: goto L_808DE36;
    case 0x808DE38u: goto L_808DE38;
    case 0x808DE3Au: goto L_808DE3A;
    case 0x808DE3Cu: goto L_808DE3C;
    case 0x808DE3Eu: goto L_808DE3E;
    case 0x808DE40u: goto L_808DE40;
    case 0x808DE42u: goto L_808DE42;
    case 0x808DE44u: goto L_808DE44;
    case 0x808DE46u: goto L_808DE46;
    case 0x808DE48u: goto L_808DE48;
    case 0x808DE4Au: goto L_808DE4A;
    case 0x808DE4Cu: goto L_808DE4C;
    case 0x808DE4Eu: goto L_808DE4E;
    case 0x808DE50u: goto L_808DE50;
    case 0x808DE52u: goto L_808DE52;
    case 0x808DE54u: goto L_808DE54;
    case 0x808DE56u: goto L_808DE56;
    case 0x808DE58u: goto L_808DE58;
    case 0x808DE5Au: goto L_808DE5A;
    case 0x808DE5Cu: goto L_808DE5C;
    case 0x808DE5Eu: goto L_808DE5E;
    case 0x808DE60u: goto L_808DE60;
    case 0x808DE62u: goto L_808DE62;
    case 0x808DE64u: goto L_808DE64;
    case 0x808DE66u: goto L_808DE66;
    case 0x808DE68u: goto L_808DE68;
    case 0x808DE6Au: goto L_808DE6A;
    case 0x808DE6Cu: goto L_808DE6C;
    case 0x808DE6Eu: goto L_808DE6E;
    case 0x808DE70u: goto L_808DE70;
    case 0x808DE72u: goto L_808DE72;
    case 0x808DE74u: goto L_808DE74;
    case 0x808DE76u: goto L_808DE76;
    case 0x808DE78u: goto L_808DE78;
    case 0x808DE7Au: goto L_808DE7A;
    case 0x808DE7Cu: goto L_808DE7C;
    case 0x808DE7Eu: goto L_808DE7E;
    case 0x808DE80u: goto L_808DE80;
    case 0x808DE82u: goto L_808DE82;
    case 0x808DE84u: goto L_808DE84;
    case 0x808DE86u: goto L_808DE86;
    case 0x808DE88u: goto L_808DE88;
    case 0x808DE8Au: goto L_808DE8A;
    case 0x808DE8Cu: goto L_808DE8C;
    case 0x808DE8Eu: goto L_808DE8E;
    case 0x808DE90u: goto L_808DE90;
    case 0x808DE92u: goto L_808DE92;
    case 0x808DE94u: goto L_808DE94;
    case 0x808DE96u: goto L_808DE96;
    case 0x808DE98u: goto L_808DE98;
    case 0x808DE9Au: goto L_808DE9A;
    case 0x808DE9Cu: goto L_808DE9C;
    case 0x808DE9Eu: goto L_808DE9E;
    case 0x808DEA0u: goto L_808DEA0;
    case 0x808DEA2u: goto L_808DEA2;
    case 0x808DEA4u: goto L_808DEA4;
    case 0x808DEA6u: goto L_808DEA6;
    case 0x808DEA8u: goto L_808DEA8;
    case 0x808DEAAu: goto L_808DEAA;
    case 0x808DEACu: goto L_808DEAC;
    case 0x808DEAEu: goto L_808DEAE;
    case 0x808DEB0u: goto L_808DEB0;
    case 0x808DEB2u: goto L_808DEB2;
    case 0x808DEB4u: goto L_808DEB4;
    case 0x808DEB6u: goto L_808DEB6;
    case 0x808DEB8u: goto L_808DEB8;
    case 0x808DEBAu: goto L_808DEBA;
    case 0x808DEBCu: goto L_808DEBC;
    case 0x808DEBEu: goto L_808DEBE;
    case 0x808DEC0u: goto L_808DEC0;
    case 0x808DEC2u: goto L_808DEC2;
    case 0x808DEC4u: goto L_808DEC4;
    case 0x808DEC6u: goto L_808DEC6;
    case 0x808DEC8u: goto L_808DEC8;
    case 0x808DECAu: goto L_808DECA;
    default: goto bad;
    }
L_808DE1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DE1E: cyc -= 2; r2 &= r0; NZ(r2);
L_808DE20: cyc -= 2; CMP(r2, 0x0u);
L_808DE22: cyc -= 2; if (!fz) goto L_808DE2A;
L_808DE24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DE26: cyc -= 2; r14 = 0x808DE2Au;
L_808DE28: cyc -= 2; { u32 t = r14 + 278; r14 = 0x808DE2Bu; pc = t & ~1u; goto out; }
L_808DE2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808DE2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808DE2E: cyc -= 2; r7 = r9;
L_808DE30: cyc -= 2; r6 = r8_;
L_808DE32: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_808DE34: cyc -= 2; r8_ = r0;
L_808DE36: cyc -= 2; r0 = rd8(r0 + 10);
L_808DE38: cyc -= 2; CMP(r0, 0x1u);
L_808DE3A: cyc -= 2; if (fz) { pc = 0x808DEE4u; goto out; }
L_808DE3C: cyc -= 2; CMP(r0, 0x1u);
L_808DE3E: cyc -= 2; if (!fz && fn == fv) goto L_808DE46;
L_808DE40: cyc -= 2; CMP(r0, 0x0u);
L_808DE42: cyc -= 2; if (fz) goto L_808DE4A;
L_808DE44: cyc -= 2; { pc = 0x808DF0Au; goto out; }
L_808DE46: cyc -= 2; CMP(r0, 0x2u);
L_808DE48: cyc -= 2; if (!fz) { pc = 0x808DF0Au; goto out; }
L_808DE4A: cyc -= 2; r0 = r8_;
L_808DE4C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808DE4E: cyc -= 2; r6 = ldr16(r0 + 0);
L_808DE50: cyc -= 2; r0 = 0xFFFFFEFFu;
L_808DE52: cyc -= 2; ADDS(r7, r6, r0);
L_808DE54: cyc -= 2; r4 = 0x408Fu;
L_808DE56: cyc -= 2; r5 = r8_;
L_808DE58: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808DE5A: cyc -= 2; r2 = rd8(r5 + 0);
L_808DE5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DE5E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808DE60: cyc -= 2; r14 = 0x7FFFE64u;
L_808DE62: cyc -= 2; { u32 t = r14 + 834; r14 = 0x808DE65u; pc = t & ~1u; goto out; }
L_808DE64: cyc -= 2; r2 = 0xFFFFFF00u;
L_808DE66: cyc -= 2; ADDS(r1, r6, r2);
L_808DE68: cyc -= 2; r2 = rd8(r5 + 0);
L_808DE6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DE6C: cyc -= 2; r14 = 0x7FFFE70u;
L_808DE6E: cyc -= 2; { u32 t = r14 + 822; r14 = 0x808DE71u; pc = t & ~1u; goto out; }
L_808DE70: cyc -= 2; r0 = 0x406Cu;
L_808DE72: cyc -= 2; r2 = 0xFFFFFEFEu;
L_808DE74: cyc -= 2; ADDS(r1, r6, r2);
L_808DE76: cyc -= 2; r2 = rd8(r5 + 0);
L_808DE78: cyc -= 2; r14 = 0x7FFFE7Cu;
L_808DE7A: cyc -= 2; { u32 t = r14 + 810; r14 = 0x808DE7Du; pc = t & ~1u; goto out; }
L_808DE7C: cyc -= 2; r0 = 0x406Du;
L_808DE7E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808DE80: cyc -= 2; SUBS(r1, r1, 0xFFu);
L_808DE82: cyc -= 2; r2 = rd8(r5 + 0);
L_808DE84: cyc -= 2; r14 = 0x7FFFE88u;
L_808DE86: cyc -= 2; { u32 t = r14 + 798; r14 = 0x808DE89u; pc = t & ~1u; goto out; }
L_808DE88: cyc -= 2; r1 = r8_;
L_808DE8A: cyc -= 2; r0 = rd8(r1 + 10);
L_808DE8C: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808DE8E: cyc -= 2; r9 = r2;
L_808DE90: cyc -= 2; CMP(r0, 0x0u);
L_808DE92: cyc -= 2; if (fz) { pc = 0x808DF0Au; goto out; }
L_808DE94: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808DE96: cyc -= 2; r9 = r0;
L_808DE98: cyc -= 2; SUBS(r4, r4, 0x1Du);
L_808DE9A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808DE9C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_808DE9E: cyc -= 2; r2 = rd8(r5 + 0);
L_808DEA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DEA2: cyc -= 2; r14 = 0x7FFFEA6u;
L_808DEA4: cyc -= 2; { u32 t = r14 + 768; r14 = 0x808DEA7u; pc = t & ~1u; goto out; }
L_808DEA6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808DEA8: cyc -= 2; ADDS(r1, r1, 0x40u);
L_808DEAA: cyc -= 2; r2 = rd8(r5 + 0);
L_808DEAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DEAE: cyc -= 2; r14 = 0x7FFFEB2u;
L_808DEB0: cyc -= 2; { u32 t = r14 + 756; r14 = 0x808DEB3u; pc = t & ~1u; goto out; }
L_808DEB2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808DEB4: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_808DEB6: cyc -= 2; r2 = rd8(r5 + 0);
L_808DEB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DEBA: cyc -= 2; r14 = 0x7FFFEBEu;
L_808DEBC: cyc -= 2; { u32 t = r14 + 744; r14 = 0x808DEBFu; pc = t & ~1u; goto out; }
L_808DEBE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808DEC0: cyc -= 2; ADDS(r1, r1, 0x80u);
L_808DEC2: cyc -= 2; r2 = rd8(r5 + 0);
L_808DEC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DEC6: cyc -= 2; r14 = 0x7FFFECAu;
L_808DEC8: cyc -= 2; { u32 t = r14 + 732; r14 = 0x808DECBu; pc = t & ~1u; goto out; }
L_808DECA: cyc -= 2; { pc = 0x808DF0Au; goto out; }
    pc = 0x808DECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7644(void)
{
    REGS();
    switch (pc) {
    case 0x808DEE4u: goto L_808DEE4;
    case 0x808DEE6u: goto L_808DEE6;
    case 0x808DEE8u: goto L_808DEE8;
    case 0x808DEEAu: goto L_808DEEA;
    case 0x808DEECu: goto L_808DEEC;
    case 0x808DEEEu: goto L_808DEEE;
    case 0x808DEF0u: goto L_808DEF0;
    case 0x808DEF2u: goto L_808DEF2;
    case 0x808DEF4u: goto L_808DEF4;
    case 0x808DEF6u: goto L_808DEF6;
    case 0x808DEF8u: goto L_808DEF8;
    case 0x808DEFAu: goto L_808DEFA;
    case 0x808DEFCu: goto L_808DEFC;
    case 0x808DEFEu: goto L_808DEFE;
    case 0x808DF00u: goto L_808DF00;
    case 0x808DF02u: goto L_808DF02;
    case 0x808DF04u: goto L_808DF04;
    case 0x808DF06u: goto L_808DF06;
    case 0x808DF08u: goto L_808DF08;
    case 0x808DF0Au: goto L_808DF0A;
    case 0x808DF0Cu: goto L_808DF0C;
    case 0x808DF0Eu: goto L_808DF0E;
    case 0x808DF10u: goto L_808DF10;
    case 0x808DF12u: goto L_808DF12;
    case 0x808DF14u: goto L_808DF14;
    case 0x808DF16u: goto L_808DF16;
    case 0x808DF18u: goto L_808DF18;
    case 0x808DF1Au: goto L_808DF1A;
    case 0x808DF1Cu: goto L_808DF1C;
    case 0x808DF1Eu: goto L_808DF1E;
    case 0x808DF20u: goto L_808DF20;
    case 0x808DF22u: goto L_808DF22;
    case 0x808DF24u: goto L_808DF24;
    case 0x808DF26u: goto L_808DF26;
    case 0x808DF28u: goto L_808DF28;
    case 0x808DF2Au: goto L_808DF2A;
    case 0x808DF2Cu: goto L_808DF2C;
    case 0x808DF2Eu: goto L_808DF2E;
    case 0x808DF30u: goto L_808DF30;
    case 0x808DF32u: goto L_808DF32;
    case 0x808DF34u: goto L_808DF34;
    case 0x808DF36u: goto L_808DF36;
    case 0x808DF38u: goto L_808DF38;
    default: goto bad;
    }
L_808DEE4: cyc -= 2; r0 = r8_;
L_808DEE6: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808DEE8: cyc -= 2; r6 = ldr16(r0 + 0);
L_808DEEA: cyc -= 2; SUBS(r7, r6, 0x1u);
L_808DEEC: cyc -= 2; r5 = 0x408Eu;
L_808DEEE: cyc -= 2; r4 = r8_;
L_808DEF0: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808DEF2: cyc -= 2; r2 = rd8(r4 + 0);
L_808DEF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808DEF6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808DEF8: cyc -= 2; r14 = 0x7FFFEFCu;
L_808DEFA: cyc -= 2; { u32 t = r14 + 682; r14 = 0x808DEFDu; pc = t & ~1u; goto out; }
L_808DEFC: cyc -= 2; r2 = rd8(r4 + 0);
L_808DEFE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808DF00: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808DF02: cyc -= 2; r14 = 0x7FFFF06u;
L_808DF04: cyc -= 2; { u32 t = r14 + 672; r14 = 0x808DF07u; pc = t & ~1u; goto out; }
L_808DF06: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808DF08: cyc -= 2; r9 = r1;
L_808DF0A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_808DF0C: cyc -= 2; CMP(r5, r9);
L_808DF0E: cyc -= 2; if (fc) goto L_808DF32;
L_808DF10: cyc -= 2; r6 = 0x408Eu;
L_808DF12: cyc -= 2; r4 = r8_;
L_808DF14: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808DF16: cyc -= 2; ADDS(r7, r7, 0x40u);
L_808DF18: cyc -= 2; r2 = rd8(r4 + 0);
L_808DF1A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808DF1C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808DF1E: cyc -= 2; r14 = 0x7FFFF22u;
L_808DF20: cyc -= 2; { u32 t = r14 + 644; r14 = 0x808DF23u; pc = t & ~1u; goto out; }
L_808DF22: cyc -= 2; ADDS(r1, r7, 0x1u);
L_808DF24: cyc -= 2; r2 = rd8(r4 + 0);
L_808DF26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808DF28: cyc -= 2; r14 = 0x7FFFF2Cu;
L_808DF2A: cyc -= 2; { u32 t = r14 + 634; r14 = 0x808DF2Du; pc = t & ~1u; goto out; }
L_808DF2C: cyc -= 2; ADDS(r5, r5, 0x1u);
L_808DF2E: cyc -= 2; CMP(r5, r9);
L_808DF30: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x808DF16u; goto out; } goto L_808DF16; }
L_808DF32: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_808DF34: cyc -= 2; r8_ = r3;
L_808DF36: cyc -= 2; r9 = r4;
L_808DF38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7645(void)
{
    REGS();
    switch (pc) {
    case 0x808DF40u: goto L_808DF40;
    case 0x808DF42u: goto L_808DF42;
    case 0x808DF44u: goto L_808DF44;
    case 0x808DF46u: goto L_808DF46;
    case 0x808DF48u: goto L_808DF48;
    case 0x808DF4Au: goto L_808DF4A;
    case 0x808DF4Cu: goto L_808DF4C;
    case 0x808DF4Eu: goto L_808DF4E;
    case 0x808DF50u: goto L_808DF50;
    default: goto bad;
    }
L_808DF40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808DF42: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808DF44: cyc -= 2; r0 = ldr16(r0 + 0);
L_808DF46: cyc -= 2; r1 = 0xFFFFFEFFu;
L_808DF48: cyc -= 2; ADDS(r0, r0, r1);
L_808DF4A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808DF4C: cyc -= 2; r14 = 0x7FFFF50u;
L_808DF4E: cyc -= 2; { u32 t = r14 + 936; r14 = 0x808DF51u; pc = t & ~1u; goto out; }
L_808DF50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7646(void)
{
    REGS();
    switch (pc) {
    case 0x808DF58u: goto L_808DF58;
    case 0x808DF5Au: goto L_808DF5A;
    case 0x808DF5Cu: goto L_808DF5C;
    case 0x808DF5Eu: goto L_808DF5E;
    case 0x808DF60u: goto L_808DF60;
    case 0x808DF62u: goto L_808DF62;
    case 0x808DF64u: goto L_808DF64;
    case 0x808DF66u: goto L_808DF66;
    case 0x808DF68u: goto L_808DF68;
    default: goto bad;
    }
L_808DF58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808DF5A: cyc -= 2; r2 = 0x8121390u;
L_808DF5C: cyc -= 2; r1 = rd8(r0 + 12);
L_808DF5E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808DF60: cyc -= 2; ADDS(r1, r1, r2);
L_808DF62: cyc -= 2; r1 = ldr32(r1 + 0);
L_808DF64: cyc -= 2; r14 = 0x7FFFF68u;
L_808DF66: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x808DF69u; pc = t & ~1u; goto out; }
L_808DF68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7647(void)
{
    REGS();
    switch (pc) {
    case 0x808DF70u: goto L_808DF70;
    case 0x808DF72u: goto L_808DF72;
    case 0x808DF74u: goto L_808DF74;
    case 0x808DF76u: goto L_808DF76;
    case 0x808DF78u: goto L_808DF78;
    case 0x808DF7Au: goto L_808DF7A;
    case 0x808DF7Cu: goto L_808DF7C;
    case 0x808DF7Eu: goto L_808DF7E;
    case 0x808DF80u: goto L_808DF80;
    case 0x808DF82u: goto L_808DF82;
    case 0x808DF84u: goto L_808DF84;
    case 0x808DF86u: goto L_808DF86;
    case 0x808DF88u: goto L_808DF88;
    case 0x808DF8Au: goto L_808DF8A;
    case 0x808DF8Cu: goto L_808DF8C;
    case 0x808DF8Eu: goto L_808DF8E;
    case 0x808DF90u: goto L_808DF90;
    case 0x808DF92u: goto L_808DF92;
    case 0x808DF94u: goto L_808DF94;
    case 0x808DF96u: goto L_808DF96;
    case 0x808DF98u: goto L_808DF98;
    case 0x808DF9Au: goto L_808DF9A;
    case 0x808DF9Cu: goto L_808DF9C;
    case 0x808DF9Eu: goto L_808DF9E;
    case 0x808DFA0u: goto L_808DFA0;
    case 0x808DFA2u: goto L_808DFA2;
    case 0x808DFA4u: goto L_808DFA4;
    case 0x808DFA6u: goto L_808DFA6;
    case 0x808DFA8u: goto L_808DFA8;
    case 0x808DFAAu: goto L_808DFAA;
    case 0x808DFACu: goto L_808DFAC;
    default: goto bad;
    }
L_808DF70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DF72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DF74: cyc -= 2; ADDS(r0, r0, 0x84u);
L_808DF76: cyc -= 2; r0 = ldr16(r0 + 0);
L_808DF78: cyc -= 2; r14 = 0x807BF7Cu;
L_808DF7A: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x808DF7Du; pc = t & ~1u; goto out; }
L_808DF7C: cyc -= 2; CMP(r0, 0x0u);
L_808DF7E: cyc -= 2; if (fz) goto L_808DF84;
L_808DF80: cyc -= 2; r14 = 0x805DF84u;
L_808DF82: cyc -= 2; { u32 t = r14 + 644; r14 = 0x808DF85u; pc = t & ~1u; goto out; }
L_808DF84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808DF86: cyc -= 2; w8(r4 + 12, r0);
L_808DF88: cyc -= 2; r0 = 0x62u; NZ(r0);
L_808DF8A: cyc -= 2; w8(r4 + 10, r0);
L_808DF8C: cyc -= 2; r1 = rd8(r4 + 24);
L_808DF8E: cyc -= 2; SUBS(r0, r0, 0x66u);
L_808DF90: cyc -= 2; r0 &= r1; NZ(r0);
L_808DF92: cyc -= 2; w8(r4 + 24, r0);
L_808DF94: cyc -= 2; r0 = 0x81213A0u;
L_808DF96: cyc -= 2; w32(r4 + 72, r0);
L_808DF98: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808DF9A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808DF9C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_808DF9E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808DFA0: cyc -= 2; w8(r1 + 0, r0);
L_808DFA2: cyc -= 2; r1 = rd8(r4 + 17);
L_808DFA4: cyc -= 2; SUBS(r0, r0, 0x13u);
L_808DFA6: cyc -= 2; r0 &= r1; NZ(r0);
L_808DFA8: cyc -= 2; r0 |= r2; NZ(r0);
L_808DFAA: cyc -= 2; w8(r4 + 17, r0);
L_808DFAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7648(void)
{
    REGS();
    switch (pc) {
    case 0x808DFB4u: goto L_808DFB4;
    case 0x808DFB6u: goto L_808DFB6;
    case 0x808DFB8u: goto L_808DFB8;
    case 0x808DFBAu: goto L_808DFBA;
    case 0x808DFBCu: goto L_808DFBC;
    case 0x808DFBEu: goto L_808DFBE;
    case 0x808DFC0u: goto L_808DFC0;
    case 0x808DFC2u: goto L_808DFC2;
    case 0x808DFC4u: goto L_808DFC4;
    case 0x808DFC6u: goto L_808DFC6;
    case 0x808DFC8u: goto L_808DFC8;
    case 0x808DFCAu: goto L_808DFCA;
    case 0x808DFCCu: goto L_808DFCC;
    case 0x808DFCEu: goto L_808DFCE;
    case 0x808DFD0u: goto L_808DFD0;
    case 0x808DFD2u: goto L_808DFD2;
    case 0x808DFD4u: goto L_808DFD4;
    case 0x808DFD6u: goto L_808DFD6;
    case 0x808DFD8u: goto L_808DFD8;
    case 0x808DFDAu: goto L_808DFDA;
    case 0x808DFDCu: goto L_808DFDC;
    case 0x808DFDEu: goto L_808DFDE;
    case 0x808DFE0u: goto L_808DFE0;
    case 0x808DFE2u: goto L_808DFE2;
    default: goto bad;
    }
L_808DFB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DFB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DFB8: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808DFBA: cyc -= 2; r0 = ldr16(r0 + 0);
L_808DFBC: cyc -= 2; r14 = 0x807BFC0u;
L_808DFBE: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x808DFC1u; pc = t & ~1u; goto out; }
L_808DFC0: cyc -= 2; CMP(r0, 0x0u);
L_808DFC2: cyc -= 2; if (fz) goto L_808DFE2;
L_808DFC4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808DFC6: cyc -= 2; w8(r4 + 12, r0);
L_808DFC8: cyc -= 2; r1 = rd8(r4 + 24);
L_808DFCA: cyc -= 2; SUBS(r0, r0, 0x6u);
L_808DFCC: cyc -= 2; r0 &= r1; NZ(r0);
L_808DFCE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808DFD0: cyc -= 2; r0 |= r1; NZ(r0);
L_808DFD2: cyc -= 2; w8(r4 + 24, r0);
L_808DFD4: cyc -= 2; r0 = rd8(r4 + 25);
L_808DFD6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808DFD8: cyc -= 2; r0 |= r1; NZ(r0);
L_808DFDA: cyc -= 2; w8(r4 + 25, r0);
L_808DFDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808DFDE: cyc -= 2; r14 = 0x808DFE2u;
L_808DFE0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x808DFE3u; pc = t & ~1u; goto out; }
L_808DFE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DFE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7649(void)
{
    REGS();
    switch (pc) {
    case 0x808DFE4u: goto L_808DFE4;
    case 0x808DFE6u: goto L_808DFE6;
    case 0x808DFE8u: goto L_808DFE8;
    case 0x808DFEAu: goto L_808DFEA;
    case 0x808DFECu: goto L_808DFEC;
    case 0x808DFEEu: goto L_808DFEE;
    case 0x808DFF0u: goto L_808DFF0;
    case 0x808DFF2u: goto L_808DFF2;
    case 0x808DFF4u: goto L_808DFF4;
    case 0x808DFF6u: goto L_808DFF6;
    case 0x808DFF8u: goto L_808DFF8;
    case 0x808DFFAu: goto L_808DFFA;
    case 0x808DFFCu: goto L_808DFFC;
    case 0x808DFFEu: goto L_808DFFE;
    case 0x808E000u: goto L_808E000;
    case 0x808E002u: goto L_808E002;
    case 0x808E004u: goto L_808E004;
    case 0x808E006u: goto L_808E006;
    case 0x808E008u: goto L_808E008;
    case 0x808E00Au: goto L_808E00A;
    case 0x808E00Cu: goto L_808E00C;
    case 0x808E00Eu: goto L_808E00E;
    case 0x808E010u: goto L_808E010;
    case 0x808E012u: goto L_808E012;
    case 0x808E014u: goto L_808E014;
    case 0x808E016u: goto L_808E016;
    case 0x808E018u: goto L_808E018;
    case 0x808E01Au: goto L_808E01A;
    case 0x808E01Cu: goto L_808E01C;
    case 0x808E01Eu: goto L_808E01E;
    case 0x808E020u: goto L_808E020;
    case 0x808E022u: goto L_808E022;
    case 0x808E024u: goto L_808E024;
    case 0x808E026u: goto L_808E026;
    case 0x808E028u: goto L_808E028;
    case 0x808E02Au: goto L_808E02A;
    case 0x808E02Cu: goto L_808E02C;
    default: goto bad;
    }
L_808DFE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808DFE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808DFE8: cyc -= 2; r3 = rd8(r4 + 15);
L_808DFEA: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808DFEC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808DFEE: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_808DFF0: cyc -= 2; SUBS(r2, r1, r0);
L_808DFF2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808DFF4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808DFF6: cyc -= 2; CMP(r2, r0);
L_808DFF8: cyc -= 2; if (fz || fn != fv) goto L_808E00A;
L_808DFFA: cyc -= 2; ADDS(r0, r3, 0x1u);
L_808DFFC: cyc -= 2; w8(r4 + 15, r0);
L_808DFFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E000: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808E002: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808E004: cyc -= 2; r14 = 0x805E008u;
L_808E006: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x808E009u; pc = t & ~1u; goto out; }
L_808E008: cyc -= 2; goto L_808E026;
L_808E00A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808E00C: cyc -= 2; w8(r4 + 12, r0);
L_808E00E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808E010: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_808E012: cyc -= 2; r1 = rd8(r2 + 0);
L_808E014: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808E016: cyc -= 2; r0 |= r1; NZ(r0);
L_808E018: cyc -= 2; w8(r2 + 0, r0);
L_808E01A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E01C: cyc -= 2; r14 = 0x805E020u;
L_808E01E: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x808E021u; pc = t & ~1u; goto out; }
L_808E020: cyc -= 2; r0 = 0x141u;
L_808E022: cyc -= 2; r14 = 0x80A2026u;
L_808E024: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x808E027u; pc = t & ~1u; goto out; }
L_808E026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E028: cyc -= 2; r14 = 0x808002Cu;
L_808E02A: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x808E02Du; pc = t & ~1u; goto out; }
L_808E02C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7650(void)
{
    REGS();
    switch (pc) {
    case 0x808E034u: goto L_808E034;
    case 0x808E036u: goto L_808E036;
    case 0x808E038u: goto L_808E038;
    case 0x808E03Au: goto L_808E03A;
    case 0x808E03Cu: goto L_808E03C;
    case 0x808E03Eu: goto L_808E03E;
    case 0x808E040u: goto L_808E040;
    case 0x808E042u: goto L_808E042;
    case 0x808E044u: goto L_808E044;
    case 0x808E046u: goto L_808E046;
    case 0x808E048u: goto L_808E048;
    case 0x808E04Au: goto L_808E04A;
    case 0x808E04Cu: goto L_808E04C;
    case 0x808E04Eu: goto L_808E04E;
    case 0x808E050u: goto L_808E050;
    case 0x808E052u: goto L_808E052;
    case 0x808E054u: goto L_808E054;
    case 0x808E056u: goto L_808E056;
    case 0x808E058u: goto L_808E058;
    case 0x808E05Au: goto L_808E05A;
    case 0x808E05Cu: goto L_808E05C;
    case 0x808E05Eu: goto L_808E05E;
    case 0x808E060u: goto L_808E060;
    case 0x808E062u: goto L_808E062;
    case 0x808E064u: goto L_808E064;
    case 0x808E066u: goto L_808E066;
    case 0x808E068u: goto L_808E068;
    case 0x808E06Au: goto L_808E06A;
    default: goto bad;
    }
L_808E034: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E036: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E038: cyc -= 2; r14 = 0x808003Cu;
L_808E03A: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x808E03Du; pc = t & ~1u; goto out; }
L_808E03C: cyc -= 2; r0 = 0x3003F80u;
L_808E03E: cyc -= 2; r0 = ldr32(r0 + 48);
L_808E040: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808E042: cyc -= 2; r0 &= r1; NZ(r0);
L_808E044: cyc -= 2; CMP(r0, 0x0u);
L_808E046: cyc -= 2; if (!fz) goto L_808E06A;
L_808E048: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E04A: cyc -= 2; r14 = 0x801704Eu;
L_808E04C: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x808E04Fu; pc = t & ~1u; goto out; }
L_808E04E: cyc -= 2; CMP(r0, 0x0u);
L_808E050: cyc -= 2; if (fz) goto L_808E06A;
L_808E052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E054: cyc -= 2; ADDS(r0, r0, 0x84u);
L_808E056: cyc -= 2; r0 = ldr16(r0 + 0);
L_808E058: cyc -= 2; r14 = 0x807C05Cu;
L_808E05A: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x808E05Du; pc = t & ~1u; goto out; }
L_808E05C: cyc -= 2; r0 = 0x62u; NZ(r0);
L_808E05E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808E060: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808E062: cyc -= 2; r14 = 0x80A7066u;
L_808E064: cyc -= 2; { u32 t = r14 + 914; r14 = 0x808E067u; pc = t & ~1u; goto out; }
L_808E066: cyc -= 2; r14 = 0x805E06Au;
L_808E068: cyc -= 2; { u32 t = r14 + 414; r14 = 0x808E06Bu; pc = t & ~1u; goto out; }
L_808E06A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E06Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7651(void)
{
    REGS();
    switch (pc) {
    case 0x808E070u: goto L_808E070;
    case 0x808E072u: goto L_808E072;
    case 0x808E074u: goto L_808E074;
    case 0x808E076u: goto L_808E076;
    case 0x808E078u: goto L_808E078;
    case 0x808E07Au: goto L_808E07A;
    case 0x808E07Cu: goto L_808E07C;
    case 0x808E07Eu: goto L_808E07E;
    case 0x808E080u: goto L_808E080;
    case 0x808E082u: goto L_808E082;
    case 0x808E084u: goto L_808E084;
    case 0x808E086u: goto L_808E086;
    case 0x808E088u: goto L_808E088;
    case 0x808E08Au: goto L_808E08A;
    case 0x808E08Cu: goto L_808E08C;
    case 0x808E08Eu: goto L_808E08E;
    case 0x808E090u: goto L_808E090;
    case 0x808E092u: goto L_808E092;
    case 0x808E094u: goto L_808E094;
    case 0x808E096u: goto L_808E096;
    case 0x808E098u: goto L_808E098;
    case 0x808E09Au: goto L_808E09A;
    case 0x808E09Cu: goto L_808E09C;
    case 0x808E09Eu: goto L_808E09E;
    case 0x808E0A0u: goto L_808E0A0;
    case 0x808E0A2u: goto L_808E0A2;
    default: goto bad;
    }
L_808E070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E072: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E074: cyc -= 2; ADDS(r0, r0, 0x45u);
L_808E076: cyc -= 2; r0 = rd8(r0 + 0);
L_808E078: cyc -= 2; CMP(r0, 0x0u);
L_808E07A: cyc -= 2; if (!fz) goto L_808E082;
L_808E07C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E07E: cyc -= 2; r14 = 0x808E082u;
L_808E080: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x808E083u; pc = t & ~1u; goto out; }
L_808E082: cyc -= 2; r1 = 0x81213ACu;
L_808E084: cyc -= 2; r0 = rd8(r4 + 10);
L_808E086: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808E088: cyc -= 2; ADDS(r0, r0, r1);
L_808E08A: cyc -= 2; r1 = ldr32(r0 + 0);
L_808E08C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E08E: cyc -= 2; r14 = 0x8000092u;
L_808E090: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x808E093u; pc = t & ~1u; goto out; }
L_808E092: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E094: cyc -= 2; ADDS(r0, r0, 0x58u);
L_808E096: cyc -= 2; r0 = rd8(r0 + 0);
L_808E098: cyc -= 2; CMP(r0, 0x3Fu);
L_808E09A: cyc -= 2; if (fc && !fz) goto L_808E0A2;
L_808E09C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E09E: cyc -= 2; r14 = 0x80040A2u;
L_808E0A0: cyc -= 2; { u32 t = r14 + 686; r14 = 0x808E0A3u; pc = t & ~1u; goto out; }
L_808E0A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E0A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7652(void)
{
    REGS();
    switch (pc) {
    case 0x808E0A8u: goto L_808E0A8;
    case 0x808E0AAu: goto L_808E0AA;
    case 0x808E0ACu: goto L_808E0AC;
    case 0x808E0AEu: goto L_808E0AE;
    case 0x808E0B0u: goto L_808E0B0;
    case 0x808E0B2u: goto L_808E0B2;
    case 0x808E0B4u: goto L_808E0B4;
    case 0x808E0B6u: goto L_808E0B6;
    case 0x808E0B8u: goto L_808E0B8;
    default: goto bad;
    }
L_808E0A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E0AA: cyc -= 2; r2 = 0x8121414u;
L_808E0AC: cyc -= 2; r1 = rd8(r0 + 12);
L_808E0AE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808E0B0: cyc -= 2; ADDS(r1, r1, r2);
L_808E0B2: cyc -= 2; r1 = ldr32(r1 + 0);
L_808E0B4: cyc -= 2; r14 = 0x80000B8u;
L_808E0B6: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x808E0B9u; pc = t & ~1u; goto out; }
L_808E0B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7653(void)
{
    REGS();
    switch (pc) {
    case 0x808E0C0u: goto L_808E0C0;
    case 0x808E0C2u: goto L_808E0C2;
    case 0x808E0C4u: goto L_808E0C4;
    case 0x808E0C6u: goto L_808E0C6;
    case 0x808E0C8u: goto L_808E0C8;
    case 0x808E0CAu: goto L_808E0CA;
    case 0x808E0CCu: goto L_808E0CC;
    case 0x808E0CEu: goto L_808E0CE;
    case 0x808E0D0u: goto L_808E0D0;
    case 0x808E0D2u: goto L_808E0D2;
    case 0x808E0D4u: goto L_808E0D4;
    case 0x808E0D6u: goto L_808E0D6;
    case 0x808E0D8u: goto L_808E0D8;
    case 0x808E0DAu: goto L_808E0DA;
    case 0x808E0DCu: goto L_808E0DC;
    case 0x808E0DEu: goto L_808E0DE;
    case 0x808E0E0u: goto L_808E0E0;
    case 0x808E0E2u: goto L_808E0E2;
    case 0x808E0E4u: goto L_808E0E4;
    case 0x808E0E6u: goto L_808E0E6;
    case 0x808E0E8u: goto L_808E0E8;
    case 0x808E0EAu: goto L_808E0EA;
    case 0x808E0ECu: goto L_808E0EC;
    case 0x808E0EEu: goto L_808E0EE;
    case 0x808E0F0u: goto L_808E0F0;
    case 0x808E0F2u: goto L_808E0F2;
    case 0x808E0F4u: goto L_808E0F4;
    case 0x808E0F6u: goto L_808E0F6;
    case 0x808E0F8u: goto L_808E0F8;
    case 0x808E0FAu: goto L_808E0FA;
    case 0x808E0FCu: goto L_808E0FC;
    case 0x808E0FEu: goto L_808E0FE;
    case 0x808E100u: goto L_808E100;
    case 0x808E102u: goto L_808E102;
    case 0x808E104u: goto L_808E104;
    case 0x808E106u: goto L_808E106;
    case 0x808E108u: goto L_808E108;
    case 0x808E10Au: goto L_808E10A;
    case 0x808E10Cu: goto L_808E10C;
    case 0x808E10Eu: goto L_808E10E;
    case 0x808E110u: goto L_808E110;
    case 0x808E112u: goto L_808E112;
    case 0x808E114u: goto L_808E114;
    case 0x808E116u: goto L_808E116;
    case 0x808E118u: goto L_808E118;
    case 0x808E11Au: goto L_808E11A;
    case 0x808E11Cu: goto L_808E11C;
    case 0x808E11Eu: goto L_808E11E;
    case 0x808E120u: goto L_808E120;
    case 0x808E122u: goto L_808E122;
    case 0x808E124u: goto L_808E124;
    case 0x808E126u: goto L_808E126;
    case 0x808E128u: goto L_808E128;
    case 0x808E12Au: goto L_808E12A;
    case 0x808E12Cu: goto L_808E12C;
    case 0x808E12Eu: goto L_808E12E;
    case 0x808E130u: goto L_808E130;
    case 0x808E132u: goto L_808E132;
    case 0x808E134u: goto L_808E134;
    case 0x808E136u: goto L_808E136;
    case 0x808E138u: goto L_808E138;
    case 0x808E13Au: goto L_808E13A;
    case 0x808E13Cu: goto L_808E13C;
    case 0x808E13Eu: goto L_808E13E;
    case 0x808E140u: goto L_808E140;
    case 0x808E142u: goto L_808E142;
    case 0x808E144u: goto L_808E144;
    case 0x808E146u: goto L_808E146;
    case 0x808E148u: goto L_808E148;
    case 0x808E14Au: goto L_808E14A;
    case 0x808E14Cu: goto L_808E14C;
    case 0x808E14Eu: goto L_808E14E;
    case 0x808E150u: goto L_808E150;
    case 0x808E152u: goto L_808E152;
    case 0x808E154u: goto L_808E154;
    case 0x808E156u: goto L_808E156;
    case 0x808E158u: goto L_808E158;
    case 0x808E15Au: goto L_808E15A;
    case 0x808E15Cu: goto L_808E15C;
    case 0x808E15Eu: goto L_808E15E;
    case 0x808E160u: goto L_808E160;
    case 0x808E162u: goto L_808E162;
    case 0x808E164u: goto L_808E164;
    case 0x808E166u: goto L_808E166;
    case 0x808E168u: goto L_808E168;
    case 0x808E16Au: goto L_808E16A;
    case 0x808E16Cu: goto L_808E16C;
    case 0x808E16Eu: goto L_808E16E;
    case 0x808E170u: goto L_808E170;
    case 0x808E172u: goto L_808E172;
    case 0x808E174u: goto L_808E174;
    case 0x808E176u: goto L_808E176;
    case 0x808E178u: goto L_808E178;
    case 0x808E17Au: goto L_808E17A;
    case 0x808E17Cu: goto L_808E17C;
    case 0x808E17Eu: goto L_808E17E;
    case 0x808E180u: goto L_808E180;
    case 0x808E182u: goto L_808E182;
    case 0x808E184u: goto L_808E184;
    case 0x808E186u: goto L_808E186;
    case 0x808E188u: goto L_808E188;
    case 0x808E18Au: goto L_808E18A;
    case 0x808E18Cu: goto L_808E18C;
    default: goto bad;
    }
L_808E0C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E0C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E0C4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808E0C6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808E0C8: cyc -= 2; r14 = 0x80AD0CCu;
L_808E0CA: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x808E0CDu; pc = t & ~1u; goto out; }
L_808E0CC: cyc -= 2; r0 = rd8(r4 + 26);
L_808E0CE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_808E0D0: cyc -= 2; r0 |= r1; NZ(r0);
L_808E0D2: cyc -= 2; w8(r4 + 26, r0);
L_808E0D4: cyc -= 2; r1 = rd8(r4 + 24);
L_808E0D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E0D8: cyc -= 2; SUBS(r0, 0u, r0);
L_808E0DA: cyc -= 2; r0 &= r1; NZ(r0);
L_808E0DC: cyc -= 2; w8(r4 + 24, r0);
L_808E0DE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808E0E0: cyc -= 2; w8(r4 + 11, r0);
L_808E0E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E0E4: cyc -= 2; w8(r4 + 12, r0);
L_808E0E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808E0E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808E0EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E0EC: cyc -= 2; r14 = 0x808E0F0u;
L_808E0EE: cyc -= 2; { u32 t = r14 + 304; r14 = 0x808E0F1u; pc = t & ~1u; goto out; }
L_808E0F0: cyc -= 2; CMP(r0, 0x0u);
L_808E0F2: cyc -= 2; if (!fz) goto L_808E110;
L_808E0F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808E0F6: cyc -= 2; SUBS(r1, 0u, r1);
L_808E0F8: cyc -= 2; w8(r4 + 11, r1);
L_808E0FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E0FC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808E0FE: cyc -= 2; w16(r0 + 0, r1);
L_808E100: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808E102: cyc -= 2; w16(r0 + 0, r1);
L_808E104: cyc -= 2; r1 = rd8(r4 + 24);
L_808E106: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E108: cyc -= 2; SUBS(r0, 0u, r0);
L_808E10A: cyc -= 2; r0 &= r1; NZ(r0);
L_808E10C: cyc -= 2; w8(r4 + 24, r0);
L_808E10E: cyc -= 2; { pc = 0x808E21Eu; goto out; }
L_808E110: cyc -= 2; r0 = 0x2019EE0u;
L_808E112: cyc -= 2; r1 = rd8(r0 + 6);
L_808E114: cyc -= 2; r0 = rd8(r4 + 11);
L_808E116: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808E118: cyc -= 2; ADDS(r6, r6, 0x68u);
L_808E11A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808E11C: cyc -= 2; ADDS(r5, r5, 0x70u);
L_808E11E: cyc -= 2; CMP(r0, r1);
L_808E120: cyc -= 2; if (fz) goto L_808E164;
L_808E122: cyc -= 2; w8(r4 + 11, r1);
L_808E124: cyc -= 2; r0 = 0x14u; NZ(r0);
L_808E126: cyc -= 2; r14 = 0x807C12Au;
L_808E128: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x808E12Bu; pc = t & ~1u; goto out; }
L_808E12A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808E12C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808E12E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808E130: cyc -= 2; CMP(r0, 0x0u);
L_808E132: cyc -= 2; if (!fz) goto L_808E13A;
L_808E134: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E136: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808E138: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808E13A: cyc -= 2; w16(r6 + 0, r1);
L_808E13C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E13E: cyc -= 2; w8(r5 + 0, r0);
L_808E140: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E142: cyc -= 2; w8(r4 + 20, r0);
L_808E144: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E146: cyc -= 2; r14 = 0x807914Au;
L_808E148: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x808E14Bu; pc = t & ~1u; goto out; }
L_808E14A: cyc -= 2; r1 = 0x81329B4u;
L_808E14C: cyc -= 2; SUBS(r0, r0, 0x16u);
L_808E14E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808E150: cyc -= 2; ADDS(r0, r0, r1);
L_808E152: cyc -= 2; r0 = ldr32(r0 + 0);
L_808E154: cyc -= 2; r1 = 0xFFFFFFu;
L_808E156: cyc -= 2; r0 &= r1; NZ(r0);
L_808E158: cyc -= 2; r1 = 0x85A23D0u;
L_808E15A: cyc -= 2; ADDS(r0, r0, r1);
L_808E15C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_808E15E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808E160: cyc -= 2; r14 = 0x801D164u;
L_808E162: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x808E165u; pc = t & ~1u; goto out; }
L_808E164: cyc -= 2; r0 = 0x2032EC0u;
L_808E166: cyc -= 2; r2 = rd8(r0 + 2);
L_808E168: cyc -= 2; CMP(r2, 0x0u);
L_808E16A: cyc -= 2; if (!fz) { pc = 0x808E1D4u; goto out; }
L_808E16C: cyc -= 2; r3 = 0x3000FF0u;
L_808E16E: cyc -= 2; r1 = ldr16(r3 + 0);
L_808E170: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E172: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808E174: cyc -= 2; r0 &= r1; NZ(r0);
L_808E176: cyc -= 2; CMP(r0, 0x0u);
L_808E178: cyc -= 2; if (fz) { pc = 0x808E1D4u; goto out; }
L_808E17A: cyc -= 2; r1 = ldr16(r3 + 2);
L_808E17C: cyc -= 2; CMP(r1, 0x20u);
L_808E17E: cyc -= 2; if (fz) { pc = 0x808E1C2u; goto out; }
L_808E180: cyc -= 2; CMP(r1, 0x20u);
L_808E182: cyc -= 2; if (!fz && fn == fv) { pc = 0x808E1A8u; goto out; }
L_808E184: cyc -= 2; CMP(r1, 0x2u);
L_808E186: cyc -= 2; if (fz) { pc = 0x808E1C8u; goto out; }
L_808E188: cyc -= 2; CMP(r1, 0x10u);
L_808E18A: cyc -= 2; if (fz) { pc = 0x808E1B6u; goto out; }
L_808E18C: cyc -= 2; { pc = 0x808E1D4u; goto out; }
    pc = 0x808E18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7654(void)
{
    REGS();
    switch (pc) {
    case 0x808E1A8u: goto L_808E1A8;
    case 0x808E1AAu: goto L_808E1AA;
    case 0x808E1ACu: goto L_808E1AC;
    case 0x808E1AEu: goto L_808E1AE;
    case 0x808E1B0u: goto L_808E1B0;
    case 0x808E1B2u: goto L_808E1B2;
    case 0x808E1B4u: goto L_808E1B4;
    case 0x808E1B6u: goto L_808E1B6;
    case 0x808E1B8u: goto L_808E1B8;
    case 0x808E1BAu: goto L_808E1BA;
    case 0x808E1BCu: goto L_808E1BC;
    case 0x808E1BEu: goto L_808E1BE;
    case 0x808E1C0u: goto L_808E1C0;
    case 0x808E1C2u: goto L_808E1C2;
    case 0x808E1C4u: goto L_808E1C4;
    case 0x808E1C6u: goto L_808E1C6;
    case 0x808E1C8u: goto L_808E1C8;
    case 0x808E1CAu: goto L_808E1CA;
    case 0x808E1CCu: goto L_808E1CC;
    case 0x808E1CEu: goto L_808E1CE;
    case 0x808E1D0u: goto L_808E1D0;
    case 0x808E1D2u: goto L_808E1D2;
    case 0x808E1D4u: goto L_808E1D4;
    case 0x808E1D6u: goto L_808E1D6;
    case 0x808E1D8u: goto L_808E1D8;
    case 0x808E1DAu: goto L_808E1DA;
    case 0x808E1DCu: goto L_808E1DC;
    case 0x808E1DEu: goto L_808E1DE;
    case 0x808E1E0u: goto L_808E1E0;
    case 0x808E1E2u: goto L_808E1E2;
    case 0x808E1E4u: goto L_808E1E4;
    case 0x808E1E6u: goto L_808E1E6;
    case 0x808E1E8u: goto L_808E1E8;
    case 0x808E1EAu: goto L_808E1EA;
    case 0x808E1ECu: goto L_808E1EC;
    case 0x808E1EEu: goto L_808E1EE;
    case 0x808E1F0u: goto L_808E1F0;
    case 0x808E1F2u: goto L_808E1F2;
    case 0x808E1F4u: goto L_808E1F4;
    case 0x808E1F6u: goto L_808E1F6;
    case 0x808E1F8u: goto L_808E1F8;
    case 0x808E1FAu: goto L_808E1FA;
    case 0x808E1FCu: goto L_808E1FC;
    case 0x808E1FEu: goto L_808E1FE;
    case 0x808E200u: goto L_808E200;
    case 0x808E202u: goto L_808E202;
    case 0x808E204u: goto L_808E204;
    case 0x808E206u: goto L_808E206;
    case 0x808E208u: goto L_808E208;
    case 0x808E20Au: goto L_808E20A;
    case 0x808E20Cu: goto L_808E20C;
    case 0x808E20Eu: goto L_808E20E;
    case 0x808E210u: goto L_808E210;
    case 0x808E212u: goto L_808E212;
    case 0x808E214u: goto L_808E214;
    case 0x808E216u: goto L_808E216;
    case 0x808E218u: goto L_808E218;
    case 0x808E21Au: goto L_808E21A;
    case 0x808E21Cu: goto L_808E21C;
    case 0x808E21Eu: goto L_808E21E;
    default: goto bad;
    }
L_808E1A8: cyc -= 2; CMP(r1, 0x40u);
L_808E1AA: cyc -= 2; if (fz) goto L_808E1B2;
L_808E1AC: cyc -= 2; CMP(r1, 0x80u);
L_808E1AE: cyc -= 2; if (fz) goto L_808E1BC;
L_808E1B0: cyc -= 2; goto L_808E1D4;
L_808E1B2: cyc -= 2; w8(r4 + 20, r2);
L_808E1B4: cyc -= 2; goto L_808E1D4;
L_808E1B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E1B8: cyc -= 2; w8(r4 + 20, r0);
L_808E1BA: cyc -= 2; goto L_808E1D4;
L_808E1BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E1BE: cyc -= 2; w8(r4 + 20, r0);
L_808E1C0: cyc -= 2; goto L_808E1D4;
L_808E1C2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808E1C4: cyc -= 2; w8(r4 + 20, r0);
L_808E1C6: cyc -= 2; goto L_808E1D4;
L_808E1C8: cyc -= 2; r0 = rd8(r5 + 0);
L_808E1CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808E1CC: cyc -= 2; CMP(r0, 0x0u);
L_808E1CE: cyc -= 2; if (!fz) goto L_808E1D2;
L_808E1D0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E1D2: cyc -= 2; w8(r5 + 0, r1);
L_808E1D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808E1D6: cyc -= 2; r0 = rd8(r4 + 20);
L_808E1D8: cyc -= 2; CMP(r0, 0x3u);
L_808E1DA: cyc -= 2; if (!fz) goto L_808E1DE;
L_808E1DC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808E1DE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808E1E0: cyc -= 2; r1 = rd8(r4 + 24);
L_808E1E2: cyc -= 2; r0 = 0x41u; NZ(r0);
L_808E1E4: cyc -= 2; SUBS(r0, 0u, r0);
L_808E1E6: cyc -= 2; r0 &= r1; NZ(r0);
L_808E1E8: cyc -= 2; r0 |= r2; NZ(r0);
L_808E1EA: cyc -= 2; w8(r4 + 24, r0);
L_808E1EC: cyc -= 2; r0 = ldr16(r6 + 0);
L_808E1EE: cyc -= 2; r1 = rd8(r5 + 0);
L_808E1F0: cyc -= 2; ADDS(r0, r0, r1);
L_808E1F2: cyc -= 2; r2 = rd8(r4 + 20);
L_808E1F4: cyc -= 2; ADDS(r1, r0, r2);
L_808E1F6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808E1F8: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_808E1FA: cyc -= 2; r0 = ldr16(r2 + 0);
L_808E1FC: cyc -= 2; CMP(r0, r1);
L_808E1FE: cyc -= 2; if (fz) goto L_808E210;
L_808E200: cyc -= 2; w16(r2 + 0, r1);
L_808E202: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_808E204: cyc -= 2; w16(r4 + 18, r0);
L_808E206: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_808E208: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_808E20A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E20C: cyc -= 2; r14 = 0x8004210u;
L_808E20E: cyc -= 2; { u32 t = r14 + 308; r14 = 0x808E211u; pc = t & ~1u; goto out; }
L_808E210: cyc -= 2; r0 = rd8(r4 + 24);
L_808E212: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E214: cyc -= 2; SUBS(r1, 0u, r1);
L_808E216: cyc -= 2; r1 &= r0; NZ(r1);
L_808E218: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E21A: cyc -= 2; r1 |= r0; NZ(r1);
L_808E21C: cyc -= 2; w8(r4 + 24, r1);
L_808E21E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7655(void)
{
    REGS();
    switch (pc) {
    case 0x808E220u: goto L_808E220;
    case 0x808E222u: goto L_808E222;
    case 0x808E224u: goto L_808E224;
    case 0x808E226u: goto L_808E226;
    case 0x808E228u: goto L_808E228;
    case 0x808E22Au: goto L_808E22A;
    case 0x808E22Cu: goto L_808E22C;
    case 0x808E22Eu: goto L_808E22E;
    case 0x808E230u: goto L_808E230;
    case 0x808E232u: goto L_808E232;
    case 0x808E234u: goto L_808E234;
    case 0x808E236u: goto L_808E236;
    case 0x808E238u: goto L_808E238;
    case 0x808E23Au: goto L_808E23A;
    case 0x808E23Cu: goto L_808E23C;
    case 0x808E23Eu: goto L_808E23E;
    case 0x808E240u: goto L_808E240;
    case 0x808E242u: goto L_808E242;
    case 0x808E244u: goto L_808E244;
    case 0x808E246u: goto L_808E246;
    case 0x808E248u: goto L_808E248;
    case 0x808E24Au: goto L_808E24A;
    case 0x808E24Cu: goto L_808E24C;
    case 0x808E24Eu: goto L_808E24E;
    default: goto bad;
    }
L_808E220: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E222: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808E224: cyc -= 2; r0 = 0x2032EC0u;
L_808E226: cyc -= 2; r0 = rd8(r0 + 2);
L_808E228: cyc -= 2; CMP(r0, 0x0u);
L_808E22A: cyc -= 2; if (fz) goto L_808E238;
L_808E22C: cyc -= 2; CMP(r0, 0x0u);
L_808E22E: cyc -= 2; if (fn != fv) goto L_808E24C;
L_808E230: cyc -= 2; CMP(r0, 0x7u);
L_808E232: cyc -= 2; if (!fz && fn == fv) goto L_808E24C;
L_808E234: cyc -= 2; CMP(r0, 0x4u);
L_808E236: cyc -= 2; if (fn != fv) goto L_808E24C;
L_808E238: cyc -= 2; r0 = 0x2019EE0u;
L_808E23A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808E23C: cyc -= 2; ADDS(r1, r1, 0x8u);
L_808E23E: cyc -= 2; r0 = rd8(r0 + 6);
L_808E240: cyc -= 2; ADDS(r1, r1, r0);
L_808E242: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808E244: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808E246: cyc -= 2; CMP(r0, 0x1u);
L_808E248: cyc -= 2; if (!fz) goto L_808E24C;
L_808E24A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808E24C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808E24E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7656(void)
{
    REGS();
    switch (pc) {
    case 0x808E258u: goto L_808E258;
    case 0x808E25Au: goto L_808E25A;
    case 0x808E25Cu: goto L_808E25C;
    case 0x808E25Eu: goto L_808E25E;
    case 0x808E260u: goto L_808E260;
    case 0x808E262u: goto L_808E262;
    case 0x808E264u: goto L_808E264;
    case 0x808E266u: goto L_808E266;
    case 0x808E268u: goto L_808E268;
    case 0x808E26Au: goto L_808E26A;
    case 0x808E26Cu: goto L_808E26C;
    case 0x808E26Eu: goto L_808E26E;
    case 0x808E270u: goto L_808E270;
    case 0x808E272u: goto L_808E272;
    case 0x808E274u: goto L_808E274;
    case 0x808E276u: goto L_808E276;
    case 0x808E278u: goto L_808E278;
    case 0x808E27Au: goto L_808E27A;
    case 0x808E27Cu: goto L_808E27C;
    case 0x808E27Eu: goto L_808E27E;
    case 0x808E280u: goto L_808E280;
    case 0x808E282u: goto L_808E282;
    default: goto bad;
    }
L_808E258: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808E25A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808E25C: cyc -= 2; r0 = rd8(r5 + 12);
L_808E25E: cyc -= 2; CMP(r0, 0x0u);
L_808E260: cyc -= 2; if (!fz) goto L_808E278;
L_808E262: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E264: cyc -= 2; w8(r5 + 12, r0);
L_808E266: cyc -= 2; r0 = 0x141u;
L_808E268: cyc -= 2; w16(r5 + 18, r0);
L_808E26A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808E26C: cyc -= 2; w8(r5 + 11, r0);
L_808E26E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808E270: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808E272: cyc -= 2; r2 = 0x3u; NZ(r2);
L_808E274: cyc -= 2; r14 = 0x80AD278u;
L_808E276: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x808E279u; pc = t & ~1u; goto out; }
L_808E278: cyc -= 2; r14 = 0x808D27Cu;
L_808E27A: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x808E27Du; pc = t & ~1u; goto out; }
L_808E27C: cyc -= 2; CMP(r0, 0x0u);
L_808E27E: cyc -= 2; if (fz) { pc = 0x808E2BAu; goto out; }
L_808E280: cyc -= 2; r4 = 0x6u; NZ(r4);
L_808E282: cyc -= 2; { pc = 0x808E28Eu; goto out; }
    pc = 0x808E284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7657(void)
{
    REGS();
    switch (pc) {
    case 0x808E288u: goto L_808E288;
    case 0x808E28Au: goto L_808E28A;
    case 0x808E28Cu: goto L_808E28C;
    case 0x808E28Eu: goto L_808E28E;
    case 0x808E290u: goto L_808E290;
    case 0x808E292u: goto L_808E292;
    case 0x808E294u: goto L_808E294;
    case 0x808E296u: goto L_808E296;
    case 0x808E298u: goto L_808E298;
    case 0x808E29Au: goto L_808E29A;
    case 0x808E29Cu: goto L_808E29C;
    case 0x808E29Eu: goto L_808E29E;
    case 0x808E2A0u: goto L_808E2A0;
    case 0x808E2A2u: goto L_808E2A2;
    case 0x808E2A4u: goto L_808E2A4;
    case 0x808E2A6u: goto L_808E2A6;
    case 0x808E2A8u: goto L_808E2A8;
    case 0x808E2AAu: goto L_808E2AA;
    case 0x808E2ACu: goto L_808E2AC;
    case 0x808E2AEu: goto L_808E2AE;
    case 0x808E2B0u: goto L_808E2B0;
    case 0x808E2B2u: goto L_808E2B2;
    case 0x808E2B4u: goto L_808E2B4;
    case 0x808E2B6u: goto L_808E2B6;
    case 0x808E2B8u: goto L_808E2B8;
    case 0x808E2BAu: goto L_808E2BA;
    case 0x808E2BCu: goto L_808E2BC;
    case 0x808E2BEu: goto L_808E2BE;
    case 0x808E2C0u: goto L_808E2C0;
    case 0x808E2C2u: goto L_808E2C2;
    case 0x808E2C4u: goto L_808E2C4;
    default: goto bad;
    }
L_808E288: cyc -= 2; SUBS(r4, r4, 0x1u);
L_808E28A: cyc -= 2; CMP(r4, 0x0u);
L_808E28C: cyc -= 2; if (fz) goto L_808E2BA;
L_808E28E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E290: cyc -= 2; r14 = 0x807C294u;
L_808E292: cyc -= 2; { u32 t = r14 + 532; r14 = 0x808E295u; pc = t & ~1u; goto out; }
L_808E294: cyc -= 2; CMP(r0, 0x0u);
L_808E296: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x808E288u; goto out; } goto L_808E288; }
L_808E298: cyc -= 2; CMP(r4, 0x0u);
L_808E29A: cyc -= 2; if (fz) goto L_808E2BA;
L_808E29C: cyc -= 2; r0 = rd8(r5 + 11);
L_808E29E: cyc -= 2; CMP(r0, r4);
L_808E2A0: cyc -= 2; if (fz) goto L_808E2AA;
L_808E2A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808E2A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808E2A6: cyc -= 2; r14 = 0x80042AAu;
L_808E2A8: cyc -= 2; { u32 t = r14 + 154; r14 = 0x808E2ABu; pc = t & ~1u; goto out; }
L_808E2AA: cyc -= 2; r0 = rd8(r5 + 24);
L_808E2AC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E2AE: cyc -= 2; SUBS(r1, 0u, r1);
L_808E2B0: cyc -= 2; r1 &= r0; NZ(r1);
L_808E2B2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E2B4: cyc -= 2; r1 |= r0; NZ(r1);
L_808E2B6: cyc -= 2; w8(r5 + 24, r1);
L_808E2B8: cyc -= 2; goto L_808E2C4;
L_808E2BA: cyc -= 2; r1 = rd8(r5 + 24);
L_808E2BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E2BE: cyc -= 2; SUBS(r0, 0u, r0);
L_808E2C0: cyc -= 2; r0 &= r1; NZ(r0);
L_808E2C2: cyc -= 2; w8(r5 + 24, r0);
L_808E2C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7658(void)
{
    REGS();
    switch (pc) {
    case 0x808E2C8u: goto L_808E2C8;
    case 0x808E2CAu: goto L_808E2CA;
    case 0x808E2CCu: goto L_808E2CC;
    case 0x808E2CEu: goto L_808E2CE;
    case 0x808E2D0u: goto L_808E2D0;
    case 0x808E2D2u: goto L_808E2D2;
    case 0x808E2D4u: goto L_808E2D4;
    case 0x808E2D6u: goto L_808E2D6;
    case 0x808E2D8u: goto L_808E2D8;
    case 0x808E2DAu: goto L_808E2DA;
    case 0x808E2DCu: goto L_808E2DC;
    case 0x808E2DEu: goto L_808E2DE;
    case 0x808E2E0u: goto L_808E2E0;
    case 0x808E2E2u: goto L_808E2E2;
    case 0x808E2E4u: goto L_808E2E4;
    case 0x808E2E6u: goto L_808E2E6;
    case 0x808E2E8u: goto L_808E2E8;
    case 0x808E2EAu: goto L_808E2EA;
    default: goto bad;
    }
L_808E2C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E2CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E2CC: cyc -= 2; r14 = 0x808D2D0u;
L_808E2CE: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x808E2D1u; pc = t & ~1u; goto out; }
L_808E2D0: cyc -= 2; CMP(r0, 0x0u);
L_808E2D2: cyc -= 2; if (fz) { pc = 0x808E2F0u; goto out; }
L_808E2D4: cyc -= 2; r0 = 0x2002A40u;
L_808E2D6: cyc -= 2; r0 = rd8(r0 + 6);
L_808E2D8: cyc -= 2; CMP(r0, 0x0u);
L_808E2DA: cyc -= 2; if (fz) { pc = 0x808E2F0u; goto out; }
L_808E2DC: cyc -= 2; r0 = rd8(r4 + 24);
L_808E2DE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E2E0: cyc -= 2; SUBS(r1, 0u, r1);
L_808E2E2: cyc -= 2; r1 &= r0; NZ(r1);
L_808E2E4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E2E6: cyc -= 2; r1 |= r0; NZ(r1);
L_808E2E8: cyc -= 2; w8(r4 + 24, r1);
L_808E2EA: cyc -= 2; { pc = 0x808E2FAu; goto out; }
    pc = 0x808E2ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7659(void)
{
    REGS();
    switch (pc) {
    case 0x808E2F0u: goto L_808E2F0;
    case 0x808E2F2u: goto L_808E2F2;
    case 0x808E2F4u: goto L_808E2F4;
    case 0x808E2F6u: goto L_808E2F6;
    case 0x808E2F8u: goto L_808E2F8;
    case 0x808E2FAu: goto L_808E2FA;
    case 0x808E2FCu: goto L_808E2FC;
    case 0x808E2FEu: goto L_808E2FE;
    case 0x808E300u: goto L_808E300;
    case 0x808E302u: goto L_808E302;
    case 0x808E304u: goto L_808E304;
    case 0x808E306u: goto L_808E306;
    case 0x808E308u: goto L_808E308;
    case 0x808E30Au: goto L_808E30A;
    case 0x808E30Cu: goto L_808E30C;
    case 0x808E30Eu: goto L_808E30E;
    case 0x808E310u: goto L_808E310;
    case 0x808E312u: goto L_808E312;
    case 0x808E314u: goto L_808E314;
    case 0x808E316u: goto L_808E316;
    case 0x808E318u: goto L_808E318;
    case 0x808E31Au: goto L_808E31A;
    case 0x808E31Cu: goto L_808E31C;
    case 0x808E31Eu: goto L_808E31E;
    case 0x808E320u: goto L_808E320;
    case 0x808E322u: goto L_808E322;
    case 0x808E324u: goto L_808E324;
    case 0x808E326u: goto L_808E326;
    case 0x808E328u: goto L_808E328;
    case 0x808E32Au: goto L_808E32A;
    case 0x808E32Cu: goto L_808E32C;
    case 0x808E32Eu: goto L_808E32E;
    case 0x808E330u: goto L_808E330;
    case 0x808E332u: goto L_808E332;
    case 0x808E334u: goto L_808E334;
    case 0x808E336u: goto L_808E336;
    case 0x808E338u: goto L_808E338;
    default: goto bad;
    }
L_808E2F0: cyc -= 2; r1 = rd8(r4 + 24);
L_808E2F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E2F4: cyc -= 2; SUBS(r0, 0u, r0);
L_808E2F6: cyc -= 2; r0 &= r1; NZ(r0);
L_808E2F8: cyc -= 2; w8(r4 + 24, r0);
L_808E2FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808E2FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E2FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E300: cyc -= 2; r0 = rd8(r4 + 10);
L_808E302: cyc -= 2; CMP(r0, 0x3u);
L_808E304: cyc -= 2; if (!fz) goto L_808E32A;
L_808E306: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E308: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_808E30A: cyc -= 2; r0 = rd8(r0 + 7);
L_808E30C: cyc -= 2; CMP(r0, 0x1u);
L_808E30E: cyc -= 2; if (!fc || fz) goto L_808E320;
L_808E310: cyc -= 2; r0 = rd8(r4 + 24);
L_808E312: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E314: cyc -= 2; SUBS(r1, 0u, r1);
L_808E316: cyc -= 2; r1 &= r0; NZ(r1);
L_808E318: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E31A: cyc -= 2; r1 |= r0; NZ(r1);
L_808E31C: cyc -= 2; w8(r4 + 24, r1);
L_808E31E: cyc -= 2; goto L_808E32A;
L_808E320: cyc -= 2; r1 = rd8(r4 + 24);
L_808E322: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E324: cyc -= 2; SUBS(r0, 0u, r0);
L_808E326: cyc -= 2; r0 &= r1; NZ(r0);
L_808E328: cyc -= 2; w8(r4 + 24, r0);
L_808E32A: cyc -= 2; r2 = 0x2019EE0u;
L_808E32C: cyc -= 2; r1 = rd8(r4 + 10);
L_808E32E: cyc -= 2; r0 = rd8(r2 + 6);
L_808E330: cyc -= 2; CMP(r1, r0);
L_808E332: cyc -= 2; if (!fz) { pc = 0x808E340u; goto out; }
L_808E334: cyc -= 2; r3 = 0xCu; NZ(r3);
L_808E336: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808E338: cyc -= 2; { pc = 0x808E35Cu; goto out; }
    pc = 0x808E33Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7660(void)
{
    REGS();
    switch (pc) {
    case 0x808E340u: goto L_808E340;
    case 0x808E342u: goto L_808E342;
    case 0x808E344u: goto L_808E344;
    case 0x808E346u: goto L_808E346;
    case 0x808E348u: goto L_808E348;
    case 0x808E34Au: goto L_808E34A;
    case 0x808E34Cu: goto L_808E34C;
    case 0x808E34Eu: goto L_808E34E;
    case 0x808E350u: goto L_808E350;
    default: goto bad;
    }
L_808E340: cyc -= 2; r0 = 0x2032EC0u;
L_808E342: cyc -= 2; r0 = rd8(r0 + 2);
L_808E344: cyc -= 2; CMP(r0, 0x5u);
L_808E346: cyc -= 2; if (!fz) { pc = 0x808E358u; goto out; }
L_808E348: cyc -= 2; r2 = rd8(r2 + 7);
L_808E34A: cyc -= 2; CMP(r1, r2);
L_808E34C: cyc -= 2; if (!fz) { pc = 0x808E358u; goto out; }
L_808E34E: cyc -= 2; r3 = 0xDu; NZ(r3);
L_808E350: cyc -= 2; { pc = 0x808E35Au; goto out; }
    pc = 0x808E352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7661(void)
{
    REGS();
    switch (pc) {
    case 0x808E358u: goto L_808E358;
    case 0x808E35Au: goto L_808E35A;
    case 0x808E35Cu: goto L_808E35C;
    case 0x808E35Eu: goto L_808E35E;
    case 0x808E360u: goto L_808E360;
    case 0x808E362u: goto L_808E362;
    case 0x808E364u: goto L_808E364;
    case 0x808E366u: goto L_808E366;
    case 0x808E368u: goto L_808E368;
    case 0x808E36Au: goto L_808E36A;
    case 0x808E36Cu: goto L_808E36C;
    case 0x808E36Eu: goto L_808E36E;
    case 0x808E370u: goto L_808E370;
    case 0x808E372u: goto L_808E372;
    case 0x808E374u: goto L_808E374;
    case 0x808E376u: goto L_808E376;
    case 0x808E378u: goto L_808E378;
    case 0x808E37Au: goto L_808E37A;
    case 0x808E37Cu: goto L_808E37C;
    case 0x808E37Eu: goto L_808E37E;
    case 0x808E380u: goto L_808E380;
    case 0x808E382u: goto L_808E382;
    case 0x808E384u: goto L_808E384;
    case 0x808E386u: goto L_808E386;
    case 0x808E388u: goto L_808E388;
    default: goto bad;
    }
L_808E358: cyc -= 2; r3 = 0xEu; NZ(r3);
L_808E35A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808E35C: cyc -= 2; r1 = rd8(r4 + 26);
L_808E35E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808E360: cyc -= 2; SUBS(r0, 0u, r0);
L_808E362: cyc -= 2; r0 &= r1; NZ(r0);
L_808E364: cyc -= 2; r0 |= r3; NZ(r0);
L_808E366: cyc -= 2; w8(r4 + 26, r0);
L_808E368: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808E36A: cyc -= 2; r1 = rd8(r4 + 25);
L_808E36C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808E36E: cyc -= 2; r0 &= r1; NZ(r0);
L_808E370: cyc -= 2; r0 |= r2; NZ(r0);
L_808E372: cyc -= 2; w8(r4 + 25, r0);
L_808E374: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E376: cyc -= 2; r14 = 0x808E37Au;
L_808E378: cyc -= 2; { u32 t = r14 + 22; r14 = 0x808E37Bu; pc = t & ~1u; goto out; }
L_808E37A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E37C: cyc -= 2; r14 = 0x808E380u;
L_808E37E: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x808E381u; pc = t & ~1u; goto out; }
L_808E380: cyc -= 2; r2 = 0x2019EE0u;
L_808E382: cyc -= 2; r1 = rd8(r2 + 0);
L_808E384: cyc -= 2; r0 |= r1; NZ(r0);
L_808E386: cyc -= 2; w8(r2 + 0, r0);
L_808E388: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E38Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7662(void)
{
    REGS();
    switch (pc) {
    case 0x808E390u: goto L_808E390;
    case 0x808E392u: goto L_808E392;
    case 0x808E394u: goto L_808E394;
    case 0x808E396u: goto L_808E396;
    case 0x808E398u: goto L_808E398;
    case 0x808E39Au: goto L_808E39A;
    case 0x808E39Cu: goto L_808E39C;
    case 0x808E39Eu: goto L_808E39E;
    case 0x808E3A0u: goto L_808E3A0;
    case 0x808E3A2u: goto L_808E3A2;
    case 0x808E3A4u: goto L_808E3A4;
    case 0x808E3A6u: goto L_808E3A6;
    case 0x808E3A8u: goto L_808E3A8;
    case 0x808E3AAu: goto L_808E3AA;
    case 0x808E3ACu: goto L_808E3AC;
    case 0x808E3AEu: goto L_808E3AE;
    case 0x808E3B0u: goto L_808E3B0;
    case 0x808E3B2u: goto L_808E3B2;
    case 0x808E3B4u: goto L_808E3B4;
    case 0x808E3B6u: goto L_808E3B6;
    case 0x808E3B8u: goto L_808E3B8;
    case 0x808E3BAu: goto L_808E3BA;
    case 0x808E3BCu: goto L_808E3BC;
    default: goto bad;
    }
L_808E390: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808E392: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808E394: cyc -= 2; r4 = 0x48u; NZ(r4);
L_808E396: cyc -= 2; SUBS(r4, 0u, r4);
L_808E398: cyc -= 2; r1 = rd8(r5 + 10);
L_808E39A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_808E39C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808E39E: cyc -= 2; ADDS(r2, r2, 0x28u);
L_808E3A0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808E3A2: cyc -= 2; r0 = 0x2019EE0u;
L_808E3A4: cyc -= 2; r0 = rd8(r0 + 6);
L_808E3A6: cyc -= 2; CMP(r0, r1);
L_808E3A8: cyc -= 2; if (!fz) goto L_808E3AC;
L_808E3AA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_808E3AC: cyc -= 2; r0 = 0x2032EC0u;
L_808E3AE: cyc -= 2; r0 = rd8(r0 + 2);
L_808E3B0: cyc -= 2; CMP(r0, 0x7u);
L_808E3B2: cyc -= 2; if (fc && !fz) { pc = 0x808E434u; goto out; }
L_808E3B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808E3B6: cyc -= 2; r1 = 0x808E3CCu;
L_808E3B8: cyc -= 2; ADDS(r0, r0, r1);
L_808E3BA: cyc -= 2; r0 = ldr32(r0 + 0);
L_808E3BC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808E3BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7663(void)
{
    REGS();
    switch (pc) {
    case 0x808E3ECu: goto L_808E3EC;
    case 0x808E3EEu: goto L_808E3EE;
    case 0x808E3F0u: goto L_808E3F0;
    case 0x808E3F2u: goto L_808E3F2;
    case 0x808E3F4u: goto L_808E3F4;
    case 0x808E3F6u: goto L_808E3F6;
    case 0x808E3F8u: goto L_808E3F8;
    case 0x808E3FAu: goto L_808E3FA;
    case 0x808E3FCu: goto L_808E3FC;
    case 0x808E3FEu: goto L_808E3FE;
    case 0x808E400u: goto L_808E400;
    case 0x808E402u: goto L_808E402;
    case 0x808E404u: goto L_808E404;
    case 0x808E406u: goto L_808E406;
    case 0x808E408u: goto L_808E408;
    case 0x808E40Au: goto L_808E40A;
    case 0x808E40Cu: goto L_808E40C;
    case 0x808E40Eu: goto L_808E40E;
    default: goto bad;
    }
L_808E3EC: cyc -= 2; r4 = 0x18u; NZ(r4);
L_808E3EE: cyc -= 2; { pc = 0x808E43Cu; goto out; }
L_808E3F0: cyc -= 2; CMP(r3, 0x0u);
L_808E3F2: cyc -= 2; if (fz) { pc = 0x808E43Cu; goto out; }
L_808E3F4: cyc -= 2; r4 = 0x2Au; NZ(r4);
L_808E3F6: cyc -= 2; r2 = 0x38u; NZ(r2);
L_808E3F8: cyc -= 2; { pc = 0x808E43Cu; goto out; }
L_808E3FA: cyc -= 2; r3 = 0x2000080u;
L_808E3FC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E3FE: cyc -= 2; ADDS(r0, r0, 0x10u);
L_808E400: cyc -= 2; r1 = rd8(r5 + 10);
L_808E402: cyc -= 2; ADDS(r0, r0, r1);
L_808E404: cyc -= 2; r1 = rd8(r0 + 0);
L_808E406: cyc -= 2; CMP(r1, 0x0u);
L_808E408: cyc -= 2; if (!fz) { pc = 0x808E414u; goto out; }
L_808E40A: cyc -= 2; r4 = 0x2Au; NZ(r4);
L_808E40C: cyc -= 2; r2 = 0x28u; NZ(r2);
L_808E40E: cyc -= 2; { pc = 0x808E43Cu; goto out; }
    pc = 0x808E410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7664(void)
{
    REGS();
    switch (pc) {
    case 0x808E414u: goto L_808E414;
    case 0x808E416u: goto L_808E416;
    case 0x808E418u: goto L_808E418;
    case 0x808E41Au: goto L_808E41A;
    case 0x808E41Cu: goto L_808E41C;
    case 0x808E41Eu: goto L_808E41E;
    case 0x808E420u: goto L_808E420;
    case 0x808E422u: goto L_808E422;
    case 0x808E424u: goto L_808E424;
    case 0x808E426u: goto L_808E426;
    case 0x808E428u: goto L_808E428;
    case 0x808E42Au: goto L_808E42A;
    case 0x808E42Cu: goto L_808E42C;
    case 0x808E42Eu: goto L_808E42E;
    case 0x808E430u: goto L_808E430;
    case 0x808E432u: goto L_808E432;
    case 0x808E434u: goto L_808E434;
    case 0x808E436u: goto L_808E436;
    case 0x808E438u: goto L_808E438;
    case 0x808E43Au: goto L_808E43A;
    case 0x808E43Cu: goto L_808E43C;
    case 0x808E43Eu: goto L_808E43E;
    case 0x808E440u: goto L_808E440;
    case 0x808E442u: goto L_808E442;
    case 0x808E444u: goto L_808E444;
    case 0x808E446u: goto L_808E446;
    default: goto bad;
    }
L_808E414: cyc -= 2; CMP(r1, 0x0u);
L_808E416: cyc -= 2; if (fn != fv) goto L_808E43C;
L_808E418: cyc -= 2; CMP(r1, 0x2u);
L_808E41A: cyc -= 2; if (!fz && fn == fv) goto L_808E43C;
L_808E41C: cyc -= 2; r4 = 0x14u; NZ(r4);
L_808E41E: cyc -= 2; r2 = 0x90u; NZ(r2);
L_808E420: cyc -= 2; r0 = rd8(r3 + 22);
L_808E422: cyc -= 2; SUBS(r0, r0, r1);
L_808E424: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_808E426: cyc -= 2; SUBS(r2, r2, r0);
L_808E428: cyc -= 2; goto L_808E43C;
L_808E42A: cyc -= 2; CMP(r3, 0x0u);
L_808E42C: cyc -= 2; if (fz) goto L_808E43C;
L_808E42E: cyc -= 2; r4 = 0x1Au; NZ(r4);
L_808E430: cyc -= 2; r2 = 0x2Au; NZ(r2);
L_808E432: cyc -= 2; goto L_808E43C;
L_808E434: cyc -= 2; CMP(r3, 0x0u);
L_808E436: cyc -= 2; if (fz) goto L_808E43C;
L_808E438: cyc -= 2; r4 = 0x8u; NZ(r4);
L_808E43A: cyc -= 2; r2 = 0x23u; NZ(r2);
L_808E43C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808E43E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808E440: cyc -= 2; w16(r0 + 0, r4);
L_808E442: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808E444: cyc -= 2; w16(r0 + 0, r2);
L_808E446: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7665(void)
{
    REGS();
    switch (pc) {
    case 0x808E448u: goto L_808E448;
    case 0x808E44Au: goto L_808E44A;
    case 0x808E44Cu: goto L_808E44C;
    case 0x808E44Eu: goto L_808E44E;
    case 0x808E450u: goto L_808E450;
    case 0x808E452u: goto L_808E452;
    case 0x808E454u: goto L_808E454;
    case 0x808E456u: goto L_808E456;
    case 0x808E458u: goto L_808E458;
    case 0x808E45Au: goto L_808E45A;
    case 0x808E45Cu: goto L_808E45C;
    case 0x808E45Eu: goto L_808E45E;
    case 0x808E460u: goto L_808E460;
    case 0x808E462u: goto L_808E462;
    case 0x808E464u: goto L_808E464;
    case 0x808E466u: goto L_808E466;
    case 0x808E468u: goto L_808E468;
    case 0x808E46Au: goto L_808E46A;
    case 0x808E46Cu: goto L_808E46C;
    case 0x808E46Eu: goto L_808E46E;
    case 0x808E470u: goto L_808E470;
    case 0x808E472u: goto L_808E472;
    case 0x808E474u: goto L_808E474;
    case 0x808E476u: goto L_808E476;
    case 0x808E478u: goto L_808E478;
    case 0x808E47Au: goto L_808E47A;
    default: goto bad;
    }
L_808E448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E44A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E44C: cyc -= 2; r0 = 0x2019EE0u;
L_808E44E: cyc -= 2; r0 = rd8(r0 + 6);
L_808E450: cyc -= 2; r14 = 0x808E454u;
L_808E452: cyc -= 2; { u32 t = r14 + 256; r14 = 0x808E455u; pc = t & ~1u; goto out; }
L_808E454: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808E456: cyc -= 2; CMP(r3, 0x0u);
L_808E458: cyc -= 2; if (fz) { pc = 0x808E480u; goto out; }
L_808E45A: cyc -= 2; r0 = ldr32(r3 + 44);
L_808E45C: cyc -= 2; w32(r4 + 44, r0);
L_808E45E: cyc -= 2; r0 = ldr32(r3 + 48);
L_808E460: cyc -= 2; w32(r4 + 48, r0);
L_808E462: cyc -= 2; r1 = rd8(r3 + 25);
L_808E464: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808E466: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808E468: cyc -= 2; r2 = rd8(r4 + 25);
L_808E46A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808E46C: cyc -= 2; r0 &= r2; NZ(r0);
L_808E46E: cyc -= 2; r0 |= r1; NZ(r0);
L_808E470: cyc -= 2; w8(r4 + 25, r0);
L_808E472: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E474: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808E476: cyc -= 2; r14 = 0x806F47Au;
L_808E478: cyc -= 2; { u32 t = r14 + 158; r14 = 0x808E47Bu; pc = t & ~1u; goto out; }
L_808E47A: cyc -= 2; { pc = 0x808E488u; goto out; }
    pc = 0x808E47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7666(void)
{
    REGS();
    switch (pc) {
    case 0x808E480u: goto L_808E480;
    case 0x808E482u: goto L_808E482;
    case 0x808E484u: goto L_808E484;
    case 0x808E486u: goto L_808E486;
    case 0x808E488u: goto L_808E488;
    default: goto bad;
    }
L_808E480: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_808E482: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808E484: cyc -= 2; w16(r4 + 46, r0);
L_808E486: cyc -= 2; w16(r4 + 50, r0);
L_808E488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7667(void)
{
    REGS();
    switch (pc) {
    case 0x808E48Cu: goto L_808E48C;
    case 0x808E48Eu: goto L_808E48E;
    case 0x808E490u: goto L_808E490;
    case 0x808E492u: goto L_808E492;
    case 0x808E494u: goto L_808E494;
    case 0x808E496u: goto L_808E496;
    case 0x808E498u: goto L_808E498;
    case 0x808E49Au: goto L_808E49A;
    case 0x808E49Cu: goto L_808E49C;
    case 0x808E49Eu: goto L_808E49E;
    case 0x808E4A0u: goto L_808E4A0;
    case 0x808E4A2u: goto L_808E4A2;
    default: goto bad;
    }
L_808E48C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808E48E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808E490: cyc -= 2; r0 = 0x2032EC0u;
L_808E492: cyc -= 2; r0 = rd8(r0 + 2);
L_808E494: cyc -= 2; SUBS(r0, r0, 0x2u);
L_808E496: cyc -= 2; CMP(r0, 0x5u);
L_808E498: cyc -= 2; if (fc && !fz) { pc = 0x808E4F0u; goto out; }
L_808E49A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808E49C: cyc -= 2; r1 = 0x808E4ACu;
L_808E49E: cyc -= 2; ADDS(r0, r0, r1);
L_808E4A0: cyc -= 2; r0 = ldr32(r0 + 0);
L_808E4A2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808E4A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7668(void)
{
    REGS();
    switch (pc) {
    case 0x808E4C4u: goto L_808E4C4;
    case 0x808E4C6u: goto L_808E4C6;
    case 0x808E4C8u: goto L_808E4C8;
    case 0x808E4CAu: goto L_808E4CA;
    default: goto bad;
    }
L_808E4C4: cyc -= 2; r0 = 0x2000080u;
L_808E4C6: cyc -= 2; r0 = rd8(r0 + 1);
L_808E4C8: cyc -= 2; ADDS(r1, r0, 0x4u);
L_808E4CA: cyc -= 2; { pc = 0x808E4F2u; goto out; }
    pc = 0x808E4CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7669(void)
{
    REGS();
    switch (pc) {
    case 0x808E4D0u: goto L_808E4D0;
    case 0x808E4D2u: goto L_808E4D2;
    case 0x808E4D4u: goto L_808E4D4;
    case 0x808E4D6u: goto L_808E4D6;
    case 0x808E4D8u: goto L_808E4D8;
    case 0x808E4DAu: goto L_808E4DA;
    case 0x808E4DCu: goto L_808E4DC;
    case 0x808E4DEu: goto L_808E4DE;
    case 0x808E4E0u: goto L_808E4E0;
    default: goto bad;
    }
L_808E4D0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808E4D2: cyc -= 2; { pc = 0x808E4F2u; goto out; }
L_808E4D4: cyc -= 2; r0 = 0x2000080u;
L_808E4D6: cyc -= 2; r0 = rd8(r0 + 1);
L_808E4D8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808E4DA: cyc -= 2; CMP(r0, 0x0u);
L_808E4DC: cyc -= 2; if (!fz) { pc = 0x808E4F2u; goto out; }
L_808E4DE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808E4E0: cyc -= 2; { pc = 0x808E4F2u; goto out; }
    pc = 0x808E4E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7670(void)
{
    REGS();
    switch (pc) {
    case 0x808E4E8u: goto L_808E4E8;
    case 0x808E4EAu: goto L_808E4EA;
    case 0x808E4ECu: goto L_808E4EC;
    case 0x808E4EEu: goto L_808E4EE;
    case 0x808E4F0u: goto L_808E4F0;
    case 0x808E4F2u: goto L_808E4F2;
    case 0x808E4F4u: goto L_808E4F4;
    case 0x808E4F6u: goto L_808E4F6;
    case 0x808E4F8u: goto L_808E4F8;
    case 0x808E4FAu: goto L_808E4FA;
    case 0x808E4FCu: goto L_808E4FC;
    case 0x808E4FEu: goto L_808E4FE;
    case 0x808E500u: goto L_808E500;
    case 0x808E502u: goto L_808E502;
    case 0x808E504u: goto L_808E504;
    case 0x808E506u: goto L_808E506;
    case 0x808E508u: goto L_808E508;
    case 0x808E50Au: goto L_808E50A;
    case 0x808E50Cu: goto L_808E50C;
    case 0x808E50Eu: goto L_808E50E;
    case 0x808E510u: goto L_808E510;
    case 0x808E512u: goto L_808E512;
    case 0x808E514u: goto L_808E514;
    case 0x808E516u: goto L_808E516;
    case 0x808E518u: goto L_808E518;
    case 0x808E51Au: goto L_808E51A;
    case 0x808E51Cu: goto L_808E51C;
    case 0x808E51Eu: goto L_808E51E;
    case 0x808E520u: goto L_808E520;
    case 0x808E522u: goto L_808E522;
    case 0x808E524u: goto L_808E524;
    case 0x808E526u: goto L_808E526;
    case 0x808E528u: goto L_808E528;
    case 0x808E52Au: goto L_808E52A;
    case 0x808E52Cu: goto L_808E52C;
    case 0x808E52Eu: goto L_808E52E;
    case 0x808E530u: goto L_808E530;
    case 0x808E532u: goto L_808E532;
    case 0x808E534u: goto L_808E534;
    case 0x808E536u: goto L_808E536;
    case 0x808E538u: goto L_808E538;
    case 0x808E53Au: goto L_808E53A;
    case 0x808E53Cu: goto L_808E53C;
    case 0x808E53Eu: goto L_808E53E;
    case 0x808E540u: goto L_808E540;
    case 0x808E542u: goto L_808E542;
    case 0x808E544u: goto L_808E544;
    case 0x808E546u: goto L_808E546;
    case 0x808E548u: goto L_808E548;
    case 0x808E54Au: goto L_808E54A;
    case 0x808E54Cu: goto L_808E54C;
    case 0x808E54Eu: goto L_808E54E;
    default: goto bad;
    }
L_808E4E8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E4EA: cyc -= 2; goto L_808E4F2;
L_808E4EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808E4EE: cyc -= 2; goto L_808E4F2;
L_808E4F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808E4F2: cyc -= 2; r5 = 0xF0u; NZ(r5);
L_808E4F4: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_808E4F6: cyc -= 2; ADDS(r6, r5, 0x0u);
L_808E4F8: cyc -= 2; CMP(r1, 0x1u);
L_808E4FA: cyc -= 2; if (fz) goto L_808E506;
L_808E4FC: cyc -= 2; CMP(r1, 0x1u);
L_808E4FE: cyc -= 2; if (!fc) goto L_808E54A;
L_808E500: cyc -= 2; CMP(r1, 0x2u);
L_808E502: cyc -= 2; if (fz) goto L_808E516;
L_808E504: cyc -= 2; goto L_808E520;
L_808E506: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E508: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_808E50A: cyc -= 2; r0 = rd8(r0 + 7);
L_808E50C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808E50E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808E510: cyc -= 2; ADDS(r5, r5, 0x18u);
L_808E512: cyc -= 2; r6 = 0x70u; NZ(r6);
L_808E514: cyc -= 2; goto L_808E54A;
L_808E516: cyc -= 2; r0 = 0x2019EE0u;
L_808E518: cyc -= 2; r1 = rd8(r0 + 7);
L_808E51A: cyc -= 2; CMP(r1, 0x4u);
L_808E51C: cyc -= 2; if (!fz) goto L_808E520;
L_808E51E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808E520: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808E522: cyc -= 2; r14 = 0x808E526u;
L_808E524: cyc -= 2; { u32 t = r14 + 46; r14 = 0x808E527u; pc = t & ~1u; goto out; }
L_808E526: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E528: cyc -= 2; CMP(r4, 0x0u);
L_808E52A: cyc -= 2; if (fz) goto L_808E54A;
L_808E52C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808E52E: cyc -= 2; r14 = 0x806E532u;
L_808E530: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x808E533u; pc = t & ~1u; goto out; }
L_808E532: cyc -= 2; r0 = rd8(r4 + 25);
L_808E534: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_808E536: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808E538: cyc -= 2; r2 = rd8(r7 + 25);
L_808E53A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808E53C: cyc -= 2; r1 &= r2; NZ(r1);
L_808E53E: cyc -= 2; r1 |= r0; NZ(r1);
L_808E540: cyc -= 2; w8(r7 + 25, r1);
L_808E542: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808E544: cyc -= 2; r6 = ldrsh(r4 + r0);
L_808E546: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808E548: cyc -= 2; r5 = ldrsh(r4 + r0);
L_808E54A: cyc -= 2; w16(r7 + 46, r6);
L_808E54C: cyc -= 2; w16(r7 + 50, r5);
L_808E54E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7671(void)
{
    REGS();
    switch (pc) {
    case 0x808E554u: goto L_808E554;
    case 0x808E556u: goto L_808E556;
    case 0x808E558u: goto L_808E558;
    case 0x808E55Au: goto L_808E55A;
    case 0x808E55Cu: goto L_808E55C;
    case 0x808E55Eu: goto L_808E55E;
    case 0x808E560u: goto L_808E560;
    case 0x808E562u: goto L_808E562;
    case 0x808E564u: goto L_808E564;
    case 0x808E566u: goto L_808E566;
    case 0x808E568u: goto L_808E568;
    case 0x808E56Au: goto L_808E56A;
    case 0x808E56Cu: goto L_808E56C;
    case 0x808E56Eu: goto L_808E56E;
    case 0x808E570u: goto L_808E570;
    case 0x808E572u: goto L_808E572;
    case 0x808E574u: goto L_808E574;
    case 0x808E576u: goto L_808E576;
    default: goto bad;
    }
L_808E554: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808E556: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E558: cyc -= 2; r3 = 0x3003DA0u;
L_808E55A: cyc -= 2; r2 = ldr32(r3 + 4);
L_808E55C: cyc -= 2; CMP(r2, r3);
L_808E55E: cyc -= 2; if (fz) { pc = 0x808E58Au; goto out; }
L_808E560: cyc -= 2; r6 = 0xFFFFu;
L_808E562: cyc -= 2; r5 = 0x4806u;
L_808E564: cyc -= 2; r1 = ldr16(r2 + 8);
L_808E566: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808E568: cyc -= 2; r0 &= r1; NZ(r0);
L_808E56A: cyc -= 2; CMP(r0, r5);
L_808E56C: cyc -= 2; if (!fz) { pc = 0x808E584u; goto out; }
L_808E56E: cyc -= 2; r0 = rd8(r2 + 10);
L_808E570: cyc -= 2; CMP(r4, r0);
L_808E572: cyc -= 2; if (!fz) { pc = 0x808E584u; goto out; }
L_808E574: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808E576: cyc -= 2; { pc = 0x808E58Cu; goto out; }
    pc = 0x808E578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7672(void)
{
    REGS();
    switch (pc) {
    case 0x808E584u: goto L_808E584;
    case 0x808E586u: goto L_808E586;
    case 0x808E588u: goto L_808E588;
    case 0x808E58Au: goto L_808E58A;
    case 0x808E58Cu: goto L_808E58C;
    default: goto bad;
    }
L_808E584: cyc -= 2; r2 = ldr32(r2 + 4);
L_808E586: cyc -= 2; CMP(r2, r3);
L_808E588: cyc -= 2; if (!fz) { pc = 0x808E564u; goto out; }
L_808E58A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808E58C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E58Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7673(void)
{
    REGS();
    switch (pc) {
    case 0x808E590u: goto L_808E590;
    case 0x808E592u: goto L_808E592;
    case 0x808E594u: goto L_808E594;
    case 0x808E596u: goto L_808E596;
    case 0x808E598u: goto L_808E598;
    case 0x808E59Au: goto L_808E59A;
    case 0x808E59Cu: goto L_808E59C;
    case 0x808E59Eu: goto L_808E59E;
    case 0x808E5A0u: goto L_808E5A0;
    case 0x808E5A2u: goto L_808E5A2;
    case 0x808E5A4u: goto L_808E5A4;
    case 0x808E5A6u: goto L_808E5A6;
    case 0x808E5A8u: goto L_808E5A8;
    default: goto bad;
    }
L_808E590: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808E592: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808E594: cyc -= 2; r0 = 0x2000080u;
L_808E596: cyc -= 2; r4 = rd8(r0 + 1);
L_808E598: cyc -= 2; r0 = 0x2032EC0u;
L_808E59A: cyc -= 2; r0 = rd8(r0 + 2);
L_808E59C: cyc -= 2; CMP(r0, 0x5u);
L_808E59E: cyc -= 2; if (fz) { pc = 0x808E5C2u; goto out; }
L_808E5A0: cyc -= 2; CMP(r0, 0x5u);
L_808E5A2: cyc -= 2; if (!fz && fn == fv) { pc = 0x808E5B4u; goto out; }
L_808E5A4: cyc -= 2; CMP(r0, 0x4u);
L_808E5A6: cyc -= 2; if (fz) { pc = 0x808E5BEu; goto out; }
L_808E5A8: cyc -= 2; { pc = 0x808E5D8u; goto out; }
    pc = 0x808E5AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7674(void)
{
    REGS();
    switch (pc) {
    case 0x808E5B4u: goto L_808E5B4;
    case 0x808E5B6u: goto L_808E5B6;
    case 0x808E5B8u: goto L_808E5B8;
    case 0x808E5BAu: goto L_808E5BA;
    case 0x808E5BCu: goto L_808E5BC;
    case 0x808E5BEu: goto L_808E5BE;
    case 0x808E5C0u: goto L_808E5C0;
    case 0x808E5C2u: goto L_808E5C2;
    case 0x808E5C4u: goto L_808E5C4;
    case 0x808E5C6u: goto L_808E5C6;
    case 0x808E5C8u: goto L_808E5C8;
    default: goto bad;
    }
L_808E5B4: cyc -= 2; CMP(r0, 0x6u);
L_808E5B6: cyc -= 2; if (fz) { pc = 0x808E5D0u; goto out; }
L_808E5B8: cyc -= 2; CMP(r0, 0x7u);
L_808E5BA: cyc -= 2; if (fz) { pc = 0x808E5D4u; goto out; }
L_808E5BC: cyc -= 2; { pc = 0x808E5D8u; goto out; }
L_808E5BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E5C0: cyc -= 2; { pc = 0x808E5DAu; goto out; }
L_808E5C2: cyc -= 2; r0 = 0x2019EE0u;
L_808E5C4: cyc -= 2; r4 = rd8(r0 + 7);
L_808E5C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808E5C8: cyc -= 2; { pc = 0x808E5DAu; goto out; }
    pc = 0x808E5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7675(void)
{
    REGS();
    switch (pc) {
    case 0x808E5D0u: goto L_808E5D0;
    case 0x808E5D2u: goto L_808E5D2;
    case 0x808E5D4u: goto L_808E5D4;
    case 0x808E5D6u: goto L_808E5D6;
    case 0x808E5D8u: goto L_808E5D8;
    case 0x808E5DAu: goto L_808E5DA;
    case 0x808E5DCu: goto L_808E5DC;
    case 0x808E5DEu: goto L_808E5DE;
    case 0x808E5E0u: goto L_808E5E0;
    case 0x808E5E2u: goto L_808E5E2;
    case 0x808E5E4u: goto L_808E5E4;
    case 0x808E5E6u: goto L_808E5E6;
    case 0x808E5E8u: goto L_808E5E8;
    case 0x808E5EAu: goto L_808E5EA;
    case 0x808E5ECu: goto L_808E5EC;
    case 0x808E5EEu: goto L_808E5EE;
    case 0x808E5F0u: goto L_808E5F0;
    case 0x808E5F2u: goto L_808E5F2;
    case 0x808E5F4u: goto L_808E5F4;
    case 0x808E5F6u: goto L_808E5F6;
    case 0x808E5F8u: goto L_808E5F8;
    case 0x808E5FAu: goto L_808E5FA;
    case 0x808E5FCu: goto L_808E5FC;
    case 0x808E5FEu: goto L_808E5FE;
    case 0x808E600u: goto L_808E600;
    case 0x808E602u: goto L_808E602;
    case 0x808E604u: goto L_808E604;
    case 0x808E606u: goto L_808E606;
    case 0x808E608u: goto L_808E608;
    case 0x808E60Au: goto L_808E60A;
    case 0x808E60Cu: goto L_808E60C;
    case 0x808E60Eu: goto L_808E60E;
    default: goto bad;
    }
L_808E5D0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808E5D2: cyc -= 2; goto L_808E5DA;
L_808E5D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E5D6: cyc -= 2; goto L_808E5DA;
L_808E5D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808E5DA: cyc -= 2; r2 = rd8(r3 + 10);
L_808E5DC: cyc -= 2; SUBS(r2, r2, 0x4u);
L_808E5DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808E5E0: cyc -= 2; ADDS(r1, r1, r0);
L_808E5E2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808E5E4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808E5E6: cyc -= 2; ADDS(r0, r0, r2);
L_808E5E8: cyc -= 2; r2 = 0x812141Cu;
L_808E5EA: cyc -= 2; ADDS(r0, r0, r2);
L_808E5EC: cyc -= 2; ADDS(r1, r1, r0);
L_808E5EE: cyc -= 2; r2 = rd8(r1 + 1);
L_808E5F0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E5F2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808E5F4: cyc -= 2; w16(r0 + 0, r2);
L_808E5F6: cyc -= 2; r0 = rd8(r1 + 2);
L_808E5F8: cyc -= 2; ADDS(r2, r3, 0x0u);
L_808E5FA: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_808E5FC: cyc -= 2; w16(r2 + 0, r0);
L_808E5FE: cyc -= 2; r0 = rd8(r1 + 0);
L_808E600: cyc -= 2; CMP(r0, r4);
L_808E602: cyc -= 2; if (!fz) { pc = 0x808E614u; goto out; }
L_808E604: cyc -= 2; r0 = rd8(r3 + 26);
L_808E606: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808E608: cyc -= 2; SUBS(r1, 0u, r1);
L_808E60A: cyc -= 2; r1 &= r0; NZ(r1);
L_808E60C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_808E60E: cyc -= 2; { pc = 0x808E61Eu; goto out; }
    pc = 0x808E610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7676(void)
{
    REGS();
    switch (pc) {
    case 0x808E614u: goto L_808E614;
    case 0x808E616u: goto L_808E616;
    case 0x808E618u: goto L_808E618;
    case 0x808E61Au: goto L_808E61A;
    case 0x808E61Cu: goto L_808E61C;
    case 0x808E61Eu: goto L_808E61E;
    case 0x808E620u: goto L_808E620;
    case 0x808E622u: goto L_808E622;
    case 0x808E624u: goto L_808E624;
    case 0x808E626u: goto L_808E626;
    case 0x808E628u: goto L_808E628;
    case 0x808E62Au: goto L_808E62A;
    case 0x808E62Cu: goto L_808E62C;
    case 0x808E62Eu: goto L_808E62E;
    case 0x808E630u: goto L_808E630;
    default: goto bad;
    }
L_808E614: cyc -= 2; r0 = rd8(r3 + 26);
L_808E616: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808E618: cyc -= 2; SUBS(r1, 0u, r1);
L_808E61A: cyc -= 2; r1 &= r0; NZ(r1);
L_808E61C: cyc -= 2; r0 = 0xEu; NZ(r0);
L_808E61E: cyc -= 2; r1 |= r0; NZ(r1);
L_808E620: cyc -= 2; w8(r3 + 26, r1);
L_808E622: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E624: cyc -= 2; r14 = 0x808E628u;
L_808E626: cyc -= 2; { u32 t = r14 + 536; r14 = 0x808E629u; pc = t & ~1u; goto out; }
L_808E628: cyc -= 2; r2 = 0x2019EE0u;
L_808E62A: cyc -= 2; r1 = rd8(r2 + 0);
L_808E62C: cyc -= 2; r0 |= r1; NZ(r0);
L_808E62E: cyc -= 2; w8(r2 + 0, r0);
L_808E630: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7677(void)
{
    REGS();
    switch (pc) {
    case 0x808E638u: goto L_808E638;
    case 0x808E63Au: goto L_808E63A;
    case 0x808E63Cu: goto L_808E63C;
    case 0x808E63Eu: goto L_808E63E;
    case 0x808E640u: goto L_808E640;
    case 0x808E642u: goto L_808E642;
    case 0x808E644u: goto L_808E644;
    case 0x808E646u: goto L_808E646;
    case 0x808E648u: goto L_808E648;
    case 0x808E64Au: goto L_808E64A;
    case 0x808E64Cu: goto L_808E64C;
    case 0x808E64Eu: goto L_808E64E;
    case 0x808E650u: goto L_808E650;
    case 0x808E652u: goto L_808E652;
    case 0x808E654u: goto L_808E654;
    case 0x808E656u: goto L_808E656;
    case 0x808E658u: goto L_808E658;
    case 0x808E65Au: goto L_808E65A;
    case 0x808E65Cu: goto L_808E65C;
    case 0x808E65Eu: goto L_808E65E;
    case 0x808E660u: goto L_808E660;
    default: goto bad;
    }
L_808E638: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E63A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808E63C: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_808E63E: cyc -= 2; r0 = 0x2032EC0u;
L_808E640: cyc -= 2; r0 = rd8(r0 + 2);
L_808E642: cyc -= 2; CMP(r0, 0x1u);
L_808E644: cyc -= 2; if (!fz) goto L_808E65E;
L_808E646: cyc -= 2; r1 = 0x2000080u;
L_808E648: cyc -= 2; r0 = rd8(r1 + 17);
L_808E64A: cyc -= 2; CMP(r0, 0x5u);
L_808E64C: cyc -= 2; if (fz) goto L_808E65E;
L_808E64E: cyc -= 2; r0 = rd8(r1 + 16);
L_808E650: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808E652: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_808E654: cyc -= 2; w16(r2 + 46, r0);
L_808E656: cyc -= 2; r0 = rd8(r1 + 17);
L_808E658: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808E65A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808E65C: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_808E65E: cyc -= 2; w16(r2 + 50, r3);
L_808E660: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7678(void)
{
    REGS();
    switch (pc) {
    case 0x808E66Cu: goto L_808E66C;
    case 0x808E66Eu: goto L_808E66E;
    case 0x808E670u: goto L_808E670;
    case 0x808E672u: goto L_808E672;
    case 0x808E674u: goto L_808E674;
    case 0x808E676u: goto L_808E676;
    case 0x808E678u: goto L_808E678;
    case 0x808E67Au: goto L_808E67A;
    case 0x808E67Cu: goto L_808E67C;
    case 0x808E67Eu: goto L_808E67E;
    case 0x808E680u: goto L_808E680;
    case 0x808E682u: goto L_808E682;
    case 0x808E684u: goto L_808E684;
    default: goto bad;
    }
L_808E66C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E66E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808E670: cyc -= 2; r0 = 0x2032EC0u;
L_808E672: cyc -= 2; r0 = rd8(r0 + 2);
L_808E674: cyc -= 2; CMP(r0, 0x1u);
L_808E676: cyc -= 2; if (fz) { pc = 0x808E68Cu; goto out; }
L_808E678: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808E67A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808E67C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_808E67E: cyc -= 2; w16(r1 + 0, r0);
L_808E680: cyc -= 2; r1 = 0xAu; NZ(r1);
L_808E682: cyc -= 2; SUBS(r1, 0u, r1);
L_808E684: cyc -= 2; { pc = 0x808E6A2u; goto out; }
    pc = 0x808E686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7679(void)
{
    REGS();
    switch (pc) {
    case 0x808E68Cu: goto L_808E68C;
    case 0x808E68Eu: goto L_808E68E;
    case 0x808E690u: goto L_808E690;
    case 0x808E692u: goto L_808E692;
    case 0x808E694u: goto L_808E694;
    case 0x808E696u: goto L_808E696;
    case 0x808E698u: goto L_808E698;
    case 0x808E69Au: goto L_808E69A;
    case 0x808E69Cu: goto L_808E69C;
    case 0x808E69Eu: goto L_808E69E;
    case 0x808E6A0u: goto L_808E6A0;
    case 0x808E6A2u: goto L_808E6A2;
    case 0x808E6A4u: goto L_808E6A4;
    case 0x808E6A6u: goto L_808E6A6;
    case 0x808E6A8u: goto L_808E6A8;
    case 0x808E6AAu: goto L_808E6AA;
    case 0x808E6ACu: goto L_808E6AC;
    case 0x808E6AEu: goto L_808E6AE;
    case 0x808E6B0u: goto L_808E6B0;
    case 0x808E6B2u: goto L_808E6B2;
    case 0x808E6B4u: goto L_808E6B4;
    case 0x808E6B6u: goto L_808E6B6;
    case 0x808E6B8u: goto L_808E6B8;
    case 0x808E6BAu: goto L_808E6BA;
    case 0x808E6BCu: goto L_808E6BC;
    case 0x808E6BEu: goto L_808E6BE;
    case 0x808E6C0u: goto L_808E6C0;
    case 0x808E6C2u: goto L_808E6C2;
    case 0x808E6C4u: goto L_808E6C4;
    case 0x808E6C6u: goto L_808E6C6;
    case 0x808E6C8u: goto L_808E6C8;
    case 0x808E6CAu: goto L_808E6CA;
    default: goto bad;
    }
L_808E68C: cyc -= 2; r0 = 0x2000080u;
L_808E68E: cyc -= 2; r0 = rd8(r0 + 19);
L_808E690: cyc -= 2; CMP(r0, 0x5u);
L_808E692: cyc -= 2; if (!fc || fz) goto L_808E696;
L_808E694: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808E696: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808E698: cyc -= 2; ADDS(r0, r0, 0x1Bu);
L_808E69A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808E69C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808E69E: cyc -= 2; w16(r1 + 0, r0);
L_808E6A0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_808E6A2: cyc -= 2; w16(r3 + 50, r1);
L_808E6A4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E6A6: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808E6A8: cyc -= 2; w16(r0 + 0, r1);
L_808E6AA: cyc -= 2; r0 = rd8(r3 + 15);
L_808E6AC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808E6AE: cyc -= 2; w8(r3 + 15, r0);
L_808E6B0: cyc -= 2; r2 = 0x8121458u;
L_808E6B2: cyc -= 2; r0 = rd8(r3 + 15);
L_808E6B4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_808E6B6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808E6B8: cyc -= 2; r0 &= r1; NZ(r0);
L_808E6BA: cyc -= 2; ADDS(r0, r0, r2);
L_808E6BC: cyc -= 2; r0 = rd8(r0 + 0);
L_808E6BE: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808E6C0: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808E6C2: cyc -= 2; w8(r1 + 0, r0);
L_808E6C4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E6C6: cyc -= 2; r14 = 0x808E6CAu;
L_808E6C8: cyc -= 2; { u32 t = r14 + 374; r14 = 0x808E6CBu; pc = t & ~1u; goto out; }
L_808E6CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E6CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7680(void)
{
    REGS();
    switch (pc) {
    case 0x808E6D4u: goto L_808E6D4;
    case 0x808E6D6u: goto L_808E6D6;
    case 0x808E6D8u: goto L_808E6D8;
    case 0x808E6DAu: goto L_808E6DA;
    case 0x808E6DCu: goto L_808E6DC;
    case 0x808E6DEu: goto L_808E6DE;
    case 0x808E6E0u: goto L_808E6E0;
    case 0x808E6E2u: goto L_808E6E2;
    case 0x808E6E4u: goto L_808E6E4;
    case 0x808E6E6u: goto L_808E6E6;
    case 0x808E6E8u: goto L_808E6E8;
    case 0x808E6EAu: goto L_808E6EA;
    case 0x808E6ECu: goto L_808E6EC;
    case 0x808E6EEu: goto L_808E6EE;
    case 0x808E6F0u: goto L_808E6F0;
    case 0x808E6F2u: goto L_808E6F2;
    case 0x808E6F4u: goto L_808E6F4;
    case 0x808E6F6u: goto L_808E6F6;
    case 0x808E6F8u: goto L_808E6F8;
    case 0x808E6FAu: goto L_808E6FA;
    case 0x808E6FCu: goto L_808E6FC;
    case 0x808E6FEu: goto L_808E6FE;
    case 0x808E700u: goto L_808E700;
    case 0x808E702u: goto L_808E702;
    case 0x808E704u: goto L_808E704;
    case 0x808E706u: goto L_808E706;
    case 0x808E708u: goto L_808E708;
    case 0x808E70Au: goto L_808E70A;
    case 0x808E70Cu: goto L_808E70C;
    case 0x808E70Eu: goto L_808E70E;
    case 0x808E710u: goto L_808E710;
    case 0x808E712u: goto L_808E712;
    case 0x808E714u: goto L_808E714;
    case 0x808E716u: goto L_808E716;
    case 0x808E718u: goto L_808E718;
    default: goto bad;
    }
L_808E6D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808E6D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E6D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E6DA: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_808E6DC: cyc -= 2; r0 = rd8(r0 + 7);
L_808E6DE: cyc -= 2; SUBS(r2, 0u, r0);
L_808E6E0: cyc -= 2; r2 |= r0; NZ(r2);
L_808E6E2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_808E6E4: cyc -= 2; r0 = rd8(r4 + 10);
L_808E6E6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808E6E8: cyc -= 2; SUBS(r5, r5, 0xAu);
L_808E6EA: cyc -= 2; r1 = 0x8121480u;
L_808E6EC: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808E6EE: cyc -= 2; ADDS(r0, r5, r0);
L_808E6F0: cyc -= 2; ADDS(r0, r0, r1);
L_808E6F2: cyc -= 2; r0 = rd8(r0 + 0);
L_808E6F4: cyc -= 2; w8(r4 + 30, r0);
L_808E6F6: cyc -= 2; r3 = 0x8121460u;
L_808E6F8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808E6FA: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_808E6FC: cyc -= 2; ADDS(r0, r0, r1);
L_808E6FE: cyc -= 2; ADDS(r0, r0, r3);
L_808E700: cyc -= 2; r1 = ldr16(r0 + 0);
L_808E702: cyc -= 2; w16(r4 + 46, r1);
L_808E704: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E706: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808E708: cyc -= 2; w16(r0 + 0, r1);
L_808E70A: cyc -= 2; SUBS(r5, r5, r2);
L_808E70C: cyc -= 2; r0 = 0x2032EC0u;
L_808E70E: cyc -= 2; r0 = rd8(r0 + 2);
L_808E710: cyc -= 2; CMP(r0, 0x1u);
L_808E712: cyc -= 2; if (fz) { pc = 0x808E728u; goto out; }
L_808E714: cyc -= 2; r5 = 0x80u; NZ(r5);
L_808E716: cyc -= 2; r1 = 0xB0u; NZ(r1);
L_808E718: cyc -= 2; { pc = 0x808E72Au; goto out; }
    pc = 0x808E71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7681(void)
{
    REGS();
    switch (pc) {
    case 0x808E728u: goto L_808E728;
    case 0x808E72Au: goto L_808E72A;
    case 0x808E72Cu: goto L_808E72C;
    case 0x808E72Eu: goto L_808E72E;
    case 0x808E730u: goto L_808E730;
    case 0x808E732u: goto L_808E732;
    case 0x808E734u: goto L_808E734;
    case 0x808E736u: goto L_808E736;
    case 0x808E738u: goto L_808E738;
    case 0x808E73Au: goto L_808E73A;
    case 0x808E73Cu: goto L_808E73C;
    case 0x808E73Eu: goto L_808E73E;
    case 0x808E740u: goto L_808E740;
    case 0x808E742u: goto L_808E742;
    case 0x808E744u: goto L_808E744;
    case 0x808E746u: goto L_808E746;
    case 0x808E748u: goto L_808E748;
    case 0x808E74Au: goto L_808E74A;
    case 0x808E74Cu: goto L_808E74C;
    case 0x808E74Eu: goto L_808E74E;
    case 0x808E750u: goto L_808E750;
    case 0x808E752u: goto L_808E752;
    case 0x808E754u: goto L_808E754;
    case 0x808E756u: goto L_808E756;
    case 0x808E758u: goto L_808E758;
    case 0x808E75Au: goto L_808E75A;
    case 0x808E75Cu: goto L_808E75C;
    default: goto bad;
    }
L_808E728: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_808E72A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E72C: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808E72E: cyc -= 2; w16(r0 + 0, r1);
L_808E730: cyc -= 2; r1 = 0x2000080u;
L_808E732: cyc -= 2; r0 = rd8(r1 + 17);
L_808E734: cyc -= 2; r2 = 0x9u; NZ(r2);
L_808E736: cyc -= 2; CMP(r0, 0x5u);
L_808E738: cyc -= 2; if (!fz) goto L_808E742;
L_808E73A: cyc -= 2; r1 = rd8(r1 + 18);
L_808E73C: cyc -= 2; CMP(r5, r1);
L_808E73E: cyc -= 2; if (!fz) goto L_808E742;
L_808E740: cyc -= 2; r2 = 0xBu; NZ(r2);
L_808E742: cyc -= 2; r1 = rd8(r4 + 26);
L_808E744: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808E746: cyc -= 2; SUBS(r0, 0u, r0);
L_808E748: cyc -= 2; r0 &= r1; NZ(r0);
L_808E74A: cyc -= 2; r0 |= r2; NZ(r0);
L_808E74C: cyc -= 2; w8(r4 + 26, r0);
L_808E74E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E750: cyc -= 2; r14 = 0x808E754u;
L_808E752: cyc -= 2; { u32 t = r14 + 236; r14 = 0x808E755u; pc = t & ~1u; goto out; }
L_808E754: cyc -= 2; r2 = 0x2019EE0u;
L_808E756: cyc -= 2; r1 = rd8(r2 + 0);
L_808E758: cyc -= 2; r0 |= r1; NZ(r0);
L_808E75A: cyc -= 2; w8(r2 + 0, r0);
L_808E75C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E75Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7682(void)
{
    REGS();
    switch (pc) {
    case 0x808E768u: goto L_808E768;
    default: goto bad;
    }
L_808E768: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808E76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7683(void)
{
    REGS();
    switch (pc) {
    case 0x808E76Cu: goto L_808E76C;
    case 0x808E76Eu: goto L_808E76E;
    case 0x808E770u: goto L_808E770;
    case 0x808E772u: goto L_808E772;
    case 0x808E774u: goto L_808E774;
    case 0x808E776u: goto L_808E776;
    case 0x808E778u: goto L_808E778;
    case 0x808E77Au: goto L_808E77A;
    case 0x808E77Cu: goto L_808E77C;
    case 0x808E77Eu: goto L_808E77E;
    case 0x808E780u: goto L_808E780;
    case 0x808E782u: goto L_808E782;
    case 0x808E784u: goto L_808E784;
    case 0x808E786u: goto L_808E786;
    case 0x808E788u: goto L_808E788;
    case 0x808E78Au: goto L_808E78A;
    case 0x808E78Cu: goto L_808E78C;
    case 0x808E78Eu: goto L_808E78E;
    default: goto bad;
    }
L_808E76C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E76E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808E770: cyc -= 2; r0 = 0x2032EC0u;
L_808E772: cyc -= 2; r1 = rd8(r0 + 2);
L_808E774: cyc -= 2; w8(r3 + 14, r1);
L_808E776: cyc -= 2; r2 = 0x8121490u;
L_808E778: cyc -= 2; r0 = rd8(r3 + 14);
L_808E77A: cyc -= 2; ADDS(r0, r0, r2);
L_808E77C: cyc -= 2; r0 = rd8(r0 + 0);
L_808E77E: cyc -= 2; w8(r3 + 30, r0);
L_808E780: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_808E782: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_808E784: cyc -= 2; CMP(r1, 0x2u);
L_808E786: cyc -= 2; if (fz) { pc = 0x808E798u; goto out; }
L_808E788: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808E78A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808E78C: cyc -= 2; r0 = 0x60u; NZ(r0);
L_808E78E: cyc -= 2; { pc = 0x808E79Eu; goto out; }
    pc = 0x808E790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7684(void)
{
    REGS();
    switch (pc) {
    case 0x808E798u: goto L_808E798;
    case 0x808E79Au: goto L_808E79A;
    case 0x808E79Cu: goto L_808E79C;
    case 0x808E79Eu: goto L_808E79E;
    case 0x808E7A0u: goto L_808E7A0;
    case 0x808E7A2u: goto L_808E7A2;
    case 0x808E7A4u: goto L_808E7A4;
    case 0x808E7A6u: goto L_808E7A6;
    default: goto bad;
    }
L_808E798: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808E79A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_808E79C: cyc -= 2; r0 = 0xFFA0u;
L_808E79E: cyc -= 2; w16(r1 + 0, r0);
L_808E7A0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808E7A2: cyc -= 2; r14 = 0x808E7A6u;
L_808E7A4: cyc -= 2; { u32 t = r14 + 154; r14 = 0x808E7A7u; pc = t & ~1u; goto out; }
L_808E7A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E7A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7685(void)
{
    REGS();
    switch (pc) {
    case 0x808E7ACu: goto L_808E7AC;
    case 0x808E7AEu: goto L_808E7AE;
    case 0x808E7B0u: goto L_808E7B0;
    case 0x808E7B2u: goto L_808E7B2;
    case 0x808E7B4u: goto L_808E7B4;
    case 0x808E7B6u: goto L_808E7B6;
    case 0x808E7B8u: goto L_808E7B8;
    case 0x808E7BAu: goto L_808E7BA;
    case 0x808E7BCu: goto L_808E7BC;
    case 0x808E7BEu: goto L_808E7BE;
    case 0x808E7C0u: goto L_808E7C0;
    case 0x808E7C2u: goto L_808E7C2;
    default: goto bad;
    }
L_808E7AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E7AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808E7B0: cyc -= 2; r0 = 0x2032EC0u;
L_808E7B2: cyc -= 2; r0 = rd8(r0 + 2);
L_808E7B4: cyc -= 2; CMP(r0, 0x3u);
L_808E7B6: cyc -= 2; if (fz) { pc = 0x808E7C8u; goto out; }
L_808E7B8: cyc -= 2; r1 = rd8(r2 + 24);
L_808E7BA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E7BC: cyc -= 2; SUBS(r0, 0u, r0);
L_808E7BE: cyc -= 2; r0 &= r1; NZ(r0);
L_808E7C0: cyc -= 2; w8(r2 + 24, r0);
L_808E7C2: cyc -= 2; { pc = 0x808E7F2u; goto out; }
    pc = 0x808E7C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7686(void)
{
    REGS();
    switch (pc) {
    case 0x808E7C8u: goto L_808E7C8;
    case 0x808E7CAu: goto L_808E7CA;
    case 0x808E7CCu: goto L_808E7CC;
    case 0x808E7CEu: goto L_808E7CE;
    case 0x808E7D0u: goto L_808E7D0;
    case 0x808E7D2u: goto L_808E7D2;
    case 0x808E7D4u: goto L_808E7D4;
    case 0x808E7D6u: goto L_808E7D6;
    case 0x808E7D8u: goto L_808E7D8;
    case 0x808E7DAu: goto L_808E7DA;
    case 0x808E7DCu: goto L_808E7DC;
    case 0x808E7DEu: goto L_808E7DE;
    case 0x808E7E0u: goto L_808E7E0;
    case 0x808E7E2u: goto L_808E7E2;
    case 0x808E7E4u: goto L_808E7E4;
    case 0x808E7E6u: goto L_808E7E6;
    case 0x808E7E8u: goto L_808E7E8;
    case 0x808E7EAu: goto L_808E7EA;
    case 0x808E7ECu: goto L_808E7EC;
    case 0x808E7EEu: goto L_808E7EE;
    case 0x808E7F0u: goto L_808E7F0;
    case 0x808E7F2u: goto L_808E7F2;
    default: goto bad;
    }
L_808E7C8: cyc -= 2; r1 = rd8(r2 + 24);
L_808E7CA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E7CC: cyc -= 2; SUBS(r0, 0u, r0);
L_808E7CE: cyc -= 2; r0 &= r1; NZ(r0);
L_808E7D0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808E7D2: cyc -= 2; r0 |= r1; NZ(r0);
L_808E7D4: cyc -= 2; w8(r2 + 24, r0);
L_808E7D6: cyc -= 2; r1 = rd8(r2 + 10);
L_808E7D8: cyc -= 2; SUBS(r1, r1, 0x13u);
L_808E7DA: cyc -= 2; r0 = 0x2000080u;
L_808E7DC: cyc -= 2; r0 = rd8(r0 + 1);
L_808E7DE: cyc -= 2; r3 = 0x3u; NZ(r3);
L_808E7E0: cyc -= 2; CMP(r0, r1);
L_808E7E2: cyc -= 2; if (!fz) goto L_808E7E6;
L_808E7E4: cyc -= 2; r3 = 0x4u; NZ(r3);
L_808E7E6: cyc -= 2; r1 = rd8(r2 + 26);
L_808E7E8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808E7EA: cyc -= 2; SUBS(r0, 0u, r0);
L_808E7EC: cyc -= 2; r0 &= r1; NZ(r0);
L_808E7EE: cyc -= 2; r0 |= r3; NZ(r0);
L_808E7F0: cyc -= 2; w8(r2 + 26, r0);
L_808E7F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E7F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7687(void)
{
    REGS();
    switch (pc) {
    case 0x808E7F8u: goto L_808E7F8;
    case 0x808E7FAu: goto L_808E7FA;
    case 0x808E7FCu: goto L_808E7FC;
    case 0x808E7FEu: goto L_808E7FE;
    case 0x808E800u: goto L_808E800;
    case 0x808E802u: goto L_808E802;
    case 0x808E804u: goto L_808E804;
    case 0x808E806u: goto L_808E806;
    case 0x808E808u: goto L_808E808;
    case 0x808E80Au: goto L_808E80A;
    case 0x808E80Cu: goto L_808E80C;
    case 0x808E80Eu: goto L_808E80E;
    default: goto bad;
    }
L_808E7F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E7FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808E7FC: cyc -= 2; r0 = 0x2032EC0u;
L_808E7FE: cyc -= 2; r0 = rd8(r0 + 2);
L_808E800: cyc -= 2; CMP(r0, 0x3u);
L_808E802: cyc -= 2; if (fz) { pc = 0x808E814u; goto out; }
L_808E804: cyc -= 2; r1 = rd8(r2 + 24);
L_808E806: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E808: cyc -= 2; SUBS(r0, 0u, r0);
L_808E80A: cyc -= 2; r0 &= r1; NZ(r0);
L_808E80C: cyc -= 2; w8(r2 + 24, r0);
L_808E80E: cyc -= 2; { pc = 0x808E83Cu; goto out; }
    pc = 0x808E810u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7688(void)
{
    REGS();
    switch (pc) {
    case 0x808E814u: goto L_808E814;
    case 0x808E816u: goto L_808E816;
    case 0x808E818u: goto L_808E818;
    case 0x808E81Au: goto L_808E81A;
    case 0x808E81Cu: goto L_808E81C;
    case 0x808E81Eu: goto L_808E81E;
    case 0x808E820u: goto L_808E820;
    case 0x808E822u: goto L_808E822;
    case 0x808E824u: goto L_808E824;
    case 0x808E826u: goto L_808E826;
    case 0x808E828u: goto L_808E828;
    case 0x808E82Au: goto L_808E82A;
    case 0x808E82Cu: goto L_808E82C;
    case 0x808E82Eu: goto L_808E82E;
    case 0x808E830u: goto L_808E830;
    case 0x808E832u: goto L_808E832;
    case 0x808E834u: goto L_808E834;
    case 0x808E836u: goto L_808E836;
    case 0x808E838u: goto L_808E838;
    case 0x808E83Au: goto L_808E83A;
    case 0x808E83Cu: goto L_808E83C;
    default: goto bad;
    }
L_808E814: cyc -= 2; r1 = rd8(r2 + 24);
L_808E816: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E818: cyc -= 2; SUBS(r0, 0u, r0);
L_808E81A: cyc -= 2; r0 &= r1; NZ(r0);
L_808E81C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808E81E: cyc -= 2; r0 |= r1; NZ(r0);
L_808E820: cyc -= 2; w8(r2 + 24, r0);
L_808E822: cyc -= 2; r0 = rd8(r2 + 10);
L_808E824: cyc -= 2; CMP(r0, 0x15u);
L_808E826: cyc -= 2; if (!fz) goto L_808E830;
L_808E828: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E82A: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_808E82C: cyc -= 2; r1 = rd8(r0 + 5);
L_808E82E: cyc -= 2; goto L_808E836;
L_808E830: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E832: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_808E834: cyc -= 2; r1 = rd8(r0 + 6);
L_808E836: cyc -= 2; r0 = rd8(r2 + 31);
L_808E838: cyc -= 2; ADDS(r0, r0, r1);
L_808E83A: cyc -= 2; w8(r2 + 30, r0);
L_808E83C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7689(void)
{
    REGS();
    switch (pc) {
    case 0x808E840u: goto L_808E840;
    case 0x808E842u: goto L_808E842;
    case 0x808E844u: goto L_808E844;
    case 0x808E846u: goto L_808E846;
    case 0x808E848u: goto L_808E848;
    case 0x808E84Au: goto L_808E84A;
    case 0x808E84Cu: goto L_808E84C;
    case 0x808E84Eu: goto L_808E84E;
    case 0x808E850u: goto L_808E850;
    case 0x808E852u: goto L_808E852;
    case 0x808E854u: goto L_808E854;
    case 0x808E856u: goto L_808E856;
    case 0x808E858u: goto L_808E858;
    case 0x808E85Au: goto L_808E85A;
    case 0x808E85Cu: goto L_808E85C;
    case 0x808E85Eu: goto L_808E85E;
    case 0x808E860u: goto L_808E860;
    case 0x808E862u: goto L_808E862;
    case 0x808E864u: goto L_808E864;
    case 0x808E866u: goto L_808E866;
    case 0x808E868u: goto L_808E868;
    case 0x808E86Au: goto L_808E86A;
    case 0x808E86Cu: goto L_808E86C;
    case 0x808E86Eu: goto L_808E86E;
    case 0x808E870u: goto L_808E870;
    case 0x808E872u: goto L_808E872;
    case 0x808E874u: goto L_808E874;
    case 0x808E876u: goto L_808E876;
    case 0x808E878u: goto L_808E878;
    case 0x808E87Au: goto L_808E87A;
    case 0x808E87Cu: goto L_808E87C;
    case 0x808E87Eu: goto L_808E87E;
    case 0x808E880u: goto L_808E880;
    case 0x808E882u: goto L_808E882;
    case 0x808E884u: goto L_808E884;
    case 0x808E886u: goto L_808E886;
    case 0x808E888u: goto L_808E888;
    case 0x808E88Au: goto L_808E88A;
    case 0x808E88Cu: goto L_808E88C;
    case 0x808E88Eu: goto L_808E88E;
    case 0x808E890u: goto L_808E890;
    case 0x808E892u: goto L_808E892;
    case 0x808E894u: goto L_808E894;
    case 0x808E896u: goto L_808E896;
    case 0x808E898u: goto L_808E898;
    case 0x808E89Au: goto L_808E89A;
    case 0x808E89Cu: goto L_808E89C;
    case 0x808E89Eu: goto L_808E89E;
    case 0x808E8A0u: goto L_808E8A0;
    case 0x808E8A2u: goto L_808E8A2;
    case 0x808E8A4u: goto L_808E8A4;
    case 0x808E8A6u: goto L_808E8A6;
    case 0x808E8A8u: goto L_808E8A8;
    case 0x808E8AAu: goto L_808E8AA;
    case 0x808E8ACu: goto L_808E8AC;
    case 0x808E8AEu: goto L_808E8AE;
    case 0x808E8B0u: goto L_808E8B0;
    case 0x808E8B2u: goto L_808E8B2;
    case 0x808E8B4u: goto L_808E8B4;
    case 0x808E8B6u: goto L_808E8B6;
    case 0x808E8B8u: goto L_808E8B8;
    case 0x808E8BAu: goto L_808E8BA;
    case 0x808E8BCu: goto L_808E8BC;
    case 0x808E8BEu: goto L_808E8BE;
    case 0x808E8C0u: goto L_808E8C0;
    default: goto bad;
    }
L_808E840: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808E842: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808E844: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808E846: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808E848: cyc -= 2; r1 = ldrsh(r0 + r2);
L_808E84A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808E84C: cyc -= 2; r0 = ldrsh(r5 + r2);
L_808E84E: cyc -= 2; SUBS(r6, r1, r0);
L_808E850: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808E852: cyc -= 2; CMP(r6, 0x0u);
L_808E854: cyc -= 2; if (fn == fv) goto L_808E858;
L_808E856: cyc -= 2; SUBS(r0, 0u, r6);
L_808E858: cyc -= 2; CMP(r0, 0x1u);
L_808E85A: cyc -= 2; if (fc && !fz) goto L_808E862;
L_808E85C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808E85E: cyc -= 2; w32(r5 + 44, r0);
L_808E860: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808E862: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808E864: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_808E866: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808E868: cyc -= 2; r1 = ldrsh(r0 + r2);
L_808E86A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_808E86C: cyc -= 2; r0 = ldrsh(r5 + r2);
L_808E86E: cyc -= 2; SUBS(r4, r1, r0);
L_808E870: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808E872: cyc -= 2; CMP(r4, 0x0u);
L_808E874: cyc -= 2; if (fn == fv) goto L_808E878;
L_808E876: cyc -= 2; SUBS(r0, 0u, r4);
L_808E878: cyc -= 2; CMP(r0, 0x1u);
L_808E87A: cyc -= 2; if (fc && !fz) goto L_808E882;
L_808E87C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808E87E: cyc -= 2; w32(r5 + 48, r0);
L_808E880: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808E882: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808E884: cyc -= 2; r0 |= r4; NZ(r0);
L_808E886: cyc -= 2; CMP(r0, 0x0u);
L_808E888: cyc -= 2; if (!fz) goto L_808E88E;
L_808E88A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808E88C: cyc -= 2; goto L_808E8C0;
L_808E88E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808E890: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808E892: cyc -= 2; r14 = 0x8003896u;
L_808E894: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x808E897u; pc = t & ~1u; goto out; }
L_808E896: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808E898: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808E89A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_808E89C: cyc -= 2; ADDS(r1, r0, r1);
L_808E89E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808E8A0: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_808E8A2: cyc -= 2; r0 = ldr16(r0 + 0);
L_808E8A4: cyc -= 2; CMP(r0, r1);
L_808E8A6: cyc -= 2; if (fn == fv) goto L_808E8AA;
L_808E8A8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808E8AA: cyc -= 2; w16(r5 + 36, r1);
L_808E8AC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808E8AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808E8B0: cyc -= 2; r14 = 0x80038B4u;
L_808E8B2: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x808E8B5u; pc = t & ~1u; goto out; }
L_808E8B4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_808E8B6: cyc -= 2; w8(r5 + 21, r0);
L_808E8B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808E8BA: cyc -= 2; r14 = 0x806E8BEu;
L_808E8BC: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x808E8BFu; pc = t & ~1u; goto out; }
L_808E8BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E8C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E8C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7690(void)
{
    REGS();
    switch (pc) {
    case 0x808E8C4u: goto L_808E8C4;
    case 0x808E8C6u: goto L_808E8C6;
    case 0x808E8C8u: goto L_808E8C8;
    case 0x808E8CAu: goto L_808E8CA;
    case 0x808E8CCu: goto L_808E8CC;
    case 0x808E8CEu: goto L_808E8CE;
    case 0x808E8D0u: goto L_808E8D0;
    case 0x808E8D2u: goto L_808E8D2;
    case 0x808E8D4u: goto L_808E8D4;
    case 0x808E8D6u: goto L_808E8D6;
    case 0x808E8D8u: goto L_808E8D8;
    case 0x808E8DAu: goto L_808E8DA;
    case 0x808E8DCu: goto L_808E8DC;
    case 0x808E8DEu: goto L_808E8DE;
    case 0x808E8E0u: goto L_808E8E0;
    case 0x808E8E2u: goto L_808E8E2;
    case 0x808E8E4u: goto L_808E8E4;
    case 0x808E8E6u: goto L_808E8E6;
    case 0x808E8E8u: goto L_808E8E8;
    case 0x808E8EAu: goto L_808E8EA;
    case 0x808E8ECu: goto L_808E8EC;
    case 0x808E8EEu: goto L_808E8EE;
    case 0x808E8F0u: goto L_808E8F0;
    case 0x808E8F2u: goto L_808E8F2;
    case 0x808E8F4u: goto L_808E8F4;
    case 0x808E8F6u: goto L_808E8F6;
    case 0x808E8F8u: goto L_808E8F8;
    case 0x808E8FAu: goto L_808E8FA;
    case 0x808E8FCu: goto L_808E8FC;
    case 0x808E8FEu: goto L_808E8FE;
    case 0x808E900u: goto L_808E900;
    case 0x808E902u: goto L_808E902;
    case 0x808E904u: goto L_808E904;
    case 0x808E906u: goto L_808E906;
    case 0x808E908u: goto L_808E908;
    case 0x808E90Au: goto L_808E90A;
    case 0x808E90Cu: goto L_808E90C;
    case 0x808E90Eu: goto L_808E90E;
    case 0x808E910u: goto L_808E910;
    case 0x808E912u: goto L_808E912;
    case 0x808E914u: goto L_808E914;
    case 0x808E916u: goto L_808E916;
    case 0x808E918u: goto L_808E918;
    case 0x808E91Au: goto L_808E91A;
    case 0x808E91Cu: goto L_808E91C;
    case 0x808E91Eu: goto L_808E91E;
    case 0x808E920u: goto L_808E920;
    case 0x808E922u: goto L_808E922;
    case 0x808E924u: goto L_808E924;
    case 0x808E926u: goto L_808E926;
    case 0x808E928u: goto L_808E928;
    case 0x808E92Au: goto L_808E92A;
    case 0x808E92Cu: goto L_808E92C;
    case 0x808E92Eu: goto L_808E92E;
    case 0x808E930u: goto L_808E930;
    case 0x808E932u: goto L_808E932;
    case 0x808E934u: goto L_808E934;
    case 0x808E936u: goto L_808E936;
    case 0x808E938u: goto L_808E938;
    case 0x808E93Au: goto L_808E93A;
    case 0x808E93Cu: goto L_808E93C;
    case 0x808E93Eu: goto L_808E93E;
    case 0x808E940u: goto L_808E940;
    case 0x808E942u: goto L_808E942;
    case 0x808E944u: goto L_808E944;
    case 0x808E946u: goto L_808E946;
    case 0x808E948u: goto L_808E948;
    case 0x808E94Au: goto L_808E94A;
    case 0x808E94Cu: goto L_808E94C;
    case 0x808E94Eu: goto L_808E94E;
    case 0x808E950u: goto L_808E950;
    case 0x808E952u: goto L_808E952;
    case 0x808E954u: goto L_808E954;
    case 0x808E956u: goto L_808E956;
    case 0x808E958u: goto L_808E958;
    case 0x808E95Au: goto L_808E95A;
    case 0x808E95Cu: goto L_808E95C;
    case 0x808E95Eu: goto L_808E95E;
    case 0x808E960u: goto L_808E960;
    case 0x808E962u: goto L_808E962;
    case 0x808E964u: goto L_808E964;
    case 0x808E966u: goto L_808E966;
    default: goto bad;
    }
L_808E8C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808E8C6: cyc -= 2; r12 = r0;
L_808E8C8: cyc -= 2; r1 = rd8(r0 + 24);
L_808E8CA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808E8CC: cyc -= 2; SUBS(r0, 0u, r0);
L_808E8CE: cyc -= 2; r0 &= r1; NZ(r0);
L_808E8D0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808E8D2: cyc -= 2; r0 |= r1; NZ(r0);
L_808E8D4: cyc -= 2; r1 = r12;
L_808E8D6: cyc -= 2; w8(r1 + 24, r0);
L_808E8D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E8DA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808E8DC: cyc -= 2; w16(r1 + 36, r0);
L_808E8DE: cyc -= 2; ADDS(r1, r1, 0x45u);
L_808E8E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E8E2: cyc -= 2; w8(r1 + 0, r0);
L_808E8E4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808E8E6: cyc -= 2; r3 = r12;
L_808E8E8: cyc -= 2; w8(r3 + 30, r0);
L_808E8EA: cyc -= 2; ADDS(r1, r1, 0x13u);
L_808E8EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E8EE: cyc -= 2; SUBS(r0, 0u, r0);
L_808E8F0: cyc -= 2; w8(r1 + 0, r0);
L_808E8F2: cyc -= 2; r4 = rd8(r3 + 10);
L_808E8F4: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_808E8F6: cyc -= 2; r0 = 0x812149Cu;
L_808E8F8: cyc -= 2; ADDS(r4, r4, r0);
L_808E8FA: cyc -= 2; r0 = ldr16(r4 + 2);
L_808E8FC: cyc -= 2; w16(r3 + 46, r0);
L_808E8FE: cyc -= 2; r1 = ldr16(r4 + 2);
L_808E900: cyc -= 2; r0 = r12;
L_808E902: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808E904: cyc -= 2; w16(r0 + 0, r1);
L_808E906: cyc -= 2; r0 = ldr16(r4 + 4);
L_808E908: cyc -= 2; w16(r3 + 50, r0);
L_808E90A: cyc -= 2; r0 = ldr16(r4 + 4);
L_808E90C: cyc -= 2; r1 = r12;
L_808E90E: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_808E910: cyc -= 2; w16(r1 + 0, r0);
L_808E912: cyc -= 2; r1 = rd8(r4 + 6);
L_808E914: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_808E916: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v >> 23; NZ(r1); }
L_808E918: cyc -= 2; r3 = rd8(r3 + 25);
L_808E91A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_808E91C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808E91E: cyc -= 2; r0 &= r3; NZ(r0);
L_808E920: cyc -= 2; r0 |= r1; NZ(r0);
L_808E922: cyc -= 2; r1 = r12;
L_808E924: cyc -= 2; w8(r1 + 25, r0);
L_808E926: cyc -= 2; r1 = rd8(r4 + 6);
L_808E928: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
L_808E92A: cyc -= 2; r5 = r12;
L_808E92C: cyc -= 2; ADDS(r5, r5, 0x29u);
L_808E92E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_808E930: cyc -= 2; r3 = rd8(r5 + 0);
L_808E932: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808E934: cyc -= 2; SUBS(r0, 0u, r0);
L_808E936: cyc -= 2; r0 &= r3; NZ(r0);
L_808E938: cyc -= 2; r0 |= r1; NZ(r0);
L_808E93A: cyc -= 2; w8(r5 + 0, r0);
L_808E93C: cyc -= 2; r0 = rd8(r4 + 6);
L_808E93E: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_808E940: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808E942: cyc -= 2; r3 = r12;
L_808E944: cyc -= 2; r1 = rd8(r3 + 27);
L_808E946: cyc -= 2; r2 &= r1; NZ(r2);
L_808E948: cyc -= 2; r2 |= r0; NZ(r2);
L_808E94A: cyc -= 2; w8(r3 + 27, r2);
L_808E94C: cyc -= 2; r1 = ldr16(r4 + 0);
L_808E94E: cyc -= 2; r0 = r12;
L_808E950: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_808E952: cyc -= 2; w16(r0 + 0, r1);
L_808E954: cyc -= 2; r1 = rd8(r4 + 7);
L_808E956: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808E958: cyc -= 2; r0 &= r1; NZ(r0);
L_808E95A: cyc -= 2; CMP(r0, 0x0u);
L_808E95C: cyc -= 2; if (fz) { pc = 0x808E96Cu; goto out; }
L_808E95E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808E960: cyc -= 2; r1 &= r0; NZ(r1);
L_808E962: cyc -= 2; w8(r3 + 30, r1);
L_808E964: cyc -= 2; w8(r3 + 31, r1);
L_808E966: cyc -= 2; { pc = 0x808E972u; goto out; }
    pc = 0x808E968u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7691(void)
{
    REGS();
    switch (pc) {
    case 0x808E96Cu: goto L_808E96C;
    case 0x808E96Eu: goto L_808E96E;
    case 0x808E970u: goto L_808E970;
    case 0x808E972u: goto L_808E972;
    case 0x808E974u: goto L_808E974;
    case 0x808E976u: goto L_808E976;
    case 0x808E978u: goto L_808E978;
    case 0x808E97Au: goto L_808E97A;
    case 0x808E97Cu: goto L_808E97C;
    case 0x808E97Eu: goto L_808E97E;
    case 0x808E980u: goto L_808E980;
    case 0x808E982u: goto L_808E982;
    case 0x808E984u: goto L_808E984;
    default: goto bad;
    }
L_808E96C: cyc -= 2; r0 = r12;
L_808E96E: cyc -= 2; r14 = 0x8003972u;
L_808E970: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x808E973u; pc = t & ~1u; goto out; }
L_808E972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808E974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E976: cyc -= 2; r2 = 0x81215A4u;
L_808E978: cyc -= 2; r1 = rd8(r0 + 10);
L_808E97A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808E97C: cyc -= 2; ADDS(r1, r1, r2);
L_808E97E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808E980: cyc -= 2; r14 = 0x8000984u;
L_808E982: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x808E985u; pc = t & ~1u; goto out; }
L_808E984: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7692(void)
{
    REGS();
    switch (pc) {
    case 0x808E98Cu: goto L_808E98C;
    case 0x808E98Eu: goto L_808E98E;
    case 0x808E990u: goto L_808E990;
    case 0x808E992u: goto L_808E992;
    case 0x808E994u: goto L_808E994;
    case 0x808E996u: goto L_808E996;
    case 0x808E998u: goto L_808E998;
    case 0x808E99Au: goto L_808E99A;
    case 0x808E99Cu: goto L_808E99C;
    default: goto bad;
    }
L_808E98C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808E98E: cyc -= 2; r2 = 0x81215D0u;
L_808E990: cyc -= 2; r1 = rd8(r0 + 12);
L_808E992: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808E994: cyc -= 2; ADDS(r1, r1, r2);
L_808E996: cyc -= 2; r1 = ldr32(r1 + 0);
L_808E998: cyc -= 2; r14 = 0x800099Cu;
L_808E99A: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x808E99Du; pc = t & ~1u; goto out; }
L_808E99C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7693(void)
{
    REGS();
    switch (pc) {
    case 0x808E9A4u: goto L_808E9A4;
    case 0x808E9A6u: goto L_808E9A6;
    case 0x808E9A8u: goto L_808E9A8;
    case 0x808E9AAu: goto L_808E9AA;
    case 0x808E9ACu: goto L_808E9AC;
    case 0x808E9AEu: goto L_808E9AE;
    case 0x808E9B0u: goto L_808E9B0;
    case 0x808E9B2u: goto L_808E9B2;
    case 0x808E9B4u: goto L_808E9B4;
    case 0x808E9B6u: goto L_808E9B6;
    case 0x808E9B8u: goto L_808E9B8;
    case 0x808E9BAu: goto L_808E9BA;
    case 0x808E9BCu: goto L_808E9BC;
    case 0x808E9BEu: goto L_808E9BE;
    case 0x808E9C0u: goto L_808E9C0;
    case 0x808E9C2u: goto L_808E9C2;
    case 0x808E9C4u: goto L_808E9C4;
    case 0x808E9C6u: goto L_808E9C6;
    case 0x808E9C8u: goto L_808E9C8;
    case 0x808E9CAu: goto L_808E9CA;
    case 0x808E9CCu: goto L_808E9CC;
    case 0x808E9CEu: goto L_808E9CE;
    case 0x808E9D0u: goto L_808E9D0;
    case 0x808E9D2u: goto L_808E9D2;
    case 0x808E9D4u: goto L_808E9D4;
    case 0x808E9D6u: goto L_808E9D6;
    case 0x808E9D8u: goto L_808E9D8;
    case 0x808E9DAu: goto L_808E9DA;
    case 0x808E9DCu: goto L_808E9DC;
    case 0x808E9DEu: goto L_808E9DE;
    case 0x808E9E0u: goto L_808E9E0;
    case 0x808E9E2u: goto L_808E9E2;
    case 0x808E9E4u: goto L_808E9E4;
    case 0x808E9E6u: goto L_808E9E6;
    case 0x808E9E8u: goto L_808E9E8;
    case 0x808E9EAu: goto L_808E9EA;
    case 0x808E9ECu: goto L_808E9EC;
    case 0x808E9EEu: goto L_808E9EE;
    case 0x808E9F0u: goto L_808E9F0;
    case 0x808E9F2u: goto L_808E9F2;
    case 0x808E9F4u: goto L_808E9F4;
    case 0x808E9F6u: goto L_808E9F6;
    case 0x808E9F8u: goto L_808E9F8;
    case 0x808E9FAu: goto L_808E9FA;
    case 0x808E9FCu: goto L_808E9FC;
    case 0x808E9FEu: goto L_808E9FE;
    case 0x808EA00u: goto L_808EA00;
    case 0x808EA02u: goto L_808EA02;
    case 0x808EA04u: goto L_808EA04;
    case 0x808EA06u: goto L_808EA06;
    case 0x808EA08u: goto L_808EA08;
    case 0x808EA0Au: goto L_808EA0A;
    case 0x808EA0Cu: goto L_808EA0C;
    case 0x808EA0Eu: goto L_808EA0E;
    case 0x808EA10u: goto L_808EA10;
    case 0x808EA12u: goto L_808EA12;
    case 0x808EA14u: goto L_808EA14;
    case 0x808EA16u: goto L_808EA16;
    case 0x808EA18u: goto L_808EA18;
    case 0x808EA1Au: goto L_808EA1A;
    default: goto bad;
    }
L_808E9A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808E9A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808E9A8: cyc -= 2; r1 = 0x49u; NZ(r1);
L_808E9AA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808E9AC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808E9AE: cyc -= 2; r14 = 0x80A19B2u;
L_808E9B0: cyc -= 2; { u32 t = r14 + 2034; r14 = 0x808E9B3u; pc = t & ~1u; goto out; }
L_808E9B2: cyc -= 2; w32(r5 + 84, r0);
L_808E9B4: cyc -= 2; CMP(r0, 0x0u);
L_808E9B6: cyc -= 2; if (!fz) goto L_808E9BC;
L_808E9B8: cyc -= 2; r14 = 0x805D9BCu;
L_808E9BA: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x808E9BDu; pc = t & ~1u; goto out; }
L_808E9BC: cyc -= 2; r6 = 0x1u; NZ(r6);
L_808E9BE: cyc -= 2; w8(r5 + 12, r6);
L_808E9C0: cyc -= 2; r0 = 0xFF40u;
L_808E9C2: cyc -= 2; w16(r5 + 54, r0);
L_808E9C4: cyc -= 2; r14 = 0x80009C8u;
L_808E9C6: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x808E9C9u; pc = t & ~1u; goto out; }
L_808E9C8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E9CA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808E9CC: cyc -= 2; r4 &= r0; NZ(r4);
L_808E9CE: cyc -= 2; r14 = 0x80009D2u;
L_808E9D0: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x808E9D3u; pc = t & ~1u; goto out; }
L_808E9D2: cyc -= 2; r0 &= r6; NZ(r0);
L_808E9D4: cyc -= 2; CMP(r0, 0x0u);
L_808E9D6: cyc -= 2; if (fz) goto L_808E9DA;
L_808E9D8: cyc -= 2; SUBS(r4, 0u, r4);
L_808E9DA: cyc -= 2; r0 = ldr32(r5 + 80);
L_808E9DC: cyc -= 2; r0 = ldr16(r0 + 46);
L_808E9DE: cyc -= 2; ADDS(r0, r0, r4);
L_808E9E0: cyc -= 2; w16(r5 + 46, r0);
L_808E9E2: cyc -= 2; r14 = 0x80009E6u;
L_808E9E4: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x808E9E7u; pc = t & ~1u; goto out; }
L_808E9E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808E9E8: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_808E9EA: cyc -= 2; r4 &= r0; NZ(r4);
L_808E9EC: cyc -= 2; r14 = 0x80009F0u;
L_808E9EE: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x808E9F1u; pc = t & ~1u; goto out; }
L_808E9F0: cyc -= 2; r0 &= r6; NZ(r0);
L_808E9F2: cyc -= 2; CMP(r0, 0x0u);
L_808E9F4: cyc -= 2; if (fz) goto L_808E9F8;
L_808E9F6: cyc -= 2; SUBS(r4, 0u, r4);
L_808E9F8: cyc -= 2; r0 = ldr32(r5 + 80);
L_808E9FA: cyc -= 2; r0 = ldr16(r0 + 50);
L_808E9FC: cyc -= 2; ADDS(r0, r0, r4);
L_808E9FE: cyc -= 2; w16(r5 + 50, r0);
L_808EA00: cyc -= 2; r0 = 0x90u; NZ(r0);
L_808EA02: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808EA04: cyc -= 2; w32(r5 + 116, r0);
L_808EA06: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808EA08: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808EA0A: cyc -= 2; w32(r5 + 120, r0);
L_808EA0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EA0E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808EA10: cyc -= 2; r14 = 0x8003A14u;
L_808EA12: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x808EA15u; pc = t & ~1u; goto out; }
L_808EA14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EA16: cyc -= 2; r14 = 0x808EA1Au;
L_808EA18: cyc -= 2; { u32 t = r14 + 6; r14 = 0x808EA1Bu; pc = t & ~1u; goto out; }
L_808EA1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EA1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7694(void)
{
    REGS();
    switch (pc) {
    case 0x808EA20u: goto L_808EA20;
    case 0x808EA22u: goto L_808EA22;
    case 0x808EA24u: goto L_808EA24;
    case 0x808EA26u: goto L_808EA26;
    case 0x808EA28u: goto L_808EA28;
    case 0x808EA2Au: goto L_808EA2A;
    case 0x808EA2Cu: goto L_808EA2C;
    case 0x808EA2Eu: goto L_808EA2E;
    case 0x808EA30u: goto L_808EA30;
    case 0x808EA32u: goto L_808EA32;
    case 0x808EA34u: goto L_808EA34;
    case 0x808EA36u: goto L_808EA36;
    case 0x808EA38u: goto L_808EA38;
    case 0x808EA3Au: goto L_808EA3A;
    case 0x808EA3Cu: goto L_808EA3C;
    case 0x808EA3Eu: goto L_808EA3E;
    case 0x808EA40u: goto L_808EA40;
    case 0x808EA42u: goto L_808EA42;
    case 0x808EA44u: goto L_808EA44;
    case 0x808EA46u: goto L_808EA46;
    case 0x808EA48u: goto L_808EA48;
    case 0x808EA4Au: goto L_808EA4A;
    case 0x808EA4Cu: goto L_808EA4C;
    case 0x808EA4Eu: goto L_808EA4E;
    case 0x808EA50u: goto L_808EA50;
    case 0x808EA52u: goto L_808EA52;
    case 0x808EA54u: goto L_808EA54;
    case 0x808EA56u: goto L_808EA56;
    case 0x808EA58u: goto L_808EA58;
    case 0x808EA5Au: goto L_808EA5A;
    case 0x808EA5Cu: goto L_808EA5C;
    case 0x808EA5Eu: goto L_808EA5E;
    case 0x808EA60u: goto L_808EA60;
    case 0x808EA62u: goto L_808EA62;
    case 0x808EA64u: goto L_808EA64;
    case 0x808EA66u: goto L_808EA66;
    case 0x808EA68u: goto L_808EA68;
    case 0x808EA6Au: goto L_808EA6A;
    case 0x808EA6Cu: goto L_808EA6C;
    case 0x808EA6Eu: goto L_808EA6E;
    case 0x808EA70u: goto L_808EA70;
    case 0x808EA72u: goto L_808EA72;
    default: goto bad;
    }
L_808EA20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EA22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EA24: cyc -= 2; r14 = 0x808EA28u;
L_808EA26: cyc -= 2; { u32 t = r14 + 348; r14 = 0x808EA29u; pc = t & ~1u; goto out; }
L_808EA28: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808EA2A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808EA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EA2E: cyc -= 2; r14 = 0x8003A32u;
L_808EA30: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x808EA33u; pc = t & ~1u; goto out; }
L_808EA32: cyc -= 2; CMP(r0, 0x0u);
L_808EA34: cyc -= 2; if (!fz) goto L_808EA42;
L_808EA36: cyc -= 2; r0 = rd8(r4 + 12);
L_808EA38: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808EA3A: cyc -= 2; w8(r4 + 12, r0);
L_808EA3C: cyc -= 2; r0 = 0x84u; NZ(r0);
L_808EA3E: cyc -= 2; r14 = 0x80A2A42u;
L_808EA40: cyc -= 2; { u32 t = r14 + 62; r14 = 0x808EA43u; pc = t & ~1u; goto out; }
L_808EA42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808EA44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EA46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EA48: cyc -= 2; r0 = ldr32(r4 + 116);
L_808EA4A: cyc -= 2; SUBS(r0, r0, 0x20u);
L_808EA4C: cyc -= 2; w32(r4 + 116, r0);
L_808EA4E: cyc -= 2; r1 = ldr32(r4 + 120);
L_808EA50: cyc -= 2; ADDS(r1, r1, 0x20u);
L_808EA52: cyc -= 2; w32(r4 + 120, r1);
L_808EA54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EA56: cyc -= 2; r2 = 0x8u; NZ(r2);
L_808EA58: cyc -= 2; r3 = 0x2u; NZ(r3);
L_808EA5A: cyc -= 2; r14 = 0x806EA5Eu;
L_808EA5C: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x808EA5Fu; pc = t & ~1u; goto out; }
L_808EA5E: cyc -= 2; r1 = ldr32(r4 + 120);
L_808EA60: cyc -= 2; r0 = 0x1FFu;
L_808EA62: cyc -= 2; CMP(r1, r0);
L_808EA64: cyc -= 2; if (!fc || fz) goto L_808EA6C;
L_808EA66: cyc -= 2; r0 = rd8(r4 + 12);
L_808EA68: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808EA6A: cyc -= 2; w8(r4 + 12, r0);
L_808EA6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EA6E: cyc -= 2; r14 = 0x808EA72u;
L_808EA70: cyc -= 2; { u32 t = r14 + 274; r14 = 0x808EA73u; pc = t & ~1u; goto out; }
L_808EA72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EA74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7695(void)
{
    REGS();
    switch (pc) {
    case 0x808EA78u: goto L_808EA78;
    case 0x808EA7Au: goto L_808EA7A;
    case 0x808EA7Cu: goto L_808EA7C;
    case 0x808EA7Eu: goto L_808EA7E;
    case 0x808EA80u: goto L_808EA80;
    case 0x808EA82u: goto L_808EA82;
    case 0x808EA84u: goto L_808EA84;
    case 0x808EA86u: goto L_808EA86;
    case 0x808EA88u: goto L_808EA88;
    case 0x808EA8Au: goto L_808EA8A;
    case 0x808EA8Cu: goto L_808EA8C;
    case 0x808EA8Eu: goto L_808EA8E;
    case 0x808EA90u: goto L_808EA90;
    case 0x808EA92u: goto L_808EA92;
    case 0x808EA94u: goto L_808EA94;
    case 0x808EA96u: goto L_808EA96;
    case 0x808EA98u: goto L_808EA98;
    case 0x808EA9Au: goto L_808EA9A;
    case 0x808EA9Cu: goto L_808EA9C;
    case 0x808EA9Eu: goto L_808EA9E;
    case 0x808EAA0u: goto L_808EAA0;
    case 0x808EAA2u: goto L_808EAA2;
    case 0x808EAA4u: goto L_808EAA4;
    default: goto bad;
    }
L_808EA78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EA7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EA7C: cyc -= 2; r1 = ldr32(r4 + 120);
L_808EA7E: cyc -= 2; ADDS(r1, r1, 0x10u);
L_808EA80: cyc -= 2; w32(r4 + 120, r1);
L_808EA82: cyc -= 2; r0 = ldr32(r4 + 116);
L_808EA84: cyc -= 2; ADDS(r0, r0, 0x10u);
L_808EA86: cyc -= 2; w32(r4 + 116, r0);
L_808EA88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EA8A: cyc -= 2; r2 = 0x8u; NZ(r2);
L_808EA8C: cyc -= 2; r3 = 0x2u; NZ(r3);
L_808EA8E: cyc -= 2; r14 = 0x806EA92u;
L_808EA90: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x808EA93u; pc = t & ~1u; goto out; }
L_808EA92: cyc -= 2; r1 = ldr32(r4 + 120);
L_808EA94: cyc -= 2; r0 = 0x3FFu;
L_808EA96: cyc -= 2; CMP(r1, r0);
L_808EA98: cyc -= 2; if (!fc || fz) { pc = 0x808EAACu; goto out; }
L_808EA9A: cyc -= 2; r1 = ldr32(r4 + 84);
L_808EA9C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_808EA9E: cyc -= 2; w8(r1 + 12, r0);
L_808EAA0: cyc -= 2; r14 = 0x805DAA4u;
L_808EAA2: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x808EAA5u; pc = t & ~1u; goto out; }
L_808EAA4: cyc -= 2; { pc = 0x808EAB2u; goto out; }
    pc = 0x808EAA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7696(void)
{
    REGS();
    switch (pc) {
    case 0x808EAACu: goto L_808EAAC;
    case 0x808EAAEu: goto L_808EAAE;
    case 0x808EAB0u: goto L_808EAB0;
    case 0x808EAB2u: goto L_808EAB2;
    case 0x808EAB4u: goto L_808EAB4;
    case 0x808EAB6u: goto L_808EAB6;
    case 0x808EAB8u: goto L_808EAB8;
    case 0x808EABAu: goto L_808EABA;
    case 0x808EABCu: goto L_808EABC;
    case 0x808EABEu: goto L_808EABE;
    case 0x808EAC0u: goto L_808EAC0;
    case 0x808EAC2u: goto L_808EAC2;
    case 0x808EAC4u: goto L_808EAC4;
    default: goto bad;
    }
L_808EAAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EAAE: cyc -= 2; r14 = 0x808EAB2u;
L_808EAB0: cyc -= 2; { u32 t = r14 + 210; r14 = 0x808EAB3u; pc = t & ~1u; goto out; }
L_808EAB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808EAB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808EAB6: cyc -= 2; r2 = 0x81215E0u;
L_808EAB8: cyc -= 2; r1 = rd8(r0 + 12);
L_808EABA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808EABC: cyc -= 2; ADDS(r1, r1, r2);
L_808EABE: cyc -= 2; r1 = ldr32(r1 + 0);
L_808EAC0: cyc -= 2; r14 = 0x8000AC4u;
L_808EAC2: cyc -= 2; { u32 t = r14 + 1144; r14 = 0x808EAC5u; pc = t & ~1u; goto out; }
L_808EAC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EAC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7697(void)
{
    REGS();
    switch (pc) {
    case 0x808EACCu: goto L_808EACC;
    case 0x808EACEu: goto L_808EACE;
    case 0x808EAD0u: goto L_808EAD0;
    case 0x808EAD2u: goto L_808EAD2;
    case 0x808EAD4u: goto L_808EAD4;
    case 0x808EAD6u: goto L_808EAD6;
    case 0x808EAD8u: goto L_808EAD8;
    case 0x808EADAu: goto L_808EADA;
    case 0x808EADCu: goto L_808EADC;
    case 0x808EADEu: goto L_808EADE;
    case 0x808EAE0u: goto L_808EAE0;
    case 0x808EAE2u: goto L_808EAE2;
    case 0x808EAE4u: goto L_808EAE4;
    case 0x808EAE6u: goto L_808EAE6;
    case 0x808EAE8u: goto L_808EAE8;
    case 0x808EAEAu: goto L_808EAEA;
    case 0x808EAECu: goto L_808EAEC;
    case 0x808EAEEu: goto L_808EAEE;
    case 0x808EAF0u: goto L_808EAF0;
    case 0x808EAF2u: goto L_808EAF2;
    case 0x808EAF4u: goto L_808EAF4;
    case 0x808EAF6u: goto L_808EAF6;
    case 0x808EAF8u: goto L_808EAF8;
    case 0x808EAFAu: goto L_808EAFA;
    case 0x808EAFCu: goto L_808EAFC;
    case 0x808EAFEu: goto L_808EAFE;
    case 0x808EB00u: goto L_808EB00;
    case 0x808EB02u: goto L_808EB02;
    case 0x808EB04u: goto L_808EB04;
    case 0x808EB06u: goto L_808EB06;
    case 0x808EB08u: goto L_808EB08;
    case 0x808EB0Au: goto L_808EB0A;
    case 0x808EB0Cu: goto L_808EB0C;
    case 0x808EB0Eu: goto L_808EB0E;
    case 0x808EB10u: goto L_808EB10;
    case 0x808EB12u: goto L_808EB12;
    case 0x808EB14u: goto L_808EB14;
    case 0x808EB16u: goto L_808EB16;
    default: goto bad;
    }
L_808EACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EACE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EAD0: cyc -= 2; r2 = rd8(r4 + 25);
L_808EAD2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808EAD4: cyc -= 2; r2 |= r0; NZ(r2);
L_808EAD6: cyc -= 2; w8(r4 + 25, r2);
L_808EAD8: cyc -= 2; r0 = rd8(r4 + 12);
L_808EADA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808EADC: cyc -= 2; w8(r4 + 12, r0);
L_808EADE: cyc -= 2; r3 = ldr32(r4 + 80);
L_808EAE0: cyc -= 2; r1 = rd8(r3 + 25);
L_808EAE2: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808EAE4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808EAE6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808EAE8: cyc -= 2; r2 &= r0; NZ(r2);
L_808EAEA: cyc -= 2; r2 |= r1; NZ(r2);
L_808EAEC: cyc -= 2; w8(r4 + 25, r2);
L_808EAEE: cyc -= 2; r1 = rd8(r3 + 27);
L_808EAF0: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808EAF2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808EAF4: cyc -= 2; r2 = rd8(r4 + 27);
L_808EAF6: cyc -= 2; r0 &= r2; NZ(r0);
L_808EAF8: cyc -= 2; r0 |= r1; NZ(r0);
L_808EAFA: cyc -= 2; w8(r4 + 27, r0);
L_808EAFC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808EAFE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808EB00: cyc -= 2; r0 = rd8(r2 + 0);
L_808EB02: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808EB04: cyc -= 2; r0 |= r1; NZ(r0);
L_808EB06: cyc -= 2; w8(r2 + 0, r0);
L_808EB08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EB0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808EB0C: cyc -= 2; r14 = 0x8003B10u;
L_808EB0E: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x808EB11u; pc = t & ~1u; goto out; }
L_808EB10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EB12: cyc -= 2; r14 = 0x808EB16u;
L_808EB14: cyc -= 2; { u32 t = r14 + 2; r14 = 0x808EB17u; pc = t & ~1u; goto out; }
L_808EB16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EB18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7698(void)
{
    REGS();
    switch (pc) {
    case 0x808EB18u: goto L_808EB18;
    case 0x808EB1Au: goto L_808EB1A;
    case 0x808EB1Cu: goto L_808EB1C;
    case 0x808EB1Eu: goto L_808EB1E;
    case 0x808EB20u: goto L_808EB20;
    case 0x808EB22u: goto L_808EB22;
    case 0x808EB24u: goto L_808EB24;
    case 0x808EB26u: goto L_808EB26;
    case 0x808EB28u: goto L_808EB28;
    case 0x808EB2Au: goto L_808EB2A;
    case 0x808EB2Cu: goto L_808EB2C;
    case 0x808EB2Eu: goto L_808EB2E;
    case 0x808EB30u: goto L_808EB30;
    case 0x808EB32u: goto L_808EB32;
    case 0x808EB34u: goto L_808EB34;
    case 0x808EB36u: goto L_808EB36;
    case 0x808EB38u: goto L_808EB38;
    case 0x808EB3Au: goto L_808EB3A;
    case 0x808EB3Cu: goto L_808EB3C;
    case 0x808EB3Eu: goto L_808EB3E;
    case 0x808EB40u: goto L_808EB40;
    case 0x808EB42u: goto L_808EB42;
    case 0x808EB44u: goto L_808EB44;
    case 0x808EB46u: goto L_808EB46;
    case 0x808EB48u: goto L_808EB48;
    case 0x808EB4Au: goto L_808EB4A;
    case 0x808EB4Cu: goto L_808EB4C;
    case 0x808EB4Eu: goto L_808EB4E;
    case 0x808EB50u: goto L_808EB50;
    case 0x808EB52u: goto L_808EB52;
    case 0x808EB54u: goto L_808EB54;
    case 0x808EB56u: goto L_808EB56;
    case 0x808EB58u: goto L_808EB58;
    case 0x808EB5Au: goto L_808EB5A;
    case 0x808EB5Cu: goto L_808EB5C;
    case 0x808EB5Eu: goto L_808EB5E;
    case 0x808EB60u: goto L_808EB60;
    case 0x808EB62u: goto L_808EB62;
    case 0x808EB64u: goto L_808EB64;
    case 0x808EB66u: goto L_808EB66;
    case 0x808EB68u: goto L_808EB68;
    case 0x808EB6Au: goto L_808EB6A;
    case 0x808EB6Cu: goto L_808EB6C;
    case 0x808EB6Eu: goto L_808EB6E;
    case 0x808EB70u: goto L_808EB70;
    case 0x808EB72u: goto L_808EB72;
    case 0x808EB74u: goto L_808EB74;
    case 0x808EB76u: goto L_808EB76;
    case 0x808EB78u: goto L_808EB78;
    case 0x808EB7Au: goto L_808EB7A;
    case 0x808EB7Cu: goto L_808EB7C;
    case 0x808EB7Eu: goto L_808EB7E;
    case 0x808EB80u: goto L_808EB80;
    default: goto bad;
    }
L_808EB18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EB1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EB1C: cyc -= 2; r3 = ldr32(r4 + 80);
L_808EB1E: cyc -= 2; r1 = rd8(r3 + 24);
L_808EB20: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_808EB22: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_808EB24: cyc -= 2; r2 = rd8(r4 + 24);
L_808EB26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808EB28: cyc -= 2; SUBS(r0, 0u, r0);
L_808EB2A: cyc -= 2; r0 &= r2; NZ(r0);
L_808EB2C: cyc -= 2; r0 |= r1; NZ(r0);
L_808EB2E: cyc -= 2; w8(r4 + 24, r0);
L_808EB30: cyc -= 2; r0 = ldr16(r3 + 50);
L_808EB32: cyc -= 2; ADDS(r0, r0, 0x3u);
L_808EB34: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808EB36: cyc -= 2; w16(r4 + 50, r0);
L_808EB38: cyc -= 2; r1 = ldr32(r4 + 84);
L_808EB3A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808EB3C: cyc -= 2; ADDS(r0, r0, 0x62u);
L_808EB3E: cyc -= 2; r0 = rd8(r0 + 0);
L_808EB40: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808EB42: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808EB44: cyc -= 2; r1 = ldr16(r1 + 46);
L_808EB46: cyc -= 2; ADDS(r0, r0, r1);
L_808EB48: cyc -= 2; w16(r4 + 46, r0);
L_808EB4A: cyc -= 2; w32(r4 + 52, r2);
L_808EB4C: cyc -= 2; r0 = 0x36u; NZ(r0);
L_808EB4E: cyc -= 2; r1 = ldrsh(r3 + r0);
L_808EB50: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808EB52: cyc -= 2; SUBS(r0, r0, r1);
L_808EB54: cyc -= 2; w32(r4 + 116, r0);
L_808EB56: cyc -= 2; r0 = 0x36u; NZ(r0);
L_808EB58: cyc -= 2; r1 = ldrsh(r3 + r0);
L_808EB5A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808EB5C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808EB5E: cyc -= 2; SUBS(r0, r0, r1);
L_808EB60: cyc -= 2; w32(r4 + 120, r0);
L_808EB62: cyc -= 2; ADDS(r3, r3, 0x7Fu);
L_808EB64: cyc -= 2; r0 = rd8(r3 + 0);
L_808EB66: cyc -= 2; w32(r4 + 112, r0);
L_808EB68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EB6A: cyc -= 2; r14 = 0x808EB6Eu;
L_808EB6C: cyc -= 2; { u32 t = r14 + 22; r14 = 0x808EB6Fu; pc = t & ~1u; goto out; }
L_808EB6E: cyc -= 2; r0 = ldr32(r4 + 80);
L_808EB70: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_808EB72: cyc -= 2; r1 = rd8(r0 + 0);
L_808EB74: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808EB76: cyc -= 2; r0 &= r1; NZ(r0);
L_808EB78: cyc -= 2; CMP(r0, 0x0u);
L_808EB7A: cyc -= 2; if (fz) goto L_808EB80;
L_808EB7C: cyc -= 2; r14 = 0x805DB80u;
L_808EB7E: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x808EB81u; pc = t & ~1u; goto out; }
L_808EB80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7699(void)
{
    REGS();
    switch (pc) {
    case 0x808EB84u: goto L_808EB84;
    case 0x808EB86u: goto L_808EB86;
    case 0x808EB88u: goto L_808EB88;
    case 0x808EB8Au: goto L_808EB8A;
    case 0x808EB8Cu: goto L_808EB8C;
    case 0x808EB8Eu: goto L_808EB8E;
    case 0x808EB90u: goto L_808EB90;
    default: goto bad;
    }
L_808EB84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808EB86: cyc -= 2; r1 = ldr32(r0 + 116);
L_808EB88: cyc -= 2; r2 = ldr32(r0 + 120);
L_808EB8A: cyc -= 2; r3 = ldr32(r0 + 112);
L_808EB8C: cyc -= 2; r14 = 0x805DB90u;
L_808EB8E: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x808EB91u; pc = t & ~1u; goto out; }
L_808EB90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EB92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7700(void)
{
    REGS();
    switch (pc) {
    case 0x808EB94u: goto L_808EB94;
    case 0x808EB96u: goto L_808EB96;
    case 0x808EB98u: goto L_808EB98;
    case 0x808EB9Au: goto L_808EB9A;
    case 0x808EB9Cu: goto L_808EB9C;
    case 0x808EB9Eu: goto L_808EB9E;
    case 0x808EBA0u: goto L_808EBA0;
    case 0x808EBA2u: goto L_808EBA2;
    case 0x808EBA4u: goto L_808EBA4;
    case 0x808EBA6u: goto L_808EBA6;
    case 0x808EBA8u: goto L_808EBA8;
    case 0x808EBAAu: goto L_808EBAA;
    case 0x808EBACu: goto L_808EBAC;
    case 0x808EBAEu: goto L_808EBAE;
    case 0x808EBB0u: goto L_808EBB0;
    case 0x808EBB2u: goto L_808EBB2;
    case 0x808EBB4u: goto L_808EBB4;
    case 0x808EBB6u: goto L_808EBB6;
    case 0x808EBB8u: goto L_808EBB8;
    case 0x808EBBAu: goto L_808EBBA;
    case 0x808EBBCu: goto L_808EBBC;
    case 0x808EBBEu: goto L_808EBBE;
    case 0x808EBC0u: goto L_808EBC0;
    case 0x808EBC2u: goto L_808EBC2;
    case 0x808EBC4u: goto L_808EBC4;
    case 0x808EBC6u: goto L_808EBC6;
    case 0x808EBC8u: goto L_808EBC8;
    case 0x808EBCAu: goto L_808EBCA;
    case 0x808EBCCu: goto L_808EBCC;
    case 0x808EBCEu: goto L_808EBCE;
    case 0x808EBD0u: goto L_808EBD0;
    case 0x808EBD2u: goto L_808EBD2;
    case 0x808EBD4u: goto L_808EBD4;
    case 0x808EBD6u: goto L_808EBD6;
    case 0x808EBD8u: goto L_808EBD8;
    case 0x808EBDAu: goto L_808EBDA;
    case 0x808EBDCu: goto L_808EBDC;
    case 0x808EBDEu: goto L_808EBDE;
    case 0x808EBE0u: goto L_808EBE0;
    case 0x808EBE2u: goto L_808EBE2;
    case 0x808EBE4u: goto L_808EBE4;
    case 0x808EBE6u: goto L_808EBE6;
    case 0x808EBE8u: goto L_808EBE8;
    case 0x808EBEAu: goto L_808EBEA;
    case 0x808EBECu: goto L_808EBEC;
    case 0x808EBEEu: goto L_808EBEE;
    case 0x808EBF0u: goto L_808EBF0;
    case 0x808EBF2u: goto L_808EBF2;
    case 0x808EBF4u: goto L_808EBF4;
    case 0x808EBF6u: goto L_808EBF6;
    case 0x808EBF8u: goto L_808EBF8;
    case 0x808EBFAu: goto L_808EBFA;
    case 0x808EBFCu: goto L_808EBFC;
    case 0x808EBFEu: goto L_808EBFE;
    case 0x808EC00u: goto L_808EC00;
    case 0x808EC02u: goto L_808EC02;
    case 0x808EC04u: goto L_808EC04;
    case 0x808EC06u: goto L_808EC06;
    case 0x808EC08u: goto L_808EC08;
    case 0x808EC0Au: goto L_808EC0A;
    case 0x808EC0Cu: goto L_808EC0C;
    case 0x808EC0Eu: goto L_808EC0E;
    case 0x808EC10u: goto L_808EC10;
    case 0x808EC12u: goto L_808EC12;
    case 0x808EC14u: goto L_808EC14;
    case 0x808EC16u: goto L_808EC16;
    case 0x808EC18u: goto L_808EC18;
    case 0x808EC1Au: goto L_808EC1A;
    case 0x808EC1Cu: goto L_808EC1C;
    case 0x808EC1Eu: goto L_808EC1E;
    case 0x808EC20u: goto L_808EC20;
    case 0x808EC22u: goto L_808EC22;
    case 0x808EC24u: goto L_808EC24;
    case 0x808EC26u: goto L_808EC26;
    case 0x808EC28u: goto L_808EC28;
    case 0x808EC2Au: goto L_808EC2A;
    case 0x808EC2Cu: goto L_808EC2C;
    case 0x808EC2Eu: goto L_808EC2E;
    case 0x808EC30u: goto L_808EC30;
    case 0x808EC32u: goto L_808EC32;
    case 0x808EC34u: goto L_808EC34;
    case 0x808EC36u: goto L_808EC36;
    case 0x808EC38u: goto L_808EC38;
    case 0x808EC3Au: goto L_808EC3A;
    case 0x808EC3Cu: goto L_808EC3C;
    case 0x808EC3Eu: goto L_808EC3E;
    case 0x808EC40u: goto L_808EC40;
    case 0x808EC42u: goto L_808EC42;
    default: goto bad;
    }
L_808EB94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808EB96: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808EB98: cyc -= 2; r0 = rd8(r5 + 12);
L_808EB9A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808EB9C: cyc -= 2; CMP(r6, 0x0u);
L_808EB9E: cyc -= 2; if (!fz) goto L_808EBF6;
L_808EBA0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808EBA2: cyc -= 2; w8(r5 + 12, r0);
L_808EBA4: cyc -= 2; r4 = ldr32(r5 + 80);
L_808EBA6: cyc -= 2; r2 = rd8(r4 + 25);
L_808EBA8: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_808EBAA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808EBAC: cyc -= 2; r3 = rd8(r5 + 25);
L_808EBAE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808EBB0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808EBB2: cyc -= 2; r0 &= r3; NZ(r0);
L_808EBB4: cyc -= 2; r0 |= r2; NZ(r0);
L_808EBB6: cyc -= 2; w8(r5 + 25, r0);
L_808EBB8: cyc -= 2; r0 = rd8(r4 + 27);
L_808EBBA: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_808EBBC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808EBBE: cyc -= 2; r2 = rd8(r5 + 27);
L_808EBC0: cyc -= 2; r1 &= r2; NZ(r1);
L_808EBC2: cyc -= 2; r1 |= r0; NZ(r1);
L_808EBC4: cyc -= 2; w8(r5 + 27, r1);
L_808EBC6: cyc -= 2; r1 = rd8(r5 + 24);
L_808EBC8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808EBCA: cyc -= 2; SUBS(r0, 0u, r0);
L_808EBCC: cyc -= 2; r0 &= r1; NZ(r0);
L_808EBCE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808EBD0: cyc -= 2; r0 |= r1; NZ(r0);
L_808EBD2: cyc -= 2; w8(r5 + 24, r0);
L_808EBD4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808EBD6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808EBD8: cyc -= 2; r0 = rd8(r2 + 0);
L_808EBDA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808EBDC: cyc -= 2; r0 |= r1; NZ(r0);
L_808EBDE: cyc -= 2; w8(r2 + 0, r0);
L_808EBE0: cyc -= 2; w32(r5 + 52, r6);
L_808EBE2: cyc -= 2; r1 = ldr32(r5 + 80);
L_808EBE4: cyc -= 2; r0 = ldr16(r1 + 50);
L_808EBE6: cyc -= 2; ADDS(r0, r0, 0x3u);
L_808EBE8: cyc -= 2; w16(r5 + 50, r0);
L_808EBEA: cyc -= 2; r0 = ldr16(r1 + 46);
L_808EBEC: cyc -= 2; w16(r5 + 46, r0);
L_808EBEE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EBF0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808EBF2: cyc -= 2; r14 = 0x8003BF6u;
L_808EBF4: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x808EBF7u; pc = t & ~1u; goto out; }
L_808EBF6: cyc -= 2; r2 = ldr32(r5 + 80);
L_808EBF8: cyc -= 2; r1 = 0x36u; NZ(r1);
L_808EBFA: cyc -= 2; r0 = ldrsh(r2 + r1);
L_808EBFC: cyc -= 2; CMP(r0, 0x0u);
L_808EBFE: cyc -= 2; if (!fz) goto L_808EC08;
L_808EC00: cyc -= 2; r0 = ldr32(r2 + 116);
L_808EC02: cyc -= 2; w32(r5 + 116, r0);
L_808EC04: cyc -= 2; r0 = ldr32(r2 + 120);
L_808EC06: cyc -= 2; goto L_808EC20;
L_808EC08: cyc -= 2; r0 = 0x36u; NZ(r0);
L_808EC0A: cyc -= 2; r1 = ldrsh(r2 + r0);
L_808EC0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808EC0E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808EC10: cyc -= 2; SUBS(r0, r0, r1);
L_808EC12: cyc -= 2; w32(r5 + 116, r0);
L_808EC14: cyc -= 2; r0 = 0x36u; NZ(r0);
L_808EC16: cyc -= 2; r1 = ldrsh(r2 + r0);
L_808EC18: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808EC1A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808EC1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808EC1E: cyc -= 2; SUBS(r0, r0, r1);
L_808EC20: cyc -= 2; w32(r5 + 120, r0);
L_808EC22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808EC24: cyc -= 2; w32(r5 + 112, r0);
L_808EC26: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EC28: cyc -= 2; r14 = 0x808DC2Cu;
L_808EC2A: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x808EC2Du; pc = t & ~1u; goto out; }
L_808EC2C: cyc -= 2; r1 = ldr32(r5 + 120);
L_808EC2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EC30: cyc -= 2; r2 = 0x8u; NZ(r2);
L_808EC32: cyc -= 2; r3 = 0x2u; NZ(r3);
L_808EC34: cyc -= 2; r14 = 0x806EC38u;
L_808EC36: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x808EC39u; pc = t & ~1u; goto out; }
L_808EC38: cyc -= 2; r0 = rd8(r5 + 12);
L_808EC3A: cyc -= 2; CMP(r0, 0xFFu);
L_808EC3C: cyc -= 2; if (!fz) goto L_808EC42;
L_808EC3E: cyc -= 2; r14 = 0x805DC42u;
L_808EC40: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x808EC43u; pc = t & ~1u; goto out; }
L_808EC42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EC44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7701(void)
{
    REGS();
    switch (pc) {
    case 0x808EC44u: goto L_808EC44;
    case 0x808EC46u: goto L_808EC46;
    case 0x808EC48u: goto L_808EC48;
    case 0x808EC4Au: goto L_808EC4A;
    case 0x808EC4Cu: goto L_808EC4C;
    case 0x808EC4Eu: goto L_808EC4E;
    case 0x808EC50u: goto L_808EC50;
    case 0x808EC52u: goto L_808EC52;
    case 0x808EC54u: goto L_808EC54;
    case 0x808EC56u: goto L_808EC56;
    case 0x808EC58u: goto L_808EC58;
    case 0x808EC5Au: goto L_808EC5A;
    case 0x808EC5Cu: goto L_808EC5C;
    case 0x808EC5Eu: goto L_808EC5E;
    case 0x808EC60u: goto L_808EC60;
    case 0x808EC62u: goto L_808EC62;
    case 0x808EC64u: goto L_808EC64;
    case 0x808EC66u: goto L_808EC66;
    case 0x808EC68u: goto L_808EC68;
    case 0x808EC6Au: goto L_808EC6A;
    case 0x808EC6Cu: goto L_808EC6C;
    case 0x808EC6Eu: goto L_808EC6E;
    case 0x808EC70u: goto L_808EC70;
    case 0x808EC72u: goto L_808EC72;
    case 0x808EC74u: goto L_808EC74;
    case 0x808EC76u: goto L_808EC76;
    case 0x808EC78u: goto L_808EC78;
    case 0x808EC7Au: goto L_808EC7A;
    case 0x808EC7Cu: goto L_808EC7C;
    case 0x808EC7Eu: goto L_808EC7E;
    case 0x808EC80u: goto L_808EC80;
    case 0x808EC82u: goto L_808EC82;
    case 0x808EC84u: goto L_808EC84;
    case 0x808EC86u: goto L_808EC86;
    case 0x808EC88u: goto L_808EC88;
    case 0x808EC8Au: goto L_808EC8A;
    case 0x808EC8Cu: goto L_808EC8C;
    case 0x808EC8Eu: goto L_808EC8E;
    case 0x808EC90u: goto L_808EC90;
    default: goto bad;
    }
L_808EC44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EC46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EC48: cyc -= 2; r1 = rd8(r4 + 12);
L_808EC4A: cyc -= 2; CMP(r1, 0x0u);
L_808EC4C: cyc -= 2; if (!fz) goto L_808EC5C;
L_808EC4E: cyc -= 2; r0 = ldr32(r4 + 80);
L_808EC50: cyc -= 2; r0 = rd8(r0 + 13);
L_808EC52: cyc -= 2; CMP(r0, 0x1u);
L_808EC54: cyc -= 2; if (!fz) { pc = 0x808ECAEu; goto out; }
L_808EC56: cyc -= 2; w8(r4 + 12, r0);
L_808EC58: cyc -= 2; w32(r4 + 112, r1);
L_808EC5A: cyc -= 2; { pc = 0x808ECA0u; goto out; }
L_808EC5C: cyc -= 2; r0 = ldr32(r4 + 80);
L_808EC5E: cyc -= 2; r0 = rd8(r0 + 13);
L_808EC60: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808EC62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808EC64: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808EC66: cyc -= 2; CMP(r0, 0x4u);
L_808EC68: cyc -= 2; if (fc && !fz) { pc = 0x808ECA8u; goto out; }
L_808EC6A: cyc -= 2; r0 = ldr32(r4 + 112);
L_808EC6C: cyc -= 2; CMP(r0, 0x0u);
L_808EC6E: cyc -= 2; if (!fz) { pc = 0x808EC98u; goto out; }
L_808EC70: cyc -= 2; r0 = ldr32(r4 + 116);
L_808EC72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808EC74: cyc -= 2; w32(r4 + 116, r0);
L_808EC76: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808EC78: cyc -= 2; SUBS(r1, 0u, r1);
L_808EC7A: cyc -= 2; CMP(r0, r1);
L_808EC7C: cyc -= 2; if (!fz) { pc = 0x808ECAEu; goto out; }
L_808EC7E: cyc -= 2; r14 = 0x8000C82u;
L_808EC80: cyc -= 2; { u32 t = r14 + 534; r14 = 0x808EC83u; pc = t & ~1u; goto out; }
L_808EC82: cyc -= 2; r2 = 0x81215E8u;
L_808EC84: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808EC86: cyc -= 2; r1 &= r0; NZ(r1);
L_808EC88: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808EC8A: cyc -= 2; ADDS(r1, r1, r2);
L_808EC8C: cyc -= 2; r0 = ldr16(r1 + 0);
L_808EC8E: cyc -= 2; w32(r4 + 112, r0);
L_808EC90: cyc -= 2; { pc = 0x808ECAEu; goto out; }
    pc = 0x808EC92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7702(void)
{
    REGS();
    switch (pc) {
    case 0x808EC98u: goto L_808EC98;
    case 0x808EC9Au: goto L_808EC9A;
    case 0x808EC9Cu: goto L_808EC9C;
    case 0x808EC9Eu: goto L_808EC9E;
    case 0x808ECA0u: goto L_808ECA0;
    case 0x808ECA2u: goto L_808ECA2;
    case 0x808ECA4u: goto L_808ECA4;
    case 0x808ECA6u: goto L_808ECA6;
    case 0x808ECA8u: goto L_808ECA8;
    case 0x808ECAAu: goto L_808ECAA;
    case 0x808ECACu: goto L_808ECAC;
    case 0x808ECAEu: goto L_808ECAE;
    case 0x808ECB0u: goto L_808ECB0;
    case 0x808ECB2u: goto L_808ECB2;
    case 0x808ECB4u: goto L_808ECB4;
    case 0x808ECB6u: goto L_808ECB6;
    case 0x808ECB8u: goto L_808ECB8;
    case 0x808ECBAu: goto L_808ECBA;
    case 0x808ECBCu: goto L_808ECBC;
    case 0x808ECBEu: goto L_808ECBE;
    case 0x808ECC0u: goto L_808ECC0;
    case 0x808ECC2u: goto L_808ECC2;
    case 0x808ECC4u: goto L_808ECC4;
    case 0x808ECC6u: goto L_808ECC6;
    case 0x808ECC8u: goto L_808ECC8;
    case 0x808ECCAu: goto L_808ECCA;
    case 0x808ECCCu: goto L_808ECCC;
    case 0x808ECCEu: goto L_808ECCE;
    case 0x808ECD0u: goto L_808ECD0;
    case 0x808ECD2u: goto L_808ECD2;
    case 0x808ECD4u: goto L_808ECD4;
    case 0x808ECD6u: goto L_808ECD6;
    case 0x808ECD8u: goto L_808ECD8;
    case 0x808ECDAu: goto L_808ECDA;
    case 0x808ECDCu: goto L_808ECDC;
    case 0x808ECDEu: goto L_808ECDE;
    case 0x808ECE0u: goto L_808ECE0;
    case 0x808ECE2u: goto L_808ECE2;
    case 0x808ECE4u: goto L_808ECE4;
    case 0x808ECE6u: goto L_808ECE6;
    case 0x808ECE8u: goto L_808ECE8;
    case 0x808ECEAu: goto L_808ECEA;
    case 0x808ECECu: goto L_808ECEC;
    case 0x808ECEEu: goto L_808ECEE;
    case 0x808ECF0u: goto L_808ECF0;
    case 0x808ECF2u: goto L_808ECF2;
    case 0x808ECF4u: goto L_808ECF4;
    case 0x808ECF6u: goto L_808ECF6;
    case 0x808ECF8u: goto L_808ECF8;
    case 0x808ECFAu: goto L_808ECFA;
    case 0x808ECFCu: goto L_808ECFC;
    case 0x808ECFEu: goto L_808ECFE;
    case 0x808ED00u: goto L_808ED00;
    case 0x808ED02u: goto L_808ED02;
    case 0x808ED04u: goto L_808ED04;
    case 0x808ED06u: goto L_808ED06;
    case 0x808ED08u: goto L_808ED08;
    case 0x808ED0Au: goto L_808ED0A;
    case 0x808ED0Cu: goto L_808ED0C;
    case 0x808ED0Eu: goto L_808ED0E;
    case 0x808ED10u: goto L_808ED10;
    case 0x808ED12u: goto L_808ED12;
    case 0x808ED14u: goto L_808ED14;
    case 0x808ED16u: goto L_808ED16;
    case 0x808ED18u: goto L_808ED18;
    case 0x808ED1Au: goto L_808ED1A;
    case 0x808ED1Cu: goto L_808ED1C;
    case 0x808ED1Eu: goto L_808ED1E;
    case 0x808ED20u: goto L_808ED20;
    case 0x808ED22u: goto L_808ED22;
    case 0x808ED24u: goto L_808ED24;
    case 0x808ED26u: goto L_808ED26;
    case 0x808ED28u: goto L_808ED28;
    case 0x808ED2Au: goto L_808ED2A;
    case 0x808ED2Cu: goto L_808ED2C;
    case 0x808ED2Eu: goto L_808ED2E;
    case 0x808ED30u: goto L_808ED30;
    case 0x808ED32u: goto L_808ED32;
    case 0x808ED34u: goto L_808ED34;
    case 0x808ED36u: goto L_808ED36;
    case 0x808ED38u: goto L_808ED38;
    case 0x808ED3Au: goto L_808ED3A;
    case 0x808ED3Cu: goto L_808ED3C;
    case 0x808ED3Eu: goto L_808ED3E;
    case 0x808ED40u: goto L_808ED40;
    case 0x808ED42u: goto L_808ED42;
    case 0x808ED44u: goto L_808ED44;
    case 0x808ED46u: goto L_808ED46;
    case 0x808ED48u: goto L_808ED48;
    case 0x808ED4Au: goto L_808ED4A;
    case 0x808ED4Cu: goto L_808ED4C;
    case 0x808ED4Eu: goto L_808ED4E;
    case 0x808ED50u: goto L_808ED50;
    case 0x808ED52u: goto L_808ED52;
    case 0x808ED54u: goto L_808ED54;
    case 0x808ED56u: goto L_808ED56;
    case 0x808ED58u: goto L_808ED58;
    case 0x808ED5Au: goto L_808ED5A;
    case 0x808ED5Cu: goto L_808ED5C;
    case 0x808ED5Eu: goto L_808ED5E;
    case 0x808ED60u: goto L_808ED60;
    case 0x808ED62u: goto L_808ED62;
    case 0x808ED64u: goto L_808ED64;
    case 0x808ED66u: goto L_808ED66;
    case 0x808ED68u: goto L_808ED68;
    default: goto bad;
    }
L_808EC98: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808EC9A: cyc -= 2; w32(r4 + 112, r0);
L_808EC9C: cyc -= 2; CMP(r0, 0x0u);
L_808EC9E: cyc -= 2; if (!fz) goto L_808ECAE;
L_808ECA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ECA2: cyc -= 2; r14 = 0x808ECA6u;
L_808ECA4: cyc -= 2; { u32 t = r14 + 538; r14 = 0x808ECA7u; pc = t & ~1u; goto out; }
L_808ECA6: cyc -= 2; goto L_808ECAE;
L_808ECA8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808ECAA: cyc -= 2; w8(r4 + 12, r0);
L_808ECAC: cyc -= 2; w32(r4 + 116, r0);
L_808ECAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808ECB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808ECB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808ECB4: cyc -= 2; r0 = rd8(r4 + 12);
L_808ECB6: cyc -= 2; CMP(r0, 0x0u);
L_808ECB8: cyc -= 2; if (!fz) goto L_808ED0C;
L_808ECBA: cyc -= 2; r1 = rd8(r4 + 24);
L_808ECBC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808ECBE: cyc -= 2; SUBS(r0, 0u, r0);
L_808ECC0: cyc -= 2; r0 &= r1; NZ(r0);
L_808ECC2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808ECC4: cyc -= 2; r0 |= r1; NZ(r0);
L_808ECC6: cyc -= 2; w8(r4 + 24, r0);
L_808ECC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808ECCA: cyc -= 2; w8(r4 + 12, r0);
L_808ECCC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808ECCE: cyc -= 2; w8(r4 + 14, r0);
L_808ECD0: cyc -= 2; r1 = rd8(r4 + 10);
L_808ECD2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808ECD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ECD6: cyc -= 2; r14 = 0x8003CDAu;
L_808ECD8: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x808ECDBu; pc = t & ~1u; goto out; }
L_808ECDA: cyc -= 2; r0 = rd8(r4 + 10);
L_808ECDC: cyc -= 2; CMP(r0, 0x8u);
L_808ECDE: cyc -= 2; if (fz) goto L_808ECEE;
L_808ECE0: cyc -= 2; CMP(r0, 0x7u);
L_808ECE2: cyc -= 2; if (!fz) goto L_808ED02;
L_808ECE4: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ECE6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808ECE8: cyc -= 2; r14 = 0x806ECECu;
L_808ECEA: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x808ECEDu; pc = t & ~1u; goto out; }
L_808ECEC: cyc -= 2; goto L_808ED68;
L_808ECEE: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ECF0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_808ECF2: cyc -= 2; r0 = rd8(r0 + 0);
L_808ECF4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808ECF6: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_808ECF8: cyc -= 2; w8(r1 + 0, r0);
L_808ECFA: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ECFC: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_808ECFE: cyc -= 2; r1 = 0x7Eu; NZ(r1);
L_808ED00: cyc -= 2; w8(r0 + 0, r1);
L_808ED02: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ED04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808ED06: cyc -= 2; r14 = 0x806ED0Au;
L_808ED08: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x808ED0Bu; pc = t & ~1u; goto out; }
L_808ED0A: cyc -= 2; goto L_808ED68;
L_808ED0C: cyc -= 2; r0 = ldr32(r4 + 80);
L_808ED0E: cyc -= 2; r0 = ldr32(r0 + 116);
L_808ED10: cyc -= 2; CMP(r0, 0x0u);
L_808ED12: cyc -= 2; if (!fz) goto L_808ED2A;
L_808ED14: cyc -= 2; r0 = rd8(r4 + 10);
L_808ED16: cyc -= 2; CMP(r0, 0x8u);
L_808ED18: cyc -= 2; if (!fz) goto L_808ED26;
L_808ED1A: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ED1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808ED1E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_808ED20: cyc -= 2; r1 = rd8(r1 + 0);
L_808ED22: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_808ED24: cyc -= 2; w8(r0 + 0, r1);
L_808ED26: cyc -= 2; r14 = 0x805DD2Au;
L_808ED28: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x808ED2Bu; pc = t & ~1u; goto out; }
L_808ED2A: cyc -= 2; r0 = rd8(r4 + 10);
L_808ED2C: cyc -= 2; CMP(r0, 0x5u);
L_808ED2E: cyc -= 2; if (!fz) goto L_808ED5A;
L_808ED30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ED32: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808ED34: cyc -= 2; r1 = rd8(r0 + 0);
L_808ED36: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808ED38: cyc -= 2; r0 &= r1; NZ(r0);
L_808ED3A: cyc -= 2; CMP(r0, 0x0u);
L_808ED3C: cyc -= 2; if (fz) goto L_808ED5A;
L_808ED3E: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ED40: cyc -= 2; r1 = 0x49u; NZ(r1);
L_808ED42: cyc -= 2; r2 = 0x8u; NZ(r2);
L_808ED44: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808ED46: cyc -= 2; r14 = 0x80A1D4Au;
L_808ED48: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x808ED4Bu; pc = t & ~1u; goto out; }
L_808ED4A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808ED4C: cyc -= 2; CMP(r1, 0x0u);
L_808ED4E: cyc -= 2; if (fz) goto L_808ED5A;
L_808ED50: cyc -= 2; r0 = ldr32(r4 + 80);
L_808ED52: cyc -= 2; w32(r1 + 80, r0);
L_808ED54: cyc -= 2; r0 = ldr32(r4 + 80);
L_808ED56: cyc -= 2; r0 = ldr32(r0 + 80);
L_808ED58: cyc -= 2; w32(r1 + 84, r0);
L_808ED5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808ED5C: cyc -= 2; r14 = 0x8003D60u;
L_808ED5E: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x808ED61u; pc = t & ~1u; goto out; }
L_808ED60: cyc -= 2; r0 = ldr32(r4 + 84);
L_808ED62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808ED64: cyc -= 2; r14 = 0x806ED68u;
L_808ED66: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x808ED69u; pc = t & ~1u; goto out; }
L_808ED68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808ED6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7703(void)
{
    REGS();
    switch (pc) {
    case 0x808ED6Cu: goto L_808ED6C;
    case 0x808ED6Eu: goto L_808ED6E;
    case 0x808ED70u: goto L_808ED70;
    case 0x808ED72u: goto L_808ED72;
    case 0x808ED74u: goto L_808ED74;
    case 0x808ED76u: goto L_808ED76;
    case 0x808ED78u: goto L_808ED78;
    case 0x808ED7Au: goto L_808ED7A;
    case 0x808ED7Cu: goto L_808ED7C;
    case 0x808ED7Eu: goto L_808ED7E;
    case 0x808ED80u: goto L_808ED80;
    case 0x808ED82u: goto L_808ED82;
    case 0x808ED84u: goto L_808ED84;
    case 0x808ED86u: goto L_808ED86;
    case 0x808ED88u: goto L_808ED88;
    case 0x808ED8Au: goto L_808ED8A;
    case 0x808ED8Cu: goto L_808ED8C;
    case 0x808ED8Eu: goto L_808ED8E;
    case 0x808ED90u: goto L_808ED90;
    case 0x808ED92u: goto L_808ED92;
    case 0x808ED94u: goto L_808ED94;
    case 0x808ED96u: goto L_808ED96;
    case 0x808ED98u: goto L_808ED98;
    case 0x808ED9Au: goto L_808ED9A;
    case 0x808ED9Cu: goto L_808ED9C;
    case 0x808ED9Eu: goto L_808ED9E;
    case 0x808EDA0u: goto L_808EDA0;
    case 0x808EDA2u: goto L_808EDA2;
    case 0x808EDA4u: goto L_808EDA4;
    case 0x808EDA6u: goto L_808EDA6;
    case 0x808EDA8u: goto L_808EDA8;
    case 0x808EDAAu: goto L_808EDAA;
    case 0x808EDACu: goto L_808EDAC;
    case 0x808EDAEu: goto L_808EDAE;
    case 0x808EDB0u: goto L_808EDB0;
    case 0x808EDB2u: goto L_808EDB2;
    case 0x808EDB4u: goto L_808EDB4;
    default: goto bad;
    }
L_808ED6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808ED6E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808ED70: cyc -= 2; r0 = rd8(r5 + 12);
L_808ED72: cyc -= 2; CMP(r0, 0x0u);
L_808ED74: cyc -= 2; if (fz) { pc = 0x808EDC0u; goto out; }
L_808ED76: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808ED78: cyc -= 2; r14 = 0x806ED7Cu;
L_808ED7A: cyc -= 2; { u32 t = r14 + 168; r14 = 0x808ED7Du; pc = t & ~1u; goto out; }
L_808ED7C: cyc -= 2; CMP(r0, 0x0u);
L_808ED7E: cyc -= 2; if (fz) goto L_808ED96;
L_808ED80: cyc -= 2; r0 = 0x30010A0u;
L_808ED82: cyc -= 2; r0 = ldr32(r0 + 0);
L_808ED84: cyc -= 2; r1 = 0xFu; NZ(r1);
L_808ED86: cyc -= 2; r0 &= r1; NZ(r0);
L_808ED88: cyc -= 2; CMP(r0, 0x0u);
L_808ED8A: cyc -= 2; if (!fz) goto L_808ED92;
L_808ED8C: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_808ED8E: cyc -= 2; r14 = 0x80A1D92u;
L_808ED90: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x808ED93u; pc = t & ~1u; goto out; }
L_808ED92: cyc -= 2; r14 = 0x805DD96u;
L_808ED94: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x808ED97u; pc = t & ~1u; goto out; }
L_808ED96: cyc -= 2; r0 = rd8(r5 + 14);
L_808ED98: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808ED9A: cyc -= 2; w8(r5 + 14, r0);
L_808ED9C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808ED9E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808EDA0: cyc -= 2; CMP(r0, 0xFFu);
L_808EDA2: cyc -= 2; if (!fz) goto L_808EDA8;
L_808EDA4: cyc -= 2; r14 = 0x805DDA8u;
L_808EDA6: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x808EDA9u; pc = t & ~1u; goto out; }
L_808EDA8: cyc -= 2; r0 = 0x3003F80u;
L_808EDAA: cyc -= 2; r0 = rd8(r0 + 28);
L_808EDAC: cyc -= 2; CMP(r0, 0x1u);
L_808EDAE: cyc -= 2; if (fz) { pc = 0x808EE24u; goto out; }
L_808EDB0: cyc -= 2; r14 = 0x805DDB4u;
L_808EDB2: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x808EDB5u; pc = t & ~1u; goto out; }
L_808EDB4: cyc -= 2; { pc = 0x808EE24u; goto out; }
    pc = 0x808EDB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7704(void)
{
    REGS();
    switch (pc) {
    case 0x808EDC0u: goto L_808EDC0;
    case 0x808EDC2u: goto L_808EDC2;
    case 0x808EDC4u: goto L_808EDC4;
    case 0x808EDC6u: goto L_808EDC6;
    case 0x808EDC8u: goto L_808EDC8;
    case 0x808EDCAu: goto L_808EDCA;
    case 0x808EDCCu: goto L_808EDCC;
    case 0x808EDCEu: goto L_808EDCE;
    case 0x808EDD0u: goto L_808EDD0;
    case 0x808EDD2u: goto L_808EDD2;
    case 0x808EDD4u: goto L_808EDD4;
    case 0x808EDD6u: goto L_808EDD6;
    case 0x808EDD8u: goto L_808EDD8;
    case 0x808EDDAu: goto L_808EDDA;
    case 0x808EDDCu: goto L_808EDDC;
    case 0x808EDDEu: goto L_808EDDE;
    case 0x808EDE0u: goto L_808EDE0;
    case 0x808EDE2u: goto L_808EDE2;
    case 0x808EDE4u: goto L_808EDE4;
    case 0x808EDE6u: goto L_808EDE6;
    case 0x808EDE8u: goto L_808EDE8;
    case 0x808EDEAu: goto L_808EDEA;
    case 0x808EDECu: goto L_808EDEC;
    case 0x808EDEEu: goto L_808EDEE;
    case 0x808EDF0u: goto L_808EDF0;
    case 0x808EDF2u: goto L_808EDF2;
    case 0x808EDF4u: goto L_808EDF4;
    case 0x808EDF6u: goto L_808EDF6;
    case 0x808EDF8u: goto L_808EDF8;
    case 0x808EDFAu: goto L_808EDFA;
    case 0x808EDFCu: goto L_808EDFC;
    case 0x808EDFEu: goto L_808EDFE;
    case 0x808EE00u: goto L_808EE00;
    case 0x808EE02u: goto L_808EE02;
    case 0x808EE04u: goto L_808EE04;
    case 0x808EE06u: goto L_808EE06;
    case 0x808EE08u: goto L_808EE08;
    case 0x808EE0Au: goto L_808EE0A;
    case 0x808EE0Cu: goto L_808EE0C;
    case 0x808EE0Eu: goto L_808EE0E;
    case 0x808EE10u: goto L_808EE10;
    case 0x808EE12u: goto L_808EE12;
    case 0x808EE14u: goto L_808EE14;
    case 0x808EE16u: goto L_808EE16;
    case 0x808EE18u: goto L_808EE18;
    case 0x808EE1Au: goto L_808EE1A;
    case 0x808EE1Cu: goto L_808EE1C;
    case 0x808EE1Eu: goto L_808EE1E;
    case 0x808EE20u: goto L_808EE20;
    case 0x808EE22u: goto L_808EE22;
    case 0x808EE24u: goto L_808EE24;
    default: goto bad;
    }
L_808EDC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808EDC2: cyc -= 2; w8(r5 + 12, r0);
L_808EDC4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_808EDC6: cyc -= 2; w8(r5 + 14, r0);
L_808EDC8: cyc -= 2; r0 = rd8(r5 + 11);
L_808EDCA: cyc -= 2; r6 = 0x2Bu; NZ(r6);
L_808EDCC: cyc -= 2; CMP(r0, 0x0u);
L_808EDCE: cyc -= 2; if (fz) goto L_808EDD2;
L_808EDD0: cyc -= 2; r6 = 0x2Cu; NZ(r6);
L_808EDD2: cyc -= 2; r0 = ldr32(r5 + 80);
L_808EDD4: cyc -= 2; r0 = ldr32(r0 + 72);
L_808EDD6: cyc -= 2; r1 = rd8(r0 + 6);
L_808EDD8: cyc -= 2; r0 = ldr16(r5 + 46);
L_808EDDA: cyc -= 2; SUBS(r0, r0, r1);
L_808EDDC: cyc -= 2; w16(r5 + 46, r0);
L_808EDDE: cyc -= 2; r14 = 0x8000DE2u;
L_808EDE0: cyc -= 2; { u32 t = r14 + 182; r14 = 0x808EDE3u; pc = t & ~1u; goto out; }
L_808EDE2: cyc -= 2; r4 = ldr32(r5 + 80);
L_808EDE4: cyc -= 2; r1 = ldr32(r4 + 72);
L_808EDE6: cyc -= 2; r1 = rd8(r1 + 6);
L_808EDE8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808EDEA: cyc -= 2; r14 = 0x8000DEEu;
L_808EDEC: cyc -= 2; { u32 t = r14 + 322; r14 = 0x808EDEFu; pc = t & ~1u; goto out; }
L_808EDEE: cyc -= 2; r1 = ldr16(r5 + 46);
L_808EDF0: cyc -= 2; ADDS(r1, r1, r0);
L_808EDF2: cyc -= 2; w16(r5 + 46, r1);
L_808EDF4: cyc -= 2; r0 = ldr32(r4 + 72);
L_808EDF6: cyc -= 2; r1 = rd8(r0 + 7);
L_808EDF8: cyc -= 2; r0 = ldr16(r5 + 50);
L_808EDFA: cyc -= 2; SUBS(r0, r0, r1);
L_808EDFC: cyc -= 2; w16(r5 + 50, r0);
L_808EDFE: cyc -= 2; r14 = 0x8000E02u;
L_808EE00: cyc -= 2; { u32 t = r14 + 150; r14 = 0x808EE03u; pc = t & ~1u; goto out; }
L_808EE02: cyc -= 2; r1 = ldr32(r5 + 80);
L_808EE04: cyc -= 2; r1 = ldr32(r1 + 72);
L_808EE06: cyc -= 2; r1 = rd8(r1 + 7);
L_808EE08: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808EE0A: cyc -= 2; r14 = 0x8000E0Eu;
L_808EE0C: cyc -= 2; { u32 t = r14 + 290; r14 = 0x808EE0Fu; pc = t & ~1u; goto out; }
L_808EE0E: cyc -= 2; r1 = ldr16(r5 + 50);
L_808EE10: cyc -= 2; ADDS(r1, r1, r0);
L_808EE12: cyc -= 2; w16(r5 + 50, r1);
L_808EE14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EE16: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808EE18: cyc -= 2; r14 = 0x801CE1Cu;
L_808EE1A: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x808EE1Du; pc = t & ~1u; goto out; }
L_808EE1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EE1E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808EE20: cyc -= 2; r14 = 0x8003E24u;
L_808EE22: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x808EE25u; pc = t & ~1u; goto out; }
L_808EE24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EE26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7705(void)
{
    REGS();
    switch (pc) {
    case 0x808EE28u: goto L_808EE28;
    case 0x808EE2Au: goto L_808EE2A;
    case 0x808EE2Cu: goto L_808EE2C;
    case 0x808EE2Eu: goto L_808EE2E;
    case 0x808EE30u: goto L_808EE30;
    case 0x808EE32u: goto L_808EE32;
    case 0x808EE34u: goto L_808EE34;
    case 0x808EE36u: goto L_808EE36;
    case 0x808EE38u: goto L_808EE38;
    case 0x808EE3Au: goto L_808EE3A;
    case 0x808EE3Cu: goto L_808EE3C;
    case 0x808EE3Eu: goto L_808EE3E;
    case 0x808EE40u: goto L_808EE40;
    case 0x808EE42u: goto L_808EE42;
    case 0x808EE44u: goto L_808EE44;
    case 0x808EE46u: goto L_808EE46;
    case 0x808EE48u: goto L_808EE48;
    case 0x808EE4Au: goto L_808EE4A;
    case 0x808EE4Cu: goto L_808EE4C;
    case 0x808EE4Eu: goto L_808EE4E;
    case 0x808EE50u: goto L_808EE50;
    case 0x808EE52u: goto L_808EE52;
    case 0x808EE54u: goto L_808EE54;
    case 0x808EE56u: goto L_808EE56;
    case 0x808EE58u: goto L_808EE58;
    case 0x808EE5Au: goto L_808EE5A;
    case 0x808EE5Cu: goto L_808EE5C;
    case 0x808EE5Eu: goto L_808EE5E;
    case 0x808EE60u: goto L_808EE60;
    case 0x808EE62u: goto L_808EE62;
    case 0x808EE64u: goto L_808EE64;
    case 0x808EE66u: goto L_808EE66;
    case 0x808EE68u: goto L_808EE68;
    case 0x808EE6Au: goto L_808EE6A;
    case 0x808EE6Cu: goto L_808EE6C;
    case 0x808EE6Eu: goto L_808EE6E;
    case 0x808EE70u: goto L_808EE70;
    case 0x808EE72u: goto L_808EE72;
    case 0x808EE74u: goto L_808EE74;
    case 0x808EE76u: goto L_808EE76;
    case 0x808EE78u: goto L_808EE78;
    case 0x808EE7Au: goto L_808EE7A;
    case 0x808EE7Cu: goto L_808EE7C;
    case 0x808EE7Eu: goto L_808EE7E;
    case 0x808EE80u: goto L_808EE80;
    case 0x808EE82u: goto L_808EE82;
    case 0x808EE84u: goto L_808EE84;
    case 0x808EE86u: goto L_808EE86;
    case 0x808EE88u: goto L_808EE88;
    case 0x808EE8Au: goto L_808EE8A;
    case 0x808EE8Cu: goto L_808EE8C;
    case 0x808EE8Eu: goto L_808EE8E;
    case 0x808EE90u: goto L_808EE90;
    case 0x808EE92u: goto L_808EE92;
    case 0x808EE94u: goto L_808EE94;
    case 0x808EE96u: goto L_808EE96;
    case 0x808EE98u: goto L_808EE98;
    case 0x808EE9Au: goto L_808EE9A;
    case 0x808EE9Cu: goto L_808EE9C;
    case 0x808EE9Eu: goto L_808EE9E;
    case 0x808EEA0u: goto L_808EEA0;
    case 0x808EEA2u: goto L_808EEA2;
    case 0x808EEA4u: goto L_808EEA4;
    case 0x808EEA6u: goto L_808EEA6;
    case 0x808EEA8u: goto L_808EEA8;
    case 0x808EEAAu: goto L_808EEAA;
    case 0x808EEACu: goto L_808EEAC;
    case 0x808EEAEu: goto L_808EEAE;
    case 0x808EEB0u: goto L_808EEB0;
    case 0x808EEB2u: goto L_808EEB2;
    case 0x808EEB4u: goto L_808EEB4;
    case 0x808EEB6u: goto L_808EEB6;
    case 0x808EEB8u: goto L_808EEB8;
    case 0x808EEBAu: goto L_808EEBA;
    case 0x808EEBCu: goto L_808EEBC;
    default: goto bad;
    }
L_808EE28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808EE2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808EE2C: cyc -= 2; r0 = ldr32(r5 + 80);
L_808EE2E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808EE30: cyc -= 2; r14 = 0x806EE34u;
L_808EE32: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x808EE35u; pc = t & ~1u; goto out; }
L_808EE34: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808EE36: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808EE38: cyc -= 2; r0 = rd8(r1 + 0);
L_808EE3A: cyc -= 2; SUBS(r0, r0, 0x18u);
L_808EE3C: cyc -= 2; w8(r1 + 0, r0);
L_808EE3E: cyc -= 2; r0 = ldr32(r5 + 80);
L_808EE40: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808EE42: cyc -= 2; ADDS(r1, r1, 0x62u);
L_808EE44: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808EE46: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808EE48: cyc -= 2; CMP(r0, 0x0u);
L_808EE4A: cyc -= 2; if (fz) goto L_808EE5C;
L_808EE4C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808EE4E: cyc -= 2; ADDS(r2, r2, 0x62u);
L_808EE50: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_808EE52: cyc -= 2; ADDS(r0, r0, r1);
L_808EE54: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_808EE56: cyc -= 2; r1 = rd8(r2 + 0);
L_808EE58: cyc -= 2; ADDS(r0, r0, r1);
L_808EE5A: cyc -= 2; w8(r2 + 0, r0);
L_808EE5C: cyc -= 2; r0 = rd8(r5 + 12);
L_808EE5E: cyc -= 2; CMP(r0, 0x0u);
L_808EE60: cyc -= 2; if (fz) goto L_808EE80;
L_808EE62: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808EE64: cyc -= 2; ADDS(r1, r1, 0x84u);
L_808EE66: cyc -= 2; r0 = ldr32(r1 + 0);
L_808EE68: cyc -= 2; CMP(r0, 0x0u);
L_808EE6A: cyc -= 2; if (fz) goto L_808EE78;
L_808EE6C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808EE6E: cyc -= 2; w32(r1 + 0, r0);
L_808EE70: cyc -= 2; CMP(r0, 0x0u);
L_808EE72: cyc -= 2; if (!fz) goto L_808EE78;
L_808EE74: cyc -= 2; r14 = 0x805DE78u;
L_808EE76: cyc -= 2; { u32 t = r14 + 912; r14 = 0x808EE79u; pc = t & ~1u; goto out; }
L_808EE78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EE7A: cyc -= 2; r14 = 0x8003E7Eu;
L_808EE7C: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x808EE7Fu; pc = t & ~1u; goto out; }
L_808EE7E: cyc -= 2; goto L_808EEBC;
L_808EE80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808EE82: cyc -= 2; w8(r5 + 12, r0);
L_808EE84: cyc -= 2; r4 = ldr32(r5 + 80);
L_808EE86: cyc -= 2; r2 = rd8(r4 + 25);
L_808EE88: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_808EE8A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_808EE8C: cyc -= 2; r3 = rd8(r5 + 25);
L_808EE8E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_808EE90: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808EE92: cyc -= 2; r0 &= r3; NZ(r0);
L_808EE94: cyc -= 2; r0 |= r2; NZ(r0);
L_808EE96: cyc -= 2; w8(r5 + 25, r0);
L_808EE98: cyc -= 2; r0 = rd8(r4 + 27);
L_808EE9A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_808EE9C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808EE9E: cyc -= 2; r2 = rd8(r5 + 27);
L_808EEA0: cyc -= 2; r1 &= r2; NZ(r1);
L_808EEA2: cyc -= 2; r1 |= r0; NZ(r1);
L_808EEA4: cyc -= 2; w8(r5 + 27, r1);
L_808EEA6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808EEA8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808EEAA: cyc -= 2; r1 = rd8(r2 + 0);
L_808EEAC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808EEAE: cyc -= 2; SUBS(r0, 0u, r0);
L_808EEB0: cyc -= 2; r0 &= r1; NZ(r0);
L_808EEB2: cyc -= 2; w8(r2 + 0, r0);
L_808EEB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EEB6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808EEB8: cyc -= 2; r14 = 0x8003EBCu;
L_808EEBA: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x808EEBDu; pc = t & ~1u; goto out; }
L_808EEBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EEBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7706(void)
{
    REGS();
    switch (pc) {
    case 0x808EEC0u: goto L_808EEC0;
    case 0x808EEC2u: goto L_808EEC2;
    case 0x808EEC4u: goto L_808EEC4;
    case 0x808EEC6u: goto L_808EEC6;
    case 0x808EEC8u: goto L_808EEC8;
    case 0x808EECAu: goto L_808EECA;
    case 0x808EECCu: goto L_808EECC;
    case 0x808EECEu: goto L_808EECE;
    case 0x808EED0u: goto L_808EED0;
    case 0x808EED2u: goto L_808EED2;
    case 0x808EED4u: goto L_808EED4;
    case 0x808EED6u: goto L_808EED6;
    case 0x808EED8u: goto L_808EED8;
    case 0x808EEDAu: goto L_808EEDA;
    case 0x808EEDCu: goto L_808EEDC;
    case 0x808EEDEu: goto L_808EEDE;
    case 0x808EEE0u: goto L_808EEE0;
    case 0x808EEE2u: goto L_808EEE2;
    case 0x808EEE4u: goto L_808EEE4;
    case 0x808EEE6u: goto L_808EEE6;
    case 0x808EEE8u: goto L_808EEE8;
    case 0x808EEEAu: goto L_808EEEA;
    case 0x808EEECu: goto L_808EEEC;
    case 0x808EEEEu: goto L_808EEEE;
    case 0x808EEF0u: goto L_808EEF0;
    case 0x808EEF2u: goto L_808EEF2;
    case 0x808EEF4u: goto L_808EEF4;
    case 0x808EEF6u: goto L_808EEF6;
    case 0x808EEF8u: goto L_808EEF8;
    case 0x808EEFAu: goto L_808EEFA;
    case 0x808EEFCu: goto L_808EEFC;
    case 0x808EEFEu: goto L_808EEFE;
    case 0x808EF00u: goto L_808EF00;
    case 0x808EF02u: goto L_808EF02;
    case 0x808EF04u: goto L_808EF04;
    case 0x808EF06u: goto L_808EF06;
    case 0x808EF08u: goto L_808EF08;
    case 0x808EF0Au: goto L_808EF0A;
    case 0x808EF0Cu: goto L_808EF0C;
    case 0x808EF0Eu: goto L_808EF0E;
    case 0x808EF10u: goto L_808EF10;
    case 0x808EF12u: goto L_808EF12;
    default: goto bad;
    }
L_808EEC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EEC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EEC4: cyc -= 2; r0 = ldr32(r4 + 84);
L_808EEC6: cyc -= 2; r1 = 0x49u; NZ(r1);
L_808EEC8: cyc -= 2; r2 = 0x5u; NZ(r2);
L_808EECA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808EECC: cyc -= 2; r14 = 0x80A1ED0u;
L_808EECE: cyc -= 2; { u32 t = r14 + 724; r14 = 0x808EED1u; pc = t & ~1u; goto out; }
L_808EED0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808EED2: cyc -= 2; CMP(r1, 0x0u);
L_808EED4: cyc -= 2; if (fz) goto L_808EEDC;
L_808EED6: cyc -= 2; w32(r1 + 80, r4);
L_808EED8: cyc -= 2; r0 = ldr32(r4 + 84);
L_808EEDA: cyc -= 2; w32(r1 + 84, r0);
L_808EEDC: cyc -= 2; r0 = ldr32(r4 + 84);
L_808EEDE: cyc -= 2; r1 = 0x49u; NZ(r1);
L_808EEE0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_808EEE2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808EEE4: cyc -= 2; r14 = 0x80A1EE8u;
L_808EEE6: cyc -= 2; { u32 t = r14 + 700; r14 = 0x808EEE9u; pc = t & ~1u; goto out; }
L_808EEE8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808EEEA: cyc -= 2; CMP(r1, 0x0u);
L_808EEEC: cyc -= 2; if (fz) goto L_808EEF4;
L_808EEEE: cyc -= 2; w32(r1 + 80, r4);
L_808EEF0: cyc -= 2; r0 = ldr32(r4 + 84);
L_808EEF2: cyc -= 2; w32(r1 + 84, r0);
L_808EEF4: cyc -= 2; r0 = ldr32(r4 + 84);
L_808EEF6: cyc -= 2; r1 = 0x49u; NZ(r1);
L_808EEF8: cyc -= 2; r2 = 0x7u; NZ(r2);
L_808EEFA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808EEFC: cyc -= 2; r14 = 0x80A1F00u;
L_808EEFE: cyc -= 2; { u32 t = r14 + 676; r14 = 0x808EF01u; pc = t & ~1u; goto out; }
L_808EF00: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808EF02: cyc -= 2; CMP(r1, 0x0u);
L_808EF04: cyc -= 2; if (fz) goto L_808EF0C;
L_808EF06: cyc -= 2; w32(r1 + 80, r4);
L_808EF08: cyc -= 2; r0 = ldr32(r4 + 84);
L_808EF0A: cyc -= 2; w32(r1 + 84, r0);
L_808EF0C: cyc -= 2; r0 = 0x96u; NZ(r0);
L_808EF0E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808EF10: cyc -= 2; w32(r4 + 116, r0);
L_808EF12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EF14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7707(void)
{
    REGS();
    switch (pc) {
    case 0x808EF14u: goto L_808EF14;
    case 0x808EF16u: goto L_808EF16;
    case 0x808EF18u: goto L_808EF18;
    case 0x808EF1Au: goto L_808EF1A;
    case 0x808EF1Cu: goto L_808EF1C;
    case 0x808EF1Eu: goto L_808EF1E;
    case 0x808EF20u: goto L_808EF20;
    case 0x808EF22u: goto L_808EF22;
    case 0x808EF24u: goto L_808EF24;
    default: goto bad;
    }
L_808EF14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808EF16: cyc -= 2; r2 = 0x81215ECu;
L_808EF18: cyc -= 2; r1 = rd8(r0 + 12);
L_808EF1A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808EF1C: cyc -= 2; ADDS(r1, r1, r2);
L_808EF1E: cyc -= 2; r1 = ldr32(r1 + 0);
L_808EF20: cyc -= 2; r14 = 0x8000F24u;
L_808EF22: cyc -= 2; { u32 t = r14 + 24; r14 = 0x808EF25u; pc = t & ~1u; goto out; }
L_808EF24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EF26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7708(void)
{
    REGS();
    switch (pc) {
    case 0x808EF2Cu: goto L_808EF2C;
    case 0x808EF2Eu: goto L_808EF2E;
    case 0x808EF30u: goto L_808EF30;
    case 0x808EF32u: goto L_808EF32;
    case 0x808EF34u: goto L_808EF34;
    case 0x808EF36u: goto L_808EF36;
    case 0x808EF38u: goto L_808EF38;
    case 0x808EF3Au: goto L_808EF3A;
    case 0x808EF3Cu: goto L_808EF3C;
    case 0x808EF3Eu: goto L_808EF3E;
    case 0x808EF40u: goto L_808EF40;
    case 0x808EF42u: goto L_808EF42;
    case 0x808EF44u: goto L_808EF44;
    case 0x808EF46u: goto L_808EF46;
    case 0x808EF48u: goto L_808EF48;
    case 0x808EF4Au: goto L_808EF4A;
    case 0x808EF4Cu: goto L_808EF4C;
    case 0x808EF4Eu: goto L_808EF4E;
    case 0x808EF50u: goto L_808EF50;
    case 0x808EF52u: goto L_808EF52;
    case 0x808EF54u: goto L_808EF54;
    case 0x808EF56u: goto L_808EF56;
    case 0x808EF58u: goto L_808EF58;
    case 0x808EF5Au: goto L_808EF5A;
    case 0x808EF5Cu: goto L_808EF5C;
    case 0x808EF5Eu: goto L_808EF5E;
    case 0x808EF60u: goto L_808EF60;
    case 0x808EF62u: goto L_808EF62;
    case 0x808EF64u: goto L_808EF64;
    case 0x808EF66u: goto L_808EF66;
    case 0x808EF68u: goto L_808EF68;
    case 0x808EF6Au: goto L_808EF6A;
    case 0x808EF6Cu: goto L_808EF6C;
    case 0x808EF6Eu: goto L_808EF6E;
    case 0x808EF70u: goto L_808EF70;
    case 0x808EF72u: goto L_808EF72;
    case 0x808EF74u: goto L_808EF74;
    case 0x808EF76u: goto L_808EF76;
    case 0x808EF78u: goto L_808EF78;
    case 0x808EF7Au: goto L_808EF7A;
    case 0x808EF7Cu: goto L_808EF7C;
    case 0x808EF7Eu: goto L_808EF7E;
    case 0x808EF80u: goto L_808EF80;
    case 0x808EF82u: goto L_808EF82;
    case 0x808EF84u: goto L_808EF84;
    case 0x808EF86u: goto L_808EF86;
    case 0x808EF88u: goto L_808EF88;
    case 0x808EF8Au: goto L_808EF8A;
    case 0x808EF8Cu: goto L_808EF8C;
    case 0x808EF8Eu: goto L_808EF8E;
    case 0x808EF90u: goto L_808EF90;
    case 0x808EF92u: goto L_808EF92;
    case 0x808EF94u: goto L_808EF94;
    case 0x808EF96u: goto L_808EF96;
    case 0x808EF98u: goto L_808EF98;
    case 0x808EF9Au: goto L_808EF9A;
    case 0x808EF9Cu: goto L_808EF9C;
    case 0x808EF9Eu: goto L_808EF9E;
    case 0x808EFA0u: goto L_808EFA0;
    case 0x808EFA2u: goto L_808EFA2;
    case 0x808EFA4u: goto L_808EFA4;
    case 0x808EFA6u: goto L_808EFA6;
    case 0x808EFA8u: goto L_808EFA8;
    default: goto bad;
    }
L_808EF2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808EF2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808EF30: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808EF32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808EF34: cyc -= 2; w8(r5 + 12, r0);
L_808EF36: cyc -= 2; r1 = rd8(r5 + 24);
L_808EF38: cyc -= 2; SUBS(r0, r0, 0x5u);
L_808EF3A: cyc -= 2; r0 &= r1; NZ(r0);
L_808EF3C: cyc -= 2; r0 |= r2; NZ(r0);
L_808EF3E: cyc -= 2; w8(r5 + 24, r0);
L_808EF40: cyc -= 2; r0 = rd8(r5 + 27);
L_808EF42: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808EF44: cyc -= 2; r0 |= r1; NZ(r0);
L_808EF46: cyc -= 2; w8(r5 + 27, r0);
L_808EF48: cyc -= 2; r0 = rd8(r5 + 25);
L_808EF4A: cyc -= 2; r0 |= r1; NZ(r0);
L_808EF4C: cyc -= 2; w8(r5 + 25, r0);
L_808EF4E: cyc -= 2; r0 = rd8(r5 + 10);
L_808EF50: cyc -= 2; ADDS(r3, r5, 0x0u);
L_808EF52: cyc -= 2; ADDS(r3, r3, 0x29u);
L_808EF54: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808EF56: cyc -= 2; r1 &= r0; NZ(r1);
L_808EF58: cyc -= 2; r2 = rd8(r3 + 0);
L_808EF5A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808EF5C: cyc -= 2; SUBS(r0, 0u, r0);
L_808EF5E: cyc -= 2; r0 &= r2; NZ(r0);
L_808EF60: cyc -= 2; r0 |= r1; NZ(r0);
L_808EF62: cyc -= 2; w8(r3 + 0, r0);
L_808EF64: cyc -= 2; r0 = rd8(r5 + 10);
L_808EF66: cyc -= 2; w8(r5 + 30, r0);
L_808EF68: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808EF6A: cyc -= 2; w8(r5 + 21, r0);
L_808EF6C: cyc -= 2; r1 = 0x81215F8u;
L_808EF6E: cyc -= 2; r0 = rd8(r5 + 10);
L_808EF70: cyc -= 2; ADDS(r0, r0, r1);
L_808EF72: cyc -= 2; r0 = rd8(r0 + 0);
L_808EF74: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808EF76: cyc -= 2; w16(r5 + 36, r0);
L_808EF78: cyc -= 2; r3 = 0x3000BF0u;
L_808EF7A: cyc -= 2; r1 = ldr16(r3 + 6);
L_808EF7C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_808EF7E: cyc -= 2; SUBS(r2, r2, 0x60u);
L_808EF80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EF82: cyc -= 2; ADDS(r0, r0, 0x78u);
L_808EF84: cyc -= 2; w16(r0 + 0, r2);
L_808EF86: cyc -= 2; r0 = ldr16(r3 + 30);
L_808EF88: cyc -= 2; ADDS(r1, r1, r0);
L_808EF8A: cyc -= 2; ADDS(r1, r1, 0x60u);
L_808EF8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808EF8E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808EF90: cyc -= 2; w16(r0 + 0, r1);
L_808EF92: cyc -= 2; w8(r5 + 20, r4);
L_808EF94: cyc -= 2; r14 = 0x7FFFF98u;
L_808EF96: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x808EF99u; pc = t & ~1u; goto out; }
L_808EF98: cyc -= 2; r1 = 0xFu; NZ(r1);
L_808EF9A: cyc -= 2; r0 &= r1; NZ(r0);
L_808EF9C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808EF9E: cyc -= 2; r1 = ldr16(r5 + 46);
L_808EFA0: cyc -= 2; ADDS(r0, r0, r1);
L_808EFA2: cyc -= 2; w16(r5 + 46, r0);
L_808EFA4: cyc -= 2; w8(r5 + 14, r4);
L_808EFA6: cyc -= 2; w8(r5 + 13, r4);
L_808EFA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EFAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7709(void)
{
    REGS();
    switch (pc) {
    case 0x808EFB4u: goto L_808EFB4;
    case 0x808EFB6u: goto L_808EFB6;
    case 0x808EFB8u: goto L_808EFB8;
    case 0x808EFBAu: goto L_808EFBA;
    case 0x808EFBCu: goto L_808EFBC;
    case 0x808EFBEu: goto L_808EFBE;
    case 0x808EFC0u: goto L_808EFC0;
    case 0x808EFC2u: goto L_808EFC2;
    case 0x808EFC4u: goto L_808EFC4;
    case 0x808EFC6u: goto L_808EFC6;
    case 0x808EFC8u: goto L_808EFC8;
    case 0x808EFCAu: goto L_808EFCA;
    case 0x808EFCCu: goto L_808EFCC;
    case 0x808EFCEu: goto L_808EFCE;
    case 0x808EFD0u: goto L_808EFD0;
    case 0x808EFD2u: goto L_808EFD2;
    case 0x808EFD4u: goto L_808EFD4;
    case 0x808EFD6u: goto L_808EFD6;
    case 0x808EFD8u: goto L_808EFD8;
    case 0x808EFDAu: goto L_808EFDA;
    case 0x808EFDCu: goto L_808EFDC;
    default: goto bad;
    }
L_808EFB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EFB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EFB8: cyc -= 2; r14 = 0x806EFBCu;
L_808EFBA: cyc -= 2; { u32 t = r14 + 288; r14 = 0x808EFBDu; pc = t & ~1u; goto out; }
L_808EFBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EFBE: cyc -= 2; ADDS(r0, r0, 0x78u);
L_808EFC0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_808EFC2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_808EFC4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808EFC6: cyc -= 2; r0 = ldrsh(r0 + r2);
L_808EFC8: cyc -= 2; CMP(r1, r0);
L_808EFCA: cyc -= 2; if (fn != fv) goto L_808EFD8;
L_808EFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808EFCE: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808EFD0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808EFD2: cyc -= 2; r0 = ldrsh(r0 + r2);
L_808EFD4: cyc -= 2; CMP(r1, r0);
L_808EFD6: cyc -= 2; if (fz || fn != fv) goto L_808EFDC;
L_808EFD8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808EFDA: cyc -= 2; w8(r4 + 12, r0);
L_808EFDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EFDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7710(void)
{
    REGS();
    switch (pc) {
    case 0x808EFE0u: goto L_808EFE0;
    case 0x808EFE2u: goto L_808EFE2;
    case 0x808EFE4u: goto L_808EFE4;
    case 0x808EFE6u: goto L_808EFE6;
    case 0x808EFE8u: goto L_808EFE8;
    case 0x808EFEAu: goto L_808EFEA;
    case 0x808EFECu: goto L_808EFEC;
    case 0x808EFEEu: goto L_808EFEE;
    case 0x808EFF0u: goto L_808EFF0;
    case 0x808EFF2u: goto L_808EFF2;
    case 0x808EFF4u: goto L_808EFF4;
    case 0x808EFF6u: goto L_808EFF6;
    case 0x808EFF8u: goto L_808EFF8;
    case 0x808EFFAu: goto L_808EFFA;
    case 0x808EFFCu: goto L_808EFFC;
    case 0x808EFFEu: goto L_808EFFE;
    case 0x808F000u: goto L_808F000;
    case 0x808F002u: goto L_808F002;
    case 0x808F004u: goto L_808F004;
    case 0x808F006u: goto L_808F006;
    case 0x808F008u: goto L_808F008;
    case 0x808F00Au: goto L_808F00A;
    case 0x808F00Cu: goto L_808F00C;
    case 0x808F00Eu: goto L_808F00E;
    case 0x808F010u: goto L_808F010;
    case 0x808F012u: goto L_808F012;
    case 0x808F014u: goto L_808F014;
    case 0x808F016u: goto L_808F016;
    case 0x808F018u: goto L_808F018;
    case 0x808F01Au: goto L_808F01A;
    case 0x808F01Cu: goto L_808F01C;
    case 0x808F01Eu: goto L_808F01E;
    case 0x808F020u: goto L_808F020;
    case 0x808F022u: goto L_808F022;
    case 0x808F024u: goto L_808F024;
    case 0x808F026u: goto L_808F026;
    case 0x808F028u: goto L_808F028;
    case 0x808F02Au: goto L_808F02A;
    case 0x808F02Cu: goto L_808F02C;
    case 0x808F02Eu: goto L_808F02E;
    case 0x808F030u: goto L_808F030;
    case 0x808F032u: goto L_808F032;
    case 0x808F034u: goto L_808F034;
    case 0x808F036u: goto L_808F036;
    case 0x808F038u: goto L_808F038;
    case 0x808F03Au: goto L_808F03A;
    case 0x808F03Cu: goto L_808F03C;
    case 0x808F03Eu: goto L_808F03E;
    case 0x808F040u: goto L_808F040;
    case 0x808F042u: goto L_808F042;
    case 0x808F044u: goto L_808F044;
    case 0x808F046u: goto L_808F046;
    case 0x808F048u: goto L_808F048;
    default: goto bad;
    }
L_808EFE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808EFE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808EFE4: cyc -= 2; r0 = rd8(r4 + 13);
L_808EFE6: cyc -= 2; CMP(r0, 0x0u);
L_808EFE8: cyc -= 2; if (!fz) goto L_808F030;
L_808EFEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808EFEC: cyc -= 2; w8(r4 + 13, r0);
L_808EFEE: cyc -= 2; r14 = 0x7FFFFF2u;
L_808EFF0: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x808EFF3u; pc = t & ~1u; goto out; }
L_808EFF2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_808EFF4: cyc -= 2; r0 &= r1; NZ(r0);
L_808EFF6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808EFF8: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_808EFFA: cyc -= 2; w8(r4 + 14, r0);
L_808EFFC: cyc -= 2; r1 = rd8(r4 + 21);
L_808EFFE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808F000: cyc -= 2; r0 &= r1; NZ(r0);
L_808F002: cyc -= 2; CMP(r0, 0x0u);
L_808F004: cyc -= 2; if (fz) goto L_808F00C;
L_808F006: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F008: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808F00A: cyc -= 2; goto L_808F010;
L_808F00C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F00E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_808F010: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F012: cyc -= 2; w16(r4 + 46, r0);
L_808F014: cyc -= 2; r0 = rd8(r4 + 10);
L_808F016: cyc -= 2; CMP(r0, 0x2u);
L_808F018: cyc -= 2; if (!fz) goto L_808F030;
L_808F01A: cyc -= 2; r14 = 0x800001Eu;
L_808F01C: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x808F01Fu; pc = t & ~1u; goto out; }
L_808F01E: cyc -= 2; r3 = 0x81215FBu;
L_808F020: cyc -= 2; r1 = rd8(r4 + 11);
L_808F022: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_808F024: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F026: cyc -= 2; r2 &= r0; NZ(r2);
L_808F028: cyc -= 2; ADDS(r1, r1, r2);
L_808F02A: cyc -= 2; ADDS(r1, r1, r3);
L_808F02C: cyc -= 2; r0 = rd8(r1 + 0);
L_808F02E: cyc -= 2; w16(r4 + 50, r0);
L_808F030: cyc -= 2; r1 = rd8(r4 + 13);
L_808F032: cyc -= 2; CMP(r1, 0x1u);
L_808F034: cyc -= 2; if (!fz) goto L_808F048;
L_808F036: cyc -= 2; r0 = rd8(r4 + 14);
L_808F038: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F03A: cyc -= 2; w8(r4 + 14, r0);
L_808F03C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F03E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808F040: cyc -= 2; CMP(r0, 0x0u);
L_808F042: cyc -= 2; if (!fz) goto L_808F048;
L_808F044: cyc -= 2; w8(r4 + 12, r1);
L_808F046: cyc -= 2; w8(r4 + 13, r0);
L_808F048: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F04Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7711(void)
{
    REGS();
    switch (pc) {
    case 0x808F050u: goto L_808F050;
    case 0x808F052u: goto L_808F052;
    case 0x808F054u: goto L_808F054;
    case 0x808F056u: goto L_808F056;
    case 0x808F058u: goto L_808F058;
    case 0x808F05Au: goto L_808F05A;
    case 0x808F05Cu: goto L_808F05C;
    case 0x808F05Eu: goto L_808F05E;
    case 0x808F060u: goto L_808F060;
    default: goto bad;
    }
L_808F050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808F052: cyc -= 2; r2 = 0x8121600u;
L_808F054: cyc -= 2; r1 = rd8(r0 + 12);
L_808F056: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808F058: cyc -= 2; ADDS(r1, r1, r2);
L_808F05A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808F05C: cyc -= 2; r14 = 0x8000060u;
L_808F05E: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x808F061u; pc = t & ~1u; goto out; }
L_808F060: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7712(void)
{
    REGS();
    switch (pc) {
    case 0x808F068u: goto L_808F068;
    case 0x808F06Au: goto L_808F06A;
    case 0x808F06Cu: goto L_808F06C;
    case 0x808F06Eu: goto L_808F06E;
    case 0x808F070u: goto L_808F070;
    case 0x808F072u: goto L_808F072;
    case 0x808F074u: goto L_808F074;
    case 0x808F076u: goto L_808F076;
    case 0x808F078u: goto L_808F078;
    default: goto bad;
    }
L_808F068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808F06A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F06C: cyc -= 2; w8(r0 + 12, r1);
L_808F06E: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_808F070: cyc -= 2; w8(r0 + 14, r1);
L_808F072: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808F074: cyc -= 2; r14 = 0x8004078u;
L_808F076: cyc -= 2; { u32 t = r14 + 640; r14 = 0x808F079u; pc = t & ~1u; goto out; }
L_808F078: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F07Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7713(void)
{
    REGS();
    switch (pc) {
    case 0x808F07Cu: goto L_808F07C;
    case 0x808F07Eu: goto L_808F07E;
    case 0x808F080u: goto L_808F080;
    case 0x808F082u: goto L_808F082;
    case 0x808F084u: goto L_808F084;
    case 0x808F086u: goto L_808F086;
    case 0x808F088u: goto L_808F088;
    case 0x808F08Au: goto L_808F08A;
    case 0x808F08Cu: goto L_808F08C;
    case 0x808F08Eu: goto L_808F08E;
    case 0x808F090u: goto L_808F090;
    case 0x808F092u: goto L_808F092;
    case 0x808F094u: goto L_808F094;
    case 0x808F096u: goto L_808F096;
    case 0x808F098u: goto L_808F098;
    case 0x808F09Au: goto L_808F09A;
    case 0x808F09Cu: goto L_808F09C;
    case 0x808F09Eu: goto L_808F09E;
    case 0x808F0A0u: goto L_808F0A0;
    case 0x808F0A2u: goto L_808F0A2;
    case 0x808F0A4u: goto L_808F0A4;
    default: goto bad;
    }
L_808F07C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808F07E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808F080: cyc -= 2; r0 = rd8(r2 + 14);
L_808F082: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F084: cyc -= 2; w8(r2 + 14, r0);
L_808F086: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F088: cyc -= 2; CMP(r0, 0x0u);
L_808F08A: cyc -= 2; if (!fz) goto L_808F0A4;
L_808F08C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808F08E: cyc -= 2; w8(r2 + 14, r0);
L_808F090: cyc -= 2; r0 = rd8(r2 + 12);
L_808F092: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F094: cyc -= 2; w8(r2 + 12, r0);
L_808F096: cyc -= 2; r1 = rd8(r2 + 24);
L_808F098: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808F09A: cyc -= 2; SUBS(r0, 0u, r0);
L_808F09C: cyc -= 2; r0 &= r1; NZ(r0);
L_808F09E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F0A0: cyc -= 2; r0 |= r1; NZ(r0);
L_808F0A2: cyc -= 2; w8(r2 + 24, r0);
L_808F0A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F0A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7714(void)
{
    REGS();
    switch (pc) {
    case 0x808F0A8u: goto L_808F0A8;
    case 0x808F0AAu: goto L_808F0AA;
    case 0x808F0ACu: goto L_808F0AC;
    case 0x808F0AEu: goto L_808F0AE;
    case 0x808F0B0u: goto L_808F0B0;
    case 0x808F0B2u: goto L_808F0B2;
    case 0x808F0B4u: goto L_808F0B4;
    case 0x808F0B6u: goto L_808F0B6;
    case 0x808F0B8u: goto L_808F0B8;
    case 0x808F0BAu: goto L_808F0BA;
    case 0x808F0BCu: goto L_808F0BC;
    case 0x808F0BEu: goto L_808F0BE;
    case 0x808F0C0u: goto L_808F0C0;
    case 0x808F0C2u: goto L_808F0C2;
    case 0x808F0C4u: goto L_808F0C4;
    case 0x808F0C6u: goto L_808F0C6;
    case 0x808F0C8u: goto L_808F0C8;
    case 0x808F0CAu: goto L_808F0CA;
    case 0x808F0CCu: goto L_808F0CC;
    case 0x808F0CEu: goto L_808F0CE;
    case 0x808F0D0u: goto L_808F0D0;
    case 0x808F0D2u: goto L_808F0D2;
    case 0x808F0D4u: goto L_808F0D4;
    case 0x808F0D6u: goto L_808F0D6;
    case 0x808F0D8u: goto L_808F0D8;
    case 0x808F0DAu: goto L_808F0DA;
    case 0x808F0DCu: goto L_808F0DC;
    case 0x808F0DEu: goto L_808F0DE;
    default: goto bad;
    }
L_808F0A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F0AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F0AC: cyc -= 2; r14 = 0x80040B0u;
L_808F0AE: cyc -= 2; { u32 t = r14 + 604; r14 = 0x808F0B1u; pc = t & ~1u; goto out; }
L_808F0B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F0B2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808F0B4: cyc -= 2; r1 = rd8(r0 + 0);
L_808F0B6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F0B8: cyc -= 2; r0 &= r1; NZ(r0);
L_808F0BA: cyc -= 2; CMP(r0, 0x0u);
L_808F0BC: cyc -= 2; if (fz) goto L_808F0DE;
L_808F0BE: cyc -= 2; r0 = rd8(r4 + 12);
L_808F0C0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F0C2: cyc -= 2; w8(r4 + 12, r0);
L_808F0C4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808F0C6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808F0C8: cyc -= 2; r1 = rd8(r2 + 0);
L_808F0CA: cyc -= 2; r0 = 0x39u; NZ(r0);
L_808F0CC: cyc -= 2; SUBS(r0, 0u, r0);
L_808F0CE: cyc -= 2; r0 &= r1; NZ(r0);
L_808F0D0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_808F0D2: cyc -= 2; r0 |= r1; NZ(r0);
L_808F0D4: cyc -= 2; w8(r2 + 0, r0);
L_808F0D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F0D8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808F0DA: cyc -= 2; r14 = 0x80040DEu;
L_808F0DC: cyc -= 2; { u32 t = r14 + 538; r14 = 0x808F0DFu; pc = t & ~1u; goto out; }
L_808F0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F0E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7715(void)
{
    REGS();
    switch (pc) {
    case 0x808F0E0u: goto L_808F0E0;
    case 0x808F0E2u: goto L_808F0E2;
    case 0x808F0E4u: goto L_808F0E4;
    case 0x808F0E6u: goto L_808F0E6;
    case 0x808F0E8u: goto L_808F0E8;
    case 0x808F0EAu: goto L_808F0EA;
    case 0x808F0ECu: goto L_808F0EC;
    case 0x808F0EEu: goto L_808F0EE;
    case 0x808F0F0u: goto L_808F0F0;
    case 0x808F0F2u: goto L_808F0F2;
    case 0x808F0F4u: goto L_808F0F4;
    case 0x808F0F6u: goto L_808F0F6;
    case 0x808F0F8u: goto L_808F0F8;
    case 0x808F0FAu: goto L_808F0FA;
    case 0x808F0FCu: goto L_808F0FC;
    case 0x808F0FEu: goto L_808F0FE;
    case 0x808F100u: goto L_808F100;
    case 0x808F102u: goto L_808F102;
    case 0x808F104u: goto L_808F104;
    case 0x808F106u: goto L_808F106;
    case 0x808F108u: goto L_808F108;
    case 0x808F10Au: goto L_808F10A;
    case 0x808F10Cu: goto L_808F10C;
    case 0x808F10Eu: goto L_808F10E;
    case 0x808F110u: goto L_808F110;
    case 0x808F112u: goto L_808F112;
    case 0x808F114u: goto L_808F114;
    case 0x808F116u: goto L_808F116;
    case 0x808F118u: goto L_808F118;
    case 0x808F11Au: goto L_808F11A;
    case 0x808F11Cu: goto L_808F11C;
    case 0x808F11Eu: goto L_808F11E;
    case 0x808F120u: goto L_808F120;
    case 0x808F122u: goto L_808F122;
    case 0x808F124u: goto L_808F124;
    default: goto bad;
    }
L_808F0E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F0E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F0E4: cyc -= 2; r14 = 0x80040E8u;
L_808F0E6: cyc -= 2; { u32 t = r14 + 548; r14 = 0x808F0E9u; pc = t & ~1u; goto out; }
L_808F0E8: cyc -= 2; r0 = rd8(r4 + 14);
L_808F0EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F0EC: cyc -= 2; w8(r4 + 14, r0);
L_808F0EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F0F0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_808F0F2: cyc -= 2; CMP(r1, 0x0u);
L_808F0F4: cyc -= 2; if (!fz) goto L_808F124;
L_808F0F6: cyc -= 2; r0 = rd8(r4 + 12);
L_808F0F8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F0FA: cyc -= 2; w8(r4 + 12, r0);
L_808F0FC: cyc -= 2; w8(r4 + 21, r1);
L_808F0FE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808F100: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F102: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F104: cyc -= 2; w16(r4 + 36, r0);
L_808F106: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F108: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808F10A: cyc -= 2; w32(r4 + 32, r0);
L_808F10C: cyc -= 2; r1 = rd8(r4 + 27);
L_808F10E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808F110: cyc -= 2; r0 &= r1; NZ(r0);
L_808F112: cyc -= 2; w8(r4 + 27, r0);
L_808F114: cyc -= 2; w8(r4 + 14, r2);
L_808F116: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F118: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808F11A: cyc -= 2; r14 = 0x800411Eu;
L_808F11C: cyc -= 2; { u32 t = r14 + 474; r14 = 0x808F11Fu; pc = t & ~1u; goto out; }
L_808F11E: cyc -= 2; r0 = 0x12Bu;
L_808F120: cyc -= 2; r14 = 0x80A2124u;
L_808F122: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x808F125u; pc = t & ~1u; goto out; }
L_808F124: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7716(void)
{
    REGS();
    switch (pc) {
    case 0x808F12Cu: goto L_808F12C;
    case 0x808F12Eu: goto L_808F12E;
    case 0x808F130u: goto L_808F130;
    case 0x808F132u: goto L_808F132;
    case 0x808F134u: goto L_808F134;
    case 0x808F136u: goto L_808F136;
    case 0x808F138u: goto L_808F138;
    case 0x808F13Au: goto L_808F13A;
    case 0x808F13Cu: goto L_808F13C;
    case 0x808F13Eu: goto L_808F13E;
    case 0x808F140u: goto L_808F140;
    case 0x808F142u: goto L_808F142;
    case 0x808F144u: goto L_808F144;
    case 0x808F146u: goto L_808F146;
    case 0x808F148u: goto L_808F148;
    case 0x808F14Au: goto L_808F14A;
    case 0x808F14Cu: goto L_808F14C;
    case 0x808F14Eu: goto L_808F14E;
    case 0x808F150u: goto L_808F150;
    case 0x808F152u: goto L_808F152;
    case 0x808F154u: goto L_808F154;
    case 0x808F156u: goto L_808F156;
    case 0x808F158u: goto L_808F158;
    case 0x808F15Au: goto L_808F15A;
    case 0x808F15Cu: goto L_808F15C;
    case 0x808F15Eu: goto L_808F15E;
    case 0x808F160u: goto L_808F160;
    case 0x808F162u: goto L_808F162;
    case 0x808F164u: goto L_808F164;
    case 0x808F166u: goto L_808F166;
    case 0x808F168u: goto L_808F168;
    case 0x808F16Au: goto L_808F16A;
    case 0x808F16Cu: goto L_808F16C;
    case 0x808F16Eu: goto L_808F16E;
    case 0x808F170u: goto L_808F170;
    case 0x808F172u: goto L_808F172;
    case 0x808F174u: goto L_808F174;
    case 0x808F176u: goto L_808F176;
    case 0x808F178u: goto L_808F178;
    case 0x808F17Au: goto L_808F17A;
    case 0x808F17Cu: goto L_808F17C;
    case 0x808F17Eu: goto L_808F17E;
    case 0x808F180u: goto L_808F180;
    case 0x808F182u: goto L_808F182;
    case 0x808F184u: goto L_808F184;
    case 0x808F186u: goto L_808F186;
    case 0x808F188u: goto L_808F188;
    case 0x808F18Au: goto L_808F18A;
    case 0x808F18Cu: goto L_808F18C;
    case 0x808F18Eu: goto L_808F18E;
    case 0x808F190u: goto L_808F190;
    case 0x808F192u: goto L_808F192;
    case 0x808F194u: goto L_808F194;
    default: goto bad;
    }
L_808F12C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F12E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F130: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808F132: cyc -= 2; r1 = rd8(r0 + 0);
L_808F134: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808F136: cyc -= 2; r0 &= r1; NZ(r0);
L_808F138: cyc -= 2; CMP(r0, 0x0u);
L_808F13A: cyc -= 2; if (fz) goto L_808F158;
L_808F13C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F13E: cyc -= 2; r14 = 0x806E142u;
L_808F140: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x808F143u; pc = t & ~1u; goto out; }
L_808F142: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808F144: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808F146: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F148: cyc -= 2; r14 = 0x800314Cu;
L_808F14A: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x808F14Du; pc = t & ~1u; goto out; }
L_808F14C: cyc -= 2; CMP(r0, 0x0u);
L_808F14E: cyc -= 2; if (!fz) goto L_808F15E;
L_808F150: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F152: cyc -= 2; r14 = 0x8004156u;
L_808F154: cyc -= 2; { u32 t = r14 + 438; r14 = 0x808F157u; pc = t & ~1u; goto out; }
L_808F156: cyc -= 2; goto L_808F15E;
L_808F158: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F15A: cyc -= 2; r14 = 0x800415Eu;
L_808F15C: cyc -= 2; { u32 t = r14 + 430; r14 = 0x808F15Fu; pc = t & ~1u; goto out; }
L_808F15E: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808F160: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808F162: cyc -= 2; r1 = 0x3000BF0u;
L_808F164: cyc -= 2; r2 = ldr16(r1 + 8);
L_808F166: cyc -= 2; SUBS(r0, r0, r2);
L_808F168: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_808F16A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808F16C: cyc -= 2; CMP(r0, r1);
L_808F16E: cyc -= 2; if (!fz && fn == fv) { pc = 0x808F19Cu; goto out; }
L_808F170: cyc -= 2; ADDS(r0, r2, r1);
L_808F172: cyc -= 2; w16(r4 + 50, r0);
L_808F174: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F176: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808F178: cyc -= 2; r1 = rd8(r0 + 0);
L_808F17A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F17C: cyc -= 2; r0 &= r1; NZ(r0);
L_808F17E: cyc -= 2; CMP(r0, 0x0u);
L_808F180: cyc -= 2; if (fz) { pc = 0x808F1BEu; goto out; }
L_808F182: cyc -= 2; r0 = rd8(r4 + 12);
L_808F184: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F186: cyc -= 2; w8(r4 + 12, r0);
L_808F188: cyc -= 2; r0 = 0x78u; NZ(r0);
L_808F18A: cyc -= 2; w8(r4 + 14, r0);
L_808F18C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F18E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808F190: cyc -= 2; r14 = 0x8004194u;
L_808F192: cyc -= 2; { u32 t = r14 + 356; r14 = 0x808F195u; pc = t & ~1u; goto out; }
L_808F194: cyc -= 2; { pc = 0x808F1BEu; goto out; }
    pc = 0x808F196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7717(void)
{
    REGS();
    switch (pc) {
    case 0x808F19Cu: goto L_808F19C;
    case 0x808F19Eu: goto L_808F19E;
    case 0x808F1A0u: goto L_808F1A0;
    case 0x808F1A2u: goto L_808F1A2;
    case 0x808F1A4u: goto L_808F1A4;
    case 0x808F1A6u: goto L_808F1A6;
    case 0x808F1A8u: goto L_808F1A8;
    case 0x808F1AAu: goto L_808F1AA;
    case 0x808F1ACu: goto L_808F1AC;
    case 0x808F1AEu: goto L_808F1AE;
    case 0x808F1B0u: goto L_808F1B0;
    case 0x808F1B2u: goto L_808F1B2;
    case 0x808F1B4u: goto L_808F1B4;
    case 0x808F1B6u: goto L_808F1B6;
    case 0x808F1B8u: goto L_808F1B8;
    case 0x808F1BAu: goto L_808F1BA;
    case 0x808F1BCu: goto L_808F1BC;
    case 0x808F1BEu: goto L_808F1BE;
    default: goto bad;
    }
L_808F19C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F19E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808F1A0: cyc -= 2; r1 = rd8(r0 + 0);
L_808F1A2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F1A4: cyc -= 2; r0 &= r1; NZ(r0);
L_808F1A6: cyc -= 2; CMP(r0, 0x0u);
L_808F1A8: cyc -= 2; if (fz) goto L_808F1BE;
L_808F1AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F1AC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808F1AE: cyc -= 2; w32(r4 + 32, r0);
L_808F1B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F1B2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808F1B4: cyc -= 2; r14 = 0x80041B8u;
L_808F1B6: cyc -= 2; { u32 t = r14 + 320; r14 = 0x808F1B9u; pc = t & ~1u; goto out; }
L_808F1B8: cyc -= 2; r0 = 0x12Bu;
L_808F1BA: cyc -= 2; r14 = 0x80A21BEu;
L_808F1BC: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x808F1BFu; pc = t & ~1u; goto out; }
L_808F1BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F1C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7718(void)
{
    REGS();
    switch (pc) {
    case 0x808F1C4u: goto L_808F1C4;
    case 0x808F1C6u: goto L_808F1C6;
    case 0x808F1C8u: goto L_808F1C8;
    case 0x808F1CAu: goto L_808F1CA;
    case 0x808F1CCu: goto L_808F1CC;
    case 0x808F1CEu: goto L_808F1CE;
    case 0x808F1D0u: goto L_808F1D0;
    case 0x808F1D2u: goto L_808F1D2;
    case 0x808F1D4u: goto L_808F1D4;
    case 0x808F1D6u: goto L_808F1D6;
    case 0x808F1D8u: goto L_808F1D8;
    case 0x808F1DAu: goto L_808F1DA;
    case 0x808F1DCu: goto L_808F1DC;
    case 0x808F1DEu: goto L_808F1DE;
    case 0x808F1E0u: goto L_808F1E0;
    case 0x808F1E2u: goto L_808F1E2;
    case 0x808F1E4u: goto L_808F1E4;
    case 0x808F1E6u: goto L_808F1E6;
    case 0x808F1E8u: goto L_808F1E8;
    case 0x808F1EAu: goto L_808F1EA;
    case 0x808F1ECu: goto L_808F1EC;
    case 0x808F1EEu: goto L_808F1EE;
    case 0x808F1F0u: goto L_808F1F0;
    case 0x808F1F2u: goto L_808F1F2;
    case 0x808F1F4u: goto L_808F1F4;
    case 0x808F1F6u: goto L_808F1F6;
    case 0x808F1F8u: goto L_808F1F8;
    case 0x808F1FAu: goto L_808F1FA;
    case 0x808F1FCu: goto L_808F1FC;
    case 0x808F1FEu: goto L_808F1FE;
    case 0x808F200u: goto L_808F200;
    case 0x808F202u: goto L_808F202;
    case 0x808F204u: goto L_808F204;
    case 0x808F206u: goto L_808F206;
    case 0x808F208u: goto L_808F208;
    case 0x808F20Au: goto L_808F20A;
    case 0x808F20Cu: goto L_808F20C;
    case 0x808F20Eu: goto L_808F20E;
    case 0x808F210u: goto L_808F210;
    default: goto bad;
    }
L_808F1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F1C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F1C8: cyc -= 2; r14 = 0x80041CCu;
L_808F1CA: cyc -= 2; { u32 t = r14 + 320; r14 = 0x808F1CDu; pc = t & ~1u; goto out; }
L_808F1CC: cyc -= 2; r0 = rd8(r4 + 14);
L_808F1CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F1D0: cyc -= 2; w8(r4 + 14, r0);
L_808F1D2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F1D4: cyc -= 2; CMP(r0, 0x0u);
L_808F1D6: cyc -= 2; if (!fz) goto L_808F1E6;
L_808F1D8: cyc -= 2; r0 = rd8(r4 + 12);
L_808F1DA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F1DC: cyc -= 2; w8(r4 + 12, r0);
L_808F1DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F1E0: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808F1E2: cyc -= 2; r14 = 0x80041E6u;
L_808F1E4: cyc -= 2; { u32 t = r14 + 274; r14 = 0x808F1E7u; pc = t & ~1u; goto out; }
L_808F1E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F1E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F1EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F1EC: cyc -= 2; r14 = 0x80041F0u;
L_808F1EE: cyc -= 2; { u32 t = r14 + 284; r14 = 0x808F1F1u; pc = t & ~1u; goto out; }
L_808F1F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F1F2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808F1F4: cyc -= 2; r1 = rd8(r0 + 0);
L_808F1F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F1F8: cyc -= 2; r0 &= r1; NZ(r0);
L_808F1FA: cyc -= 2; CMP(r0, 0x0u);
L_808F1FC: cyc -= 2; if (fz) goto L_808F210;
L_808F1FE: cyc -= 2; r0 = rd8(r4 + 12);
L_808F200: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F202: cyc -= 2; w8(r4 + 12, r0);
L_808F204: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_808F206: cyc -= 2; w8(r4 + 14, r0);
L_808F208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F20A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F20C: cyc -= 2; r14 = 0x8004210u;
L_808F20E: cyc -= 2; { u32 t = r14 + 232; r14 = 0x808F211u; pc = t & ~1u; goto out; }
L_808F210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7719(void)
{
    REGS();
    switch (pc) {
    case 0x808F214u: goto L_808F214;
    case 0x808F216u: goto L_808F216;
    case 0x808F218u: goto L_808F218;
    case 0x808F21Au: goto L_808F21A;
    case 0x808F21Cu: goto L_808F21C;
    case 0x808F21Eu: goto L_808F21E;
    case 0x808F220u: goto L_808F220;
    case 0x808F222u: goto L_808F222;
    case 0x808F224u: goto L_808F224;
    case 0x808F226u: goto L_808F226;
    case 0x808F228u: goto L_808F228;
    case 0x808F22Au: goto L_808F22A;
    case 0x808F22Cu: goto L_808F22C;
    case 0x808F22Eu: goto L_808F22E;
    case 0x808F230u: goto L_808F230;
    case 0x808F232u: goto L_808F232;
    case 0x808F234u: goto L_808F234;
    default: goto bad;
    }
L_808F214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F216: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F218: cyc -= 2; r14 = 0x800421Cu;
L_808F21A: cyc -= 2; { u32 t = r14 + 240; r14 = 0x808F21Du; pc = t & ~1u; goto out; }
L_808F21C: cyc -= 2; r0 = rd8(r4 + 14);
L_808F21E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F220: cyc -= 2; w8(r4 + 14, r0);
L_808F222: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F224: cyc -= 2; CMP(r0, 0x0u);
L_808F226: cyc -= 2; if (!fz) goto L_808F234;
L_808F228: cyc -= 2; r1 = 0x2000080u;
L_808F22A: cyc -= 2; r0 = rd8(r1 + 6);
L_808F22C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808F22E: cyc -= 2; w8(r1 + 6, r0);
L_808F230: cyc -= 2; r14 = 0x805D234u;
L_808F232: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x808F235u; pc = t & ~1u; goto out; }
L_808F234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7720(void)
{
    REGS();
    switch (pc) {
    case 0x808F23Cu: goto L_808F23C;
    case 0x808F23Eu: goto L_808F23E;
    case 0x808F240u: goto L_808F240;
    case 0x808F242u: goto L_808F242;
    case 0x808F244u: goto L_808F244;
    case 0x808F246u: goto L_808F246;
    case 0x808F248u: goto L_808F248;
    case 0x808F24Au: goto L_808F24A;
    case 0x808F24Cu: goto L_808F24C;
    case 0x808F24Eu: goto L_808F24E;
    case 0x808F250u: goto L_808F250;
    case 0x808F252u: goto L_808F252;
    case 0x808F254u: goto L_808F254;
    case 0x808F256u: goto L_808F256;
    case 0x808F258u: goto L_808F258;
    case 0x808F25Au: goto L_808F25A;
    case 0x808F25Cu: goto L_808F25C;
    default: goto bad;
    }
L_808F23C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F23E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F240: cyc -= 2; r1 = 0x8121620u;
L_808F242: cyc -= 2; r0 = rd8(r4 + 12);
L_808F244: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808F246: cyc -= 2; ADDS(r0, r0, r1);
L_808F248: cyc -= 2; r1 = ldr32(r0 + 0);
L_808F24A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F24C: cyc -= 2; r14 = 0x8000250u;
L_808F24E: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x808F251u; pc = t & ~1u; goto out; }
L_808F250: cyc -= 2; r0 = rd8(r4 + 12);
L_808F252: cyc -= 2; CMP(r0, 0x0u);
L_808F254: cyc -= 2; if (fz) goto L_808F25C;
L_808F256: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F258: cyc -= 2; r14 = 0x808F25Cu;
L_808F25A: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x808F25Du; pc = t & ~1u; goto out; }
L_808F25C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7721(void)
{
    REGS();
    switch (pc) {
    case 0x808F264u: goto L_808F264;
    case 0x808F266u: goto L_808F266;
    case 0x808F268u: goto L_808F268;
    case 0x808F26Au: goto L_808F26A;
    case 0x808F26Cu: goto L_808F26C;
    case 0x808F26Eu: goto L_808F26E;
    case 0x808F270u: goto L_808F270;
    case 0x808F272u: goto L_808F272;
    case 0x808F274u: goto L_808F274;
    case 0x808F276u: goto L_808F276;
    case 0x808F278u: goto L_808F278;
    case 0x808F27Au: goto L_808F27A;
    case 0x808F27Cu: goto L_808F27C;
    case 0x808F27Eu: goto L_808F27E;
    case 0x808F280u: goto L_808F280;
    case 0x808F282u: goto L_808F282;
    case 0x808F284u: goto L_808F284;
    case 0x808F286u: goto L_808F286;
    case 0x808F288u: goto L_808F288;
    case 0x808F28Au: goto L_808F28A;
    case 0x808F28Cu: goto L_808F28C;
    case 0x808F28Eu: goto L_808F28E;
    case 0x808F290u: goto L_808F290;
    case 0x808F292u: goto L_808F292;
    case 0x808F294u: goto L_808F294;
    case 0x808F296u: goto L_808F296;
    case 0x808F298u: goto L_808F298;
    case 0x808F29Au: goto L_808F29A;
    case 0x808F29Cu: goto L_808F29C;
    case 0x808F29Eu: goto L_808F29E;
    case 0x808F2A0u: goto L_808F2A0;
    case 0x808F2A2u: goto L_808F2A2;
    case 0x808F2A4u: goto L_808F2A4;
    case 0x808F2A6u: goto L_808F2A6;
    case 0x808F2A8u: goto L_808F2A8;
    case 0x808F2AAu: goto L_808F2AA;
    case 0x808F2ACu: goto L_808F2AC;
    case 0x808F2AEu: goto L_808F2AE;
    case 0x808F2B0u: goto L_808F2B0;
    case 0x808F2B2u: goto L_808F2B2;
    case 0x808F2B4u: goto L_808F2B4;
    case 0x808F2B6u: goto L_808F2B6;
    case 0x808F2B8u: goto L_808F2B8;
    case 0x808F2BAu: goto L_808F2BA;
    case 0x808F2BCu: goto L_808F2BC;
    case 0x808F2BEu: goto L_808F2BE;
    case 0x808F2C0u: goto L_808F2C0;
    case 0x808F2C2u: goto L_808F2C2;
    case 0x808F2C4u: goto L_808F2C4;
    case 0x808F2C6u: goto L_808F2C6;
    case 0x808F2C8u: goto L_808F2C8;
    case 0x808F2CAu: goto L_808F2CA;
    case 0x808F2CCu: goto L_808F2CC;
    case 0x808F2CEu: goto L_808F2CE;
    case 0x808F2D0u: goto L_808F2D0;
    case 0x808F2D2u: goto L_808F2D2;
    case 0x808F2D4u: goto L_808F2D4;
    case 0x808F2D6u: goto L_808F2D6;
    case 0x808F2D8u: goto L_808F2D8;
    case 0x808F2DAu: goto L_808F2DA;
    case 0x808F2DCu: goto L_808F2DC;
    case 0x808F2DEu: goto L_808F2DE;
    case 0x808F2E0u: goto L_808F2E0;
    case 0x808F2E2u: goto L_808F2E2;
    case 0x808F2E4u: goto L_808F2E4;
    case 0x808F2E6u: goto L_808F2E6;
    case 0x808F2E8u: goto L_808F2E8;
    case 0x808F2EAu: goto L_808F2EA;
    case 0x808F2ECu: goto L_808F2EC;
    case 0x808F2EEu: goto L_808F2EE;
    case 0x808F2F0u: goto L_808F2F0;
    case 0x808F2F2u: goto L_808F2F2;
    case 0x808F2F4u: goto L_808F2F4;
    case 0x808F2F6u: goto L_808F2F6;
    case 0x808F2F8u: goto L_808F2F8;
    case 0x808F2FAu: goto L_808F2FA;
    case 0x808F2FCu: goto L_808F2FC;
    case 0x808F2FEu: goto L_808F2FE;
    case 0x808F300u: goto L_808F300;
    case 0x808F302u: goto L_808F302;
    case 0x808F304u: goto L_808F304;
    case 0x808F306u: goto L_808F306;
    case 0x808F308u: goto L_808F308;
    case 0x808F30Au: goto L_808F30A;
    default: goto bad;
    }
L_808F264: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808F266: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F268: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F26A: cyc -= 2; w8(r4 + 12, r2);
L_808F26C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_808F26E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F270: cyc -= 2; w16(r4 + 36, r0);
L_808F272: cyc -= 2; r0 = rd8(r4 + 14);
L_808F274: cyc -= 2; w8(r4 + 15, r0);
L_808F276: cyc -= 2; w8(r4 + 14, r3);
L_808F278: cyc -= 2; r1 = rd8(r4 + 17);
L_808F27A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808F27C: cyc -= 2; SUBS(r0, 0u, r0);
L_808F27E: cyc -= 2; r0 &= r1; NZ(r0);
L_808F280: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808F282: cyc -= 2; r0 |= r1; NZ(r0);
L_808F284: cyc -= 2; w8(r4 + 17, r0);
L_808F286: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F288: cyc -= 2; ADDS(r0, r0, 0x81u);
L_808F28A: cyc -= 2; w8(r0 + 0, r3);
L_808F28C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808F28E: cyc -= 2; w8(r0 + 0, r3);
L_808F290: cyc -= 2; r1 = rd8(r4 + 25);
L_808F292: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_808F294: cyc -= 2; r0 &= r1; NZ(r0);
L_808F296: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808F298: cyc -= 2; r0 |= r1; NZ(r0);
L_808F29A: cyc -= 2; w8(r4 + 25, r0);
L_808F29C: cyc -= 2; r0 = rd8(r4 + 10);
L_808F29E: cyc -= 2; CMP(r0, 0x1u);
L_808F2A0: cyc -= 2; if (!fz) goto L_808F2BC;
L_808F2A2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808F2A4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808F2A6: cyc -= 2; r1 = rd8(r2 + 0);
L_808F2A8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808F2AA: cyc -= 2; SUBS(r0, 0u, r0);
L_808F2AC: cyc -= 2; r0 &= r1; NZ(r0);
L_808F2AE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808F2B0: cyc -= 2; r0 |= r1; NZ(r0);
L_808F2B2: cyc -= 2; w8(r2 + 0, r0);
L_808F2B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F2B6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808F2B8: cyc -= 2; w8(r0 + 0, r3);
L_808F2BA: cyc -= 2; goto L_808F2F0;
L_808F2BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F2BE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808F2C0: cyc -= 2; w8(r0 + 0, r2);
L_808F2C2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808F2C4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_808F2C6: cyc -= 2; r1 = rd8(r2 + 0);
L_808F2C8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808F2CA: cyc -= 2; SUBS(r0, 0u, r0);
L_808F2CC: cyc -= 2; r0 &= r1; NZ(r0);
L_808F2CE: cyc -= 2; r1 = 0x5u; NZ(r1);
L_808F2D0: cyc -= 2; r0 |= r1; NZ(r0);
L_808F2D2: cyc -= 2; w8(r2 + 0, r0);
L_808F2D4: cyc -= 2; r0 = rd8(r4 + 10);
L_808F2D6: cyc -= 2; CMP(r0, 0x2u);
L_808F2D8: cyc -= 2; if (fz) goto L_808F2DE;
L_808F2DA: cyc -= 2; CMP(r0, 0x4u);
L_808F2DC: cyc -= 2; if (!fz) goto L_808F2F0;
L_808F2DE: cyc -= 2; r0 = ldr16(r4 + 50);
L_808F2E0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808F2E2: cyc -= 2; w16(r4 + 50, r0);
L_808F2E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F2E6: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808F2E8: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_808F2EA: cyc -= 2; w8(r1 + 0, r0);
L_808F2EC: cyc -= 2; w8(r4 + 13, r3);
L_808F2EE: cyc -= 2; w8(r4 + 30, r3);
L_808F2F0: cyc -= 2; r0 = rd8(r4 + 15);
L_808F2F2: cyc -= 2; CMP(r0, 0x0u);
L_808F2F4: cyc -= 2; if (fz) { pc = 0x808F398u; goto out; }
L_808F2F6: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808F2F8: cyc -= 2; CMP(r0, 0x80u);
L_808F2FA: cyc -= 2; if (fz) { pc = 0x808F358u; goto out; }
L_808F2FC: cyc -= 2; r1 = ldr16(r4 + 10);
L_808F2FE: cyc -= 2; r0 = 0x101u;
L_808F300: cyc -= 2; CMP(r1, r0);
L_808F302: cyc -= 2; if (!fz) { pc = 0x808F310u; goto out; }
L_808F304: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808F306: cyc -= 2; r0 = ldrsb(r4 + r0);
L_808F308: cyc -= 2; r1 = ldr16(r4 + 50);
L_808F30A: cyc -= 2; { pc = 0x808F316u; goto out; }
    pc = 0x808F30Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7722(void)
{
    REGS();
    switch (pc) {
    case 0x808F310u: goto L_808F310;
    case 0x808F312u: goto L_808F312;
    case 0x808F314u: goto L_808F314;
    case 0x808F316u: goto L_808F316;
    case 0x808F318u: goto L_808F318;
    case 0x808F31Au: goto L_808F31A;
    case 0x808F31Cu: goto L_808F31C;
    case 0x808F31Eu: goto L_808F31E;
    case 0x808F320u: goto L_808F320;
    case 0x808F322u: goto L_808F322;
    case 0x808F324u: goto L_808F324;
    case 0x808F326u: goto L_808F326;
    case 0x808F328u: goto L_808F328;
    case 0x808F32Au: goto L_808F32A;
    case 0x808F32Cu: goto L_808F32C;
    case 0x808F32Eu: goto L_808F32E;
    case 0x808F330u: goto L_808F330;
    case 0x808F332u: goto L_808F332;
    case 0x808F334u: goto L_808F334;
    case 0x808F336u: goto L_808F336;
    case 0x808F338u: goto L_808F338;
    case 0x808F33Au: goto L_808F33A;
    case 0x808F33Cu: goto L_808F33C;
    case 0x808F33Eu: goto L_808F33E;
    case 0x808F340u: goto L_808F340;
    case 0x808F342u: goto L_808F342;
    case 0x808F344u: goto L_808F344;
    case 0x808F346u: goto L_808F346;
    case 0x808F348u: goto L_808F348;
    case 0x808F34Au: goto L_808F34A;
    case 0x808F34Cu: goto L_808F34C;
    case 0x808F34Eu: goto L_808F34E;
    case 0x808F350u: goto L_808F350;
    case 0x808F352u: goto L_808F352;
    case 0x808F354u: goto L_808F354;
    case 0x808F356u: goto L_808F356;
    case 0x808F358u: goto L_808F358;
    case 0x808F35Au: goto L_808F35A;
    case 0x808F35Cu: goto L_808F35C;
    case 0x808F35Eu: goto L_808F35E;
    case 0x808F360u: goto L_808F360;
    case 0x808F362u: goto L_808F362;
    case 0x808F364u: goto L_808F364;
    default: goto bad;
    }
L_808F310: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808F312: cyc -= 2; r0 = ldrsb(r4 + r0);
L_808F314: cyc -= 2; r1 = ldr16(r4 + 46);
L_808F316: cyc -= 2; ADDS(r0, r0, r1);
L_808F318: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F31A: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_808F31C: cyc -= 2; w16(r1 + 0, r0);
L_808F31E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808F320: cyc -= 2; r3 = ldr32(r4 + 80);
L_808F322: cyc -= 2; CMP(r3, 0x0u);
L_808F324: cyc -= 2; if (!fz) goto L_808F332;
L_808F326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F328: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808F32A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F32C: cyc -= 2; r14 = 0x807C330u;
L_808F32E: cyc -= 2; { u32 t = r14 + 728; r14 = 0x808F331u; pc = t & ~1u; goto out; }
L_808F330: cyc -= 2; goto L_808F350;
L_808F332: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808F334: cyc -= 2; ADDS(r2, r2, 0x82u);
L_808F336: cyc -= 2; r1 = rd8(r2 + 0);
L_808F338: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F33A: cyc -= 2; r0 &= r1; NZ(r0);
L_808F33C: cyc -= 2; CMP(r0, 0x0u);
L_808F33E: cyc -= 2; if (fz) goto L_808F34A;
L_808F340: cyc -= 2; r0 = rd8(r3 + 12);
L_808F342: cyc -= 2; CMP(r0, 0x2u);
L_808F344: cyc -= 2; if (!fz) { pc = 0x808F376u; goto out; }
L_808F346: cyc -= 2; ADDS(r6, r6, 0x1u);
L_808F348: cyc -= 2; { pc = 0x808F376u; goto out; }
L_808F34A: cyc -= 2; r0 = rd8(r2 + 0);
L_808F34C: cyc -= 2; r14 = 0x807C350u;
L_808F34E: cyc -= 2; { u32 t = r14 + 676; r14 = 0x808F351u; pc = t & ~1u; goto out; }
L_808F350: cyc -= 2; CMP(r0, 0x0u);
L_808F352: cyc -= 2; if (fz) { pc = 0x808F376u; goto out; }
L_808F354: cyc -= 2; ADDS(r6, r6, 0x1u);
L_808F356: cyc -= 2; { pc = 0x808F376u; goto out; }
L_808F358: cyc -= 2; r6 = 0x1u; NZ(r6);
L_808F35A: cyc -= 2; r1 = ldr16(r4 + 10);
L_808F35C: cyc -= 2; r0 = 0x101u;
L_808F35E: cyc -= 2; CMP(r1, r0);
L_808F360: cyc -= 2; if (!fz) { pc = 0x808F36Cu; goto out; }
L_808F362: cyc -= 2; r1 = ldr16(r4 + 50);
L_808F364: cyc -= 2; { pc = 0x808F36Eu; goto out; }
    pc = 0x808F366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7723(void)
{
    REGS();
    switch (pc) {
    case 0x808F36Cu: goto L_808F36C;
    case 0x808F36Eu: goto L_808F36E;
    case 0x808F370u: goto L_808F370;
    case 0x808F372u: goto L_808F372;
    case 0x808F374u: goto L_808F374;
    case 0x808F376u: goto L_808F376;
    case 0x808F378u: goto L_808F378;
    case 0x808F37Au: goto L_808F37A;
    case 0x808F37Cu: goto L_808F37C;
    case 0x808F37Eu: goto L_808F37E;
    case 0x808F380u: goto L_808F380;
    case 0x808F382u: goto L_808F382;
    case 0x808F384u: goto L_808F384;
    case 0x808F386u: goto L_808F386;
    case 0x808F388u: goto L_808F388;
    case 0x808F38Au: goto L_808F38A;
    case 0x808F38Cu: goto L_808F38C;
    case 0x808F38Eu: goto L_808F38E;
    default: goto bad;
    }
L_808F36C: cyc -= 2; r1 = ldr16(r4 + 46);
L_808F36E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F370: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_808F372: cyc -= 2; w16(r0 + 0, r1);
L_808F374: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808F376: cyc -= 2; CMP(r6, 0x0u);
L_808F378: cyc -= 2; if (fz) { pc = 0x808F398u; goto out; }
L_808F37A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F37C: cyc -= 2; ADDS(r1, r1, 0x81u);
L_808F37E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F380: cyc -= 2; w8(r1 + 0, r0);
L_808F382: cyc -= 2; r1 = ldr16(r4 + 10);
L_808F384: cyc -= 2; r0 = 0x101u;
L_808F386: cyc -= 2; CMP(r1, r0);
L_808F388: cyc -= 2; if (!fz) { pc = 0x808F394u; goto out; }
L_808F38A: cyc -= 2; r0 = ldr16(r5 + 0);
L_808F38C: cyc -= 2; w16(r4 + 50, r0);
L_808F38E: cyc -= 2; { pc = 0x808F398u; goto out; }
    pc = 0x808F390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7724(void)
{
    REGS();
    switch (pc) {
    case 0x808F394u: goto L_808F394;
    case 0x808F396u: goto L_808F396;
    case 0x808F398u: goto L_808F398;
    case 0x808F39Au: goto L_808F39A;
    case 0x808F39Cu: goto L_808F39C;
    case 0x808F39Eu: goto L_808F39E;
    case 0x808F3A0u: goto L_808F3A0;
    case 0x808F3A2u: goto L_808F3A2;
    case 0x808F3A4u: goto L_808F3A4;
    case 0x808F3A6u: goto L_808F3A6;
    case 0x808F3A8u: goto L_808F3A8;
    case 0x808F3AAu: goto L_808F3AA;
    case 0x808F3ACu: goto L_808F3AC;
    case 0x808F3AEu: goto L_808F3AE;
    case 0x808F3B0u: goto L_808F3B0;
    case 0x808F3B2u: goto L_808F3B2;
    case 0x808F3B4u: goto L_808F3B4;
    case 0x808F3B6u: goto L_808F3B6;
    case 0x808F3B8u: goto L_808F3B8;
    case 0x808F3BAu: goto L_808F3BA;
    case 0x808F3BCu: goto L_808F3BC;
    case 0x808F3BEu: goto L_808F3BE;
    case 0x808F3C0u: goto L_808F3C0;
    case 0x808F3C2u: goto L_808F3C2;
    case 0x808F3C4u: goto L_808F3C4;
    case 0x808F3C6u: goto L_808F3C6;
    case 0x808F3C8u: goto L_808F3C8;
    case 0x808F3CAu: goto L_808F3CA;
    case 0x808F3CCu: goto L_808F3CC;
    case 0x808F3CEu: goto L_808F3CE;
    case 0x808F3D0u: goto L_808F3D0;
    case 0x808F3D2u: goto L_808F3D2;
    case 0x808F3D4u: goto L_808F3D4;
    case 0x808F3D6u: goto L_808F3D6;
    case 0x808F3D8u: goto L_808F3D8;
    case 0x808F3DAu: goto L_808F3DA;
    case 0x808F3DCu: goto L_808F3DC;
    case 0x808F3DEu: goto L_808F3DE;
    case 0x808F3E0u: goto L_808F3E0;
    case 0x808F3E2u: goto L_808F3E2;
    case 0x808F3E4u: goto L_808F3E4;
    case 0x808F3E6u: goto L_808F3E6;
    case 0x808F3E8u: goto L_808F3E8;
    case 0x808F3EAu: goto L_808F3EA;
    case 0x808F3ECu: goto L_808F3EC;
    case 0x808F3EEu: goto L_808F3EE;
    case 0x808F3F0u: goto L_808F3F0;
    case 0x808F3F2u: goto L_808F3F2;
    case 0x808F3F4u: goto L_808F3F4;
    case 0x808F3F6u: goto L_808F3F6;
    case 0x808F3F8u: goto L_808F3F8;
    case 0x808F3FAu: goto L_808F3FA;
    case 0x808F3FCu: goto L_808F3FC;
    case 0x808F3FEu: goto L_808F3FE;
    case 0x808F400u: goto L_808F400;
    case 0x808F402u: goto L_808F402;
    case 0x808F404u: goto L_808F404;
    case 0x808F406u: goto L_808F406;
    case 0x808F408u: goto L_808F408;
    case 0x808F40Au: goto L_808F40A;
    case 0x808F40Cu: goto L_808F40C;
    case 0x808F40Eu: goto L_808F40E;
    case 0x808F410u: goto L_808F410;
    case 0x808F412u: goto L_808F412;
    case 0x808F414u: goto L_808F414;
    case 0x808F416u: goto L_808F416;
    case 0x808F418u: goto L_808F418;
    case 0x808F41Au: goto L_808F41A;
    case 0x808F41Cu: goto L_808F41C;
    case 0x808F41Eu: goto L_808F41E;
    case 0x808F420u: goto L_808F420;
    case 0x808F422u: goto L_808F422;
    case 0x808F424u: goto L_808F424;
    case 0x808F426u: goto L_808F426;
    case 0x808F428u: goto L_808F428;
    case 0x808F42Au: goto L_808F42A;
    case 0x808F42Cu: goto L_808F42C;
    case 0x808F42Eu: goto L_808F42E;
    case 0x808F430u: goto L_808F430;
    case 0x808F432u: goto L_808F432;
    case 0x808F434u: goto L_808F434;
    case 0x808F436u: goto L_808F436;
    case 0x808F438u: goto L_808F438;
    default: goto bad;
    }
L_808F394: cyc -= 2; r0 = ldr16(r5 + 0);
L_808F396: cyc -= 2; w16(r4 + 46, r0);
L_808F398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F39A: cyc -= 2; r14 = 0x808F39Eu;
L_808F39C: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x808F39Fu; pc = t & ~1u; goto out; }
L_808F39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F3A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F3A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F3A4: cyc -= 2; ADDS(r0, r0, 0x81u);
L_808F3A6: cyc -= 2; r0 = rd8(r0 + 0);
L_808F3A8: cyc -= 2; CMP(r0, 0x0u);
L_808F3AA: cyc -= 2; if (!fz) goto L_808F3C6;
L_808F3AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F3AE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808F3B0: cyc -= 2; r0 = rd8(r0 + 0);
L_808F3B2: cyc -= 2; CMP(r0, 0x0u);
L_808F3B4: cyc -= 2; if (!fz) goto L_808F3BE;
L_808F3B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F3B8: cyc -= 2; r14 = 0x808F3BCu;
L_808F3BA: cyc -= 2; { u32 t = r14 + 276; r14 = 0x808F3BDu; pc = t & ~1u; goto out; }
L_808F3BC: cyc -= 2; goto L_808F3DE;
L_808F3BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F3C0: cyc -= 2; r14 = 0x808F3C4u;
L_808F3C2: cyc -= 2; { u32 t = r14 + 120; r14 = 0x808F3C5u; pc = t & ~1u; goto out; }
L_808F3C4: cyc -= 2; goto L_808F3DE;
L_808F3C6: cyc -= 2; r0 = rd8(r4 + 14);
L_808F3C8: cyc -= 2; CMP(r0, 0x0u);
L_808F3CA: cyc -= 2; if (fz) goto L_808F3DE;
L_808F3CC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F3CE: cyc -= 2; w8(r4 + 14, r0);
L_808F3D0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F3D2: cyc -= 2; CMP(r0, 0x0u);
L_808F3D4: cyc -= 2; if (!fz) goto L_808F3DE;
L_808F3D6: cyc -= 2; r0 = 0x86u; NZ(r0);
L_808F3D8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F3DA: cyc -= 2; r14 = 0x80043DEu;
L_808F3DC: cyc -= 2; { u32 t = r14 + 322; r14 = 0x808F3DFu; pc = t & ~1u; goto out; }
L_808F3DE: cyc -= 2; r0 = rd8(r4 + 10);
L_808F3E0: cyc -= 2; CMP(r0, 0x2u);
L_808F3E2: cyc -= 2; if (fz) goto L_808F3E8;
L_808F3E4: cyc -= 2; CMP(r0, 0x4u);
L_808F3E6: cyc -= 2; if (!fz) goto L_808F438;
L_808F3E8: cyc -= 2; r1 = rd8(r4 + 13);
L_808F3EA: cyc -= 2; CMP(r1, 0x1u);
L_808F3EC: cyc -= 2; if (fz) goto L_808F412;
L_808F3EE: cyc -= 2; CMP(r1, 0x1u);
L_808F3F0: cyc -= 2; if (!fz && fn == fv) goto L_808F3F8;
L_808F3F2: cyc -= 2; CMP(r1, 0x0u);
L_808F3F4: cyc -= 2; if (fz) goto L_808F3FE;
L_808F3F6: cyc -= 2; goto L_808F438;
L_808F3F8: cyc -= 2; CMP(r1, 0x2u);
L_808F3FA: cyc -= 2; if (fz) goto L_808F432;
L_808F3FC: cyc -= 2; goto L_808F438;
L_808F3FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F400: cyc -= 2; r14 = 0x808F404u;
L_808F402: cyc -= 2; { u32 t = r14 + 924; r14 = 0x808F405u; pc = t & ~1u; goto out; }
L_808F404: cyc -= 2; CMP(r0, 0x0u);
L_808F406: cyc -= 2; if (fz) goto L_808F438;
L_808F408: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F40A: cyc -= 2; w8(r4 + 13, r0);
L_808F40C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_808F40E: cyc -= 2; w8(r4 + 14, r0);
L_808F410: cyc -= 2; goto L_808F438;
L_808F412: cyc -= 2; r0 = rd8(r4 + 14);
L_808F414: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F416: cyc -= 2; w8(r4 + 14, r0);
L_808F418: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F41A: cyc -= 2; CMP(r0, 0x0u);
L_808F41C: cyc -= 2; if (!fz) goto L_808F438;
L_808F41E: cyc -= 2; w8(r4 + 30, r1);
L_808F420: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808F422: cyc -= 2; w8(r4 + 13, r0);
L_808F424: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F426: cyc -= 2; r14 = 0x800442Au;
L_808F428: cyc -= 2; { u32 t = r14 + 246; r14 = 0x808F42Bu; pc = t & ~1u; goto out; }
L_808F42A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F42C: cyc -= 2; r14 = 0x808F430u;
L_808F42E: cyc -= 2; { u32 t = r14 + 964; r14 = 0x808F431u; pc = t & ~1u; goto out; }
L_808F430: cyc -= 2; goto L_808F438;
L_808F432: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F434: cyc -= 2; r14 = 0x808F438u;
L_808F436: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x808F439u; pc = t & ~1u; goto out; }
L_808F438: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F43Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7725(void)
{
    REGS();
    switch (pc) {
    case 0x808F43Cu: goto L_808F43C;
    case 0x808F43Eu: goto L_808F43E;
    case 0x808F440u: goto L_808F440;
    case 0x808F442u: goto L_808F442;
    case 0x808F444u: goto L_808F444;
    case 0x808F446u: goto L_808F446;
    case 0x808F448u: goto L_808F448;
    case 0x808F44Au: goto L_808F44A;
    case 0x808F44Cu: goto L_808F44C;
    case 0x808F44Eu: goto L_808F44E;
    case 0x808F450u: goto L_808F450;
    case 0x808F452u: goto L_808F452;
    case 0x808F454u: goto L_808F454;
    case 0x808F456u: goto L_808F456;
    case 0x808F458u: goto L_808F458;
    case 0x808F45Au: goto L_808F45A;
    case 0x808F45Cu: goto L_808F45C;
    case 0x808F45Eu: goto L_808F45E;
    case 0x808F460u: goto L_808F460;
    case 0x808F462u: goto L_808F462;
    case 0x808F464u: goto L_808F464;
    case 0x808F466u: goto L_808F466;
    case 0x808F468u: goto L_808F468;
    case 0x808F46Au: goto L_808F46A;
    case 0x808F46Cu: goto L_808F46C;
    case 0x808F46Eu: goto L_808F46E;
    case 0x808F470u: goto L_808F470;
    case 0x808F472u: goto L_808F472;
    case 0x808F474u: goto L_808F474;
    case 0x808F476u: goto L_808F476;
    case 0x808F478u: goto L_808F478;
    case 0x808F47Au: goto L_808F47A;
    case 0x808F47Cu: goto L_808F47C;
    case 0x808F47Eu: goto L_808F47E;
    default: goto bad;
    }
L_808F43C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F43E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F440: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808F442: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F444: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F446: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808F448: cyc -= 2; r1 = rd8(r1 + 0);
L_808F44A: cyc -= 2; r14 = 0x7FFF44Eu;
L_808F44C: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x808F44Fu; pc = t & ~1u; goto out; }
L_808F44E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808F450: cyc -= 2; r0 = 0x4031u;
L_808F452: cyc -= 2; CMP(r1, r0);
L_808F454: cyc -= 2; if (fc && !fz) { pc = 0x808F484u; goto out; }
L_808F456: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F458: cyc -= 2; CMP(r1, r0);
L_808F45A: cyc -= 2; if (!fc) { pc = 0x808F484u; goto out; }
L_808F45C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808F45E: cyc -= 2; w8(r4 + 12, r0);
L_808F460: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808F462: cyc -= 2; SUBS(r0, r0, 0x30u);
L_808F464: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F466: cyc -= 2; r0 &= r1; NZ(r0);
L_808F468: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808F46A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808F46C: cyc -= 2; r0 |= r1; NZ(r0);
L_808F46E: cyc -= 2; w8(r4 + 21, r0);
L_808F470: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F472: cyc -= 2; r14 = 0x8078476u;
L_808F474: cyc -= 2; { u32 t = r14 + 70; r14 = 0x808F477u; pc = t & ~1u; goto out; }
L_808F476: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F478: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808F47A: cyc -= 2; r14 = 0x808F47Eu;
L_808F47C: cyc -= 2; { u32 t = r14 + 410; r14 = 0x808F47Fu; pc = t & ~1u; goto out; }
L_808F47E: cyc -= 2; { pc = 0x808F4CAu; goto out; }
    pc = 0x808F480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7726(void)
{
    REGS();
    switch (pc) {
    case 0x808F484u: goto L_808F484;
    case 0x808F486u: goto L_808F486;
    case 0x808F488u: goto L_808F488;
    case 0x808F48Au: goto L_808F48A;
    case 0x808F48Cu: goto L_808F48C;
    case 0x808F48Eu: goto L_808F48E;
    case 0x808F490u: goto L_808F490;
    case 0x808F492u: goto L_808F492;
    case 0x808F494u: goto L_808F494;
    case 0x808F496u: goto L_808F496;
    case 0x808F498u: goto L_808F498;
    case 0x808F49Au: goto L_808F49A;
    case 0x808F49Cu: goto L_808F49C;
    case 0x808F49Eu: goto L_808F49E;
    case 0x808F4A0u: goto L_808F4A0;
    case 0x808F4A2u: goto L_808F4A2;
    case 0x808F4A4u: goto L_808F4A4;
    case 0x808F4A6u: goto L_808F4A6;
    case 0x808F4A8u: goto L_808F4A8;
    case 0x808F4AAu: goto L_808F4AA;
    case 0x808F4ACu: goto L_808F4AC;
    case 0x808F4AEu: goto L_808F4AE;
    case 0x808F4B0u: goto L_808F4B0;
    case 0x808F4B2u: goto L_808F4B2;
    case 0x808F4B4u: goto L_808F4B4;
    case 0x808F4B6u: goto L_808F4B6;
    case 0x808F4B8u: goto L_808F4B8;
    case 0x808F4BAu: goto L_808F4BA;
    case 0x808F4BCu: goto L_808F4BC;
    case 0x808F4BEu: goto L_808F4BE;
    case 0x808F4C0u: goto L_808F4C0;
    case 0x808F4C2u: goto L_808F4C2;
    case 0x808F4C4u: goto L_808F4C4;
    case 0x808F4C6u: goto L_808F4C6;
    case 0x808F4C8u: goto L_808F4C8;
    case 0x808F4CAu: goto L_808F4CA;
    default: goto bad;
    }
L_808F484: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F486: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808F488: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F48A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F48C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808F48E: cyc -= 2; r1 = rd8(r1 + 0);
L_808F490: cyc -= 2; r14 = 0x7FFF494u;
L_808F492: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x808F495u; pc = t & ~1u; goto out; }
L_808F494: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808F496: cyc -= 2; r0 = 0x4031u;
L_808F498: cyc -= 2; CMP(r1, r0);
L_808F49A: cyc -= 2; if (fc && !fz) goto L_808F4C4;
L_808F49C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F49E: cyc -= 2; CMP(r1, r0);
L_808F4A0: cyc -= 2; if (!fc) goto L_808F4C4;
L_808F4A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808F4A4: cyc -= 2; w8(r4 + 12, r0);
L_808F4A6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808F4A8: cyc -= 2; SUBS(r0, r0, 0x30u);
L_808F4AA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F4AC: cyc -= 2; r0 &= r1; NZ(r0);
L_808F4AE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_808F4B0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808F4B2: cyc -= 2; r0 |= r1; NZ(r0);
L_808F4B4: cyc -= 2; w8(r4 + 21, r0);
L_808F4B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F4B8: cyc -= 2; r14 = 0x80784BCu;
L_808F4BA: cyc -= 2; { u32 t = r14 + 0; r14 = 0x808F4BDu; pc = t & ~1u; goto out; }
L_808F4BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F4BE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F4C0: cyc -= 2; r14 = 0x808F4C4u;
L_808F4C2: cyc -= 2; { u32 t = r14 + 340; r14 = 0x808F4C5u; pc = t & ~1u; goto out; }
L_808F4C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F4C6: cyc -= 2; r14 = 0x808F4CAu;
L_808F4C8: cyc -= 2; { u32 t = r14 + 498; r14 = 0x808F4CBu; pc = t & ~1u; goto out; }
L_808F4CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F4CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7727(void)
{
    REGS();
    switch (pc) {
    case 0x808F4D0u: goto L_808F4D0;
    case 0x808F4D2u: goto L_808F4D2;
    case 0x808F4D4u: goto L_808F4D4;
    case 0x808F4D6u: goto L_808F4D6;
    case 0x808F4D8u: goto L_808F4D8;
    case 0x808F4DAu: goto L_808F4DA;
    case 0x808F4DCu: goto L_808F4DC;
    case 0x808F4DEu: goto L_808F4DE;
    case 0x808F4E0u: goto L_808F4E0;
    case 0x808F4E2u: goto L_808F4E2;
    case 0x808F4E4u: goto L_808F4E4;
    case 0x808F4E6u: goto L_808F4E6;
    case 0x808F4E8u: goto L_808F4E8;
    case 0x808F4EAu: goto L_808F4EA;
    case 0x808F4ECu: goto L_808F4EC;
    case 0x808F4EEu: goto L_808F4EE;
    case 0x808F4F0u: goto L_808F4F0;
    case 0x808F4F2u: goto L_808F4F2;
    case 0x808F4F4u: goto L_808F4F4;
    case 0x808F4F6u: goto L_808F4F6;
    case 0x808F4F8u: goto L_808F4F8;
    case 0x808F4FAu: goto L_808F4FA;
    case 0x808F4FCu: goto L_808F4FC;
    case 0x808F4FEu: goto L_808F4FE;
    case 0x808F500u: goto L_808F500;
    case 0x808F502u: goto L_808F502;
    case 0x808F504u: goto L_808F504;
    case 0x808F506u: goto L_808F506;
    case 0x808F508u: goto L_808F508;
    default: goto bad;
    }
L_808F4D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F4D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F4D4: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808F4D6: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F4D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F4DA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808F4DC: cyc -= 2; r1 = rd8(r1 + 0);
L_808F4DE: cyc -= 2; r14 = 0x7FFF4E2u;
L_808F4E0: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x808F4E3u; pc = t & ~1u; goto out; }
L_808F4E2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808F4E4: cyc -= 2; r0 = 0x404Au;
L_808F4E6: cyc -= 2; CMP(r1, r0);
L_808F4E8: cyc -= 2; if (fz) goto L_808F508;
L_808F4EA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808F4EC: cyc -= 2; w8(r4 + 12, r0);
L_808F4EE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808F4F0: cyc -= 2; SUBS(r0, r0, 0x4Bu);
L_808F4F2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808F4F4: cyc -= 2; r0 &= r1; NZ(r0);
L_808F4F6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808F4F8: cyc -= 2; w8(r4 + 21, r0);
L_808F4FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F4FC: cyc -= 2; r14 = 0x8077500u;
L_808F4FE: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x808F501u; pc = t & ~1u; goto out; }
L_808F500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F502: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808F504: cyc -= 2; r14 = 0x808F508u;
L_808F506: cyc -= 2; { u32 t = r14 + 272; r14 = 0x808F509u; pc = t & ~1u; goto out; }
L_808F508: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7728(void)
{
    REGS();
    switch (pc) {
    case 0x808F510u: goto L_808F510;
    case 0x808F512u: goto L_808F512;
    case 0x808F514u: goto L_808F514;
    case 0x808F516u: goto L_808F516;
    case 0x808F518u: goto L_808F518;
    case 0x808F51Au: goto L_808F51A;
    case 0x808F51Cu: goto L_808F51C;
    case 0x808F51Eu: goto L_808F51E;
    case 0x808F520u: goto L_808F520;
    case 0x808F522u: goto L_808F522;
    case 0x808F524u: goto L_808F524;
    case 0x808F526u: goto L_808F526;
    case 0x808F528u: goto L_808F528;
    case 0x808F52Au: goto L_808F52A;
    case 0x808F52Cu: goto L_808F52C;
    default: goto bad;
    }
L_808F510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F512: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F514: cyc -= 2; r14 = 0x8003518u;
L_808F516: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x808F519u; pc = t & ~1u; goto out; }
L_808F518: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F51A: cyc -= 2; r14 = 0x808F51Eu;
L_808F51C: cyc -= 2; { u32 t = r14 + 18; r14 = 0x808F51Fu; pc = t & ~1u; goto out; }
L_808F51E: cyc -= 2; CMP(r0, 0x0u);
L_808F520: cyc -= 2; if (fz) goto L_808F52C;
L_808F522: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F524: cyc -= 2; w8(r4 + 12, r0);
L_808F526: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808F528: cyc -= 2; r14 = 0x807752Cu;
L_808F52A: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x808F52Du; pc = t & ~1u; goto out; }
L_808F52C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F52Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7729(void)
{
    REGS();
    switch (pc) {
    case 0x808F530u: goto L_808F530;
    case 0x808F532u: goto L_808F532;
    case 0x808F534u: goto L_808F534;
    case 0x808F536u: goto L_808F536;
    case 0x808F538u: goto L_808F538;
    case 0x808F53Au: goto L_808F53A;
    case 0x808F53Cu: goto L_808F53C;
    case 0x808F53Eu: goto L_808F53E;
    case 0x808F540u: goto L_808F540;
    case 0x808F542u: goto L_808F542;
    case 0x808F544u: goto L_808F544;
    case 0x808F546u: goto L_808F546;
    case 0x808F548u: goto L_808F548;
    case 0x808F54Au: goto L_808F54A;
    case 0x808F54Cu: goto L_808F54C;
    case 0x808F54Eu: goto L_808F54E;
    case 0x808F550u: goto L_808F550;
    case 0x808F552u: goto L_808F552;
    case 0x808F554u: goto L_808F554;
    case 0x808F556u: goto L_808F556;
    case 0x808F558u: goto L_808F558;
    case 0x808F55Au: goto L_808F55A;
    case 0x808F55Cu: goto L_808F55C;
    case 0x808F55Eu: goto L_808F55E;
    case 0x808F560u: goto L_808F560;
    case 0x808F562u: goto L_808F562;
    case 0x808F564u: goto L_808F564;
    case 0x808F566u: goto L_808F566;
    case 0x808F568u: goto L_808F568;
    case 0x808F56Au: goto L_808F56A;
    case 0x808F56Cu: goto L_808F56C;
    case 0x808F56Eu: goto L_808F56E;
    case 0x808F570u: goto L_808F570;
    case 0x808F572u: goto L_808F572;
    case 0x808F574u: goto L_808F574;
    case 0x808F576u: goto L_808F576;
    case 0x808F578u: goto L_808F578;
    case 0x808F57Au: goto L_808F57A;
    case 0x808F57Cu: goto L_808F57C;
    case 0x808F57Eu: goto L_808F57E;
    case 0x808F580u: goto L_808F580;
    case 0x808F582u: goto L_808F582;
    case 0x808F584u: goto L_808F584;
    case 0x808F586u: goto L_808F586;
    default: goto bad;
    }
L_808F530: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808F532: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F534: cyc -= 2; r14 = 0x806E538u;
L_808F536: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x808F539u; pc = t & ~1u; goto out; }
L_808F538: cyc -= 2; r0 = rd8(r4 + 14);
L_808F53A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808F53C: cyc -= 2; w8(r4 + 14, r0);
L_808F53E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808F540: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808F542: cyc -= 2; CMP(r0, 0x0u);
L_808F544: cyc -= 2; if (!fz) { pc = 0x808F614u; goto out; }
L_808F546: cyc -= 2; r1 = rd8(r4 + 10);
L_808F548: cyc -= 2; CMP(r1, 0x2u);
L_808F54A: cyc -= 2; if (fz) goto L_808F550;
L_808F54C: cyc -= 2; CMP(r1, 0x4u);
L_808F54E: cyc -= 2; if (!fz) goto L_808F558;
L_808F550: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F552: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808F554: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_808F556: cyc -= 2; goto L_808F55C;
L_808F558: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F55A: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808F55C: cyc -= 2; w8(r1 + 0, r0);
L_808F55E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F560: cyc -= 2; r14 = 0x7FFF564u;
L_808F562: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x808F565u; pc = t & ~1u; goto out; }
L_808F564: cyc -= 2; CMP(r0, 0x0u);
L_808F566: cyc -= 2; if (!fz) { pc = 0x808F614u; goto out; }
L_808F568: cyc -= 2; r0 = rd8(r4 + 15);
L_808F56A: cyc -= 2; CMP(r0, 0x0u);
L_808F56C: cyc -= 2; if (fz) { pc = 0x808F604u; goto out; }
L_808F56E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808F570: cyc -= 2; r1 = ldr16(r4 + 10);
L_808F572: cyc -= 2; r0 = 0x101u;
L_808F574: cyc -= 2; CMP(r1, r0);
L_808F576: cyc -= 2; if (!fz) { pc = 0x808F58Cu; goto out; }
L_808F578: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808F57A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808F57C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F57E: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_808F580: cyc -= 2; r1 = ldr16(r1 + 0);
L_808F582: cyc -= 2; CMP(r0, r1);
L_808F584: cyc -= 2; if (!fz) { pc = 0x808F59Cu; goto out; }
L_808F586: cyc -= 2; { pc = 0x808F5A0u; goto out; }
    pc = 0x808F588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7730(void)
{
    REGS();
    switch (pc) {
    case 0x808F58Cu: goto L_808F58C;
    case 0x808F58Eu: goto L_808F58E;
    case 0x808F590u: goto L_808F590;
    case 0x808F592u: goto L_808F592;
    case 0x808F594u: goto L_808F594;
    case 0x808F596u: goto L_808F596;
    case 0x808F598u: goto L_808F598;
    case 0x808F59Au: goto L_808F59A;
    case 0x808F59Cu: goto L_808F59C;
    case 0x808F59Eu: goto L_808F59E;
    case 0x808F5A0u: goto L_808F5A0;
    case 0x808F5A2u: goto L_808F5A2;
    case 0x808F5A4u: goto L_808F5A4;
    case 0x808F5A6u: goto L_808F5A6;
    case 0x808F5A8u: goto L_808F5A8;
    case 0x808F5AAu: goto L_808F5AA;
    case 0x808F5ACu: goto L_808F5AC;
    case 0x808F5AEu: goto L_808F5AE;
    case 0x808F5B0u: goto L_808F5B0;
    case 0x808F5B2u: goto L_808F5B2;
    case 0x808F5B4u: goto L_808F5B4;
    case 0x808F5B6u: goto L_808F5B6;
    case 0x808F5B8u: goto L_808F5B8;
    case 0x808F5BAu: goto L_808F5BA;
    case 0x808F5BCu: goto L_808F5BC;
    case 0x808F5BEu: goto L_808F5BE;
    case 0x808F5C0u: goto L_808F5C0;
    case 0x808F5C2u: goto L_808F5C2;
    case 0x808F5C4u: goto L_808F5C4;
    case 0x808F5C6u: goto L_808F5C6;
    case 0x808F5C8u: goto L_808F5C8;
    case 0x808F5CAu: goto L_808F5CA;
    case 0x808F5CCu: goto L_808F5CC;
    case 0x808F5CEu: goto L_808F5CE;
    case 0x808F5D0u: goto L_808F5D0;
    case 0x808F5D2u: goto L_808F5D2;
    case 0x808F5D4u: goto L_808F5D4;
    case 0x808F5D6u: goto L_808F5D6;
    case 0x808F5D8u: goto L_808F5D8;
    case 0x808F5DAu: goto L_808F5DA;
    case 0x808F5DCu: goto L_808F5DC;
    case 0x808F5DEu: goto L_808F5DE;
    case 0x808F5E0u: goto L_808F5E0;
    case 0x808F5E2u: goto L_808F5E2;
    case 0x808F5E4u: goto L_808F5E4;
    case 0x808F5E6u: goto L_808F5E6;
    case 0x808F5E8u: goto L_808F5E8;
    case 0x808F5EAu: goto L_808F5EA;
    case 0x808F5ECu: goto L_808F5EC;
    case 0x808F5EEu: goto L_808F5EE;
    case 0x808F5F0u: goto L_808F5F0;
    case 0x808F5F2u: goto L_808F5F2;
    case 0x808F5F4u: goto L_808F5F4;
    case 0x808F5F6u: goto L_808F5F6;
    case 0x808F5F8u: goto L_808F5F8;
    case 0x808F5FAu: goto L_808F5FA;
    case 0x808F5FCu: goto L_808F5FC;
    case 0x808F5FEu: goto L_808F5FE;
    case 0x808F600u: goto L_808F600;
    case 0x808F602u: goto L_808F602;
    case 0x808F604u: goto L_808F604;
    case 0x808F606u: goto L_808F606;
    case 0x808F608u: goto L_808F608;
    case 0x808F60Au: goto L_808F60A;
    case 0x808F60Cu: goto L_808F60C;
    default: goto bad;
    }
L_808F58C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808F58E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808F590: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F592: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_808F594: cyc -= 2; r1 = ldr16(r1 + 0);
L_808F596: cyc -= 2; CMP(r0, r1);
L_808F598: cyc -= 2; if (!fz) goto L_808F59C;
L_808F59A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F59C: cyc -= 2; CMP(r2, 0x0u);
L_808F59E: cyc -= 2; if (fz) goto L_808F604;
L_808F5A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F5A2: cyc -= 2; ADDS(r0, r0, 0x81u);
L_808F5A4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808F5A6: cyc -= 2; w8(r0 + 0, r5);
L_808F5A8: cyc -= 2; r3 = ldr32(r4 + 80);
L_808F5AA: cyc -= 2; CMP(r3, 0x0u);
L_808F5AC: cyc -= 2; if (!fz) goto L_808F5B8;
L_808F5AE: cyc -= 2; ADDS(r0, r0, 0x5u);
L_808F5B0: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F5B2: cyc -= 2; r14 = 0x807C5B6u;
L_808F5B4: cyc -= 2; { u32 t = r14 + 310; r14 = 0x808F5B7u; pc = t & ~1u; goto out; }
L_808F5B6: cyc -= 2; goto L_808F5E0;
L_808F5B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808F5BA: cyc -= 2; ADDS(r2, r2, 0x82u);
L_808F5BC: cyc -= 2; r1 = rd8(r2 + 0);
L_808F5BE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F5C0: cyc -= 2; r0 &= r1; NZ(r0);
L_808F5C2: cyc -= 2; CMP(r0, 0x0u);
L_808F5C4: cyc -= 2; if (fz) goto L_808F5DA;
L_808F5C6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808F5C8: cyc -= 2; ADDS(r0, r0, 0x28u);
L_808F5CA: cyc -= 2; SUBS(r2, r2, 0x8u);
L_808F5CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808F5CE: cyc -= 2; r2 = ldr16(r2 + 0);
L_808F5D0: cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
L_808F5D2: cyc -= 2; r2 = rd8(r0 + 0);
L_808F5D4: cyc -= 2; r1 |= r2; NZ(r1);
L_808F5D6: cyc -= 2; w8(r0 + 0, r1);
L_808F5D8: cyc -= 2; goto L_808F5E0;
L_808F5DA: cyc -= 2; r0 = rd8(r2 + 0);
L_808F5DC: cyc -= 2; r14 = 0x807C5E0u;
L_808F5DE: cyc -= 2; { u32 t = r14 + 248; r14 = 0x808F5E1u; pc = t & ~1u; goto out; }
L_808F5E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F5E2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808F5E4: cyc -= 2; r0 = rd8(r0 + 0);
L_808F5E6: cyc -= 2; CMP(r0, 0x0u);
L_808F5E8: cyc -= 2; if (!fz) goto L_808F5EE;
L_808F5EA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808F5EC: cyc -= 2; goto L_808F5F0;
L_808F5EE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_808F5F0: cyc -= 2; w8(r4 + 14, r0);
L_808F5F2: cyc -= 2; r0 = 0x3003F80u;
L_808F5F4: cyc -= 2; r0 = ldr32(r0 + 48);
L_808F5F6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808F5F8: cyc -= 2; r0 &= r1; NZ(r0);
L_808F5FA: cyc -= 2; CMP(r0, 0x0u);
L_808F5FC: cyc -= 2; if (!fz) goto L_808F604;
L_808F5FE: cyc -= 2; r0 = rd8(r4 + 14);
L_808F600: cyc -= 2; ADDS(r0, r0, 0x10u);
L_808F602: cyc -= 2; w8(r4 + 14, r0);
L_808F604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F606: cyc -= 2; r14 = 0x808F60Au;
L_808F608: cyc -= 2; { u32 t = r14 + 538; r14 = 0x808F60Bu; pc = t & ~1u; goto out; }
L_808F60A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808F60C: cyc -= 2; { pc = 0x808F616u; goto out; }
    pc = 0x808F60Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7731(void)
{
    REGS();
    switch (pc) {
    case 0x808F614u: goto L_808F614;
    case 0x808F616u: goto L_808F616;
    case 0x808F618u: goto L_808F618;
    case 0x808F61Au: goto L_808F61A;
    case 0x808F61Cu: goto L_808F61C;
    case 0x808F61Eu: goto L_808F61E;
    case 0x808F620u: goto L_808F620;
    case 0x808F622u: goto L_808F622;
    case 0x808F624u: goto L_808F624;
    case 0x808F626u: goto L_808F626;
    case 0x808F628u: goto L_808F628;
    case 0x808F62Au: goto L_808F62A;
    case 0x808F62Cu: goto L_808F62C;
    case 0x808F62Eu: goto L_808F62E;
    case 0x808F630u: goto L_808F630;
    case 0x808F632u: goto L_808F632;
    case 0x808F634u: goto L_808F634;
    case 0x808F636u: goto L_808F636;
    case 0x808F638u: goto L_808F638;
    case 0x808F63Au: goto L_808F63A;
    case 0x808F63Cu: goto L_808F63C;
    case 0x808F63Eu: goto L_808F63E;
    case 0x808F640u: goto L_808F640;
    case 0x808F642u: goto L_808F642;
    case 0x808F644u: goto L_808F644;
    case 0x808F646u: goto L_808F646;
    case 0x808F648u: goto L_808F648;
    case 0x808F64Au: goto L_808F64A;
    case 0x808F64Cu: goto L_808F64C;
    case 0x808F64Eu: goto L_808F64E;
    case 0x808F650u: goto L_808F650;
    case 0x808F652u: goto L_808F652;
    case 0x808F654u: goto L_808F654;
    case 0x808F656u: goto L_808F656;
    default: goto bad;
    }
L_808F614: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808F616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808F61A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F61C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808F61E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808F620: cyc -= 2; r0 = rd8(r0 + 0);
L_808F622: cyc -= 2; CMP(r0, 0x1u);
L_808F624: cyc -= 2; if (!fz) { pc = 0x808F662u; goto out; }
L_808F626: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F628: cyc -= 2; ADDS(r0, r0, 0x83u);
L_808F62A: cyc -= 2; r0 = rd8(r0 + 0);
L_808F62C: cyc -= 2; CMP(r0, 0x0u);
L_808F62E: cyc -= 2; if (fz) goto L_808F636;
L_808F630: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F632: cyc -= 2; r14 = 0x808F636u;
L_808F634: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x808F637u; pc = t & ~1u; goto out; }
L_808F636: cyc -= 2; CMP(r5, 0x0u);
L_808F638: cyc -= 2; if (fz) goto L_808F640;
L_808F63A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F63C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808F63E: cyc -= 2; goto L_808F644;
L_808F640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F642: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808F644: cyc -= 2; r5 = ldr16(r0 + 0);
L_808F646: cyc -= 2; r0 = 0x3003F80u;
L_808F648: cyc -= 2; r0 = ldr32(r0 + 48);
L_808F64A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808F64C: cyc -= 2; r0 &= r1; NZ(r0);
L_808F64E: cyc -= 2; CMP(r0, 0x0u);
L_808F650: cyc -= 2; if (fz) { pc = 0x808F65Cu; goto out; }
L_808F652: cyc -= 2; r0 = 0x40u; NZ(r0);
L_808F654: cyc -= 2; w16(r4 + 36, r0);
L_808F656: cyc -= 2; { pc = 0x808F686u; goto out; }
    pc = 0x808F658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7732(void)
{
    REGS();
    switch (pc) {
    case 0x808F65Cu: goto L_808F65C;
    case 0x808F65Eu: goto L_808F65E;
    case 0x808F660u: goto L_808F660;
    case 0x808F662u: goto L_808F662;
    case 0x808F664u: goto L_808F664;
    case 0x808F666u: goto L_808F666;
    case 0x808F668u: goto L_808F668;
    case 0x808F66Au: goto L_808F66A;
    case 0x808F66Cu: goto L_808F66C;
    case 0x808F66Eu: goto L_808F66E;
    case 0x808F670u: goto L_808F670;
    case 0x808F672u: goto L_808F672;
    case 0x808F674u: goto L_808F674;
    case 0x808F676u: goto L_808F676;
    case 0x808F678u: goto L_808F678;
    case 0x808F67Au: goto L_808F67A;
    case 0x808F67Cu: goto L_808F67C;
    default: goto bad;
    }
L_808F65C: cyc -= 2; w16(r4 + 36, r1);
L_808F65E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808F660: cyc -= 2; { pc = 0x808F688u; goto out; }
L_808F662: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F664: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_808F666: cyc -= 2; r5 = ldr16(r0 + 0);
L_808F668: cyc -= 2; r0 = 0x3003F80u;
L_808F66A: cyc -= 2; r0 = ldr32(r0 + 48);
L_808F66C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808F66E: cyc -= 2; r0 &= r1; NZ(r0);
L_808F670: cyc -= 2; CMP(r0, 0x0u);
L_808F672: cyc -= 2; if (fz) { pc = 0x808F684u; goto out; }
L_808F674: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808F676: cyc -= 2; r0 = 0x40u; NZ(r0);
L_808F678: cyc -= 2; w16(r4 + 36, r0);
L_808F67A: cyc -= 2; w8(r4 + 14, r1);
L_808F67C: cyc -= 2; { pc = 0x808F68Au; goto out; }
    pc = 0x808F67Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7733(void)
{
    REGS();
    switch (pc) {
    case 0x808F684u: goto L_808F684;
    case 0x808F686u: goto L_808F686;
    case 0x808F688u: goto L_808F688;
    case 0x808F68Au: goto L_808F68A;
    case 0x808F68Cu: goto L_808F68C;
    case 0x808F68Eu: goto L_808F68E;
    case 0x808F690u: goto L_808F690;
    case 0x808F692u: goto L_808F692;
    case 0x808F694u: goto L_808F694;
    case 0x808F696u: goto L_808F696;
    case 0x808F698u: goto L_808F698;
    case 0x808F69Au: goto L_808F69A;
    case 0x808F69Cu: goto L_808F69C;
    case 0x808F69Eu: goto L_808F69E;
    case 0x808F6A0u: goto L_808F6A0;
    case 0x808F6A2u: goto L_808F6A2;
    case 0x808F6A4u: goto L_808F6A4;
    case 0x808F6A6u: goto L_808F6A6;
    case 0x808F6A8u: goto L_808F6A8;
    case 0x808F6AAu: goto L_808F6AA;
    case 0x808F6ACu: goto L_808F6AC;
    case 0x808F6AEu: goto L_808F6AE;
    case 0x808F6B0u: goto L_808F6B0;
    default: goto bad;
    }
L_808F684: cyc -= 2; w16(r4 + 36, r1);
L_808F686: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808F688: cyc -= 2; w8(r4 + 14, r0);
L_808F68A: cyc -= 2; r0 = 0x10Fu;
L_808F68C: cyc -= 2; r14 = 0x8003690u;
L_808F68E: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x808F691u; pc = t & ~1u; goto out; }
L_808F690: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F692: cyc -= 2; r14 = 0x808F696u;
L_808F694: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x808F697u; pc = t & ~1u; goto out; }
L_808F696: cyc -= 2; r1 = 0x80B3BB0u;
L_808F698: cyc -= 2; r0 = rd8(r4 + 21);
L_808F69A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_808F69C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F69E: cyc -= 2; ADDS(r0, r0, r1);
L_808F6A0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808F6A2: cyc -= 2; r0 = ldrsh(r0 + r1);
L_808F6A4: cyc -= 2; ADDS(r0, r5, r0);
L_808F6A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808F6A8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808F6AA: cyc -= 2; r1 = rd8(r1 + 0);
L_808F6AC: cyc -= 2; r14 = 0x7FFF6B0u;
L_808F6AE: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x808F6B1u; pc = t & ~1u; goto out; }
L_808F6B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7734(void)
{
    REGS();
    switch (pc) {
    case 0x808F6BCu: goto L_808F6BC;
    case 0x808F6BEu: goto L_808F6BE;
    case 0x808F6C0u: goto L_808F6C0;
    case 0x808F6C2u: goto L_808F6C2;
    case 0x808F6C4u: goto L_808F6C4;
    case 0x808F6C6u: goto L_808F6C6;
    case 0x808F6C8u: goto L_808F6C8;
    case 0x808F6CAu: goto L_808F6CA;
    case 0x808F6CCu: goto L_808F6CC;
    case 0x808F6CEu: goto L_808F6CE;
    case 0x808F6D0u: goto L_808F6D0;
    case 0x808F6D2u: goto L_808F6D2;
    case 0x808F6D4u: goto L_808F6D4;
    case 0x808F6D6u: goto L_808F6D6;
    case 0x808F6D8u: goto L_808F6D8;
    case 0x808F6DAu: goto L_808F6DA;
    case 0x808F6DCu: goto L_808F6DC;
    case 0x808F6DEu: goto L_808F6DE;
    case 0x808F6E0u: goto L_808F6E0;
    case 0x808F6E2u: goto L_808F6E2;
    case 0x808F6E4u: goto L_808F6E4;
    case 0x808F6E6u: goto L_808F6E6;
    case 0x808F6E8u: goto L_808F6E8;
    case 0x808F6EAu: goto L_808F6EA;
    case 0x808F6ECu: goto L_808F6EC;
    case 0x808F6EEu: goto L_808F6EE;
    case 0x808F6F0u: goto L_808F6F0;
    case 0x808F6F2u: goto L_808F6F2;
    case 0x808F6F4u: goto L_808F6F4;
    case 0x808F6F6u: goto L_808F6F6;
    case 0x808F6F8u: goto L_808F6F8;
    case 0x808F6FAu: goto L_808F6FA;
    default: goto bad;
    }
L_808F6BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808F6BE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808F6C0: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808F6C2: cyc -= 2; r5 = ldr16(r0 + 0);
L_808F6C4: cyc -= 2; SUBS(r0, r5, 0x1u);
L_808F6C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F6C8: cyc -= 2; r14 = 0x7FFF6CCu;
L_808F6CA: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x808F6CDu; pc = t & ~1u; goto out; }
L_808F6CC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F6CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808F6D0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F6D2: cyc -= 2; r14 = 0x7FFF6D6u;
L_808F6D4: cyc -= 2; { u32 t = r14 + 2892; r14 = 0x808F6D7u; pc = t & ~1u; goto out; }
L_808F6D6: cyc -= 2; r6 = 0x402Eu;
L_808F6D8: cyc -= 2; CMP(r0, r6);
L_808F6DA: cyc -= 2; if (!fz) { pc = 0x808F704u; goto out; }
L_808F6DC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_808F6DE: cyc -= 2; r0 &= r4; NZ(r0);
L_808F6E0: cyc -= 2; CMP(r0, 0x0u);
L_808F6E2: cyc -= 2; if (fz) goto L_808F6E8;
L_808F6E4: cyc -= 2; CMP(r0, 0x50u);
L_808F6E6: cyc -= 2; if (!fz) goto L_808F6F0;
L_808F6E8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808F6EA: cyc -= 2; r0 &= r4; NZ(r0);
L_808F6EC: cyc -= 2; CMP(r0, 0x0u);
L_808F6EE: cyc -= 2; if (!fz) { pc = 0x808F72Cu; goto out; }
L_808F6F0: cyc -= 2; r0 = 0x402Cu;
L_808F6F2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808F6F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F6F6: cyc -= 2; r14 = 0x7FFF6FAu;
L_808F6F8: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x808F6FBu; pc = t & ~1u; goto out; }
L_808F6FA: cyc -= 2; { pc = 0x808F72Cu; goto out; }
    pc = 0x808F6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7735(void)
{
    REGS();
    switch (pc) {
    case 0x808F704u: goto L_808F704;
    case 0x808F706u: goto L_808F706;
    case 0x808F708u: goto L_808F708;
    case 0x808F70Au: goto L_808F70A;
    case 0x808F70Cu: goto L_808F70C;
    case 0x808F70Eu: goto L_808F70E;
    case 0x808F710u: goto L_808F710;
    case 0x808F712u: goto L_808F712;
    case 0x808F714u: goto L_808F714;
    case 0x808F716u: goto L_808F716;
    case 0x808F718u: goto L_808F718;
    case 0x808F71Au: goto L_808F71A;
    case 0x808F71Cu: goto L_808F71C;
    case 0x808F71Eu: goto L_808F71E;
    case 0x808F720u: goto L_808F720;
    case 0x808F722u: goto L_808F722;
    case 0x808F724u: goto L_808F724;
    case 0x808F726u: goto L_808F726;
    case 0x808F728u: goto L_808F728;
    case 0x808F72Au: goto L_808F72A;
    case 0x808F72Cu: goto L_808F72C;
    case 0x808F72Eu: goto L_808F72E;
    case 0x808F730u: goto L_808F730;
    case 0x808F732u: goto L_808F732;
    case 0x808F734u: goto L_808F734;
    case 0x808F736u: goto L_808F736;
    case 0x808F738u: goto L_808F738;
    case 0x808F73Au: goto L_808F73A;
    case 0x808F73Cu: goto L_808F73C;
    case 0x808F73Eu: goto L_808F73E;
    case 0x808F740u: goto L_808F740;
    case 0x808F742u: goto L_808F742;
    case 0x808F744u: goto L_808F744;
    case 0x808F746u: goto L_808F746;
    case 0x808F748u: goto L_808F748;
    case 0x808F74Au: goto L_808F74A;
    case 0x808F74Cu: goto L_808F74C;
    case 0x808F74Eu: goto L_808F74E;
    case 0x808F750u: goto L_808F750;
    case 0x808F752u: goto L_808F752;
    case 0x808F754u: goto L_808F754;
    case 0x808F756u: goto L_808F756;
    case 0x808F758u: goto L_808F758;
    case 0x808F75Au: goto L_808F75A;
    case 0x808F75Cu: goto L_808F75C;
    case 0x808F75Eu: goto L_808F75E;
    case 0x808F760u: goto L_808F760;
    case 0x808F762u: goto L_808F762;
    case 0x808F764u: goto L_808F764;
    case 0x808F766u: goto L_808F766;
    case 0x808F768u: goto L_808F768;
    default: goto bad;
    }
L_808F704: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808F706: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F708: cyc -= 2; r14 = 0x7FFF70Cu;
L_808F70A: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x808F70Du; pc = t & ~1u; goto out; }
L_808F70C: cyc -= 2; CMP(r0, 0x5u);
L_808F70E: cyc -= 2; if (!fz) goto L_808F72C;
L_808F710: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_808F712: cyc -= 2; r1 &= r4; NZ(r1);
L_808F714: cyc -= 2; CMP(r1, 0x0u);
L_808F716: cyc -= 2; if (fz) goto L_808F71C;
L_808F718: cyc -= 2; CMP(r1, 0x50u);
L_808F71A: cyc -= 2; if (!fz) goto L_808F72C;
L_808F71C: cyc -= 2; r4 &= r0; NZ(r4);
L_808F71E: cyc -= 2; CMP(r4, 0x0u);
L_808F720: cyc -= 2; if (fz) goto L_808F72C;
L_808F722: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F724: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808F726: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F728: cyc -= 2; r14 = 0x7FFF72Cu;
L_808F72A: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x808F72Du; pc = t & ~1u; goto out; }
L_808F72C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808F72E: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808F730: cyc -= 2; r5 = ldr16(r0 + 0);
L_808F732: cyc -= 2; ADDS(r0, r5, 0x1u);
L_808F734: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F736: cyc -= 2; r14 = 0x7FFF73Au;
L_808F738: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x808F73Bu; pc = t & ~1u; goto out; }
L_808F73A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F73C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808F73E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F740: cyc -= 2; r14 = 0x7FFF744u;
L_808F742: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x808F745u; pc = t & ~1u; goto out; }
L_808F744: cyc -= 2; r6 = 0x402Fu;
L_808F746: cyc -= 2; CMP(r0, r6);
L_808F748: cyc -= 2; if (!fz) { pc = 0x808F774u; goto out; }
L_808F74A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_808F74C: cyc -= 2; r0 &= r4; NZ(r0);
L_808F74E: cyc -= 2; CMP(r0, 0x0u);
L_808F750: cyc -= 2; if (fz) goto L_808F756;
L_808F752: cyc -= 2; CMP(r0, 0x50u);
L_808F754: cyc -= 2; if (!fz) goto L_808F75E;
L_808F756: cyc -= 2; r0 = 0xAu; NZ(r0);
L_808F758: cyc -= 2; r0 &= r4; NZ(r0);
L_808F75A: cyc -= 2; CMP(r0, 0x0u);
L_808F75C: cyc -= 2; if (!fz) { pc = 0x808F79Cu; goto out; }
L_808F75E: cyc -= 2; r0 = 0x402Du;
L_808F760: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808F762: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F764: cyc -= 2; r14 = 0x7FFF768u;
L_808F766: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x808F769u; pc = t & ~1u; goto out; }
L_808F768: cyc -= 2; { pc = 0x808F79Cu; goto out; }
    pc = 0x808F76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7736(void)
{
    REGS();
    switch (pc) {
    case 0x808F774u: goto L_808F774;
    case 0x808F776u: goto L_808F776;
    case 0x808F778u: goto L_808F778;
    case 0x808F77Au: goto L_808F77A;
    case 0x808F77Cu: goto L_808F77C;
    case 0x808F77Eu: goto L_808F77E;
    case 0x808F780u: goto L_808F780;
    case 0x808F782u: goto L_808F782;
    case 0x808F784u: goto L_808F784;
    case 0x808F786u: goto L_808F786;
    case 0x808F788u: goto L_808F788;
    case 0x808F78Au: goto L_808F78A;
    case 0x808F78Cu: goto L_808F78C;
    case 0x808F78Eu: goto L_808F78E;
    case 0x808F790u: goto L_808F790;
    case 0x808F792u: goto L_808F792;
    case 0x808F794u: goto L_808F794;
    case 0x808F796u: goto L_808F796;
    case 0x808F798u: goto L_808F798;
    case 0x808F79Au: goto L_808F79A;
    case 0x808F79Cu: goto L_808F79C;
    default: goto bad;
    }
L_808F774: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808F776: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F778: cyc -= 2; r14 = 0x7FFF77Cu;
L_808F77A: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x808F77Du; pc = t & ~1u; goto out; }
L_808F77C: cyc -= 2; CMP(r0, 0xAu);
L_808F77E: cyc -= 2; if (!fz) goto L_808F79C;
L_808F780: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_808F782: cyc -= 2; r1 &= r4; NZ(r1);
L_808F784: cyc -= 2; CMP(r1, 0x0u);
L_808F786: cyc -= 2; if (fz) goto L_808F78C;
L_808F788: cyc -= 2; CMP(r1, 0x50u);
L_808F78A: cyc -= 2; if (!fz) goto L_808F79C;
L_808F78C: cyc -= 2; r4 &= r0; NZ(r4);
L_808F78E: cyc -= 2; CMP(r4, 0x0u);
L_808F790: cyc -= 2; if (fz) goto L_808F79C;
L_808F792: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F794: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808F796: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F798: cyc -= 2; r14 = 0x7FFF79Cu;
L_808F79A: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x808F79Du; pc = t & ~1u; goto out; }
L_808F79C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F79Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7737(void)
{
    REGS();
    switch (pc) {
    case 0x808F7A0u: goto L_808F7A0;
    case 0x808F7A2u: goto L_808F7A2;
    case 0x808F7A4u: goto L_808F7A4;
    case 0x808F7A6u: goto L_808F7A6;
    case 0x808F7A8u: goto L_808F7A8;
    case 0x808F7AAu: goto L_808F7AA;
    case 0x808F7ACu: goto L_808F7AC;
    case 0x808F7AEu: goto L_808F7AE;
    case 0x808F7B0u: goto L_808F7B0;
    case 0x808F7B2u: goto L_808F7B2;
    case 0x808F7B4u: goto L_808F7B4;
    case 0x808F7B6u: goto L_808F7B6;
    case 0x808F7B8u: goto L_808F7B8;
    case 0x808F7BAu: goto L_808F7BA;
    case 0x808F7BCu: goto L_808F7BC;
    case 0x808F7BEu: goto L_808F7BE;
    case 0x808F7C0u: goto L_808F7C0;
    case 0x808F7C2u: goto L_808F7C2;
    case 0x808F7C4u: goto L_808F7C4;
    case 0x808F7C6u: goto L_808F7C6;
    case 0x808F7C8u: goto L_808F7C8;
    case 0x808F7CAu: goto L_808F7CA;
    case 0x808F7CCu: goto L_808F7CC;
    case 0x808F7CEu: goto L_808F7CE;
    case 0x808F7D0u: goto L_808F7D0;
    case 0x808F7D2u: goto L_808F7D2;
    case 0x808F7D4u: goto L_808F7D4;
    case 0x808F7D6u: goto L_808F7D6;
    case 0x808F7D8u: goto L_808F7D8;
    case 0x808F7DAu: goto L_808F7DA;
    case 0x808F7DCu: goto L_808F7DC;
    case 0x808F7DEu: goto L_808F7DE;
    case 0x808F7E0u: goto L_808F7E0;
    case 0x808F7E2u: goto L_808F7E2;
    case 0x808F7E4u: goto L_808F7E4;
    case 0x808F7E6u: goto L_808F7E6;
    case 0x808F7E8u: goto L_808F7E8;
    default: goto bad;
    }
L_808F7A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808F7A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808F7A4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_808F7A6: cyc -= 2; r0 = 0x3003F80u;
L_808F7A8: cyc -= 2; r0 = ldr32(r0 + 48);
L_808F7AA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808F7AC: cyc -= 2; r0 &= r1; NZ(r0);
L_808F7AE: cyc -= 2; CMP(r0, 0x0u);
L_808F7B0: cyc -= 2; if (!fz) goto L_808F7E4;
L_808F7B2: cyc -= 2; r3 = 0x3001160u;
L_808F7B4: cyc -= 2; r0 = rd8(r3 + 12);
L_808F7B6: cyc -= 2; CMP(r0, 0x6u);
L_808F7B8: cyc -= 2; if (!fz) goto L_808F7E4;
L_808F7BA: cyc -= 2; r0 = rd8(r3 + 20);
L_808F7BC: cyc -= 2; CMP(r0, 0x0u);
L_808F7BE: cyc -= 2; if (!fz) goto L_808F7E4;
L_808F7C0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_808F7C2: cyc -= 2; r0 = ldrsh(r3 + r1);
L_808F7C4: cyc -= 2; r5 = 0x32u; NZ(r5);
L_808F7C6: cyc -= 2; r1 = ldrsh(r2 + r5);
L_808F7C8: cyc -= 2; SUBS(r0, r0, r1);
L_808F7CA: cyc -= 2; CMP(r0, 0x13u);
L_808F7CC: cyc -= 2; if (!fz && fn == fv) goto L_808F7E4;
L_808F7CE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808F7D0: cyc -= 2; r2 = ldrsh(r2 + r0);
L_808F7D2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808F7D4: cyc -= 2; ADDS(r0, r0, 0xCu);
L_808F7D6: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_808F7D8: cyc -= 2; r1 = ldrsh(r3 + r5);
L_808F7DA: cyc -= 2; CMP(r0, r1);
L_808F7DC: cyc -= 2; if (fz || fn != fv) goto L_808F7E4;
L_808F7DE: cyc -= 2; SUBS(r0, r0, 0x18u);
L_808F7E0: cyc -= 2; CMP(r0, r1);
L_808F7E2: cyc -= 2; if (fn != fv) goto L_808F7E6;
L_808F7E4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808F7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F7E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7738(void)
{
    REGS();
    switch (pc) {
    case 0x808F7F4u: goto L_808F7F4;
    case 0x808F7F6u: goto L_808F7F6;
    case 0x808F7F8u: goto L_808F7F8;
    case 0x808F7FAu: goto L_808F7FA;
    case 0x808F7FCu: goto L_808F7FC;
    case 0x808F7FEu: goto L_808F7FE;
    case 0x808F800u: goto L_808F800;
    case 0x808F802u: goto L_808F802;
    case 0x808F804u: goto L_808F804;
    case 0x808F806u: goto L_808F806;
    case 0x808F808u: goto L_808F808;
    case 0x808F80Au: goto L_808F80A;
    case 0x808F80Cu: goto L_808F80C;
    case 0x808F80Eu: goto L_808F80E;
    case 0x808F810u: goto L_808F810;
    case 0x808F812u: goto L_808F812;
    case 0x808F814u: goto L_808F814;
    case 0x808F816u: goto L_808F816;
    case 0x808F818u: goto L_808F818;
    case 0x808F81Au: goto L_808F81A;
    case 0x808F81Cu: goto L_808F81C;
    case 0x808F81Eu: goto L_808F81E;
    case 0x808F820u: goto L_808F820;
    default: goto bad;
    }
L_808F7F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808F7F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F7F8: cyc -= 2; r1 = rd8(r4 + 11);
L_808F7FA: cyc -= 2; CMP(r1, 0x0u);
L_808F7FC: cyc -= 2; if (fz) goto L_808F81E;
L_808F7FE: cyc -= 2; CMP(r1, 0x0u);
L_808F800: cyc -= 2; if (fn != fv) goto L_808F81E;
L_808F802: cyc -= 2; CMP(r1, 0x2u);
L_808F804: cyc -= 2; if (!fz && fn == fv) goto L_808F81E;
L_808F806: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808F808: cyc -= 2; r0 = 0x63u; NZ(r0);
L_808F80A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808F80C: cyc -= 2; r14 = 0x80A1810u;
L_808F80E: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x808F811u; pc = t & ~1u; goto out; }
L_808F810: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808F812: cyc -= 2; CMP(r1, 0x0u);
L_808F814: cyc -= 2; if (fz) goto L_808F81E;
L_808F816: cyc -= 2; w32(r1 + 80, r4);
L_808F818: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F81A: cyc -= 2; r14 = 0x806E81Eu;
L_808F81C: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x808F81Fu; pc = t & ~1u; goto out; }
L_808F81E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F820: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808F822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7739(void)
{
    REGS();
    switch (pc) {
    case 0x808F824u: goto L_808F824;
    case 0x808F826u: goto L_808F826;
    case 0x808F828u: goto L_808F828;
    case 0x808F82Au: goto L_808F82A;
    case 0x808F82Cu: goto L_808F82C;
    case 0x808F82Eu: goto L_808F82E;
    case 0x808F830u: goto L_808F830;
    case 0x808F832u: goto L_808F832;
    case 0x808F834u: goto L_808F834;
    case 0x808F836u: goto L_808F836;
    case 0x808F838u: goto L_808F838;
    case 0x808F83Au: goto L_808F83A;
    case 0x808F83Cu: goto L_808F83C;
    case 0x808F83Eu: goto L_808F83E;
    case 0x808F840u: goto L_808F840;
    case 0x808F842u: goto L_808F842;
    case 0x808F844u: goto L_808F844;
    case 0x808F846u: goto L_808F846;
    case 0x808F848u: goto L_808F848;
    case 0x808F84Au: goto L_808F84A;
    case 0x808F84Cu: goto L_808F84C;
    case 0x808F84Eu: goto L_808F84E;
    case 0x808F850u: goto L_808F850;
    case 0x808F852u: goto L_808F852;
    case 0x808F854u: goto L_808F854;
    case 0x808F856u: goto L_808F856;
    case 0x808F858u: goto L_808F858;
    case 0x808F85Au: goto L_808F85A;
    case 0x808F85Cu: goto L_808F85C;
    case 0x808F85Eu: goto L_808F85E;
    case 0x808F860u: goto L_808F860;
    case 0x808F862u: goto L_808F862;
    case 0x808F864u: goto L_808F864;
    case 0x808F866u: goto L_808F866;
    case 0x808F868u: goto L_808F868;
    default: goto bad;
    }
L_808F824: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808F826: cyc -= 2; r7 = r8_;
L_808F828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808F82A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808F82C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_808F82E: cyc -= 2; r1 = ldrsh(r6 + r0);
L_808F830: cyc -= 2; r2 = 0x3000BF0u;
L_808F832: cyc -= 2; r0 = ldr16(r2 + 6);
L_808F834: cyc -= 2; SUBS(r1, r1, r0);
L_808F836: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808F838: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_808F83A: cyc -= 2; r1 &= r3; NZ(r1);
L_808F83C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_808F83E: cyc -= 2; r0 = ldrsh(r6 + r4);
L_808F840: cyc -= 2; r2 = ldr16(r2 + 8);
L_808F842: cyc -= 2; SUBS(r0, r0, r2);
L_808F844: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808F846: cyc -= 2; r0 &= r3; NZ(r0);
L_808F848: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808F84A: cyc -= 2; r1 |= r0; NZ(r1);
L_808F84C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808F84E: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_808F850: cyc -= 2; w16(r2 + 0, r1);
L_808F852: cyc -= 2; r0 = ldr16(r6 + 46);
L_808F854: cyc -= 2; r1 = 0xFu; NZ(r1);
L_808F856: cyc -= 2; r1 &= r0; NZ(r1);
L_808F858: cyc -= 2; r7 = ldr16(r2 + 0);
L_808F85A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F85C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808F85E: cyc -= 2; r0 = rd8(r0 + 0);
L_808F860: cyc -= 2; CMP(r0, 0x0u);
L_808F862: cyc -= 2; if (fz) { pc = 0x808F870u; goto out; }
L_808F864: cyc -= 2; CMP(r0, 0x1u);
L_808F866: cyc -= 2; if (fz) { pc = 0x808F894u; goto out; }
L_808F868: cyc -= 2; { pc = 0x808F95Eu; goto out; }
    pc = 0x808F86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7740(void)
{
    REGS();
    switch (pc) {
    case 0x808F870u: goto L_808F870;
    case 0x808F872u: goto L_808F872;
    case 0x808F874u: goto L_808F874;
    case 0x808F876u: goto L_808F876;
    case 0x808F878u: goto L_808F878;
    case 0x808F87Au: goto L_808F87A;
    case 0x808F87Cu: goto L_808F87C;
    case 0x808F87Eu: goto L_808F87E;
    case 0x808F880u: goto L_808F880;
    case 0x808F882u: goto L_808F882;
    case 0x808F884u: goto L_808F884;
    case 0x808F886u: goto L_808F886;
    case 0x808F888u: goto L_808F888;
    case 0x808F88Au: goto L_808F88A;
    case 0x808F88Cu: goto L_808F88C;
    case 0x808F88Eu: goto L_808F88E;
    default: goto bad;
    }
L_808F870: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F872: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808F874: cyc -= 2; w16(r0 + 0, r7);
L_808F876: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F878: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F87A: cyc -= 2; r14 = 0x7FFF87Eu;
L_808F87C: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x808F87Fu; pc = t & ~1u; goto out; }
L_808F87E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808F880: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808F882: cyc -= 2; w16(r1 + 0, r0);
L_808F884: cyc -= 2; r0 = 0x404Au;
L_808F886: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808F888: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F88A: cyc -= 2; r14 = 0x7FFF88Eu;
L_808F88C: cyc -= 2; { u32 t = r14 + 2328; r14 = 0x808F88Fu; pc = t & ~1u; goto out; }
L_808F88E: cyc -= 2; { pc = 0x808F95Eu; goto out; }
    pc = 0x808F890u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7741(void)
{
    REGS();
    switch (pc) {
    case 0x808F894u: goto L_808F894;
    case 0x808F896u: goto L_808F896;
    case 0x808F898u: goto L_808F898;
    case 0x808F89Au: goto L_808F89A;
    case 0x808F89Cu: goto L_808F89C;
    case 0x808F89Eu: goto L_808F89E;
    case 0x808F8A0u: goto L_808F8A0;
    case 0x808F8A2u: goto L_808F8A2;
    case 0x808F8A4u: goto L_808F8A4;
    case 0x808F8A6u: goto L_808F8A6;
    case 0x808F8A8u: goto L_808F8A8;
    case 0x808F8AAu: goto L_808F8AA;
    case 0x808F8ACu: goto L_808F8AC;
    case 0x808F8AEu: goto L_808F8AE;
    case 0x808F8B0u: goto L_808F8B0;
    case 0x808F8B2u: goto L_808F8B2;
    case 0x808F8B4u: goto L_808F8B4;
    case 0x808F8B6u: goto L_808F8B6;
    case 0x808F8B8u: goto L_808F8B8;
    case 0x808F8BAu: goto L_808F8BA;
    case 0x808F8BCu: goto L_808F8BC;
    case 0x808F8BEu: goto L_808F8BE;
    case 0x808F8C0u: goto L_808F8C0;
    case 0x808F8C2u: goto L_808F8C2;
    case 0x808F8C4u: goto L_808F8C4;
    case 0x808F8C6u: goto L_808F8C6;
    case 0x808F8C8u: goto L_808F8C8;
    case 0x808F8CAu: goto L_808F8CA;
    case 0x808F8CCu: goto L_808F8CC;
    case 0x808F8CEu: goto L_808F8CE;
    case 0x808F8D0u: goto L_808F8D0;
    case 0x808F8D2u: goto L_808F8D2;
    case 0x808F8D4u: goto L_808F8D4;
    case 0x808F8D6u: goto L_808F8D6;
    case 0x808F8D8u: goto L_808F8D8;
    case 0x808F8DAu: goto L_808F8DA;
    case 0x808F8DCu: goto L_808F8DC;
    case 0x808F8DEu: goto L_808F8DE;
    case 0x808F8E0u: goto L_808F8E0;
    case 0x808F8E2u: goto L_808F8E2;
    case 0x808F8E4u: goto L_808F8E4;
    case 0x808F8E6u: goto L_808F8E6;
    case 0x808F8E8u: goto L_808F8E8;
    case 0x808F8EAu: goto L_808F8EA;
    case 0x808F8ECu: goto L_808F8EC;
    case 0x808F8EEu: goto L_808F8EE;
    case 0x808F8F0u: goto L_808F8F0;
    case 0x808F8F2u: goto L_808F8F2;
    case 0x808F8F4u: goto L_808F8F4;
    case 0x808F8F6u: goto L_808F8F6;
    case 0x808F8F8u: goto L_808F8F8;
    case 0x808F8FAu: goto L_808F8FA;
    default: goto bad;
    }
L_808F894: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808F896: cyc -= 2; r1 &= r0; NZ(r1);
L_808F898: cyc -= 2; CMP(r1, 0x0u);
L_808F89A: cyc -= 2; if (fz) { pc = 0x808F900u; goto out; }
L_808F89C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F89E: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808F8A0: cyc -= 2; w16(r0 + 0, r7);
L_808F8A2: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F8A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F8A6: cyc -= 2; r14 = 0x7FFF8AAu;
L_808F8A8: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x808F8ABu; pc = t & ~1u; goto out; }
L_808F8AA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808F8AC: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808F8AE: cyc -= 2; w16(r1 + 0, r0);
L_808F8B0: cyc -= 2; r4 = 0x812162Cu;
L_808F8B2: cyc -= 2; r0 = 0x81u; NZ(r0);
L_808F8B4: cyc -= 2; ADDS(r0, r0, r6);
L_808F8B6: cyc -= 2; r8_ = r0;
L_808F8B8: cyc -= 2; r0 = rd8(r0 + 0);
L_808F8BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F8BC: cyc -= 2; ADDS(r0, r0, r4);
L_808F8BE: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F8C0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808F8C2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F8C4: cyc -= 2; r14 = 0x7FFF8C8u;
L_808F8C6: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x808F8C9u; pc = t & ~1u; goto out; }
L_808F8C8: cyc -= 2; ADDS(r0, r7, 0x1u);
L_808F8CA: cyc -= 2; ADDS(r5, r6, 0x0u);
L_808F8CC: cyc -= 2; ADDS(r5, r5, 0x72u);
L_808F8CE: cyc -= 2; w16(r5 + 0, r0);
L_808F8D0: cyc -= 2; r0 = ldr16(r5 + 0);
L_808F8D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F8D4: cyc -= 2; r14 = 0x7FFF8D8u;
L_808F8D6: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x808F8D9u; pc = t & ~1u; goto out; }
L_808F8D8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808F8DA: cyc -= 2; ADDS(r1, r1, 0x76u);
L_808F8DC: cyc -= 2; w16(r1 + 0, r0);
L_808F8DE: cyc -= 2; r1 = r8_;
L_808F8E0: cyc -= 2; r0 = rd8(r1 + 0);
L_808F8E2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_808F8E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F8E6: cyc -= 2; ADDS(r0, r0, r4);
L_808F8E8: cyc -= 2; r1 = ldr16(r0 + 0);
L_808F8EA: cyc -= 2; r2 = ldr16(r5 + 0);
L_808F8EC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F8EE: cyc -= 2; r14 = 0x808F8F2u;
L_808F8F0: cyc -= 2; { u32 t = r14 + 118; r14 = 0x808F8F3u; pc = t & ~1u; goto out; }
L_808F8F2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F8F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F8F6: cyc -= 2; r14 = 0x808F8FAu;
L_808F8F8: cyc -= 2; { u32 t = r14 + 614; r14 = 0x808F8FBu; pc = t & ~1u; goto out; }
L_808F8FA: cyc -= 2; { pc = 0x808F95Eu; goto out; }
    pc = 0x808F8FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7742(void)
{
    REGS();
    switch (pc) {
    case 0x808F900u: goto L_808F900;
    case 0x808F902u: goto L_808F902;
    case 0x808F904u: goto L_808F904;
    case 0x808F906u: goto L_808F906;
    case 0x808F908u: goto L_808F908;
    case 0x808F90Au: goto L_808F90A;
    case 0x808F90Cu: goto L_808F90C;
    case 0x808F90Eu: goto L_808F90E;
    case 0x808F910u: goto L_808F910;
    case 0x808F912u: goto L_808F912;
    case 0x808F914u: goto L_808F914;
    case 0x808F916u: goto L_808F916;
    case 0x808F918u: goto L_808F918;
    case 0x808F91Au: goto L_808F91A;
    case 0x808F91Cu: goto L_808F91C;
    case 0x808F91Eu: goto L_808F91E;
    case 0x808F920u: goto L_808F920;
    case 0x808F922u: goto L_808F922;
    case 0x808F924u: goto L_808F924;
    case 0x808F926u: goto L_808F926;
    case 0x808F928u: goto L_808F928;
    case 0x808F92Au: goto L_808F92A;
    case 0x808F92Cu: goto L_808F92C;
    case 0x808F92Eu: goto L_808F92E;
    case 0x808F930u: goto L_808F930;
    case 0x808F932u: goto L_808F932;
    case 0x808F934u: goto L_808F934;
    case 0x808F936u: goto L_808F936;
    case 0x808F938u: goto L_808F938;
    case 0x808F93Au: goto L_808F93A;
    case 0x808F93Cu: goto L_808F93C;
    case 0x808F93Eu: goto L_808F93E;
    case 0x808F940u: goto L_808F940;
    case 0x808F942u: goto L_808F942;
    case 0x808F944u: goto L_808F944;
    case 0x808F946u: goto L_808F946;
    case 0x808F948u: goto L_808F948;
    case 0x808F94Au: goto L_808F94A;
    case 0x808F94Cu: goto L_808F94C;
    case 0x808F94Eu: goto L_808F94E;
    case 0x808F950u: goto L_808F950;
    case 0x808F952u: goto L_808F952;
    case 0x808F954u: goto L_808F954;
    case 0x808F956u: goto L_808F956;
    case 0x808F958u: goto L_808F958;
    case 0x808F95Au: goto L_808F95A;
    case 0x808F95Cu: goto L_808F95C;
    case 0x808F95Eu: goto L_808F95E;
    case 0x808F960u: goto L_808F960;
    case 0x808F962u: goto L_808F962;
    default: goto bad;
    }
L_808F900: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F902: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808F904: cyc -= 2; w16(r0 + 0, r7);
L_808F906: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F908: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F90A: cyc -= 2; r14 = 0x7FFF90Eu;
L_808F90C: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x808F90Fu; pc = t & ~1u; goto out; }
L_808F90E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808F910: cyc -= 2; ADDS(r1, r1, 0x76u);
L_808F912: cyc -= 2; w16(r1 + 0, r0);
L_808F914: cyc -= 2; r5 = 0x812162Cu;
L_808F916: cyc -= 2; r4 = 0x81u; NZ(r4);
L_808F918: cyc -= 2; ADDS(r4, r4, r6);
L_808F91A: cyc -= 2; r8_ = r4;
L_808F91C: cyc -= 2; r0 = rd8(r4 + 0);
L_808F91E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F920: cyc -= 2; ADDS(r0, r0, r5);
L_808F922: cyc -= 2; r0 = ldr16(r0 + 0);
L_808F924: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808F926: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F928: cyc -= 2; r14 = 0x7FFF92Cu;
L_808F92A: cyc -= 2; { u32 t = r14 + 2170; r14 = 0x808F92Du; pc = t & ~1u; goto out; }
L_808F92C: cyc -= 2; SUBS(r0, r7, 0x1u);
L_808F92E: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808F930: cyc -= 2; ADDS(r4, r4, 0x70u);
L_808F932: cyc -= 2; w16(r4 + 0, r0);
L_808F934: cyc -= 2; r0 = ldr16(r4 + 0);
L_808F936: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F938: cyc -= 2; r14 = 0x7FFF93Cu;
L_808F93A: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x808F93Du; pc = t & ~1u; goto out; }
L_808F93C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_808F93E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808F940: cyc -= 2; w16(r1 + 0, r0);
L_808F942: cyc -= 2; r1 = r8_;
L_808F944: cyc -= 2; r0 = rd8(r1 + 0);
L_808F946: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808F948: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808F94A: cyc -= 2; ADDS(r0, r0, r5);
L_808F94C: cyc -= 2; r1 = ldr16(r0 + 0);
L_808F94E: cyc -= 2; r2 = ldr16(r4 + 0);
L_808F950: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F952: cyc -= 2; r14 = 0x808F956u;
L_808F954: cyc -= 2; { u32 t = r14 + 18; r14 = 0x808F957u; pc = t & ~1u; goto out; }
L_808F956: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F958: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808F95A: cyc -= 2; r14 = 0x808F95Eu;
L_808F95C: cyc -= 2; { u32 t = r14 + 514; r14 = 0x808F95Fu; pc = t & ~1u; goto out; }
L_808F95E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_808F960: cyc -= 2; r8_ = r3;
L_808F962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7743(void)
{
    REGS();
    switch (pc) {
    case 0x808F968u: goto L_808F968;
    case 0x808F96Au: goto L_808F96A;
    case 0x808F96Cu: goto L_808F96C;
    case 0x808F96Eu: goto L_808F96E;
    case 0x808F970u: goto L_808F970;
    case 0x808F972u: goto L_808F972;
    case 0x808F974u: goto L_808F974;
    case 0x808F976u: goto L_808F976;
    case 0x808F978u: goto L_808F978;
    case 0x808F97Au: goto L_808F97A;
    case 0x808F97Cu: goto L_808F97C;
    case 0x808F97Eu: goto L_808F97E;
    case 0x808F980u: goto L_808F980;
    case 0x808F982u: goto L_808F982;
    case 0x808F984u: goto L_808F984;
    case 0x808F986u: goto L_808F986;
    case 0x808F988u: goto L_808F988;
    case 0x808F98Au: goto L_808F98A;
    case 0x808F98Cu: goto L_808F98C;
    case 0x808F98Eu: goto L_808F98E;
    case 0x808F990u: goto L_808F990;
    case 0x808F992u: goto L_808F992;
    case 0x808F994u: goto L_808F994;
    case 0x808F996u: goto L_808F996;
    case 0x808F998u: goto L_808F998;
    case 0x808F99Au: goto L_808F99A;
    case 0x808F99Cu: goto L_808F99C;
    case 0x808F99Eu: goto L_808F99E;
    case 0x808F9A0u: goto L_808F9A0;
    default: goto bad;
    }
L_808F968: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808F96A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808F96C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_808F96E: cyc -= 2; ADDS(r7, r2, 0x0u);
L_808F970: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808F972: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F974: cyc -= 2; r14 = 0x7FFF978u;
L_808F976: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x808F979u; pc = t & ~1u; goto out; }
L_808F978: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F97A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808F97C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808F97E: cyc -= 2; r14 = 0x7FFF982u;
L_808F980: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x808F983u; pc = t & ~1u; goto out; }
L_808F982: cyc -= 2; ADDS(r3, r0, 0x0u);
L_808F984: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808F986: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_808F988: cyc -= 2; r0 &= r3; NZ(r0);
L_808F98A: cyc -= 2; CMP(r0, 0x0u);
L_808F98C: cyc -= 2; if (!fz) { pc = 0x808FA00u; goto out; }
L_808F98E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_808F990: cyc -= 2; r1 = 0xFFFFBFDCu;
L_808F992: cyc -= 2; ADDS(r0, r3, r1);
L_808F994: cyc -= 2; CMP(r0, 0xBu);
L_808F996: cyc -= 2; if (fc && !fz) { pc = 0x808F9EEu; goto out; }
L_808F998: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808F99A: cyc -= 2; r1 = 0x808F9ACu;
L_808F99C: cyc -= 2; ADDS(r0, r0, r1);
L_808F99E: cyc -= 2; r0 = ldr32(r0 + 0);
L_808F9A0: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808F9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7744(void)
{
    REGS();
    switch (pc) {
    case 0x808F9DCu: goto L_808F9DC;
    case 0x808F9DEu: goto L_808F9DE;
    case 0x808F9E0u: goto L_808F9E0;
    case 0x808F9E2u: goto L_808F9E2;
    case 0x808F9E4u: goto L_808F9E4;
    case 0x808F9E6u: goto L_808F9E6;
    case 0x808F9E8u: goto L_808F9E8;
    case 0x808F9EAu: goto L_808F9EA;
    case 0x808F9ECu: goto L_808F9EC;
    case 0x808F9EEu: goto L_808F9EE;
    case 0x808F9F0u: goto L_808F9F0;
    case 0x808F9F2u: goto L_808F9F2;
    case 0x808F9F4u: goto L_808F9F4;
    case 0x808F9F6u: goto L_808F9F6;
    case 0x808F9F8u: goto L_808F9F8;
    default: goto bad;
    }
L_808F9DC: cyc -= 2; CMP(r4, 0x5u);
L_808F9DE: cyc -= 2; if (!fz) goto L_808F9EE;
L_808F9E0: cyc -= 2; goto L_808F9EC;
L_808F9E2: cyc -= 2; CMP(r4, 0x5u);
L_808F9E4: cyc -= 2; if (!fz) goto L_808F9EE;
L_808F9E6: cyc -= 2; goto L_808F9EC;
L_808F9E8: cyc -= 2; CMP(r4, 0xAu);
L_808F9EA: cyc -= 2; if (!fz) goto L_808F9EE;
L_808F9EC: cyc -= 2; r3 = 0x4022u;
L_808F9EE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808F9F0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808F9F2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F9F4: cyc -= 2; r14 = 0x7FFF9F8u;
L_808F9F6: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x808F9F9u; pc = t & ~1u; goto out; }
L_808F9F8: cyc -= 2; { pc = 0x808FB16u; goto out; }
    pc = 0x808F9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7745(void)
{
    REGS();
    switch (pc) {
    case 0x808FA00u: goto L_808FA00;
    case 0x808FA02u: goto L_808FA02;
    case 0x808FA04u: goto L_808FA04;
    case 0x808FA06u: goto L_808FA06;
    case 0x808FA08u: goto L_808FA08;
    case 0x808FA0Au: goto L_808FA0A;
    case 0x808FA0Cu: goto L_808FA0C;
    case 0x808FA0Eu: goto L_808FA0E;
    case 0x808FA10u: goto L_808FA10;
    case 0x808FA12u: goto L_808FA12;
    default: goto bad;
    }
L_808FA00: cyc -= 2; r1 = 0xFFFFBFDEu;
L_808FA02: cyc -= 2; ADDS(r0, r3, r1);
L_808FA04: cyc -= 2; CMP(r0, 0xDu);
L_808FA06: cyc -= 2; if (!fc || fz) goto L_808FA0A;
L_808FA08: cyc -= 2; { pc = 0x808FB16u; goto out; }
L_808FA0A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808FA0C: cyc -= 2; r1 = 0x808FA1Cu;
L_808FA0E: cyc -= 2; ADDS(r0, r0, r1);
L_808FA10: cyc -= 2; r0 = ldr32(r0 + 0);
L_808FA12: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808FA14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7746(void)
{
    REGS();
    switch (pc) {
    case 0x808FA54u: goto L_808FA54;
    case 0x808FA56u: goto L_808FA56;
    case 0x808FA58u: goto L_808FA58;
    case 0x808FA5Au: goto L_808FA5A;
    case 0x808FA5Cu: goto L_808FA5C;
    case 0x808FA5Eu: goto L_808FA5E;
    case 0x808FA60u: goto L_808FA60;
    case 0x808FA62u: goto L_808FA62;
    case 0x808FA64u: goto L_808FA64;
    case 0x808FA66u: goto L_808FA66;
    case 0x808FA68u: goto L_808FA68;
    case 0x808FA6Au: goto L_808FA6A;
    case 0x808FA6Cu: goto L_808FA6C;
    case 0x808FA6Eu: goto L_808FA6E;
    case 0x808FA70u: goto L_808FA70;
    case 0x808FA72u: goto L_808FA72;
    case 0x808FA74u: goto L_808FA74;
    case 0x808FA76u: goto L_808FA76;
    case 0x808FA78u: goto L_808FA78;
    default: goto bad;
    }
L_808FA54: cyc -= 2; r0 = 0x4024u;
L_808FA56: cyc -= 2; CMP(r5, r0);
L_808FA58: cyc -= 2; if (!fz) goto L_808FA68;
L_808FA5A: cyc -= 2; r3 = 0x4022u;
L_808FA5C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FA5E: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FA60: cyc -= 2; r1 = rd8(r2 + 0);
L_808FA62: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FA64: cyc -= 2; r0 |= r1; NZ(r0);
L_808FA66: cyc -= 2; w8(r2 + 0, r0);
L_808FA68: cyc -= 2; r0 = 0x402Cu;
L_808FA6A: cyc -= 2; CMP(r5, r0);
L_808FA6C: cyc -= 2; if (!fz) { pc = 0x808FB0Cu; goto out; }
L_808FA6E: cyc -= 2; r3 = 0x4022u;
L_808FA70: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FA72: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FA74: cyc -= 2; r1 = rd8(r2 + 0);
L_808FA76: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FA78: cyc -= 2; { pc = 0x808FB08u; goto out; }
    pc = 0x808FA7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7747(void)
{
    REGS();
    switch (pc) {
    case 0x808FA88u: goto L_808FA88;
    case 0x808FA8Au: goto L_808FA8A;
    case 0x808FA8Cu: goto L_808FA8C;
    case 0x808FA8Eu: goto L_808FA8E;
    case 0x808FA90u: goto L_808FA90;
    case 0x808FA92u: goto L_808FA92;
    case 0x808FA94u: goto L_808FA94;
    case 0x808FA96u: goto L_808FA96;
    case 0x808FA98u: goto L_808FA98;
    case 0x808FA9Au: goto L_808FA9A;
    case 0x808FA9Cu: goto L_808FA9C;
    case 0x808FA9Eu: goto L_808FA9E;
    case 0x808FAA0u: goto L_808FAA0;
    case 0x808FAA2u: goto L_808FAA2;
    case 0x808FAA4u: goto L_808FAA4;
    case 0x808FAA6u: goto L_808FAA6;
    case 0x808FAA8u: goto L_808FAA8;
    case 0x808FAAAu: goto L_808FAAA;
    case 0x808FAACu: goto L_808FAAC;
    default: goto bad;
    }
L_808FA88: cyc -= 2; r0 = 0x402Cu;
L_808FA8A: cyc -= 2; CMP(r5, r0);
L_808FA8C: cyc -= 2; if (!fz) goto L_808FA9C;
L_808FA8E: cyc -= 2; r3 = 0x402Bu;
L_808FA90: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FA92: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FA94: cyc -= 2; r1 = rd8(r2 + 0);
L_808FA96: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FA98: cyc -= 2; r0 |= r1; NZ(r0);
L_808FA9A: cyc -= 2; w8(r2 + 0, r0);
L_808FA9C: cyc -= 2; r0 = 0x4024u;
L_808FA9E: cyc -= 2; CMP(r5, r0);
L_808FAA0: cyc -= 2; if (!fz) { pc = 0x808FB0Cu; goto out; }
L_808FAA2: cyc -= 2; r3 = 0x4022u;
L_808FAA4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FAA6: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FAA8: cyc -= 2; r1 = rd8(r2 + 0);
L_808FAAA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FAAC: cyc -= 2; { pc = 0x808FB08u; goto out; }
    pc = 0x808FAAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7748(void)
{
    REGS();
    switch (pc) {
    case 0x808FAC0u: goto L_808FAC0;
    case 0x808FAC2u: goto L_808FAC2;
    case 0x808FAC4u: goto L_808FAC4;
    case 0x808FAC6u: goto L_808FAC6;
    case 0x808FAC8u: goto L_808FAC8;
    case 0x808FACAu: goto L_808FACA;
    case 0x808FACCu: goto L_808FACC;
    case 0x808FACEu: goto L_808FACE;
    case 0x808FAD0u: goto L_808FAD0;
    case 0x808FAD2u: goto L_808FAD2;
    case 0x808FAD4u: goto L_808FAD4;
    case 0x808FAD6u: goto L_808FAD6;
    default: goto bad;
    }
L_808FAC0: cyc -= 2; r0 = 0x4025u;
L_808FAC2: cyc -= 2; CMP(r5, r0);
L_808FAC4: cyc -= 2; if (!fz) goto L_808FAD4;
L_808FAC6: cyc -= 2; r3 = 0x4022u;
L_808FAC8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FACA: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FACC: cyc -= 2; r1 = rd8(r2 + 0);
L_808FACE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808FAD0: cyc -= 2; r0 |= r1; NZ(r0);
L_808FAD2: cyc -= 2; w8(r2 + 0, r0);
L_808FAD4: cyc -= 2; r0 = 0x402Du;
L_808FAD6: cyc -= 2; { pc = 0x808FAFAu; goto out; }
    pc = 0x808FAD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7749(void)
{
    REGS();
    switch (pc) {
    case 0x808FAE4u: goto L_808FAE4;
    case 0x808FAE6u: goto L_808FAE6;
    case 0x808FAE8u: goto L_808FAE8;
    case 0x808FAEAu: goto L_808FAEA;
    case 0x808FAECu: goto L_808FAEC;
    case 0x808FAEEu: goto L_808FAEE;
    case 0x808FAF0u: goto L_808FAF0;
    case 0x808FAF2u: goto L_808FAF2;
    case 0x808FAF4u: goto L_808FAF4;
    case 0x808FAF6u: goto L_808FAF6;
    case 0x808FAF8u: goto L_808FAF8;
    case 0x808FAFAu: goto L_808FAFA;
    case 0x808FAFCu: goto L_808FAFC;
    case 0x808FAFEu: goto L_808FAFE;
    case 0x808FB00u: goto L_808FB00;
    case 0x808FB02u: goto L_808FB02;
    case 0x808FB04u: goto L_808FB04;
    case 0x808FB06u: goto L_808FB06;
    case 0x808FB08u: goto L_808FB08;
    case 0x808FB0Au: goto L_808FB0A;
    case 0x808FB0Cu: goto L_808FB0C;
    case 0x808FB0Eu: goto L_808FB0E;
    case 0x808FB10u: goto L_808FB10;
    case 0x808FB12u: goto L_808FB12;
    case 0x808FB14u: goto L_808FB14;
    case 0x808FB16u: goto L_808FB16;
    default: goto bad;
    }
L_808FAE4: cyc -= 2; r0 = 0x402Du;
L_808FAE6: cyc -= 2; CMP(r5, r0);
L_808FAE8: cyc -= 2; if (!fz) goto L_808FAF8;
L_808FAEA: cyc -= 2; r3 = 0x402Bu;
L_808FAEC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FAEE: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FAF0: cyc -= 2; r1 = rd8(r2 + 0);
L_808FAF2: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808FAF4: cyc -= 2; r0 |= r1; NZ(r0);
L_808FAF6: cyc -= 2; w8(r2 + 0, r0);
L_808FAF8: cyc -= 2; r0 = 0x4025u;
L_808FAFA: cyc -= 2; CMP(r5, r0);
L_808FAFC: cyc -= 2; if (!fz) goto L_808FB0C;
L_808FAFE: cyc -= 2; r3 = 0x4022u;
L_808FB00: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FB02: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FB04: cyc -= 2; r1 = rd8(r2 + 0);
L_808FB06: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808FB08: cyc -= 2; r0 |= r1; NZ(r0);
L_808FB0A: cyc -= 2; w8(r2 + 0, r0);
L_808FB0C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808FB0E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FB10: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808FB12: cyc -= 2; r14 = 0x7FFFB16u;
L_808FB14: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x808FB17u; pc = t & ~1u; goto out; }
L_808FB16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FB18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7750(void)
{
    REGS();
    switch (pc) {
    case 0x808FB28u: goto L_808FB28;
    case 0x808FB2Au: goto L_808FB2A;
    case 0x808FB2Cu: goto L_808FB2C;
    case 0x808FB2Eu: goto L_808FB2E;
    case 0x808FB30u: goto L_808FB30;
    case 0x808FB32u: goto L_808FB32;
    case 0x808FB34u: goto L_808FB34;
    case 0x808FB36u: goto L_808FB36;
    case 0x808FB38u: goto L_808FB38;
    case 0x808FB3Au: goto L_808FB3A;
    case 0x808FB3Cu: goto L_808FB3C;
    case 0x808FB3Eu: goto L_808FB3E;
    case 0x808FB40u: goto L_808FB40;
    case 0x808FB42u: goto L_808FB42;
    case 0x808FB44u: goto L_808FB44;
    case 0x808FB46u: goto L_808FB46;
    case 0x808FB48u: goto L_808FB48;
    case 0x808FB4Au: goto L_808FB4A;
    case 0x808FB4Cu: goto L_808FB4C;
    case 0x808FB4Eu: goto L_808FB4E;
    case 0x808FB50u: goto L_808FB50;
    case 0x808FB52u: goto L_808FB52;
    case 0x808FB54u: goto L_808FB54;
    case 0x808FB56u: goto L_808FB56;
    case 0x808FB58u: goto L_808FB58;
    case 0x808FB5Au: goto L_808FB5A;
    case 0x808FB5Cu: goto L_808FB5C;
    default: goto bad;
    }
L_808FB28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808FB2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808FB2C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808FB2E: cyc -= 2; r0 = ldr16(r0 + 0);
L_808FB30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FB32: cyc -= 2; ADDS(r1, r1, 0x70u);
L_808FB34: cyc -= 2; r1 = ldr16(r1 + 0);
L_808FB36: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808FB38: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808FB3A: cyc -= 2; r2 = rd8(r5 + 0);
L_808FB3C: cyc -= 2; r14 = 0x807AB40u;
L_808FB3E: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x808FB41u; pc = t & ~1u; goto out; }
L_808FB40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FB42: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808FB44: cyc -= 2; r0 = rd8(r0 + 0);
L_808FB46: cyc -= 2; CMP(r0, 0x1u);
L_808FB48: cyc -= 2; if (!fz) goto L_808FB5C;
L_808FB4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FB4C: cyc -= 2; ADDS(r0, r0, 0x76u);
L_808FB4E: cyc -= 2; r0 = ldr16(r0 + 0);
L_808FB50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FB52: cyc -= 2; ADDS(r1, r1, 0x72u);
L_808FB54: cyc -= 2; r1 = ldr16(r1 + 0);
L_808FB56: cyc -= 2; r2 = rd8(r5 + 0);
L_808FB58: cyc -= 2; r14 = 0x807AB5Cu;
L_808FB5A: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x808FB5Du; pc = t & ~1u; goto out; }
L_808FB5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FB5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7751(void)
{
    REGS();
    switch (pc) {
    case 0x808FB60u: goto L_808FB60;
    case 0x808FB62u: goto L_808FB62;
    case 0x808FB64u: goto L_808FB64;
    case 0x808FB66u: goto L_808FB66;
    case 0x808FB68u: goto L_808FB68;
    case 0x808FB6Au: goto L_808FB6A;
    case 0x808FB6Cu: goto L_808FB6C;
    case 0x808FB6Eu: goto L_808FB6E;
    case 0x808FB70u: goto L_808FB70;
    case 0x808FB72u: goto L_808FB72;
    case 0x808FB74u: goto L_808FB74;
    case 0x808FB76u: goto L_808FB76;
    case 0x808FB78u: goto L_808FB78;
    case 0x808FB7Au: goto L_808FB7A;
    case 0x808FB7Cu: goto L_808FB7C;
    case 0x808FB7Eu: goto L_808FB7E;
    case 0x808FB80u: goto L_808FB80;
    case 0x808FB82u: goto L_808FB82;
    case 0x808FB84u: goto L_808FB84;
    case 0x808FB86u: goto L_808FB86;
    case 0x808FB88u: goto L_808FB88;
    case 0x808FB8Au: goto L_808FB8A;
    case 0x808FB8Cu: goto L_808FB8C;
    case 0x808FB8Eu: goto L_808FB8E;
    case 0x808FB90u: goto L_808FB90;
    case 0x808FB92u: goto L_808FB92;
    case 0x808FB94u: goto L_808FB94;
    case 0x808FB96u: goto L_808FB96;
    case 0x808FB98u: goto L_808FB98;
    case 0x808FB9Au: goto L_808FB9A;
    case 0x808FB9Cu: goto L_808FB9C;
    case 0x808FB9Eu: goto L_808FB9E;
    case 0x808FBA0u: goto L_808FBA0;
    case 0x808FBA2u: goto L_808FBA2;
    case 0x808FBA4u: goto L_808FBA4;
    case 0x808FBA6u: goto L_808FBA6;
    case 0x808FBA8u: goto L_808FBA8;
    case 0x808FBAAu: goto L_808FBAA;
    case 0x808FBACu: goto L_808FBAC;
    case 0x808FBAEu: goto L_808FBAE;
    case 0x808FBB0u: goto L_808FBB0;
    case 0x808FBB2u: goto L_808FBB2;
    case 0x808FBB4u: goto L_808FBB4;
    case 0x808FBB6u: goto L_808FBB6;
    case 0x808FBB8u: goto L_808FBB8;
    case 0x808FBBAu: goto L_808FBBA;
    case 0x808FBBCu: goto L_808FBBC;
    case 0x808FBBEu: goto L_808FBBE;
    default: goto bad;
    }
L_808FB60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808FB62: cyc -= 2; r7 = r9;
L_808FB64: cyc -= 2; r6 = r8_;
L_808FB66: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_808FB68: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808FB6A: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808FB6C: cyc -= 2; ADDS(r4, r4, 0x83u);
L_808FB6E: cyc -= 2; r0 = rd8(r4 + 0);
L_808FB70: cyc -= 2; r2 = 0x30u; NZ(r2);
L_808FB72: cyc -= 2; r2 &= r0; NZ(r2);
L_808FB74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FB76: cyc -= 2; r9 = r0;
L_808FB78: cyc -= 2; w8(r4 + 0, r2);
L_808FB7A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808FB7C: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808FB7E: cyc -= 2; r5 = ldr16(r0 + 0);
L_808FB80: cyc -= 2; ADDS(r7, r5, 0x0u);
L_808FB82: cyc -= 2; SUBS(r7, r7, 0x80u);
L_808FB84: cyc -= 2; ADDS(r0, r0, 0x2u);
L_808FB86: cyc -= 2; r3 = ldr16(r0 + 0);
L_808FB88: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808FB8A: cyc -= 2; SUBS(r0, 0u, r0);
L_808FB8C: cyc -= 2; ADDS(r0, r0, r3);
L_808FB8E: cyc -= 2; r8_ = r0;
L_808FB90: cyc -= 2; CMP(r1, 0x1u);
L_808FB92: cyc -= 2; if (!fz) { pc = 0x808FC6Eu; goto out; }
L_808FB94: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808FB96: cyc -= 2; r0 &= r2; NZ(r0);
L_808FB98: cyc -= 2; CMP(r0, 0x0u);
L_808FB9A: cyc -= 2; if (fz) goto L_808FBA8;
L_808FB9C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808FB9E: cyc -= 2; SUBS(r1, r1, 0x7Fu);
L_808FBA0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FBA2: cyc -= 2; r14 = 0x808FBA6u;
L_808FBA4: cyc -= 2; { u32 t = r14 + 430; r14 = 0x808FBA7u; pc = t & ~1u; goto out; }
L_808FBA6: cyc -= 2; { pc = 0x808FBD2u; goto out; }
L_808FBA8: cyc -= 2; r0 = r8_;
L_808FBAA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FBAC: cyc -= 2; r14 = 0x7FFFBB0u;
L_808FBAE: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x808FBB1u; pc = t & ~1u; goto out; }
L_808FBB0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808FBB2: cyc -= 2; r0 = 0x301u;
L_808FBB4: cyc -= 2; CMP(r1, r0);
L_808FBB6: cyc -= 2; if (fz) { pc = 0x808FBC4u; goto out; }
L_808FBB8: cyc -= 2; ADDS(r0, r0, 0x7u);
L_808FBBA: cyc -= 2; CMP(r1, r0);
L_808FBBC: cyc -= 2; if (fz) { pc = 0x808FBCAu; goto out; }
L_808FBBE: cyc -= 2; { pc = 0x808FBD2u; goto out; }
    pc = 0x808FBC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7752(void)
{
    REGS();
    switch (pc) {
    case 0x808FBC4u: goto L_808FBC4;
    case 0x808FBC6u: goto L_808FBC6;
    case 0x808FBC8u: goto L_808FBC8;
    case 0x808FBCAu: goto L_808FBCA;
    case 0x808FBCCu: goto L_808FBCC;
    case 0x808FBCEu: goto L_808FBCE;
    case 0x808FBD0u: goto L_808FBD0;
    case 0x808FBD2u: goto L_808FBD2;
    case 0x808FBD4u: goto L_808FBD4;
    case 0x808FBD6u: goto L_808FBD6;
    case 0x808FBD8u: goto L_808FBD8;
    case 0x808FBDAu: goto L_808FBDA;
    case 0x808FBDCu: goto L_808FBDC;
    case 0x808FBDEu: goto L_808FBDE;
    case 0x808FBE0u: goto L_808FBE0;
    case 0x808FBE2u: goto L_808FBE2;
    case 0x808FBE4u: goto L_808FBE4;
    case 0x808FBE6u: goto L_808FBE6;
    case 0x808FBE8u: goto L_808FBE8;
    case 0x808FBEAu: goto L_808FBEA;
    case 0x808FBECu: goto L_808FBEC;
    case 0x808FBEEu: goto L_808FBEE;
    case 0x808FBF0u: goto L_808FBF0;
    case 0x808FBF2u: goto L_808FBF2;
    case 0x808FBF4u: goto L_808FBF4;
    case 0x808FBF6u: goto L_808FBF6;
    case 0x808FBF8u: goto L_808FBF8;
    case 0x808FBFAu: goto L_808FBFA;
    case 0x808FBFCu: goto L_808FBFC;
    case 0x808FBFEu: goto L_808FBFE;
    case 0x808FC00u: goto L_808FC00;
    case 0x808FC02u: goto L_808FC02;
    case 0x808FC04u: goto L_808FC04;
    case 0x808FC06u: goto L_808FC06;
    case 0x808FC08u: goto L_808FC08;
    case 0x808FC0Au: goto L_808FC0A;
    case 0x808FC0Cu: goto L_808FC0C;
    case 0x808FC0Eu: goto L_808FC0E;
    case 0x808FC10u: goto L_808FC10;
    case 0x808FC12u: goto L_808FC12;
    case 0x808FC14u: goto L_808FC14;
    case 0x808FC16u: goto L_808FC16;
    case 0x808FC18u: goto L_808FC18;
    case 0x808FC1Au: goto L_808FC1A;
    case 0x808FC1Cu: goto L_808FC1C;
    case 0x808FC1Eu: goto L_808FC1E;
    case 0x808FC20u: goto L_808FC20;
    case 0x808FC22u: goto L_808FC22;
    case 0x808FC24u: goto L_808FC24;
    case 0x808FC26u: goto L_808FC26;
    case 0x808FC28u: goto L_808FC28;
    case 0x808FC2Au: goto L_808FC2A;
    case 0x808FC2Cu: goto L_808FC2C;
    case 0x808FC2Eu: goto L_808FC2E;
    case 0x808FC30u: goto L_808FC30;
    case 0x808FC32u: goto L_808FC32;
    case 0x808FC34u: goto L_808FC34;
    case 0x808FC36u: goto L_808FC36;
    case 0x808FC38u: goto L_808FC38;
    case 0x808FC3Au: goto L_808FC3A;
    case 0x808FC3Cu: goto L_808FC3C;
    case 0x808FC3Eu: goto L_808FC3E;
    case 0x808FC40u: goto L_808FC40;
    case 0x808FC42u: goto L_808FC42;
    case 0x808FC44u: goto L_808FC44;
    case 0x808FC46u: goto L_808FC46;
    case 0x808FC48u: goto L_808FC48;
    case 0x808FC4Au: goto L_808FC4A;
    case 0x808FC4Cu: goto L_808FC4C;
    case 0x808FC4Eu: goto L_808FC4E;
    case 0x808FC50u: goto L_808FC50;
    case 0x808FC52u: goto L_808FC52;
    case 0x808FC54u: goto L_808FC54;
    case 0x808FC56u: goto L_808FC56;
    case 0x808FC58u: goto L_808FC58;
    case 0x808FC5Au: goto L_808FC5A;
    case 0x808FC5Cu: goto L_808FC5C;
    case 0x808FC5Eu: goto L_808FC5E;
    case 0x808FC60u: goto L_808FC60;
    case 0x808FC62u: goto L_808FC62;
    case 0x808FC64u: goto L_808FC64;
    case 0x808FC66u: goto L_808FC66;
    case 0x808FC68u: goto L_808FC68;
    case 0x808FC6Au: goto L_808FC6A;
    case 0x808FC6Cu: goto L_808FC6C;
    case 0x808FC6Eu: goto L_808FC6E;
    case 0x808FC70u: goto L_808FC70;
    case 0x808FC72u: goto L_808FC72;
    case 0x808FC74u: goto L_808FC74;
    case 0x808FC76u: goto L_808FC76;
    case 0x808FC78u: goto L_808FC78;
    case 0x808FC7Au: goto L_808FC7A;
    case 0x808FC7Cu: goto L_808FC7C;
    case 0x808FC7Eu: goto L_808FC7E;
    case 0x808FC80u: goto L_808FC80;
    case 0x808FC82u: goto L_808FC82;
    case 0x808FC84u: goto L_808FC84;
    case 0x808FC86u: goto L_808FC86;
    case 0x808FC88u: goto L_808FC88;
    case 0x808FC8Au: goto L_808FC8A;
    case 0x808FC8Cu: goto L_808FC8C;
    case 0x808FC8Eu: goto L_808FC8E;
    case 0x808FC90u: goto L_808FC90;
    case 0x808FC92u: goto L_808FC92;
    case 0x808FC94u: goto L_808FC94;
    case 0x808FC96u: goto L_808FC96;
    case 0x808FC98u: goto L_808FC98;
    default: goto bad;
    }
L_808FBC4: cyc -= 2; r0 = rd8(r4 + 0);
L_808FBC6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_808FBC8: cyc -= 2; goto L_808FBCE;
L_808FBCA: cyc -= 2; r0 = rd8(r4 + 0);
L_808FBCC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FBCE: cyc -= 2; r0 |= r1; NZ(r0);
L_808FBD0: cyc -= 2; w8(r4 + 0, r0);
L_808FBD2: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FBD4: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FBD6: cyc -= 2; r1 = rd8(r2 + 0);
L_808FBD8: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_808FBDA: cyc -= 2; r0 &= r1; NZ(r0);
L_808FBDC: cyc -= 2; ADDS(r4, r2, 0x0u);
L_808FBDE: cyc -= 2; CMP(r0, 0x0u);
L_808FBE0: cyc -= 2; if (fz) goto L_808FBF2;
L_808FBE2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FBE4: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FBE6: cyc -= 2; r14 = 0x808FBEAu;
L_808FBE8: cyc -= 2; { u32 t = r14 + 362; r14 = 0x808FBEBu; pc = t & ~1u; goto out; }
L_808FBEA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FBEC: cyc -= 2; r1 = r8_;
L_808FBEE: cyc -= 2; r14 = 0x808FBF2u;
L_808FBF0: cyc -= 2; { u32 t = r14 + 354; r14 = 0x808FBF3u; pc = t & ~1u; goto out; }
L_808FBF2: cyc -= 2; r1 = rd8(r4 + 0);
L_808FBF4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FBF6: cyc -= 2; r0 &= r1; NZ(r0);
L_808FBF8: cyc -= 2; CMP(r0, 0x0u);
L_808FBFA: cyc -= 2; if (fz) goto L_808FC22;
L_808FBFC: cyc -= 2; SUBS(r4, r7, 0x1u);
L_808FBFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FC00: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808FC02: cyc -= 2; r14 = 0x7FFFC06u;
L_808FC04: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x808FC07u; pc = t & ~1u; goto out; }
L_808FC06: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808FC08: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808FC0A: cyc -= 2; CMP(r0, r1);
L_808FC0C: cyc -= 2; if (!fz) goto L_808FC10;
L_808FC0E: cyc -= 2; { pc = 0x808FD4Cu; goto out; }
L_808FC10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FC12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FC14: cyc -= 2; r14 = 0x808FC18u;
L_808FC16: cyc -= 2; { u32 t = r14 + 316; r14 = 0x808FC19u; pc = t & ~1u; goto out; }
L_808FC18: cyc -= 2; SUBS(r1, r7, 0x2u);
L_808FC1A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808FC1C: cyc -= 2; r14 = 0x808FC20u;
L_808FC1E: cyc -= 2; { u32 t = r14 + 308; r14 = 0x808FC21u; pc = t & ~1u; goto out; }
L_808FC20: cyc -= 2; { pc = 0x808FD4Cu; goto out; }
L_808FC22: cyc -= 2; SUBS(r0, r7, 0x1u);
L_808FC24: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FC26: cyc -= 2; r14 = 0x7FFFC2Au;
L_808FC28: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x808FC2Bu; pc = t & ~1u; goto out; }
L_808FC2A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808FC2C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808FC2E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808FC30: cyc -= 2; CMP(r1, r0);
L_808FC32: cyc -= 2; if (fz) goto L_808FC3C;
L_808FC34: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808FC36: cyc -= 2; CMP(r1, r0);
L_808FC38: cyc -= 2; if (fz) goto L_808FC42;
L_808FC3A: cyc -= 2; goto L_808FC4A;
L_808FC3C: cyc -= 2; r1 = rd8(r4 + 0);
L_808FC3E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808FC40: cyc -= 2; goto L_808FC46;
L_808FC42: cyc -= 2; r1 = rd8(r4 + 0);
L_808FC44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808FC46: cyc -= 2; r0 |= r1; NZ(r0);
L_808FC48: cyc -= 2; w8(r4 + 0, r0);
L_808FC4A: cyc -= 2; r1 = rd8(r4 + 0);
L_808FC4C: cyc -= 2; r0 = 0x15u; NZ(r0);
L_808FC4E: cyc -= 2; r0 &= r1; NZ(r0);
L_808FC50: cyc -= 2; CMP(r0, 0x0u);
L_808FC52: cyc -= 2; if (fz) { pc = 0x808FD4Cu; goto out; }
L_808FC54: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_808FC56: cyc -= 2; r0 &= r1; NZ(r0);
L_808FC58: cyc -= 2; CMP(r0, 0x0u);
L_808FC5A: cyc -= 2; if (!fz) { pc = 0x808FD4Cu; goto out; }
L_808FC5C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FC5E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FC60: cyc -= 2; r14 = 0x808FC64u;
L_808FC62: cyc -= 2; { u32 t = r14 + 240; r14 = 0x808FC65u; pc = t & ~1u; goto out; }
L_808FC64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808FC66: cyc -= 2; r1 = r8_;
L_808FC68: cyc -= 2; r14 = 0x808FC6Cu;
L_808FC6A: cyc -= 2; { u32 t = r14 + 232; r14 = 0x808FC6Du; pc = t & ~1u; goto out; }
L_808FC6C: cyc -= 2; { pc = 0x808FD4Cu; goto out; }
L_808FC6E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808FC70: cyc -= 2; r0 &= r2; NZ(r0);
L_808FC72: cyc -= 2; CMP(r0, 0x0u);
L_808FC74: cyc -= 2; if (fz) goto L_808FC82;
L_808FC76: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808FC78: cyc -= 2; SUBS(r1, r1, 0x81u);
L_808FC7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FC7C: cyc -= 2; r14 = 0x808FC80u;
L_808FC7E: cyc -= 2; { u32 t = r14 + 212; r14 = 0x808FC81u; pc = t & ~1u; goto out; }
L_808FC80: cyc -= 2; { pc = 0x808FCAEu; goto out; }
L_808FC82: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808FC84: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FC86: cyc -= 2; r14 = 0x7FFFC8Au;
L_808FC88: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x808FC8Bu; pc = t & ~1u; goto out; }
L_808FC8A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808FC8C: cyc -= 2; r0 = 0x302u;
L_808FC8E: cyc -= 2; CMP(r1, r0);
L_808FC90: cyc -= 2; if (fz) { pc = 0x808FCA0u; goto out; }
L_808FC92: cyc -= 2; ADDS(r0, r0, 0x4u);
L_808FC94: cyc -= 2; CMP(r1, r0);
L_808FC96: cyc -= 2; if (fz) { pc = 0x808FCA6u; goto out; }
L_808FC98: cyc -= 2; { pc = 0x808FCAEu; goto out; }
    pc = 0x808FC9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7753(void)
{
    REGS();
    switch (pc) {
    case 0x808FCA0u: goto L_808FCA0;
    case 0x808FCA2u: goto L_808FCA2;
    case 0x808FCA4u: goto L_808FCA4;
    case 0x808FCA6u: goto L_808FCA6;
    case 0x808FCA8u: goto L_808FCA8;
    case 0x808FCAAu: goto L_808FCAA;
    case 0x808FCACu: goto L_808FCAC;
    case 0x808FCAEu: goto L_808FCAE;
    case 0x808FCB0u: goto L_808FCB0;
    case 0x808FCB2u: goto L_808FCB2;
    case 0x808FCB4u: goto L_808FCB4;
    case 0x808FCB6u: goto L_808FCB6;
    case 0x808FCB8u: goto L_808FCB8;
    case 0x808FCBAu: goto L_808FCBA;
    case 0x808FCBCu: goto L_808FCBC;
    case 0x808FCBEu: goto L_808FCBE;
    case 0x808FCC0u: goto L_808FCC0;
    case 0x808FCC2u: goto L_808FCC2;
    case 0x808FCC4u: goto L_808FCC4;
    case 0x808FCC6u: goto L_808FCC6;
    case 0x808FCC8u: goto L_808FCC8;
    case 0x808FCCAu: goto L_808FCCA;
    case 0x808FCCCu: goto L_808FCCC;
    case 0x808FCCEu: goto L_808FCCE;
    case 0x808FCD0u: goto L_808FCD0;
    case 0x808FCD2u: goto L_808FCD2;
    case 0x808FCD4u: goto L_808FCD4;
    case 0x808FCD6u: goto L_808FCD6;
    case 0x808FCD8u: goto L_808FCD8;
    case 0x808FCDAu: goto L_808FCDA;
    case 0x808FCDCu: goto L_808FCDC;
    case 0x808FCDEu: goto L_808FCDE;
    case 0x808FCE0u: goto L_808FCE0;
    case 0x808FCE2u: goto L_808FCE2;
    case 0x808FCE4u: goto L_808FCE4;
    case 0x808FCE6u: goto L_808FCE6;
    case 0x808FCE8u: goto L_808FCE8;
    case 0x808FCEAu: goto L_808FCEA;
    case 0x808FCECu: goto L_808FCEC;
    case 0x808FCEEu: goto L_808FCEE;
    case 0x808FCF0u: goto L_808FCF0;
    case 0x808FCF2u: goto L_808FCF2;
    case 0x808FCF4u: goto L_808FCF4;
    case 0x808FCF6u: goto L_808FCF6;
    case 0x808FCF8u: goto L_808FCF8;
    case 0x808FCFAu: goto L_808FCFA;
    case 0x808FCFCu: goto L_808FCFC;
    case 0x808FCFEu: goto L_808FCFE;
    case 0x808FD00u: goto L_808FD00;
    case 0x808FD02u: goto L_808FD02;
    case 0x808FD04u: goto L_808FD04;
    case 0x808FD06u: goto L_808FD06;
    case 0x808FD08u: goto L_808FD08;
    case 0x808FD0Au: goto L_808FD0A;
    case 0x808FD0Cu: goto L_808FD0C;
    case 0x808FD0Eu: goto L_808FD0E;
    case 0x808FD10u: goto L_808FD10;
    case 0x808FD12u: goto L_808FD12;
    case 0x808FD14u: goto L_808FD14;
    case 0x808FD16u: goto L_808FD16;
    case 0x808FD18u: goto L_808FD18;
    case 0x808FD1Au: goto L_808FD1A;
    case 0x808FD1Cu: goto L_808FD1C;
    case 0x808FD1Eu: goto L_808FD1E;
    case 0x808FD20u: goto L_808FD20;
    case 0x808FD22u: goto L_808FD22;
    case 0x808FD24u: goto L_808FD24;
    case 0x808FD26u: goto L_808FD26;
    case 0x808FD28u: goto L_808FD28;
    case 0x808FD2Au: goto L_808FD2A;
    case 0x808FD2Cu: goto L_808FD2C;
    case 0x808FD2Eu: goto L_808FD2E;
    case 0x808FD30u: goto L_808FD30;
    case 0x808FD32u: goto L_808FD32;
    case 0x808FD34u: goto L_808FD34;
    case 0x808FD36u: goto L_808FD36;
    case 0x808FD38u: goto L_808FD38;
    case 0x808FD3Au: goto L_808FD3A;
    case 0x808FD3Cu: goto L_808FD3C;
    case 0x808FD3Eu: goto L_808FD3E;
    case 0x808FD40u: goto L_808FD40;
    case 0x808FD42u: goto L_808FD42;
    case 0x808FD44u: goto L_808FD44;
    case 0x808FD46u: goto L_808FD46;
    case 0x808FD48u: goto L_808FD48;
    case 0x808FD4Au: goto L_808FD4A;
    case 0x808FD4Cu: goto L_808FD4C;
    case 0x808FD4Eu: goto L_808FD4E;
    case 0x808FD50u: goto L_808FD50;
    case 0x808FD52u: goto L_808FD52;
    default: goto bad;
    }
L_808FCA0: cyc -= 2; r0 = rd8(r4 + 0);
L_808FCA2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808FCA4: cyc -= 2; goto L_808FCAA;
L_808FCA6: cyc -= 2; r0 = rd8(r4 + 0);
L_808FCA8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808FCAA: cyc -= 2; r0 |= r1; NZ(r0);
L_808FCAC: cyc -= 2; w8(r4 + 0, r0);
L_808FCAE: cyc -= 2; ADDS(r2, r6, 0x0u);
L_808FCB0: cyc -= 2; ADDS(r2, r2, 0x83u);
L_808FCB2: cyc -= 2; r1 = rd8(r2 + 0);
L_808FCB4: cyc -= 2; r0 = 0x15u; NZ(r0);
L_808FCB6: cyc -= 2; r0 &= r1; NZ(r0);
L_808FCB8: cyc -= 2; ADDS(r4, r2, 0x0u);
L_808FCBA: cyc -= 2; CMP(r0, 0x0u);
L_808FCBC: cyc -= 2; if (fz) goto L_808FCCE;
L_808FCBE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FCC0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FCC2: cyc -= 2; r14 = 0x808FCC6u;
L_808FCC4: cyc -= 2; { u32 t = r14 + 142; r14 = 0x808FCC7u; pc = t & ~1u; goto out; }
L_808FCC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FCC8: cyc -= 2; r1 = r8_;
L_808FCCA: cyc -= 2; r14 = 0x808FCCEu;
L_808FCCC: cyc -= 2; { u32 t = r14 + 134; r14 = 0x808FCCFu; pc = t & ~1u; goto out; }
L_808FCCE: cyc -= 2; r1 = rd8(r4 + 0);
L_808FCD0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808FCD2: cyc -= 2; r0 &= r1; NZ(r0);
L_808FCD4: cyc -= 2; CMP(r0, 0x0u);
L_808FCD6: cyc -= 2; if (fz) goto L_808FD00;
L_808FCD8: cyc -= 2; r4 = r8_;
L_808FCDA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_808FCDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FCDE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808FCE0: cyc -= 2; r14 = 0x7FFFCE4u;
L_808FCE2: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x808FCE5u; pc = t & ~1u; goto out; }
L_808FCE4: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_808FCE6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808FCE8: cyc -= 2; CMP(r0, r1);
L_808FCEA: cyc -= 2; if (fz) goto L_808FD4C;
L_808FCEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FCEE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FCF0: cyc -= 2; r14 = 0x808FCF4u;
L_808FCF2: cyc -= 2; { u32 t = r14 + 96; r14 = 0x808FCF5u; pc = t & ~1u; goto out; }
L_808FCF4: cyc -= 2; r1 = r8_;
L_808FCF6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_808FCF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808FCFA: cyc -= 2; r14 = 0x808FCFEu;
L_808FCFC: cyc -= 2; { u32 t = r14 + 86; r14 = 0x808FCFFu; pc = t & ~1u; goto out; }
L_808FCFE: cyc -= 2; goto L_808FD4C;
L_808FD00: cyc -= 2; r0 = r8_;
L_808FD02: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808FD04: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FD06: cyc -= 2; r14 = 0x7FFFD0Au;
L_808FD08: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x808FD0Bu; pc = t & ~1u; goto out; }
L_808FD0A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808FD0C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_808FD0E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808FD10: cyc -= 2; CMP(r1, r0);
L_808FD12: cyc -= 2; if (fz) goto L_808FD1C;
L_808FD14: cyc -= 2; ADDS(r0, r0, 0x6u);
L_808FD16: cyc -= 2; CMP(r1, r0);
L_808FD18: cyc -= 2; if (fz) goto L_808FD22;
L_808FD1A: cyc -= 2; goto L_808FD2A;
L_808FD1C: cyc -= 2; r1 = rd8(r4 + 0);
L_808FD1E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808FD20: cyc -= 2; goto L_808FD26;
L_808FD22: cyc -= 2; r1 = rd8(r4 + 0);
L_808FD24: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808FD26: cyc -= 2; r0 |= r1; NZ(r0);
L_808FD28: cyc -= 2; w8(r4 + 0, r0);
L_808FD2A: cyc -= 2; r1 = rd8(r4 + 0);
L_808FD2C: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_808FD2E: cyc -= 2; r0 &= r1; NZ(r0);
L_808FD30: cyc -= 2; CMP(r0, 0x0u);
L_808FD32: cyc -= 2; if (fz) goto L_808FD4C;
L_808FD34: cyc -= 2; r0 = 0x15u; NZ(r0);
L_808FD36: cyc -= 2; r0 &= r1; NZ(r0);
L_808FD38: cyc -= 2; CMP(r0, 0x0u);
L_808FD3A: cyc -= 2; if (!fz) goto L_808FD4C;
L_808FD3C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808FD3E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808FD40: cyc -= 2; r14 = 0x808FD44u;
L_808FD42: cyc -= 2; { u32 t = r14 + 16; r14 = 0x808FD45u; pc = t & ~1u; goto out; }
L_808FD44: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FD46: cyc -= 2; r1 = r8_;
L_808FD48: cyc -= 2; r14 = 0x808FD4Cu;
L_808FD4A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x808FD4Du; pc = t & ~1u; goto out; }
L_808FD4C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_808FD4E: cyc -= 2; r8_ = r3;
L_808FD50: cyc -= 2; r9 = r4;
L_808FD52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FD54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7754(void)
{
    REGS();
    switch (pc) {
    case 0x808FD54u: goto L_808FD54;
    case 0x808FD56u: goto L_808FD56;
    case 0x808FD58u: goto L_808FD58;
    case 0x808FD5Au: goto L_808FD5A;
    case 0x808FD5Cu: goto L_808FD5C;
    case 0x808FD5Eu: goto L_808FD5E;
    case 0x808FD60u: goto L_808FD60;
    case 0x808FD62u: goto L_808FD62;
    case 0x808FD64u: goto L_808FD64;
    default: goto bad;
    }
L_808FD54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808FD56: cyc -= 2; r2 = 0x8121638u;
L_808FD58: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808FD5A: cyc -= 2; ADDS(r0, r0, r2);
L_808FD5C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808FD5E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808FD60: cyc -= 2; r14 = 0x7FFFD64u;
L_808FD62: cyc -= 2; { u32 t = r14 + 1090; r14 = 0x808FD65u; pc = t & ~1u; goto out; }
L_808FD64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FD66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7755(void)
{
    REGS();
    switch (pc) {
    case 0x808FD6Cu: goto L_808FD6C;
    case 0x808FD6Eu: goto L_808FD6E;
    case 0x808FD70u: goto L_808FD70;
    case 0x808FD72u: goto L_808FD72;
    case 0x808FD74u: goto L_808FD74;
    case 0x808FD76u: goto L_808FD76;
    case 0x808FD78u: goto L_808FD78;
    case 0x808FD7Au: goto L_808FD7A;
    case 0x808FD7Cu: goto L_808FD7C;
    case 0x808FD7Eu: goto L_808FD7E;
    case 0x808FD80u: goto L_808FD80;
    case 0x808FD82u: goto L_808FD82;
    case 0x808FD84u: goto L_808FD84;
    case 0x808FD86u: goto L_808FD86;
    case 0x808FD88u: goto L_808FD88;
    case 0x808FD8Au: goto L_808FD8A;
    case 0x808FD8Cu: goto L_808FD8C;
    case 0x808FD8Eu: goto L_808FD8E;
    case 0x808FD90u: goto L_808FD90;
    case 0x808FD92u: goto L_808FD92;
    case 0x808FD94u: goto L_808FD94;
    case 0x808FD96u: goto L_808FD96;
    case 0x808FD98u: goto L_808FD98;
    case 0x808FD9Au: goto L_808FD9A;
    case 0x808FD9Cu: goto L_808FD9C;
    case 0x808FD9Eu: goto L_808FD9E;
    case 0x808FDA0u: goto L_808FDA0;
    case 0x808FDA2u: goto L_808FDA2;
    case 0x808FDA4u: goto L_808FDA4;
    case 0x808FDA6u: goto L_808FDA6;
    case 0x808FDA8u: goto L_808FDA8;
    case 0x808FDAAu: goto L_808FDAA;
    case 0x808FDACu: goto L_808FDAC;
    case 0x808FDAEu: goto L_808FDAE;
    case 0x808FDB0u: goto L_808FDB0;
    case 0x808FDB2u: goto L_808FDB2;
    case 0x808FDB4u: goto L_808FDB4;
    case 0x808FDB6u: goto L_808FDB6;
    case 0x808FDB8u: goto L_808FDB8;
    case 0x808FDBAu: goto L_808FDBA;
    case 0x808FDBCu: goto L_808FDBC;
    case 0x808FDBEu: goto L_808FDBE;
    case 0x808FDC0u: goto L_808FDC0;
    case 0x808FDC2u: goto L_808FDC2;
    case 0x808FDC4u: goto L_808FDC4;
    case 0x808FDC6u: goto L_808FDC6;
    case 0x808FDC8u: goto L_808FDC8;
    case 0x808FDCAu: goto L_808FDCA;
    case 0x808FDCCu: goto L_808FDCC;
    case 0x808FDCEu: goto L_808FDCE;
    case 0x808FDD0u: goto L_808FDD0;
    case 0x808FDD2u: goto L_808FDD2;
    case 0x808FDD4u: goto L_808FDD4;
    case 0x808FDD6u: goto L_808FDD6;
    case 0x808FDD8u: goto L_808FDD8;
    case 0x808FDDAu: goto L_808FDDA;
    case 0x808FDDCu: goto L_808FDDC;
    case 0x808FDDEu: goto L_808FDDE;
    case 0x808FDE0u: goto L_808FDE0;
    default: goto bad;
    }
L_808FD6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808FD6E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808FD70: cyc -= 2; ADDS(r0, r0, 0x70u);
L_808FD72: cyc -= 2; r0 = ldr16(r0 + 0);
L_808FD74: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808FD76: cyc -= 2; SUBS(r4, r4, 0x80u);
L_808FD78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FD7A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808FD7C: cyc -= 2; r14 = 0x807AD80u;
L_808FD7E: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x808FD81u; pc = t & ~1u; goto out; }
L_808FD80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808FD82: cyc -= 2; ADDS(r0, r0, 0x83u);
L_808FD84: cyc -= 2; r1 = rd8(r0 + 0);
L_808FD86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808FD88: cyc -= 2; r0 &= r1; NZ(r0);
L_808FD8A: cyc -= 2; CMP(r0, 0x0u);
L_808FD8C: cyc -= 2; if (fz) goto L_808FDA6;
L_808FD8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FD90: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FD92: cyc -= 2; r14 = 0x7FFFD96u;
L_808FD94: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x808FD97u; pc = t & ~1u; goto out; }
L_808FD96: cyc -= 2; r1 = 0x306u;
L_808FD98: cyc -= 2; CMP(r0, r1);
L_808FD9A: cyc -= 2; if (!fz) goto L_808FDA6;
L_808FD9C: cyc -= 2; r0 = 0x62u; NZ(r0);
L_808FD9E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FDA0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808FDA2: cyc -= 2; r14 = 0x7FFFDA6u;
L_808FDA4: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x808FDA7u; pc = t & ~1u; goto out; }
L_808FDA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808FDA8: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808FDAA: cyc -= 2; r0 = ldr16(r0 + 0);
L_808FDAC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808FDAE: cyc -= 2; SUBS(r4, r4, 0x80u);
L_808FDB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FDB2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808FDB4: cyc -= 2; r14 = 0x807ADB8u;
L_808FDB6: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x808FDB9u; pc = t & ~1u; goto out; }
L_808FDB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808FDBA: cyc -= 2; ADDS(r0, r0, 0x83u);
L_808FDBC: cyc -= 2; r1 = rd8(r0 + 0);
L_808FDBE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808FDC0: cyc -= 2; r0 &= r1; NZ(r0);
L_808FDC2: cyc -= 2; CMP(r0, 0x0u);
L_808FDC4: cyc -= 2; if (fz) goto L_808FDE0;
L_808FDC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808FDC8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FDCA: cyc -= 2; r14 = 0x7FFFDCEu;
L_808FDCC: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x808FDCFu; pc = t & ~1u; goto out; }
L_808FDCE: cyc -= 2; r1 = 0xC2u; NZ(r1);
L_808FDD0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808FDD2: cyc -= 2; CMP(r0, r1);
L_808FDD4: cyc -= 2; if (!fz) goto L_808FDE0;
L_808FDD6: cyc -= 2; r0 = 0x63u; NZ(r0);
L_808FDD8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FDDA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808FDDC: cyc -= 2; r14 = 0x7FFFDE0u;
L_808FDDE: cyc -= 2; { u32 t = r14 + 944; r14 = 0x808FDE1u; pc = t & ~1u; goto out; }
L_808FDE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FDE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

