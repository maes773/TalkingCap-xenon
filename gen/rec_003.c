#include "rec.h"

void rec_821(void)
{
    REGS();
    switch (pc) {
    case 0x8024110u: goto L_8024110;
    case 0x8024112u: goto L_8024112;
    case 0x8024114u: goto L_8024114;
    case 0x8024116u: goto L_8024116;
    case 0x8024118u: goto L_8024118;
    case 0x802411Au: goto L_802411A;
    case 0x802411Cu: goto L_802411C;
    case 0x802411Eu: goto L_802411E;
    case 0x8024120u: goto L_8024120;
    case 0x8024122u: goto L_8024122;
    case 0x8024124u: goto L_8024124;
    case 0x8024126u: goto L_8024126;
    case 0x8024128u: goto L_8024128;
    case 0x802412Au: goto L_802412A;
    case 0x802412Cu: goto L_802412C;
    case 0x802412Eu: goto L_802412E;
    case 0x8024130u: goto L_8024130;
    case 0x8024132u: goto L_8024132;
    case 0x8024134u: goto L_8024134;
    case 0x8024136u: goto L_8024136;
    case 0x8024138u: goto L_8024138;
    case 0x802413Au: goto L_802413A;
    case 0x802413Cu: goto L_802413C;
    case 0x802413Eu: goto L_802413E;
    case 0x8024140u: goto L_8024140;
    case 0x8024142u: goto L_8024142;
    case 0x8024144u: goto L_8024144;
    case 0x8024146u: goto L_8024146;
    case 0x8024148u: goto L_8024148;
    case 0x802414Au: goto L_802414A;
    case 0x802414Cu: goto L_802414C;
    case 0x802414Eu: goto L_802414E;
    case 0x8024150u: goto L_8024150;
    case 0x8024152u: goto L_8024152;
    case 0x8024154u: goto L_8024154;
    case 0x8024156u: goto L_8024156;
    case 0x8024158u: goto L_8024158;
    case 0x802415Au: goto L_802415A;
    case 0x802415Cu: goto L_802415C;
    case 0x802415Eu: goto L_802415E;
    case 0x8024160u: goto L_8024160;
    case 0x8024162u: goto L_8024162;
    case 0x8024164u: goto L_8024164;
    case 0x8024166u: goto L_8024166;
    case 0x8024168u: goto L_8024168;
    case 0x802416Au: goto L_802416A;
    case 0x802416Cu: goto L_802416C;
    case 0x802416Eu: goto L_802416E;
    case 0x8024170u: goto L_8024170;
    case 0x8024172u: goto L_8024172;
    case 0x8024174u: goto L_8024174;
    case 0x8024176u: goto L_8024176;
    case 0x8024178u: goto L_8024178;
    case 0x802417Au: goto L_802417A;
    case 0x802417Cu: goto L_802417C;
    case 0x802417Eu: goto L_802417E;
    case 0x8024180u: goto L_8024180;
    case 0x8024182u: goto L_8024182;
    case 0x8024184u: goto L_8024184;
    case 0x8024186u: goto L_8024186;
    case 0x8024188u: goto L_8024188;
    case 0x802418Au: goto L_802418A;
    case 0x802418Cu: goto L_802418C;
    case 0x802418Eu: goto L_802418E;
    case 0x8024190u: goto L_8024190;
    case 0x8024192u: goto L_8024192;
    case 0x8024194u: goto L_8024194;
    case 0x8024196u: goto L_8024196;
    case 0x8024198u: goto L_8024198;
    case 0x802419Au: goto L_802419A;
    case 0x802419Cu: goto L_802419C;
    default: goto bad;
    }
L_8024110: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024112: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8024114: cyc -= 2; r0 = 0xFFD0u;
L_8024116: cyc -= 2; w16(r1 + 0, r0);
L_8024118: cyc -= 2; w16(r4 + 54, r0);
L_802411A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802411C: cyc -= 2; r14 = 0x8016120u;
L_802411E: cyc -= 2; { u32 t = r14 + 2344; r14 = 0x8024121u; pc = t & ~1u; goto out; }
L_8024120: cyc -= 2; r14 = 0x8052124u;
L_8024122: cyc -= 2; { u32 t = r14 + 344; r14 = 0x8024125u; pc = t & ~1u; goto out; }
L_8024124: cyc -= 2; CMP(r0, 0x0u);
L_8024126: cyc -= 2; if (fz) goto L_8024134;
L_8024128: cyc -= 2; r0 = rd8(r4 + 27);
L_802412A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_802412C: cyc -= 2; r1 &= r0; NZ(r1);
L_802412E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8024130: cyc -= 2; r1 |= r0; NZ(r1);
L_8024132: cyc -= 2; w8(r4 + 27, r1);
L_8024134: cyc -= 2; r14 = 0x8000138u;
L_8024136: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8024139u; pc = t & ~1u; goto out; }
L_8024138: cyc -= 2; r1 = 0x40u; NZ(r1);
L_802413A: cyc -= 2; r0 &= r1; NZ(r0);
L_802413C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802413E: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8024140: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8024142: cyc -= 2; w8(r1 + 0, r0);
L_8024144: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024146: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8024148: cyc -= 2; w8(r0 + 0, r6);
L_802414A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802414C: cyc -= 2; ADDS(r5, r5, 0x83u);
L_802414E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024150: cyc -= 2; w8(r5 + 0, r0);
L_8024152: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024154: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8024156: cyc -= 2; w8(r0 + 0, r6);
L_8024158: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802415A: cyc -= 2; w8(r0 + 0, r6);
L_802415C: cyc -= 2; w8(r4 + 14, r6);
L_802415E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8024160: cyc -= 2; w8(r4 + 15, r0);
L_8024162: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8024164: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8024166: cyc -= 2; r1 = rd8(r2 + 0);
L_8024168: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802416A: cyc -= 2; r0 |= r1; NZ(r0);
L_802416C: cyc -= 2; w8(r2 + 0, r0);
L_802416E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8024170: cyc -= 2; w8(r4 + 28, r0);
L_8024172: cyc -= 2; w8(r4 + 21, r7);
L_8024174: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024176: cyc -= 2; r14 = 0x802417Au;
L_8024178: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x802417Bu; pc = t & ~1u; goto out; }
L_802417A: cyc -= 2; r0 = rd8(r4 + 10);
L_802417C: cyc -= 2; CMP(r0, 0x1u);
L_802417E: cyc -= 2; if (!fz) goto L_802419C;
L_8024180: cyc -= 2; w8(r5 + 0, r6);
L_8024182: cyc -= 2; r2 = rd8(r5 + 0);
L_8024184: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024186: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8024188: cyc -= 2; r14 = 0x804A18Cu;
L_802418A: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x802418Du; pc = t & ~1u; goto out; }
L_802418C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802418E: cyc -= 2; CMP(r1, 0x0u);
L_8024190: cyc -= 2; if (fz) goto L_802419C;
L_8024192: cyc -= 2; w32(r4 + 84, r1);
L_8024194: cyc -= 2; w32(r1 + 80, r4);
L_8024196: cyc -= 2; r0 = ldr16(r1 + 50);
L_8024198: cyc -= 2; ADDS(r0, r0, 0x10u);
L_802419A: cyc -= 2; w16(r1 + 50, r0);
L_802419C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802419Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_822(void)
{
    REGS();
    switch (pc) {
    case 0x80241A4u: goto L_80241A4;
    case 0x80241A6u: goto L_80241A6;
    case 0x80241A8u: goto L_80241A8;
    case 0x80241AAu: goto L_80241AA;
    case 0x80241ACu: goto L_80241AC;
    case 0x80241AEu: goto L_80241AE;
    case 0x80241B0u: goto L_80241B0;
    case 0x80241B2u: goto L_80241B2;
    case 0x80241B4u: goto L_80241B4;
    case 0x80241B6u: goto L_80241B6;
    case 0x80241B8u: goto L_80241B8;
    case 0x80241BAu: goto L_80241BA;
    case 0x80241BCu: goto L_80241BC;
    case 0x80241BEu: goto L_80241BE;
    case 0x80241C0u: goto L_80241C0;
    case 0x80241C2u: goto L_80241C2;
    case 0x80241C4u: goto L_80241C4;
    case 0x80241C6u: goto L_80241C6;
    case 0x80241C8u: goto L_80241C8;
    case 0x80241CAu: goto L_80241CA;
    case 0x80241CCu: goto L_80241CC;
    case 0x80241CEu: goto L_80241CE;
    case 0x80241D0u: goto L_80241D0;
    case 0x80241D2u: goto L_80241D2;
    case 0x80241D4u: goto L_80241D4;
    case 0x80241D6u: goto L_80241D6;
    case 0x80241D8u: goto L_80241D8;
    case 0x80241DAu: goto L_80241DA;
    case 0x80241DCu: goto L_80241DC;
    case 0x80241DEu: goto L_80241DE;
    case 0x80241E0u: goto L_80241E0;
    case 0x80241E2u: goto L_80241E2;
    case 0x80241E4u: goto L_80241E4;
    case 0x80241E6u: goto L_80241E6;
    case 0x80241E8u: goto L_80241E8;
    case 0x80241EAu: goto L_80241EA;
    case 0x80241ECu: goto L_80241EC;
    case 0x80241EEu: goto L_80241EE;
    case 0x80241F0u: goto L_80241F0;
    case 0x80241F2u: goto L_80241F2;
    case 0x80241F4u: goto L_80241F4;
    case 0x80241F6u: goto L_80241F6;
    case 0x80241F8u: goto L_80241F8;
    case 0x80241FAu: goto L_80241FA;
    default: goto bad;
    }
L_80241A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80241A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80241A8: cyc -= 2; r14 = 0x80241ACu;
L_80241AA: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80241ADu; pc = t & ~1u; goto out; }
L_80241AC: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80241AE: cyc -= 2; ADDS(r6, r6, 0x80u);
L_80241B0: cyc -= 2; r5 = rd8(r6 + 0);
L_80241B2: cyc -= 2; CMP(r5, 0x0u);
L_80241B4: cyc -= 2; if (fz) goto L_80241BC;
L_80241B6: cyc -= 2; CMP(r5, 0x1u);
L_80241B8: cyc -= 2; if (fz) { pc = 0x802421Cu; goto out; }
L_80241BA: cyc -= 2; { pc = 0x802427Au; goto out; }
L_80241BC: cyc -= 2; r0 = 0x3003F80u;
L_80241BE: cyc -= 2; r0 = rd8(r0 + 15);
L_80241C0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80241C2: cyc -= 2; CMP(r0, 0x0u);
L_80241C4: cyc -= 2; if (fz) goto L_80241C8;
L_80241C6: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80241C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80241CA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80241CC: cyc -= 2; r14 = 0x80491D0u;
L_80241CE: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x80241D1u; pc = t & ~1u; goto out; }
L_80241D0: cyc -= 2; CMP(r0, 0x0u);
L_80241D2: cyc -= 2; if (fz) { pc = 0x8024204u; goto out; }
L_80241D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80241D6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80241D8: cyc -= 2; r14 = 0x80491DCu;
L_80241DA: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x80241DDu; pc = t & ~1u; goto out; }
L_80241DC: cyc -= 2; CMP(r0, 0x0u);
L_80241DE: cyc -= 2; if (fz) { pc = 0x8024204u; goto out; }
L_80241E0: cyc -= 2; r0 = 0x3001160u;
L_80241E2: cyc -= 2; r0 = rd8(r0 + 12);
L_80241E4: cyc -= 2; CMP(r0, 0x1Eu);
L_80241E6: cyc -= 2; if (fz) { pc = 0x8024204u; goto out; }
L_80241E8: cyc -= 2; r0 = rd8(r6 + 0);
L_80241EA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80241EC: cyc -= 2; w8(r6 + 0, r0);
L_80241EE: cyc -= 2; w16(r4 + 36, r5);
L_80241F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80241F2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80241F4: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80241F6: cyc -= 2; r14 = 0x80241FAu;
L_80241F8: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80241FBu; pc = t & ~1u; goto out; }
L_80241FA: cyc -= 2; { pc = 0x802427Au; goto out; }
    pc = 0x80241FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_823(void)
{
    REGS();
    switch (pc) {
    case 0x8024204u: goto L_8024204;
    case 0x8024206u: goto L_8024206;
    case 0x8024208u: goto L_8024208;
    case 0x802420Au: goto L_802420A;
    case 0x802420Cu: goto L_802420C;
    case 0x802420Eu: goto L_802420E;
    case 0x8024210u: goto L_8024210;
    case 0x8024212u: goto L_8024212;
    case 0x8024214u: goto L_8024214;
    case 0x8024216u: goto L_8024216;
    case 0x8024218u: goto L_8024218;
    case 0x802421Au: goto L_802421A;
    case 0x802421Cu: goto L_802421C;
    case 0x802421Eu: goto L_802421E;
    case 0x8024220u: goto L_8024220;
    case 0x8024222u: goto L_8024222;
    case 0x8024224u: goto L_8024224;
    case 0x8024226u: goto L_8024226;
    case 0x8024228u: goto L_8024228;
    case 0x802422Au: goto L_802422A;
    case 0x802422Cu: goto L_802422C;
    case 0x802422Eu: goto L_802422E;
    case 0x8024230u: goto L_8024230;
    case 0x8024232u: goto L_8024232;
    case 0x8024234u: goto L_8024234;
    case 0x8024236u: goto L_8024236;
    case 0x8024238u: goto L_8024238;
    case 0x802423Au: goto L_802423A;
    case 0x802423Cu: goto L_802423C;
    case 0x802423Eu: goto L_802423E;
    case 0x8024240u: goto L_8024240;
    case 0x8024242u: goto L_8024242;
    case 0x8024244u: goto L_8024244;
    case 0x8024246u: goto L_8024246;
    case 0x8024248u: goto L_8024248;
    case 0x802424Au: goto L_802424A;
    case 0x802424Cu: goto L_802424C;
    case 0x802424Eu: goto L_802424E;
    case 0x8024250u: goto L_8024250;
    case 0x8024252u: goto L_8024252;
    case 0x8024254u: goto L_8024254;
    case 0x8024256u: goto L_8024256;
    case 0x8024258u: goto L_8024258;
    case 0x802425Au: goto L_802425A;
    case 0x802425Cu: goto L_802425C;
    case 0x802425Eu: goto L_802425E;
    case 0x8024260u: goto L_8024260;
    case 0x8024262u: goto L_8024262;
    case 0x8024264u: goto L_8024264;
    case 0x8024266u: goto L_8024266;
    case 0x8024268u: goto L_8024268;
    case 0x802426Au: goto L_802426A;
    case 0x802426Cu: goto L_802426C;
    case 0x802426Eu: goto L_802426E;
    case 0x8024270u: goto L_8024270;
    case 0x8024272u: goto L_8024272;
    case 0x8024274u: goto L_8024274;
    case 0x8024276u: goto L_8024276;
    case 0x8024278u: goto L_8024278;
    case 0x802427Au: goto L_802427A;
    default: goto bad;
    }
L_8024204: cyc -= 2; r0 = rd8(r4 + 15);
L_8024206: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024208: cyc -= 2; w8(r4 + 15, r0);
L_802420A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802420C: cyc -= 2; CMP(r0, 0x0u);
L_802420E: cyc -= 2; if (!fz) goto L_802427A;
L_8024210: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024212: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024214: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8024216: cyc -= 2; r14 = 0x802421Au;
L_8024218: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x802421Bu; pc = t & ~1u; goto out; }
L_802421A: cyc -= 2; goto L_802427A;
L_802421C: cyc -= 2; r0 = rd8(r4 + 15);
L_802421E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024220: cyc -= 2; w8(r4 + 15, r0);
L_8024222: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024224: cyc -= 2; CMP(r0, 0x0u);
L_8024226: cyc -= 2; if (!fz) goto L_802427A;
L_8024228: cyc -= 2; r0 = rd8(r4 + 10);
L_802422A: cyc -= 2; CMP(r0, 0x0u);
L_802422C: cyc -= 2; if (fz) goto L_8024274;
L_802422E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8024230: cyc -= 2; ADDS(r5, r5, 0x83u);
L_8024232: cyc -= 2; r1 = rd8(r5 + 0);
L_8024234: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024236: cyc -= 2; r0 &= r1; NZ(r0);
L_8024238: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802423A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802423C: cyc -= 2; CMP(r1, 0x0u);
L_802423E: cyc -= 2; if (fz) goto L_8024250;
L_8024240: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024242: cyc -= 2; r14 = 0x8024246u;
L_8024244: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8024247u; pc = t & ~1u; goto out; }
L_8024246: cyc -= 2; r0 = rd8(r5 + 0);
L_8024248: cyc -= 2; r1 = 0x40u; NZ(r1);
L_802424A: cyc -= 2; r0 |= r1; NZ(r0);
L_802424C: cyc -= 2; w8(r5 + 0, r0);
L_802424E: cyc -= 2; goto L_802427A;
L_8024250: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8024252: cyc -= 2; w8(r4 + 12, r0);
L_8024254: cyc -= 2; w8(r6 + 0, r1);
L_8024256: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8024258: cyc -= 2; w8(r4 + 15, r0);
L_802425A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802425C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802425E: cyc -= 2; r14 = 0x8024262u;
L_8024260: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8024263u; pc = t & ~1u; goto out; }
L_8024262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024264: cyc -= 2; r14 = 0x8024268u;
L_8024266: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8024269u; pc = t & ~1u; goto out; }
L_8024268: cyc -= 2; r2 = rd8(r4 + 15);
L_802426A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802426C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802426E: cyc -= 2; r14 = 0x8024272u;
L_8024270: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8024273u; pc = t & ~1u; goto out; }
L_8024272: cyc -= 2; goto L_802427A;
L_8024274: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024276: cyc -= 2; r14 = 0x802427Au;
L_8024278: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x802427Bu; pc = t & ~1u; goto out; }
L_802427A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802427Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_824(void)
{
    REGS();
    switch (pc) {
    case 0x802427Cu: goto L_802427C;
    case 0x802427Eu: goto L_802427E;
    case 0x8024280u: goto L_8024280;
    case 0x8024282u: goto L_8024282;
    case 0x8024284u: goto L_8024284;
    case 0x8024286u: goto L_8024286;
    case 0x8024288u: goto L_8024288;
    case 0x802428Au: goto L_802428A;
    case 0x802428Cu: goto L_802428C;
    case 0x802428Eu: goto L_802428E;
    case 0x8024290u: goto L_8024290;
    case 0x8024292u: goto L_8024292;
    case 0x8024294u: goto L_8024294;
    case 0x8024296u: goto L_8024296;
    case 0x8024298u: goto L_8024298;
    case 0x802429Au: goto L_802429A;
    case 0x802429Cu: goto L_802429C;
    case 0x802429Eu: goto L_802429E;
    case 0x80242A0u: goto L_80242A0;
    case 0x80242A2u: goto L_80242A2;
    case 0x80242A4u: goto L_80242A4;
    case 0x80242A6u: goto L_80242A6;
    case 0x80242A8u: goto L_80242A8;
    case 0x80242AAu: goto L_80242AA;
    case 0x80242ACu: goto L_80242AC;
    case 0x80242AEu: goto L_80242AE;
    case 0x80242B0u: goto L_80242B0;
    case 0x80242B2u: goto L_80242B2;
    case 0x80242B4u: goto L_80242B4;
    case 0x80242B6u: goto L_80242B6;
    case 0x80242B8u: goto L_80242B8;
    case 0x80242BAu: goto L_80242BA;
    case 0x80242BCu: goto L_80242BC;
    case 0x80242BEu: goto L_80242BE;
    case 0x80242C0u: goto L_80242C0;
    case 0x80242C2u: goto L_80242C2;
    case 0x80242C4u: goto L_80242C4;
    default: goto bad;
    }
L_802427C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802427E: cyc -= 2; r14 = 0x8024282u;
L_8024280: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x8024283u; pc = t & ~1u; goto out; }
L_8024282: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8024284: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8024286: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024288: cyc -= 2; r14 = 0x802428Cu;
L_802428A: cyc -= 2; { u32 t = r14 + 1688; r14 = 0x802428Du; pc = t & ~1u; goto out; }
L_802428C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802428E: cyc -= 2; r14 = 0x8024292u;
L_8024290: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8024293u; pc = t & ~1u; goto out; }
L_8024292: cyc -= 2; CMP(r0, 0x0u);
L_8024294: cyc -= 2; if (fz) { pc = 0x8024318u; goto out; }
L_8024296: cyc -= 2; r0 = rd8(r4 + 14);
L_8024298: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802429A: cyc -= 2; w8(r4 + 14, r0);
L_802429C: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802429E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80242A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80242A2: cyc -= 2; CMP(r5, 0x0u);
L_80242A4: cyc -= 2; if (!fz) { pc = 0x80242D4u; goto out; }
L_80242A6: cyc -= 2; r0 = 0x20000B0u;
L_80242A8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80242AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80242AC: cyc -= 2; r14 = 0x80042B0u;
L_80242AE: cyc -= 2; { u32 t = r14 + 940; r14 = 0x80242B1u; pc = t & ~1u; goto out; }
L_80242B0: cyc -= 2; w8(r4 + 21, r0);
L_80242B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80242B4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80242B6: cyc -= 2; r14 = 0x80242BAu;
L_80242B8: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80242BBu; pc = t & ~1u; goto out; }
L_80242BA: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80242BC: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80242BE: cyc -= 2; CMP(r0, 0x0u);
L_80242C0: cyc -= 2; if (fz) { pc = 0x80242CCu; goto out; }
L_80242C2: cyc -= 2; w16(r4 + 36, r5);
L_80242C4: cyc -= 2; { pc = 0x80242EAu; goto out; }
    pc = 0x80242C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_825(void)
{
    REGS();
    switch (pc) {
    case 0x80242CCu: goto L_80242CC;
    case 0x80242CEu: goto L_80242CE;
    case 0x80242D0u: goto L_80242D0;
    case 0x80242D2u: goto L_80242D2;
    case 0x80242D4u: goto L_80242D4;
    case 0x80242D6u: goto L_80242D6;
    case 0x80242D8u: goto L_80242D8;
    case 0x80242DAu: goto L_80242DA;
    case 0x80242DCu: goto L_80242DC;
    case 0x80242DEu: goto L_80242DE;
    case 0x80242E0u: goto L_80242E0;
    case 0x80242E2u: goto L_80242E2;
    case 0x80242E4u: goto L_80242E4;
    case 0x80242E6u: goto L_80242E6;
    case 0x80242E8u: goto L_80242E8;
    case 0x80242EAu: goto L_80242EA;
    case 0x80242ECu: goto L_80242EC;
    case 0x80242EEu: goto L_80242EE;
    case 0x80242F0u: goto L_80242F0;
    case 0x80242F2u: goto L_80242F2;
    case 0x80242F4u: goto L_80242F4;
    case 0x80242F6u: goto L_80242F6;
    case 0x80242F8u: goto L_80242F8;
    case 0x80242FAu: goto L_80242FA;
    case 0x80242FCu: goto L_80242FC;
    case 0x80242FEu: goto L_80242FE;
    case 0x8024300u: goto L_8024300;
    case 0x8024302u: goto L_8024302;
    case 0x8024304u: goto L_8024304;
    case 0x8024306u: goto L_8024306;
    case 0x8024308u: goto L_8024308;
    case 0x802430Au: goto L_802430A;
    case 0x802430Cu: goto L_802430C;
    case 0x802430Eu: goto L_802430E;
    case 0x8024310u: goto L_8024310;
    case 0x8024312u: goto L_8024312;
    case 0x8024314u: goto L_8024314;
    case 0x8024316u: goto L_8024316;
    case 0x8024318u: goto L_8024318;
    default: goto bad;
    }
L_80242CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80242CE: cyc -= 2; r14 = 0x80242D2u;
L_80242D0: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x80242D3u; pc = t & ~1u; goto out; }
L_80242D2: cyc -= 2; goto L_80242EA;
L_80242D4: cyc -= 2; r0 = rd8(r4 + 15);
L_80242D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80242D8: cyc -= 2; w8(r4 + 15, r0);
L_80242DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80242DC: cyc -= 2; CMP(r0, 0x0u);
L_80242DE: cyc -= 2; if (!fz) goto L_80242EA;
L_80242E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80242E2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80242E4: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80242E6: cyc -= 2; r14 = 0x80242EAu;
L_80242E8: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x80242EBu; pc = t & ~1u; goto out; }
L_80242EA: cyc -= 2; r0 = 0x20000B0u;
L_80242EC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80242EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80242F0: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80242F2: cyc -= 2; r14 = 0x80492F6u;
L_80242F4: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80242F7u; pc = t & ~1u; goto out; }
L_80242F6: cyc -= 2; CMP(r0, 0x0u);
L_80242F8: cyc -= 2; if (fz) goto L_8024318;
L_80242FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80242FC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80242FE: cyc -= 2; r14 = 0x8049302u;
L_8024300: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8024303u; pc = t & ~1u; goto out; }
L_8024302: cyc -= 2; CMP(r0, 0x0u);
L_8024304: cyc -= 2; if (fz) goto L_8024318;
L_8024306: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024308: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802430A: cyc -= 2; w8(r4 + 12, r0);
L_802430C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802430E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8024310: cyc -= 2; w8(r0 + 0, r1);
L_8024312: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8024314: cyc -= 2; w8(r4 + 14, r0);
L_8024316: cyc -= 2; w16(r4 + 36, r1);
L_8024318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802431Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_826(void)
{
    REGS();
    switch (pc) {
    case 0x8024320u: goto L_8024320;
    case 0x8024322u: goto L_8024322;
    case 0x8024324u: goto L_8024324;
    case 0x8024326u: goto L_8024326;
    case 0x8024328u: goto L_8024328;
    case 0x802432Au: goto L_802432A;
    case 0x802432Cu: goto L_802432C;
    case 0x802432Eu: goto L_802432E;
    case 0x8024330u: goto L_8024330;
    case 0x8024332u: goto L_8024332;
    case 0x8024334u: goto L_8024334;
    case 0x8024336u: goto L_8024336;
    case 0x8024338u: goto L_8024338;
    case 0x802433Au: goto L_802433A;
    case 0x802433Cu: goto L_802433C;
    case 0x802433Eu: goto L_802433E;
    case 0x8024340u: goto L_8024340;
    case 0x8024342u: goto L_8024342;
    case 0x8024344u: goto L_8024344;
    case 0x8024346u: goto L_8024346;
    case 0x8024348u: goto L_8024348;
    case 0x802434Au: goto L_802434A;
    case 0x802434Cu: goto L_802434C;
    case 0x802434Eu: goto L_802434E;
    case 0x8024350u: goto L_8024350;
    case 0x8024352u: goto L_8024352;
    case 0x8024354u: goto L_8024354;
    case 0x8024356u: goto L_8024356;
    case 0x8024358u: goto L_8024358;
    case 0x802435Au: goto L_802435A;
    case 0x802435Cu: goto L_802435C;
    case 0x802435Eu: goto L_802435E;
    case 0x8024360u: goto L_8024360;
    case 0x8024362u: goto L_8024362;
    case 0x8024364u: goto L_8024364;
    case 0x8024366u: goto L_8024366;
    case 0x8024368u: goto L_8024368;
    case 0x802436Au: goto L_802436A;
    case 0x802436Cu: goto L_802436C;
    case 0x802436Eu: goto L_802436E;
    case 0x8024370u: goto L_8024370;
    case 0x8024372u: goto L_8024372;
    case 0x8024374u: goto L_8024374;
    case 0x8024376u: goto L_8024376;
    case 0x8024378u: goto L_8024378;
    case 0x802437Au: goto L_802437A;
    case 0x802437Cu: goto L_802437C;
    case 0x802437Eu: goto L_802437E;
    case 0x8024380u: goto L_8024380;
    case 0x8024382u: goto L_8024382;
    case 0x8024384u: goto L_8024384;
    case 0x8024386u: goto L_8024386;
    case 0x8024388u: goto L_8024388;
    case 0x802438Au: goto L_802438A;
    case 0x802438Cu: goto L_802438C;
    case 0x802438Eu: goto L_802438E;
    case 0x8024390u: goto L_8024390;
    case 0x8024392u: goto L_8024392;
    case 0x8024394u: goto L_8024394;
    case 0x8024396u: goto L_8024396;
    case 0x8024398u: goto L_8024398;
    case 0x802439Au: goto L_802439A;
    default: goto bad;
    }
L_8024320: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8024322: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024324: cyc -= 2; r14 = 0x8024328u;
L_8024326: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8024329u; pc = t & ~1u; goto out; }
L_8024328: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802432A: cyc -= 2; ADDS(r2, r2, 0x80u);
L_802432C: cyc -= 2; r0 = rd8(r2 + 0);
L_802432E: cyc -= 2; CMP(r0, 0x0u);
L_8024330: cyc -= 2; if (fz) goto L_8024338;
L_8024332: cyc -= 2; CMP(r0, 0x1u);
L_8024334: cyc -= 2; if (fz) goto L_802435E;
L_8024336: cyc -= 2; goto L_802439A;
L_8024338: cyc -= 2; r0 = rd8(r4 + 14);
L_802433A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802433C: cyc -= 2; w8(r4 + 14, r0);
L_802433E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024340: cyc -= 2; CMP(r0, 0x0u);
L_8024342: cyc -= 2; if (!fz) goto L_802439A;
L_8024344: cyc -= 2; r0 = rd8(r2 + 0);
L_8024346: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024348: cyc -= 2; w8(r2 + 0, r0);
L_802434A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802434C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802434E: cyc -= 2; w16(r4 + 36, r0);
L_8024350: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8024352: cyc -= 2; w8(r4 + 15, r0);
L_8024354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024356: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024358: cyc -= 2; r14 = 0x802435Cu;
L_802435A: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x802435Du; pc = t & ~1u; goto out; }
L_802435C: cyc -= 2; goto L_802439A;
L_802435E: cyc -= 2; r0 = rd8(r4 + 14);
L_8024360: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024362: cyc -= 2; w8(r4 + 14, r0);
L_8024364: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_8024366: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024368: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802436A: cyc -= 2; CMP(r1, 0x0u);
L_802436C: cyc -= 2; if (!fz) goto L_8024384;
L_802436E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8024370: cyc -= 2; w8(r4 + 12, r0);
L_8024372: cyc -= 2; w8(r2 + 0, r1);
L_8024374: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8024376: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8024378: cyc -= 2; w16(r4 + 36, r0);
L_802437A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802437C: cyc -= 2; w8(r4 + 14, r0);
L_802437E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8024380: cyc -= 2; w8(r4 + 15, r0);
L_8024382: cyc -= 2; goto L_802439A;
L_8024384: cyc -= 2; r0 = rd8(r4 + 15);
L_8024386: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024388: cyc -= 2; w8(r4 + 15, r0);
L_802438A: cyc -= 2; r0 &= r3; NZ(r0);
L_802438C: cyc -= 2; CMP(r0, 0x0u);
L_802438E: cyc -= 2; if (!fz) goto L_802439A;
L_8024390: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024392: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8024394: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8024396: cyc -= 2; r14 = 0x802439Au;
L_8024398: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x802439Bu; pc = t & ~1u; goto out; }
L_802439A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802439Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_827(void)
{
    REGS();
    switch (pc) {
    case 0x802439Cu: goto L_802439C;
    case 0x802439Eu: goto L_802439E;
    case 0x80243A0u: goto L_80243A0;
    case 0x80243A2u: goto L_80243A2;
    case 0x80243A4u: goto L_80243A4;
    case 0x80243A6u: goto L_80243A6;
    case 0x80243A8u: goto L_80243A8;
    case 0x80243AAu: goto L_80243AA;
    case 0x80243ACu: goto L_80243AC;
    case 0x80243AEu: goto L_80243AE;
    case 0x80243B0u: goto L_80243B0;
    case 0x80243B2u: goto L_80243B2;
    case 0x80243B4u: goto L_80243B4;
    case 0x80243B6u: goto L_80243B6;
    case 0x80243B8u: goto L_80243B8;
    case 0x80243BAu: goto L_80243BA;
    case 0x80243BCu: goto L_80243BC;
    case 0x80243BEu: goto L_80243BE;
    case 0x80243C0u: goto L_80243C0;
    case 0x80243C2u: goto L_80243C2;
    case 0x80243C4u: goto L_80243C4;
    case 0x80243C6u: goto L_80243C6;
    case 0x80243C8u: goto L_80243C8;
    case 0x80243CAu: goto L_80243CA;
    case 0x80243CCu: goto L_80243CC;
    case 0x80243CEu: goto L_80243CE;
    case 0x80243D0u: goto L_80243D0;
    case 0x80243D2u: goto L_80243D2;
    case 0x80243D4u: goto L_80243D4;
    case 0x80243D6u: goto L_80243D6;
    case 0x80243D8u: goto L_80243D8;
    case 0x80243DAu: goto L_80243DA;
    case 0x80243DCu: goto L_80243DC;
    case 0x80243DEu: goto L_80243DE;
    case 0x80243E0u: goto L_80243E0;
    case 0x80243E2u: goto L_80243E2;
    case 0x80243E4u: goto L_80243E4;
    case 0x80243E6u: goto L_80243E6;
    case 0x80243E8u: goto L_80243E8;
    case 0x80243EAu: goto L_80243EA;
    case 0x80243ECu: goto L_80243EC;
    case 0x80243EEu: goto L_80243EE;
    case 0x80243F0u: goto L_80243F0;
    case 0x80243F2u: goto L_80243F2;
    case 0x80243F4u: goto L_80243F4;
    case 0x80243F6u: goto L_80243F6;
    case 0x80243F8u: goto L_80243F8;
    case 0x80243FAu: goto L_80243FA;
    case 0x80243FCu: goto L_80243FC;
    case 0x80243FEu: goto L_80243FE;
    case 0x8024400u: goto L_8024400;
    case 0x8024402u: goto L_8024402;
    case 0x8024404u: goto L_8024404;
    case 0x8024406u: goto L_8024406;
    case 0x8024408u: goto L_8024408;
    case 0x802440Au: goto L_802440A;
    case 0x802440Cu: goto L_802440C;
    case 0x802440Eu: goto L_802440E;
    case 0x8024410u: goto L_8024410;
    case 0x8024412u: goto L_8024412;
    case 0x8024414u: goto L_8024414;
    case 0x8024416u: goto L_8024416;
    default: goto bad;
    }
L_802439C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802439E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80243A0: cyc -= 2; r14 = 0x80243A4u;
L_80243A2: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80243A5u; pc = t & ~1u; goto out; }
L_80243A4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80243A6: cyc -= 2; ADDS(r5, r5, 0x80u);
L_80243A8: cyc -= 2; r0 = rd8(r5 + 0);
L_80243AA: cyc -= 2; CMP(r0, 0x1u);
L_80243AC: cyc -= 2; if (fz) { pc = 0x802444Eu; goto out; }
L_80243AE: cyc -= 2; CMP(r0, 0x1u);
L_80243B0: cyc -= 2; if (!fz && fn == fv) goto L_80243B8;
L_80243B2: cyc -= 2; CMP(r0, 0x0u);
L_80243B4: cyc -= 2; if (fz) goto L_80243BE;
L_80243B6: cyc -= 2; { pc = 0x80244C8u; goto out; }
L_80243B8: cyc -= 2; CMP(r0, 0x2u);
L_80243BA: cyc -= 2; if (fz) { pc = 0x802446Au; goto out; }
L_80243BC: cyc -= 2; { pc = 0x80244C8u; goto out; }
L_80243BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80243C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80243C2: cyc -= 2; r14 = 0x80243C6u;
L_80243C4: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x80243C7u; pc = t & ~1u; goto out; }
L_80243C6: cyc -= 2; CMP(r0, 0x0u);
L_80243C8: cyc -= 2; if (fz) { pc = 0x8024446u; goto out; }
L_80243CA: cyc -= 2; r0 = ldr32(r4 + 84);
L_80243CC: cyc -= 2; CMP(r0, 0x0u);
L_80243CE: cyc -= 2; if (fz) goto L_80243D6;
L_80243D0: cyc -= 2; r0 = ldr32(r0 + 4);
L_80243D2: cyc -= 2; CMP(r0, 0x0u);
L_80243D4: cyc -= 2; if (!fz) goto L_80243EA;
L_80243D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80243D8: cyc -= 2; w8(r5 + 0, r0);
L_80243DA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80243DC: cyc -= 2; w8(r4 + 14, r0);
L_80243DE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80243E0: cyc -= 2; w16(r4 + 36, r1);
L_80243E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80243E4: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80243E6: cyc -= 2; w8(r0 + 0, r1);
L_80243E8: cyc -= 2; { pc = 0x80244C8u; goto out; }
L_80243EA: cyc -= 2; r0 = 0x20000B0u;
L_80243EC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80243EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80243F0: cyc -= 2; r2 = 0xEu; NZ(r2);
L_80243F2: cyc -= 2; r14 = 0x80493F6u;
L_80243F4: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x80243F7u; pc = t & ~1u; goto out; }
L_80243F6: cyc -= 2; CMP(r0, 0x0u);
L_80243F8: cyc -= 2; if (fz) { pc = 0x802441Cu; goto out; }
L_80243FA: cyc -= 2; r0 = rd8(r5 + 0);
L_80243FC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80243FE: cyc -= 2; w8(r5 + 0, r0);
L_8024400: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8024402: cyc -= 2; w8(r4 + 14, r0);
L_8024404: cyc -= 2; ADDS(r0, r0, 0xE2u);
L_8024406: cyc -= 2; w16(r4 + 36, r0);
L_8024408: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802440A: cyc -= 2; ADDS(r1, r1, 0x83u);
L_802440C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802440E: cyc -= 2; w8(r1 + 0, r0);
L_8024410: cyc -= 2; r1 = ldr32(r4 + 84);
L_8024412: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8024414: cyc -= 2; w8(r1 + 12, r0);
L_8024416: cyc -= 2; { pc = 0x80244C8u; goto out; }
    pc = 0x8024418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_828(void)
{
    REGS();
    switch (pc) {
    case 0x802441Cu: goto L_802441C;
    case 0x802441Eu: goto L_802441E;
    case 0x8024420u: goto L_8024420;
    case 0x8024422u: goto L_8024422;
    case 0x8024424u: goto L_8024424;
    case 0x8024426u: goto L_8024426;
    case 0x8024428u: goto L_8024428;
    case 0x802442Au: goto L_802442A;
    case 0x802442Cu: goto L_802442C;
    case 0x802442Eu: goto L_802442E;
    case 0x8024430u: goto L_8024430;
    case 0x8024432u: goto L_8024432;
    case 0x8024434u: goto L_8024434;
    case 0x8024436u: goto L_8024436;
    case 0x8024438u: goto L_8024438;
    case 0x802443Au: goto L_802443A;
    case 0x802443Cu: goto L_802443C;
    case 0x802443Eu: goto L_802443E;
    case 0x8024440u: goto L_8024440;
    case 0x8024442u: goto L_8024442;
    case 0x8024444u: goto L_8024444;
    case 0x8024446u: goto L_8024446;
    case 0x8024448u: goto L_8024448;
    case 0x802444Au: goto L_802444A;
    case 0x802444Cu: goto L_802444C;
    case 0x802444Eu: goto L_802444E;
    case 0x8024450u: goto L_8024450;
    case 0x8024452u: goto L_8024452;
    case 0x8024454u: goto L_8024454;
    case 0x8024456u: goto L_8024456;
    case 0x8024458u: goto L_8024458;
    case 0x802445Au: goto L_802445A;
    case 0x802445Cu: goto L_802445C;
    case 0x802445Eu: goto L_802445E;
    case 0x8024460u: goto L_8024460;
    case 0x8024462u: goto L_8024462;
    case 0x8024464u: goto L_8024464;
    case 0x8024466u: goto L_8024466;
    case 0x8024468u: goto L_8024468;
    case 0x802446Au: goto L_802446A;
    case 0x802446Cu: goto L_802446C;
    case 0x802446Eu: goto L_802446E;
    case 0x8024470u: goto L_8024470;
    case 0x8024472u: goto L_8024472;
    case 0x8024474u: goto L_8024474;
    case 0x8024476u: goto L_8024476;
    case 0x8024478u: goto L_8024478;
    case 0x802447Au: goto L_802447A;
    case 0x802447Cu: goto L_802447C;
    case 0x802447Eu: goto L_802447E;
    case 0x8024480u: goto L_8024480;
    case 0x8024482u: goto L_8024482;
    case 0x8024484u: goto L_8024484;
    case 0x8024486u: goto L_8024486;
    case 0x8024488u: goto L_8024488;
    case 0x802448Au: goto L_802448A;
    case 0x802448Cu: goto L_802448C;
    case 0x802448Eu: goto L_802448E;
    case 0x8024490u: goto L_8024490;
    case 0x8024492u: goto L_8024492;
    case 0x8024494u: goto L_8024494;
    case 0x8024496u: goto L_8024496;
    case 0x8024498u: goto L_8024498;
    case 0x802449Au: goto L_802449A;
    case 0x802449Cu: goto L_802449C;
    case 0x802449Eu: goto L_802449E;
    case 0x80244A0u: goto L_80244A0;
    case 0x80244A2u: goto L_80244A2;
    case 0x80244A4u: goto L_80244A4;
    case 0x80244A6u: goto L_80244A6;
    case 0x80244A8u: goto L_80244A8;
    case 0x80244AAu: goto L_80244AA;
    case 0x80244ACu: goto L_80244AC;
    case 0x80244AEu: goto L_80244AE;
    case 0x80244B0u: goto L_80244B0;
    case 0x80244B2u: goto L_80244B2;
    case 0x80244B4u: goto L_80244B4;
    case 0x80244B6u: goto L_80244B6;
    case 0x80244B8u: goto L_80244B8;
    case 0x80244BAu: goto L_80244BA;
    case 0x80244BCu: goto L_80244BC;
    case 0x80244BEu: goto L_80244BE;
    case 0x80244C0u: goto L_80244C0;
    case 0x80244C2u: goto L_80244C2;
    case 0x80244C4u: goto L_80244C4;
    case 0x80244C6u: goto L_80244C6;
    case 0x80244C8u: goto L_80244C8;
    default: goto bad;
    }
L_802441C: cyc -= 2; r0 = rd8(r4 + 14);
L_802441E: cyc -= 2; SUBS(r2, r0, 0x1u);
L_8024420: cyc -= 2; w8(r4 + 14, r2);
L_8024422: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8024424: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024426: cyc -= 2; CMP(r0, 0x0u);
L_8024428: cyc -= 2; if (fz) goto L_8024446;
L_802442A: cyc -= 2; r0 = rd8(r4 + 15);
L_802442C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802442E: cyc -= 2; w8(r4 + 15, r0);
L_8024430: cyc -= 2; r0 &= r1; NZ(r0);
L_8024432: cyc -= 2; CMP(r0, 0x0u);
L_8024434: cyc -= 2; if (!fz) goto L_80244C8;
L_8024436: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8024438: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
L_802443A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_802443C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802443E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8024440: cyc -= 2; r14 = 0x8024444u;
L_8024442: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8024445u; pc = t & ~1u; goto out; }
L_8024444: cyc -= 2; goto L_80244C8;
L_8024446: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024448: cyc -= 2; r14 = 0x802444Cu;
L_802444A: cyc -= 2; { u32 t = r14 + 2068; r14 = 0x802444Du; pc = t & ~1u; goto out; }
L_802444C: cyc -= 2; goto L_80244C8;
L_802444E: cyc -= 2; r0 = rd8(r4 + 14);
L_8024450: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024452: cyc -= 2; w8(r4 + 14, r0);
L_8024454: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024456: cyc -= 2; CMP(r0, 0x0u);
L_8024458: cyc -= 2; if (!fz) goto L_80244C8;
L_802445A: cyc -= 2; r0 = rd8(r5 + 0);
L_802445C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802445E: cyc -= 2; w8(r5 + 0, r0);
L_8024460: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8024462: cyc -= 2; w8(r4 + 14, r0);
L_8024464: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024466: cyc -= 2; w16(r4 + 36, r0);
L_8024468: cyc -= 2; goto L_80244C8;
L_802446A: cyc -= 2; r0 = rd8(r4 + 14);
L_802446C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802446E: cyc -= 2; w8(r4 + 14, r0);
L_8024470: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024472: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8024474: cyc -= 2; CMP(r1, 0x0u);
L_8024476: cyc -= 2; if (!fz) goto L_80244C8;
L_8024478: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802447A: cyc -= 2; w8(r4 + 12, r0);
L_802447C: cyc -= 2; w8(r5 + 0, r1);
L_802447E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024480: cyc -= 2; w16(r4 + 36, r0);
L_8024482: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024484: cyc -= 2; r14 = 0x8024488u;
L_8024486: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8024489u; pc = t & ~1u; goto out; }
L_8024488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802448A: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802448C: cyc -= 2; r1 = rd8(r0 + 0);
L_802448E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8024490: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8024492: cyc -= 2; r0 &= r1; NZ(r0);
L_8024494: cyc -= 2; CMP(r0, 0x0u);
L_8024496: cyc -= 2; if (!fz) goto L_80244BC;
L_8024498: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802449A: cyc -= 2; r0 &= r1; NZ(r0);
L_802449C: cyc -= 2; CMP(r0, 0x1u);
L_802449E: cyc -= 2; if (fz) goto L_80244A8;
L_80244A0: cyc -= 2; CMP(r0, 0x3u);
L_80244A2: cyc -= 2; if (!fz) goto L_80244AC;
L_80244A4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80244A6: cyc -= 2; goto L_80244AE;
L_80244A8: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80244AA: cyc -= 2; goto L_80244AE;
L_80244AC: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80244AE: cyc -= 2; w8(r4 + 14, r0);
L_80244B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80244B2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80244B4: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80244B6: cyc -= 2; r14 = 0x80244BAu;
L_80244B8: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x80244BBu; pc = t & ~1u; goto out; }
L_80244BA: cyc -= 2; goto L_80244C8;
L_80244BC: cyc -= 2; w8(r4 + 14, r2);
L_80244BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80244C0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80244C2: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80244C4: cyc -= 2; r14 = 0x80244C8u;
L_80244C6: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x80244C9u; pc = t & ~1u; goto out; }
L_80244C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80244CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_829(void)
{
    REGS();
    switch (pc) {
    case 0x80244CCu: goto L_80244CC;
    case 0x80244CEu: goto L_80244CE;
    case 0x80244D0u: goto L_80244D0;
    case 0x80244D2u: goto L_80244D2;
    case 0x80244D4u: goto L_80244D4;
    case 0x80244D6u: goto L_80244D6;
    case 0x80244D8u: goto L_80244D8;
    case 0x80244DAu: goto L_80244DA;
    case 0x80244DCu: goto L_80244DC;
    case 0x80244DEu: goto L_80244DE;
    case 0x80244E0u: goto L_80244E0;
    case 0x80244E2u: goto L_80244E2;
    case 0x80244E4u: goto L_80244E4;
    case 0x80244E6u: goto L_80244E6;
    case 0x80244E8u: goto L_80244E8;
    case 0x80244EAu: goto L_80244EA;
    case 0x80244ECu: goto L_80244EC;
    case 0x80244EEu: goto L_80244EE;
    default: goto bad;
    }
L_80244CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80244CE: cyc -= 2; r7 = r9;
L_80244D0: cyc -= 2; r6 = r8_;
L_80244D2: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80244D4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80244D6: cyc -= 2; r14 = 0x80244DAu;
L_80244D8: cyc -= 2; { u32 t = r14 + 1098; r14 = 0x80244DBu; pc = t & ~1u; goto out; }
L_80244DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80244DC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80244DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80244E0: cyc -= 2; CMP(r0, 0x7u);
L_80244E2: cyc -= 2; if (!fc || fz) goto L_80244E6;
L_80244E4: cyc -= 2; { pc = 0x8024908u; goto out; }
L_80244E6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80244E8: cyc -= 2; r1 = 0x80244F4u;
L_80244EA: cyc -= 2; ADDS(r0, r0, r1);
L_80244EC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80244EE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80244F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_830(void)
{
    REGS();
    switch (pc) {
    case 0x8024514u: goto L_8024514;
    case 0x8024516u: goto L_8024516;
    case 0x8024518u: goto L_8024518;
    case 0x802451Au: goto L_802451A;
    case 0x802451Cu: goto L_802451C;
    case 0x802451Eu: goto L_802451E;
    case 0x8024520u: goto L_8024520;
    case 0x8024522u: goto L_8024522;
    case 0x8024524u: goto L_8024524;
    case 0x8024526u: goto L_8024526;
    case 0x8024528u: goto L_8024528;
    case 0x802452Au: goto L_802452A;
    case 0x802452Cu: goto L_802452C;
    case 0x802452Eu: goto L_802452E;
    case 0x8024530u: goto L_8024530;
    case 0x8024532u: goto L_8024532;
    case 0x8024534u: goto L_8024534;
    case 0x8024536u: goto L_8024536;
    case 0x8024538u: goto L_8024538;
    case 0x802453Au: goto L_802453A;
    case 0x802453Cu: goto L_802453C;
    case 0x802453Eu: goto L_802453E;
    case 0x8024540u: goto L_8024540;
    case 0x8024542u: goto L_8024542;
    case 0x8024544u: goto L_8024544;
    case 0x8024546u: goto L_8024546;
    case 0x8024548u: goto L_8024548;
    case 0x802454Au: goto L_802454A;
    case 0x802454Cu: goto L_802454C;
    case 0x802454Eu: goto L_802454E;
    case 0x8024550u: goto L_8024550;
    case 0x8024552u: goto L_8024552;
    case 0x8024554u: goto L_8024554;
    case 0x8024556u: goto L_8024556;
    case 0x8024558u: goto L_8024558;
    case 0x802455Au: goto L_802455A;
    case 0x802455Cu: goto L_802455C;
    case 0x802455Eu: goto L_802455E;
    case 0x8024560u: goto L_8024560;
    case 0x8024562u: goto L_8024562;
    case 0x8024564u: goto L_8024564;
    case 0x8024566u: goto L_8024566;
    default: goto bad;
    }
L_8024514: cyc -= 2; r0 = rd8(r5 + 14);
L_8024516: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024518: cyc -= 2; w8(r5 + 14, r0);
L_802451A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802451C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802451E: cyc -= 2; CMP(r0, 0x0u);
L_8024520: cyc -= 2; if (!fz) { pc = 0x8024576u; goto out; }
L_8024522: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8024524: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8024526: cyc -= 2; r2 = 0x3000BF0u;
L_8024528: cyc -= 2; r1 = ldr16(r2 + 6);
L_802452A: cyc -= 2; SUBS(r0, r0, r1);
L_802452C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_802452E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8024530: cyc -= 2; r0 &= r3; NZ(r0);
L_8024532: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8024534: cyc -= 2; r1 = ldrsh(r5 + r4);
L_8024536: cyc -= 2; r2 = ldr16(r2 + 8);
L_8024538: cyc -= 2; SUBS(r1, r1, r2);
L_802453A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802453C: cyc -= 2; r1 &= r3; NZ(r1);
L_802453E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8024540: cyc -= 2; r0 |= r1; NZ(r0);
L_8024542: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024544: cyc -= 2; r14 = 0x7FFF548u;
L_8024546: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x8024549u; pc = t & ~1u; goto out; }
L_8024548: cyc -= 2; ADDS(r2, r0, 0x0u);
L_802454A: cyc -= 2; CMP(r2, 0x0u);
L_802454C: cyc -= 2; if (!fz) { pc = 0x802456Cu; goto out; }
L_802454E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024550: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8024552: cyc -= 2; r1 = rd8(r0 + 0);
L_8024554: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8024556: cyc -= 2; w8(r0 + 0, r1);
L_8024558: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802455A: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802455C: cyc -= 2; r0 = rd8(r1 + 0);
L_802455E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024560: cyc -= 2; w8(r1 + 0, r0);
L_8024562: cyc -= 2; w8(r5 + 15, r2);
L_8024564: cyc -= 2; w16(r5 + 36, r2);
L_8024566: cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x8024568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_831(void)
{
    REGS();
    switch (pc) {
    case 0x802456Cu: goto L_802456C;
    case 0x802456Eu: goto L_802456E;
    case 0x8024570u: goto L_8024570;
    case 0x8024572u: goto L_8024572;
    case 0x8024574u: goto L_8024574;
    case 0x8024576u: goto L_8024576;
    case 0x8024578u: goto L_8024578;
    case 0x802457Au: goto L_802457A;
    case 0x802457Cu: goto L_802457C;
    case 0x802457Eu: goto L_802457E;
    case 0x8024580u: goto L_8024580;
    case 0x8024582u: goto L_8024582;
    case 0x8024584u: goto L_8024584;
    case 0x8024586u: goto L_8024586;
    case 0x8024588u: goto L_8024588;
    case 0x802458Au: goto L_802458A;
    case 0x802458Cu: goto L_802458C;
    case 0x802458Eu: goto L_802458E;
    case 0x8024590u: goto L_8024590;
    case 0x8024592u: goto L_8024592;
    case 0x8024594u: goto L_8024594;
    case 0x8024596u: goto L_8024596;
    case 0x8024598u: goto L_8024598;
    case 0x802459Au: goto L_802459A;
    case 0x802459Cu: goto L_802459C;
    case 0x802459Eu: goto L_802459E;
    case 0x80245A0u: goto L_80245A0;
    case 0x80245A2u: goto L_80245A2;
    case 0x80245A4u: goto L_80245A4;
    case 0x80245A6u: goto L_80245A6;
    case 0x80245A8u: goto L_80245A8;
    case 0x80245AAu: goto L_80245AA;
    case 0x80245ACu: goto L_80245AC;
    case 0x80245AEu: goto L_80245AE;
    case 0x80245B0u: goto L_80245B0;
    case 0x80245B2u: goto L_80245B2;
    case 0x80245B4u: goto L_80245B4;
    case 0x80245B6u: goto L_80245B6;
    case 0x80245B8u: goto L_80245B8;
    case 0x80245BAu: goto L_80245BA;
    case 0x80245BCu: goto L_80245BC;
    case 0x80245BEu: goto L_80245BE;
    case 0x80245C0u: goto L_80245C0;
    case 0x80245C2u: goto L_80245C2;
    case 0x80245C4u: goto L_80245C4;
    case 0x80245C6u: goto L_80245C6;
    case 0x80245C8u: goto L_80245C8;
    case 0x80245CAu: goto L_80245CA;
    case 0x80245CCu: goto L_80245CC;
    case 0x80245CEu: goto L_80245CE;
    case 0x80245D0u: goto L_80245D0;
    case 0x80245D2u: goto L_80245D2;
    case 0x80245D4u: goto L_80245D4;
    case 0x80245D6u: goto L_80245D6;
    case 0x80245D8u: goto L_80245D8;
    case 0x80245DAu: goto L_80245DA;
    case 0x80245DCu: goto L_80245DC;
    case 0x80245DEu: goto L_80245DE;
    case 0x80245E0u: goto L_80245E0;
    case 0x80245E2u: goto L_80245E2;
    case 0x80245E4u: goto L_80245E4;
    case 0x80245E6u: goto L_80245E6;
    case 0x80245E8u: goto L_80245E8;
    case 0x80245EAu: goto L_80245EA;
    case 0x80245ECu: goto L_80245EC;
    case 0x80245EEu: goto L_80245EE;
    case 0x80245F0u: goto L_80245F0;
    case 0x80245F2u: goto L_80245F2;
    case 0x80245F4u: goto L_80245F4;
    case 0x80245F6u: goto L_80245F6;
    case 0x80245F8u: goto L_80245F8;
    case 0x80245FAu: goto L_80245FA;
    case 0x80245FCu: goto L_80245FC;
    case 0x80245FEu: goto L_80245FE;
    case 0x8024600u: goto L_8024600;
    case 0x8024602u: goto L_8024602;
    case 0x8024604u: goto L_8024604;
    case 0x8024606u: goto L_8024606;
    case 0x8024608u: goto L_8024608;
    case 0x802460Au: goto L_802460A;
    case 0x802460Cu: goto L_802460C;
    case 0x802460Eu: goto L_802460E;
    case 0x8024610u: goto L_8024610;
    case 0x8024612u: goto L_8024612;
    case 0x8024614u: goto L_8024614;
    case 0x8024616u: goto L_8024616;
    case 0x8024618u: goto L_8024618;
    case 0x802461Au: goto L_802461A;
    case 0x802461Cu: goto L_802461C;
    case 0x802461Eu: goto L_802461E;
    case 0x8024620u: goto L_8024620;
    case 0x8024622u: goto L_8024622;
    case 0x8024624u: goto L_8024624;
    case 0x8024626u: goto L_8024626;
    case 0x8024628u: goto L_8024628;
    case 0x802462Au: goto L_802462A;
    case 0x802462Cu: goto L_802462C;
    case 0x802462Eu: goto L_802462E;
    case 0x8024630u: goto L_8024630;
    case 0x8024632u: goto L_8024632;
    case 0x8024634u: goto L_8024634;
    case 0x8024636u: goto L_8024636;
    case 0x8024638u: goto L_8024638;
    case 0x802463Au: goto L_802463A;
    case 0x802463Cu: goto L_802463C;
    case 0x802463Eu: goto L_802463E;
    case 0x8024640u: goto L_8024640;
    case 0x8024642u: goto L_8024642;
    case 0x8024644u: goto L_8024644;
    case 0x8024646u: goto L_8024646;
    case 0x8024648u: goto L_8024648;
    case 0x802464Au: goto L_802464A;
    case 0x802464Cu: goto L_802464C;
    case 0x802464Eu: goto L_802464E;
    case 0x8024650u: goto L_8024650;
    case 0x8024652u: goto L_8024652;
    case 0x8024654u: goto L_8024654;
    case 0x8024656u: goto L_8024656;
    case 0x8024658u: goto L_8024658;
    case 0x802465Au: goto L_802465A;
    case 0x802465Cu: goto L_802465C;
    case 0x802465Eu: goto L_802465E;
    case 0x8024660u: goto L_8024660;
    case 0x8024662u: goto L_8024662;
    case 0x8024664u: goto L_8024664;
    case 0x8024666u: goto L_8024666;
    case 0x8024668u: goto L_8024668;
    case 0x802466Au: goto L_802466A;
    case 0x802466Cu: goto L_802466C;
    case 0x802466Eu: goto L_802466E;
    case 0x8024670u: goto L_8024670;
    case 0x8024672u: goto L_8024672;
    case 0x8024674u: goto L_8024674;
    case 0x8024676u: goto L_8024676;
    case 0x8024678u: goto L_8024678;
    case 0x802467Au: goto L_802467A;
    case 0x802467Cu: goto L_802467C;
    case 0x802467Eu: goto L_802467E;
    case 0x8024680u: goto L_8024680;
    case 0x8024682u: goto L_8024682;
    case 0x8024684u: goto L_8024684;
    case 0x8024686u: goto L_8024686;
    case 0x8024688u: goto L_8024688;
    case 0x802468Au: goto L_802468A;
    case 0x802468Cu: goto L_802468C;
    case 0x802468Eu: goto L_802468E;
    case 0x8024690u: goto L_8024690;
    case 0x8024692u: goto L_8024692;
    case 0x8024694u: goto L_8024694;
    case 0x8024696u: goto L_8024696;
    case 0x8024698u: goto L_8024698;
    case 0x802469Au: goto L_802469A;
    case 0x802469Cu: goto L_802469C;
    case 0x802469Eu: goto L_802469E;
    case 0x80246A0u: goto L_80246A0;
    case 0x80246A2u: goto L_80246A2;
    case 0x80246A4u: goto L_80246A4;
    case 0x80246A6u: goto L_80246A6;
    case 0x80246A8u: goto L_80246A8;
    case 0x80246AAu: goto L_80246AA;
    case 0x80246ACu: goto L_80246AC;
    case 0x80246AEu: goto L_80246AE;
    case 0x80246B0u: goto L_80246B0;
    case 0x80246B2u: goto L_80246B2;
    case 0x80246B4u: goto L_80246B4;
    case 0x80246B6u: goto L_80246B6;
    case 0x80246B8u: goto L_80246B8;
    case 0x80246BAu: goto L_80246BA;
    case 0x80246BCu: goto L_80246BC;
    default: goto bad;
    }
L_802456C: cyc -= 2; r0 = 0x30u; NZ(r0);
L_802456E: cyc -= 2; w8(r5 + 14, r0);
L_8024570: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8024572: cyc -= 2; w8(r5 + 15, r0);
L_8024574: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024576: cyc -= 2; r0 = rd8(r5 + 15);
L_8024578: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802457A: cyc -= 2; w8(r5 + 15, r0);
L_802457C: cyc -= 2; r0 &= r1; NZ(r0);
L_802457E: cyc -= 2; CMP(r0, 0x0u);
L_8024580: cyc -= 2; if (fz) goto L_8024584;
L_8024582: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024584: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024586: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024588: cyc -= 2; { pc = 0x80248E6u; goto out; }
L_802458A: cyc -= 2; r0 = ldr16(r5 + 54);
L_802458C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802458E: cyc -= 2; w16(r5 + 54, r0);
L_8024590: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8024592: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8024594: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8024596: cyc -= 2; SUBS(r2, 0u, r2);
L_8024598: cyc -= 2; CMP(r0, r2);
L_802459A: cyc -= 2; if (fn == fv) goto L_802459E;
L_802459C: cyc -= 2; { pc = 0x8024908u; goto out; }
L_802459E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80245A0: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80245A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80245A4: cyc -= 2; w8(r1 + 0, r0);
L_80245A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80245A8: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80245AA: cyc -= 2; w16(r0 + 0, r2);
L_80245AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80245AE: cyc -= 2; r14 = 0x80245B2u;
L_80245B0: cyc -= 2; { u32 t = r14 + 1290; r14 = 0x80245B3u; pc = t & ~1u; goto out; }
L_80245B2: cyc -= 2; CMP(r0, 0x0u);
L_80245B4: cyc -= 2; if (fz) goto L_80245B8;
L_80245B6: cyc -= 2; { pc = 0x802480Eu; goto out; }
L_80245B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80245BA: cyc -= 2; r14 = 0x80245BEu;
L_80245BC: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x80245BFu; pc = t & ~1u; goto out; }
L_80245BE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80245C0: cyc -= 2; ADDS(r2, r2, 0x83u);
L_80245C2: cyc -= 2; r0 = rd8(r2 + 0);
L_80245C4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80245C6: cyc -= 2; { pc = 0x80247D2u; goto out; }
L_80245C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80245CA: cyc -= 2; r14 = 0x80245CEu;
L_80245CC: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x80245CFu; pc = t & ~1u; goto out; }
L_80245CE: cyc -= 2; CMP(r0, 0x0u);
L_80245D0: cyc -= 2; if (!fz) goto L_80245D4;
L_80245D2: cyc -= 2; { pc = 0x80247C4u; goto out; }
L_80245D4: cyc -= 2; r0 = rd8(r5 + 14);
L_80245D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80245D8: cyc -= 2; w8(r5 + 14, r0);
L_80245DA: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_80245DC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80245DE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80245E0: cyc -= 2; CMP(r1, 0x0u);
L_80245E2: cyc -= 2; if (!fz) goto L_8024610;
L_80245E4: cyc -= 2; r7 = 0x24u; NZ(r7);
L_80245E6: cyc -= 2; r0 = ldrsh(r5 + r7);
L_80245E8: cyc -= 2; CMP(r0, 0x0u);
L_80245EA: cyc -= 2; if (fz) goto L_80245F0;
L_80245EC: cyc -= 2; w16(r5 + 36, r1);
L_80245EE: cyc -= 2; goto L_80245F6;
L_80245F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80245F2: cyc -= 2; r14 = 0x80245F6u;
L_80245F4: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x80245F7u; pc = t & ~1u; goto out; }
L_80245F6: cyc -= 2; r1 = ldr32(r5 + 84);
L_80245F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80245FA: cyc -= 2; r14 = 0x80045FEu;
L_80245FC: cyc -= 2; { u32 t = r14 + 94; r14 = 0x80245FFu; pc = t & ~1u; goto out; }
L_80245FE: cyc -= 2; w8(r5 + 21, r0);
L_8024600: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024602: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024604: cyc -= 2; r14 = 0x8024608u;
L_8024606: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8024609u; pc = t & ~1u; goto out; }
L_8024608: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802460A: cyc -= 2; r14 = 0x802460Eu;
L_802460C: cyc -= 2; { u32 t = r14 + 946; r14 = 0x802460Fu; pc = t & ~1u; goto out; }
L_802460E: cyc -= 2; goto L_8024626;
L_8024610: cyc -= 2; r0 = rd8(r5 + 15);
L_8024612: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024614: cyc -= 2; w8(r5 + 15, r0);
L_8024616: cyc -= 2; r0 &= r2; NZ(r0);
L_8024618: cyc -= 2; CMP(r0, 0x0u);
L_802461A: cyc -= 2; if (!fz) goto L_8024626;
L_802461C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802461E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024620: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8024622: cyc -= 2; r14 = 0x8024626u;
L_8024624: cyc -= 2; { u32 t = r14 + 978; r14 = 0x8024627u; pc = t & ~1u; goto out; }
L_8024626: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8024628: cyc -= 2; ADDS(r6, r6, 0x83u);
L_802462A: cyc -= 2; r1 = rd8(r6 + 0);
L_802462C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802462E: cyc -= 2; r9 = r0;
L_8024630: cyc -= 2; r0 &= r1; NZ(r0);
L_8024632: cyc -= 2; CMP(r0, 0x2u);
L_8024634: cyc -= 2; if (fz) { pc = 0x8024730u; goto out; }
L_8024636: cyc -= 2; CMP(r0, 0x2u);
L_8024638: cyc -= 2; if (!fz && fn == fv) goto L_8024640;
L_802463A: cyc -= 2; CMP(r0, 0x1u);
L_802463C: cyc -= 2; if (fz) { pc = 0x80246C8u; goto out; }
L_802463E: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024640: cyc -= 2; CMP(r0, 0x3u);
L_8024642: cyc -= 2; if (fz) goto L_8024646;
L_8024644: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024646: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024648: cyc -= 2; r0 &= r1; NZ(r0);
L_802464A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802464C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_802464E: cyc -= 2; CMP(r2, 0x0u);
L_8024650: cyc -= 2; if (fz) goto L_8024654;
L_8024652: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024654: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024656: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024658: cyc -= 2; r0 = rd8(r1 + 0);
L_802465A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802465C: cyc -= 2; w8(r1 + 0, r0);
L_802465E: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8024660: cyc -= 2; w8(r5 + 14, r0);
L_8024662: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8024664: cyc -= 2; w8(r5 + 21, r0);
L_8024666: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8024668: cyc -= 2; w16(r5 + 36, r2);
L_802466A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802466C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802466E: cyc -= 2; w8(r0 + 0, r4);
L_8024670: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8024672: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8024674: cyc -= 2; r1 = rd8(r2 + 0);
L_8024676: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8024678: cyc -= 2; r0 &= r1; NZ(r0);
L_802467A: cyc -= 2; w8(r2 + 0, r0);
L_802467C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802467E: cyc -= 2; r14 = 0x8024682u;
L_8024680: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8024683u; pc = t & ~1u; goto out; }
L_8024682: cyc -= 2; r2 = 0x3001160u;
L_8024684: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8024686: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8024688: cyc -= 2; r0 = rd8(r0 + 0);
L_802468A: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_802468C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_802468E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024690: cyc -= 2; ADDS(r1, r1, 0x85u);
L_8024692: cyc -= 2; w8(r1 + 0, r0);
L_8024694: cyc -= 2; r1 = rd8(r2 + 16);
L_8024696: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8024698: cyc -= 2; r0 &= r1; NZ(r0);
L_802469A: cyc -= 2; w8(r2 + 16, r0);
L_802469C: cyc -= 2; r2 = 0x3003F80u;
L_802469E: cyc -= 2; r0 = ldr32(r2 + 48);
L_80246A0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80246A2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80246A4: cyc -= 2; r0 |= r1; NZ(r0);
L_80246A6: cyc -= 2; w32(r2 + 48, r0);
L_80246A8: cyc -= 2; r1 = rd8(r2 + 10);
L_80246AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80246AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80246AE: cyc -= 2; w8(r2 + 10, r0);
L_80246B0: cyc -= 2; ADDS(r2, r2, 0x26u);
L_80246B2: cyc -= 2; r0 = rd8(r2 + 0);
L_80246B4: cyc -= 2; CMP(r0, 0x0u);
L_80246B6: cyc -= 2; if (!fz) goto L_80246BA;
L_80246B8: cyc -= 2; { pc = 0x8024908u; goto out; }
L_80246BA: cyc -= 2; w8(r2 + 0, r4);
L_80246BC: cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x80246BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_832(void)
{
    REGS();
    switch (pc) {
    case 0x80246C8u: goto L_80246C8;
    case 0x80246CAu: goto L_80246CA;
    case 0x80246CCu: goto L_80246CC;
    case 0x80246CEu: goto L_80246CE;
    case 0x80246D0u: goto L_80246D0;
    case 0x80246D2u: goto L_80246D2;
    case 0x80246D4u: goto L_80246D4;
    case 0x80246D6u: goto L_80246D6;
    case 0x80246D8u: goto L_80246D8;
    case 0x80246DAu: goto L_80246DA;
    case 0x80246DCu: goto L_80246DC;
    case 0x80246DEu: goto L_80246DE;
    case 0x80246E0u: goto L_80246E0;
    case 0x80246E2u: goto L_80246E2;
    case 0x80246E4u: goto L_80246E4;
    case 0x80246E6u: goto L_80246E6;
    case 0x80246E8u: goto L_80246E8;
    case 0x80246EAu: goto L_80246EA;
    case 0x80246ECu: goto L_80246EC;
    case 0x80246EEu: goto L_80246EE;
    case 0x80246F0u: goto L_80246F0;
    case 0x80246F2u: goto L_80246F2;
    case 0x80246F4u: goto L_80246F4;
    case 0x80246F6u: goto L_80246F6;
    case 0x80246F8u: goto L_80246F8;
    case 0x80246FAu: goto L_80246FA;
    case 0x80246FCu: goto L_80246FC;
    case 0x80246FEu: goto L_80246FE;
    case 0x8024700u: goto L_8024700;
    case 0x8024702u: goto L_8024702;
    case 0x8024704u: goto L_8024704;
    case 0x8024706u: goto L_8024706;
    case 0x8024708u: goto L_8024708;
    case 0x802470Au: goto L_802470A;
    case 0x802470Cu: goto L_802470C;
    case 0x802470Eu: goto L_802470E;
    case 0x8024710u: goto L_8024710;
    case 0x8024712u: goto L_8024712;
    case 0x8024714u: goto L_8024714;
    case 0x8024716u: goto L_8024716;
    case 0x8024718u: goto L_8024718;
    case 0x802471Au: goto L_802471A;
    case 0x802471Cu: goto L_802471C;
    case 0x802471Eu: goto L_802471E;
    case 0x8024720u: goto L_8024720;
    case 0x8024722u: goto L_8024722;
    case 0x8024724u: goto L_8024724;
    case 0x8024726u: goto L_8024726;
    case 0x8024728u: goto L_8024728;
    case 0x802472Au: goto L_802472A;
    case 0x802472Cu: goto L_802472C;
    case 0x802472Eu: goto L_802472E;
    case 0x8024730u: goto L_8024730;
    case 0x8024732u: goto L_8024732;
    case 0x8024734u: goto L_8024734;
    case 0x8024736u: goto L_8024736;
    case 0x8024738u: goto L_8024738;
    case 0x802473Au: goto L_802473A;
    case 0x802473Cu: goto L_802473C;
    case 0x802473Eu: goto L_802473E;
    case 0x8024740u: goto L_8024740;
    case 0x8024742u: goto L_8024742;
    case 0x8024744u: goto L_8024744;
    case 0x8024746u: goto L_8024746;
    case 0x8024748u: goto L_8024748;
    case 0x802474Au: goto L_802474A;
    case 0x802474Cu: goto L_802474C;
    case 0x802474Eu: goto L_802474E;
    case 0x8024750u: goto L_8024750;
    case 0x8024752u: goto L_8024752;
    case 0x8024754u: goto L_8024754;
    case 0x8024756u: goto L_8024756;
    case 0x8024758u: goto L_8024758;
    case 0x802475Au: goto L_802475A;
    case 0x802475Cu: goto L_802475C;
    case 0x802475Eu: goto L_802475E;
    case 0x8024760u: goto L_8024760;
    case 0x8024762u: goto L_8024762;
    case 0x8024764u: goto L_8024764;
    case 0x8024766u: goto L_8024766;
    case 0x8024768u: goto L_8024768;
    case 0x802476Au: goto L_802476A;
    case 0x802476Cu: goto L_802476C;
    case 0x802476Eu: goto L_802476E;
    case 0x8024770u: goto L_8024770;
    case 0x8024772u: goto L_8024772;
    case 0x8024774u: goto L_8024774;
    case 0x8024776u: goto L_8024776;
    case 0x8024778u: goto L_8024778;
    case 0x802477Au: goto L_802477A;
    case 0x802477Cu: goto L_802477C;
    case 0x802477Eu: goto L_802477E;
    case 0x8024780u: goto L_8024780;
    case 0x8024782u: goto L_8024782;
    case 0x8024784u: goto L_8024784;
    case 0x8024786u: goto L_8024786;
    case 0x8024788u: goto L_8024788;
    case 0x802478Au: goto L_802478A;
    case 0x802478Cu: goto L_802478C;
    case 0x802478Eu: goto L_802478E;
    case 0x8024790u: goto L_8024790;
    case 0x8024792u: goto L_8024792;
    case 0x8024794u: goto L_8024794;
    case 0x8024796u: goto L_8024796;
    case 0x8024798u: goto L_8024798;
    case 0x802479Au: goto L_802479A;
    case 0x802479Cu: goto L_802479C;
    case 0x802479Eu: goto L_802479E;
    case 0x80247A0u: goto L_80247A0;
    case 0x80247A2u: goto L_80247A2;
    case 0x80247A4u: goto L_80247A4;
    case 0x80247A6u: goto L_80247A6;
    case 0x80247A8u: goto L_80247A8;
    case 0x80247AAu: goto L_80247AA;
    case 0x80247ACu: goto L_80247AC;
    case 0x80247AEu: goto L_80247AE;
    case 0x80247B0u: goto L_80247B0;
    case 0x80247B2u: goto L_80247B2;
    case 0x80247B4u: goto L_80247B4;
    case 0x80247B6u: goto L_80247B6;
    case 0x80247B8u: goto L_80247B8;
    case 0x80247BAu: goto L_80247BA;
    case 0x80247BCu: goto L_80247BC;
    case 0x80247BEu: goto L_80247BE;
    default: goto bad;
    }
L_80246C8: cyc -= 2; r1 = ldr32(r5 + 84);
L_80246CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80246CC: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80246CE: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80246D0: cyc -= 2; r14 = 0x80036D4u;
L_80246D2: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80246D5u; pc = t & ~1u; goto out; }
L_80246D4: cyc -= 2; CMP(r0, 0x0u);
L_80246D6: cyc -= 2; if (!fz) goto L_80246DA;
L_80246D8: cyc -= 2; { pc = 0x8024908u; goto out; }
L_80246DA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80246DC: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80246DE: cyc -= 2; r0 = rd8(r1 + 0);
L_80246E0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80246E2: cyc -= 2; w8(r1 + 0, r0);
L_80246E4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80246E6: cyc -= 2; w8(r5 + 14, r0);
L_80246E8: cyc -= 2; r1 = rd8(r6 + 0);
L_80246EA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80246EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80246EE: cyc -= 2; w8(r6 + 0, r0);
L_80246F0: cyc -= 2; r0 = ldr32(r5 + 84);
L_80246F2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80246F4: cyc -= 2; r14 = 0x806E6F8u;
L_80246F6: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x80246F9u; pc = t & ~1u; goto out; }
L_80246F8: cyc -= 2; r0 = ldr16(r5 + 54);
L_80246FA: cyc -= 2; SUBS(r0, r0, 0xEu);
L_80246FC: cyc -= 2; w16(r5 + 54, r0);
L_80246FE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024700: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8024702: cyc -= 2; r0 = ldr16(r1 + 0);
L_8024704: cyc -= 2; SUBS(r0, r0, 0xEu);
L_8024706: cyc -= 2; w16(r1 + 0, r0);
L_8024708: cyc -= 2; r2 = rd8(r6 + 0);
L_802470A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802470C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_802470E: cyc -= 2; r14 = 0x8049712u;
L_8024710: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8024713u; pc = t & ~1u; goto out; }
L_8024712: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024714: cyc -= 2; CMP(r4, 0x0u);
L_8024716: cyc -= 2; if (!fz) goto L_802471A;
L_8024718: cyc -= 2; { pc = 0x8024908u; goto out; }
L_802471A: cyc -= 2; w32(r4 + 80, r5);
L_802471C: cyc -= 2; r0 = ldr16(r4 + 54);
L_802471E: cyc -= 2; ADDS(r0, r0, 0xEu);
L_8024720: cyc -= 2; w16(r4 + 54, r0);
L_8024722: cyc -= 2; r1 = ldr32(r5 + 84);
L_8024724: cyc -= 2; w32(r4 + 84, r1);
L_8024726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024728: cyc -= 2; r14 = 0x806E72Cu;
L_802472A: cyc -= 2; { u32 t = r14 + 3384; r14 = 0x802472Du; pc = t & ~1u; goto out; }
L_802472C: cyc -= 2; w32(r5 + 84, r4);
L_802472E: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024730: cyc -= 2; r1 = ldr32(r5 + 84);
L_8024732: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024734: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8024736: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8024738: cyc -= 2; r14 = 0x800373Cu;
L_802473A: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x802473Du; pc = t & ~1u; goto out; }
L_802473C: cyc -= 2; CMP(r0, 0x0u);
L_802473E: cyc -= 2; if (!fz) goto L_8024742;
L_8024740: cyc -= 2; { pc = 0x8024908u; goto out; }
L_8024742: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024744: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024746: cyc -= 2; r0 = rd8(r1 + 0);
L_8024748: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802474A: cyc -= 2; w8(r1 + 0, r0);
L_802474C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802474E: cyc -= 2; w8(r5 + 14, r0);
L_8024750: cyc -= 2; r1 = rd8(r6 + 0);
L_8024752: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8024754: cyc -= 2; r0 &= r1; NZ(r0);
L_8024756: cyc -= 2; w8(r6 + 0, r0);
L_8024758: cyc -= 2; r4 = ldr32(r5 + 84);
L_802475A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802475C: cyc -= 2; ADDS(r0, r0, 0x70u);
L_802475E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8024760: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8024762: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8024764: cyc -= 2; r3 = 0x3000BF0u;
L_8024766: cyc -= 2; r2 = ldr16(r3 + 6);
L_8024768: cyc -= 2; SUBS(r1, r1, r2);
L_802476A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802476C: cyc -= 2; r7 = r9;
L_802476E: cyc -= 2; r1 &= r7; NZ(r1);
L_8024770: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8024772: cyc -= 2; r2 = ldrsh(r4 + r7);
L_8024774: cyc -= 2; r3 = ldr16(r3 + 8);
L_8024776: cyc -= 2; SUBS(r2, r2, r3);
L_8024778: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_802477A: cyc -= 2; r3 = r9;
L_802477C: cyc -= 2; r2 &= r3; NZ(r2);
L_802477E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8024780: cyc -= 2; r1 |= r2; NZ(r1);
L_8024782: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8024784: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8024786: cyc -= 2; r2 = rd8(r2 + 0);
L_8024788: cyc -= 2; r14 = 0x7FFF78Cu;
L_802478A: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x802478Du; pc = t & ~1u; goto out; }
L_802478C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802478E: cyc -= 2; r14 = 0x805D792u;
L_8024790: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x8024793u; pc = t & ~1u; goto out; }
L_8024792: cyc -= 2; r0 = ldr16(r5 + 54);
L_8024794: cyc -= 2; SUBS(r0, r0, 0xEu);
L_8024796: cyc -= 2; w16(r5 + 54, r0);
L_8024798: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802479A: cyc -= 2; ADDS(r1, r1, 0x78u);
L_802479C: cyc -= 2; r0 = ldr16(r1 + 0);
L_802479E: cyc -= 2; SUBS(r0, r0, 0xEu);
L_80247A0: cyc -= 2; w16(r1 + 0, r0);
L_80247A2: cyc -= 2; r2 = rd8(r6 + 0);
L_80247A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80247A6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80247A8: cyc -= 2; r14 = 0x80497ACu;
L_80247AA: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80247ADu; pc = t & ~1u; goto out; }
L_80247AC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80247AE: cyc -= 2; CMP(r4, 0x0u);
L_80247B0: cyc -= 2; if (!fz) goto L_80247B4;
L_80247B2: cyc -= 2; { pc = 0x8024908u; goto out; }
L_80247B4: cyc -= 2; w32(r4 + 80, r5);
L_80247B6: cyc -= 2; r0 = ldr16(r4 + 54);
L_80247B8: cyc -= 2; ADDS(r0, r0, 0xEu);
L_80247BA: cyc -= 2; w16(r4 + 54, r0);
L_80247BC: cyc -= 2; w32(r5 + 84, r4);
L_80247BE: cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x80247C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_833(void)
{
    REGS();
    switch (pc) {
    case 0x80247C4u: goto L_80247C4;
    case 0x80247C6u: goto L_80247C6;
    case 0x80247C8u: goto L_80247C8;
    case 0x80247CAu: goto L_80247CA;
    case 0x80247CCu: goto L_80247CC;
    case 0x80247CEu: goto L_80247CE;
    case 0x80247D0u: goto L_80247D0;
    case 0x80247D2u: goto L_80247D2;
    case 0x80247D4u: goto L_80247D4;
    case 0x80247D6u: goto L_80247D6;
    case 0x80247D8u: goto L_80247D8;
    case 0x80247DAu: goto L_80247DA;
    case 0x80247DCu: goto L_80247DC;
    case 0x80247DEu: goto L_80247DE;
    case 0x80247E0u: goto L_80247E0;
    case 0x80247E2u: goto L_80247E2;
    case 0x80247E4u: goto L_80247E4;
    case 0x80247E6u: goto L_80247E6;
    case 0x80247E8u: goto L_80247E8;
    case 0x80247EAu: goto L_80247EA;
    case 0x80247ECu: goto L_80247EC;
    case 0x80247EEu: goto L_80247EE;
    case 0x80247F0u: goto L_80247F0;
    case 0x80247F2u: goto L_80247F2;
    case 0x80247F4u: goto L_80247F4;
    case 0x80247F6u: goto L_80247F6;
    case 0x80247F8u: goto L_80247F8;
    case 0x80247FAu: goto L_80247FA;
    case 0x80247FCu: goto L_80247FC;
    case 0x80247FEu: goto L_80247FE;
    case 0x8024800u: goto L_8024800;
    case 0x8024802u: goto L_8024802;
    case 0x8024804u: goto L_8024804;
    case 0x8024806u: goto L_8024806;
    case 0x8024808u: goto L_8024808;
    case 0x802480Au: goto L_802480A;
    case 0x802480Cu: goto L_802480C;
    case 0x802480Eu: goto L_802480E;
    case 0x8024810u: goto L_8024810;
    case 0x8024812u: goto L_8024812;
    case 0x8024814u: goto L_8024814;
    case 0x8024816u: goto L_8024816;
    case 0x8024818u: goto L_8024818;
    case 0x802481Au: goto L_802481A;
    case 0x802481Cu: goto L_802481C;
    case 0x802481Eu: goto L_802481E;
    case 0x8024820u: goto L_8024820;
    case 0x8024822u: goto L_8024822;
    case 0x8024824u: goto L_8024824;
    case 0x8024826u: goto L_8024826;
    case 0x8024828u: goto L_8024828;
    case 0x802482Au: goto L_802482A;
    case 0x802482Cu: goto L_802482C;
    case 0x802482Eu: goto L_802482E;
    case 0x8024830u: goto L_8024830;
    case 0x8024832u: goto L_8024832;
    case 0x8024834u: goto L_8024834;
    case 0x8024836u: goto L_8024836;
    case 0x8024838u: goto L_8024838;
    case 0x802483Au: goto L_802483A;
    case 0x802483Cu: goto L_802483C;
    case 0x802483Eu: goto L_802483E;
    case 0x8024840u: goto L_8024840;
    case 0x8024842u: goto L_8024842;
    case 0x8024844u: goto L_8024844;
    case 0x8024846u: goto L_8024846;
    case 0x8024848u: goto L_8024848;
    case 0x802484Au: goto L_802484A;
    case 0x802484Cu: goto L_802484C;
    case 0x802484Eu: goto L_802484E;
    case 0x8024850u: goto L_8024850;
    case 0x8024852u: goto L_8024852;
    case 0x8024854u: goto L_8024854;
    case 0x8024856u: goto L_8024856;
    case 0x8024858u: goto L_8024858;
    case 0x802485Au: goto L_802485A;
    case 0x802485Cu: goto L_802485C;
    case 0x802485Eu: goto L_802485E;
    case 0x8024860u: goto L_8024860;
    case 0x8024862u: goto L_8024862;
    case 0x8024864u: goto L_8024864;
    default: goto bad;
    }
L_80247C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80247C6: cyc -= 2; r14 = 0x80247CAu;
L_80247C8: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x80247CBu; pc = t & ~1u; goto out; }
L_80247CA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80247CC: cyc -= 2; ADDS(r2, r2, 0x83u);
L_80247CE: cyc -= 2; r1 = rd8(r2 + 0);
L_80247D0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80247D2: cyc -= 2; r0 |= r1; NZ(r0);
L_80247D4: cyc -= 2; w8(r2 + 0, r0);
L_80247D6: cyc -= 2; { pc = 0x8024908u; goto out; }
L_80247D8: cyc -= 2; r0 = rd8(r5 + 14);
L_80247DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80247DC: cyc -= 2; w8(r5 + 14, r0);
L_80247DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80247E0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80247E2: cyc -= 2; CMP(r2, 0x0u);
L_80247E4: cyc -= 2; if (fz) goto L_80247E8;
L_80247E6: cyc -= 2; { pc = 0x8024908u; goto out; }
L_80247E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80247EA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80247EC: cyc -= 2; r1 = rd8(r0 + 0);
L_80247EE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80247F0: cyc -= 2; w8(r0 + 0, r1);
L_80247F2: cyc -= 2; w8(r5 + 15, r2);
L_80247F4: cyc -= 2; w16(r5 + 36, r2);
L_80247F6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80247F8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80247FA: cyc -= 2; goto L_8024812;
L_80247FC: cyc -= 2; r0 = ldr16(r5 + 54);
L_80247FE: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8024800: cyc -= 2; w16(r5 + 54, r0);
L_8024802: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8024804: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8024806: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8024808: cyc -= 2; SUBS(r1, 0u, r1);
L_802480A: cyc -= 2; CMP(r0, r1);
L_802480C: cyc -= 2; if (fn == fv) { pc = 0x8024908u; goto out; }
L_802480E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024810: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024812: cyc -= 2; r0 = rd8(r1 + 0);
L_8024814: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024816: cyc -= 2; w8(r1 + 0, r0);
L_8024818: cyc -= 2; { pc = 0x8024908u; goto out; }
L_802481A: cyc -= 2; r2 = ldr16(r5 + 54);
L_802481C: cyc -= 2; r4 = 0x36u; NZ(r4);
L_802481E: cyc -= 2; r1 = ldrsh(r5 + r4);
L_8024820: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8024822: cyc -= 2; SUBS(r0, 0u, r0);
L_8024824: cyc -= 2; CMP(r1, r0);
L_8024826: cyc -= 2; if (fn == fv) goto L_802482E;
L_8024828: cyc -= 2; ADDS(r0, r2, 0x1u);
L_802482A: cyc -= 2; w16(r5 + 54, r0);
L_802482C: cyc -= 2; { pc = 0x8024908u; goto out; }
L_802482E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024830: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8024832: cyc -= 2; r0 = rd8(r1 + 0);
L_8024834: cyc -= 2; CMP(r0, 0x0u);
L_8024836: cyc -= 2; if (fz) goto L_8024842;
L_8024838: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802483A: cyc -= 2; w8(r1 + 0, r0);
L_802483C: cyc -= 2; SUBS(r1, r1, 0xAu);
L_802483E: cyc -= 2; r0 = 0xFFD0u;
L_8024840: cyc -= 2; w16(r1 + 0, r0);
L_8024842: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024844: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8024846: cyc -= 2; r0 = rd8(r0 + 0);
L_8024848: cyc -= 2; CMP(r0, 0x1u);
L_802484A: cyc -= 2; if (fn != fv) { pc = 0x802488Au; goto out; }
L_802484C: cyc -= 2; CMP(r0, 0x2u);
L_802484E: cyc -= 2; if (fz || fn != fv) { pc = 0x802486Cu; goto out; }
L_8024850: cyc -= 2; CMP(r0, 0x3u);
L_8024852: cyc -= 2; if (!fz) { pc = 0x802488Au; goto out; }
L_8024854: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024856: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8024858: cyc -= 2; r0 = rd8(r0 + 0);
L_802485A: cyc -= 2; CMP(r0, 0x2Fu);
L_802485C: cyc -= 2; if (!fc || fz) { pc = 0x8024908u; goto out; }
L_802485E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024860: cyc -= 2; r14 = 0x8024864u;
L_8024862: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x8024865u; pc = t & ~1u; goto out; }
L_8024864: cyc -= 2; { pc = 0x8024908u; goto out; }
    pc = 0x8024866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_834(void)
{
    REGS();
    switch (pc) {
    case 0x802486Cu: goto L_802486C;
    case 0x802486Eu: goto L_802486E;
    case 0x8024870u: goto L_8024870;
    case 0x8024872u: goto L_8024872;
    case 0x8024874u: goto L_8024874;
    case 0x8024876u: goto L_8024876;
    case 0x8024878u: goto L_8024878;
    case 0x802487Au: goto L_802487A;
    case 0x802487Cu: goto L_802487C;
    case 0x802487Eu: goto L_802487E;
    case 0x8024880u: goto L_8024880;
    case 0x8024882u: goto L_8024882;
    case 0x8024884u: goto L_8024884;
    case 0x8024886u: goto L_8024886;
    case 0x8024888u: goto L_8024888;
    case 0x802488Au: goto L_802488A;
    case 0x802488Cu: goto L_802488C;
    case 0x802488Eu: goto L_802488E;
    case 0x8024890u: goto L_8024890;
    case 0x8024892u: goto L_8024892;
    case 0x8024894u: goto L_8024894;
    case 0x8024896u: goto L_8024896;
    case 0x8024898u: goto L_8024898;
    case 0x802489Au: goto L_802489A;
    case 0x802489Cu: goto L_802489C;
    case 0x802489Eu: goto L_802489E;
    case 0x80248A0u: goto L_80248A0;
    case 0x80248A2u: goto L_80248A2;
    case 0x80248A4u: goto L_80248A4;
    case 0x80248A6u: goto L_80248A6;
    case 0x80248A8u: goto L_80248A8;
    case 0x80248AAu: goto L_80248AA;
    case 0x80248ACu: goto L_80248AC;
    case 0x80248AEu: goto L_80248AE;
    case 0x80248B0u: goto L_80248B0;
    case 0x80248B2u: goto L_80248B2;
    case 0x80248B4u: goto L_80248B4;
    case 0x80248B6u: goto L_80248B6;
    case 0x80248B8u: goto L_80248B8;
    case 0x80248BAu: goto L_80248BA;
    case 0x80248BCu: goto L_80248BC;
    case 0x80248BEu: goto L_80248BE;
    case 0x80248C0u: goto L_80248C0;
    case 0x80248C2u: goto L_80248C2;
    case 0x80248C4u: goto L_80248C4;
    case 0x80248C6u: goto L_80248C6;
    case 0x80248C8u: goto L_80248C8;
    case 0x80248CAu: goto L_80248CA;
    case 0x80248CCu: goto L_80248CC;
    case 0x80248CEu: goto L_80248CE;
    case 0x80248D0u: goto L_80248D0;
    case 0x80248D2u: goto L_80248D2;
    case 0x80248D4u: goto L_80248D4;
    case 0x80248D6u: goto L_80248D6;
    case 0x80248D8u: goto L_80248D8;
    case 0x80248DAu: goto L_80248DA;
    case 0x80248DCu: goto L_80248DC;
    case 0x80248DEu: goto L_80248DE;
    case 0x80248E0u: goto L_80248E0;
    case 0x80248E2u: goto L_80248E2;
    case 0x80248E4u: goto L_80248E4;
    case 0x80248E6u: goto L_80248E6;
    case 0x80248E8u: goto L_80248E8;
    case 0x80248EAu: goto L_80248EA;
    case 0x80248ECu: goto L_80248EC;
    case 0x80248EEu: goto L_80248EE;
    case 0x80248F0u: goto L_80248F0;
    case 0x80248F2u: goto L_80248F2;
    case 0x80248F4u: goto L_80248F4;
    case 0x80248F6u: goto L_80248F6;
    case 0x80248F8u: goto L_80248F8;
    case 0x80248FAu: goto L_80248FA;
    case 0x80248FCu: goto L_80248FC;
    case 0x80248FEu: goto L_80248FE;
    case 0x8024900u: goto L_8024900;
    case 0x8024902u: goto L_8024902;
    case 0x8024904u: goto L_8024904;
    case 0x8024906u: goto L_8024906;
    case 0x8024908u: goto L_8024908;
    case 0x802490Au: goto L_802490A;
    case 0x802490Cu: goto L_802490C;
    case 0x802490Eu: goto L_802490E;
    case 0x8024910u: goto L_8024910;
    case 0x8024912u: goto L_8024912;
    case 0x8024914u: goto L_8024914;
    case 0x8024916u: goto L_8024916;
    case 0x8024918u: goto L_8024918;
    case 0x802491Au: goto L_802491A;
    case 0x802491Cu: goto L_802491C;
    case 0x802491Eu: goto L_802491E;
    default: goto bad;
    }
L_802486C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802486E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024870: cyc -= 2; r0 = rd8(r1 + 0);
L_8024872: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024874: cyc -= 2; w8(r1 + 0, r0);
L_8024876: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8024878: cyc -= 2; w8(r5 + 14, r0);
L_802487A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_802487C: cyc -= 2; w8(r5 + 15, r0);
L_802487E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024880: cyc -= 2; w16(r5 + 36, r0);
L_8024882: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024884: cyc -= 2; r14 = 0x8024888u;
L_8024886: cyc -= 2; { u32 t = r14 + 312; r14 = 0x8024889u; pc = t & ~1u; goto out; }
L_8024888: cyc -= 2; goto L_8024908;
L_802488A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802488C: cyc -= 2; r14 = 0x8024890u;
L_802488E: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8024891u; pc = t & ~1u; goto out; }
L_8024890: cyc -= 2; goto L_8024908;
L_8024892: cyc -= 2; r0 = rd8(r5 + 14);
L_8024894: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024896: cyc -= 2; w8(r5 + 14, r0);
L_8024898: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_802489A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802489C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_802489E: cyc -= 2; CMP(r3, 0x0u);
L_80248A0: cyc -= 2; if (!fz) goto L_80248D6;
L_80248A2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80248A4: cyc -= 2; ADDS(r2, r2, 0x83u);
L_80248A6: cyc -= 2; r1 = rd8(r2 + 0);
L_80248A8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80248AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80248AC: cyc -= 2; CMP(r0, 0x0u);
L_80248AE: cyc -= 2; if (fz) goto L_80248CC;
L_80248B0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80248B2: cyc -= 2; w8(r2 + 0, r0);
L_80248B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80248B6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80248B8: cyc -= 2; w8(r0 + 0, r3);
L_80248BA: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80248BC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80248BE: cyc -= 2; w16(r5 + 36, r0);
L_80248C0: cyc -= 2; w8(r5 + 14, r1);
L_80248C2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80248C4: cyc -= 2; w8(r5 + 15, r0);
L_80248C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80248C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80248CA: cyc -= 2; goto L_80248E6;
L_80248CC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80248CE: cyc -= 2; w8(r5 + 14, r0);
L_80248D0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80248D2: cyc -= 2; w8(r5 + 15, r0);
L_80248D4: cyc -= 2; goto L_8024908;
L_80248D6: cyc -= 2; r0 = rd8(r5 + 15);
L_80248D8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80248DA: cyc -= 2; w8(r5 + 15, r0);
L_80248DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80248DE: cyc -= 2; CMP(r0, 0x0u);
L_80248E0: cyc -= 2; if (!fz) goto L_8024908;
L_80248E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80248E4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80248E6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80248E8: cyc -= 2; r14 = 0x80248ECu;
L_80248EA: cyc -= 2; { u32 t = r14 + 268; r14 = 0x80248EDu; pc = t & ~1u; goto out; }
L_80248EC: cyc -= 2; goto L_8024908;
L_80248EE: cyc -= 2; r0 = 0x3001160u;
L_80248F0: cyc -= 2; r7 = 0x36u; NZ(r7);
L_80248F2: cyc -= 2; r1 = ldrsh(r0 + r7);
L_80248F4: cyc -= 2; CMP(r1, 0x0u);
L_80248F6: cyc -= 2; if (!fz) goto L_8024908;
L_80248F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80248FA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80248FC: cyc -= 2; w8(r0 + 0, r1);
L_80248FE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024900: cyc -= 2; w16(r5 + 36, r0);
L_8024902: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024904: cyc -= 2; r14 = 0x8024908u;
L_8024906: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8024909u; pc = t & ~1u; goto out; }
L_8024908: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802490A: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802490C: cyc -= 2; r0 = rd8(r0 + 0);
L_802490E: cyc -= 2; CMP(r0, 0x3u);
L_8024910: cyc -= 2; if (!fz) goto L_8024918;
L_8024912: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024914: cyc -= 2; r14 = 0x8024918u;
L_8024916: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8024919u; pc = t & ~1u; goto out; }
L_8024918: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_802491A: cyc -= 2; r8_ = r3;
L_802491C: cyc -= 2; r9 = r4;
L_802491E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024920u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_835(void)
{
    REGS();
    switch (pc) {
    case 0x8024924u: goto L_8024924;
    case 0x8024926u: goto L_8024926;
    case 0x8024928u: goto L_8024928;
    case 0x802492Au: goto L_802492A;
    case 0x802492Cu: goto L_802492C;
    case 0x802492Eu: goto L_802492E;
    case 0x8024930u: goto L_8024930;
    case 0x8024932u: goto L_8024932;
    case 0x8024934u: goto L_8024934;
    case 0x8024936u: goto L_8024936;
    case 0x8024938u: goto L_8024938;
    case 0x802493Au: goto L_802493A;
    case 0x802493Cu: goto L_802493C;
    case 0x802493Eu: goto L_802493E;
    case 0x8024940u: goto L_8024940;
    case 0x8024942u: goto L_8024942;
    case 0x8024944u: goto L_8024944;
    case 0x8024946u: goto L_8024946;
    case 0x8024948u: goto L_8024948;
    case 0x802494Au: goto L_802494A;
    case 0x802494Cu: goto L_802494C;
    case 0x802494Eu: goto L_802494E;
    case 0x8024950u: goto L_8024950;
    case 0x8024952u: goto L_8024952;
    case 0x8024954u: goto L_8024954;
    case 0x8024956u: goto L_8024956;
    case 0x8024958u: goto L_8024958;
    case 0x802495Au: goto L_802495A;
    case 0x802495Cu: goto L_802495C;
    case 0x802495Eu: goto L_802495E;
    case 0x8024960u: goto L_8024960;
    case 0x8024962u: goto L_8024962;
    case 0x8024964u: goto L_8024964;
    case 0x8024966u: goto L_8024966;
    case 0x8024968u: goto L_8024968;
    case 0x802496Au: goto L_802496A;
    case 0x802496Cu: goto L_802496C;
    case 0x802496Eu: goto L_802496E;
    case 0x8024970u: goto L_8024970;
    case 0x8024972u: goto L_8024972;
    case 0x8024974u: goto L_8024974;
    case 0x8024976u: goto L_8024976;
    case 0x8024978u: goto L_8024978;
    case 0x802497Au: goto L_802497A;
    case 0x802497Cu: goto L_802497C;
    case 0x802497Eu: goto L_802497E;
    case 0x8024980u: goto L_8024980;
    case 0x8024982u: goto L_8024982;
    case 0x8024984u: goto L_8024984;
    case 0x8024986u: goto L_8024986;
    case 0x8024988u: goto L_8024988;
    case 0x802498Au: goto L_802498A;
    case 0x802498Cu: goto L_802498C;
    case 0x802498Eu: goto L_802498E;
    case 0x8024990u: goto L_8024990;
    case 0x8024992u: goto L_8024992;
    case 0x8024994u: goto L_8024994;
    case 0x8024996u: goto L_8024996;
    case 0x8024998u: goto L_8024998;
    case 0x802499Au: goto L_802499A;
    case 0x802499Cu: goto L_802499C;
    case 0x802499Eu: goto L_802499E;
    case 0x80249A0u: goto L_80249A0;
    case 0x80249A2u: goto L_80249A2;
    case 0x80249A4u: goto L_80249A4;
    case 0x80249A6u: goto L_80249A6;
    case 0x80249A8u: goto L_80249A8;
    case 0x80249AAu: goto L_80249AA;
    case 0x80249ACu: goto L_80249AC;
    case 0x80249AEu: goto L_80249AE;
    case 0x80249B0u: goto L_80249B0;
    case 0x80249B2u: goto L_80249B2;
    case 0x80249B4u: goto L_80249B4;
    case 0x80249B6u: goto L_80249B6;
    case 0x80249B8u: goto L_80249B8;
    case 0x80249BAu: goto L_80249BA;
    case 0x80249BCu: goto L_80249BC;
    case 0x80249BEu: goto L_80249BE;
    default: goto bad;
    }
L_8024924: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8024926: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024928: cyc -= 2; r14 = 0x800092Cu;
L_802492A: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x802492Du; pc = t & ~1u; goto out; }
L_802492C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802492E: cyc -= 2; r0 = 0x70u; NZ(r0);
L_8024930: cyc -= 2; r5 &= r0; NZ(r5);
L_8024932: cyc -= 2; r0 = ldr16(r4 + 42);
L_8024934: cyc -= 2; CMP(r0, 0x0u);
L_8024936: cyc -= 2; if (fz) goto L_8024946;
L_8024938: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802493A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802493C: cyc -= 2; r14 = 0x8003940u;
L_802493E: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8024941u; pc = t & ~1u; goto out; }
L_8024940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024942: cyc -= 2; r14 = 0x8024946u;
L_8024944: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8024947u; pc = t & ~1u; goto out; }
L_8024946: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024948: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802494A: cyc -= 2; r0 = rd8(r0 + 0);
L_802494C: cyc -= 2; CMP(r0, 0x0u);
L_802494E: cyc -= 2; if (!fz) goto L_8024960;
L_8024950: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024952: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8024954: cyc -= 2; r0 = ldr16(r0 + 0);
L_8024956: cyc -= 2; w16(r4 + 54, r0);
L_8024958: cyc -= 2; CMP(r5, 0x0u);
L_802495A: cyc -= 2; if (fz) goto L_8024960;
L_802495C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_802495E: cyc -= 2; w16(r4 + 54, r0);
L_8024960: cyc -= 2; r0 = rd8(r4 + 11);
L_8024962: cyc -= 2; CMP(r0, 0x0u);
L_8024964: cyc -= 2; if (!fz) goto L_802496E;
L_8024966: cyc -= 2; r14 = 0x805196Au;
L_8024968: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x802496Bu; pc = t & ~1u; goto out; }
L_802496A: cyc -= 2; CMP(r0, 0x0u);
L_802496C: cyc -= 2; if (fz) goto L_80249B2;
L_802496E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024970: cyc -= 2; r14 = 0x8049974u;
L_8024972: cyc -= 2; { u32 t = r14 + 840; r14 = 0x8024975u; pc = t & ~1u; goto out; }
L_8024974: cyc -= 2; CMP(r0, 0x0u);
L_8024976: cyc -= 2; if (!fz) goto L_8024986;
L_8024978: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802497A: cyc -= 2; r14 = 0x804997Eu;
L_802497C: cyc -= 2; { u32 t = r14 + 642; r14 = 0x802497Fu; pc = t & ~1u; goto out; }
L_802497E: cyc -= 2; w8(r4 + 21, r0);
L_8024980: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024982: cyc -= 2; r14 = 0x8024986u;
L_8024984: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8024987u; pc = t & ~1u; goto out; }
L_8024986: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8024988: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802498A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802498C: cyc -= 2; SUBS(r0, 0u, r0);
L_802498E: cyc -= 2; CMP(r1, r0);
L_8024990: cyc -= 2; if (fn == fv) goto L_80249A0;
L_8024992: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8024994: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8024996: cyc -= 2; r1 = rd8(r2 + 0);
L_8024998: cyc -= 2; ADDS(r0, r0, 0x18u);
L_802499A: cyc -= 2; r0 &= r1; NZ(r0);
L_802499C: cyc -= 2; w8(r2 + 0, r0);
L_802499E: cyc -= 2; goto L_80249B2;
L_80249A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80249A2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80249A4: cyc -= 2; r0 = rd8(r2 + 0);
L_80249A6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80249A8: cyc -= 2; SUBS(r1, 0u, r1);
L_80249AA: cyc -= 2; r1 &= r0; NZ(r1);
L_80249AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80249AE: cyc -= 2; r1 |= r0; NZ(r1);
L_80249B0: cyc -= 2; w8(r2 + 0, r1);
L_80249B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80249B4: cyc -= 2; r14 = 0x80AD9B8u;
L_80249B6: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x80249B9u; pc = t & ~1u; goto out; }
L_80249B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80249BA: cyc -= 2; r14 = 0x80039BEu;
L_80249BC: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80249BFu; pc = t & ~1u; goto out; }
L_80249BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80249C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_836(void)
{
    REGS();
    switch (pc) {
    case 0x80249C0u: goto L_80249C0;
    case 0x80249C2u: goto L_80249C2;
    case 0x80249C4u: goto L_80249C4;
    case 0x80249C6u: goto L_80249C6;
    case 0x80249C8u: goto L_80249C8;
    case 0x80249CAu: goto L_80249CA;
    case 0x80249CCu: goto L_80249CC;
    case 0x80249CEu: goto L_80249CE;
    case 0x80249D0u: goto L_80249D0;
    case 0x80249D2u: goto L_80249D2;
    case 0x80249D4u: goto L_80249D4;
    default: goto bad;
    }
L_80249C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80249C2: cyc -= 2; r1 = rd8(r0 + 21);
L_80249C4: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80249C6: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_80249C8: cyc -= 2; r1 &= r2; NZ(r1);
L_80249CA: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80249CC: cyc -= 2; w8(r0 + 20, r1);
L_80249CE: cyc -= 2; r1 = rd8(r0 + 20);
L_80249D0: cyc -= 2; r14 = 0x80039D4u;
L_80249D2: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x80249D5u; pc = t & ~1u; goto out; }
L_80249D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80249D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_837(void)
{
    REGS();
    switch (pc) {
    case 0x80249D8u: goto L_80249D8;
    case 0x80249DAu: goto L_80249DA;
    case 0x80249DCu: goto L_80249DC;
    case 0x80249DEu: goto L_80249DE;
    case 0x80249E0u: goto L_80249E0;
    case 0x80249E2u: goto L_80249E2;
    case 0x80249E4u: goto L_80249E4;
    case 0x80249E6u: goto L_80249E6;
    case 0x80249E8u: goto L_80249E8;
    case 0x80249EAu: goto L_80249EA;
    case 0x80249ECu: goto L_80249EC;
    case 0x80249EEu: goto L_80249EE;
    case 0x80249F0u: goto L_80249F0;
    case 0x80249F2u: goto L_80249F2;
    case 0x80249F4u: goto L_80249F4;
    case 0x80249F6u: goto L_80249F6;
    case 0x80249F8u: goto L_80249F8;
    case 0x80249FAu: goto L_80249FA;
    case 0x80249FCu: goto L_80249FC;
    case 0x80249FEu: goto L_80249FE;
    case 0x8024A00u: goto L_8024A00;
    case 0x8024A02u: goto L_8024A02;
    case 0x8024A04u: goto L_8024A04;
    case 0x8024A06u: goto L_8024A06;
    case 0x8024A08u: goto L_8024A08;
    case 0x8024A0Au: goto L_8024A0A;
    case 0x8024A0Cu: goto L_8024A0C;
    case 0x8024A0Eu: goto L_8024A0E;
    case 0x8024A10u: goto L_8024A10;
    case 0x8024A12u: goto L_8024A12;
    case 0x8024A14u: goto L_8024A14;
    case 0x8024A16u: goto L_8024A16;
    case 0x8024A18u: goto L_8024A18;
    case 0x8024A1Au: goto L_8024A1A;
    case 0x8024A1Cu: goto L_8024A1C;
    case 0x8024A1Eu: goto L_8024A1E;
    case 0x8024A20u: goto L_8024A20;
    case 0x8024A22u: goto L_8024A22;
    case 0x8024A24u: goto L_8024A24;
    case 0x8024A26u: goto L_8024A26;
    case 0x8024A28u: goto L_8024A28;
    case 0x8024A2Au: goto L_8024A2A;
    case 0x8024A2Cu: goto L_8024A2C;
    case 0x8024A2Eu: goto L_8024A2E;
    case 0x8024A30u: goto L_8024A30;
    case 0x8024A32u: goto L_8024A32;
    case 0x8024A34u: goto L_8024A34;
    case 0x8024A36u: goto L_8024A36;
    case 0x8024A38u: goto L_8024A38;
    case 0x8024A3Au: goto L_8024A3A;
    case 0x8024A3Cu: goto L_8024A3C;
    case 0x8024A3Eu: goto L_8024A3E;
    case 0x8024A40u: goto L_8024A40;
    case 0x8024A42u: goto L_8024A42;
    case 0x8024A44u: goto L_8024A44;
    case 0x8024A46u: goto L_8024A46;
    case 0x8024A48u: goto L_8024A48;
    case 0x8024A4Au: goto L_8024A4A;
    case 0x8024A4Cu: goto L_8024A4C;
    case 0x8024A4Eu: goto L_8024A4E;
    case 0x8024A50u: goto L_8024A50;
    case 0x8024A52u: goto L_8024A52;
    case 0x8024A54u: goto L_8024A54;
    case 0x8024A56u: goto L_8024A56;
    case 0x8024A58u: goto L_8024A58;
    case 0x8024A5Au: goto L_8024A5A;
    case 0x8024A5Cu: goto L_8024A5C;
    case 0x8024A5Eu: goto L_8024A5E;
    case 0x8024A60u: goto L_8024A60;
    default: goto bad;
    }
L_80249D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80249DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80249DC: cyc -= 2; r0 = rd8(r2 + 21);
L_80249DE: cyc -= 2; ADDS(r1, r0, 0x2u);
L_80249E0: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80249E2: cyc -= 2; r1 &= r0; NZ(r1);
L_80249E4: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80249E6: cyc -= 2; r0 = rd8(r2 + 20);
L_80249E8: cyc -= 2; CMP(r1, r0);
L_80249EA: cyc -= 2; if (fz) goto L_80249F6;
L_80249EC: cyc -= 2; w8(r2 + 20, r1);
L_80249EE: cyc -= 2; r1 = rd8(r2 + 20);
L_80249F0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80249F2: cyc -= 2; r14 = 0x80039F6u;
L_80249F4: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x80249F7u; pc = t & ~1u; goto out; }
L_80249F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80249F8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80249FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80249FC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80249FE: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8024A00: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8024A02: cyc -= 2; CMP(r5, 0x1u);
L_8024A04: cyc -= 2; if (fz) goto L_8024A24;
L_8024A06: cyc -= 2; CMP(r5, 0x1u);
L_8024A08: cyc -= 2; if (!fc) goto L_8024A14;
L_8024A0A: cyc -= 2; CMP(r5, 0x2u);
L_8024A0C: cyc -= 2; if (fz) goto L_8024A42;
L_8024A0E: cyc -= 2; CMP(r5, 0x3u);
L_8024A10: cyc -= 2; if (fz) { pc = 0x8024A68u; goto out; }
L_8024A12: cyc -= 2; { pc = 0x8024A82u; goto out; }
L_8024A14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A16: cyc -= 2; r14 = 0x8049A1Au;
L_8024A18: cyc -= 2; { u32 t = r14 + 486; r14 = 0x8024A1Bu; pc = t & ~1u; goto out; }
L_8024A1A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8024A1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A1E: cyc -= 2; r14 = 0x8003A22u;
L_8024A20: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8024A23u; pc = t & ~1u; goto out; }
L_8024A22: cyc -= 2; { pc = 0x8024A80u; goto out; }
L_8024A24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024A28: cyc -= 2; r14 = 0x8024A2Cu;
L_8024A2A: cyc -= 2; { u32 t = r14 + 512; r14 = 0x8024A2Du; pc = t & ~1u; goto out; }
L_8024A2C: cyc -= 2; CMP(r0, 0x0u);
L_8024A2E: cyc -= 2; if (fz) { pc = 0x8024A82u; goto out; }
L_8024A30: cyc -= 2; r1 = ldr32(r4 + 84);
L_8024A32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A34: cyc -= 2; r14 = 0x8003A38u;
L_8024A36: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8024A39u; pc = t & ~1u; goto out; }
L_8024A38: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8024A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A3C: cyc -= 2; r14 = 0x8003A40u;
L_8024A3E: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x8024A41u; pc = t & ~1u; goto out; }
L_8024A40: cyc -= 2; { pc = 0x8024A80u; goto out; }
L_8024A42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A44: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024A46: cyc -= 2; r14 = 0x8024A4Au;
L_8024A48: cyc -= 2; { u32 t = r14 + 482; r14 = 0x8024A4Bu; pc = t & ~1u; goto out; }
L_8024A4A: cyc -= 2; CMP(r0, 0x0u);
L_8024A4C: cyc -= 2; if (fz) { pc = 0x8024A82u; goto out; }
L_8024A4E: cyc -= 2; r0 = 0x20000B0u;
L_8024A50: cyc -= 2; r1 = ldr32(r0 + 0);
L_8024A52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A54: cyc -= 2; r14 = 0x8003A58u;
L_8024A56: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8024A59u; pc = t & ~1u; goto out; }
L_8024A58: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8024A5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A5C: cyc -= 2; r14 = 0x8003A60u;
L_8024A5E: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x8024A61u; pc = t & ~1u; goto out; }
L_8024A60: cyc -= 2; { pc = 0x8024A80u; goto out; }
    pc = 0x8024A62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_838(void)
{
    REGS();
    switch (pc) {
    case 0x8024A68u: goto L_8024A68;
    case 0x8024A6Au: goto L_8024A6A;
    case 0x8024A6Cu: goto L_8024A6C;
    case 0x8024A6Eu: goto L_8024A6E;
    case 0x8024A70u: goto L_8024A70;
    case 0x8024A72u: goto L_8024A72;
    case 0x8024A74u: goto L_8024A74;
    case 0x8024A76u: goto L_8024A76;
    case 0x8024A78u: goto L_8024A78;
    case 0x8024A7Au: goto L_8024A7A;
    case 0x8024A7Cu: goto L_8024A7C;
    case 0x8024A7Eu: goto L_8024A7E;
    case 0x8024A80u: goto L_8024A80;
    case 0x8024A82u: goto L_8024A82;
    case 0x8024A84u: goto L_8024A84;
    case 0x8024A86u: goto L_8024A86;
    case 0x8024A88u: goto L_8024A88;
    case 0x8024A8Au: goto L_8024A8A;
    case 0x8024A8Cu: goto L_8024A8C;
    case 0x8024A8Eu: goto L_8024A8E;
    case 0x8024A90u: goto L_8024A90;
    case 0x8024A92u: goto L_8024A92;
    case 0x8024A94u: goto L_8024A94;
    case 0x8024A96u: goto L_8024A96;
    case 0x8024A98u: goto L_8024A98;
    case 0x8024A9Au: goto L_8024A9A;
    case 0x8024A9Cu: goto L_8024A9C;
    case 0x8024A9Eu: goto L_8024A9E;
    case 0x8024AA0u: goto L_8024AA0;
    case 0x8024AA2u: goto L_8024AA2;
    case 0x8024AA4u: goto L_8024AA4;
    case 0x8024AA6u: goto L_8024AA6;
    case 0x8024AA8u: goto L_8024AA8;
    case 0x8024AAAu: goto L_8024AAA;
    case 0x8024AACu: goto L_8024AAC;
    case 0x8024AAEu: goto L_8024AAE;
    case 0x8024AB0u: goto L_8024AB0;
    case 0x8024AB2u: goto L_8024AB2;
    case 0x8024AB4u: goto L_8024AB4;
    default: goto bad;
    }
L_8024A68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A6A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024A6C: cyc -= 2; r14 = 0x8024A70u;
L_8024A6E: cyc -= 2; { u32 t = r14 + 444; r14 = 0x8024A71u; pc = t & ~1u; goto out; }
L_8024A70: cyc -= 2; CMP(r0, 0x0u);
L_8024A72: cyc -= 2; if (fz) goto L_8024A82;
L_8024A74: cyc -= 2; r0 = 0x20000B0u;
L_8024A76: cyc -= 2; r1 = ldr32(r0 + 0);
L_8024A78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A7A: cyc -= 2; r14 = 0x8003A7Eu;
L_8024A7C: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x8024A7Fu; pc = t & ~1u; goto out; }
L_8024A7E: cyc -= 2; w8(r4 + 21, r0);
L_8024A80: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8024A82: cyc -= 2; CMP(r5, 0x0u);
L_8024A84: cyc -= 2; if (fz) goto L_8024A9E;
L_8024A86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024A88: cyc -= 2; r14 = 0x8049A8Cu;
L_8024A8A: cyc -= 2; { u32 t = r14 + 560; r14 = 0x8024A8Du; pc = t & ~1u; goto out; }
L_8024A8C: cyc -= 2; CMP(r0, 0x0u);
L_8024A8E: cyc -= 2; if (!fz) goto L_8024A9E;
L_8024A90: cyc -= 2; r14 = 0x8000A94u;
L_8024A92: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8024A95u; pc = t & ~1u; goto out; }
L_8024A94: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8024A96: cyc -= 2; r1 &= r0; NZ(r1);
L_8024A98: cyc -= 2; CMP(r1, 0x0u);
L_8024A9A: cyc -= 2; if (fz) goto L_8024A9E;
L_8024A9C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8024A9E: cyc -= 2; CMP(r6, 0x0u);
L_8024AA0: cyc -= 2; if (!fz) goto L_8024AAC;
L_8024AA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024AA4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024AA6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8024AA8: cyc -= 2; r14 = 0x8023AACu;
L_8024AAA: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x8024AADu; pc = t & ~1u; goto out; }
L_8024AAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024AAE: cyc -= 2; r14 = 0x8023AB2u;
L_8024AB0: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8024AB3u; pc = t & ~1u; goto out; }
L_8024AB2: cyc -= 2; w8(r4 + 15, r7);
L_8024AB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024AB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_839(void)
{
    REGS();
    switch (pc) {
    case 0x8024ABCu: goto L_8024ABC;
    case 0x8024ABEu: goto L_8024ABE;
    case 0x8024AC0u: goto L_8024AC0;
    case 0x8024AC2u: goto L_8024AC2;
    case 0x8024AC4u: goto L_8024AC4;
    case 0x8024AC6u: goto L_8024AC6;
    case 0x8024AC8u: goto L_8024AC8;
    case 0x8024ACAu: goto L_8024ACA;
    case 0x8024ACCu: goto L_8024ACC;
    case 0x8024ACEu: goto L_8024ACE;
    case 0x8024AD0u: goto L_8024AD0;
    case 0x8024AD2u: goto L_8024AD2;
    case 0x8024AD4u: goto L_8024AD4;
    case 0x8024AD6u: goto L_8024AD6;
    case 0x8024AD8u: goto L_8024AD8;
    case 0x8024ADAu: goto L_8024ADA;
    case 0x8024ADCu: goto L_8024ADC;
    case 0x8024ADEu: goto L_8024ADE;
    case 0x8024AE0u: goto L_8024AE0;
    case 0x8024AE2u: goto L_8024AE2;
    case 0x8024AE4u: goto L_8024AE4;
    case 0x8024AE6u: goto L_8024AE6;
    case 0x8024AE8u: goto L_8024AE8;
    case 0x8024AEAu: goto L_8024AEA;
    case 0x8024AECu: goto L_8024AEC;
    default: goto bad;
    }
L_8024ABC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8024ABE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024AC0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8024AC2: cyc -= 2; ADDS(r3, r3, 0x83u);
L_8024AC4: cyc -= 2; r2 = rd8(r3 + 0);
L_8024AC6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8024AC8: cyc -= 2; r0 &= r2; NZ(r0);
L_8024ACA: cyc -= 2; CMP(r0, 0x0u);
L_8024ACC: cyc -= 2; if (!fz) { pc = 0x8024B0Eu; goto out; }
L_8024ACE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024AD0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8024AD2: cyc -= 2; r0 &= r2; NZ(r0);
L_8024AD4: cyc -= 2; CMP(r0, 0x3u);
L_8024AD6: cyc -= 2; if (!fz) { pc = 0x8024AF6u; goto out; }
L_8024AD8: cyc -= 2; r0 = 0x3003F80u;
L_8024ADA: cyc -= 2; r0 = rd8(r0 + 15);
L_8024ADC: cyc -= 2; CMP(r0, 0x0u);
L_8024ADE: cyc -= 2; if (!fz) { pc = 0x8024AF4u; goto out; }
L_8024AE0: cyc -= 2; r0 = ldr32(r4 + 84);
L_8024AE2: cyc -= 2; w32(r0 + 80, r1);
L_8024AE4: cyc -= 2; w32(r4 + 84, r1);
L_8024AE6: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8024AE8: cyc -= 2; w8(r3 + 0, r0);
L_8024AEA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8024AEC: cyc -= 2; { pc = 0x8024B18u; goto out; }
    pc = 0x8024AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_840(void)
{
    REGS();
    switch (pc) {
    case 0x8024AF4u: goto L_8024AF4;
    case 0x8024AF6u: goto L_8024AF6;
    case 0x8024AF8u: goto L_8024AF8;
    case 0x8024AFAu: goto L_8024AFA;
    case 0x8024AFCu: goto L_8024AFC;
    case 0x8024AFEu: goto L_8024AFE;
    case 0x8024B00u: goto L_8024B00;
    case 0x8024B02u: goto L_8024B02;
    case 0x8024B04u: goto L_8024B04;
    case 0x8024B06u: goto L_8024B06;
    case 0x8024B08u: goto L_8024B08;
    case 0x8024B0Au: goto L_8024B0A;
    case 0x8024B0Cu: goto L_8024B0C;
    case 0x8024B0Eu: goto L_8024B0E;
    case 0x8024B10u: goto L_8024B10;
    case 0x8024B12u: goto L_8024B12;
    case 0x8024B14u: goto L_8024B14;
    case 0x8024B16u: goto L_8024B16;
    case 0x8024B18u: goto L_8024B18;
    default: goto bad;
    }
L_8024AF4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024AF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024AF8: cyc -= 2; r14 = 0x8024AFCu;
L_8024AFA: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8024AFDu; pc = t & ~1u; goto out; }
L_8024AFC: cyc -= 2; CMP(r0, 0x0u);
L_8024AFE: cyc -= 2; if (!fz) goto L_8024B16;
L_8024B00: cyc -= 2; w32(r4 + 84, r0);
L_8024B02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024B04: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8024B06: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8024B08: cyc -= 2; w8(r1 + 0, r0);
L_8024B0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8024B0C: cyc -= 2; goto L_8024B18;
L_8024B0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024B10: cyc -= 2; r14 = 0x8024B14u;
L_8024B12: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8024B15u; pc = t & ~1u; goto out; }
L_8024B14: cyc -= 2; goto L_8024B18;
L_8024B16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8024B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_841(void)
{
    REGS();
    switch (pc) {
    case 0x8024B1Cu: goto L_8024B1C;
    case 0x8024B1Eu: goto L_8024B1E;
    case 0x8024B20u: goto L_8024B20;
    case 0x8024B22u: goto L_8024B22;
    case 0x8024B24u: goto L_8024B24;
    case 0x8024B26u: goto L_8024B26;
    case 0x8024B28u: goto L_8024B28;
    case 0x8024B2Au: goto L_8024B2A;
    case 0x8024B2Cu: goto L_8024B2C;
    case 0x8024B2Eu: goto L_8024B2E;
    case 0x8024B30u: goto L_8024B30;
    case 0x8024B32u: goto L_8024B32;
    case 0x8024B34u: goto L_8024B34;
    case 0x8024B36u: goto L_8024B36;
    case 0x8024B38u: goto L_8024B38;
    case 0x8024B3Au: goto L_8024B3A;
    case 0x8024B3Cu: goto L_8024B3C;
    case 0x8024B3Eu: goto L_8024B3E;
    default: goto bad;
    }
L_8024B1C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8024B1E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8024B20: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8024B22: cyc -= 2; r0 = 0x3003F80u;
L_8024B24: cyc -= 2; r3 = rd8(r0 + 15);
L_8024B26: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8024B28: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8024B2A: cyc -= 2; CMP(r2, 0x0u);
L_8024B2C: cyc -= 2; if (fz) { pc = 0x8024B84u; goto out; }
L_8024B2E: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8024B30: cyc -= 2; r0 = rd8(r0 + 0);
L_8024B32: cyc -= 2; CMP(r0, 0x1u);
L_8024B34: cyc -= 2; if (!fz) { pc = 0x8024B46u; goto out; }
L_8024B36: cyc -= 2; CMP(r2, 0x3u);
L_8024B38: cyc -= 2; if (!fc || fz) { pc = 0x8024B44u; goto out; }
L_8024B3A: cyc -= 2; SUBS(r0, r3, 0x3u);
L_8024B3C: cyc -= 2; w8(r1 + 15, r0);
L_8024B3E: cyc -= 2; { pc = 0x8024B46u; goto out; }
    pc = 0x8024B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_842(void)
{
    REGS();
    switch (pc) {
    case 0x8024B44u: goto L_8024B44;
    case 0x8024B46u: goto L_8024B46;
    case 0x8024B48u: goto L_8024B48;
    case 0x8024B4Au: goto L_8024B4A;
    case 0x8024B4Cu: goto L_8024B4C;
    case 0x8024B4Eu: goto L_8024B4E;
    case 0x8024B50u: goto L_8024B50;
    case 0x8024B52u: goto L_8024B52;
    case 0x8024B54u: goto L_8024B54;
    case 0x8024B56u: goto L_8024B56;
    case 0x8024B58u: goto L_8024B58;
    case 0x8024B5Au: goto L_8024B5A;
    case 0x8024B5Cu: goto L_8024B5C;
    case 0x8024B5Eu: goto L_8024B5E;
    case 0x8024B60u: goto L_8024B60;
    case 0x8024B62u: goto L_8024B62;
    case 0x8024B64u: goto L_8024B64;
    case 0x8024B66u: goto L_8024B66;
    case 0x8024B68u: goto L_8024B68;
    case 0x8024B6Au: goto L_8024B6A;
    case 0x8024B6Cu: goto L_8024B6C;
    case 0x8024B6Eu: goto L_8024B6E;
    case 0x8024B70u: goto L_8024B70;
    case 0x8024B72u: goto L_8024B72;
    case 0x8024B74u: goto L_8024B74;
    case 0x8024B76u: goto L_8024B76;
    case 0x8024B78u: goto L_8024B78;
    case 0x8024B7Au: goto L_8024B7A;
    case 0x8024B7Cu: goto L_8024B7C;
    case 0x8024B7Eu: goto L_8024B7E;
    default: goto bad;
    }
L_8024B44: cyc -= 2; w8(r1 + 15, r7);
L_8024B46: cyc -= 2; r0 = rd8(r1 + 15);
L_8024B48: cyc -= 2; CMP(r0, 0x0u);
L_8024B4A: cyc -= 2; if (fz) { pc = 0x8024B84u; goto out; }
L_8024B4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024B4E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024B50: cyc -= 2; r14 = 0x8024B54u;
L_8024B52: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8024B55u; pc = t & ~1u; goto out; }
L_8024B54: cyc -= 2; CMP(r0, 0x0u);
L_8024B56: cyc -= 2; if (fz) { pc = 0x8024C20u; goto out; }
L_8024B58: cyc -= 2; r4 = 0x20000B0u;
L_8024B5A: cyc -= 2; r1 = ldr32(r4 + 0);
L_8024B5C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024B5E: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_8024B60: cyc -= 2; r14 = 0x8049B64u;
L_8024B62: cyc -= 2; { u32 t = r14 + 212; r14 = 0x8024B65u; pc = t & ~1u; goto out; }
L_8024B64: cyc -= 2; CMP(r0, 0x0u);
L_8024B66: cyc -= 2; if (fz) { pc = 0x8024C20u; goto out; }
L_8024B68: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8024B6A: cyc -= 2; r0 = ldr32(r4 + 0);
L_8024B6C: cyc -= 2; w32(r5 + 84, r0);
L_8024B6E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8024B70: cyc -= 2; ADDS(r2, r2, 0x83u);
L_8024B72: cyc -= 2; r1 = rd8(r2 + 0);
L_8024B74: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8024B76: cyc -= 2; r0 |= r1; NZ(r0);
L_8024B78: cyc -= 2; r1 = 0xBFu; NZ(r1);
L_8024B7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8024B7C: cyc -= 2; w8(r2 + 0, r0);
L_8024B7E: cyc -= 2; { pc = 0x8024C20u; goto out; }
    pc = 0x8024B80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_843(void)
{
    REGS();
    switch (pc) {
    case 0x8024B84u: goto L_8024B84;
    case 0x8024B86u: goto L_8024B86;
    case 0x8024B88u: goto L_8024B88;
    case 0x8024B8Au: goto L_8024B8A;
    case 0x8024B8Cu: goto L_8024B8C;
    case 0x8024B8Eu: goto L_8024B8E;
    case 0x8024B90u: goto L_8024B90;
    case 0x8024B92u: goto L_8024B92;
    case 0x8024B94u: goto L_8024B94;
    case 0x8024B96u: goto L_8024B96;
    case 0x8024B98u: goto L_8024B98;
    case 0x8024B9Au: goto L_8024B9A;
    case 0x8024B9Cu: goto L_8024B9C;
    case 0x8024B9Eu: goto L_8024B9E;
    case 0x8024BA0u: goto L_8024BA0;
    case 0x8024BA2u: goto L_8024BA2;
    case 0x8024BA4u: goto L_8024BA4;
    case 0x8024BA6u: goto L_8024BA6;
    case 0x8024BA8u: goto L_8024BA8;
    case 0x8024BAAu: goto L_8024BAA;
    case 0x8024BACu: goto L_8024BAC;
    case 0x8024BAEu: goto L_8024BAE;
    case 0x8024BB0u: goto L_8024BB0;
    case 0x8024BB2u: goto L_8024BB2;
    case 0x8024BB4u: goto L_8024BB4;
    case 0x8024BB6u: goto L_8024BB6;
    case 0x8024BB8u: goto L_8024BB8;
    case 0x8024BBAu: goto L_8024BBA;
    case 0x8024BBCu: goto L_8024BBC;
    case 0x8024BBEu: goto L_8024BBE;
    case 0x8024BC0u: goto L_8024BC0;
    case 0x8024BC2u: goto L_8024BC2;
    case 0x8024BC4u: goto L_8024BC4;
    case 0x8024BC6u: goto L_8024BC6;
    case 0x8024BC8u: goto L_8024BC8;
    case 0x8024BCAu: goto L_8024BCA;
    case 0x8024BCCu: goto L_8024BCC;
    case 0x8024BCEu: goto L_8024BCE;
    case 0x8024BD0u: goto L_8024BD0;
    case 0x8024BD2u: goto L_8024BD2;
    case 0x8024BD4u: goto L_8024BD4;
    case 0x8024BD6u: goto L_8024BD6;
    case 0x8024BD8u: goto L_8024BD8;
    case 0x8024BDAu: goto L_8024BDA;
    case 0x8024BDCu: goto L_8024BDC;
    case 0x8024BDEu: goto L_8024BDE;
    case 0x8024BE0u: goto L_8024BE0;
    case 0x8024BE2u: goto L_8024BE2;
    case 0x8024BE4u: goto L_8024BE4;
    case 0x8024BE6u: goto L_8024BE6;
    case 0x8024BE8u: goto L_8024BE8;
    case 0x8024BEAu: goto L_8024BEA;
    case 0x8024BECu: goto L_8024BEC;
    case 0x8024BEEu: goto L_8024BEE;
    case 0x8024BF0u: goto L_8024BF0;
    case 0x8024BF2u: goto L_8024BF2;
    case 0x8024BF4u: goto L_8024BF4;
    case 0x8024BF6u: goto L_8024BF6;
    case 0x8024BF8u: goto L_8024BF8;
    case 0x8024BFAu: goto L_8024BFA;
    case 0x8024BFCu: goto L_8024BFC;
    case 0x8024BFEu: goto L_8024BFE;
    case 0x8024C00u: goto L_8024C00;
    case 0x8024C02u: goto L_8024C02;
    case 0x8024C04u: goto L_8024C04;
    case 0x8024C06u: goto L_8024C06;
    case 0x8024C08u: goto L_8024C08;
    case 0x8024C0Au: goto L_8024C0A;
    case 0x8024C0Cu: goto L_8024C0C;
    case 0x8024C0Eu: goto L_8024C0E;
    case 0x8024C10u: goto L_8024C10;
    case 0x8024C12u: goto L_8024C12;
    case 0x8024C14u: goto L_8024C14;
    case 0x8024C16u: goto L_8024C16;
    case 0x8024C18u: goto L_8024C18;
    case 0x8024C1Au: goto L_8024C1A;
    case 0x8024C1Cu: goto L_8024C1C;
    case 0x8024C1Eu: goto L_8024C1E;
    case 0x8024C20u: goto L_8024C20;
    case 0x8024C22u: goto L_8024C22;
    case 0x8024C24u: goto L_8024C24;
    case 0x8024C26u: goto L_8024C26;
    case 0x8024C28u: goto L_8024C28;
    default: goto bad;
    }
L_8024B84: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8024B86: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8024B88: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8024B8A: cyc -= 2; r14 = 0x805DB8Eu;
L_8024B8C: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x8024B8Fu; pc = t & ~1u; goto out; }
L_8024B8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024B90: cyc -= 2; CMP(r4, 0x0u);
L_8024B92: cyc -= 2; if (fz) goto L_8024BD4;
L_8024B94: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8024B96: cyc -= 2; ADDS(r6, r6, 0x83u);
L_8024B98: cyc -= 2; goto L_8024BA8;
L_8024B9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024B9C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8024B9E: cyc -= 2; r14 = 0x805DBA2u;
L_8024BA0: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x8024BA3u; pc = t & ~1u; goto out; }
L_8024BA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024BA4: cyc -= 2; CMP(r4, 0x0u);
L_8024BA6: cyc -= 2; if (fz) goto L_8024BD4;
L_8024BA8: cyc -= 2; r0 = rd8(r4 + 12);
L_8024BAA: cyc -= 2; CMP(r0, 0x2u);
L_8024BAC: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8024B9Au; goto out; } goto L_8024B9A; }
L_8024BAE: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8024BB0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8024BB2: cyc -= 2; CMP(r0, 0x0u);
L_8024BB4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8024B9Au; goto out; } goto L_8024B9A; }
L_8024BB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024BB8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024BBA: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_8024BBC: cyc -= 2; r14 = 0x8049BC0u;
L_8024BBE: cyc -= 2; { u32 t = r14 + 120; r14 = 0x8024BC1u; pc = t & ~1u; goto out; }
L_8024BC0: cyc -= 2; CMP(r0, 0x0u);
L_8024BC2: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8024B9Au; goto out; } goto L_8024B9A; }
L_8024BC4: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8024BC6: cyc -= 2; w32(r5 + 84, r4);
L_8024BC8: cyc -= 2; r0 = rd8(r6 + 0);
L_8024BCA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024BCC: cyc -= 2; r1 |= r0; NZ(r1);
L_8024BCE: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_8024BD0: cyc -= 2; r1 &= r0; NZ(r1);
L_8024BD2: cyc -= 2; w8(r6 + 0, r1);
L_8024BD4: cyc -= 2; CMP(r7, 0x0u);
L_8024BD6: cyc -= 2; if (!fz) goto L_8024C26;
L_8024BD8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8024BDA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8024BDC: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8024BDE: cyc -= 2; r14 = 0x805DBE2u;
L_8024BE0: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x8024BE3u; pc = t & ~1u; goto out; }
L_8024BE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024BE4: cyc -= 2; CMP(r4, 0x0u);
L_8024BE6: cyc -= 2; if (fz) goto L_8024C20;
L_8024BE8: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8024BEA: cyc -= 2; ADDS(r6, r6, 0x83u);
L_8024BEC: cyc -= 2; goto L_8024BFC;
L_8024BEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024BF0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8024BF2: cyc -= 2; r14 = 0x805DBF6u;
L_8024BF4: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8024BF7u; pc = t & ~1u; goto out; }
L_8024BF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024BF8: cyc -= 2; CMP(r4, 0x0u);
L_8024BFA: cyc -= 2; if (fz) goto L_8024C20;
L_8024BFC: cyc -= 2; r0 = rd8(r4 + 12);
L_8024BFE: cyc -= 2; CMP(r0, 0x1u);
L_8024C00: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8024BEEu; goto out; } goto L_8024BEE; }
L_8024C02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024C04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024C06: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_8024C08: cyc -= 2; r14 = 0x8049C0Cu;
L_8024C0A: cyc -= 2; { u32 t = r14 + 44; r14 = 0x8024C0Du; pc = t & ~1u; goto out; }
L_8024C0C: cyc -= 2; CMP(r0, 0x0u);
L_8024C0E: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8024BEEu; goto out; } goto L_8024BEE; }
L_8024C10: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8024C12: cyc -= 2; w32(r5 + 84, r4);
L_8024C14: cyc -= 2; r0 = rd8(r6 + 0);
L_8024C16: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8024C18: cyc -= 2; r1 |= r0; NZ(r1);
L_8024C1A: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_8024C1C: cyc -= 2; r1 &= r0; NZ(r1);
L_8024C1E: cyc -= 2; w8(r6 + 0, r1);
L_8024C20: cyc -= 2; CMP(r7, 0x0u);
L_8024C22: cyc -= 2; if (!fz) goto L_8024C26;
L_8024C24: cyc -= 2; w32(r5 + 84, r7);
L_8024C26: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8024C28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_844(void)
{
    REGS();
    switch (pc) {
    case 0x8024C2Cu: goto L_8024C2C;
    case 0x8024C2Eu: goto L_8024C2E;
    case 0x8024C30u: goto L_8024C30;
    case 0x8024C32u: goto L_8024C32;
    case 0x8024C34u: goto L_8024C34;
    case 0x8024C36u: goto L_8024C36;
    case 0x8024C38u: goto L_8024C38;
    case 0x8024C3Au: goto L_8024C3A;
    case 0x8024C3Cu: goto L_8024C3C;
    case 0x8024C3Eu: goto L_8024C3E;
    case 0x8024C40u: goto L_8024C40;
    case 0x8024C42u: goto L_8024C42;
    case 0x8024C44u: goto L_8024C44;
    case 0x8024C46u: goto L_8024C46;
    case 0x8024C48u: goto L_8024C48;
    case 0x8024C4Au: goto L_8024C4A;
    case 0x8024C4Cu: goto L_8024C4C;
    case 0x8024C4Eu: goto L_8024C4E;
    case 0x8024C50u: goto L_8024C50;
    case 0x8024C52u: goto L_8024C52;
    case 0x8024C54u: goto L_8024C54;
    case 0x8024C56u: goto L_8024C56;
    case 0x8024C58u: goto L_8024C58;
    case 0x8024C5Au: goto L_8024C5A;
    case 0x8024C5Cu: goto L_8024C5C;
    case 0x8024C5Eu: goto L_8024C5E;
    default: goto bad;
    }
L_8024C2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8024C2E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8024C30: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8024C32: cyc -= 2; CMP(r1, 0x0u);
L_8024C34: cyc -= 2; if (fz) goto L_8024C44;
L_8024C36: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8024C38: cyc -= 2; r14 = 0x8048C3Cu;
L_8024C3A: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8024C3Du; pc = t & ~1u; goto out; }
L_8024C3C: cyc -= 2; SUBS(r1, 0u, r0);
L_8024C3E: cyc -= 2; r1 |= r0; NZ(r1);
L_8024C40: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_8024C42: cyc -= 2; goto L_8024C5C;
L_8024C44: cyc -= 2; r2 = ldr32(r3 + 84);
L_8024C46: cyc -= 2; CMP(r2, 0x0u);
L_8024C48: cyc -= 2; if (fz) goto L_8024C58;
L_8024C4A: cyc -= 2; r0 = ldr32(r2 + 4);
L_8024C4C: cyc -= 2; CMP(r0, 0x0u);
L_8024C4E: cyc -= 2; if (fz) goto L_8024C58;
L_8024C50: cyc -= 2; r5 = 0x36u; NZ(r5);
L_8024C52: cyc -= 2; r0 = ldrsh(r2 + r5);
L_8024C54: cyc -= 2; CMP(r0, 0x0u);
L_8024C56: cyc -= 2; if (fn == fv) goto L_8024C5C;
L_8024C58: cyc -= 2; w32(r3 + 84, r1);
L_8024C5A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8024C5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024C5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_845(void)
{
    REGS();
    switch (pc) {
    case 0x8024C60u: goto L_8024C60;
    case 0x8024C62u: goto L_8024C62;
    case 0x8024C64u: goto L_8024C64;
    case 0x8024C66u: goto L_8024C66;
    case 0x8024C68u: goto L_8024C68;
    case 0x8024C6Au: goto L_8024C6A;
    case 0x8024C6Cu: goto L_8024C6C;
    case 0x8024C6Eu: goto L_8024C6E;
    case 0x8024C70u: goto L_8024C70;
    case 0x8024C72u: goto L_8024C72;
    case 0x8024C74u: goto L_8024C74;
    case 0x8024C76u: goto L_8024C76;
    case 0x8024C78u: goto L_8024C78;
    case 0x8024C7Au: goto L_8024C7A;
    case 0x8024C7Cu: goto L_8024C7C;
    case 0x8024C7Eu: goto L_8024C7E;
    case 0x8024C80u: goto L_8024C80;
    case 0x8024C82u: goto L_8024C82;
    case 0x8024C84u: goto L_8024C84;
    case 0x8024C86u: goto L_8024C86;
    case 0x8024C88u: goto L_8024C88;
    case 0x8024C8Au: goto L_8024C8A;
    case 0x8024C8Cu: goto L_8024C8C;
    case 0x8024C8Eu: goto L_8024C8E;
    case 0x8024C90u: goto L_8024C90;
    case 0x8024C92u: goto L_8024C92;
    case 0x8024C94u: goto L_8024C94;
    case 0x8024C96u: goto L_8024C96;
    case 0x8024C98u: goto L_8024C98;
    case 0x8024C9Au: goto L_8024C9A;
    case 0x8024C9Cu: goto L_8024C9C;
    case 0x8024C9Eu: goto L_8024C9E;
    case 0x8024CA0u: goto L_8024CA0;
    default: goto bad;
    }
L_8024C60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8024C62: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024C64: cyc -= 2; w8(r0 + 12, r1);
L_8024C66: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8024C68: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8024C6A: cyc -= 2; w16(r0 + 36, r1);
L_8024C6C: cyc -= 2; w8(r0 + 14, r2);
L_8024C6E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024C70: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8024C72: cyc -= 2; r14 = 0x8023C76u;
L_8024C74: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8024C77u; pc = t & ~1u; goto out; }
L_8024C76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8024C78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8024C7A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8024C7C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8024C7E: cyc -= 2; w8(r0 + 12, r1);
L_8024C80: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8024C82: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024C84: cyc -= 2; w8(r1 + 0, r2);
L_8024C86: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8024C88: cyc -= 2; w8(r0 + 14, r1);
L_8024C8A: cyc -= 2; w8(r0 + 15, r2);
L_8024C8C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8024C8E: cyc -= 2; w16(r0 + 36, r1);
L_8024C90: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8024C92: cyc -= 2; ADDS(r2, r2, 0x83u);
L_8024C94: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8024C96: cyc -= 2; w8(r2 + 0, r1);
L_8024C98: cyc -= 2; r2 = rd8(r0 + 15);
L_8024C9A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8024C9C: cyc -= 2; r14 = 0x8023CA0u;
L_8024C9E: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8024CA1u; pc = t & ~1u; goto out; }
L_8024CA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_846(void)
{
    REGS();
    switch (pc) {
    case 0x8024CA4u: goto L_8024CA4;
    case 0x8024CA6u: goto L_8024CA6;
    case 0x8024CA8u: goto L_8024CA8;
    case 0x8024CAAu: goto L_8024CAA;
    case 0x8024CACu: goto L_8024CAC;
    case 0x8024CAEu: goto L_8024CAE;
    case 0x8024CB0u: goto L_8024CB0;
    case 0x8024CB2u: goto L_8024CB2;
    case 0x8024CB4u: goto L_8024CB4;
    case 0x8024CB6u: goto L_8024CB6;
    case 0x8024CB8u: goto L_8024CB8;
    case 0x8024CBAu: goto L_8024CBA;
    case 0x8024CBCu: goto L_8024CBC;
    case 0x8024CBEu: goto L_8024CBE;
    case 0x8024CC0u: goto L_8024CC0;
    case 0x8024CC2u: goto L_8024CC2;
    case 0x8024CC4u: goto L_8024CC4;
    case 0x8024CC6u: goto L_8024CC6;
    case 0x8024CC8u: goto L_8024CC8;
    case 0x8024CCAu: goto L_8024CCA;
    case 0x8024CCCu: goto L_8024CCC;
    case 0x8024CCEu: goto L_8024CCE;
    case 0x8024CD0u: goto L_8024CD0;
    case 0x8024CD2u: goto L_8024CD2;
    case 0x8024CD4u: goto L_8024CD4;
    case 0x8024CD6u: goto L_8024CD6;
    case 0x8024CD8u: goto L_8024CD8;
    case 0x8024CDAu: goto L_8024CDA;
    case 0x8024CDCu: goto L_8024CDC;
    case 0x8024CDEu: goto L_8024CDE;
    default: goto bad;
    }
L_8024CA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8024CA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024CA8: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8024CAA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024CAC: cyc -= 2; r14 = 0x8023CB0u;
L_8024CAE: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8024CB1u; pc = t & ~1u; goto out; }
L_8024CB0: cyc -= 2; CMP(r0, 0x0u);
L_8024CB2: cyc -= 2; if (!fz) goto L_8024CB8;
L_8024CB4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8024CB6: cyc -= 2; goto L_8024CDC;
L_8024CB8: cyc -= 2; r0 = 0x20000B0u;
L_8024CBA: cyc -= 2; r1 = ldr32(r0 + 0);
L_8024CBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024CBE: cyc -= 2; r2 = 0x50u; NZ(r2);
L_8024CC0: cyc -= 2; r14 = 0x8048CC4u;
L_8024CC2: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8024CC5u; pc = t & ~1u; goto out; }
L_8024CC4: cyc -= 2; CMP(r0, 0x0u);
L_8024CC6: cyc -= 2; if (fz) goto L_8024CD4;
L_8024CC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024CCA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8024CCC: cyc -= 2; r14 = 0x8049CD0u;
L_8024CCE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8024CD1u; pc = t & ~1u; goto out; }
L_8024CD0: cyc -= 2; CMP(r0, 0x0u);
L_8024CD2: cyc -= 2; if (!fz) goto L_8024CDC;
L_8024CD4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8024CD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024CD8: cyc -= 2; r14 = 0x8023CDCu;
L_8024CDA: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x8024CDDu; pc = t & ~1u; goto out; }
L_8024CDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8024CDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_847(void)
{
    REGS();
    switch (pc) {
    case 0x8024CE4u: goto L_8024CE4;
    case 0x8024CE6u: goto L_8024CE6;
    case 0x8024CE8u: goto L_8024CE8;
    case 0x8024CEAu: goto L_8024CEA;
    case 0x8024CECu: goto L_8024CEC;
    case 0x8024CEEu: goto L_8024CEE;
    case 0x8024CF0u: goto L_8024CF0;
    case 0x8024CF2u: goto L_8024CF2;
    case 0x8024CF4u: goto L_8024CF4;
    case 0x8024CF6u: goto L_8024CF6;
    case 0x8024CF8u: goto L_8024CF8;
    case 0x8024CFAu: goto L_8024CFA;
    case 0x8024CFCu: goto L_8024CFC;
    case 0x8024CFEu: goto L_8024CFE;
    case 0x8024D00u: goto L_8024D00;
    case 0x8024D02u: goto L_8024D02;
    case 0x8024D04u: goto L_8024D04;
    case 0x8024D06u: goto L_8024D06;
    case 0x8024D08u: goto L_8024D08;
    case 0x8024D0Au: goto L_8024D0A;
    case 0x8024D0Cu: goto L_8024D0C;
    case 0x8024D0Eu: goto L_8024D0E;
    case 0x8024D10u: goto L_8024D10;
    case 0x8024D12u: goto L_8024D12;
    case 0x8024D14u: goto L_8024D14;
    case 0x8024D16u: goto L_8024D16;
    case 0x8024D18u: goto L_8024D18;
    case 0x8024D1Au: goto L_8024D1A;
    case 0x8024D1Cu: goto L_8024D1C;
    case 0x8024D1Eu: goto L_8024D1E;
    case 0x8024D20u: goto L_8024D20;
    case 0x8024D22u: goto L_8024D22;
    case 0x8024D24u: goto L_8024D24;
    case 0x8024D26u: goto L_8024D26;
    case 0x8024D28u: goto L_8024D28;
    case 0x8024D2Au: goto L_8024D2A;
    case 0x8024D2Cu: goto L_8024D2C;
    case 0x8024D2Eu: goto L_8024D2E;
    case 0x8024D30u: goto L_8024D30;
    case 0x8024D32u: goto L_8024D32;
    case 0x8024D34u: goto L_8024D34;
    case 0x8024D36u: goto L_8024D36;
    case 0x8024D38u: goto L_8024D38;
    case 0x8024D3Au: goto L_8024D3A;
    case 0x8024D3Cu: goto L_8024D3C;
    case 0x8024D3Eu: goto L_8024D3E;
    case 0x8024D40u: goto L_8024D40;
    case 0x8024D42u: goto L_8024D42;
    case 0x8024D44u: goto L_8024D44;
    case 0x8024D46u: goto L_8024D46;
    case 0x8024D48u: goto L_8024D48;
    case 0x8024D4Au: goto L_8024D4A;
    case 0x8024D4Cu: goto L_8024D4C;
    case 0x8024D4Eu: goto L_8024D4E;
    case 0x8024D50u: goto L_8024D50;
    case 0x8024D52u: goto L_8024D52;
    case 0x8024D54u: goto L_8024D54;
    case 0x8024D56u: goto L_8024D56;
    case 0x8024D58u: goto L_8024D58;
    case 0x8024D5Au: goto L_8024D5A;
    case 0x8024D5Cu: goto L_8024D5C;
    case 0x8024D5Eu: goto L_8024D5E;
    case 0x8024D60u: goto L_8024D60;
    case 0x8024D62u: goto L_8024D62;
    case 0x8024D64u: goto L_8024D64;
    case 0x8024D66u: goto L_8024D66;
    case 0x8024D68u: goto L_8024D68;
    case 0x8024D6Au: goto L_8024D6A;
    case 0x8024D6Cu: goto L_8024D6C;
    case 0x8024D6Eu: goto L_8024D6E;
    case 0x8024D70u: goto L_8024D70;
    case 0x8024D72u: goto L_8024D72;
    case 0x8024D74u: goto L_8024D74;
    case 0x8024D76u: goto L_8024D76;
    case 0x8024D78u: goto L_8024D78;
    case 0x8024D7Au: goto L_8024D7A;
    case 0x8024D7Cu: goto L_8024D7C;
    case 0x8024D7Eu: goto L_8024D7E;
    case 0x8024D80u: goto L_8024D80;
    case 0x8024D82u: goto L_8024D82;
    case 0x8024D84u: goto L_8024D84;
    case 0x8024D86u: goto L_8024D86;
    case 0x8024D88u: goto L_8024D88;
    case 0x8024D8Au: goto L_8024D8A;
    case 0x8024D8Cu: goto L_8024D8C;
    case 0x8024D8Eu: goto L_8024D8E;
    case 0x8024D90u: goto L_8024D90;
    case 0x8024D92u: goto L_8024D92;
    case 0x8024D94u: goto L_8024D94;
    case 0x8024D96u: goto L_8024D96;
    case 0x8024D98u: goto L_8024D98;
    case 0x8024D9Au: goto L_8024D9A;
    case 0x8024D9Cu: goto L_8024D9C;
    case 0x8024D9Eu: goto L_8024D9E;
    case 0x8024DA0u: goto L_8024DA0;
    case 0x8024DA2u: goto L_8024DA2;
    case 0x8024DA4u: goto L_8024DA4;
    case 0x8024DA6u: goto L_8024DA6;
    case 0x8024DA8u: goto L_8024DA8;
    case 0x8024DAAu: goto L_8024DAA;
    case 0x8024DACu: goto L_8024DAC;
    case 0x8024DAEu: goto L_8024DAE;
    case 0x8024DB0u: goto L_8024DB0;
    case 0x8024DB2u: goto L_8024DB2;
    case 0x8024DB4u: goto L_8024DB4;
    case 0x8024DB6u: goto L_8024DB6;
    case 0x8024DB8u: goto L_8024DB8;
    case 0x8024DBAu: goto L_8024DBA;
    case 0x8024DBCu: goto L_8024DBC;
    case 0x8024DBEu: goto L_8024DBE;
    case 0x8024DC0u: goto L_8024DC0;
    case 0x8024DC2u: goto L_8024DC2;
    case 0x8024DC4u: goto L_8024DC4;
    case 0x8024DC6u: goto L_8024DC6;
    case 0x8024DC8u: goto L_8024DC8;
    case 0x8024DCAu: goto L_8024DCA;
    case 0x8024DCCu: goto L_8024DCC;
    case 0x8024DCEu: goto L_8024DCE;
    case 0x8024DD0u: goto L_8024DD0;
    case 0x8024DD2u: goto L_8024DD2;
    case 0x8024DD4u: goto L_8024DD4;
    case 0x8024DD6u: goto L_8024DD6;
    case 0x8024DD8u: goto L_8024DD8;
    case 0x8024DDAu: goto L_8024DDA;
    case 0x8024DDCu: goto L_8024DDC;
    case 0x8024DDEu: goto L_8024DDE;
    case 0x8024DE0u: goto L_8024DE0;
    default: goto bad;
    }
L_8024CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8024CE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024CE8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024CEA: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8024CEC: cyc -= 2; r0 = rd8(r1 + 0);
L_8024CEE: cyc -= 2; CMP(r0, 0x0u);
L_8024CF0: cyc -= 2; if (fz) goto L_8024CFE;
L_8024CF2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024CF4: cyc -= 2; w8(r1 + 0, r0);
L_8024CF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024CF8: cyc -= 2; r14 = 0x8003CFCu;
L_8024CFA: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8024CFDu; pc = t & ~1u; goto out; }
L_8024CFC: cyc -= 2; goto L_8024D04;
L_8024CFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024D00: cyc -= 2; r14 = 0x8023D04u;
L_8024D02: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x8024D05u; pc = t & ~1u; goto out; }
L_8024D04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024D06: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8024D08: cyc -= 2; r1 = rd8(r0 + 0);
L_8024D0A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8024D0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8024D0E: cyc -= 2; CMP(r0, 0x0u);
L_8024D10: cyc -= 2; if (fz) goto L_8024D2A;
L_8024D12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024D14: cyc -= 2; r14 = 0x8023D18u;
L_8024D16: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8024D19u; pc = t & ~1u; goto out; }
L_8024D18: cyc -= 2; CMP(r0, 0x0u);
L_8024D1A: cyc -= 2; if (fz) goto L_8024D2A;
L_8024D1C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8024D1E: cyc -= 2; w8(r4 + 12, r0);
L_8024D20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024D22: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024D24: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8024D26: cyc -= 2; w8(r1 + 0, r0);
L_8024D28: cyc -= 2; goto L_8024DE0;
L_8024D2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024D2C: cyc -= 2; r14 = 0x8023D30u;
L_8024D2E: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8024D31u; pc = t & ~1u; goto out; }
L_8024D30: cyc -= 2; CMP(r0, 0x0u);
L_8024D32: cyc -= 2; if (fz) goto L_8024DE0;
L_8024D34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024D36: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8024D38: cyc -= 2; r0 = rd8(r1 + 0);
L_8024D3A: cyc -= 2; CMP(r0, 0x0u);
L_8024D3C: cyc -= 2; if (fz) goto L_8024D44;
L_8024D3E: cyc -= 2; CMP(r0, 0x1u);
L_8024D40: cyc -= 2; if (fz) goto L_8024D92;
L_8024D42: cyc -= 2; goto L_8024DE0;
L_8024D44: cyc -= 2; r0 = rd8(r4 + 14);
L_8024D46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024D48: cyc -= 2; w8(r4 + 14, r0);
L_8024D4A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024D4C: cyc -= 2; CMP(r0, 0x0u);
L_8024D4E: cyc -= 2; if (!fz) goto L_8024DE0;
L_8024D50: cyc -= 2; r0 = rd8(r1 + 0);
L_8024D52: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024D54: cyc -= 2; w8(r1 + 0, r0);
L_8024D56: cyc -= 2; r14 = 0x8000D5Au;
L_8024D58: cyc -= 2; { u32 t = r14 + 318; r14 = 0x8024D5Bu; pc = t & ~1u; goto out; }
L_8024D5A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8024D5C: cyc -= 2; r0 &= r1; NZ(r0);
L_8024D5E: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8024D60: cyc -= 2; w8(r4 + 14, r0);
L_8024D62: cyc -= 2; r2 = rd8(r4 + 21);
L_8024D64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024D66: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8024D68: cyc -= 2; r1 = rd8(r0 + 0);
L_8024D6A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8024D6C: cyc -= 2; CMP(r1, 0x0u);
L_8024D6E: cyc -= 2; if (fz) goto L_8024D74;
L_8024D70: cyc -= 2; ADDS(r1, r2, 0x4u);
L_8024D72: cyc -= 2; goto L_8024D78;
L_8024D74: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8024D76: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_8024D78: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8024D7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8024D7C: cyc -= 2; w8(r4 + 21, r0);
L_8024D7E: cyc -= 2; r0 = rd8(r3 + 0);
L_8024D80: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8024D82: cyc -= 2; r0 ^= r1; NZ(r0);
L_8024D84: cyc -= 2; w8(r3 + 0, r0);
L_8024D86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024D88: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8024D8A: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8024D8C: cyc -= 2; r14 = 0x8023D90u;
L_8024D8E: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8024D91u; pc = t & ~1u; goto out; }
L_8024D90: cyc -= 2; goto L_8024DE0;
L_8024D92: cyc -= 2; r0 = rd8(r4 + 14);
L_8024D94: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024D96: cyc -= 2; w8(r4 + 14, r0);
L_8024D98: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8024D9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8024D9C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8024D9E: cyc -= 2; CMP(r0, 0x0u);
L_8024DA0: cyc -= 2; if (!fz) goto L_8024DB2;
L_8024DA2: cyc -= 2; w8(r1 + 0, r0);
L_8024DA4: cyc -= 2; r14 = 0x8000DA8u;
L_8024DA6: cyc -= 2; { u32 t = r14 + 240; r14 = 0x8024DA9u; pc = t & ~1u; goto out; }
L_8024DA8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8024DAA: cyc -= 2; r0 &= r1; NZ(r0);
L_8024DAC: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8024DAE: cyc -= 2; w8(r4 + 14, r0);
L_8024DB0: cyc -= 2; goto L_8024DE0;
L_8024DB2: cyc -= 2; r0 = rd8(r4 + 15);
L_8024DB4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8024DB6: cyc -= 2; w8(r4 + 15, r0);
L_8024DB8: cyc -= 2; r0 &= r2; NZ(r0);
L_8024DBA: cyc -= 2; CMP(r0, 0x0u);
L_8024DBC: cyc -= 2; if (!fz) goto L_8024DE0;
L_8024DBE: cyc -= 2; r1 = rd8(r4 + 21);
L_8024DC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024DC2: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8024DC4: cyc -= 2; r0 = rd8(r0 + 0);
L_8024DC6: cyc -= 2; CMP(r0, 0x0u);
L_8024DC8: cyc -= 2; if (fz) goto L_8024DCE;
L_8024DCA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8024DCC: cyc -= 2; goto L_8024DD0;
L_8024DCE: cyc -= 2; ADDS(r1, r1, 0x1Fu);
L_8024DD0: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8024DD2: cyc -= 2; r0 &= r1; NZ(r0);
L_8024DD4: cyc -= 2; w8(r4 + 21, r0);
L_8024DD6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8024DD8: cyc -= 2; w8(r4 + 15, r0);
L_8024DDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024DDC: cyc -= 2; r14 = 0x8023DE0u;
L_8024DDE: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x8024DE1u; pc = t & ~1u; goto out; }
L_8024DE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024DE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_848(void)
{
    REGS();
    switch (pc) {
    case 0x8024DE4u: goto L_8024DE4;
    case 0x8024DE6u: goto L_8024DE6;
    case 0x8024DE8u: goto L_8024DE8;
    case 0x8024DEAu: goto L_8024DEA;
    case 0x8024DECu: goto L_8024DEC;
    case 0x8024DEEu: goto L_8024DEE;
    case 0x8024DF0u: goto L_8024DF0;
    case 0x8024DF2u: goto L_8024DF2;
    case 0x8024DF4u: goto L_8024DF4;
    case 0x8024DF6u: goto L_8024DF6;
    case 0x8024DF8u: goto L_8024DF8;
    case 0x8024DFAu: goto L_8024DFA;
    default: goto bad;
    }
L_8024DE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8024DE6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8024DE8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8024DEA: cyc -= 2; r14 = 0x8024DEEu;
L_8024DEC: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8024DEFu; pc = t & ~1u; goto out; }
L_8024DEE: cyc -= 2; r1 = 0x80CB638u;
L_8024DF0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8024DF2: cyc -= 2; r0 |= r4; NZ(r0);
L_8024DF4: cyc -= 2; ADDS(r0, r0, r1);
L_8024DF6: cyc -= 2; r0 = rd8(r0 + 0);
L_8024DF8: cyc -= 2; w8(r5 + 14, r0);
L_8024DFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024DFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_849(void)
{
    REGS();
    switch (pc) {
    case 0x8024E00u: goto L_8024E00;
    case 0x8024E02u: goto L_8024E02;
    case 0x8024E04u: goto L_8024E04;
    case 0x8024E06u: goto L_8024E06;
    case 0x8024E08u: goto L_8024E08;
    case 0x8024E0Au: goto L_8024E0A;
    case 0x8024E0Cu: goto L_8024E0C;
    case 0x8024E0Eu: goto L_8024E0E;
    case 0x8024E10u: goto L_8024E10;
    case 0x8024E12u: goto L_8024E12;
    default: goto bad;
    }
L_8024E00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8024E02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024E04: cyc -= 2; r14 = 0x8024E08u;
L_8024E06: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8024E09u; pc = t & ~1u; goto out; }
L_8024E08: cyc -= 2; r1 = 0x80CB640u;
L_8024E0A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8024E0C: cyc -= 2; ADDS(r0, r0, r1);
L_8024E0E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8024E10: cyc -= 2; w16(r4 + 36, r0);
L_8024E12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_850(void)
{
    REGS();
    switch (pc) {
    case 0x8024E18u: goto L_8024E18;
    case 0x8024E1Au: goto L_8024E1A;
    case 0x8024E1Cu: goto L_8024E1C;
    case 0x8024E1Eu: goto L_8024E1E;
    case 0x8024E20u: goto L_8024E20;
    case 0x8024E22u: goto L_8024E22;
    case 0x8024E24u: goto L_8024E24;
    case 0x8024E26u: goto L_8024E26;
    case 0x8024E28u: goto L_8024E28;
    case 0x8024E2Au: goto L_8024E2A;
    default: goto bad;
    }
L_8024E18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8024E1A: cyc -= 2; r14 = 0x8000E1Eu;
L_8024E1C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8024E1Fu; pc = t & ~1u; goto out; }
L_8024E1E: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8024E20: cyc -= 2; r1 &= r0; NZ(r1);
L_8024E22: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8024E24: cyc -= 2; r0 = 0x80CB648u;
L_8024E26: cyc -= 2; ADDS(r1, r1, r0);
L_8024E28: cyc -= 2; r0 = rd8(r1 + 0);
L_8024E2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_851(void)
{
    REGS();
    switch (pc) {
    case 0x8024E30u: goto L_8024E30;
    case 0x8024E32u: goto L_8024E32;
    case 0x8024E34u: goto L_8024E34;
    case 0x8024E36u: goto L_8024E36;
    case 0x8024E38u: goto L_8024E38;
    case 0x8024E3Au: goto L_8024E3A;
    case 0x8024E3Cu: goto L_8024E3C;
    case 0x8024E3Eu: goto L_8024E3E;
    case 0x8024E40u: goto L_8024E40;
    case 0x8024E42u: goto L_8024E42;
    case 0x8024E44u: goto L_8024E44;
    case 0x8024E46u: goto L_8024E46;
    case 0x8024E48u: goto L_8024E48;
    case 0x8024E4Au: goto L_8024E4A;
    case 0x8024E4Cu: goto L_8024E4C;
    case 0x8024E4Eu: goto L_8024E4E;
    case 0x8024E50u: goto L_8024E50;
    case 0x8024E52u: goto L_8024E52;
    case 0x8024E54u: goto L_8024E54;
    case 0x8024E56u: goto L_8024E56;
    case 0x8024E58u: goto L_8024E58;
    case 0x8024E5Au: goto L_8024E5A;
    case 0x8024E5Cu: goto L_8024E5C;
    case 0x8024E5Eu: goto L_8024E5E;
    case 0x8024E60u: goto L_8024E60;
    case 0x8024E62u: goto L_8024E62;
    case 0x8024E64u: goto L_8024E64;
    case 0x8024E66u: goto L_8024E66;
    case 0x8024E68u: goto L_8024E68;
    case 0x8024E6Au: goto L_8024E6A;
    case 0x8024E6Cu: goto L_8024E6C;
    case 0x8024E6Eu: goto L_8024E6E;
    case 0x8024E70u: goto L_8024E70;
    case 0x8024E72u: goto L_8024E72;
    case 0x8024E74u: goto L_8024E74;
    case 0x8024E76u: goto L_8024E76;
    case 0x8024E78u: goto L_8024E78;
    case 0x8024E7Au: goto L_8024E7A;
    case 0x8024E7Cu: goto L_8024E7C;
    case 0x8024E7Eu: goto L_8024E7E;
    case 0x8024E80u: goto L_8024E80;
    case 0x8024E82u: goto L_8024E82;
    case 0x8024E84u: goto L_8024E84;
    case 0x8024E86u: goto L_8024E86;
    case 0x8024E88u: goto L_8024E88;
    case 0x8024E8Au: goto L_8024E8A;
    case 0x8024E8Cu: goto L_8024E8C;
    case 0x8024E8Eu: goto L_8024E8E;
    case 0x8024E90u: goto L_8024E90;
    case 0x8024E92u: goto L_8024E92;
    case 0x8024E94u: goto L_8024E94;
    case 0x8024E96u: goto L_8024E96;
    case 0x8024E98u: goto L_8024E98;
    case 0x8024E9Au: goto L_8024E9A;
    case 0x8024E9Cu: goto L_8024E9C;
    case 0x8024E9Eu: goto L_8024E9E;
    case 0x8024EA0u: goto L_8024EA0;
    case 0x8024EA2u: goto L_8024EA2;
    case 0x8024EA4u: goto L_8024EA4;
    case 0x8024EA6u: goto L_8024EA6;
    case 0x8024EA8u: goto L_8024EA8;
    case 0x8024EAAu: goto L_8024EAA;
    default: goto bad;
    }
L_8024E30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8024E32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024E34: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8024E36: cyc -= 2; r0 = rd8(r0 + 0);
L_8024E38: cyc -= 2; CMP(r0, 0x3u);
L_8024E3A: cyc -= 2; if (!fz) { pc = 0x8024F2Au; goto out; }
L_8024E3C: cyc -= 2; r0 = rd8(r4 + 15);
L_8024E3E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024E40: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8024E42: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8024E44: cyc -= 2; r0 &= r1; NZ(r0);
L_8024E46: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8024E48: cyc -= 2; r0 &= r1; NZ(r0);
L_8024E4A: cyc -= 2; w8(r4 + 15, r0);
L_8024E4C: cyc -= 2; r14 = 0x8078E50u;
L_8024E4E: cyc -= 2; { u32 t = r14 + 280; r14 = 0x8024E51u; pc = t & ~1u; goto out; }
L_8024E50: cyc -= 2; CMP(r0, 0x0u);
L_8024E52: cyc -= 2; if (fz) goto L_8024E68;
L_8024E54: cyc -= 2; r14 = 0x8000E58u;
L_8024E56: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8024E59u; pc = t & ~1u; goto out; }
L_8024E58: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8024E5A: cyc -= 2; ADDS(r3, r3, 0x84u);
L_8024E5C: cyc -= 2; r2 = rd8(r3 + 0);
L_8024E5E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8024E60: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8024E62: cyc -= 2; r1 &= r0; NZ(r1);
L_8024E64: cyc -= 2; ADDS(r2, r2, r1);
L_8024E66: cyc -= 2; w8(r3 + 0, r2);
L_8024E68: cyc -= 2; r0 = 0x2002A40u;
L_8024E6A: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_8024E6C: cyc -= 2; r0 = rd8(r0 + 0);
L_8024E6E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8024E70: cyc -= 2; ADDS(r2, r2, 0x87u);
L_8024E72: cyc -= 2; CMP(r0, 0x0u);
L_8024E74: cyc -= 2; if (fz) goto L_8024E7E;
L_8024E76: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8024E78: cyc -= 2; r0 = rd8(r5 + 0);
L_8024E7A: cyc -= 2; CMP(r0, 0x4u);
L_8024E7C: cyc -= 2; if (!fz) { pc = 0x8024EB0u; goto out; }
L_8024E7E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8024E80: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8024E82: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8024E84: cyc -= 2; w8(r1 + 0, r0);
L_8024E86: cyc -= 2; w8(r2 + 0, r7);
L_8024E88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024E8A: cyc -= 2; r14 = 0x8024E8Eu;
L_8024E8C: cyc -= 2; { u32 t = r14 + 166; r14 = 0x8024E8Fu; pc = t & ~1u; goto out; }
L_8024E8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024E90: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8024E92: cyc -= 2; w8(r0 + 0, r7);
L_8024E94: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8024E96: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8024E98: cyc -= 2; w16(r4 + 36, r0);
L_8024E9A: cyc -= 2; w8(r4 + 14, r1);
L_8024E9C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8024E9E: cyc -= 2; w8(r4 + 15, r0);
L_8024EA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024EA2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024EA4: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8024EA6: cyc -= 2; r14 = 0x8023EAAu;
L_8024EA8: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x8024EABu; pc = t & ~1u; goto out; }
L_8024EAA: cyc -= 2; { pc = 0x8024F2Au; goto out; }
    pc = 0x8024EACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_852(void)
{
    REGS();
    switch (pc) {
    case 0x8024EB0u: goto L_8024EB0;
    case 0x8024EB2u: goto L_8024EB2;
    case 0x8024EB4u: goto L_8024EB4;
    case 0x8024EB6u: goto L_8024EB6;
    case 0x8024EB8u: goto L_8024EB8;
    case 0x8024EBAu: goto L_8024EBA;
    case 0x8024EBCu: goto L_8024EBC;
    case 0x8024EBEu: goto L_8024EBE;
    case 0x8024EC0u: goto L_8024EC0;
    case 0x8024EC2u: goto L_8024EC2;
    case 0x8024EC4u: goto L_8024EC4;
    case 0x8024EC6u: goto L_8024EC6;
    case 0x8024EC8u: goto L_8024EC8;
    case 0x8024ECAu: goto L_8024ECA;
    case 0x8024ECCu: goto L_8024ECC;
    case 0x8024ECEu: goto L_8024ECE;
    case 0x8024ED0u: goto L_8024ED0;
    case 0x8024ED2u: goto L_8024ED2;
    case 0x8024ED4u: goto L_8024ED4;
    case 0x8024ED6u: goto L_8024ED6;
    case 0x8024ED8u: goto L_8024ED8;
    case 0x8024EDAu: goto L_8024EDA;
    case 0x8024EDCu: goto L_8024EDC;
    case 0x8024EDEu: goto L_8024EDE;
    case 0x8024EE0u: goto L_8024EE0;
    case 0x8024EE2u: goto L_8024EE2;
    case 0x8024EE4u: goto L_8024EE4;
    case 0x8024EE6u: goto L_8024EE6;
    case 0x8024EE8u: goto L_8024EE8;
    case 0x8024EEAu: goto L_8024EEA;
    case 0x8024EECu: goto L_8024EEC;
    case 0x8024EEEu: goto L_8024EEE;
    case 0x8024EF0u: goto L_8024EF0;
    case 0x8024EF2u: goto L_8024EF2;
    case 0x8024EF4u: goto L_8024EF4;
    case 0x8024EF6u: goto L_8024EF6;
    case 0x8024EF8u: goto L_8024EF8;
    case 0x8024EFAu: goto L_8024EFA;
    case 0x8024EFCu: goto L_8024EFC;
    case 0x8024EFEu: goto L_8024EFE;
    case 0x8024F00u: goto L_8024F00;
    case 0x8024F02u: goto L_8024F02;
    case 0x8024F04u: goto L_8024F04;
    case 0x8024F06u: goto L_8024F06;
    case 0x8024F08u: goto L_8024F08;
    case 0x8024F0Au: goto L_8024F0A;
    case 0x8024F0Cu: goto L_8024F0C;
    case 0x8024F0Eu: goto L_8024F0E;
    case 0x8024F10u: goto L_8024F10;
    case 0x8024F12u: goto L_8024F12;
    case 0x8024F14u: goto L_8024F14;
    case 0x8024F16u: goto L_8024F16;
    case 0x8024F18u: goto L_8024F18;
    case 0x8024F1Au: goto L_8024F1A;
    case 0x8024F1Cu: goto L_8024F1C;
    case 0x8024F1Eu: goto L_8024F1E;
    case 0x8024F20u: goto L_8024F20;
    case 0x8024F22u: goto L_8024F22;
    case 0x8024F24u: goto L_8024F24;
    case 0x8024F26u: goto L_8024F26;
    case 0x8024F28u: goto L_8024F28;
    case 0x8024F2Au: goto L_8024F2A;
    default: goto bad;
    }
L_8024EB0: cyc -= 2; r6 = 0x3001160u;
L_8024EB2: cyc -= 2; r14 = 0x8076EB6u;
L_8024EB4: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8024EB7u; pc = t & ~1u; goto out; }
L_8024EB6: cyc -= 2; r2 = 0x3003F80u;
L_8024EB8: cyc -= 2; r0 = ldr32(r2 + 48);
L_8024EBA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8024EBC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8024EBE: cyc -= 2; r0 |= r1; NZ(r0);
L_8024EC0: cyc -= 2; w32(r2 + 48, r0);
L_8024EC2: cyc -= 2; r0 = rd8(r2 + 10);
L_8024EC4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8024EC6: cyc -= 2; r0 |= r1; NZ(r0);
L_8024EC8: cyc -= 2; w8(r2 + 10, r0);
L_8024ECA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8024ECC: cyc -= 2; w8(r2 + 12, r0);
L_8024ECE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8024ED0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8024ED2: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8024ED4: cyc -= 2; w8(r1 + 0, r0);
L_8024ED6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8024ED8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8024EDA: cyc -= 2; w8(r1 + 0, r0);
L_8024EDC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8024EDE: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8024EE0: cyc -= 2; w8(r0 + 0, r7);
L_8024EE2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8024EE4: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_8024EE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024EE8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8024EEA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8024EEC: cyc -= 2; r14 = 0x806EEF0u;
L_8024EEE: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8024EF1u; pc = t & ~1u; goto out; }
L_8024EF0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8024EF2: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8024EF4: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8024EF6: cyc -= 2; w8(r1 + 0, r0);
L_8024EF8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8024EFA: cyc -= 2; w8(r6 + 20, r0);
L_8024EFC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8024EFE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8024F00: cyc -= 2; r1 = rd8(r2 + 0);
L_8024F02: cyc -= 2; SUBS(r0, r0, 0x3Du);
L_8024F04: cyc -= 2; r0 &= r1; NZ(r0);
L_8024F06: cyc -= 2; w8(r2 + 0, r0);
L_8024F08: cyc -= 2; r0 = rd8(r4 + 15);
L_8024F0A: cyc -= 2; CMP(r0, 0x0u);
L_8024F0C: cyc -= 2; if (!fz) goto L_8024F2A;
L_8024F0E: cyc -= 2; r0 = rd8(r5 + 0);
L_8024F10: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8024F12: cyc -= 2; w8(r5 + 0, r0);
L_8024F14: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8024F16: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8024F18: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8024F1A: cyc -= 2; w8(r1 + 0, r0);
L_8024F1C: cyc -= 2; SUBS(r0, r0, 0xAu);
L_8024F1E: cyc -= 2; r14 = 0x8051F22u;
L_8024F20: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8024F23u; pc = t & ~1u; goto out; }
L_8024F22: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8024F24: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_8024F26: cyc -= 2; r14 = 0x8003F2Au;
L_8024F28: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8024F2Bu; pc = t & ~1u; goto out; }
L_8024F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_853(void)
{
    REGS();
    switch (pc) {
    case 0x8024F34u: goto L_8024F34;
    case 0x8024F36u: goto L_8024F36;
    case 0x8024F38u: goto L_8024F38;
    case 0x8024F3Au: goto L_8024F3A;
    case 0x8024F3Cu: goto L_8024F3C;
    case 0x8024F3Eu: goto L_8024F3E;
    case 0x8024F40u: goto L_8024F40;
    case 0x8024F42u: goto L_8024F42;
    case 0x8024F44u: goto L_8024F44;
    case 0x8024F46u: goto L_8024F46;
    case 0x8024F48u: goto L_8024F48;
    case 0x8024F4Au: goto L_8024F4A;
    case 0x8024F4Cu: goto L_8024F4C;
    case 0x8024F4Eu: goto L_8024F4E;
    case 0x8024F50u: goto L_8024F50;
    case 0x8024F52u: goto L_8024F52;
    case 0x8024F54u: goto L_8024F54;
    case 0x8024F56u: goto L_8024F56;
    case 0x8024F58u: goto L_8024F58;
    case 0x8024F5Au: goto L_8024F5A;
    case 0x8024F5Cu: goto L_8024F5C;
    case 0x8024F5Eu: goto L_8024F5E;
    case 0x8024F60u: goto L_8024F60;
    case 0x8024F62u: goto L_8024F62;
    case 0x8024F64u: goto L_8024F64;
    case 0x8024F66u: goto L_8024F66;
    case 0x8024F68u: goto L_8024F68;
    case 0x8024F6Au: goto L_8024F6A;
    case 0x8024F6Cu: goto L_8024F6C;
    case 0x8024F6Eu: goto L_8024F6E;
    case 0x8024F70u: goto L_8024F70;
    case 0x8024F72u: goto L_8024F72;
    case 0x8024F74u: goto L_8024F74;
    case 0x8024F76u: goto L_8024F76;
    case 0x8024F78u: goto L_8024F78;
    case 0x8024F7Au: goto L_8024F7A;
    case 0x8024F7Cu: goto L_8024F7C;
    case 0x8024F7Eu: goto L_8024F7E;
    case 0x8024F80u: goto L_8024F80;
    case 0x8024F82u: goto L_8024F82;
    case 0x8024F84u: goto L_8024F84;
    case 0x8024F86u: goto L_8024F86;
    case 0x8024F88u: goto L_8024F88;
    case 0x8024F8Au: goto L_8024F8A;
    case 0x8024F8Cu: goto L_8024F8C;
    case 0x8024F8Eu: goto L_8024F8E;
    case 0x8024F90u: goto L_8024F90;
    case 0x8024F92u: goto L_8024F92;
    case 0x8024F94u: goto L_8024F94;
    case 0x8024F96u: goto L_8024F96;
    case 0x8024F98u: goto L_8024F98;
    case 0x8024F9Au: goto L_8024F9A;
    case 0x8024F9Cu: goto L_8024F9C;
    case 0x8024F9Eu: goto L_8024F9E;
    case 0x8024FA0u: goto L_8024FA0;
    case 0x8024FA2u: goto L_8024FA2;
    case 0x8024FA4u: goto L_8024FA4;
    case 0x8024FA6u: goto L_8024FA6;
    case 0x8024FA8u: goto L_8024FA8;
    case 0x8024FAAu: goto L_8024FAA;
    case 0x8024FACu: goto L_8024FAC;
    case 0x8024FAEu: goto L_8024FAE;
    case 0x8024FB0u: goto L_8024FB0;
    case 0x8024FB2u: goto L_8024FB2;
    case 0x8024FB4u: goto L_8024FB4;
    case 0x8024FB6u: goto L_8024FB6;
    case 0x8024FB8u: goto L_8024FB8;
    case 0x8024FBAu: goto L_8024FBA;
    case 0x8024FBCu: goto L_8024FBC;
    default: goto bad;
    }
L_8024F34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8024F36: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8024F38: cyc -= 2; r2 = 0x3003F80u;
L_8024F3A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8024F3C: cyc -= 2; w8(r2 + 10, r4);
L_8024F3E: cyc -= 2; r0 = ldr32(r2 + 48);
L_8024F40: cyc -= 2; r1 = 0xFFFFFEFFu;
L_8024F42: cyc -= 2; r0 &= r1; NZ(r0);
L_8024F44: cyc -= 2; w32(r2 + 48, r0);
L_8024F46: cyc -= 2; r5 = 0x3001160u;
L_8024F48: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8024F4A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024F4C: cyc -= 2; r14 = 0x806EF50u;
L_8024F4E: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x8024F51u; pc = t & ~1u; goto out; }
L_8024F50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8024F52: cyc -= 2; w8(r5 + 12, r0);
L_8024F54: cyc -= 2; r0 = rd8(r5 + 16);
L_8024F56: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8024F58: cyc -= 2; r0 |= r1; NZ(r0);
L_8024F5A: cyc -= 2; w8(r5 + 16, r0);
L_8024F5C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024F5E: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8024F60: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8024F62: cyc -= 2; w8(r1 + 0, r0);
L_8024F64: cyc -= 2; r0 = rd8(r5 + 20);
L_8024F66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8024F68: cyc -= 2; w8(r5 + 21, r0);
L_8024F6A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8024F6C: cyc -= 2; w16(r5 + 36, r4);
L_8024F6E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8024F70: cyc -= 2; ADDS(r0, r0, 0x85u);
L_8024F72: cyc -= 2; r0 = rd8(r0 + 0);
L_8024F74: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8024F76: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8024F78: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8024F7A: cyc -= 2; r1 &= r0; NZ(r1);
L_8024F7C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8024F7E: cyc -= 2; r2 = rd8(r4 + 0);
L_8024F80: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8024F82: cyc -= 2; SUBS(r0, 0u, r0);
L_8024F84: cyc -= 2; r0 &= r2; NZ(r0);
L_8024F86: cyc -= 2; r0 |= r1; NZ(r0);
L_8024F88: cyc -= 2; w8(r4 + 0, r0);
L_8024F8A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8024F8C: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8024F8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8024F90: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8024F92: cyc -= 2; w16(r5 + 54, r0);
L_8024F94: cyc -= 2; w8(r1 + 0, r3);
L_8024F96: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8024F98: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8024F9A: cyc -= 2; r1 = rd8(r2 + 0);
L_8024F9C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8024F9E: cyc -= 2; r0 |= r1; NZ(r0);
L_8024FA0: cyc -= 2; w8(r2 + 0, r0);
L_8024FA2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8024FA4: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8024FA6: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8024FA8: cyc -= 2; w8(r1 + 0, r0);
L_8024FAA: cyc -= 2; SUBS(r1, r1, 0x3u);
L_8024FAC: cyc -= 2; r0 = rd8(r1 + 0);
L_8024FAE: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8024FB0: cyc -= 2; w8(r1 + 0, r0);
L_8024FB2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8024FB4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8024FB6: cyc -= 2; w8(r0 + 0, r3);
L_8024FB8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8024FBA: cyc -= 2; w16(r6 + 36, r0);
L_8024FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_854(void)
{
    REGS();
    switch (pc) {
    case 0x8024FCCu: goto L_8024FCC;
    case 0x8024FCEu: goto L_8024FCE;
    case 0x8024FD0u: goto L_8024FD0;
    case 0x8024FD2u: goto L_8024FD2;
    case 0x8024FD4u: goto L_8024FD4;
    case 0x8024FD6u: goto L_8024FD6;
    case 0x8024FD8u: goto L_8024FD8;
    case 0x8024FDAu: goto L_8024FDA;
    case 0x8024FDCu: goto L_8024FDC;
    case 0x8024FDEu: goto L_8024FDE;
    case 0x8024FE0u: goto L_8024FE0;
    case 0x8024FE2u: goto L_8024FE2;
    case 0x8024FE4u: goto L_8024FE4;
    default: goto bad;
    }
L_8024FCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8024FCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8024FD0: cyc -= 2; r1 = 0x80CB6C4u;
L_8024FD2: cyc -= 2; r14 = 0x8000FD6u;
L_8024FD4: cyc -= 2; { u32 t = r14 + 784; r14 = 0x8024FD7u; pc = t & ~1u; goto out; }
L_8024FD6: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8024FD8: cyc -= 2; SUBS(r3, 0u, r3);
L_8024FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024FDC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8024FDE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8024FE0: cyc -= 2; r14 = 0x8049FE4u;
L_8024FE2: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8024FE5u; pc = t & ~1u; goto out; }
L_8024FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_855(void)
{
    REGS();
    switch (pc) {
    case 0x8024FECu: goto L_8024FEC;
    case 0x8024FEEu: goto L_8024FEE;
    case 0x8024FF0u: goto L_8024FF0;
    case 0x8024FF2u: goto L_8024FF2;
    case 0x8024FF4u: goto L_8024FF4;
    case 0x8024FF6u: goto L_8024FF6;
    case 0x8024FF8u: goto L_8024FF8;
    case 0x8024FFAu: goto L_8024FFA;
    case 0x8024FFCu: goto L_8024FFC;
    default: goto bad;
    }
L_8024FEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8024FEE: cyc -= 2; r2 = 0x80CB6DCu;
L_8024FF0: cyc -= 2; r1 = rd8(r0 + 12);
L_8024FF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8024FF4: cyc -= 2; ADDS(r1, r1, r2);
L_8024FF6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8024FF8: cyc -= 2; r14 = 0x7FFFFFCu;
L_8024FFA: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x8024FFDu; pc = t & ~1u; goto out; }
L_8024FFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_856(void)
{
    REGS();
    switch (pc) {
    case 0x8025004u: goto L_8025004;
    case 0x8025006u: goto L_8025006;
    case 0x8025008u: goto L_8025008;
    case 0x802500Au: goto L_802500A;
    case 0x802500Cu: goto L_802500C;
    case 0x802500Eu: goto L_802500E;
    case 0x8025010u: goto L_8025010;
    case 0x8025012u: goto L_8025012;
    case 0x8025014u: goto L_8025014;
    case 0x8025016u: goto L_8025016;
    case 0x8025018u: goto L_8025018;
    case 0x802501Au: goto L_802501A;
    case 0x802501Cu: goto L_802501C;
    case 0x802501Eu: goto L_802501E;
    case 0x8025020u: goto L_8025020;
    case 0x8025022u: goto L_8025022;
    case 0x8025024u: goto L_8025024;
    case 0x8025026u: goto L_8025026;
    case 0x8025028u: goto L_8025028;
    case 0x802502Au: goto L_802502A;
    case 0x802502Cu: goto L_802502C;
    case 0x802502Eu: goto L_802502E;
    case 0x8025030u: goto L_8025030;
    case 0x8025032u: goto L_8025032;
    case 0x8025034u: goto L_8025034;
    case 0x8025036u: goto L_8025036;
    case 0x8025038u: goto L_8025038;
    case 0x802503Au: goto L_802503A;
    default: goto bad;
    }
L_8025004: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8025006: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025008: cyc -= 2; ADDS(r0, r0, 0x41u);
L_802500A: cyc -= 2; r0 = rd8(r0 + 0);
L_802500C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_802500E: cyc -= 2; r1 &= r0; NZ(r1);
L_8025010: cyc -= 2; CMP(r1, 0x0u);
L_8025012: cyc -= 2; if (fn != fv) { pc = 0x80250A6u; goto out; }
L_8025014: cyc -= 2; CMP(r1, 0x3u);
L_8025016: cyc -= 2; if (fz || fn != fv) { pc = 0x80250F0u; goto out; }
L_8025018: cyc -= 2; CMP(r1, 0x1Bu);
L_802501A: cyc -= 2; if (!fz) { pc = 0x80250A6u; goto out; }
L_802501C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802501E: cyc -= 2; r14 = 0x804A022u;
L_8025020: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8025023u; pc = t & ~1u; goto out; }
L_8025022: cyc -= 2; r1 = 0x80CB710u;
L_8025024: cyc -= 2; r0 = ldr32(r4 + 76);
L_8025026: cyc -= 2; r0 = rd8(r0 + 10);
L_8025028: cyc -= 2; ADDS(r0, r0, r1);
L_802502A: cyc -= 2; r1 = rd8(r0 + 0);
L_802502C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_802502E: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8025030: cyc -= 2; r0 = rd8(r3 + 0);
L_8025032: cyc -= 2; CMP(r1, r0);
L_8025034: cyc -= 2; if (fc) { pc = 0x8025040u; goto out; }
L_8025036: cyc -= 2; SUBS(r0, r0, r1);
L_8025038: cyc -= 2; w8(r3 + 0, r0);
L_802503A: cyc -= 2; { pc = 0x802505Cu; goto out; }
    pc = 0x802503Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_857(void)
{
    REGS();
    switch (pc) {
    case 0x8025040u: goto L_8025040;
    case 0x8025042u: goto L_8025042;
    case 0x8025044u: goto L_8025044;
    case 0x8025046u: goto L_8025046;
    case 0x8025048u: goto L_8025048;
    case 0x802504Au: goto L_802504A;
    case 0x802504Cu: goto L_802504C;
    case 0x802504Eu: goto L_802504E;
    case 0x8025050u: goto L_8025050;
    case 0x8025052u: goto L_8025052;
    case 0x8025054u: goto L_8025054;
    case 0x8025056u: goto L_8025056;
    case 0x8025058u: goto L_8025058;
    case 0x802505Au: goto L_802505A;
    case 0x802505Cu: goto L_802505C;
    case 0x802505Eu: goto L_802505E;
    case 0x8025060u: goto L_8025060;
    case 0x8025062u: goto L_8025062;
    case 0x8025064u: goto L_8025064;
    case 0x8025066u: goto L_8025066;
    case 0x8025068u: goto L_8025068;
    case 0x802506Au: goto L_802506A;
    case 0x802506Cu: goto L_802506C;
    case 0x802506Eu: goto L_802506E;
    case 0x8025070u: goto L_8025070;
    case 0x8025072u: goto L_8025072;
    case 0x8025074u: goto L_8025074;
    case 0x8025076u: goto L_8025076;
    case 0x8025078u: goto L_8025078;
    case 0x802507Au: goto L_802507A;
    case 0x802507Cu: goto L_802507C;
    case 0x802507Eu: goto L_802507E;
    case 0x8025080u: goto L_8025080;
    case 0x8025082u: goto L_8025082;
    case 0x8025084u: goto L_8025084;
    case 0x8025086u: goto L_8025086;
    case 0x8025088u: goto L_8025088;
    case 0x802508Au: goto L_802508A;
    case 0x802508Cu: goto L_802508C;
    case 0x802508Eu: goto L_802508E;
    case 0x8025090u: goto L_8025090;
    case 0x8025092u: goto L_8025092;
    case 0x8025094u: goto L_8025094;
    case 0x8025096u: goto L_8025096;
    case 0x8025098u: goto L_8025098;
    case 0x802509Au: goto L_802509A;
    case 0x802509Cu: goto L_802509C;
    case 0x802509Eu: goto L_802509E;
    case 0x80250A0u: goto L_80250A0;
    case 0x80250A2u: goto L_80250A2;
    case 0x80250A4u: goto L_80250A4;
    case 0x80250A6u: goto L_80250A6;
    case 0x80250A8u: goto L_80250A8;
    case 0x80250AAu: goto L_80250AA;
    case 0x80250ACu: goto L_80250AC;
    case 0x80250AEu: goto L_80250AE;
    case 0x80250B0u: goto L_80250B0;
    case 0x80250B2u: goto L_80250B2;
    case 0x80250B4u: goto L_80250B4;
    case 0x80250B6u: goto L_80250B6;
    case 0x80250B8u: goto L_80250B8;
    case 0x80250BAu: goto L_80250BA;
    case 0x80250BCu: goto L_80250BC;
    case 0x80250BEu: goto L_80250BE;
    case 0x80250C0u: goto L_80250C0;
    case 0x80250C2u: goto L_80250C2;
    case 0x80250C4u: goto L_80250C4;
    case 0x80250C6u: goto L_80250C6;
    case 0x80250C8u: goto L_80250C8;
    case 0x80250CAu: goto L_80250CA;
    case 0x80250CCu: goto L_80250CC;
    case 0x80250CEu: goto L_80250CE;
    case 0x80250D0u: goto L_80250D0;
    case 0x80250D2u: goto L_80250D2;
    case 0x80250D4u: goto L_80250D4;
    case 0x80250D6u: goto L_80250D6;
    case 0x80250D8u: goto L_80250D8;
    case 0x80250DAu: goto L_80250DA;
    case 0x80250DCu: goto L_80250DC;
    case 0x80250DEu: goto L_80250DE;
    case 0x80250E0u: goto L_80250E0;
    case 0x80250E2u: goto L_80250E2;
    case 0x80250E4u: goto L_80250E4;
    case 0x80250E6u: goto L_80250E6;
    case 0x80250E8u: goto L_80250E8;
    case 0x80250EAu: goto L_80250EA;
    case 0x80250ECu: goto L_80250EC;
    case 0x80250EEu: goto L_80250EE;
    case 0x80250F0u: goto L_80250F0;
    case 0x80250F2u: goto L_80250F2;
    case 0x80250F4u: goto L_80250F4;
    case 0x80250F6u: goto L_80250F6;
    case 0x80250F8u: goto L_80250F8;
    default: goto bad;
    }
L_8025040: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025042: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8025044: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025046: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_8025048: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802504A: cyc -= 2; w16(r1 + 0, r0);
L_802504C: cyc -= 2; SUBS(r1, r1, 0x45u);
L_802504E: cyc -= 2; r0 = 0x83u; NZ(r0);
L_8025050: cyc -= 2; w8(r1 + 0, r0);
L_8025052: cyc -= 2; w8(r3 + 0, r2);
L_8025054: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025056: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_8025058: cyc -= 2; r14 = 0x801D05Cu;
L_802505A: cyc -= 2; { u32 t = r14 + 656; r14 = 0x802505Du; pc = t & ~1u; goto out; }
L_802505C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802505E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8025060: cyc -= 2; w8(r4 + 12, r0);
L_8025062: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8025064: cyc -= 2; w8(r4 + 14, r0);
L_8025066: cyc -= 2; r0 = ldr32(r4 + 32);
L_8025068: cyc -= 2; CMP(r0, 0x0u);
L_802506A: cyc -= 2; if (fz || fn != fv) goto L_802506E;
L_802506C: cyc -= 2; w32(r4 + 32, r2);
L_802506E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025070: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8025072: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8025074: cyc -= 2; w8(r1 + 0, r0);
L_8025076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025078: cyc -= 2; ADDS(r0, r0, 0x42u);
L_802507A: cyc -= 2; w8(r0 + 0, r2);
L_802507C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_802507E: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8025080: cyc -= 2; r0 = rd8(r5 + 0);
L_8025082: cyc -= 2; CMP(r0, 0x0u);
L_8025084: cyc -= 2; if (!fz) goto L_80250F0;
L_8025086: cyc -= 2; r0 = ldr32(r4 + 76);
L_8025088: cyc -= 2; r0 = rd8(r0 + 21);
L_802508A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802508C: cyc -= 2; w8(r4 + 20, r0);
L_802508E: cyc -= 2; r1 = rd8(r4 + 20);
L_8025090: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8025092: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025094: cyc -= 2; r14 = 0x8004098u;
L_8025096: cyc -= 2; { u32 t = r14 + 608; r14 = 0x8025099u; pc = t & ~1u; goto out; }
L_8025098: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802509A: cyc -= 2; ADDS(r1, r1, 0x59u);
L_802509C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_802509E: cyc -= 2; w8(r1 + 0, r0);
L_80250A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80250A2: cyc -= 2; w8(r5 + 0, r0);
L_80250A4: cyc -= 2; goto L_80250F0;
L_80250A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80250A8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80250AA: cyc -= 2; r0 = rd8(r0 + 0);
L_80250AC: cyc -= 2; CMP(r0, 0x82u);
L_80250AE: cyc -= 2; if (!fz) goto L_80250F0;
L_80250B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80250B2: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80250B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80250B6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80250B8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80250BA: cyc -= 2; CMP(r0, 0x0u);
L_80250BC: cyc -= 2; if (fn == fv) goto L_80250F0;
L_80250BE: cyc -= 2; r0 = 0x21u; NZ(r0);
L_80250C0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80250C2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80250C4: cyc -= 2; r14 = 0x80A20C8u;
L_80250C6: cyc -= 2; { u32 t = r14 + 180; r14 = 0x80250C9u; pc = t & ~1u; goto out; }
L_80250C8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80250CA: cyc -= 2; CMP(r2, 0x0u);
L_80250CC: cyc -= 2; if (fz) goto L_80250E8;
L_80250CE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80250D0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80250D2: cyc -= 2; r0 = rd8(r3 + 0);
L_80250D4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80250D6: cyc -= 2; SUBS(r1, 0u, r1);
L_80250D8: cyc -= 2; r1 &= r0; NZ(r1);
L_80250DA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80250DC: cyc -= 2; r1 |= r0; NZ(r1);
L_80250DE: cyc -= 2; w8(r3 + 0, r1);
L_80250E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80250E2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80250E4: cyc -= 2; r14 = 0x806F0E8u;
L_80250E6: cyc -= 2; { u32 t = r14 + 892; r14 = 0x80250E9u; pc = t & ~1u; goto out; }
L_80250E8: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_80250EA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80250EC: cyc -= 2; r14 = 0x80040F0u;
L_80250EE: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x80250F1u; pc = t & ~1u; goto out; }
L_80250F0: cyc -= 2; r1 = 0x80CB6C4u;
L_80250F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80250F4: cyc -= 2; r14 = 0x804A0F8u;
L_80250F6: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80250F9u; pc = t & ~1u; goto out; }
L_80250F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80250FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_858(void)
{
    REGS();
    switch (pc) {
    case 0x8025100u: goto L_8025100;
    case 0x8025102u: goto L_8025102;
    case 0x8025104u: goto L_8025104;
    case 0x8025106u: goto L_8025106;
    case 0x8025108u: goto L_8025108;
    case 0x802510Au: goto L_802510A;
    case 0x802510Cu: goto L_802510C;
    case 0x802510Eu: goto L_802510E;
    case 0x8025110u: goto L_8025110;
    case 0x8025112u: goto L_8025112;
    case 0x8025114u: goto L_8025114;
    case 0x8025116u: goto L_8025116;
    case 0x8025118u: goto L_8025118;
    case 0x802511Au: goto L_802511A;
    case 0x802511Cu: goto L_802511C;
    case 0x802511Eu: goto L_802511E;
    case 0x8025120u: goto L_8025120;
    case 0x8025122u: goto L_8025122;
    case 0x8025124u: goto L_8025124;
    case 0x8025126u: goto L_8025126;
    case 0x8025128u: goto L_8025128;
    case 0x802512Au: goto L_802512A;
    case 0x802512Cu: goto L_802512C;
    default: goto bad;
    }
L_8025100: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025102: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025104: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8025106: cyc -= 2; r1 = rd8(r0 + 0);
L_8025108: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802510A: cyc -= 2; r0 &= r1; NZ(r0);
L_802510C: cyc -= 2; CMP(r0, 0x0u);
L_802510E: cyc -= 2; if (fz) goto L_8025126;
L_8025110: cyc -= 2; r0 = rd8(r4 + 14);
L_8025112: cyc -= 2; CMP(r0, 0x1u);
L_8025114: cyc -= 2; if (!fz) goto L_8025126;
L_8025116: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025118: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802511A: cyc -= 2; r0 = rd8(r0 + 0);
L_802511C: cyc -= 2; CMP(r0, 0x0u);
L_802511E: cyc -= 2; if (fz) goto L_8025126;
L_8025120: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025122: cyc -= 2; r14 = 0x8025126u;
L_8025124: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8025127u; pc = t & ~1u; goto out; }
L_8025126: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025128: cyc -= 2; r14 = 0x804A12Cu;
L_802512A: cyc -= 2; { u32 t = r14 + 964; r14 = 0x802512Du; pc = t & ~1u; goto out; }
L_802512C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802512Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_859(void)
{
    REGS();
    switch (pc) {
    case 0x8025130u: goto L_8025130;
    case 0x8025132u: goto L_8025132;
    case 0x8025134u: goto L_8025134;
    case 0x8025136u: goto L_8025136;
    case 0x8025138u: goto L_8025138;
    case 0x802513Au: goto L_802513A;
    case 0x802513Cu: goto L_802513C;
    case 0x802513Eu: goto L_802513E;
    case 0x8025140u: goto L_8025140;
    case 0x8025142u: goto L_8025142;
    case 0x8025144u: goto L_8025144;
    case 0x8025146u: goto L_8025146;
    case 0x8025148u: goto L_8025148;
    case 0x802514Au: goto L_802514A;
    case 0x802514Cu: goto L_802514C;
    case 0x802514Eu: goto L_802514E;
    case 0x8025150u: goto L_8025150;
    case 0x8025152u: goto L_8025152;
    case 0x8025154u: goto L_8025154;
    case 0x8025156u: goto L_8025156;
    default: goto bad;
    }
L_8025130: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025132: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025134: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8025136: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8025138: cyc -= 2; r14 = 0x800313Cu;
L_802513A: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x802513Du; pc = t & ~1u; goto out; }
L_802513C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802513E: cyc -= 2; r14 = 0x806E142u;
L_8025140: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x8025143u; pc = t & ~1u; goto out; }
L_8025142: cyc -= 2; CMP(r0, 0x0u);
L_8025144: cyc -= 2; if (fz) { pc = 0x802515Cu; goto out; }
L_8025146: cyc -= 2; r0 = 0x80CB714u;
L_8025148: cyc -= 2; r1 = rd8(r4 + 13);
L_802514A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802514C: cyc -= 2; ADDS(r1, r1, r0);
L_802514E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8025150: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025152: cyc -= 2; r14 = 0x8000156u;
L_8025154: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x8025157u; pc = t & ~1u; goto out; }
L_8025156: cyc -= 2; { pc = 0x8025162u; goto out; }
    pc = 0x8025158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_860(void)
{
    REGS();
    switch (pc) {
    case 0x802515Cu: goto L_802515C;
    case 0x802515Eu: goto L_802515E;
    case 0x8025160u: goto L_8025160;
    case 0x8025162u: goto L_8025162;
    case 0x8025164u: goto L_8025164;
    case 0x8025166u: goto L_8025166;
    case 0x8025168u: goto L_8025168;
    case 0x802516Au: goto L_802516A;
    case 0x802516Cu: goto L_802516C;
    case 0x802516Eu: goto L_802516E;
    case 0x8025170u: goto L_8025170;
    case 0x8025172u: goto L_8025172;
    case 0x8025174u: goto L_8025174;
    case 0x8025176u: goto L_8025176;
    case 0x8025178u: goto L_8025178;
    case 0x802517Au: goto L_802517A;
    case 0x802517Cu: goto L_802517C;
    case 0x802517Eu: goto L_802517E;
    case 0x8025180u: goto L_8025180;
    case 0x8025182u: goto L_8025182;
    case 0x8025184u: goto L_8025184;
    case 0x8025186u: goto L_8025186;
    case 0x8025188u: goto L_8025188;
    case 0x802518Au: goto L_802518A;
    case 0x802518Cu: goto L_802518C;
    case 0x802518Eu: goto L_802518E;
    default: goto bad;
    }
L_802515C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802515E: cyc -= 2; r14 = 0x8025162u;
L_8025160: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x8025163u; pc = t & ~1u; goto out; }
L_8025162: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8025164: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025166: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025168: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802516A: cyc -= 2; w8(r4 + 13, r0);
L_802516C: cyc -= 2; r14 = 0x8000170u;
L_802516E: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8025171u; pc = t & ~1u; goto out; }
L_8025170: cyc -= 2; w8(r4 + 14, r0);
L_8025172: cyc -= 2; r0 = ldr32(r4 + 76);
L_8025174: cyc -= 2; r0 = rd8(r0 + 21);
L_8025176: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8025178: cyc -= 2; r0 ^= r1; NZ(r0);
L_802517A: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_802517C: cyc -= 2; w8(r4 + 20, r0);
L_802517E: cyc -= 2; r1 = rd8(r4 + 20);
L_8025180: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8025182: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025184: cyc -= 2; r14 = 0x8004188u;
L_8025186: cyc -= 2; { u32 t = r14 + 368; r14 = 0x8025189u; pc = t & ~1u; goto out; }
L_8025188: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802518A: cyc -= 2; r14 = 0x804A18Eu;
L_802518C: cyc -= 2; { u32 t = r14 + 1450; r14 = 0x802518Fu; pc = t & ~1u; goto out; }
L_802518E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_861(void)
{
    REGS();
    switch (pc) {
    case 0x8025190u: goto L_8025190;
    case 0x8025192u: goto L_8025192;
    case 0x8025194u: goto L_8025194;
    case 0x8025196u: goto L_8025196;
    case 0x8025198u: goto L_8025198;
    case 0x802519Au: goto L_802519A;
    case 0x802519Cu: goto L_802519C;
    case 0x802519Eu: goto L_802519E;
    case 0x80251A0u: goto L_80251A0;
    case 0x80251A2u: goto L_80251A2;
    case 0x80251A4u: goto L_80251A4;
    case 0x80251A6u: goto L_80251A6;
    case 0x80251A8u: goto L_80251A8;
    case 0x80251AAu: goto L_80251AA;
    case 0x80251ACu: goto L_80251AC;
    case 0x80251AEu: goto L_80251AE;
    case 0x80251B0u: goto L_80251B0;
    case 0x80251B2u: goto L_80251B2;
    case 0x80251B4u: goto L_80251B4;
    case 0x80251B6u: goto L_80251B6;
    case 0x80251B8u: goto L_80251B8;
    case 0x80251BAu: goto L_80251BA;
    case 0x80251BCu: goto L_80251BC;
    case 0x80251BEu: goto L_80251BE;
    case 0x80251C0u: goto L_80251C0;
    case 0x80251C2u: goto L_80251C2;
    case 0x80251C4u: goto L_80251C4;
    case 0x80251C6u: goto L_80251C6;
    case 0x80251C8u: goto L_80251C8;
    case 0x80251CAu: goto L_80251CA;
    case 0x80251CCu: goto L_80251CC;
    case 0x80251CEu: goto L_80251CE;
    case 0x80251D0u: goto L_80251D0;
    case 0x80251D2u: goto L_80251D2;
    case 0x80251D4u: goto L_80251D4;
    case 0x80251D6u: goto L_80251D6;
    case 0x80251D8u: goto L_80251D8;
    case 0x80251DAu: goto L_80251DA;
    case 0x80251DCu: goto L_80251DC;
    case 0x80251DEu: goto L_80251DE;
    default: goto bad;
    }
L_8025190: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025192: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025194: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8025196: cyc -= 2; ADDS(r3, r3, 0x82u);
L_8025198: cyc -= 2; r0 = rd8(r3 + 0);
L_802519A: cyc -= 2; CMP(r0, 0x3u);
L_802519C: cyc -= 2; if (!fc || fz) goto L_80251BC;
L_802519E: cyc -= 2; SUBS(r0, r0, 0x3u);
L_80251A0: cyc -= 2; w8(r3 + 0, r0);
L_80251A2: cyc -= 2; r0 = rd8(r4 + 14);
L_80251A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80251A6: cyc -= 2; w8(r4 + 14, r0);
L_80251A8: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80251AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80251AC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80251AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80251B0: cyc -= 2; CMP(r0, 0x0u);
L_80251B2: cyc -= 2; if (!fz) goto L_80251D8;
L_80251B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80251B6: cyc -= 2; r14 = 0x80251BAu;
L_80251B8: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x80251BBu; pc = t & ~1u; goto out; }
L_80251BA: cyc -= 2; goto L_80251D8;
L_80251BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80251BE: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80251C0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80251C2: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_80251C4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80251C6: cyc -= 2; w16(r1 + 0, r0);
L_80251C8: cyc -= 2; SUBS(r1, r1, 0x45u);
L_80251CA: cyc -= 2; r0 = 0x83u; NZ(r0);
L_80251CC: cyc -= 2; w8(r1 + 0, r0);
L_80251CE: cyc -= 2; w8(r3 + 0, r2);
L_80251D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80251D2: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_80251D4: cyc -= 2; r14 = 0x801D1D8u;
L_80251D6: cyc -= 2; { u32 t = r14 + 276; r14 = 0x80251D9u; pc = t & ~1u; goto out; }
L_80251D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80251DA: cyc -= 2; r14 = 0x80041DEu;
L_80251DC: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80251DFu; pc = t & ~1u; goto out; }
L_80251DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80251E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_862(void)
{
    REGS();
    switch (pc) {
    case 0x80251E0u: goto L_80251E0;
    case 0x80251E2u: goto L_80251E2;
    case 0x80251E4u: goto L_80251E4;
    case 0x80251E6u: goto L_80251E6;
    case 0x80251E8u: goto L_80251E8;
    case 0x80251EAu: goto L_80251EA;
    case 0x80251ECu: goto L_80251EC;
    case 0x80251EEu: goto L_80251EE;
    case 0x80251F0u: goto L_80251F0;
    case 0x80251F2u: goto L_80251F2;
    case 0x80251F4u: goto L_80251F4;
    case 0x80251F6u: goto L_80251F6;
    case 0x80251F8u: goto L_80251F8;
    case 0x80251FAu: goto L_80251FA;
    case 0x80251FCu: goto L_80251FC;
    case 0x80251FEu: goto L_80251FE;
    case 0x8025200u: goto L_8025200;
    case 0x8025202u: goto L_8025202;
    case 0x8025204u: goto L_8025204;
    case 0x8025206u: goto L_8025206;
    case 0x8025208u: goto L_8025208;
    case 0x802520Au: goto L_802520A;
    case 0x802520Cu: goto L_802520C;
    case 0x802520Eu: goto L_802520E;
    case 0x8025210u: goto L_8025210;
    default: goto bad;
    }
L_80251E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80251E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80251E4: cyc -= 2; r14 = 0x804A1E8u;
L_80251E6: cyc -= 2; { u32 t = r14 + 596; r14 = 0x80251E9u; pc = t & ~1u; goto out; }
L_80251E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80251EA: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80251EC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80251EE: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80251F0: cyc -= 2; w8(r1 + 0, r0);
L_80251F2: cyc -= 2; r14 = 0x80001F6u;
L_80251F4: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80251F7u; pc = t & ~1u; goto out; }
L_80251F6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80251F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80251FA: cyc -= 2; w8(r4 + 21, r0);
L_80251FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80251FE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8025200: cyc -= 2; w8(r0 + 0, r5);
L_8025202: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025204: cyc -= 2; r14 = 0x8025208u;
L_8025206: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8025209u; pc = t & ~1u; goto out; }
L_8025208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802520A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802520C: cyc -= 2; r14 = 0x8004210u;
L_802520E: cyc -= 2; { u32 t = r14 + 232; r14 = 0x8025211u; pc = t & ~1u; goto out; }
L_8025210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_863(void)
{
    REGS();
    switch (pc) {
    case 0x8025214u: goto L_8025214;
    case 0x8025216u: goto L_8025216;
    case 0x8025218u: goto L_8025218;
    case 0x802521Au: goto L_802521A;
    case 0x802521Cu: goto L_802521C;
    case 0x802521Eu: goto L_802521E;
    case 0x8025220u: goto L_8025220;
    case 0x8025222u: goto L_8025222;
    case 0x8025224u: goto L_8025224;
    case 0x8025226u: goto L_8025226;
    case 0x8025228u: goto L_8025228;
    case 0x802522Au: goto L_802522A;
    case 0x802522Cu: goto L_802522C;
    case 0x802522Eu: goto L_802522E;
    case 0x8025230u: goto L_8025230;
    case 0x8025232u: goto L_8025232;
    case 0x8025234u: goto L_8025234;
    case 0x8025236u: goto L_8025236;
    case 0x8025238u: goto L_8025238;
    case 0x802523Au: goto L_802523A;
    case 0x802523Cu: goto L_802523C;
    case 0x802523Eu: goto L_802523E;
    case 0x8025240u: goto L_8025240;
    case 0x8025242u: goto L_8025242;
    case 0x8025244u: goto L_8025244;
    case 0x8025246u: goto L_8025246;
    case 0x8025248u: goto L_8025248;
    case 0x802524Au: goto L_802524A;
    case 0x802524Cu: goto L_802524C;
    case 0x802524Eu: goto L_802524E;
    case 0x8025250u: goto L_8025250;
    case 0x8025252u: goto L_8025252;
    case 0x8025254u: goto L_8025254;
    case 0x8025256u: goto L_8025256;
    case 0x8025258u: goto L_8025258;
    case 0x802525Au: goto L_802525A;
    case 0x802525Cu: goto L_802525C;
    case 0x802525Eu: goto L_802525E;
    case 0x8025260u: goto L_8025260;
    case 0x8025262u: goto L_8025262;
    case 0x8025264u: goto L_8025264;
    case 0x8025266u: goto L_8025266;
    case 0x8025268u: goto L_8025268;
    case 0x802526Au: goto L_802526A;
    case 0x802526Cu: goto L_802526C;
    case 0x802526Eu: goto L_802526E;
    case 0x8025270u: goto L_8025270;
    case 0x8025272u: goto L_8025272;
    case 0x8025274u: goto L_8025274;
    case 0x8025276u: goto L_8025276;
    case 0x8025278u: goto L_8025278;
    case 0x802527Au: goto L_802527A;
    case 0x802527Cu: goto L_802527C;
    case 0x802527Eu: goto L_802527E;
    case 0x8025280u: goto L_8025280;
    case 0x8025282u: goto L_8025282;
    case 0x8025284u: goto L_8025284;
    case 0x8025286u: goto L_8025286;
    case 0x8025288u: goto L_8025288;
    case 0x802528Au: goto L_802528A;
    case 0x802528Cu: goto L_802528C;
    case 0x802528Eu: goto L_802528E;
    case 0x8025290u: goto L_8025290;
    case 0x8025292u: goto L_8025292;
    case 0x8025294u: goto L_8025294;
    case 0x8025296u: goto L_8025296;
    case 0x8025298u: goto L_8025298;
    case 0x802529Au: goto L_802529A;
    case 0x802529Cu: goto L_802529C;
    case 0x802529Eu: goto L_802529E;
    case 0x80252A0u: goto L_80252A0;
    case 0x80252A2u: goto L_80252A2;
    case 0x80252A4u: goto L_80252A4;
    case 0x80252A6u: goto L_80252A6;
    case 0x80252A8u: goto L_80252A8;
    case 0x80252AAu: goto L_80252AA;
    case 0x80252ACu: goto L_80252AC;
    case 0x80252AEu: goto L_80252AE;
    case 0x80252B0u: goto L_80252B0;
    case 0x80252B2u: goto L_80252B2;
    case 0x80252B4u: goto L_80252B4;
    case 0x80252B6u: goto L_80252B6;
    default: goto bad;
    }
L_8025214: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8025216: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025218: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802521A: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802521C: cyc -= 2; r0 = rd8(r1 + 0);
L_802521E: cyc -= 2; CMP(r0, 0x0u);
L_8025220: cyc -= 2; if (fz) goto L_8025226;
L_8025222: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8025224: cyc -= 2; w8(r1 + 0, r0);
L_8025226: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025228: cyc -= 2; r14 = 0x802522Cu;
L_802522A: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x802522Du; pc = t & ~1u; goto out; }
L_802522C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802522E: cyc -= 2; r14 = 0x8004232u;
L_8025230: cyc -= 2; { u32 t = r14 + 218; r14 = 0x8025233u; pc = t & ~1u; goto out; }
L_8025232: cyc -= 2; r0 = rd8(r4 + 14);
L_8025234: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8025236: cyc -= 2; w8(r4 + 14, r0);
L_8025238: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_802523A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802523C: cyc -= 2; CMP(r0, 0x0u);
L_802523E: cyc -= 2; if (!fz) goto L_8025254;
L_8025240: cyc -= 2; r14 = 0x8000244u;
L_8025242: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x8025245u; pc = t & ~1u; goto out; }
L_8025244: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8025246: cyc -= 2; r0 &= r1; NZ(r0);
L_8025248: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802524A: cyc -= 2; w8(r4 + 14, r0);
L_802524C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802524E: cyc -= 2; r14 = 0x8025252u;
L_8025250: cyc -= 2; { u32 t = r14 + 2546; r14 = 0x8025253u; pc = t & ~1u; goto out; }
L_8025252: cyc -= 2; w8(r4 + 21, r0);
L_8025254: cyc -= 2; r0 = ldr16(r4 + 42);
L_8025256: cyc -= 2; CMP(r0, 0x0u);
L_8025258: cyc -= 2; if (fz) goto L_8025270;
L_802525A: cyc -= 2; r0 = rd8(r4 + 15);
L_802525C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802525E: cyc -= 2; w8(r4 + 15, r0);
L_8025260: cyc -= 2; r0 &= r5; NZ(r0);
L_8025262: cyc -= 2; CMP(r0, 0x0u);
L_8025264: cyc -= 2; if (!fz) goto L_8025274;
L_8025266: cyc -= 2; r1 = ldr16(r4 + 42);
L_8025268: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802526A: cyc -= 2; r14 = 0x800326Eu;
L_802526C: cyc -= 2; { u32 t = r14 + 4008; r14 = 0x802526Fu; pc = t & ~1u; goto out; }
L_802526E: cyc -= 2; goto L_8025274;
L_8025270: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8025272: cyc -= 2; w8(r4 + 15, r0);
L_8025274: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025276: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8025278: cyc -= 2; r0 = ldr16(r1 + 0);
L_802527A: cyc -= 2; CMP(r0, 0x0u);
L_802527C: cyc -= 2; if (!fz) { pc = 0x80252BCu; goto out; }
L_802527E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025280: cyc -= 2; r14 = 0x8025284u;
L_8025282: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8025285u; pc = t & ~1u; goto out; }
L_8025284: cyc -= 2; CMP(r0, 0x0u);
L_8025286: cyc -= 2; if (fz) { pc = 0x80252C0u; goto out; }
L_8025288: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802528A: cyc -= 2; w8(r4 + 12, r0);
L_802528C: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_802528E: cyc -= 2; w8(r4 + 14, r0);
L_8025290: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8025292: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8025294: cyc -= 2; r2 = 0x3000BF0u;
L_8025296: cyc -= 2; r0 = ldr16(r2 + 6);
L_8025298: cyc -= 2; SUBS(r1, r1, r0);
L_802529A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_802529C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_802529E: cyc -= 2; r1 &= r3; NZ(r1);
L_80252A0: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80252A2: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80252A4: cyc -= 2; r2 = ldr16(r2 + 8);
L_80252A6: cyc -= 2; SUBS(r0, r0, r2);
L_80252A8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80252AA: cyc -= 2; r0 &= r3; NZ(r0);
L_80252AC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80252AE: cyc -= 2; r1 |= r0; NZ(r1);
L_80252B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80252B2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80252B4: cyc -= 2; w16(r0 + 0, r1);
L_80252B6: cyc -= 2; { pc = 0x80252C0u; goto out; }
    pc = 0x80252B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_864(void)
{
    REGS();
    switch (pc) {
    case 0x80252BCu: goto L_80252BC;
    case 0x80252BEu: goto L_80252BE;
    case 0x80252C0u: goto L_80252C0;
    default: goto bad;
    }
L_80252BC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80252BE: cyc -= 2; w16(r1 + 0, r0);
L_80252C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80252C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_865(void)
{
    REGS();
    switch (pc) {
    case 0x80252C4u: goto L_80252C4;
    case 0x80252C6u: goto L_80252C6;
    case 0x80252C8u: goto L_80252C8;
    case 0x80252CAu: goto L_80252CA;
    case 0x80252CCu: goto L_80252CC;
    case 0x80252CEu: goto L_80252CE;
    case 0x80252D0u: goto L_80252D0;
    case 0x80252D2u: goto L_80252D2;
    case 0x80252D4u: goto L_80252D4;
    case 0x80252D6u: goto L_80252D6;
    case 0x80252D8u: goto L_80252D8;
    case 0x80252DAu: goto L_80252DA;
    case 0x80252DCu: goto L_80252DC;
    case 0x80252DEu: goto L_80252DE;
    case 0x80252E0u: goto L_80252E0;
    case 0x80252E2u: goto L_80252E2;
    case 0x80252E4u: goto L_80252E4;
    case 0x80252E6u: goto L_80252E6;
    case 0x80252E8u: goto L_80252E8;
    case 0x80252EAu: goto L_80252EA;
    case 0x80252ECu: goto L_80252EC;
    case 0x80252EEu: goto L_80252EE;
    case 0x80252F0u: goto L_80252F0;
    case 0x80252F2u: goto L_80252F2;
    case 0x80252F4u: goto L_80252F4;
    case 0x80252F6u: goto L_80252F6;
    case 0x80252F8u: goto L_80252F8;
    case 0x80252FAu: goto L_80252FA;
    case 0x80252FCu: goto L_80252FC;
    case 0x80252FEu: goto L_80252FE;
    case 0x8025300u: goto L_8025300;
    case 0x8025302u: goto L_8025302;
    case 0x8025304u: goto L_8025304;
    case 0x8025306u: goto L_8025306;
    case 0x8025308u: goto L_8025308;
    case 0x802530Au: goto L_802530A;
    case 0x802530Cu: goto L_802530C;
    case 0x802530Eu: goto L_802530E;
    case 0x8025310u: goto L_8025310;
    case 0x8025312u: goto L_8025312;
    case 0x8025314u: goto L_8025314;
    case 0x8025316u: goto L_8025316;
    case 0x8025318u: goto L_8025318;
    case 0x802531Au: goto L_802531A;
    case 0x802531Cu: goto L_802531C;
    case 0x802531Eu: goto L_802531E;
    case 0x8025320u: goto L_8025320;
    case 0x8025322u: goto L_8025322;
    case 0x8025324u: goto L_8025324;
    case 0x8025326u: goto L_8025326;
    case 0x8025328u: goto L_8025328;
    case 0x802532Au: goto L_802532A;
    default: goto bad;
    }
L_80252C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80252C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80252C8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80252CA: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80252CC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80252CE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80252D0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80252D2: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_80252D4: cyc -= 2; r2 = ldr16(r2 + 0);
L_80252D6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80252D8: cyc -= 2; ADDS(r3, r3, 0x7Eu);
L_80252DA: cyc -= 2; r3 = ldr16(r3 + 0);
L_80252DC: cyc -= 2; r14 = 0x80042E0u;
L_80252DE: cyc -= 2; { u32 t = r14 + 908; r14 = 0x80252E1u; pc = t & ~1u; goto out; }
L_80252E0: cyc -= 2; w8(r4 + 21, r0);
L_80252E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80252E4: cyc -= 2; r14 = 0x80252E8u;
L_80252E6: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80252E9u; pc = t & ~1u; goto out; }
L_80252E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80252EA: cyc -= 2; r14 = 0x80042EEu;
L_80252EC: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80252EFu; pc = t & ~1u; goto out; }
L_80252EE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80252F0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80252F2: cyc -= 2; r3 = 0x3000BF0u;
L_80252F4: cyc -= 2; r1 = ldr16(r3 + 6);
L_80252F6: cyc -= 2; SUBS(r0, r0, r1);
L_80252F8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_80252FA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80252FC: cyc -= 2; r5 &= r2; NZ(r5);
L_80252FE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8025300: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8025302: cyc -= 2; r1 = ldr16(r3 + 8);
L_8025304: cyc -= 2; SUBS(r0, r0, r1);
L_8025306: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8025308: cyc -= 2; r0 &= r2; NZ(r0);
L_802530A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_802530C: cyc -= 2; r5 |= r0; NZ(r5);
L_802530E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025310: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8025312: cyc -= 2; r2 = ldr16(r0 + 0);
L_8025314: cyc -= 2; CMP(r5, r2);
L_8025316: cyc -= 2; if (!fz) { pc = 0x8025330u; goto out; }
L_8025318: cyc -= 2; r0 = rd8(r4 + 14);
L_802531A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802531C: cyc -= 2; w8(r4 + 14, r0);
L_802531E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8025320: cyc -= 2; CMP(r0, 0x0u);
L_8025322: cyc -= 2; if (!fz) { pc = 0x8025336u; goto out; }
L_8025324: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025326: cyc -= 2; r14 = 0x802532Au;
L_8025328: cyc -= 2; { u32 t = r14 + 878; r14 = 0x802532Bu; pc = t & ~1u; goto out; }
L_802532A: cyc -= 2; { pc = 0x8025336u; goto out; }
    pc = 0x802532Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_866(void)
{
    REGS();
    switch (pc) {
    case 0x8025330u: goto L_8025330;
    case 0x8025332u: goto L_8025332;
    case 0x8025334u: goto L_8025334;
    case 0x8025336u: goto L_8025336;
    case 0x8025338u: goto L_8025338;
    case 0x802533Au: goto L_802533A;
    case 0x802533Cu: goto L_802533C;
    case 0x802533Eu: goto L_802533E;
    case 0x8025340u: goto L_8025340;
    case 0x8025342u: goto L_8025342;
    case 0x8025344u: goto L_8025344;
    case 0x8025346u: goto L_8025346;
    case 0x8025348u: goto L_8025348;
    case 0x802534Au: goto L_802534A;
    case 0x802534Cu: goto L_802534C;
    case 0x802534Eu: goto L_802534E;
    case 0x8025350u: goto L_8025350;
    case 0x8025352u: goto L_8025352;
    case 0x8025354u: goto L_8025354;
    case 0x8025356u: goto L_8025356;
    case 0x8025358u: goto L_8025358;
    case 0x802535Au: goto L_802535A;
    case 0x802535Cu: goto L_802535C;
    case 0x802535Eu: goto L_802535E;
    case 0x8025360u: goto L_8025360;
    case 0x8025362u: goto L_8025362;
    case 0x8025364u: goto L_8025364;
    case 0x8025366u: goto L_8025366;
    case 0x8025368u: goto L_8025368;
    case 0x802536Au: goto L_802536A;
    case 0x802536Cu: goto L_802536C;
    default: goto bad;
    }
L_8025330: cyc -= 2; w16(r0 + 0, r5);
L_8025332: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8025334: cyc -= 2; w8(r4 + 14, r0);
L_8025336: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8025338: cyc -= 2; r1 = ldrsh(r4 + r0);
L_802533A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802533C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802533E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8025340: cyc -= 2; CMP(r1, r0);
L_8025342: cyc -= 2; if (!fz) goto L_802536C;
L_8025344: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8025346: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8025348: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802534A: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_802534C: cyc -= 2; r1 = ldr16(r1 + 0);
L_802534E: cyc -= 2; CMP(r0, r1);
L_8025350: cyc -= 2; if (!fz) goto L_802536C;
L_8025352: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8025354: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8025356: cyc -= 2; w8(r4 + 12, r0);
L_8025358: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802535A: cyc -= 2; w8(r4 + 14, r0);
L_802535C: cyc -= 2; w8(r4 + 15, r1);
L_802535E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8025360: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8025362: cyc -= 2; w32(r4 + 32, r0);
L_8025364: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025366: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8025368: cyc -= 2; r14 = 0x800336Cu;
L_802536A: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x802536Du; pc = t & ~1u; goto out; }
L_802536C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802536Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_867(void)
{
    REGS();
    switch (pc) {
    case 0x8025370u: goto L_8025370;
    case 0x8025372u: goto L_8025372;
    case 0x8025374u: goto L_8025374;
    case 0x8025376u: goto L_8025376;
    case 0x8025378u: goto L_8025378;
    case 0x802537Au: goto L_802537A;
    case 0x802537Cu: goto L_802537C;
    case 0x802537Eu: goto L_802537E;
    case 0x8025380u: goto L_8025380;
    case 0x8025382u: goto L_8025382;
    case 0x8025384u: goto L_8025384;
    case 0x8025386u: goto L_8025386;
    case 0x8025388u: goto L_8025388;
    case 0x802538Au: goto L_802538A;
    case 0x802538Cu: goto L_802538C;
    case 0x802538Eu: goto L_802538E;
    case 0x8025390u: goto L_8025390;
    case 0x8025392u: goto L_8025392;
    case 0x8025394u: goto L_8025394;
    case 0x8025396u: goto L_8025396;
    case 0x8025398u: goto L_8025398;
    case 0x802539Au: goto L_802539A;
    case 0x802539Cu: goto L_802539C;
    case 0x802539Eu: goto L_802539E;
    case 0x80253A0u: goto L_80253A0;
    case 0x80253A2u: goto L_80253A2;
    case 0x80253A4u: goto L_80253A4;
    case 0x80253A6u: goto L_80253A6;
    case 0x80253A8u: goto L_80253A8;
    case 0x80253AAu: goto L_80253AA;
    case 0x80253ACu: goto L_80253AC;
    case 0x80253AEu: goto L_80253AE;
    case 0x80253B0u: goto L_80253B0;
    default: goto bad;
    }
L_8025370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025372: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025374: cyc -= 2; r0 = rd8(r4 + 14);
L_8025376: cyc -= 2; CMP(r0, 0x0u);
L_8025378: cyc -= 2; if (fz) goto L_8025380;
L_802537A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802537C: cyc -= 2; w8(r4 + 14, r0);
L_802537E: cyc -= 2; goto L_80253B0;
L_8025380: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025382: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8025384: cyc -= 2; r0 = rd8(r0 + 0);
L_8025386: cyc -= 2; CMP(r0, 0x0u);
L_8025388: cyc -= 2; if (!fz) goto L_8025392;
L_802538A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802538C: cyc -= 2; r14 = 0x8003390u;
L_802538E: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8025391u; pc = t & ~1u; goto out; }
L_8025390: cyc -= 2; goto L_80253B0;
L_8025392: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8025394: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8025396: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025398: cyc -= 2; r14 = 0x800339Cu;
L_802539A: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x802539Du; pc = t & ~1u; goto out; }
L_802539C: cyc -= 2; r1 = ldr32(r4 + 32);
L_802539E: cyc -= 2; r0 = 0x1FFFu;
L_80253A0: cyc -= 2; CMP(r1, r0);
L_80253A2: cyc -= 2; if (!fz && fn == fv) goto L_80253B0;
L_80253A4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80253A6: cyc -= 2; w8(r4 + 12, r0);
L_80253A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80253AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80253AC: cyc -= 2; r14 = 0x80033B0u;
L_80253AE: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80253B1u; pc = t & ~1u; goto out; }
L_80253B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80253B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_868(void)
{
    REGS();
    switch (pc) {
    case 0x80253B8u: goto L_80253B8;
    case 0x80253BAu: goto L_80253BA;
    case 0x80253BCu: goto L_80253BC;
    case 0x80253BEu: goto L_80253BE;
    case 0x80253C0u: goto L_80253C0;
    case 0x80253C2u: goto L_80253C2;
    case 0x80253C4u: goto L_80253C4;
    case 0x80253C6u: goto L_80253C6;
    case 0x80253C8u: goto L_80253C8;
    case 0x80253CAu: goto L_80253CA;
    case 0x80253CCu: goto L_80253CC;
    case 0x80253CEu: goto L_80253CE;
    case 0x80253D0u: goto L_80253D0;
    case 0x80253D2u: goto L_80253D2;
    case 0x80253D4u: goto L_80253D4;
    case 0x80253D6u: goto L_80253D6;
    case 0x80253D8u: goto L_80253D8;
    case 0x80253DAu: goto L_80253DA;
    case 0x80253DCu: goto L_80253DC;
    case 0x80253DEu: goto L_80253DE;
    case 0x80253E0u: goto L_80253E0;
    case 0x80253E2u: goto L_80253E2;
    case 0x80253E4u: goto L_80253E4;
    case 0x80253E6u: goto L_80253E6;
    case 0x80253E8u: goto L_80253E8;
    case 0x80253EAu: goto L_80253EA;
    case 0x80253ECu: goto L_80253EC;
    case 0x80253EEu: goto L_80253EE;
    case 0x80253F0u: goto L_80253F0;
    case 0x80253F2u: goto L_80253F2;
    case 0x80253F4u: goto L_80253F4;
    case 0x80253F6u: goto L_80253F6;
    case 0x80253F8u: goto L_80253F8;
    case 0x80253FAu: goto L_80253FA;
    case 0x80253FCu: goto L_80253FC;
    case 0x80253FEu: goto L_80253FE;
    default: goto bad;
    }
L_80253B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80253BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80253BC: cyc -= 2; r14 = 0x80033C0u;
L_80253BE: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x80253C1u; pc = t & ~1u; goto out; }
L_80253C0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80253C2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80253C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80253C6: cyc -= 2; r14 = 0x80033CAu;
L_80253C8: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80253CBu; pc = t & ~1u; goto out; }
L_80253CA: cyc -= 2; CMP(r0, 0x0u);
L_80253CC: cyc -= 2; if (!fz) goto L_80253FE;
L_80253CE: cyc -= 2; r0 = rd8(r4 + 15);
L_80253D0: cyc -= 2; CMP(r0, 0x0u);
L_80253D2: cyc -= 2; if (!fz) goto L_80253E2;
L_80253D4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80253D6: cyc -= 2; w8(r4 + 12, r0);
L_80253D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80253DA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80253DC: cyc -= 2; r14 = 0x80033E0u;
L_80253DE: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80253E1u; pc = t & ~1u; goto out; }
L_80253E0: cyc -= 2; goto L_80253FE;
L_80253E2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80253E4: cyc -= 2; w8(r4 + 12, r0);
L_80253E6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80253E8: cyc -= 2; w8(r4 + 14, r0);
L_80253EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80253EC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80253EE: cyc -= 2; r14 = 0x80033F2u;
L_80253F0: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x80253F3u; pc = t & ~1u; goto out; }
L_80253F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80253F4: cyc -= 2; r14 = 0x80253F8u;
L_80253F6: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x80253F9u; pc = t & ~1u; goto out; }
L_80253F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80253FA: cyc -= 2; r14 = 0x80253FEu;
L_80253FC: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x80253FFu; pc = t & ~1u; goto out; }
L_80253FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025400u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_869(void)
{
    REGS();
    switch (pc) {
    case 0x8025400u: goto L_8025400;
    case 0x8025402u: goto L_8025402;
    case 0x8025404u: goto L_8025404;
    case 0x8025406u: goto L_8025406;
    case 0x8025408u: goto L_8025408;
    case 0x802540Au: goto L_802540A;
    case 0x802540Cu: goto L_802540C;
    case 0x802540Eu: goto L_802540E;
    case 0x8025410u: goto L_8025410;
    case 0x8025412u: goto L_8025412;
    case 0x8025414u: goto L_8025414;
    case 0x8025416u: goto L_8025416;
    case 0x8025418u: goto L_8025418;
    case 0x802541Au: goto L_802541A;
    case 0x802541Cu: goto L_802541C;
    case 0x802541Eu: goto L_802541E;
    case 0x8025420u: goto L_8025420;
    case 0x8025422u: goto L_8025422;
    case 0x8025424u: goto L_8025424;
    case 0x8025426u: goto L_8025426;
    case 0x8025428u: goto L_8025428;
    case 0x802542Au: goto L_802542A;
    case 0x802542Cu: goto L_802542C;
    default: goto bad;
    }
L_8025400: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025402: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025404: cyc -= 2; r14 = 0x8003408u;
L_8025406: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8025409u; pc = t & ~1u; goto out; }
L_8025408: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802540A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_802540C: cyc -= 2; r1 = rd8(r0 + 0);
L_802540E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8025410: cyc -= 2; r0 &= r1; NZ(r0);
L_8025412: cyc -= 2; CMP(r0, 0x0u);
L_8025414: cyc -= 2; if (fz) goto L_802542C;
L_8025416: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8025418: cyc -= 2; w8(r4 + 12, r0);
L_802541A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802541C: cyc -= 2; w8(r4 + 15, r0);
L_802541E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8025420: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8025422: cyc -= 2; w32(r4 + 32, r0);
L_8025424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025426: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8025428: cyc -= 2; r14 = 0x800342Cu;
L_802542A: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x802542Du; pc = t & ~1u; goto out; }
L_802542C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802542Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_870(void)
{
    REGS();
    switch (pc) {
    case 0x8025430u: goto L_8025430;
    case 0x8025432u: goto L_8025432;
    case 0x8025434u: goto L_8025434;
    case 0x8025436u: goto L_8025436;
    case 0x8025438u: goto L_8025438;
    case 0x802543Au: goto L_802543A;
    case 0x802543Cu: goto L_802543C;
    case 0x802543Eu: goto L_802543E;
    case 0x8025440u: goto L_8025440;
    case 0x8025442u: goto L_8025442;
    case 0x8025444u: goto L_8025444;
    case 0x8025446u: goto L_8025446;
    case 0x8025448u: goto L_8025448;
    case 0x802544Au: goto L_802544A;
    case 0x802544Cu: goto L_802544C;
    case 0x802544Eu: goto L_802544E;
    case 0x8025450u: goto L_8025450;
    case 0x8025452u: goto L_8025452;
    case 0x8025454u: goto L_8025454;
    case 0x8025456u: goto L_8025456;
    case 0x8025458u: goto L_8025458;
    case 0x802545Au: goto L_802545A;
    case 0x802545Cu: goto L_802545C;
    case 0x802545Eu: goto L_802545E;
    default: goto bad;
    }
L_8025430: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025432: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025434: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8025436: cyc -= 2; r0 = rd8(r0 + 0);
L_8025438: cyc -= 2; CMP(r0, 0x0u);
L_802543A: cyc -= 2; if (!fz) goto L_8025444;
L_802543C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802543E: cyc -= 2; r14 = 0x8003442u;
L_8025440: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x8025443u; pc = t & ~1u; goto out; }
L_8025442: cyc -= 2; goto L_802545E;
L_8025444: cyc -= 2; r0 = rd8(r4 + 14);
L_8025446: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8025448: cyc -= 2; w8(r4 + 14, r0);
L_802544A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802544C: cyc -= 2; CMP(r0, 0x0u);
L_802544E: cyc -= 2; if (!fz) goto L_802545E;
L_8025450: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025452: cyc -= 2; r14 = 0x8025456u;
L_8025454: cyc -= 2; { u32 t = r14 + 578; r14 = 0x8025457u; pc = t & ~1u; goto out; }
L_8025456: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025458: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802545A: cyc -= 2; r14 = 0x800345Eu;
L_802545C: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x802545Fu; pc = t & ~1u; goto out; }
L_802545E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_871(void)
{
    REGS();
    switch (pc) {
    case 0x8025460u: goto L_8025460;
    case 0x8025462u: goto L_8025462;
    case 0x8025464u: goto L_8025464;
    case 0x8025466u: goto L_8025466;
    case 0x8025468u: goto L_8025468;
    case 0x802546Au: goto L_802546A;
    case 0x802546Cu: goto L_802546C;
    case 0x802546Eu: goto L_802546E;
    case 0x8025470u: goto L_8025470;
    case 0x8025472u: goto L_8025472;
    case 0x8025474u: goto L_8025474;
    case 0x8025476u: goto L_8025476;
    case 0x8025478u: goto L_8025478;
    case 0x802547Au: goto L_802547A;
    case 0x802547Cu: goto L_802547C;
    case 0x802547Eu: goto L_802547E;
    case 0x8025480u: goto L_8025480;
    case 0x8025482u: goto L_8025482;
    case 0x8025484u: goto L_8025484;
    case 0x8025486u: goto L_8025486;
    case 0x8025488u: goto L_8025488;
    case 0x802548Au: goto L_802548A;
    case 0x802548Cu: goto L_802548C;
    case 0x802548Eu: goto L_802548E;
    case 0x8025490u: goto L_8025490;
    case 0x8025492u: goto L_8025492;
    case 0x8025494u: goto L_8025494;
    default: goto bad;
    }
L_8025460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025462: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025464: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8025466: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8025468: cyc -= 2; r14 = 0x800346Cu;
L_802546A: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x802546Du; pc = t & ~1u; goto out; }
L_802546C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802546E: cyc -= 2; r14 = 0x8003472u;
L_8025470: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x8025473u; pc = t & ~1u; goto out; }
L_8025472: cyc -= 2; r1 = rd8(r4 + 14);
L_8025474: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8025476: cyc -= 2; r0 &= r1; NZ(r0);
L_8025478: cyc -= 2; CMP(r0, 0x0u);
L_802547A: cyc -= 2; if (!fz) goto L_8025482;
L_802547C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802547E: cyc -= 2; r14 = 0x8025482u;
L_8025480: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x8025483u; pc = t & ~1u; goto out; }
L_8025482: cyc -= 2; r0 = rd8(r4 + 14);
L_8025484: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8025486: cyc -= 2; w8(r4 + 14, r0);
L_8025488: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802548A: cyc -= 2; CMP(r0, 0x0u);
L_802548C: cyc -= 2; if (!fz) goto L_8025494;
L_802548E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025490: cyc -= 2; r14 = 0x8025494u;
L_8025492: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8025495u; pc = t & ~1u; goto out; }
L_8025494: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_872(void)
{
    REGS();
    switch (pc) {
    case 0x8025498u: goto L_8025498;
    case 0x802549Au: goto L_802549A;
    case 0x802549Cu: goto L_802549C;
    case 0x802549Eu: goto L_802549E;
    case 0x80254A0u: goto L_80254A0;
    case 0x80254A2u: goto L_80254A2;
    case 0x80254A4u: goto L_80254A4;
    case 0x80254A6u: goto L_80254A6;
    case 0x80254A8u: goto L_80254A8;
    case 0x80254AAu: goto L_80254AA;
    case 0x80254ACu: goto L_80254AC;
    case 0x80254AEu: goto L_80254AE;
    case 0x80254B0u: goto L_80254B0;
    case 0x80254B2u: goto L_80254B2;
    case 0x80254B4u: goto L_80254B4;
    case 0x80254B6u: goto L_80254B6;
    case 0x80254B8u: goto L_80254B8;
    case 0x80254BAu: goto L_80254BA;
    case 0x80254BCu: goto L_80254BC;
    case 0x80254BEu: goto L_80254BE;
    case 0x80254C0u: goto L_80254C0;
    case 0x80254C2u: goto L_80254C2;
    case 0x80254C4u: goto L_80254C4;
    case 0x80254C6u: goto L_80254C6;
    case 0x80254C8u: goto L_80254C8;
    case 0x80254CAu: goto L_80254CA;
    case 0x80254CCu: goto L_80254CC;
    case 0x80254CEu: goto L_80254CE;
    case 0x80254D0u: goto L_80254D0;
    case 0x80254D2u: goto L_80254D2;
    case 0x80254D4u: goto L_80254D4;
    case 0x80254D6u: goto L_80254D6;
    case 0x80254D8u: goto L_80254D8;
    case 0x80254DAu: goto L_80254DA;
    case 0x80254DCu: goto L_80254DC;
    case 0x80254DEu: goto L_80254DE;
    case 0x80254E0u: goto L_80254E0;
    case 0x80254E2u: goto L_80254E2;
    case 0x80254E4u: goto L_80254E4;
    case 0x80254E6u: goto L_80254E6;
    case 0x80254E8u: goto L_80254E8;
    case 0x80254EAu: goto L_80254EA;
    case 0x80254ECu: goto L_80254EC;
    case 0x80254EEu: goto L_80254EE;
    case 0x80254F0u: goto L_80254F0;
    case 0x80254F2u: goto L_80254F2;
    case 0x80254F4u: goto L_80254F4;
    case 0x80254F6u: goto L_80254F6;
    default: goto bad;
    }
L_8025498: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802549A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802549C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_802549E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80254A0: cyc -= 2; r14 = 0x80034A4u;
L_80254A2: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x80254A5u; pc = t & ~1u; goto out; }
L_80254A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80254A6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80254A8: cyc -= 2; r1 = rd8(r0 + 0);
L_80254AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80254AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80254AE: cyc -= 2; CMP(r0, 0x0u);
L_80254B0: cyc -= 2; if (fz) goto L_80254F0;
L_80254B2: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80254B4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80254B6: cyc -= 2; CMP(r0, 0x0u);
L_80254B8: cyc -= 2; if (!fz) goto L_80254F6;
L_80254BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80254BC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80254BE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80254C0: cyc -= 2; CMP(r0, 0x0u);
L_80254C2: cyc -= 2; if (!fz) goto L_80254DA;
L_80254C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80254C6: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80254C8: cyc -= 2; r0 = 0x82u; NZ(r0);
L_80254CA: cyc -= 2; w8(r1 + 0, r0);
L_80254CC: cyc -= 2; ADDS(r1, r1, 0x43u);
L_80254CE: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80254D0: cyc -= 2; w8(r1 + 0, r0);
L_80254D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80254D4: cyc -= 2; r14 = 0x80254D8u;
L_80254D6: cyc -= 2; { u32 t = r14 + 448; r14 = 0x80254D9u; pc = t & ~1u; goto out; }
L_80254D8: cyc -= 2; goto L_80254E6;
L_80254DA: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80254DC: cyc -= 2; w8(r4 + 12, r0);
L_80254DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80254E0: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80254E2: cyc -= 2; r14 = 0x804A4E6u;
L_80254E4: cyc -= 2; { u32 t = r14 + 562; r14 = 0x80254E7u; pc = t & ~1u; goto out; }
L_80254E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80254E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80254EA: cyc -= 2; r14 = 0x80034EEu;
L_80254EC: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x80254EFu; pc = t & ~1u; goto out; }
L_80254EE: cyc -= 2; goto L_80254F6;
L_80254F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80254F2: cyc -= 2; r14 = 0x80034F6u;
L_80254F4: cyc -= 2; { u32 t = r14 + 3606; r14 = 0x80254F7u; pc = t & ~1u; goto out; }
L_80254F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80254F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_873(void)
{
    REGS();
    switch (pc) {
    case 0x80254F8u: goto L_80254F8;
    case 0x80254FAu: goto L_80254FA;
    case 0x80254FCu: goto L_80254FC;
    case 0x80254FEu: goto L_80254FE;
    case 0x8025500u: goto L_8025500;
    case 0x8025502u: goto L_8025502;
    case 0x8025504u: goto L_8025504;
    case 0x8025506u: goto L_8025506;
    case 0x8025508u: goto L_8025508;
    case 0x802550Au: goto L_802550A;
    case 0x802550Cu: goto L_802550C;
    case 0x802550Eu: goto L_802550E;
    case 0x8025510u: goto L_8025510;
    case 0x8025512u: goto L_8025512;
    case 0x8025514u: goto L_8025514;
    case 0x8025516u: goto L_8025516;
    case 0x8025518u: goto L_8025518;
    case 0x802551Au: goto L_802551A;
    case 0x802551Cu: goto L_802551C;
    case 0x802551Eu: goto L_802551E;
    case 0x8025520u: goto L_8025520;
    case 0x8025522u: goto L_8025522;
    case 0x8025524u: goto L_8025524;
    case 0x8025526u: goto L_8025526;
    case 0x8025528u: goto L_8025528;
    case 0x802552Au: goto L_802552A;
    case 0x802552Cu: goto L_802552C;
    case 0x802552Eu: goto L_802552E;
    case 0x8025530u: goto L_8025530;
    case 0x8025532u: goto L_8025532;
    case 0x8025534u: goto L_8025534;
    default: goto bad;
    }
L_80254F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80254FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80254FC: cyc -= 2; r14 = 0x8003500u;
L_80254FE: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8025501u; pc = t & ~1u; goto out; }
L_8025500: cyc -= 2; r1 = rd8(r4 + 14);
L_8025502: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8025504: cyc -= 2; w8(r4 + 14, r0);
L_8025506: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8025508: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802550A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802550C: cyc -= 2; r14 = 0x8025510u;
L_802550E: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8025511u; pc = t & ~1u; goto out; }
L_8025510: cyc -= 2; CMP(r0, 0x0u);
L_8025512: cyc -= 2; if (fz) goto L_8025526;
L_8025514: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8025516: cyc -= 2; w8(r4 + 12, r0);
L_8025518: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_802551A: cyc -= 2; w8(r4 + 14, r0);
L_802551C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802551E: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8025520: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8025522: cyc -= 2; w8(r1 + 0, r0);
L_8025524: cyc -= 2; goto L_8025534;
L_8025526: cyc -= 2; r0 = rd8(r4 + 14);
L_8025528: cyc -= 2; CMP(r0, 0x3u);
L_802552A: cyc -= 2; if (!fc || fz) goto L_8025534;
L_802552C: cyc -= 2; r0 = 0xAu; NZ(r0);
L_802552E: cyc -= 2; w8(r4 + 12, r0);
L_8025530: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8025532: cyc -= 2; w8(r4 + 14, r0);
L_8025534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_874(void)
{
    REGS();
    switch (pc) {
    case 0x8025538u: goto L_8025538;
    case 0x802553Au: goto L_802553A;
    case 0x802553Cu: goto L_802553C;
    case 0x802553Eu: goto L_802553E;
    case 0x8025540u: goto L_8025540;
    case 0x8025542u: goto L_8025542;
    case 0x8025544u: goto L_8025544;
    case 0x8025546u: goto L_8025546;
    case 0x8025548u: goto L_8025548;
    case 0x802554Au: goto L_802554A;
    case 0x802554Cu: goto L_802554C;
    case 0x802554Eu: goto L_802554E;
    case 0x8025550u: goto L_8025550;
    case 0x8025552u: goto L_8025552;
    case 0x8025554u: goto L_8025554;
    case 0x8025556u: goto L_8025556;
    case 0x8025558u: goto L_8025558;
    case 0x802555Au: goto L_802555A;
    case 0x802555Cu: goto L_802555C;
    case 0x802555Eu: goto L_802555E;
    case 0x8025560u: goto L_8025560;
    case 0x8025562u: goto L_8025562;
    case 0x8025564u: goto L_8025564;
    case 0x8025566u: goto L_8025566;
    case 0x8025568u: goto L_8025568;
    case 0x802556Au: goto L_802556A;
    case 0x802556Cu: goto L_802556C;
    case 0x802556Eu: goto L_802556E;
    case 0x8025570u: goto L_8025570;
    case 0x8025572u: goto L_8025572;
    case 0x8025574u: goto L_8025574;
    case 0x8025576u: goto L_8025576;
    case 0x8025578u: goto L_8025578;
    case 0x802557Au: goto L_802557A;
    case 0x802557Cu: goto L_802557C;
    case 0x802557Eu: goto L_802557E;
    case 0x8025580u: goto L_8025580;
    case 0x8025582u: goto L_8025582;
    case 0x8025584u: goto L_8025584;
    case 0x8025586u: goto L_8025586;
    case 0x8025588u: goto L_8025588;
    case 0x802558Au: goto L_802558A;
    case 0x802558Cu: goto L_802558C;
    default: goto bad;
    }
L_8025538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802553A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802553C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802553E: cyc -= 2; r14 = 0x8049542u;
L_8025540: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8025543u; pc = t & ~1u; goto out; }
L_8025542: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8025544: cyc -= 2; CMP(r2, 0x0u);
L_8025546: cyc -= 2; if (!fz) goto L_8025550;
L_8025548: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802554A: cyc -= 2; r14 = 0x802554Eu;
L_802554C: cyc -= 2; { u32 t = r14 + 330; r14 = 0x802554Fu; pc = t & ~1u; goto out; }
L_802554E: cyc -= 2; goto L_802558C;
L_8025550: cyc -= 2; r1 = rd8(r4 + 14);
L_8025552: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8025554: cyc -= 2; r0 &= r1; NZ(r0);
L_8025556: cyc -= 2; CMP(r0, 0x0u);
L_8025558: cyc -= 2; if (!fz) goto L_8025564;
L_802555A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802555C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802555E: cyc -= 2; r14 = 0x8004562u;
L_8025560: cyc -= 2; { u32 t = r14 + 250; r14 = 0x8025563u; pc = t & ~1u; goto out; }
L_8025562: cyc -= 2; w8(r4 + 21, r0);
L_8025564: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025566: cyc -= 2; r14 = 0x802556Au;
L_8025568: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x802556Bu; pc = t & ~1u; goto out; }
L_802556A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802556C: cyc -= 2; r14 = 0x8003570u;
L_802556E: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8025571u; pc = t & ~1u; goto out; }
L_8025570: cyc -= 2; r0 = rd8(r4 + 14);
L_8025572: cyc -= 2; CMP(r0, 0x0u);
L_8025574: cyc -= 2; if (fz) goto L_802557C;
L_8025576: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8025578: cyc -= 2; w8(r4 + 14, r0);
L_802557A: cyc -= 2; goto L_802558C;
L_802557C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802557E: cyc -= 2; r14 = 0x8025582u;
L_8025580: cyc -= 2; { u32 t = r14 + 806; r14 = 0x8025583u; pc = t & ~1u; goto out; }
L_8025582: cyc -= 2; CMP(r0, 0x0u);
L_8025584: cyc -= 2; if (!fz) goto L_802558C;
L_8025586: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025588: cyc -= 2; r14 = 0x802558Cu;
L_802558A: cyc -= 2; { u32 t = r14 + 268; r14 = 0x802558Du; pc = t & ~1u; goto out; }
L_802558C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802558Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_875(void)
{
    REGS();
    switch (pc) {
    case 0x8025590u: goto L_8025590;
    case 0x8025592u: goto L_8025592;
    case 0x8025594u: goto L_8025594;
    case 0x8025596u: goto L_8025596;
    case 0x8025598u: goto L_8025598;
    case 0x802559Au: goto L_802559A;
    case 0x802559Cu: goto L_802559C;
    case 0x802559Eu: goto L_802559E;
    case 0x80255A0u: goto L_80255A0;
    case 0x80255A2u: goto L_80255A2;
    case 0x80255A4u: goto L_80255A4;
    case 0x80255A6u: goto L_80255A6;
    case 0x80255A8u: goto L_80255A8;
    case 0x80255AAu: goto L_80255AA;
    case 0x80255ACu: goto L_80255AC;
    case 0x80255AEu: goto L_80255AE;
    case 0x80255B0u: goto L_80255B0;
    case 0x80255B2u: goto L_80255B2;
    case 0x80255B4u: goto L_80255B4;
    case 0x80255B6u: goto L_80255B6;
    case 0x80255B8u: goto L_80255B8;
    case 0x80255BAu: goto L_80255BA;
    case 0x80255BCu: goto L_80255BC;
    case 0x80255BEu: goto L_80255BE;
    case 0x80255C0u: goto L_80255C0;
    case 0x80255C2u: goto L_80255C2;
    case 0x80255C4u: goto L_80255C4;
    case 0x80255C6u: goto L_80255C6;
    case 0x80255C8u: goto L_80255C8;
    case 0x80255CAu: goto L_80255CA;
    case 0x80255CCu: goto L_80255CC;
    case 0x80255CEu: goto L_80255CE;
    case 0x80255D0u: goto L_80255D0;
    case 0x80255D2u: goto L_80255D2;
    case 0x80255D4u: goto L_80255D4;
    case 0x80255D6u: goto L_80255D6;
    case 0x80255D8u: goto L_80255D8;
    case 0x80255DAu: goto L_80255DA;
    case 0x80255DCu: goto L_80255DC;
    case 0x80255DEu: goto L_80255DE;
    case 0x80255E0u: goto L_80255E0;
    case 0x80255E2u: goto L_80255E2;
    case 0x80255E4u: goto L_80255E4;
    case 0x80255E6u: goto L_80255E6;
    case 0x80255E8u: goto L_80255E8;
    case 0x80255EAu: goto L_80255EA;
    case 0x80255ECu: goto L_80255EC;
    case 0x80255EEu: goto L_80255EE;
    case 0x80255F0u: goto L_80255F0;
    case 0x80255F2u: goto L_80255F2;
    case 0x80255F4u: goto L_80255F4;
    case 0x80255F6u: goto L_80255F6;
    case 0x80255F8u: goto L_80255F8;
    case 0x80255FAu: goto L_80255FA;
    case 0x80255FCu: goto L_80255FC;
    case 0x80255FEu: goto L_80255FE;
    case 0x8025600u: goto L_8025600;
    case 0x8025602u: goto L_8025602;
    case 0x8025604u: goto L_8025604;
    case 0x8025606u: goto L_8025606;
    case 0x8025608u: goto L_8025608;
    case 0x802560Au: goto L_802560A;
    case 0x802560Cu: goto L_802560C;
    case 0x802560Eu: goto L_802560E;
    case 0x8025610u: goto L_8025610;
    case 0x8025612u: goto L_8025612;
    case 0x8025614u: goto L_8025614;
    case 0x8025616u: goto L_8025616;
    case 0x8025618u: goto L_8025618;
    case 0x802561Au: goto L_802561A;
    case 0x802561Cu: goto L_802561C;
    default: goto bad;
    }
L_8025590: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8025592: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8025594: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025596: cyc -= 2; r14 = 0x804959Au;
L_8025598: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x802559Bu; pc = t & ~1u; goto out; }
L_802559A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_802559C: cyc -= 2; CMP(r6, 0x0u);
L_802559E: cyc -= 2; if (!fz) goto L_80255A8;
L_80255A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80255A2: cyc -= 2; r14 = 0x80255A6u;
L_80255A4: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80255A7u; pc = t & ~1u; goto out; }
L_80255A6: cyc -= 2; goto L_802561C;
L_80255A8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80255AA: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80255AC: cyc -= 2; r0 = rd8(r1 + 0);
L_80255AE: cyc -= 2; CMP(r0, 0x0u);
L_80255B0: cyc -= 2; if (fz) goto L_80255B6;
L_80255B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80255B4: cyc -= 2; w8(r1 + 0, r0);
L_80255B6: cyc -= 2; r0 = rd8(r5 + 14);
L_80255B8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80255BA: cyc -= 2; w8(r5 + 14, r0);
L_80255BC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80255BE: cyc -= 2; CMP(r0, 0x0u);
L_80255C0: cyc -= 2; if (!fz) goto L_80255F0;
L_80255C2: cyc -= 2; r14 = 0x80005C6u;
L_80255C4: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x80255C7u; pc = t & ~1u; goto out; }
L_80255C6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80255C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80255CA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80255CC: cyc -= 2; w8(r5 + 14, r0);
L_80255CE: cyc -= 2; r14 = 0x80005D2u;
L_80255D0: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80255D3u; pc = t & ~1u; goto out; }
L_80255D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80255D4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80255D6: cyc -= 2; r4 &= r0; NZ(r4);
L_80255D8: cyc -= 2; CMP(r4, 0x7u);
L_80255DA: cyc -= 2; if (!fz && fn == fv) goto L_80255DE;
L_80255DC: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80255DE: cyc -= 2; SUBS(r4, r4, 0x7u);
L_80255E0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80255E2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80255E4: cyc -= 2; r14 = 0x80045E8u;
L_80255E6: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80255E9u; pc = t & ~1u; goto out; }
L_80255E8: cyc -= 2; ADDS(r0, r0, r4);
L_80255EA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80255EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80255EE: cyc -= 2; w8(r5 + 21, r0);
L_80255F0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80255F2: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80255F4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80255F6: cyc -= 2; CMP(r0, 0x0u);
L_80255F8: cyc -= 2; if (!fz) goto L_802560C;
L_80255FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80255FC: cyc -= 2; r14 = 0x8025600u;
L_80255FE: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8025601u; pc = t & ~1u; goto out; }
L_8025600: cyc -= 2; CMP(r0, 0x0u);
L_8025602: cyc -= 2; if (!fz) goto L_8025610;
L_8025604: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025606: cyc -= 2; r14 = 0x802560Au;
L_8025608: cyc -= 2; { u32 t = r14 + 142; r14 = 0x802560Bu; pc = t & ~1u; goto out; }
L_802560A: cyc -= 2; goto L_8025610;
L_802560C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802560E: cyc -= 2; w16(r1 + 0, r0);
L_8025610: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025612: cyc -= 2; r14 = 0x8025616u;
L_8025614: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8025617u; pc = t & ~1u; goto out; }
L_8025616: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025618: cyc -= 2; r14 = 0x800361Cu;
L_802561A: cyc -= 2; { u32 t = r14 + 3312; r14 = 0x802561Du; pc = t & ~1u; goto out; }
L_802561C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802561Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_876(void)
{
    REGS();
    switch (pc) {
    case 0x8025620u: goto L_8025620;
    case 0x8025622u: goto L_8025622;
    case 0x8025624u: goto L_8025624;
    case 0x8025626u: goto L_8025626;
    case 0x8025628u: goto L_8025628;
    case 0x802562Au: goto L_802562A;
    case 0x802562Cu: goto L_802562C;
    case 0x802562Eu: goto L_802562E;
    case 0x8025630u: goto L_8025630;
    case 0x8025632u: goto L_8025632;
    case 0x8025634u: goto L_8025634;
    case 0x8025636u: goto L_8025636;
    case 0x8025638u: goto L_8025638;
    case 0x802563Au: goto L_802563A;
    case 0x802563Cu: goto L_802563C;
    case 0x802563Eu: goto L_802563E;
    case 0x8025640u: goto L_8025640;
    case 0x8025642u: goto L_8025642;
    case 0x8025644u: goto L_8025644;
    case 0x8025646u: goto L_8025646;
    case 0x8025648u: goto L_8025648;
    case 0x802564Au: goto L_802564A;
    case 0x802564Cu: goto L_802564C;
    case 0x802564Eu: goto L_802564E;
    case 0x8025650u: goto L_8025650;
    case 0x8025652u: goto L_8025652;
    case 0x8025654u: goto L_8025654;
    case 0x8025656u: goto L_8025656;
    case 0x8025658u: goto L_8025658;
    case 0x802565Au: goto L_802565A;
    case 0x802565Cu: goto L_802565C;
    case 0x802565Eu: goto L_802565E;
    case 0x8025660u: goto L_8025660;
    case 0x8025662u: goto L_8025662;
    case 0x8025664u: goto L_8025664;
    case 0x8025666u: goto L_8025666;
    case 0x8025668u: goto L_8025668;
    case 0x802566Au: goto L_802566A;
    case 0x802566Cu: goto L_802566C;
    case 0x802566Eu: goto L_802566E;
    case 0x8025670u: goto L_8025670;
    case 0x8025672u: goto L_8025672;
    case 0x8025674u: goto L_8025674;
    case 0x8025676u: goto L_8025676;
    case 0x8025678u: goto L_8025678;
    case 0x802567Au: goto L_802567A;
    case 0x802567Cu: goto L_802567C;
    case 0x802567Eu: goto L_802567E;
    case 0x8025680u: goto L_8025680;
    case 0x8025682u: goto L_8025682;
    case 0x8025684u: goto L_8025684;
    case 0x8025686u: goto L_8025686;
    default: goto bad;
    }
L_8025620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025622: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025624: cyc -= 2; r14 = 0x8003628u;
L_8025626: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x8025629u; pc = t & ~1u; goto out; }
L_8025628: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802562A: cyc -= 2; ADDS(r2, r2, 0x84u);
L_802562C: cyc -= 2; r0 = ldr16(r2 + 0);
L_802562E: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8025630: cyc -= 2; w16(r2 + 0, r1);
L_8025632: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025634: cyc -= 2; CMP(r0, 0x0u);
L_8025636: cyc -= 2; if (!fz) goto L_802565C;
L_8025638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802563A: cyc -= 2; r1 = 0x28u; NZ(r1);
L_802563C: cyc -= 2; r14 = 0x801C640u;
L_802563E: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x8025641u; pc = t & ~1u; goto out; }
L_8025640: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025642: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8025644: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8025646: cyc -= 2; w8(r1 + 0, r0);
L_8025648: cyc -= 2; ADDS(r1, r1, 0x43u);
L_802564A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_802564C: cyc -= 2; w8(r1 + 0, r0);
L_802564E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025650: cyc -= 2; r14 = 0x8025654u;
L_8025652: cyc -= 2; { u32 t = r14 + 68; r14 = 0x8025655u; pc = t & ~1u; goto out; }
L_8025654: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025656: cyc -= 2; r14 = 0x804A65Au;
L_8025658: cyc -= 2; { u32 t = r14 + 222; r14 = 0x802565Bu; pc = t & ~1u; goto out; }
L_802565A: cyc -= 2; { pc = 0x8025694u; goto out; }
L_802565C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_802565E: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8025660: cyc -= 2; CMP(r0, 0x77u);
L_8025662: cyc -= 2; if (fc && !fz) { pc = 0x8025694u; goto out; }
L_8025664: cyc -= 2; r0 = 0x80CB720u;
L_8025666: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v >> 20; NZ(r1); }
L_8025668: cyc -= 2; ADDS(r1, r1, r0);
L_802566A: cyc -= 2; r1 = rd8(r1 + 0);
L_802566C: cyc -= 2; r2 = ldr16(r2 + 0);
L_802566E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8025670: cyc -= 2; r0 &= r1; NZ(r0);
L_8025672: cyc -= 2; CMP(r0, 0x0u);
L_8025674: cyc -= 2; if (!fz) { pc = 0x8025694u; goto out; }
L_8025676: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8025678: cyc -= 2; r2 &= r0; NZ(r2);
L_802567A: cyc -= 2; CMP(r2, 0x0u);
L_802567C: cyc -= 2; if (fz) { pc = 0x802568Cu; goto out; }
L_802567E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025680: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_8025682: cyc -= 2; r14 = 0x801C686u;
L_8025684: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x8025687u; pc = t & ~1u; goto out; }
L_8025686: cyc -= 2; { pc = 0x8025694u; goto out; }
    pc = 0x8025688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_877(void)
{
    REGS();
    switch (pc) {
    case 0x802568Cu: goto L_802568C;
    case 0x802568Eu: goto L_802568E;
    case 0x8025690u: goto L_8025690;
    case 0x8025692u: goto L_8025692;
    case 0x8025694u: goto L_8025694;
    default: goto bad;
    }
L_802568C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802568E: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8025690: cyc -= 2; r14 = 0x801C694u;
L_8025692: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x8025695u; pc = t & ~1u; goto out; }
L_8025694: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_878(void)
{
    REGS();
    switch (pc) {
    case 0x8025698u: goto L_8025698;
    case 0x802569Au: goto L_802569A;
    case 0x802569Cu: goto L_802569C;
    case 0x802569Eu: goto L_802569E;
    case 0x80256A0u: goto L_80256A0;
    case 0x80256A2u: goto L_80256A2;
    case 0x80256A4u: goto L_80256A4;
    case 0x80256A6u: goto L_80256A6;
    case 0x80256A8u: goto L_80256A8;
    case 0x80256AAu: goto L_80256AA;
    case 0x80256ACu: goto L_80256AC;
    case 0x80256AEu: goto L_80256AE;
    case 0x80256B0u: goto L_80256B0;
    case 0x80256B2u: goto L_80256B2;
    case 0x80256B4u: goto L_80256B4;
    case 0x80256B6u: goto L_80256B6;
    case 0x80256B8u: goto L_80256B8;
    case 0x80256BAu: goto L_80256BA;
    case 0x80256BCu: goto L_80256BC;
    case 0x80256BEu: goto L_80256BE;
    case 0x80256C0u: goto L_80256C0;
    case 0x80256C2u: goto L_80256C2;
    case 0x80256C4u: goto L_80256C4;
    case 0x80256C6u: goto L_80256C6;
    case 0x80256C8u: goto L_80256C8;
    case 0x80256CAu: goto L_80256CA;
    case 0x80256CCu: goto L_80256CC;
    case 0x80256CEu: goto L_80256CE;
    case 0x80256D0u: goto L_80256D0;
    case 0x80256D2u: goto L_80256D2;
    case 0x80256D4u: goto L_80256D4;
    case 0x80256D6u: goto L_80256D6;
    case 0x80256D8u: goto L_80256D8;
    case 0x80256DAu: goto L_80256DA;
    case 0x80256DCu: goto L_80256DC;
    case 0x80256DEu: goto L_80256DE;
    case 0x80256E0u: goto L_80256E0;
    case 0x80256E2u: goto L_80256E2;
    case 0x80256E4u: goto L_80256E4;
    case 0x80256E6u: goto L_80256E6;
    case 0x80256E8u: goto L_80256E8;
    case 0x80256EAu: goto L_80256EA;
    case 0x80256ECu: goto L_80256EC;
    case 0x80256EEu: goto L_80256EE;
    case 0x80256F0u: goto L_80256F0;
    case 0x80256F2u: goto L_80256F2;
    case 0x80256F4u: goto L_80256F4;
    case 0x80256F6u: goto L_80256F6;
    case 0x80256F8u: goto L_80256F8;
    default: goto bad;
    }
L_8025698: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802569A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802569C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802569E: cyc -= 2; w8(r5 + 12, r0);
L_80256A0: cyc -= 2; r14 = 0x80006A4u;
L_80256A2: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x80256A5u; pc = t & ~1u; goto out; }
L_80256A4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80256A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80256A8: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80256AA: cyc -= 2; w8(r5 + 14, r0);
L_80256AC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80256AE: cyc -= 2; w8(r5 + 15, r0);
L_80256B0: cyc -= 2; r14 = 0x80006B4u;
L_80256B2: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x80256B5u; pc = t & ~1u; goto out; }
L_80256B4: cyc -= 2; r4 = rd8(r5 + 21);
L_80256B6: cyc -= 2; ADDS(r4, r4, 0x7u);
L_80256B8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80256BA: cyc -= 2; r14 = 0x80006BEu;
L_80256BC: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80256BFu; pc = t & ~1u; goto out; }
L_80256BE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80256C0: cyc -= 2; ADDS(r4, r4, r0);
L_80256C2: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_80256C4: cyc -= 2; r4 &= r0; NZ(r4);
L_80256C6: cyc -= 2; w8(r5 + 21, r4);
L_80256C8: cyc -= 2; r14 = 0x80006CCu;
L_80256CA: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x80256CDu; pc = t & ~1u; goto out; }
L_80256CC: cyc -= 2; r2 = 0x80CB728u;
L_80256CE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80256D0: cyc -= 2; r1 &= r0; NZ(r1);
L_80256D2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80256D4: cyc -= 2; ADDS(r1, r1, r2);
L_80256D6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80256D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80256DA: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80256DC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80256DE: cyc -= 2; w16(r0 + 0, r1);
L_80256E0: cyc -= 2; r14 = 0x80006E4u;
L_80256E2: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x80256E5u; pc = t & ~1u; goto out; }
L_80256E4: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80256E6: cyc -= 2; r14 = 0x80006EAu;
L_80256E8: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x80256EBu; pc = t & ~1u; goto out; }
L_80256EA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80256EC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80256EE: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80256F0: cyc -= 2; w8(r1 + 0, r0);
L_80256F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80256F4: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80256F6: cyc -= 2; w8(r0 + 0, r4);
L_80256F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80256FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_879(void)
{
    REGS();
    switch (pc) {
    case 0x8025700u: goto L_8025700;
    case 0x8025702u: goto L_8025702;
    case 0x8025704u: goto L_8025704;
    case 0x8025706u: goto L_8025706;
    case 0x8025708u: goto L_8025708;
    case 0x802570Au: goto L_802570A;
    case 0x802570Cu: goto L_802570C;
    case 0x802570Eu: goto L_802570E;
    case 0x8025710u: goto L_8025710;
    case 0x8025712u: goto L_8025712;
    case 0x8025714u: goto L_8025714;
    case 0x8025716u: goto L_8025716;
    case 0x8025718u: goto L_8025718;
    case 0x802571Au: goto L_802571A;
    case 0x802571Cu: goto L_802571C;
    case 0x802571Eu: goto L_802571E;
    case 0x8025720u: goto L_8025720;
    case 0x8025722u: goto L_8025722;
    case 0x8025724u: goto L_8025724;
    case 0x8025726u: goto L_8025726;
    case 0x8025728u: goto L_8025728;
    case 0x802572Au: goto L_802572A;
    case 0x802572Cu: goto L_802572C;
    case 0x802572Eu: goto L_802572E;
    case 0x8025730u: goto L_8025730;
    case 0x8025732u: goto L_8025732;
    case 0x8025734u: goto L_8025734;
    case 0x8025736u: goto L_8025736;
    case 0x8025738u: goto L_8025738;
    case 0x802573Au: goto L_802573A;
    case 0x802573Cu: goto L_802573C;
    case 0x802573Eu: goto L_802573E;
    case 0x8025740u: goto L_8025740;
    case 0x8025742u: goto L_8025742;
    case 0x8025744u: goto L_8025744;
    case 0x8025746u: goto L_8025746;
    case 0x8025748u: goto L_8025748;
    case 0x802574Au: goto L_802574A;
    case 0x802574Cu: goto L_802574C;
    case 0x802574Eu: goto L_802574E;
    case 0x8025750u: goto L_8025750;
    case 0x8025752u: goto L_8025752;
    case 0x8025754u: goto L_8025754;
    case 0x8025756u: goto L_8025756;
    case 0x8025758u: goto L_8025758;
    case 0x802575Au: goto L_802575A;
    case 0x802575Cu: goto L_802575C;
    case 0x802575Eu: goto L_802575E;
    case 0x8025760u: goto L_8025760;
    case 0x8025762u: goto L_8025762;
    case 0x8025764u: goto L_8025764;
    case 0x8025766u: goto L_8025766;
    case 0x8025768u: goto L_8025768;
    case 0x802576Au: goto L_802576A;
    case 0x802576Cu: goto L_802576C;
    case 0x802576Eu: goto L_802576E;
    case 0x8025770u: goto L_8025770;
    case 0x8025772u: goto L_8025772;
    case 0x8025774u: goto L_8025774;
    case 0x8025776u: goto L_8025776;
    case 0x8025778u: goto L_8025778;
    case 0x802577Au: goto L_802577A;
    case 0x802577Cu: goto L_802577C;
    case 0x802577Eu: goto L_802577E;
    case 0x8025780u: goto L_8025780;
    case 0x8025782u: goto L_8025782;
    case 0x8025784u: goto L_8025784;
    case 0x8025786u: goto L_8025786;
    case 0x8025788u: goto L_8025788;
    case 0x802578Au: goto L_802578A;
    case 0x802578Cu: goto L_802578C;
    case 0x802578Eu: goto L_802578E;
    case 0x8025790u: goto L_8025790;
    case 0x8025792u: goto L_8025792;
    default: goto bad;
    }
L_8025700: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8025702: cyc -= 2; r7 = r10;
L_8025704: cyc -= 2; r6 = r9;
L_8025706: cyc -= 2; r5 = r8_;
L_8025708: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802570A: cyc -= 2; r13 -= 8;
L_802570C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_802570E: cyc -= 2; r0 = 0x3000BF0u;
L_8025710: cyc -= 2; r9 = r0;
L_8025712: cyc -= 2; r0 = ldr16(r7 + 46);
L_8025714: cyc -= 2; r2 = r9;
L_8025716: cyc -= 2; r1 = ldr16(r2 + 6);
L_8025718: cyc -= 2; SUBS(r0, r0, r1);
L_802571A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802571C: cyc -= 2; r3 = 0x10u; NZ(r3);
L_802571E: cyc -= 2; SUBS(r3, 0u, r3);
L_8025720: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8025722: cyc -= 2; r0 &= r2; NZ(r0);
L_8025724: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025726: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8025728: cyc -= 2; w32(r13 + 0, r0);
L_802572A: cyc -= 2; r0 = ldr16(r7 + 50);
L_802572C: cyc -= 2; r3 = r9;
L_802572E: cyc -= 2; r1 = ldr16(r3 + 8);
L_8025730: cyc -= 2; SUBS(r0, r0, r1);
L_8025732: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8025734: cyc -= 2; r0 &= r2; NZ(r0);
L_8025736: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025738: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_802573A: cyc -= 2; r10 = r0;
L_802573C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802573E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8025740: cyc -= 2; r4 = rd8(r0 + 0);
L_8025742: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8025744: cyc -= 2; r0 = 0x80CB748u;
L_8025746: cyc -= 2; r8_ = r0;
L_8025748: cyc -= 2; r1 = r8_;
L_802574A: cyc -= 2; ADDS(r0, r4, r1);
L_802574C: cyc -= 2; r0 = rd8(r0 + 0);
L_802574E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8025750: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8025752: cyc -= 2; r2 = ldr32(r13 + 0);
L_8025754: cyc -= 2; ADDS(r0, r2, r0);
L_8025756: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025758: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
L_802575A: cyc -= 2; ADDS(r0, r4, 0x1u);
L_802575C: cyc -= 2; r0 = r0 + r8_;
L_802575E: cyc -= 2; r0 = rd8(r0 + 0);
L_8025760: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8025762: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8025764: cyc -= 2; r0 = r0 + r10;
L_8025766: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025768: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_802576A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802576C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802576E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8025770: cyc -= 2; w32(r13 + 4, r3);
L_8025772: cyc -= 2; r14 = 0x8025776u;
L_8025774: cyc -= 2; { u32 t = r14 + 90; r14 = 0x8025777u; pc = t & ~1u; goto out; }
L_8025776: cyc -= 2; r3 = ldr32(r13 + 4);
L_8025778: cyc -= 2; CMP(r0, 0x0u);
L_802577A: cyc -= 2; if (fz) { pc = 0x802579Cu; goto out; }
L_802577C: cyc -= 2; r3 = r9;
L_802577E: cyc -= 2; r0 = ldr16(r3 + 6);
L_8025780: cyc -= 2; ADDS(r0, r6, r0);
L_8025782: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8025784: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8025786: cyc -= 2; w16(r1 + 0, r0);
L_8025788: cyc -= 2; r0 = ldr16(r3 + 8);
L_802578A: cyc -= 2; ADDS(r0, r5, r0);
L_802578C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_802578E: cyc -= 2; w16(r1 + 0, r0);
L_8025790: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025792: cyc -= 2; { pc = 0x80257C4u; goto out; }
    pc = 0x8025794u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_880(void)
{
    REGS();
    switch (pc) {
    case 0x802579Cu: goto L_802579C;
    case 0x802579Eu: goto L_802579E;
    case 0x80257A0u: goto L_80257A0;
    case 0x80257A2u: goto L_80257A2;
    case 0x80257A4u: goto L_80257A4;
    case 0x80257A6u: goto L_80257A6;
    case 0x80257A8u: goto L_80257A8;
    case 0x80257AAu: goto L_80257AA;
    case 0x80257ACu: goto L_80257AC;
    case 0x80257AEu: goto L_80257AE;
    case 0x80257B0u: goto L_80257B0;
    case 0x80257B2u: goto L_80257B2;
    case 0x80257B4u: goto L_80257B4;
    case 0x80257B6u: goto L_80257B6;
    case 0x80257B8u: goto L_80257B8;
    case 0x80257BAu: goto L_80257BA;
    case 0x80257BCu: goto L_80257BC;
    case 0x80257BEu: goto L_80257BE;
    case 0x80257C0u: goto L_80257C0;
    case 0x80257C2u: goto L_80257C2;
    case 0x80257C4u: goto L_80257C4;
    case 0x80257C6u: goto L_80257C6;
    case 0x80257C8u: goto L_80257C8;
    case 0x80257CAu: goto L_80257CA;
    case 0x80257CCu: goto L_80257CC;
    case 0x80257CEu: goto L_80257CE;
    default: goto bad;
    }
L_802579C: cyc -= 2; ADDS(r0, r4, 0x2u);
L_802579E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80257A0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_80257A2: cyc -= 2; CMP(r4, 0x2Fu);
L_80257A4: cyc -= 2; if (!fc || fz) goto L_80257A8;
L_80257A6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80257A8: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80257AA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80257AC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_80257AE: cyc -= 2; CMP(r3, 0x3u);
L_80257B0: cyc -= 2; if (!fc || fz) { pc = 0x8025748u; goto out; }
L_80257B2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80257B4: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80257B6: cyc -= 2; w8(r0 + 0, r4);
L_80257B8: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80257BA: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_80257BC: cyc -= 2; r0 = rd8(r1 + 0);
L_80257BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80257C0: cyc -= 2; w8(r1 + 0, r0);
L_80257C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80257C4: cyc -= 2; r13 += 8;
L_80257C6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80257C8: cyc -= 2; r8_ = r3;
L_80257CA: cyc -= 2; r9 = r4;
L_80257CC: cyc -= 2; r10 = r5;
L_80257CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80257D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_881(void)
{
    REGS();
    switch (pc) {
    case 0x80257D0u: goto L_80257D0;
    case 0x80257D2u: goto L_80257D2;
    case 0x80257D4u: goto L_80257D4;
    case 0x80257D6u: goto L_80257D6;
    case 0x80257D8u: goto L_80257D8;
    case 0x80257DAu: goto L_80257DA;
    case 0x80257DCu: goto L_80257DC;
    case 0x80257DEu: goto L_80257DE;
    case 0x80257E0u: goto L_80257E0;
    case 0x80257E2u: goto L_80257E2;
    case 0x80257E4u: goto L_80257E4;
    case 0x80257E6u: goto L_80257E6;
    case 0x80257E8u: goto L_80257E8;
    case 0x80257EAu: goto L_80257EA;
    case 0x80257ECu: goto L_80257EC;
    case 0x80257EEu: goto L_80257EE;
    case 0x80257F0u: goto L_80257F0;
    case 0x80257F2u: goto L_80257F2;
    case 0x80257F4u: goto L_80257F4;
    case 0x80257F6u: goto L_80257F6;
    case 0x80257F8u: goto L_80257F8;
    case 0x80257FAu: goto L_80257FA;
    case 0x80257FCu: goto L_80257FC;
    case 0x80257FEu: goto L_80257FE;
    case 0x8025800u: goto L_8025800;
    case 0x8025802u: goto L_8025802;
    case 0x8025804u: goto L_8025804;
    case 0x8025806u: goto L_8025806;
    case 0x8025808u: goto L_8025808;
    case 0x802580Au: goto L_802580A;
    case 0x802580Cu: goto L_802580C;
    case 0x802580Eu: goto L_802580E;
    case 0x8025810u: goto L_8025810;
    case 0x8025812u: goto L_8025812;
    case 0x8025814u: goto L_8025814;
    case 0x8025816u: goto L_8025816;
    case 0x8025818u: goto L_8025818;
    case 0x802581Au: goto L_802581A;
    case 0x802581Cu: goto L_802581C;
    case 0x802581Eu: goto L_802581E;
    case 0x8025820u: goto L_8025820;
    case 0x8025822u: goto L_8025822;
    case 0x8025824u: goto L_8025824;
    case 0x8025826u: goto L_8025826;
    case 0x8025828u: goto L_8025828;
    case 0x802582Au: goto L_802582A;
    case 0x802582Cu: goto L_802582C;
    case 0x802582Eu: goto L_802582E;
    case 0x8025830u: goto L_8025830;
    case 0x8025832u: goto L_8025832;
    case 0x8025834u: goto L_8025834;
    case 0x8025836u: goto L_8025836;
    case 0x8025838u: goto L_8025838;
    case 0x802583Au: goto L_802583A;
    case 0x802583Cu: goto L_802583C;
    case 0x802583Eu: goto L_802583E;
    case 0x8025840u: goto L_8025840;
    case 0x8025842u: goto L_8025842;
    case 0x8025844u: goto L_8025844;
    case 0x8025846u: goto L_8025846;
    case 0x8025848u: goto L_8025848;
    case 0x802584Au: goto L_802584A;
    case 0x802584Cu: goto L_802584C;
    case 0x802584Eu: goto L_802584E;
    case 0x8025850u: goto L_8025850;
    case 0x8025852u: goto L_8025852;
    case 0x8025854u: goto L_8025854;
    case 0x8025856u: goto L_8025856;
    case 0x8025858u: goto L_8025858;
    case 0x802585Au: goto L_802585A;
    case 0x802585Cu: goto L_802585C;
    case 0x802585Eu: goto L_802585E;
    case 0x8025860u: goto L_8025860;
    case 0x8025862u: goto L_8025862;
    case 0x8025864u: goto L_8025864;
    case 0x8025866u: goto L_8025866;
    case 0x8025868u: goto L_8025868;
    case 0x802586Au: goto L_802586A;
    case 0x802586Cu: goto L_802586C;
    case 0x802586Eu: goto L_802586E;
    case 0x8025870u: goto L_8025870;
    case 0x8025872u: goto L_8025872;
    case 0x8025874u: goto L_8025874;
    case 0x8025876u: goto L_8025876;
    case 0x8025878u: goto L_8025878;
    case 0x802587Au: goto L_802587A;
    case 0x802587Cu: goto L_802587C;
    case 0x802587Eu: goto L_802587E;
    case 0x8025880u: goto L_8025880;
    case 0x8025882u: goto L_8025882;
    case 0x8025884u: goto L_8025884;
    case 0x8025886u: goto L_8025886;
    case 0x8025888u: goto L_8025888;
    case 0x802588Au: goto L_802588A;
    case 0x802588Cu: goto L_802588C;
    case 0x802588Eu: goto L_802588E;
    case 0x8025890u: goto L_8025890;
    default: goto bad;
    }
L_80257D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80257D2: cyc -= 2; r7 = r8_;
L_80257D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80257D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80257D8: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80257DA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80257DC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80257DE: cyc -= 2; r2 = rd8(r0 + 0);
L_80257E0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80257E2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80257E4: cyc -= 2; r14 = 0x7FFF7E8u;
L_80257E6: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x80257E9u; pc = t & ~1u; goto out; }
L_80257E8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80257EA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80257EC: cyc -= 2; r0 = 0x312u;
L_80257EE: cyc -= 2; CMP(r2, r0);
L_80257F0: cyc -= 2; if (fz) goto L_8025806;
L_80257F2: cyc -= 2; r0 = 0x80B2EC8u;
L_80257F4: cyc -= 2; ADDS(r0, r2, r0);
L_80257F6: cyc -= 2; r0 = rd8(r0 + 0);
L_80257F8: cyc -= 2; CMP(r0, 0x16u);
L_80257FA: cyc -= 2; if (fz) goto L_8025806;
L_80257FC: cyc -= 2; r0 = 0x80B35A8u;
L_80257FE: cyc -= 2; ADDS(r0, r2, r0);
L_8025800: cyc -= 2; r0 = rd8(r0 + 0);
L_8025802: cyc -= 2; CMP(r0, 0x0u);
L_8025804: cyc -= 2; if (fz) goto L_802588E;
L_8025806: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8025808: cyc -= 2; SUBS(r5, r5, 0x10u);
L_802580A: cyc -= 2; ADDS(r4, r4, 0x38u);
L_802580C: cyc -= 2; r2 = rd8(r4 + 0);
L_802580E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025810: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8025812: cyc -= 2; r14 = 0x7FFF816u;
L_8025814: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8025817u; pc = t & ~1u; goto out; }
L_8025816: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025818: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_802581A: cyc -= 2; r0 = 0x312u;
L_802581C: cyc -= 2; r8_ = r4;
L_802581E: cyc -= 2; CMP(r2, r0);
L_8025820: cyc -= 2; if (fz) goto L_8025836;
L_8025822: cyc -= 2; r0 = 0x80B2EC8u;
L_8025824: cyc -= 2; ADDS(r0, r2, r0);
L_8025826: cyc -= 2; r0 = rd8(r0 + 0);
L_8025828: cyc -= 2; CMP(r0, 0x16u);
L_802582A: cyc -= 2; if (fz) goto L_8025836;
L_802582C: cyc -= 2; r0 = 0x80B35A8u;
L_802582E: cyc -= 2; ADDS(r0, r2, r0);
L_8025830: cyc -= 2; r0 = rd8(r0 + 0);
L_8025832: cyc -= 2; CMP(r0, 0x0u);
L_8025834: cyc -= 2; if (fz) goto L_802588E;
L_8025836: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8025838: cyc -= 2; SUBS(r4, r4, 0x10u);
L_802583A: cyc -= 2; r0 = r8_;
L_802583C: cyc -= 2; r2 = rd8(r0 + 0);
L_802583E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8025840: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025842: cyc -= 2; r14 = 0x7FFF846u;
L_8025844: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8025847u; pc = t & ~1u; goto out; }
L_8025846: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025848: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_802584A: cyc -= 2; r0 = 0x312u;
L_802584C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802584E: cyc -= 2; CMP(r2, r0);
L_8025850: cyc -= 2; if (fz) goto L_8025866;
L_8025852: cyc -= 2; r0 = 0x80B2EC8u;
L_8025854: cyc -= 2; ADDS(r0, r2, r0);
L_8025856: cyc -= 2; r0 = rd8(r0 + 0);
L_8025858: cyc -= 2; CMP(r0, 0x16u);
L_802585A: cyc -= 2; if (fz) goto L_8025866;
L_802585C: cyc -= 2; r0 = 0x80B35A8u;
L_802585E: cyc -= 2; ADDS(r0, r2, r0);
L_8025860: cyc -= 2; r0 = rd8(r0 + 0);
L_8025862: cyc -= 2; CMP(r0, 0x0u);
L_8025864: cyc -= 2; if (fz) goto L_802588E;
L_8025866: cyc -= 2; r0 = r8_;
L_8025868: cyc -= 2; r2 = rd8(r0 + 0);
L_802586A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802586C: cyc -= 2; r14 = 0x7FFF870u;
L_802586E: cyc -= 2; { u32 t = r14 + 2688; r14 = 0x8025871u; pc = t & ~1u; goto out; }
L_8025870: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025872: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_8025874: cyc -= 2; r0 = 0x312u;
L_8025876: cyc -= 2; CMP(r2, r0);
L_8025878: cyc -= 2; if (fz) { pc = 0x80258A0u; goto out; }
L_802587A: cyc -= 2; r0 = 0x80B2EC8u;
L_802587C: cyc -= 2; ADDS(r0, r2, r0);
L_802587E: cyc -= 2; r0 = rd8(r0 + 0);
L_8025880: cyc -= 2; CMP(r0, 0x16u);
L_8025882: cyc -= 2; if (fz) { pc = 0x80258A0u; goto out; }
L_8025884: cyc -= 2; r0 = 0x80B35A8u;
L_8025886: cyc -= 2; ADDS(r0, r2, r0);
L_8025888: cyc -= 2; r0 = rd8(r0 + 0);
L_802588A: cyc -= 2; CMP(r0, 0x0u);
L_802588C: cyc -= 2; if (!fz) { pc = 0x80258A0u; goto out; }
L_802588E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025890: cyc -= 2; { pc = 0x80258A2u; goto out; }
    pc = 0x8025892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_882(void)
{
    REGS();
    switch (pc) {
    case 0x80258A0u: goto L_80258A0;
    case 0x80258A2u: goto L_80258A2;
    case 0x80258A4u: goto L_80258A4;
    case 0x80258A6u: goto L_80258A6;
    case 0x80258A8u: goto L_80258A8;
    case 0x80258AAu: goto L_80258AA;
    case 0x80258ACu: goto L_80258AC;
    case 0x80258AEu: goto L_80258AE;
    case 0x80258B0u: goto L_80258B0;
    case 0x80258B2u: goto L_80258B2;
    case 0x80258B4u: goto L_80258B4;
    case 0x80258B6u: goto L_80258B6;
    case 0x80258B8u: goto L_80258B8;
    case 0x80258BAu: goto L_80258BA;
    case 0x80258BCu: goto L_80258BC;
    case 0x80258BEu: goto L_80258BE;
    case 0x80258C0u: goto L_80258C0;
    case 0x80258C2u: goto L_80258C2;
    case 0x80258C4u: goto L_80258C4;
    case 0x80258C6u: goto L_80258C6;
    case 0x80258C8u: goto L_80258C8;
    case 0x80258CAu: goto L_80258CA;
    case 0x80258CCu: goto L_80258CC;
    case 0x80258CEu: goto L_80258CE;
    case 0x80258D0u: goto L_80258D0;
    case 0x80258D2u: goto L_80258D2;
    case 0x80258D4u: goto L_80258D4;
    case 0x80258D6u: goto L_80258D6;
    case 0x80258D8u: goto L_80258D8;
    case 0x80258DAu: goto L_80258DA;
    case 0x80258DCu: goto L_80258DC;
    case 0x80258DEu: goto L_80258DE;
    case 0x80258E0u: goto L_80258E0;
    case 0x80258E2u: goto L_80258E2;
    case 0x80258E4u: goto L_80258E4;
    case 0x80258E6u: goto L_80258E6;
    case 0x80258E8u: goto L_80258E8;
    case 0x80258EAu: goto L_80258EA;
    case 0x80258ECu: goto L_80258EC;
    case 0x80258EEu: goto L_80258EE;
    case 0x80258F0u: goto L_80258F0;
    case 0x80258F2u: goto L_80258F2;
    case 0x80258F4u: goto L_80258F4;
    case 0x80258F6u: goto L_80258F6;
    case 0x80258F8u: goto L_80258F8;
    case 0x80258FAu: goto L_80258FA;
    case 0x80258FCu: goto L_80258FC;
    case 0x80258FEu: goto L_80258FE;
    case 0x8025900u: goto L_8025900;
    case 0x8025902u: goto L_8025902;
    case 0x8025904u: goto L_8025904;
    case 0x8025906u: goto L_8025906;
    case 0x8025908u: goto L_8025908;
    case 0x802590Au: goto L_802590A;
    case 0x802590Cu: goto L_802590C;
    case 0x802590Eu: goto L_802590E;
    case 0x8025910u: goto L_8025910;
    case 0x8025912u: goto L_8025912;
    case 0x8025914u: goto L_8025914;
    case 0x8025916u: goto L_8025916;
    case 0x8025918u: goto L_8025918;
    case 0x802591Au: goto L_802591A;
    case 0x802591Cu: goto L_802591C;
    case 0x802591Eu: goto L_802591E;
    case 0x8025920u: goto L_8025920;
    case 0x8025922u: goto L_8025922;
    case 0x8025924u: goto L_8025924;
    case 0x8025926u: goto L_8025926;
    case 0x8025928u: goto L_8025928;
    default: goto bad;
    }
L_80258A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80258A2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80258A4: cyc -= 2; r8_ = r3;
L_80258A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80258A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80258AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80258AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80258AE: cyc -= 2; r14 = 0x80498B2u;
L_80258B0: cyc -= 2; { u32 t = r14 + 606; r14 = 0x80258B3u; pc = t & ~1u; goto out; }
L_80258B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80258B4: cyc -= 2; CMP(r2, 0x0u);
L_80258B6: cyc -= 2; if (fz) goto L_8025906;
L_80258B8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80258BA: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80258BC: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80258BE: cyc -= 2; r0 = ldrsh(r4 + r3);
L_80258C0: cyc -= 2; SUBS(r3, r1, r0);
L_80258C2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80258C4: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80258C6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80258C8: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80258CA: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80258CC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80258CE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80258D0: cyc -= 2; SUBS(r0, r0, r1);
L_80258D2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80258D4: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_80258D6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80258D8: cyc -= 2; ADDS(r3, r3, r0);
L_80258DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80258DC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80258DE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80258E0: cyc -= 2; CMP(r0, 0x0u);
L_80258E2: cyc -= 2; if (!fz) goto L_80258FE;
L_80258E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80258E6: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80258E8: cyc -= 2; r1 = rd8(r0 + 0);
L_80258EA: cyc -= 2; CMP(r1, 0x0u);
L_80258EC: cyc -= 2; if (!fz) goto L_80258FE;
L_80258EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80258F0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80258F2: cyc -= 2; CMP(r3, r0);
L_80258F4: cyc -= 2; if (!fz && fn == fv) goto L_80258FE;
L_80258F6: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80258F8: cyc -= 2; w8(r4 + 12, r0);
L_80258FA: cyc -= 2; w8(r4 + 14, r1);
L_80258FC: cyc -= 2; goto L_8025926;
L_80258FE: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8025900: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8025902: cyc -= 2; CMP(r3, r0);
L_8025904: cyc -= 2; if (fz || fn != fv) goto L_802590A;
L_8025906: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025908: cyc -= 2; goto L_8025928;
L_802590A: cyc -= 2; r0 = 0xBu; NZ(r0);
L_802590C: cyc -= 2; w8(r4 + 12, r0);
L_802590E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025910: cyc -= 2; w8(r4 + 14, r0);
L_8025912: cyc -= 2; r14 = 0x8000916u;
L_8025914: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8025917u; pc = t & ~1u; goto out; }
L_8025916: cyc -= 2; r2 = 0x80CB778u;
L_8025918: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802591A: cyc -= 2; r1 &= r0; NZ(r1);
L_802591C: cyc -= 2; ADDS(r1, r1, r2);
L_802591E: cyc -= 2; r1 = rd8(r1 + 0);
L_8025920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025922: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8025924: cyc -= 2; w16(r0 + 0, r1);
L_8025926: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025928: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802592Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_883(void)
{
    REGS();
    switch (pc) {
    case 0x8025930u: goto L_8025930;
    case 0x8025932u: goto L_8025932;
    case 0x8025934u: goto L_8025934;
    case 0x8025936u: goto L_8025936;
    case 0x8025938u: goto L_8025938;
    case 0x802593Au: goto L_802593A;
    case 0x802593Cu: goto L_802593C;
    case 0x802593Eu: goto L_802593E;
    case 0x8025940u: goto L_8025940;
    case 0x8025942u: goto L_8025942;
    case 0x8025944u: goto L_8025944;
    case 0x8025946u: goto L_8025946;
    case 0x8025948u: goto L_8025948;
    case 0x802594Au: goto L_802594A;
    case 0x802594Cu: goto L_802594C;
    case 0x802594Eu: goto L_802594E;
    case 0x8025950u: goto L_8025950;
    case 0x8025952u: goto L_8025952;
    case 0x8025954u: goto L_8025954;
    case 0x8025956u: goto L_8025956;
    case 0x8025958u: goto L_8025958;
    case 0x802595Au: goto L_802595A;
    case 0x802595Cu: goto L_802595C;
    case 0x802595Eu: goto L_802595E;
    case 0x8025960u: goto L_8025960;
    case 0x8025962u: goto L_8025962;
    case 0x8025964u: goto L_8025964;
    case 0x8025966u: goto L_8025966;
    case 0x8025968u: goto L_8025968;
    case 0x802596Au: goto L_802596A;
    case 0x802596Cu: goto L_802596C;
    case 0x802596Eu: goto L_802596E;
    case 0x8025970u: goto L_8025970;
    case 0x8025972u: goto L_8025972;
    case 0x8025974u: goto L_8025974;
    case 0x8025976u: goto L_8025976;
    case 0x8025978u: goto L_8025978;
    case 0x802597Au: goto L_802597A;
    case 0x802597Cu: goto L_802597C;
    case 0x802597Eu: goto L_802597E;
    case 0x8025980u: goto L_8025980;
    case 0x8025982u: goto L_8025982;
    case 0x8025984u: goto L_8025984;
    case 0x8025986u: goto L_8025986;
    case 0x8025988u: goto L_8025988;
    case 0x802598Au: goto L_802598A;
    case 0x802598Cu: goto L_802598C;
    case 0x802598Eu: goto L_802598E;
    case 0x8025990u: goto L_8025990;
    case 0x8025992u: goto L_8025992;
    case 0x8025994u: goto L_8025994;
    case 0x8025996u: goto L_8025996;
    case 0x8025998u: goto L_8025998;
    case 0x802599Au: goto L_802599A;
    case 0x802599Cu: goto L_802599C;
    case 0x802599Eu: goto L_802599E;
    case 0x80259A0u: goto L_80259A0;
    case 0x80259A2u: goto L_80259A2;
    case 0x80259A4u: goto L_80259A4;
    case 0x80259A6u: goto L_80259A6;
    case 0x80259A8u: goto L_80259A8;
    case 0x80259AAu: goto L_80259AA;
    case 0x80259ACu: goto L_80259AC;
    case 0x80259AEu: goto L_80259AE;
    case 0x80259B0u: goto L_80259B0;
    case 0x80259B2u: goto L_80259B2;
    case 0x80259B4u: goto L_80259B4;
    case 0x80259B6u: goto L_80259B6;
    case 0x80259B8u: goto L_80259B8;
    case 0x80259BAu: goto L_80259BA;
    case 0x80259BCu: goto L_80259BC;
    case 0x80259BEu: goto L_80259BE;
    case 0x80259C0u: goto L_80259C0;
    case 0x80259C2u: goto L_80259C2;
    case 0x80259C4u: goto L_80259C4;
    case 0x80259C6u: goto L_80259C6;
    case 0x80259C8u: goto L_80259C8;
    case 0x80259CAu: goto L_80259CA;
    case 0x80259CCu: goto L_80259CC;
    case 0x80259CEu: goto L_80259CE;
    case 0x80259D0u: goto L_80259D0;
    case 0x80259D2u: goto L_80259D2;
    case 0x80259D4u: goto L_80259D4;
    case 0x80259D6u: goto L_80259D6;
    case 0x80259D8u: goto L_80259D8;
    case 0x80259DAu: goto L_80259DA;
    case 0x80259DCu: goto L_80259DC;
    case 0x80259DEu: goto L_80259DE;
    case 0x80259E0u: goto L_80259E0;
    case 0x80259E2u: goto L_80259E2;
    case 0x80259E4u: goto L_80259E4;
    case 0x80259E6u: goto L_80259E6;
    case 0x80259E8u: goto L_80259E8;
    case 0x80259EAu: goto L_80259EA;
    case 0x80259ECu: goto L_80259EC;
    case 0x80259EEu: goto L_80259EE;
    case 0x80259F0u: goto L_80259F0;
    case 0x80259F2u: goto L_80259F2;
    case 0x80259F4u: goto L_80259F4;
    case 0x80259F6u: goto L_80259F6;
    case 0x80259F8u: goto L_80259F8;
    case 0x80259FAu: goto L_80259FA;
    case 0x80259FCu: goto L_80259FC;
    case 0x80259FEu: goto L_80259FE;
    case 0x8025A00u: goto L_8025A00;
    default: goto bad;
    }
L_8025930: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8025932: cyc -= 2; r7 = r10;
L_8025934: cyc -= 2; r6 = r9;
L_8025936: cyc -= 2; r5 = r8_;
L_8025938: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802593A: cyc -= 2; r13 -= 20;
L_802593C: cyc -= 2; r10 = r0;
L_802593E: cyc -= 2; r0 = 0x80CB7B8u;
L_8025940: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8025942: cyc -= 2; ADDS(r1, r1, r0);
L_8025944: cyc -= 2; r7 = ldr32(r1 + 0);
L_8025946: cyc -= 2; r0 = r10;
L_8025948: cyc -= 2; ADDS(r0, r0, 0x38u);
L_802594A: cyc -= 2; r0 = rd8(r0 + 0);
L_802594C: cyc -= 2; r9 = r0;
L_802594E: cyc -= 2; r3 = 0x3000BF0u;
L_8025950: cyc -= 2; r1 = r10;
L_8025952: cyc -= 2; r0 = ldr16(r1 + 46);
L_8025954: cyc -= 2; r1 = ldr16(r3 + 6);
L_8025956: cyc -= 2; SUBS(r0, r0, r1);
L_8025958: cyc -= 2; ADDS(r0, r0, 0x8u);
L_802595A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_802595C: cyc -= 2; SUBS(r1, 0u, r1);
L_802595E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8025960: cyc -= 2; r0 &= r2; NZ(r0);
L_8025962: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025964: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8025966: cyc -= 2; w32(r13 + 0, r0);
L_8025968: cyc -= 2; r1 = r10;
L_802596A: cyc -= 2; r0 = ldr16(r1 + 50);
L_802596C: cyc -= 2; r1 = ldr16(r3 + 8);
L_802596E: cyc -= 2; SUBS(r0, r0, r1);
L_8025970: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8025972: cyc -= 2; r0 &= r2; NZ(r0);
L_8025974: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025976: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8025978: cyc -= 2; w32(r13 + 4, r0);
L_802597A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802597C: cyc -= 2; r0 = ldrsb(r7 + r0);
L_802597E: cyc -= 2; r1 = ldr32(r13 + 0);
L_8025980: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_8025982: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_8025984: cyc -= 2; ADDS(r4, r4, r0);
L_8025986: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_8025988: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802598A: cyc -= 2; r0 = ldrsb(r7 + r0);
L_802598C: cyc -= 2; r1 = ldr32(r13 + 4);
L_802598E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_8025990: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_8025992: cyc -= 2; ADDS(r5, r5, r0);
L_8025994: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_8025996: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8025998: cyc -= 2; w32(r13 + 8, r0);
L_802599A: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_802599C: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_802599E: cyc -= 2; w32(r13 + 12, r1);
L_80259A0: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_80259A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80259A4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80259A6: cyc -= 2; r2 = r9;
L_80259A8: cyc -= 2; r14 = 0x7FFF9ACu;
L_80259AA: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80259ADu; pc = t & ~1u; goto out; }
L_80259AC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80259AE: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r6 = v << 24; NZ(r6); }
L_80259B0: cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80259B2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80259B4: cyc -= 2; SUBS(r0, 0u, r0);
L_80259B6: cyc -= 2; ADDS(r0, r0, r4);
L_80259B8: cyc -= 2; r8_ = r0;
L_80259BA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80259BC: cyc -= 2; r2 = r9;
L_80259BE: cyc -= 2; r14 = 0x7FFF9C2u;
L_80259C0: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x80259C3u; pc = t & ~1u; goto out; }
L_80259C2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80259C4: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80259C6: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80259C8: cyc -= 2; SUBS(r5, r5, 0x10u);
L_80259CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80259CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80259CE: cyc -= 2; r2 = r9;
L_80259D0: cyc -= 2; w32(r13 + 16, r3);
L_80259D2: cyc -= 2; r14 = 0x7FFF9D6u;
L_80259D4: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x80259D7u; pc = t & ~1u; goto out; }
L_80259D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80259D8: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_80259DA: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80259DC: cyc -= 2; r0 = r8_;
L_80259DE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80259E0: cyc -= 2; r2 = r9;
L_80259E2: cyc -= 2; r14 = 0x7FFF9E6u;
L_80259E4: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x80259E7u; pc = t & ~1u; goto out; }
L_80259E6: cyc -= 2; r3 = ldr32(r13 + 16);
L_80259E8: cyc -= 2; r6 |= r3; NZ(r6);
L_80259EA: cyc -= 2; r4 |= r6; NZ(r4);
L_80259EC: cyc -= 2; r4 |= r0; NZ(r4);
L_80259EE: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_80259F0: cyc -= 2; CMP(r4, 0x0u);
L_80259F2: cyc -= 2; if (fz) { pc = 0x8025A0Cu; goto out; }
L_80259F4: cyc -= 2; ADDS(r7, r7, 0x2u);
L_80259F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80259F8: cyc -= 2; r0 = ldrsb(r7 + r0);
L_80259FA: cyc -= 2; CMP(r0, 0x7Fu);
L_80259FC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x802597Au; goto out; } goto L_802597A; }
L_80259FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025A00: cyc -= 2; { pc = 0x8025A28u; goto out; }
    pc = 0x8025A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_884(void)
{
    REGS();
    switch (pc) {
    case 0x8025A0Cu: goto L_8025A0C;
    case 0x8025A0Eu: goto L_8025A0E;
    case 0x8025A10u: goto L_8025A10;
    case 0x8025A12u: goto L_8025A12;
    case 0x8025A14u: goto L_8025A14;
    case 0x8025A16u: goto L_8025A16;
    case 0x8025A18u: goto L_8025A18;
    case 0x8025A1Au: goto L_8025A1A;
    case 0x8025A1Cu: goto L_8025A1C;
    case 0x8025A1Eu: goto L_8025A1E;
    case 0x8025A20u: goto L_8025A20;
    case 0x8025A22u: goto L_8025A22;
    case 0x8025A24u: goto L_8025A24;
    case 0x8025A26u: goto L_8025A26;
    case 0x8025A28u: goto L_8025A28;
    case 0x8025A2Au: goto L_8025A2A;
    case 0x8025A2Cu: goto L_8025A2C;
    case 0x8025A2Eu: goto L_8025A2E;
    case 0x8025A30u: goto L_8025A30;
    case 0x8025A32u: goto L_8025A32;
    default: goto bad;
    }
L_8025A0C: cyc -= 2; r2 = 0x3000BF0u;
L_8025A0E: cyc -= 2; r0 = ldr16(r2 + 6);
L_8025A10: cyc -= 2; r1 = ldr32(r13 + 8);
L_8025A12: cyc -= 2; ADDS(r0, r0, r1);
L_8025A14: cyc -= 2; r1 = r10;
L_8025A16: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8025A18: cyc -= 2; w16(r1 + 0, r0);
L_8025A1A: cyc -= 2; r0 = ldr16(r2 + 8);
L_8025A1C: cyc -= 2; r1 = ldr32(r13 + 12);
L_8025A1E: cyc -= 2; ADDS(r0, r0, r1);
L_8025A20: cyc -= 2; r1 = r10;
L_8025A22: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8025A24: cyc -= 2; w16(r1 + 0, r0);
L_8025A26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025A28: cyc -= 2; r13 += 20;
L_8025A2A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8025A2C: cyc -= 2; r8_ = r3;
L_8025A2E: cyc -= 2; r9 = r4;
L_8025A30: cyc -= 2; r10 = r5;
L_8025A32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025A34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_885(void)
{
    REGS();
    switch (pc) {
    case 0x8025A38u: goto L_8025A38;
    case 0x8025A3Au: goto L_8025A3A;
    case 0x8025A3Cu: goto L_8025A3C;
    case 0x8025A3Eu: goto L_8025A3E;
    case 0x8025A40u: goto L_8025A40;
    case 0x8025A42u: goto L_8025A42;
    case 0x8025A44u: goto L_8025A44;
    case 0x8025A46u: goto L_8025A46;
    case 0x8025A48u: goto L_8025A48;
    case 0x8025A4Au: goto L_8025A4A;
    case 0x8025A4Cu: goto L_8025A4C;
    case 0x8025A4Eu: goto L_8025A4E;
    case 0x8025A50u: goto L_8025A50;
    case 0x8025A52u: goto L_8025A52;
    case 0x8025A54u: goto L_8025A54;
    case 0x8025A56u: goto L_8025A56;
    case 0x8025A58u: goto L_8025A58;
    case 0x8025A5Au: goto L_8025A5A;
    case 0x8025A5Cu: goto L_8025A5C;
    case 0x8025A5Eu: goto L_8025A5E;
    case 0x8025A60u: goto L_8025A60;
    case 0x8025A62u: goto L_8025A62;
    case 0x8025A64u: goto L_8025A64;
    case 0x8025A66u: goto L_8025A66;
    case 0x8025A68u: goto L_8025A68;
    case 0x8025A6Au: goto L_8025A6A;
    case 0x8025A6Cu: goto L_8025A6C;
    case 0x8025A6Eu: goto L_8025A6E;
    case 0x8025A70u: goto L_8025A70;
    case 0x8025A72u: goto L_8025A72;
    case 0x8025A74u: goto L_8025A74;
    case 0x8025A76u: goto L_8025A76;
    case 0x8025A78u: goto L_8025A78;
    case 0x8025A7Au: goto L_8025A7A;
    case 0x8025A7Cu: goto L_8025A7C;
    case 0x8025A7Eu: goto L_8025A7E;
    case 0x8025A80u: goto L_8025A80;
    case 0x8025A82u: goto L_8025A82;
    case 0x8025A84u: goto L_8025A84;
    case 0x8025A86u: goto L_8025A86;
    case 0x8025A88u: goto L_8025A88;
    case 0x8025A8Au: goto L_8025A8A;
    case 0x8025A8Cu: goto L_8025A8C;
    case 0x8025A8Eu: goto L_8025A8E;
    case 0x8025A90u: goto L_8025A90;
    case 0x8025A92u: goto L_8025A92;
    default: goto bad;
    }
L_8025A38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8025A3A: cyc -= 2; r7 = r9;
L_8025A3C: cyc -= 2; r6 = r8_;
L_8025A3E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8025A40: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025A42: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8025A44: cyc -= 2; r1 = rd8(r1 + 0);
L_8025A46: cyc -= 2; r9 = r1;
L_8025A48: cyc -= 2; r3 = 0x3000BF0u;
L_8025A4A: cyc -= 2; r2 = ldr16(r0 + 46);
L_8025A4C: cyc -= 2; r1 = ldr16(r3 + 6);
L_8025A4E: cyc -= 2; SUBS(r2, r2, r1);
L_8025A50: cyc -= 2; r1 = ldr16(r0 + 50);
L_8025A52: cyc -= 2; r0 = ldr16(r3 + 8);
L_8025A54: cyc -= 2; SUBS(r1, r1, r0);
L_8025A56: cyc -= 2; r4 = 0x80CB7C8u;
L_8025A58: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8025A5A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8025A5C: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
L_8025A5E: cyc -= 2; r8_ = r2;
L_8025A60: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_8025A62: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8025A64: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = (u32)((s32)v >> 16); NZ(r7); }
L_8025A66: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025A68: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8025A6A: cyc -= 2; r0 = r0 + r8_;
L_8025A6C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8025A6E: cyc -= 2; r0 &= r6; NZ(r0);
L_8025A70: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8025A72: cyc -= 2; r1 = ldrsb(r4 + r1);
L_8025A74: cyc -= 2; ADDS(r1, r7, r1);
L_8025A76: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8025A78: cyc -= 2; r1 &= r6; NZ(r1);
L_8025A7A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8025A7C: cyc -= 2; r0 |= r1; NZ(r0);
L_8025A7E: cyc -= 2; r1 = r9;
L_8025A80: cyc -= 2; r14 = 0x8025A84u;
L_8025A82: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8025A85u; pc = t & ~1u; goto out; }
L_8025A84: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8025A86: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8025A88: cyc -= 2; CMP(r5, 0x3u);
L_8025A8A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8025A66u; goto out; } goto L_8025A66; }
L_8025A8C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8025A8E: cyc -= 2; r8_ = r3;
L_8025A90: cyc -= 2; r9 = r4;
L_8025A92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_886(void)
{
    REGS();
    switch (pc) {
    case 0x8025A9Cu: goto L_8025A9C;
    case 0x8025A9Eu: goto L_8025A9E;
    case 0x8025AA0u: goto L_8025AA0;
    case 0x8025AA2u: goto L_8025AA2;
    case 0x8025AA4u: goto L_8025AA4;
    case 0x8025AA6u: goto L_8025AA6;
    case 0x8025AA8u: goto L_8025AA8;
    case 0x8025AAAu: goto L_8025AAA;
    case 0x8025AACu: goto L_8025AAC;
    case 0x8025AAEu: goto L_8025AAE;
    case 0x8025AB0u: goto L_8025AB0;
    case 0x8025AB2u: goto L_8025AB2;
    case 0x8025AB4u: goto L_8025AB4;
    case 0x8025AB6u: goto L_8025AB6;
    case 0x8025AB8u: goto L_8025AB8;
    case 0x8025ABAu: goto L_8025ABA;
    case 0x8025ABCu: goto L_8025ABC;
    case 0x8025ABEu: goto L_8025ABE;
    case 0x8025AC0u: goto L_8025AC0;
    case 0x8025AC2u: goto L_8025AC2;
    case 0x8025AC4u: goto L_8025AC4;
    case 0x8025AC6u: goto L_8025AC6;
    case 0x8025AC8u: goto L_8025AC8;
    case 0x8025ACAu: goto L_8025ACA;
    default: goto bad;
    }
L_8025A9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8025A9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025AA0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8025AA2: cyc -= 2; r14 = 0x7FFFAA6u;
L_8025AA4: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8025AA7u; pc = t & ~1u; goto out; }
L_8025AA6: cyc -= 2; CMP(r0, 0x0u);
L_8025AA8: cyc -= 2; if (!fz) goto L_8025ABA;
L_8025AAA: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8025AAC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8025AAE: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8025AB0: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8025AB2: cyc -= 2; r14 = 0x7FFFAB6u;
L_8025AB4: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8025AB7u; pc = t & ~1u; goto out; }
L_8025AB6: cyc -= 2; CMP(r0, 0xAu);
L_8025AB8: cyc -= 2; if (fz) goto L_8025ABE;
L_8025ABA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025ABC: cyc -= 2; goto L_8025ACA;
L_8025ABE: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8025AC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025AC2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8025AC4: cyc -= 2; r14 = 0x807AAC8u;
L_8025AC6: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8025AC9u; pc = t & ~1u; goto out; }
L_8025AC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025ACA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_887(void)
{
    REGS();
    switch (pc) {
    case 0x8025ACCu: goto L_8025ACC;
    case 0x8025ACEu: goto L_8025ACE;
    case 0x8025AD0u: goto L_8025AD0;
    case 0x8025AD2u: goto L_8025AD2;
    case 0x8025AD4u: goto L_8025AD4;
    case 0x8025AD6u: goto L_8025AD6;
    case 0x8025AD8u: goto L_8025AD8;
    case 0x8025ADAu: goto L_8025ADA;
    case 0x8025ADCu: goto L_8025ADC;
    case 0x8025ADEu: goto L_8025ADE;
    case 0x8025AE0u: goto L_8025AE0;
    case 0x8025AE2u: goto L_8025AE2;
    case 0x8025AE4u: goto L_8025AE4;
    case 0x8025AE6u: goto L_8025AE6;
    case 0x8025AE8u: goto L_8025AE8;
    case 0x8025AEAu: goto L_8025AEA;
    case 0x8025AECu: goto L_8025AEC;
    case 0x8025AEEu: goto L_8025AEE;
    case 0x8025AF0u: goto L_8025AF0;
    case 0x8025AF2u: goto L_8025AF2;
    case 0x8025AF4u: goto L_8025AF4;
    case 0x8025AF6u: goto L_8025AF6;
    case 0x8025AF8u: goto L_8025AF8;
    case 0x8025AFAu: goto L_8025AFA;
    default: goto bad;
    }
L_8025ACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025ACE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025AD0: cyc -= 2; r1 = 0x22u; NZ(r1);
L_8025AD2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025AD4: cyc -= 2; r14 = 0x80A1AD8u;
L_8025AD6: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8025AD9u; pc = t & ~1u; goto out; }
L_8025AD8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025ADA: cyc -= 2; CMP(r1, 0x0u);
L_8025ADC: cyc -= 2; if (fz) goto L_8025AE4;
L_8025ADE: cyc -= 2; r0 = ldr32(r1 + 48);
L_8025AE0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8025AE2: cyc -= 2; w32(r1 + 48, r0);
L_8025AE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025AE6: cyc -= 2; r1 = 0x23u; NZ(r1);
L_8025AE8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025AEA: cyc -= 2; r14 = 0x80A1AEEu;
L_8025AEC: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8025AEFu; pc = t & ~1u; goto out; }
L_8025AEE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025AF0: cyc -= 2; CMP(r1, 0x0u);
L_8025AF2: cyc -= 2; if (fz) goto L_8025AFA;
L_8025AF4: cyc -= 2; r0 = ldr32(r1 + 48);
L_8025AF6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8025AF8: cyc -= 2; w32(r1 + 48, r0);
L_8025AFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025AFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_888(void)
{
    REGS();
    switch (pc) {
    case 0x8025AFCu: goto L_8025AFC;
    case 0x8025AFEu: goto L_8025AFE;
    case 0x8025B00u: goto L_8025B00;
    case 0x8025B02u: goto L_8025B02;
    case 0x8025B04u: goto L_8025B04;
    case 0x8025B06u: goto L_8025B06;
    case 0x8025B08u: goto L_8025B08;
    case 0x8025B0Au: goto L_8025B0A;
    case 0x8025B0Cu: goto L_8025B0C;
    case 0x8025B0Eu: goto L_8025B0E;
    case 0x8025B10u: goto L_8025B10;
    case 0x8025B12u: goto L_8025B12;
    case 0x8025B14u: goto L_8025B14;
    case 0x8025B16u: goto L_8025B16;
    case 0x8025B18u: goto L_8025B18;
    case 0x8025B1Au: goto L_8025B1A;
    case 0x8025B1Cu: goto L_8025B1C;
    case 0x8025B1Eu: goto L_8025B1E;
    case 0x8025B20u: goto L_8025B20;
    case 0x8025B22u: goto L_8025B22;
    case 0x8025B24u: goto L_8025B24;
    case 0x8025B26u: goto L_8025B26;
    case 0x8025B28u: goto L_8025B28;
    case 0x8025B2Au: goto L_8025B2A;
    case 0x8025B2Cu: goto L_8025B2C;
    case 0x8025B2Eu: goto L_8025B2E;
    case 0x8025B30u: goto L_8025B30;
    case 0x8025B32u: goto L_8025B32;
    case 0x8025B34u: goto L_8025B34;
    case 0x8025B36u: goto L_8025B36;
    case 0x8025B38u: goto L_8025B38;
    case 0x8025B3Au: goto L_8025B3A;
    case 0x8025B3Cu: goto L_8025B3C;
    case 0x8025B3Eu: goto L_8025B3E;
    case 0x8025B40u: goto L_8025B40;
    case 0x8025B42u: goto L_8025B42;
    case 0x8025B44u: goto L_8025B44;
    case 0x8025B46u: goto L_8025B46;
    case 0x8025B48u: goto L_8025B48;
    case 0x8025B4Au: goto L_8025B4A;
    case 0x8025B4Cu: goto L_8025B4C;
    case 0x8025B4Eu: goto L_8025B4E;
    case 0x8025B50u: goto L_8025B50;
    case 0x8025B52u: goto L_8025B52;
    case 0x8025B54u: goto L_8025B54;
    case 0x8025B56u: goto L_8025B56;
    case 0x8025B58u: goto L_8025B58;
    case 0x8025B5Au: goto L_8025B5A;
    case 0x8025B5Cu: goto L_8025B5C;
    case 0x8025B5Eu: goto L_8025B5E;
    case 0x8025B60u: goto L_8025B60;
    case 0x8025B62u: goto L_8025B62;
    case 0x8025B64u: goto L_8025B64;
    case 0x8025B66u: goto L_8025B66;
    case 0x8025B68u: goto L_8025B68;
    case 0x8025B6Au: goto L_8025B6A;
    case 0x8025B6Cu: goto L_8025B6C;
    case 0x8025B6Eu: goto L_8025B6E;
    case 0x8025B70u: goto L_8025B70;
    case 0x8025B72u: goto L_8025B72;
    case 0x8025B74u: goto L_8025B74;
    case 0x8025B76u: goto L_8025B76;
    case 0x8025B78u: goto L_8025B78;
    case 0x8025B7Au: goto L_8025B7A;
    case 0x8025B7Cu: goto L_8025B7C;
    case 0x8025B7Eu: goto L_8025B7E;
    case 0x8025B80u: goto L_8025B80;
    case 0x8025B82u: goto L_8025B82;
    case 0x8025B84u: goto L_8025B84;
    case 0x8025B86u: goto L_8025B86;
    case 0x8025B88u: goto L_8025B88;
    case 0x8025B8Au: goto L_8025B8A;
    case 0x8025B8Cu: goto L_8025B8C;
    case 0x8025B8Eu: goto L_8025B8E;
    case 0x8025B90u: goto L_8025B90;
    case 0x8025B92u: goto L_8025B92;
    case 0x8025B94u: goto L_8025B94;
    case 0x8025B96u: goto L_8025B96;
    case 0x8025B98u: goto L_8025B98;
    case 0x8025B9Au: goto L_8025B9A;
    case 0x8025B9Cu: goto L_8025B9C;
    case 0x8025B9Eu: goto L_8025B9E;
    case 0x8025BA0u: goto L_8025BA0;
    case 0x8025BA2u: goto L_8025BA2;
    case 0x8025BA4u: goto L_8025BA4;
    case 0x8025BA6u: goto L_8025BA6;
    case 0x8025BA8u: goto L_8025BA8;
    case 0x8025BAAu: goto L_8025BAA;
    default: goto bad;
    }
L_8025AFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8025AFE: cyc -= 2; r7 = r10;
L_8025B00: cyc -= 2; r6 = r9;
L_8025B02: cyc -= 2; r5 = r8_;
L_8025B04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8025B06: cyc -= 2; r13 -= 8;
L_8025B08: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8025B0A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8025B0C: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8025B0E: cyc -= 2; r2 = 0x3000BF0u;
L_8025B10: cyc -= 2; r0 = ldr16(r2 + 6);
L_8025B12: cyc -= 2; SUBS(r1, r1, r0);
L_8025B14: cyc -= 2; w32(r13 + 0, r1);
L_8025B16: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8025B18: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8025B1A: cyc -= 2; r0 = ldr16(r2 + 8);
L_8025B1C: cyc -= 2; SUBS(r1, r1, r0);
L_8025B1E: cyc -= 2; w32(r13 + 4, r1);
L_8025B20: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8025B22: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025B24: cyc -= 2; r0 = rd8(r0 + 0);
L_8025B26: cyc -= 2; r10 = r0;
L_8025B28: cyc -= 2; r5 = 0x80CB7D0u;
L_8025B2A: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8025B2C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8025B2E: cyc -= 2; r8_ = r1;
L_8025B30: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8025B32: cyc -= 2; SUBS(r2, 0u, r2);
L_8025B34: cyc -= 2; r9 = r2;
L_8025B36: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025B38: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8025B3A: cyc -= 2; r1 = ldr32(r13 + 0);
L_8025B3C: cyc -= 2; ADDS(r0, r1, r0);
L_8025B3E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8025B40: cyc -= 2; r2 = r8_;
L_8025B42: cyc -= 2; r0 &= r2; NZ(r0);
L_8025B44: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8025B46: cyc -= 2; r1 = ldrsb(r5 + r1);
L_8025B48: cyc -= 2; r2 = ldr32(r13 + 4);
L_8025B4A: cyc -= 2; ADDS(r1, r2, r1);
L_8025B4C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8025B4E: cyc -= 2; r2 = r8_;
L_8025B50: cyc -= 2; r1 &= r2; NZ(r1);
L_8025B52: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8025B54: cyc -= 2; r0 |= r1; NZ(r0);
L_8025B56: cyc -= 2; r1 = r10;
L_8025B58: cyc -= 2; r14 = 0x8024B5Cu;
L_8025B5A: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x8025B5Du; pc = t & ~1u; goto out; }
L_8025B5C: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8025B5E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8025B60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025B62: cyc -= 2; r14 = 0x80A1B66u;
L_8025B64: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8025B67u; pc = t & ~1u; goto out; }
L_8025B66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025B68: cyc -= 2; CMP(r4, 0x0u);
L_8025B6A: cyc -= 2; if (fz) goto L_8025B98;
L_8025B6C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025B6E: cyc -= 2; r2 = ldrsb(r5 + r2);
L_8025B70: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8025B72: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8025B74: cyc -= 2; r3 = ldrsb(r5 + r3);
L_8025B76: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8025B78: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8025B7A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025B7C: cyc -= 2; r14 = 0x806EB80u;
L_8025B7E: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x8025B81u; pc = t & ~1u; goto out; }
L_8025B80: cyc -= 2; r1 = ldr16(r4 + 46);
L_8025B82: cyc -= 2; r0 = r9;
L_8025B84: cyc -= 2; r0 &= r1; NZ(r0);
L_8025B86: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8025B88: cyc -= 2; w16(r4 + 46, r0);
L_8025B8A: cyc -= 2; r1 = ldr16(r4 + 50);
L_8025B8C: cyc -= 2; r0 = r9;
L_8025B8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8025B90: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8025B92: cyc -= 2; w16(r4 + 50, r0);
L_8025B94: cyc -= 2; r0 = 0xFFFFu;
L_8025B96: cyc -= 2; w16(r4 + 54, r0);
L_8025B98: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8025B9A: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8025B9C: cyc -= 2; CMP(r7, 0x8u);
L_8025B9E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8025B36u; goto out; } goto L_8025B36; }
L_8025BA0: cyc -= 2; r13 += 8;
L_8025BA2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8025BA4: cyc -= 2; r8_ = r3;
L_8025BA6: cyc -= 2; r9 = r4;
L_8025BA8: cyc -= 2; r10 = r5;
L_8025BAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025BACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_889(void)
{
    REGS();
    switch (pc) {
    case 0x8025BB8u: goto L_8025BB8;
    case 0x8025BBAu: goto L_8025BBA;
    case 0x8025BBCu: goto L_8025BBC;
    case 0x8025BBEu: goto L_8025BBE;
    case 0x8025BC0u: goto L_8025BC0;
    case 0x8025BC2u: goto L_8025BC2;
    case 0x8025BC4u: goto L_8025BC4;
    case 0x8025BC6u: goto L_8025BC6;
    case 0x8025BC8u: goto L_8025BC8;
    case 0x8025BCAu: goto L_8025BCA;
    case 0x8025BCCu: goto L_8025BCC;
    case 0x8025BCEu: goto L_8025BCE;
    case 0x8025BD0u: goto L_8025BD0;
    case 0x8025BD2u: goto L_8025BD2;
    case 0x8025BD4u: goto L_8025BD4;
    case 0x8025BD6u: goto L_8025BD6;
    case 0x8025BD8u: goto L_8025BD8;
    case 0x8025BDAu: goto L_8025BDA;
    case 0x8025BDCu: goto L_8025BDC;
    case 0x8025BDEu: goto L_8025BDE;
    case 0x8025BE0u: goto L_8025BE0;
    case 0x8025BE2u: goto L_8025BE2;
    case 0x8025BE4u: goto L_8025BE4;
    case 0x8025BE6u: goto L_8025BE6;
    case 0x8025BE8u: goto L_8025BE8;
    case 0x8025BEAu: goto L_8025BEA;
    case 0x8025BECu: goto L_8025BEC;
    case 0x8025BEEu: goto L_8025BEE;
    case 0x8025BF0u: goto L_8025BF0;
    case 0x8025BF2u: goto L_8025BF2;
    case 0x8025BF4u: goto L_8025BF4;
    case 0x8025BF6u: goto L_8025BF6;
    case 0x8025BF8u: goto L_8025BF8;
    case 0x8025BFAu: goto L_8025BFA;
    case 0x8025BFCu: goto L_8025BFC;
    case 0x8025BFEu: goto L_8025BFE;
    case 0x8025C00u: goto L_8025C00;
    case 0x8025C02u: goto L_8025C02;
    case 0x8025C04u: goto L_8025C04;
    case 0x8025C06u: goto L_8025C06;
    default: goto bad;
    }
L_8025BB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8025BBA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8025BBC: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8025BBE: cyc -= 2; r0 = rd8(r0 + 0);
L_8025BC0: cyc -= 2; CMP(r0, 0x0u);
L_8025BC2: cyc -= 2; if (fz) goto L_8025C06;
L_8025BC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025BC6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8025BC8: cyc -= 2; r1 = rd8(r0 + 0);
L_8025BCA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025BCC: cyc -= 2; r0 &= r1; NZ(r0);
L_8025BCE: cyc -= 2; CMP(r0, 0x0u);
L_8025BD0: cyc -= 2; if (!fz) goto L_8025C06;
L_8025BD2: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8025BD4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8025BD6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025BD8: cyc -= 2; r14 = 0x80A1BDCu;
L_8025BDA: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8025BDDu; pc = t & ~1u; goto out; }
L_8025BDC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025BDE: cyc -= 2; CMP(r4, 0x0u);
L_8025BE0: cyc -= 2; if (fz) goto L_8025C06;
L_8025BE2: cyc -= 2; r3 = 0x80CB7E2u;
L_8025BE4: cyc -= 2; r0 = rd8(r5 + 20);
L_8025BE6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8025BE8: cyc -= 2; ADDS(r1, r0, r3);
L_8025BEA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025BEC: cyc -= 2; r2 = ldrsb(r1 + r2);
L_8025BEE: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8025BF0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8025BF2: cyc -= 2; ADDS(r0, r0, r3);
L_8025BF4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8025BF6: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8025BF8: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8025BFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025BFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025BFE: cyc -= 2; r14 = 0x806EC02u;
L_8025C00: cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8025C03u; pc = t & ~1u; goto out; }
L_8025C02: cyc -= 2; r0 = 0xFFF6u;
L_8025C04: cyc -= 2; w16(r4 + 54, r0);
L_8025C06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_890(void)
{
    REGS();
    switch (pc) {
    case 0x8025C10u: goto L_8025C10;
    case 0x8025C12u: goto L_8025C12;
    case 0x8025C14u: goto L_8025C14;
    case 0x8025C16u: goto L_8025C16;
    case 0x8025C18u: goto L_8025C18;
    case 0x8025C1Au: goto L_8025C1A;
    case 0x8025C1Cu: goto L_8025C1C;
    case 0x8025C1Eu: goto L_8025C1E;
    case 0x8025C20u: goto L_8025C20;
    case 0x8025C22u: goto L_8025C22;
    case 0x8025C24u: goto L_8025C24;
    default: goto bad;
    }
L_8025C10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8025C12: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8025C14: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8025C16: cyc -= 2; w8(r0 + 12, r1);
L_8025C18: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025C1A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8025C1C: cyc -= 2; w8(r1 + 0, r2);
L_8025C1E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8025C20: cyc -= 2; r14 = 0x8003C24u;
L_8025C22: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8025C25u; pc = t & ~1u; goto out; }
L_8025C24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_891(void)
{
    REGS();
    switch (pc) {
    case 0x8025C28u: goto L_8025C28;
    case 0x8025C2Au: goto L_8025C2A;
    case 0x8025C2Cu: goto L_8025C2C;
    case 0x8025C2Eu: goto L_8025C2E;
    case 0x8025C30u: goto L_8025C30;
    case 0x8025C32u: goto L_8025C32;
    case 0x8025C34u: goto L_8025C34;
    case 0x8025C36u: goto L_8025C36;
    case 0x8025C38u: goto L_8025C38;
    case 0x8025C3Au: goto L_8025C3A;
    case 0x8025C3Cu: goto L_8025C3C;
    case 0x8025C3Eu: goto L_8025C3E;
    case 0x8025C40u: goto L_8025C40;
    case 0x8025C42u: goto L_8025C42;
    case 0x8025C44u: goto L_8025C44;
    case 0x8025C46u: goto L_8025C46;
    case 0x8025C48u: goto L_8025C48;
    case 0x8025C4Au: goto L_8025C4A;
    case 0x8025C4Cu: goto L_8025C4C;
    case 0x8025C4Eu: goto L_8025C4E;
    case 0x8025C50u: goto L_8025C50;
    case 0x8025C52u: goto L_8025C52;
    case 0x8025C54u: goto L_8025C54;
    case 0x8025C56u: goto L_8025C56;
    case 0x8025C58u: goto L_8025C58;
    case 0x8025C5Au: goto L_8025C5A;
    case 0x8025C5Cu: goto L_8025C5C;
    case 0x8025C5Eu: goto L_8025C5E;
    case 0x8025C60u: goto L_8025C60;
    case 0x8025C62u: goto L_8025C62;
    case 0x8025C64u: goto L_8025C64;
    case 0x8025C66u: goto L_8025C66;
    case 0x8025C68u: goto L_8025C68;
    case 0x8025C6Au: goto L_8025C6A;
    case 0x8025C6Cu: goto L_8025C6C;
    case 0x8025C6Eu: goto L_8025C6E;
    case 0x8025C70u: goto L_8025C70;
    case 0x8025C72u: goto L_8025C72;
    case 0x8025C74u: goto L_8025C74;
    case 0x8025C76u: goto L_8025C76;
    case 0x8025C78u: goto L_8025C78;
    case 0x8025C7Au: goto L_8025C7A;
    case 0x8025C7Cu: goto L_8025C7C;
    default: goto bad;
    }
L_8025C28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8025C2A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8025C2C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8025C2E: cyc -= 2; r1 = rd8(r0 + 0);
L_8025C30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025C32: cyc -= 2; r0 &= r1; NZ(r0);
L_8025C34: cyc -= 2; CMP(r0, 0x0u);
L_8025C36: cyc -= 2; if (fz) goto L_8025C3C;
L_8025C38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025C3A: cyc -= 2; goto L_8025C42;
L_8025C3C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8025C3E: cyc -= 2; r14 = 0x80ADC42u;
L_8025C40: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8025C43u; pc = t & ~1u; goto out; }
L_8025C42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8025C44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025C46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025C48: cyc -= 2; r14 = 0x8049C4Cu;
L_8025C4A: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8025C4Du; pc = t & ~1u; goto out; }
L_8025C4C: cyc -= 2; CMP(r0, 0x0u);
L_8025C4E: cyc -= 2; if (!fz) goto L_8025C64;
L_8025C50: cyc -= 2; r14 = 0x8000C54u;
L_8025C52: cyc -= 2; { u32 t = r14 + 580; r14 = 0x8025C55u; pc = t & ~1u; goto out; }
L_8025C54: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8025C56: cyc -= 2; r1 &= r0; NZ(r1);
L_8025C58: cyc -= 2; CMP(r1, 0x0u);
L_8025C5A: cyc -= 2; if (fz) goto L_8025C64;
L_8025C5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025C5E: cyc -= 2; r14 = 0x8048C62u;
L_8025C60: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x8025C63u; pc = t & ~1u; goto out; }
L_8025C62: cyc -= 2; goto L_8025C7C;
L_8025C64: cyc -= 2; r14 = 0x8000C68u;
L_8025C66: cyc -= 2; { u32 t = r14 + 560; r14 = 0x8025C69u; pc = t & ~1u; goto out; }
L_8025C68: cyc -= 2; r2 = 0x80CB7EAu;
L_8025C6A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8025C6C: cyc -= 2; r1 &= r0; NZ(r1);
L_8025C6E: cyc -= 2; ADDS(r1, r1, r2);
L_8025C70: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025C72: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8025C74: cyc -= 2; r4 = rd8(r4 + 21);
L_8025C76: cyc -= 2; ADDS(r0, r0, r4);
L_8025C78: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8025C7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8025C7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_892(void)
{
    REGS();
    switch (pc) {
    case 0x8025C84u: goto L_8025C84;
    case 0x8025C86u: goto L_8025C86;
    case 0x8025C88u: goto L_8025C88;
    case 0x8025C8Au: goto L_8025C8A;
    case 0x8025C8Cu: goto L_8025C8C;
    case 0x8025C8Eu: goto L_8025C8E;
    case 0x8025C90u: goto L_8025C90;
    case 0x8025C92u: goto L_8025C92;
    case 0x8025C94u: goto L_8025C94;
    case 0x8025C96u: goto L_8025C96;
    case 0x8025C98u: goto L_8025C98;
    case 0x8025C9Au: goto L_8025C9A;
    default: goto bad;
    }
L_8025C84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8025C86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8025C88: cyc -= 2; r4 = 0x80CB8C4u;
L_8025C8A: cyc -= 2; r14 = 0x8001C8Eu;
L_8025C8C: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x8025C8Fu; pc = t & ~1u; goto out; }
L_8025C8E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8025C90: cyc -= 2; ADDS(r0, r0, r4);
L_8025C92: cyc -= 2; r1 = ldr32(r0 + 0);
L_8025C94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025C96: cyc -= 2; r14 = 0x8000C9Au;
L_8025C98: cyc -= 2; { u32 t = r14 + 674; r14 = 0x8025C9Bu; pc = t & ~1u; goto out; }
L_8025C9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025C9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_893(void)
{
    REGS();
    switch (pc) {
    case 0x8025CA0u: goto L_8025CA0;
    case 0x8025CA2u: goto L_8025CA2;
    case 0x8025CA4u: goto L_8025CA4;
    case 0x8025CA6u: goto L_8025CA6;
    case 0x8025CA8u: goto L_8025CA8;
    case 0x8025CAAu: goto L_8025CAA;
    case 0x8025CACu: goto L_8025CAC;
    case 0x8025CAEu: goto L_8025CAE;
    case 0x8025CB0u: goto L_8025CB0;
    case 0x8025CB2u: goto L_8025CB2;
    case 0x8025CB4u: goto L_8025CB4;
    default: goto bad;
    }
L_8025CA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8025CA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025CA4: cyc -= 2; r14 = 0x8000CA8u;
L_8025CA6: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8025CA9u; pc = t & ~1u; goto out; }
L_8025CA8: cyc -= 2; r0 = rd8(r4 + 10);
L_8025CAA: cyc -= 2; CMP(r0, 0x0u);
L_8025CAC: cyc -= 2; if (!fz) goto L_8025CB4;
L_8025CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025CB0: cyc -= 2; r14 = 0x8026CB4u;
L_8025CB2: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x8025CB5u; pc = t & ~1u; goto out; }
L_8025CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_894(void)
{
    REGS();
    switch (pc) {
    case 0x8025CB8u: goto L_8025CB8;
    case 0x8025CBAu: goto L_8025CBA;
    case 0x8025CBCu: goto L_8025CBC;
    case 0x8025CBEu: goto L_8025CBE;
    case 0x8025CC0u: goto L_8025CC0;
    case 0x8025CC2u: goto L_8025CC2;
    case 0x8025CC4u: goto L_8025CC4;
    case 0x8025CC6u: goto L_8025CC6;
    case 0x8025CC8u: goto L_8025CC8;
    case 0x8025CCAu: goto L_8025CCA;
    case 0x8025CCCu: goto L_8025CCC;
    case 0x8025CCEu: goto L_8025CCE;
    case 0x8025CD0u: goto L_8025CD0;
    case 0x8025CD2u: goto L_8025CD2;
    case 0x8025CD4u: goto L_8025CD4;
    case 0x8025CD6u: goto L_8025CD6;
    case 0x8025CD8u: goto L_8025CD8;
    case 0x8025CDAu: goto L_8025CDA;
    case 0x8025CDCu: goto L_8025CDC;
    case 0x8025CDEu: goto L_8025CDE;
    case 0x8025CE0u: goto L_8025CE0;
    case 0x8025CE2u: goto L_8025CE2;
    case 0x8025CE4u: goto L_8025CE4;
    case 0x8025CE6u: goto L_8025CE6;
    case 0x8025CE8u: goto L_8025CE8;
    case 0x8025CEAu: goto L_8025CEA;
    case 0x8025CECu: goto L_8025CEC;
    case 0x8025CEEu: goto L_8025CEE;
    case 0x8025CF0u: goto L_8025CF0;
    case 0x8025CF2u: goto L_8025CF2;
    case 0x8025CF4u: goto L_8025CF4;
    case 0x8025CF6u: goto L_8025CF6;
    case 0x8025CF8u: goto L_8025CF8;
    case 0x8025CFAu: goto L_8025CFA;
    case 0x8025CFCu: goto L_8025CFC;
    case 0x8025CFEu: goto L_8025CFE;
    case 0x8025D00u: goto L_8025D00;
    case 0x8025D02u: goto L_8025D02;
    case 0x8025D04u: goto L_8025D04;
    case 0x8025D06u: goto L_8025D06;
    case 0x8025D08u: goto L_8025D08;
    case 0x8025D0Au: goto L_8025D0A;
    case 0x8025D0Cu: goto L_8025D0C;
    case 0x8025D0Eu: goto L_8025D0E;
    case 0x8025D10u: goto L_8025D10;
    case 0x8025D12u: goto L_8025D12;
    case 0x8025D14u: goto L_8025D14;
    case 0x8025D16u: goto L_8025D16;
    case 0x8025D18u: goto L_8025D18;
    case 0x8025D1Au: goto L_8025D1A;
    case 0x8025D1Cu: goto L_8025D1C;
    case 0x8025D1Eu: goto L_8025D1E;
    case 0x8025D20u: goto L_8025D20;
    case 0x8025D22u: goto L_8025D22;
    case 0x8025D24u: goto L_8025D24;
    case 0x8025D26u: goto L_8025D26;
    case 0x8025D28u: goto L_8025D28;
    case 0x8025D2Au: goto L_8025D2A;
    case 0x8025D2Cu: goto L_8025D2C;
    case 0x8025D2Eu: goto L_8025D2E;
    case 0x8025D30u: goto L_8025D30;
    case 0x8025D32u: goto L_8025D32;
    case 0x8025D34u: goto L_8025D34;
    case 0x8025D36u: goto L_8025D36;
    case 0x8025D38u: goto L_8025D38;
    case 0x8025D3Au: goto L_8025D3A;
    case 0x8025D3Cu: goto L_8025D3C;
    case 0x8025D3Eu: goto L_8025D3E;
    case 0x8025D40u: goto L_8025D40;
    case 0x8025D42u: goto L_8025D42;
    case 0x8025D44u: goto L_8025D44;
    case 0x8025D46u: goto L_8025D46;
    case 0x8025D48u: goto L_8025D48;
    case 0x8025D4Au: goto L_8025D4A;
    case 0x8025D4Cu: goto L_8025D4C;
    case 0x8025D4Eu: goto L_8025D4E;
    case 0x8025D50u: goto L_8025D50;
    case 0x8025D52u: goto L_8025D52;
    case 0x8025D54u: goto L_8025D54;
    case 0x8025D56u: goto L_8025D56;
    case 0x8025D58u: goto L_8025D58;
    case 0x8025D5Au: goto L_8025D5A;
    case 0x8025D5Cu: goto L_8025D5C;
    case 0x8025D5Eu: goto L_8025D5E;
    case 0x8025D60u: goto L_8025D60;
    case 0x8025D62u: goto L_8025D62;
    default: goto bad;
    }
L_8025CB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8025CBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8025CBC: cyc -= 2; r14 = 0x8077CC0u;
L_8025CBE: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x8025CC1u; pc = t & ~1u; goto out; }
L_8025CC0: cyc -= 2; r3 = rd8(r4 + 10);
L_8025CC2: cyc -= 2; CMP(r3, 0x0u);
L_8025CC4: cyc -= 2; if (!fz) { pc = 0x8025D88u; goto out; }
L_8025CC6: cyc -= 2; r0 = rd8(r4 + 13);
L_8025CC8: cyc -= 2; CMP(r0, 0xCu);
L_8025CCA: cyc -= 2; if (fz) goto L_8025CE2;
L_8025CCC: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8025CCE: cyc -= 2; w8(r4 + 13, r0);
L_8025CD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025CD2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8025CD4: cyc -= 2; r0 = ldr32(r0 + 0);
L_8025CD6: cyc -= 2; w8(r0 + 3, r3);
L_8025CD8: cyc -= 2; r0 = ldr32(r4 + 84);
L_8025CDA: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8025CDC: cyc -= 2; r14 = 0x8003CE0u;
L_8025CDE: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8025CE1u; pc = t & ~1u; goto out; }
L_8025CE0: cyc -= 2; { pc = 0x8025D80u; goto out; }
L_8025CE2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8025CE4: cyc -= 2; ADDS(r5, r5, 0x84u);
L_8025CE6: cyc -= 2; r0 = ldr32(r5 + 0);
L_8025CE8: cyc -= 2; r0 = rd8(r0 + 3);
L_8025CEA: cyc -= 2; CMP(r0, 0x0u);
L_8025CEC: cyc -= 2; if (fz) goto L_8025CF4;
L_8025CEE: cyc -= 2; CMP(r0, 0x1u);
L_8025CF0: cyc -= 2; if (fz) goto L_8025D0C;
L_8025CF2: cyc -= 2; { pc = 0x8025D80u; goto out; }
L_8025CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025CF6: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8025CF8: cyc -= 2; r14 = 0x8026CFCu;
L_8025CFA: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8025CFDu; pc = t & ~1u; goto out; }
L_8025CFC: cyc -= 2; r0 = ldr32(r5 + 0);
L_8025CFE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8025D00: cyc -= 2; w8(r0 + 3, r1);
L_8025D02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8025D04: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8025D06: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8025D08: cyc -= 2; w8(r1 + 0, r0);
L_8025D0A: cyc -= 2; { pc = 0x8025D80u; goto out; }
L_8025D0C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8025D0E: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_8025D10: cyc -= 2; r0 = rd8(r2 + 0);
L_8025D12: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8025D14: cyc -= 2; w8(r2 + 0, r1);
L_8025D16: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8025D18: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8025D1A: cyc -= 2; CMP(r0, 0xFFu);
L_8025D1C: cyc -= 2; if (!fz) { pc = 0x8025D68u; goto out; }
L_8025D1E: cyc -= 2; r1 = ldr32(r4 + 84);
L_8025D20: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_8025D22: cyc -= 2; r0 = rd8(r1 + 0);
L_8025D24: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8025D26: cyc -= 2; r0 |= r2; NZ(r0);
L_8025D28: cyc -= 2; w8(r1 + 0, r0);
L_8025D2A: cyc -= 2; r1 = ldr32(r4 + 104);
L_8025D2C: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_8025D2E: cyc -= 2; r0 = rd8(r1 + 0);
L_8025D30: cyc -= 2; r0 |= r2; NZ(r0);
L_8025D32: cyc -= 2; w8(r1 + 0, r0);
L_8025D34: cyc -= 2; r1 = ldr32(r4 + 80);
L_8025D36: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_8025D38: cyc -= 2; r0 = rd8(r1 + 0);
L_8025D3A: cyc -= 2; r0 |= r2; NZ(r0);
L_8025D3C: cyc -= 2; w8(r1 + 0, r0);
L_8025D3E: cyc -= 2; r2 = ldr32(r4 + 84);
L_8025D40: cyc -= 2; r1 = ldr32(r4 + 80);
L_8025D42: cyc -= 2; r0 = ldr32(r4 + 104);
L_8025D44: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8025D46: cyc -= 2; w8(r0 + 0, r3);
L_8025D48: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8025D4A: cyc -= 2; w8(r1 + 0, r3);
L_8025D4C: cyc -= 2; ADDS(r2, r2, 0x45u);
L_8025D4E: cyc -= 2; w8(r2 + 0, r3);
L_8025D50: cyc -= 2; r0 = 0x2034490u;
L_8025D52: cyc -= 2; w8(r0 + 0, r3);
L_8025D54: cyc -= 2; r0 = 0x94u; NZ(r0);
L_8025D56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8025D58: cyc -= 2; r14 = 0x80A1D5Cu;
L_8025D5A: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x8025D5Du; pc = t & ~1u; goto out; }
L_8025D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025D5E: cyc -= 2; r14 = 0x8049D62u;
L_8025D60: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8025D63u; pc = t & ~1u; goto out; }
L_8025D62: cyc -= 2; { pc = 0x8025D80u; goto out; }
    pc = 0x8025D64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_895(void)
{
    REGS();
    switch (pc) {
    case 0x8025D68u: goto L_8025D68;
    case 0x8025D6Au: goto L_8025D6A;
    case 0x8025D6Cu: goto L_8025D6C;
    case 0x8025D6Eu: goto L_8025D6E;
    case 0x8025D70u: goto L_8025D70;
    case 0x8025D72u: goto L_8025D72;
    case 0x8025D74u: goto L_8025D74;
    case 0x8025D76u: goto L_8025D76;
    case 0x8025D78u: goto L_8025D78;
    case 0x8025D7Au: goto L_8025D7A;
    case 0x8025D7Cu: goto L_8025D7C;
    case 0x8025D7Eu: goto L_8025D7E;
    case 0x8025D80u: goto L_8025D80;
    case 0x8025D82u: goto L_8025D82;
    case 0x8025D84u: goto L_8025D84;
    case 0x8025D86u: goto L_8025D86;
    case 0x8025D88u: goto L_8025D88;
    case 0x8025D8Au: goto L_8025D8A;
    case 0x8025D8Cu: goto L_8025D8C;
    case 0x8025D8Eu: goto L_8025D8E;
    case 0x8025D90u: goto L_8025D90;
    case 0x8025D92u: goto L_8025D92;
    case 0x8025D94u: goto L_8025D94;
    case 0x8025D96u: goto L_8025D96;
    case 0x8025D98u: goto L_8025D98;
    case 0x8025D9Au: goto L_8025D9A;
    case 0x8025D9Cu: goto L_8025D9C;
    case 0x8025D9Eu: goto L_8025D9E;
    case 0x8025DA0u: goto L_8025DA0;
    default: goto bad;
    }
L_8025D68: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8025D6A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8025D6C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8025D6E: cyc -= 2; CMP(r0, 0x50u);
L_8025D70: cyc -= 2; if (fc && !fz) goto L_8025D7A;
L_8025D72: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8025D74: cyc -= 2; CMP(r0, 0x1Eu);
L_8025D76: cyc -= 2; if (!fc || fz) goto L_8025D7A;
L_8025D78: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8025D7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025D7C: cyc -= 2; r14 = 0x8026D80u;
L_8025D7E: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8025D81u; pc = t & ~1u; goto out; }
L_8025D80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8025D82: cyc -= 2; r14 = 0x8026D86u;
L_8025D84: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8025D87u; pc = t & ~1u; goto out; }
L_8025D86: cyc -= 2; goto L_8025DA0;
L_8025D88: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8025D8A: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8025D8C: cyc -= 2; r1 = rd8(r2 + 0);
L_8025D8E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8025D90: cyc -= 2; r0 &= r1; NZ(r0);
L_8025D92: cyc -= 2; CMP(r0, 0x0u);
L_8025D94: cyc -= 2; if (fz) goto L_8025DA0;
L_8025D96: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8025D98: cyc -= 2; r0 |= r1; NZ(r0);
L_8025D9A: cyc -= 2; w8(r2 + 0, r0);
L_8025D9C: cyc -= 2; r14 = 0x805DDA0u;
L_8025D9E: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8025DA1u; pc = t & ~1u; goto out; }
L_8025DA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025DA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_896(void)
{
    REGS();
    switch (pc) {
    case 0x8025DA4u: goto L_8025DA4;
    case 0x8025DA6u: goto L_8025DA6;
    case 0x8025DA8u: goto L_8025DA8;
    case 0x8025DAAu: goto L_8025DAA;
    case 0x8025DACu: goto L_8025DAC;
    case 0x8025DAEu: goto L_8025DAE;
    case 0x8025DB0u: goto L_8025DB0;
    case 0x8025DB2u: goto L_8025DB2;
    case 0x8025DB4u: goto L_8025DB4;
    default: goto bad;
    }
L_8025DA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8025DA6: cyc -= 2; r2 = 0x80CB8D8u;
L_8025DA8: cyc -= 2; r1 = rd8(r0 + 12);
L_8025DAA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8025DAC: cyc -= 2; ADDS(r1, r1, r2);
L_8025DAE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8025DB0: cyc -= 2; r14 = 0x8000DB4u;
L_8025DB2: cyc -= 2; { u32 t = r14 + 392; r14 = 0x8025DB5u; pc = t & ~1u; goto out; }
L_8025DB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8025DB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_897(void)
{
    REGS();
    switch (pc) {
    case 0x8025DBCu: goto L_8025DBC;
    case 0x8025DBEu: goto L_8025DBE;
    case 0x8025DC0u: goto L_8025DC0;
    case 0x8025DC2u: goto L_8025DC2;
    case 0x8025DC4u: goto L_8025DC4;
    case 0x8025DC6u: goto L_8025DC6;
    case 0x8025DC8u: goto L_8025DC8;
    case 0x8025DCAu: goto L_8025DCA;
    case 0x8025DCCu: goto L_8025DCC;
    case 0x8025DCEu: goto L_8025DCE;
    case 0x8025DD0u: goto L_8025DD0;
    case 0x8025DD2u: goto L_8025DD2;
    case 0x8025DD4u: goto L_8025DD4;
    case 0x8025DD6u: goto L_8025DD6;
    case 0x8025DD8u: goto L_8025DD8;
    case 0x8025DDAu: goto L_8025DDA;
    case 0x8025DDCu: goto L_8025DDC;
    case 0x8025DDEu: goto L_8025DDE;
    case 0x8025DE0u: goto L_8025DE0;
    case 0x8025DE2u: goto L_8025DE2;
    case 0x8025DE4u: goto L_8025DE4;
    case 0x8025DE6u: goto L_8025DE6;
    case 0x8025DE8u: goto L_8025DE8;
    case 0x8025DEAu: goto L_8025DEA;
    case 0x8025DECu: goto L_8025DEC;
    case 0x8025DEEu: goto L_8025DEE;
    case 0x8025DF0u: goto L_8025DF0;
    case 0x8025DF2u: goto L_8025DF2;
    case 0x8025DF4u: goto L_8025DF4;
    case 0x8025DF6u: goto L_8025DF6;
    case 0x8025DF8u: goto L_8025DF8;
    case 0x8025DFAu: goto L_8025DFA;
    case 0x8025DFCu: goto L_8025DFC;
    case 0x8025DFEu: goto L_8025DFE;
    case 0x8025E00u: goto L_8025E00;
    case 0x8025E02u: goto L_8025E02;
    case 0x8025E04u: goto L_8025E04;
    case 0x8025E06u: goto L_8025E06;
    case 0x8025E08u: goto L_8025E08;
    case 0x8025E0Au: goto L_8025E0A;
    case 0x8025E0Cu: goto L_8025E0C;
    case 0x8025E0Eu: goto L_8025E0E;
    case 0x8025E10u: goto L_8025E10;
    case 0x8025E12u: goto L_8025E12;
    case 0x8025E14u: goto L_8025E14;
    case 0x8025E16u: goto L_8025E16;
    case 0x8025E18u: goto L_8025E18;
    case 0x8025E1Au: goto L_8025E1A;
    case 0x8025E1Cu: goto L_8025E1C;
    case 0x8025E1Eu: goto L_8025E1E;
    case 0x8025E20u: goto L_8025E20;
    case 0x8025E22u: goto L_8025E22;
    case 0x8025E24u: goto L_8025E24;
    case 0x8025E26u: goto L_8025E26;
    case 0x8025E28u: goto L_8025E28;
    default: goto bad;
    }
L_8025DBC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8025DBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8025DC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8025DC2: cyc -= 2; w8(r5 + 12, r0);
L_8025DC4: cyc -= 2; r1 = rd8(r5 + 10);
L_8025DC6: cyc -= 2; CMP(r1, 0x8u);
L_8025DC8: cyc -= 2; if (!fz) goto L_8025DD6;
L_8025DCA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8025DCC: cyc -= 2; w8(r5 + 10, r0);
L_8025DCE: cyc -= 2; r0 = ldr32(r5 + 84);
L_8025DD0: cyc -= 2; r0 = ldr32(r0 + 72);
L_8025DD2: cyc -= 2; w32(r5 + 72, r0);
L_8025DD4: cyc -= 2; { pc = 0x8026042u; goto out; }
L_8025DD6: cyc -= 2; r6 = 0x80CB8E0u;
L_8025DD8: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8025DDA: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8025DDC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8025DDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8025DE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8025DE2: cyc -= 2; ADDS(r0, r0, r6);
L_8025DE4: cyc -= 2; r0 = rd8(r0 + 1);
L_8025DE6: cyc -= 2; r1 = 0x29u; NZ(r1);
L_8025DE8: cyc -= 2; ADDS(r1, r1, r5);
L_8025DEA: cyc -= 2; r12 = r1;
L_8025DEC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8025DEE: cyc -= 2; r1 &= r0; NZ(r1);
L_8025DF0: cyc -= 2; r0 = r12;
L_8025DF2: cyc -= 2; r2 = rd8(r0 + 0);
L_8025DF4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8025DF6: cyc -= 2; SUBS(r0, 0u, r0);
L_8025DF8: cyc -= 2; r0 &= r2; NZ(r0);
L_8025DFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8025DFC: cyc -= 2; r1 = r12;
L_8025DFE: cyc -= 2; w8(r1 + 0, r0);
L_8025E00: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8025E02: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8025E04: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8025E06: cyc -= 2; w16(r1 + 0, r0);
L_8025E08: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8025E0A: cyc -= 2; w16(r1 + 0, r0);
L_8025E0C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8025E0E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8025E10: cyc -= 2; w16(r1 + 0, r0);
L_8025E12: cyc -= 2; r0 = rd8(r5 + 25);
L_8025E14: cyc -= 2; r0 |= r4; NZ(r0);
L_8025E16: cyc -= 2; w8(r5 + 25, r0);
L_8025E18: cyc -= 2; r0 = rd8(r5 + 10);
L_8025E1A: cyc -= 2; r3 &= r0; NZ(r3);
L_8025E1C: cyc -= 2; CMP(r3, 0x1u);
L_8025E1E: cyc -= 2; if (!fz) { pc = 0x8025E30u; goto out; }
L_8025E20: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025E22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8025E24: cyc -= 2; r14 = 0x8003E28u;
L_8025E26: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8025E29u; pc = t & ~1u; goto out; }
L_8025E28: cyc -= 2; { pc = 0x8025E3Cu; goto out; }
    pc = 0x8025E2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_898(void)
{
    REGS();
    switch (pc) {
    case 0x8025E30u: goto L_8025E30;
    case 0x8025E32u: goto L_8025E32;
    case 0x8025E34u: goto L_8025E34;
    case 0x8025E36u: goto L_8025E36;
    case 0x8025E38u: goto L_8025E38;
    case 0x8025E3Au: goto L_8025E3A;
    case 0x8025E3Cu: goto L_8025E3C;
    case 0x8025E3Eu: goto L_8025E3E;
    case 0x8025E40u: goto L_8025E40;
    case 0x8025E42u: goto L_8025E42;
    case 0x8025E44u: goto L_8025E44;
    case 0x8025E46u: goto L_8025E46;
    case 0x8025E48u: goto L_8025E48;
    case 0x8025E4Au: goto L_8025E4A;
    case 0x8025E4Cu: goto L_8025E4C;
    case 0x8025E4Eu: goto L_8025E4E;
    case 0x8025E50u: goto L_8025E50;
    case 0x8025E52u: goto L_8025E52;
    case 0x8025E54u: goto L_8025E54;
    case 0x8025E56u: goto L_8025E56;
    case 0x8025E58u: goto L_8025E58;
    case 0x8025E5Au: goto L_8025E5A;
    case 0x8025E5Cu: goto L_8025E5C;
    case 0x8025E5Eu: goto L_8025E5E;
    case 0x8025E60u: goto L_8025E60;
    case 0x8025E62u: goto L_8025E62;
    case 0x8025E64u: goto L_8025E64;
    case 0x8025E66u: goto L_8025E66;
    case 0x8025E68u: goto L_8025E68;
    case 0x8025E6Au: goto L_8025E6A;
    case 0x8025E6Cu: goto L_8025E6C;
    case 0x8025E6Eu: goto L_8025E6E;
    case 0x8025E70u: goto L_8025E70;
    case 0x8025E72u: goto L_8025E72;
    case 0x8025E74u: goto L_8025E74;
    case 0x8025E76u: goto L_8025E76;
    case 0x8025E78u: goto L_8025E78;
    case 0x8025E7Au: goto L_8025E7A;
    case 0x8025E7Cu: goto L_8025E7C;
    case 0x8025E7Eu: goto L_8025E7E;
    case 0x8025E80u: goto L_8025E80;
    case 0x8025E82u: goto L_8025E82;
    case 0x8025E84u: goto L_8025E84;
    case 0x8025E86u: goto L_8025E86;
    case 0x8025E88u: goto L_8025E88;
    case 0x8025E8Au: goto L_8025E8A;
    case 0x8025E8Cu: goto L_8025E8C;
    case 0x8025E8Eu: goto L_8025E8E;
    case 0x8025E90u: goto L_8025E90;
    case 0x8025E92u: goto L_8025E92;
    case 0x8025E94u: goto L_8025E94;
    case 0x8025E96u: goto L_8025E96;
    case 0x8025E98u: goto L_8025E98;
    case 0x8025E9Au: goto L_8025E9A;
    case 0x8025E9Cu: goto L_8025E9C;
    case 0x8025E9Eu: goto L_8025E9E;
    case 0x8025EA0u: goto L_8025EA0;
    case 0x8025EA2u: goto L_8025EA2;
    case 0x8025EA4u: goto L_8025EA4;
    case 0x8025EA6u: goto L_8025EA6;
    case 0x8025EA8u: goto L_8025EA8;
    case 0x8025EAAu: goto L_8025EAA;
    case 0x8025EACu: goto L_8025EAC;
    case 0x8025EAEu: goto L_8025EAE;
    case 0x8025EB0u: goto L_8025EB0;
    case 0x8025EB2u: goto L_8025EB2;
    case 0x8025EB4u: goto L_8025EB4;
    case 0x8025EB6u: goto L_8025EB6;
    case 0x8025EB8u: goto L_8025EB8;
    case 0x8025EBAu: goto L_8025EBA;
    case 0x8025EBCu: goto L_8025EBC;
    case 0x8025EBEu: goto L_8025EBE;
    case 0x8025EC0u: goto L_8025EC0;
    case 0x8025EC2u: goto L_8025EC2;
    case 0x8025EC4u: goto L_8025EC4;
    case 0x8025EC6u: goto L_8025EC6;
    case 0x8025EC8u: goto L_8025EC8;
    case 0x8025ECAu: goto L_8025ECA;
    case 0x8025ECCu: goto L_8025ECC;
    case 0x8025ECEu: goto L_8025ECE;
    case 0x8025ED0u: goto L_8025ED0;
    case 0x8025ED2u: goto L_8025ED2;
    case 0x8025ED4u: goto L_8025ED4;
    case 0x8025ED6u: goto L_8025ED6;
    case 0x8025ED8u: goto L_8025ED8;
    case 0x8025EDAu: goto L_8025EDA;
    case 0x8025EDCu: goto L_8025EDC;
    case 0x8025EDEu: goto L_8025EDE;
    case 0x8025EE0u: goto L_8025EE0;
    case 0x8025EE2u: goto L_8025EE2;
    case 0x8025EE4u: goto L_8025EE4;
    case 0x8025EE6u: goto L_8025EE6;
    case 0x8025EE8u: goto L_8025EE8;
    case 0x8025EEAu: goto L_8025EEA;
    case 0x8025EECu: goto L_8025EEC;
    case 0x8025EEEu: goto L_8025EEE;
    case 0x8025EF0u: goto L_8025EF0;
    case 0x8025EF2u: goto L_8025EF2;
    case 0x8025EF4u: goto L_8025EF4;
    case 0x8025EF6u: goto L_8025EF6;
    case 0x8025EF8u: goto L_8025EF8;
    case 0x8025EFAu: goto L_8025EFA;
    case 0x8025EFCu: goto L_8025EFC;
    case 0x8025EFEu: goto L_8025EFE;
    case 0x8025F00u: goto L_8025F00;
    case 0x8025F02u: goto L_8025F02;
    case 0x8025F04u: goto L_8025F04;
    case 0x8025F06u: goto L_8025F06;
    case 0x8025F08u: goto L_8025F08;
    case 0x8025F0Au: goto L_8025F0A;
    case 0x8025F0Cu: goto L_8025F0C;
    case 0x8025F0Eu: goto L_8025F0E;
    case 0x8025F10u: goto L_8025F10;
    case 0x8025F12u: goto L_8025F12;
    case 0x8025F14u: goto L_8025F14;
    case 0x8025F16u: goto L_8025F16;
    case 0x8025F18u: goto L_8025F18;
    case 0x8025F1Au: goto L_8025F1A;
    case 0x8025F1Cu: goto L_8025F1C;
    case 0x8025F1Eu: goto L_8025F1E;
    case 0x8025F20u: goto L_8025F20;
    case 0x8025F22u: goto L_8025F22;
    case 0x8025F24u: goto L_8025F24;
    case 0x8025F26u: goto L_8025F26;
    case 0x8025F28u: goto L_8025F28;
    case 0x8025F2Au: goto L_8025F2A;
    case 0x8025F2Cu: goto L_8025F2C;
    case 0x8025F2Eu: goto L_8025F2E;
    case 0x8025F30u: goto L_8025F30;
    case 0x8025F32u: goto L_8025F32;
    case 0x8025F34u: goto L_8025F34;
    case 0x8025F36u: goto L_8025F36;
    case 0x8025F38u: goto L_8025F38;
    case 0x8025F3Au: goto L_8025F3A;
    case 0x8025F3Cu: goto L_8025F3C;
    case 0x8025F3Eu: goto L_8025F3E;
    case 0x8025F40u: goto L_8025F40;
    case 0x8025F42u: goto L_8025F42;
    case 0x8025F44u: goto L_8025F44;
    case 0x8025F46u: goto L_8025F46;
    case 0x8025F48u: goto L_8025F48;
    case 0x8025F4Au: goto L_8025F4A;
    case 0x8025F4Cu: goto L_8025F4C;
    case 0x8025F4Eu: goto L_8025F4E;
    case 0x8025F50u: goto L_8025F50;
    case 0x8025F52u: goto L_8025F52;
    case 0x8025F54u: goto L_8025F54;
    case 0x8025F56u: goto L_8025F56;
    case 0x8025F58u: goto L_8025F58;
    case 0x8025F5Au: goto L_8025F5A;
    case 0x8025F5Cu: goto L_8025F5C;
    case 0x8025F5Eu: goto L_8025F5E;
    case 0x8025F60u: goto L_8025F60;
    case 0x8025F62u: goto L_8025F62;
    case 0x8025F64u: goto L_8025F64;
    case 0x8025F66u: goto L_8025F66;
    case 0x8025F68u: goto L_8025F68;
    case 0x8025F6Au: goto L_8025F6A;
    case 0x8025F6Cu: goto L_8025F6C;
    case 0x8025F6Eu: goto L_8025F6E;
    case 0x8025F70u: goto L_8025F70;
    case 0x8025F72u: goto L_8025F72;
    case 0x8025F74u: goto L_8025F74;
    case 0x8025F76u: goto L_8025F76;
    case 0x8025F78u: goto L_8025F78;
    case 0x8025F7Au: goto L_8025F7A;
    case 0x8025F7Cu: goto L_8025F7C;
    case 0x8025F7Eu: goto L_8025F7E;
    case 0x8025F80u: goto L_8025F80;
    case 0x8025F82u: goto L_8025F82;
    case 0x8025F84u: goto L_8025F84;
    case 0x8025F86u: goto L_8025F86;
    case 0x8025F88u: goto L_8025F88;
    case 0x8025F8Au: goto L_8025F8A;
    case 0x8025F8Cu: goto L_8025F8C;
    case 0x8025F8Eu: goto L_8025F8E;
    case 0x8025F90u: goto L_8025F90;
    case 0x8025F92u: goto L_8025F92;
    case 0x8025F94u: goto L_8025F94;
    case 0x8025F96u: goto L_8025F96;
    case 0x8025F98u: goto L_8025F98;
    case 0x8025F9Au: goto L_8025F9A;
    case 0x8025F9Cu: goto L_8025F9C;
    case 0x8025F9Eu: goto L_8025F9E;
    case 0x8025FA0u: goto L_8025FA0;
    case 0x8025FA2u: goto L_8025FA2;
    case 0x8025FA4u: goto L_8025FA4;
    case 0x8025FA6u: goto L_8025FA6;
    case 0x8025FA8u: goto L_8025FA8;
    case 0x8025FAAu: goto L_8025FAA;
    case 0x8025FACu: goto L_8025FAC;
    case 0x8025FAEu: goto L_8025FAE;
    case 0x8025FB0u: goto L_8025FB0;
    case 0x8025FB2u: goto L_8025FB2;
    case 0x8025FB4u: goto L_8025FB4;
    case 0x8025FB6u: goto L_8025FB6;
    case 0x8025FB8u: goto L_8025FB8;
    case 0x8025FBAu: goto L_8025FBA;
    case 0x8025FBCu: goto L_8025FBC;
    case 0x8025FBEu: goto L_8025FBE;
    case 0x8025FC0u: goto L_8025FC0;
    case 0x8025FC2u: goto L_8025FC2;
    case 0x8025FC4u: goto L_8025FC4;
    case 0x8025FC6u: goto L_8025FC6;
    case 0x8025FC8u: goto L_8025FC8;
    case 0x8025FCAu: goto L_8025FCA;
    case 0x8025FCCu: goto L_8025FCC;
    case 0x8025FCEu: goto L_8025FCE;
    case 0x8025FD0u: goto L_8025FD0;
    case 0x8025FD2u: goto L_8025FD2;
    case 0x8025FD4u: goto L_8025FD4;
    case 0x8025FD6u: goto L_8025FD6;
    case 0x8025FD8u: goto L_8025FD8;
    case 0x8025FDAu: goto L_8025FDA;
    case 0x8025FDCu: goto L_8025FDC;
    case 0x8025FDEu: goto L_8025FDE;
    case 0x8025FE0u: goto L_8025FE0;
    case 0x8025FE2u: goto L_8025FE2;
    case 0x8025FE4u: goto L_8025FE4;
    case 0x8025FE6u: goto L_8025FE6;
    case 0x8025FE8u: goto L_8025FE8;
    case 0x8025FEAu: goto L_8025FEA;
    case 0x8025FECu: goto L_8025FEC;
    case 0x8025FEEu: goto L_8025FEE;
    case 0x8025FF0u: goto L_8025FF0;
    case 0x8025FF2u: goto L_8025FF2;
    case 0x8025FF4u: goto L_8025FF4;
    case 0x8025FF6u: goto L_8025FF6;
    case 0x8025FF8u: goto L_8025FF8;
    case 0x8025FFAu: goto L_8025FFA;
    case 0x8025FFCu: goto L_8025FFC;
    default: goto bad;
    }
L_8025E30: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8025E32: cyc -= 2; ADDS(r0, r0, r6);
L_8025E34: cyc -= 2; r1 = rd8(r0 + 0);
L_8025E36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025E38: cyc -= 2; r14 = 0x8003E3Cu;
L_8025E3A: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x8025E3Du; pc = t & ~1u; goto out; }
L_8025E3C: cyc -= 2; r0 = rd8(r5 + 10);
L_8025E3E: cyc -= 2; r6 = 0x3u; NZ(r6);
L_8025E40: cyc -= 2; r6 &= r0; NZ(r6);
L_8025E42: cyc -= 2; CMP(r6, 0x0u);
L_8025E44: cyc -= 2; if (fz) goto L_8025E6A;
L_8025E46: cyc -= 2; CMP(r6, 0x0u);
L_8025E48: cyc -= 2; if (fn == fv) goto L_8025E4C;
L_8025E4A: cyc -= 2; { pc = 0x8026034u; goto out; }
L_8025E4C: cyc -= 2; CMP(r6, 0x3u);
L_8025E4E: cyc -= 2; if (fz || fn != fv) goto L_8025E52;
L_8025E50: cyc -= 2; { pc = 0x8026034u; goto out; }
L_8025E52: cyc -= 2; r4 = ldr32(r5 + 72);
L_8025E54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025E56: cyc -= 2; r14 = 0x806EE5Au;
L_8025E58: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8025E5Bu; pc = t & ~1u; goto out; }
L_8025E5A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025E5C: cyc -= 2; CMP(r1, 0x0u);
L_8025E5E: cyc -= 2; if (fz) goto L_8025E62;
L_8025E60: cyc -= 2; { pc = 0x8026004u; goto out; }
L_8025E62: cyc -= 2; r0 = ldr32(r5 + 104);
L_8025E64: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8025E66: cyc -= 2; w8(r0 + 0, r1);
L_8025E68: cyc -= 2; { pc = 0x8026042u; goto out; }
L_8025E6A: cyc -= 2; w8(r5 + 11, r0);
L_8025E6C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8025E6E: cyc -= 2; r14 = 0x801CE72u;
L_8025E70: cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8025E73u; pc = t & ~1u; goto out; }
L_8025E72: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8025E74: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8025E76: cyc -= 2; w32(r4 + 0, r0);
L_8025E78: cyc -= 2; CMP(r0, 0x0u);
L_8025E7A: cyc -= 2; if (fz) goto L_8025E86;
L_8025E7C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025E7E: cyc -= 2; r14 = 0x806EE82u;
L_8025E80: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x8025E83u; pc = t & ~1u; goto out; }
L_8025E82: cyc -= 2; CMP(r0, 0x0u);
L_8025E84: cyc -= 2; if (!fz) goto L_8025E8E;
L_8025E86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025E88: cyc -= 2; r14 = 0x8049E8Cu;
L_8025E8A: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8025E8Du; pc = t & ~1u; goto out; }
L_8025E8C: cyc -= 2; { pc = 0x8026042u; goto out; }
L_8025E8E: cyc -= 2; r0 = ldr32(r4 + 0);
L_8025E90: cyc -= 2; w32(r5 + 100, r0);
L_8025E92: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025E94: cyc -= 2; r1 = 0x80FC77Cu;
L_8025E96: cyc -= 2; r0 = rd8(r1 + 0);
L_8025E98: cyc -= 2; w8(r2 + 0, r0);
L_8025E9A: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025E9C: cyc -= 2; r0 = rd8(r1 + 1);
L_8025E9E: cyc -= 2; w8(r2 + 1, r0);
L_8025EA0: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025EA2: cyc -= 2; r0 = rd8(r1 + 2);
L_8025EA4: cyc -= 2; w8(r2 + 2, r0);
L_8025EA6: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025EA8: cyc -= 2; r0 = rd8(r1 + 3);
L_8025EAA: cyc -= 2; w8(r2 + 3, r0);
L_8025EAC: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025EAE: cyc -= 2; r0 = rd8(r1 + 4);
L_8025EB0: cyc -= 2; w8(r2 + 4, r0);
L_8025EB2: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025EB4: cyc -= 2; r0 = rd8(r1 + 5);
L_8025EB6: cyc -= 2; w8(r2 + 5, r0);
L_8025EB8: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025EBA: cyc -= 2; r0 = rd8(r1 + 6);
L_8025EBC: cyc -= 2; w8(r2 + 6, r0);
L_8025EBE: cyc -= 2; r2 = ldr32(r5 + 72);
L_8025EC0: cyc -= 2; r0 = rd8(r1 + 7);
L_8025EC2: cyc -= 2; w8(r2 + 7, r0);
L_8025EC4: cyc -= 2; w8(r5 + 13, r6);
L_8025EC6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8025EC8: cyc -= 2; ADDS(r1, r1, 0x6Du);
L_8025ECA: cyc -= 2; r0 = rd8(r1 + 0);
L_8025ECC: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8025ECE: cyc -= 2; r0 |= r7; NZ(r0);
L_8025ED0: cyc -= 2; w8(r1 + 0, r0);
L_8025ED2: cyc -= 2; r0 = ldr32(r4 + 0);
L_8025ED4: cyc -= 2; w8(r0 + 6, r6);
L_8025ED6: cyc -= 2; r0 = ldr32(r4 + 0);
L_8025ED8: cyc -= 2; w8(r0 + 5, r6);
L_8025EDA: cyc -= 2; r1 = ldr32(r4 + 0);
L_8025EDC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8025EDE: cyc -= 2; w8(r1 + 1, r0);
L_8025EE0: cyc -= 2; r0 = ldr32(r4 + 0);
L_8025EE2: cyc -= 2; w8(r0 + 3, r6);
L_8025EE4: cyc -= 2; r0 = ldr32(r4 + 0);
L_8025EE6: cyc -= 2; w8(r0 + 4, r6);
L_8025EE8: cyc -= 2; r1 = ldr32(r4 + 0);
L_8025EEA: cyc -= 2; r0 = ldr16(r5 + 46);
L_8025EEC: cyc -= 2; w16(r1 + 14, r0);
L_8025EEE: cyc -= 2; r0 = rd8(r5 + 10);
L_8025EF0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8025EF2: cyc -= 2; r1 |= r0; NZ(r1);
L_8025EF4: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8025EF6: cyc -= 2; r14 = 0x8049EFAu;
L_8025EF8: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8025EFBu; pc = t & ~1u; goto out; }
L_8025EFA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8025EFC: cyc -= 2; w32(r5 + 104, r2);
L_8025EFE: cyc -= 2; CMP(r2, 0x0u);
L_8025F00: cyc -= 2; if (fz) goto L_8025F2A;
L_8025F02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025F04: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025F06: cyc -= 2; r1 = rd8(r0 + 0);
L_8025F08: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8025F0A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025F0C: cyc -= 2; w8(r0 + 0, r1);
L_8025F0E: cyc -= 2; r1 = ldr32(r5 + 104);
L_8025F10: cyc -= 2; r0 = ldr16(r5 + 46);
L_8025F12: cyc -= 2; w16(r1 + 46, r0);
L_8025F14: cyc -= 2; r1 = ldr32(r5 + 104);
L_8025F16: cyc -= 2; r0 = ldr16(r5 + 50);
L_8025F18: cyc -= 2; SUBS(r0, r0, 0xEu);
L_8025F1A: cyc -= 2; w16(r1 + 50, r0);
L_8025F1C: cyc -= 2; r1 = ldr32(r5 + 104);
L_8025F1E: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8025F20: cyc -= 2; w8(r1 + 14, r0);
L_8025F22: cyc -= 2; r0 = ldr32(r5 + 104);
L_8025F24: cyc -= 2; w32(r0 + 80, r5);
L_8025F26: cyc -= 2; r0 = ldr32(r5 + 104);
L_8025F28: cyc -= 2; w32(r0 + 104, r5);
L_8025F2A: cyc -= 2; r0 = rd8(r5 + 10);
L_8025F2C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8025F2E: cyc -= 2; r1 |= r0; NZ(r1);
L_8025F30: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8025F32: cyc -= 2; r14 = 0x8049F36u;
L_8025F34: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8025F37u; pc = t & ~1u; goto out; }
L_8025F36: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8025F38: cyc -= 2; w32(r5 + 80, r2);
L_8025F3A: cyc -= 2; CMP(r2, 0x0u);
L_8025F3C: cyc -= 2; if (fz) goto L_8025F70;
L_8025F3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025F40: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025F42: cyc -= 2; r1 = rd8(r0 + 0);
L_8025F44: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8025F46: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025F48: cyc -= 2; w8(r0 + 0, r1);
L_8025F4A: cyc -= 2; r1 = ldr32(r5 + 80);
L_8025F4C: cyc -= 2; r0 = ldr16(r5 + 46);
L_8025F4E: cyc -= 2; w16(r1 + 46, r0);
L_8025F50: cyc -= 2; r1 = ldr32(r5 + 80);
L_8025F52: cyc -= 2; r0 = ldr32(r5 + 104);
L_8025F54: cyc -= 2; r0 = ldr16(r0 + 50);
L_8025F56: cyc -= 2; SUBS(r0, r0, 0x12u);
L_8025F58: cyc -= 2; w16(r1 + 50, r0);
L_8025F5A: cyc -= 2; r1 = ldr32(r5 + 80);
L_8025F5C: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8025F5E: cyc -= 2; w8(r1 + 14, r0);
L_8025F60: cyc -= 2; r1 = ldr32(r5 + 80);
L_8025F62: cyc -= 2; r0 = ldr32(r5 + 104);
L_8025F64: cyc -= 2; w32(r1 + 80, r0);
L_8025F66: cyc -= 2; r1 = ldr32(r5 + 104);
L_8025F68: cyc -= 2; r0 = ldr32(r5 + 80);
L_8025F6A: cyc -= 2; w32(r1 + 84, r0);
L_8025F6C: cyc -= 2; r0 = ldr32(r5 + 80);
L_8025F6E: cyc -= 2; w32(r0 + 104, r5);
L_8025F70: cyc -= 2; r0 = rd8(r5 + 10);
L_8025F72: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8025F74: cyc -= 2; r1 |= r0; NZ(r1);
L_8025F76: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8025F78: cyc -= 2; r14 = 0x8049F7Cu;
L_8025F7A: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8025F7Du; pc = t & ~1u; goto out; }
L_8025F7C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8025F7E: cyc -= 2; w32(r5 + 84, r2);
L_8025F80: cyc -= 2; CMP(r2, 0x0u);
L_8025F82: cyc -= 2; if (fz) goto L_8025FBA;
L_8025F84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025F86: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025F88: cyc -= 2; r1 = rd8(r0 + 0);
L_8025F8A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8025F8C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8025F8E: cyc -= 2; w8(r0 + 0, r1);
L_8025F90: cyc -= 2; r1 = ldr32(r5 + 84);
L_8025F92: cyc -= 2; r0 = ldr16(r5 + 46);
L_8025F94: cyc -= 2; w16(r1 + 46, r0);
L_8025F96: cyc -= 2; r1 = ldr32(r5 + 84);
L_8025F98: cyc -= 2; r0 = ldr32(r5 + 80);
L_8025F9A: cyc -= 2; r0 = ldr16(r0 + 50);
L_8025F9C: cyc -= 2; SUBS(r0, r0, 0xEu);
L_8025F9E: cyc -= 2; w16(r1 + 50, r0);
L_8025FA0: cyc -= 2; r1 = ldr32(r5 + 84);
L_8025FA2: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8025FA4: cyc -= 2; w8(r1 + 14, r0);
L_8025FA6: cyc -= 2; r1 = ldr32(r5 + 84);
L_8025FA8: cyc -= 2; r0 = ldr32(r5 + 80);
L_8025FAA: cyc -= 2; w32(r1 + 80, r0);
L_8025FAC: cyc -= 2; r0 = ldr32(r5 + 84);
L_8025FAE: cyc -= 2; w32(r0 + 84, r5);
L_8025FB0: cyc -= 2; r1 = ldr32(r5 + 80);
L_8025FB2: cyc -= 2; r0 = ldr32(r5 + 84);
L_8025FB4: cyc -= 2; w32(r1 + 84, r0);
L_8025FB6: cyc -= 2; r0 = ldr32(r5 + 84);
L_8025FB8: cyc -= 2; w32(r0 + 104, r5);
L_8025FBA: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8025FBC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8025FBE: cyc -= 2; r14 = 0x8049FC2u;
L_8025FC0: cyc -= 2; { u32 t = r14 + 1978; r14 = 0x8025FC3u; pc = t & ~1u; goto out; }
L_8025FC2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025FC4: cyc -= 2; CMP(r1, 0x0u);
L_8025FC6: cyc -= 2; if (fz) goto L_8025FCA;
L_8025FC8: cyc -= 2; w32(r1 + 84, r5);
L_8025FCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025FCC: cyc -= 2; r1 = 0x49u; NZ(r1);
L_8025FCE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8025FD0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8025FD2: cyc -= 2; r14 = 0x80A1FD6u;
L_8025FD4: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8025FD7u; pc = t & ~1u; goto out; }
L_8025FD6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025FD8: cyc -= 2; CMP(r1, 0x0u);
L_8025FDA: cyc -= 2; if (fz) goto L_8025FE0;
L_8025FDC: cyc -= 2; r0 = ldr32(r5 + 84);
L_8025FDE: cyc -= 2; w32(r1 + 84, r0);
L_8025FE0: cyc -= 2; r0 = rd8(r5 + 10);
L_8025FE2: cyc -= 2; CMP(r0, 0x0u);
L_8025FE4: cyc -= 2; if (fz) { pc = 0x8026034u; goto out; }
L_8025FE6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8025FE8: cyc -= 2; r1 = 0x49u; NZ(r1);
L_8025FEA: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8025FEC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8025FEE: cyc -= 2; r14 = 0x80A1FF2u;
L_8025FF0: cyc -= 2; { u32 t = r14 + 434; r14 = 0x8025FF3u; pc = t & ~1u; goto out; }
L_8025FF2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8025FF4: cyc -= 2; CMP(r1, 0x0u);
L_8025FF6: cyc -= 2; if (fz) { pc = 0x8026034u; goto out; }
L_8025FF8: cyc -= 2; r0 = ldr32(r5 + 84);
L_8025FFA: cyc -= 2; w32(r1 + 84, r0);
L_8025FFC: cyc -= 2; { pc = 0x8026034u; goto out; }
    pc = 0x8025FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_899(void)
{
    REGS();
    switch (pc) {
    case 0x8026004u: goto L_8026004;
    case 0x8026006u: goto L_8026006;
    case 0x8026008u: goto L_8026008;
    case 0x802600Au: goto L_802600A;
    case 0x802600Cu: goto L_802600C;
    case 0x802600Eu: goto L_802600E;
    case 0x8026010u: goto L_8026010;
    case 0x8026012u: goto L_8026012;
    case 0x8026014u: goto L_8026014;
    case 0x8026016u: goto L_8026016;
    case 0x8026018u: goto L_8026018;
    case 0x802601Au: goto L_802601A;
    case 0x802601Cu: goto L_802601C;
    case 0x802601Eu: goto L_802601E;
    case 0x8026020u: goto L_8026020;
    case 0x8026022u: goto L_8026022;
    case 0x8026024u: goto L_8026024;
    case 0x8026026u: goto L_8026026;
    case 0x8026028u: goto L_8026028;
    case 0x802602Au: goto L_802602A;
    case 0x802602Cu: goto L_802602C;
    case 0x802602Eu: goto L_802602E;
    case 0x8026030u: goto L_8026030;
    case 0x8026032u: goto L_8026032;
    case 0x8026034u: goto L_8026034;
    case 0x8026036u: goto L_8026036;
    case 0x8026038u: goto L_8026038;
    case 0x802603Au: goto L_802603A;
    case 0x802603Cu: goto L_802603C;
    case 0x802603Eu: goto L_802603E;
    case 0x8026040u: goto L_8026040;
    case 0x8026042u: goto L_8026042;
    default: goto bad;
    }
L_8026004: cyc -= 2; r1 = ldr32(r5 + 72);
L_8026006: cyc -= 2; r0 = rd8(r4 + 0);
L_8026008: cyc -= 2; w8(r1 + 0, r0);
L_802600A: cyc -= 2; r1 = ldr32(r5 + 72);
L_802600C: cyc -= 2; r0 = rd8(r4 + 1);
L_802600E: cyc -= 2; w8(r1 + 1, r0);
L_8026010: cyc -= 2; r1 = ldr32(r5 + 72);
L_8026012: cyc -= 2; r0 = rd8(r4 + 2);
L_8026014: cyc -= 2; w8(r1 + 2, r0);
L_8026016: cyc -= 2; r1 = ldr32(r5 + 72);
L_8026018: cyc -= 2; r0 = rd8(r4 + 3);
L_802601A: cyc -= 2; w8(r1 + 3, r0);
L_802601C: cyc -= 2; r1 = ldr32(r5 + 72);
L_802601E: cyc -= 2; r0 = rd8(r4 + 4);
L_8026020: cyc -= 2; w8(r1 + 4, r0);
L_8026022: cyc -= 2; r1 = ldr32(r5 + 72);
L_8026024: cyc -= 2; r0 = rd8(r4 + 5);
L_8026026: cyc -= 2; w8(r1 + 5, r0);
L_8026028: cyc -= 2; r1 = ldr32(r5 + 72);
L_802602A: cyc -= 2; r0 = rd8(r4 + 6);
L_802602C: cyc -= 2; w8(r1 + 6, r0);
L_802602E: cyc -= 2; r1 = ldr32(r5 + 72);
L_8026030: cyc -= 2; r0 = rd8(r4 + 7);
L_8026032: cyc -= 2; w8(r1 + 7, r0);
L_8026034: cyc -= 2; r1 = rd8(r5 + 10);
L_8026036: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8026038: cyc -= 2; r0 &= r1; NZ(r0);
L_802603A: cyc -= 2; w8(r5 + 10, r0);
L_802603C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802603E: cyc -= 2; r14 = 0x8026042u;
L_8026040: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8026043u; pc = t & ~1u; goto out; }
L_8026042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_900(void)
{
    REGS();
    switch (pc) {
    case 0x8026044u: goto L_8026044;
    case 0x8026046u: goto L_8026046;
    case 0x8026048u: goto L_8026048;
    case 0x802604Au: goto L_802604A;
    case 0x802604Cu: goto L_802604C;
    case 0x802604Eu: goto L_802604E;
    case 0x8026050u: goto L_8026050;
    case 0x8026052u: goto L_8026052;
    case 0x8026054u: goto L_8026054;
    case 0x8026056u: goto L_8026056;
    case 0x8026058u: goto L_8026058;
    case 0x802605Au: goto L_802605A;
    case 0x802605Cu: goto L_802605C;
    case 0x802605Eu: goto L_802605E;
    case 0x8026060u: goto L_8026060;
    case 0x8026062u: goto L_8026062;
    case 0x8026064u: goto L_8026064;
    case 0x8026066u: goto L_8026066;
    case 0x8026068u: goto L_8026068;
    case 0x802606Au: goto L_802606A;
    case 0x802606Cu: goto L_802606C;
    default: goto bad;
    }
L_8026044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8026046: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026048: cyc -= 2; r1 = 0x80CB8F0u;
L_802604A: cyc -= 2; r0 = rd8(r4 + 10);
L_802604C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802604E: cyc -= 2; ADDS(r0, r0, r1);
L_8026050: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026052: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026054: cyc -= 2; r14 = 0x8000058u;
L_8026056: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8026059u; pc = t & ~1u; goto out; }
L_8026058: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802605A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_802605C: cyc -= 2; r1 = ldr16(r0 + 0);
L_802605E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8026060: cyc -= 2; r2 = ldr16(r0 + 0);
L_8026062: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8026064: cyc -= 2; r3 = ldr16(r0 + 0);
L_8026066: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026068: cyc -= 2; r14 = 0x805E06Cu;
L_802606A: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x802606Du; pc = t & ~1u; goto out; }
L_802606C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802606Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_901(void)
{
    REGS();
    switch (pc) {
    case 0x8026074u: goto L_8026074;
    case 0x8026076u: goto L_8026076;
    case 0x8026078u: goto L_8026078;
    case 0x802607Au: goto L_802607A;
    case 0x802607Cu: goto L_802607C;
    case 0x802607Eu: goto L_802607E;
    case 0x8026080u: goto L_8026080;
    case 0x8026082u: goto L_8026082;
    case 0x8026084u: goto L_8026084;
    case 0x8026086u: goto L_8026086;
    case 0x8026088u: goto L_8026088;
    case 0x802608Au: goto L_802608A;
    case 0x802608Cu: goto L_802608C;
    case 0x802608Eu: goto L_802608E;
    case 0x8026090u: goto L_8026090;
    case 0x8026092u: goto L_8026092;
    case 0x8026094u: goto L_8026094;
    case 0x8026096u: goto L_8026096;
    case 0x8026098u: goto L_8026098;
    case 0x802609Au: goto L_802609A;
    case 0x802609Cu: goto L_802609C;
    case 0x802609Eu: goto L_802609E;
    case 0x80260A0u: goto L_80260A0;
    case 0x80260A2u: goto L_80260A2;
    case 0x80260A4u: goto L_80260A4;
    case 0x80260A6u: goto L_80260A6;
    case 0x80260A8u: goto L_80260A8;
    case 0x80260AAu: goto L_80260AA;
    case 0x80260ACu: goto L_80260AC;
    case 0x80260AEu: goto L_80260AE;
    case 0x80260B0u: goto L_80260B0;
    case 0x80260B2u: goto L_80260B2;
    case 0x80260B4u: goto L_80260B4;
    default: goto bad;
    }
L_8026074: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8026076: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026078: cyc -= 2; r0 = rd8(r4 + 13);
L_802607A: cyc -= 2; CMP(r0, 0x0u);
L_802607C: cyc -= 2; if (!fz) { pc = 0x80260CEu; goto out; }
L_802607E: cyc -= 2; r0 = ldr32(r4 + 84);
L_8026080: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8026082: cyc -= 2; r0 = rd8(r0 + 0);
L_8026084: cyc -= 2; CMP(r0, 0x0u);
L_8026086: cyc -= 2; if (!fz) goto L_802609C;
L_8026088: cyc -= 2; r1 = rd8(r4 + 16);
L_802608A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_802608C: cyc -= 2; r0 &= r1; NZ(r0);
L_802608E: cyc -= 2; w8(r4 + 16, r0);
L_8026090: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026092: cyc -= 2; w8(r4 + 13, r0);
L_8026094: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_8026096: cyc -= 2; w8(r4 + 14, r0);
L_8026098: cyc -= 2; r0 = 0x3000BF0u;
L_802609A: cyc -= 2; w32(r0 + 48, r4);
L_802609C: cyc -= 2; r0 = ldr32(r4 + 84);
L_802609E: cyc -= 2; r1 = rd8(r0 + 16);
L_80260A0: cyc -= 2; w8(r4 + 16, r1);
L_80260A2: cyc -= 2; r1 = ldr32(r0 + 72);
L_80260A4: cyc -= 2; w32(r4 + 72, r1);
L_80260A6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80260A8: cyc -= 2; r1 = rd8(r0 + 0);
L_80260AA: cyc -= 2; CMP(r1, 0x7Eu);
L_80260AC: cyc -= 2; if (!fz) { pc = 0x80260BCu; goto out; }
L_80260AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80260B0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80260B2: cyc -= 2; w8(r0 + 0, r1);
L_80260B4: cyc -= 2; { pc = 0x80260C4u; goto out; }
    pc = 0x80260B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_902(void)
{
    REGS();
    switch (pc) {
    case 0x80260BCu: goto L_80260BC;
    case 0x80260BEu: goto L_80260BE;
    case 0x80260C0u: goto L_80260C0;
    case 0x80260C2u: goto L_80260C2;
    case 0x80260C4u: goto L_80260C4;
    case 0x80260C6u: goto L_80260C6;
    case 0x80260C8u: goto L_80260C8;
    case 0x80260CAu: goto L_80260CA;
    case 0x80260CCu: goto L_80260CC;
    case 0x80260CEu: goto L_80260CE;
    case 0x80260D0u: goto L_80260D0;
    case 0x80260D2u: goto L_80260D2;
    case 0x80260D4u: goto L_80260D4;
    case 0x80260D6u: goto L_80260D6;
    case 0x80260D8u: goto L_80260D8;
    case 0x80260DAu: goto L_80260DA;
    case 0x80260DCu: goto L_80260DC;
    case 0x80260DEu: goto L_80260DE;
    case 0x80260E0u: goto L_80260E0;
    case 0x80260E2u: goto L_80260E2;
    case 0x80260E4u: goto L_80260E4;
    case 0x80260E6u: goto L_80260E6;
    case 0x80260E8u: goto L_80260E8;
    case 0x80260EAu: goto L_80260EA;
    default: goto bad;
    }
L_80260BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80260BE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80260C0: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_80260C2: cyc -= 2; w8(r1 + 0, r0);
L_80260C4: cyc -= 2; r0 = ldr32(r4 + 84);
L_80260C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80260C8: cyc -= 2; r14 = 0x806F0CCu;
L_80260CA: cyc -= 2; { u32 t = r14 + 920; r14 = 0x80260CDu; pc = t & ~1u; goto out; }
L_80260CC: cyc -= 2; goto L_80260EA;
L_80260CE: cyc -= 2; r14 = 0x80780D2u;
L_80260D0: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80260D3u; pc = t & ~1u; goto out; }
L_80260D2: cyc -= 2; r0 = rd8(r4 + 14);
L_80260D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80260D6: cyc -= 2; w8(r4 + 14, r0);
L_80260D8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80260DA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80260DC: cyc -= 2; CMP(r0, 0xFFu);
L_80260DE: cyc -= 2; if (!fz) goto L_80260EA;
L_80260E0: cyc -= 2; r1 = 0x3000BF0u;
L_80260E2: cyc -= 2; r0 = 0x3001160u;
L_80260E4: cyc -= 2; w32(r1 + 48, r0);
L_80260E6: cyc -= 2; r14 = 0x805E0EAu;
L_80260E8: cyc -= 2; { u32 t = r14 + 286; r14 = 0x80260EBu; pc = t & ~1u; goto out; }
L_80260EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80260ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_903(void)
{
    REGS();
    switch (pc) {
    case 0x80260F4u: goto L_80260F4;
    case 0x80260F6u: goto L_80260F6;
    case 0x80260F8u: goto L_80260F8;
    case 0x80260FAu: goto L_80260FA;
    case 0x80260FCu: goto L_80260FC;
    case 0x80260FEu: goto L_80260FE;
    case 0x8026100u: goto L_8026100;
    case 0x8026102u: goto L_8026102;
    case 0x8026104u: goto L_8026104;
    case 0x8026106u: goto L_8026106;
    case 0x8026108u: goto L_8026108;
    case 0x802610Au: goto L_802610A;
    case 0x802610Cu: goto L_802610C;
    case 0x802610Eu: goto L_802610E;
    case 0x8026110u: goto L_8026110;
    case 0x8026112u: goto L_8026112;
    case 0x8026114u: goto L_8026114;
    case 0x8026116u: goto L_8026116;
    case 0x8026118u: goto L_8026118;
    case 0x802611Au: goto L_802611A;
    case 0x802611Cu: goto L_802611C;
    case 0x802611Eu: goto L_802611E;
    case 0x8026120u: goto L_8026120;
    case 0x8026122u: goto L_8026122;
    case 0x8026124u: goto L_8026124;
    default: goto bad;
    }
L_80260F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80260F6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80260F8: cyc -= 2; r1 = 0x80CB904u;
L_80260FA: cyc -= 2; r0 = rd8(r6 + 13);
L_80260FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80260FE: cyc -= 2; ADDS(r0, r0, r1);
L_8026100: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026102: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026104: cyc -= 2; r14 = 0x8000108u;
L_8026106: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8026109u; pc = t & ~1u; goto out; }
L_8026108: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802610A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802610C: cyc -= 2; r2 = ldr32(r0 + 0);
L_802610E: cyc -= 2; r0 = ldr32(r2 + 8);
L_8026110: cyc -= 2; CMP(r0, 0x0u);
L_8026112: cyc -= 2; if (!fz) { pc = 0x8026144u; goto out; }
L_8026114: cyc -= 2; r1 = rd8(r2 + 5);
L_8026116: cyc -= 2; CMP(r1, 0x0u);
L_8026118: cyc -= 2; if (fz) { pc = 0x8026144u; goto out; }
L_802611A: cyc -= 2; r0 = rd8(r6 + 13);
L_802611C: cyc -= 2; CMP(r0, 0x8u);
L_802611E: cyc -= 2; if (!fz) { pc = 0x802612Cu; goto out; }
L_8026120: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8026122: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8026124: cyc -= 2; { pc = 0x8026130u; goto out; }
    pc = 0x8026126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_904(void)
{
    REGS();
    switch (pc) {
    case 0x802612Cu: goto L_802612C;
    case 0x802612Eu: goto L_802612E;
    case 0x8026130u: goto L_8026130;
    case 0x8026132u: goto L_8026132;
    case 0x8026134u: goto L_8026134;
    case 0x8026136u: goto L_8026136;
    case 0x8026138u: goto L_8026138;
    case 0x802613Au: goto L_802613A;
    case 0x802613Cu: goto L_802613C;
    case 0x802613Eu: goto L_802613E;
    case 0x8026140u: goto L_8026140;
    case 0x8026142u: goto L_8026142;
    case 0x8026144u: goto L_8026144;
    case 0x8026146u: goto L_8026146;
    case 0x8026148u: goto L_8026148;
    case 0x802614Au: goto L_802614A;
    case 0x802614Cu: goto L_802614C;
    case 0x802614Eu: goto L_802614E;
    case 0x8026150u: goto L_8026150;
    case 0x8026152u: goto L_8026152;
    case 0x8026154u: goto L_8026154;
    case 0x8026156u: goto L_8026156;
    case 0x8026158u: goto L_8026158;
    case 0x802615Au: goto L_802615A;
    case 0x802615Cu: goto L_802615C;
    case 0x802615Eu: goto L_802615E;
    case 0x8026160u: goto L_8026160;
    case 0x8026162u: goto L_8026162;
    case 0x8026164u: goto L_8026164;
    case 0x8026166u: goto L_8026166;
    case 0x8026168u: goto L_8026168;
    case 0x802616Au: goto L_802616A;
    case 0x802616Cu: goto L_802616C;
    case 0x802616Eu: goto L_802616E;
    case 0x8026170u: goto L_8026170;
    case 0x8026172u: goto L_8026172;
    case 0x8026174u: goto L_8026174;
    case 0x8026176u: goto L_8026176;
    case 0x8026178u: goto L_8026178;
    case 0x802617Au: goto L_802617A;
    case 0x802617Cu: goto L_802617C;
    case 0x802617Eu: goto L_802617E;
    case 0x8026180u: goto L_8026180;
    case 0x8026182u: goto L_8026182;
    case 0x8026184u: goto L_8026184;
    case 0x8026186u: goto L_8026186;
    case 0x8026188u: goto L_8026188;
    case 0x802618Au: goto L_802618A;
    case 0x802618Cu: goto L_802618C;
    case 0x802618Eu: goto L_802618E;
    case 0x8026190u: goto L_8026190;
    case 0x8026192u: goto L_8026192;
    case 0x8026194u: goto L_8026194;
    case 0x8026196u: goto L_8026196;
    case 0x8026198u: goto L_8026198;
    case 0x802619Au: goto L_802619A;
    case 0x802619Cu: goto L_802619C;
    case 0x802619Eu: goto L_802619E;
    case 0x80261A0u: goto L_80261A0;
    case 0x80261A2u: goto L_80261A2;
    case 0x80261A4u: goto L_80261A4;
    case 0x80261A6u: goto L_80261A6;
    case 0x80261A8u: goto L_80261A8;
    case 0x80261AAu: goto L_80261AA;
    case 0x80261ACu: goto L_80261AC;
    case 0x80261AEu: goto L_80261AE;
    case 0x80261B0u: goto L_80261B0;
    case 0x80261B2u: goto L_80261B2;
    case 0x80261B4u: goto L_80261B4;
    case 0x80261B6u: goto L_80261B6;
    case 0x80261B8u: goto L_80261B8;
    case 0x80261BAu: goto L_80261BA;
    case 0x80261BCu: goto L_80261BC;
    case 0x80261BEu: goto L_80261BE;
    case 0x80261C0u: goto L_80261C0;
    case 0x80261C2u: goto L_80261C2;
    case 0x80261C4u: goto L_80261C4;
    case 0x80261C6u: goto L_80261C6;
    case 0x80261C8u: goto L_80261C8;
    case 0x80261CAu: goto L_80261CA;
    case 0x80261CCu: goto L_80261CC;
    case 0x80261CEu: goto L_80261CE;
    case 0x80261D0u: goto L_80261D0;
    case 0x80261D2u: goto L_80261D2;
    case 0x80261D4u: goto L_80261D4;
    case 0x80261D6u: goto L_80261D6;
    case 0x80261D8u: goto L_80261D8;
    case 0x80261DAu: goto L_80261DA;
    case 0x80261DCu: goto L_80261DC;
    case 0x80261DEu: goto L_80261DE;
    case 0x80261E0u: goto L_80261E0;
    case 0x80261E2u: goto L_80261E2;
    case 0x80261E4u: goto L_80261E4;
    case 0x80261E6u: goto L_80261E6;
    case 0x80261E8u: goto L_80261E8;
    case 0x80261EAu: goto L_80261EA;
    case 0x80261ECu: goto L_80261EC;
    case 0x80261EEu: goto L_80261EE;
    case 0x80261F0u: goto L_80261F0;
    case 0x80261F2u: goto L_80261F2;
    case 0x80261F4u: goto L_80261F4;
    case 0x80261F6u: goto L_80261F6;
    case 0x80261F8u: goto L_80261F8;
    case 0x80261FAu: goto L_80261FA;
    case 0x80261FCu: goto L_80261FC;
    case 0x80261FEu: goto L_80261FE;
    case 0x8026200u: goto L_8026200;
    case 0x8026202u: goto L_8026202;
    case 0x8026204u: goto L_8026204;
    case 0x8026206u: goto L_8026206;
    case 0x8026208u: goto L_8026208;
    case 0x802620Au: goto L_802620A;
    case 0x802620Cu: goto L_802620C;
    case 0x802620Eu: goto L_802620E;
    case 0x8026210u: goto L_8026210;
    case 0x8026212u: goto L_8026212;
    case 0x8026214u: goto L_8026214;
    case 0x8026216u: goto L_8026216;
    case 0x8026218u: goto L_8026218;
    case 0x802621Au: goto L_802621A;
    case 0x802621Cu: goto L_802621C;
    case 0x802621Eu: goto L_802621E;
    case 0x8026220u: goto L_8026220;
    case 0x8026222u: goto L_8026222;
    case 0x8026224u: goto L_8026224;
    case 0x8026226u: goto L_8026226;
    case 0x8026228u: goto L_8026228;
    case 0x802622Au: goto L_802622A;
    case 0x802622Cu: goto L_802622C;
    case 0x802622Eu: goto L_802622E;
    case 0x8026230u: goto L_8026230;
    case 0x8026232u: goto L_8026232;
    case 0x8026234u: goto L_8026234;
    case 0x8026236u: goto L_8026236;
    case 0x8026238u: goto L_8026238;
    case 0x802623Au: goto L_802623A;
    case 0x802623Cu: goto L_802623C;
    case 0x802623Eu: goto L_802623E;
    case 0x8026240u: goto L_8026240;
    case 0x8026242u: goto L_8026242;
    case 0x8026244u: goto L_8026244;
    case 0x8026246u: goto L_8026246;
    case 0x8026248u: goto L_8026248;
    case 0x802624Au: goto L_802624A;
    case 0x802624Cu: goto L_802624C;
    default: goto bad;
    }
L_802612C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802612E: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8026130: cyc -= 2; w8(r2 + 5, r0);
L_8026132: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026134: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026136: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026138: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802613A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_802613C: cyc -= 2; CMP(r0, 0x0u);
L_802613E: cyc -= 2; if (fn == fv) goto L_8026144;
L_8026140: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8026142: cyc -= 2; w8(r1 + 5, r0);
L_8026144: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8026146: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8026148: cyc -= 2; r0 = rd8(r2 + 0);
L_802614A: cyc -= 2; r1 = 0x76u; NZ(r1);
L_802614C: cyc -= 2; ADDS(r1, r1, r6);
L_802614E: cyc -= 2; r12 = r1;
L_8026150: cyc -= 2; ADDS(r7, r6, 0x0u);
L_8026152: cyc -= 2; ADDS(r7, r7, 0x7Au);
L_8026154: cyc -= 2; CMP(r0, 0x0u);
L_8026156: cyc -= 2; if (fz) goto L_8026214;
L_8026158: cyc -= 2; r0 = rd8(r6 + 14);
L_802615A: cyc -= 2; CMP(r0, 0x0u);
L_802615C: cyc -= 2; if (!fz) goto L_80261B6;
L_802615E: cyc -= 2; r1 = rd8(r2 + 0);
L_8026160: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8026162: cyc -= 2; r0 = ldr32(r6 + 116);
L_8026164: cyc -= 2; SUBS(r0, r0, r1);
L_8026166: cyc -= 2; w32(r6 + 116, r0);
L_8026168: cyc -= 2; r1 = rd8(r2 + 0);
L_802616A: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_802616C: cyc -= 2; r0 = ldr32(r6 + 120);
L_802616E: cyc -= 2; SUBS(r0, r0, r1);
L_8026170: cyc -= 2; w32(r6 + 120, r0);
L_8026172: cyc -= 2; r0 = r12;
L_8026174: cyc -= 2; r2 = ldr16(r0 + 0);
L_8026176: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8026178: cyc -= 2; ADDS(r4, r4, 0x82u);
L_802617A: cyc -= 2; r1 = rd8(r4 + 0);
L_802617C: cyc -= 2; ADDS(r3, r6, 0x0u);
L_802617E: cyc -= 2; ADDS(r3, r3, 0x84u);
L_8026180: cyc -= 2; r0 = ldr32(r3 + 0);
L_8026182: cyc -= 2; r0 = rd8(r0 + 5);
L_8026184: cyc -= 2; ADDS(r1, r1, r0);
L_8026186: cyc -= 2; CMP(r2, r1);
L_8026188: cyc -= 2; if (!fz && fn == fv) goto L_802618E;
L_802618A: cyc -= 2; r0 = r12;
L_802618C: cyc -= 2; w16(r0 + 0, r1);
L_802618E: cyc -= 2; r2 = ldr16(r7 + 0);
L_8026190: cyc -= 2; r1 = rd8(r4 + 0);
L_8026192: cyc -= 2; r0 = ldr32(r3 + 0);
L_8026194: cyc -= 2; r0 = rd8(r0 + 5);
L_8026196: cyc -= 2; ADDS(r1, r1, r0);
L_8026198: cyc -= 2; CMP(r2, r1);
L_802619A: cyc -= 2; if (!fz && fn == fv) goto L_802619E;
L_802619C: cyc -= 2; w16(r7 + 0, r1);
L_802619E: cyc -= 2; r1 = r12;
L_80261A0: cyc -= 2; r2 = ldr16(r1 + 0);
L_80261A2: cyc -= 2; r1 = rd8(r4 + 0);
L_80261A4: cyc -= 2; r0 = ldr32(r3 + 0);
L_80261A6: cyc -= 2; r0 = rd8(r0 + 5);
L_80261A8: cyc -= 2; ADDS(r1, r1, r0);
L_80261AA: cyc -= 2; CMP(r2, r1);
L_80261AC: cyc -= 2; if (!fz && fn == fv) goto L_8026214;
L_80261AE: cyc -= 2; r0 = ldr16(r7 + 0);
L_80261B0: cyc -= 2; CMP(r0, r1);
L_80261B2: cyc -= 2; if (!fz && fn == fv) goto L_8026214;
L_80261B4: cyc -= 2; goto L_802620C;
L_80261B6: cyc -= 2; r1 = rd8(r2 + 0);
L_80261B8: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_80261BA: cyc -= 2; r0 = ldr32(r6 + 116);
L_80261BC: cyc -= 2; ADDS(r0, r0, r1);
L_80261BE: cyc -= 2; w32(r6 + 116, r0);
L_80261C0: cyc -= 2; r1 = rd8(r2 + 0);
L_80261C2: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_80261C4: cyc -= 2; r0 = ldr32(r6 + 120);
L_80261C6: cyc -= 2; ADDS(r0, r0, r1);
L_80261C8: cyc -= 2; w32(r6 + 120, r0);
L_80261CA: cyc -= 2; r0 = r12;
L_80261CC: cyc -= 2; r2 = ldr16(r0 + 0);
L_80261CE: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80261D0: cyc -= 2; ADDS(r4, r4, 0x81u);
L_80261D2: cyc -= 2; r1 = rd8(r4 + 0);
L_80261D4: cyc -= 2; ADDS(r3, r6, 0x0u);
L_80261D6: cyc -= 2; ADDS(r3, r3, 0x84u);
L_80261D8: cyc -= 2; r0 = ldr32(r3 + 0);
L_80261DA: cyc -= 2; r0 = rd8(r0 + 5);
L_80261DC: cyc -= 2; ADDS(r1, r1, r0);
L_80261DE: cyc -= 2; CMP(r2, r1);
L_80261E0: cyc -= 2; if (fn != fv) goto L_80261E6;
L_80261E2: cyc -= 2; r0 = r12;
L_80261E4: cyc -= 2; w16(r0 + 0, r1);
L_80261E6: cyc -= 2; r2 = ldr16(r7 + 0);
L_80261E8: cyc -= 2; r1 = rd8(r4 + 0);
L_80261EA: cyc -= 2; r0 = ldr32(r3 + 0);
L_80261EC: cyc -= 2; r0 = rd8(r0 + 5);
L_80261EE: cyc -= 2; ADDS(r1, r1, r0);
L_80261F0: cyc -= 2; CMP(r2, r1);
L_80261F2: cyc -= 2; if (fn != fv) goto L_80261F6;
L_80261F4: cyc -= 2; w16(r7 + 0, r1);
L_80261F6: cyc -= 2; r1 = r12;
L_80261F8: cyc -= 2; r2 = ldr16(r1 + 0);
L_80261FA: cyc -= 2; r1 = rd8(r4 + 0);
L_80261FC: cyc -= 2; r0 = ldr32(r3 + 0);
L_80261FE: cyc -= 2; r0 = rd8(r0 + 5);
L_8026200: cyc -= 2; ADDS(r1, r1, r0);
L_8026202: cyc -= 2; CMP(r2, r1);
L_8026204: cyc -= 2; if (fn != fv) goto L_8026214;
L_8026206: cyc -= 2; r0 = ldr16(r7 + 0);
L_8026208: cyc -= 2; CMP(r0, r1);
L_802620A: cyc -= 2; if (fn != fv) goto L_8026214;
L_802620C: cyc -= 2; r0 = rd8(r6 + 14);
L_802620E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8026210: cyc -= 2; r0 ^= r1; NZ(r0);
L_8026212: cyc -= 2; w8(r6 + 14, r0);
L_8026214: cyc -= 2; r5 = ldr32(r6 + 72);
L_8026216: cyc -= 2; r0 = r12;
L_8026218: cyc -= 2; r1 = ldr16(r0 + 0);
L_802621A: cyc -= 2; r4 = 0x80u; NZ(r4);
L_802621C: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
L_802621E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026220: cyc -= 2; r14 = 0x8000224u;
L_8026222: cyc -= 2; { u32 t = r14 + 3332; r14 = 0x8026225u; pc = t & ~1u; goto out; }
L_8026224: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8026226: cyc -= 2; SUBS(r1, r1, r0);
L_8026228: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
L_802622A: cyc -= 2; w8(r5 + 6, r1);
L_802622C: cyc -= 2; r5 = ldr32(r6 + 72);
L_802622E: cyc -= 2; r1 = ldr16(r7 + 0);
L_8026230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026232: cyc -= 2; r14 = 0x8000236u;
L_8026234: cyc -= 2; { u32 t = r14 + 3314; r14 = 0x8026237u; pc = t & ~1u; goto out; }
L_8026236: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8026238: cyc -= 2; ADDS(r1, r1, r0);
L_802623A: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
L_802623C: cyc -= 2; w8(r5 + 7, r1);
L_802623E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8026240: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8026242: cyc -= 2; CMP(r0, 0x0u);
L_8026244: cyc -= 2; if (!fz) goto L_802624C;
L_8026246: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026248: cyc -= 2; r14 = 0x800424Cu;
L_802624A: cyc -= 2; { u32 t = r14 + 680; r14 = 0x802624Du; pc = t & ~1u; goto out; }
L_802624C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802624Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_905(void)
{
    REGS();
    switch (pc) {
    case 0x8026250u: goto L_8026250;
    case 0x8026252u: goto L_8026252;
    case 0x8026254u: goto L_8026254;
    case 0x8026256u: goto L_8026256;
    case 0x8026258u: goto L_8026258;
    case 0x802625Au: goto L_802625A;
    case 0x802625Cu: goto L_802625C;
    case 0x802625Eu: goto L_802625E;
    case 0x8026260u: goto L_8026260;
    case 0x8026262u: goto L_8026262;
    case 0x8026264u: goto L_8026264;
    case 0x8026266u: goto L_8026266;
    case 0x8026268u: goto L_8026268;
    case 0x802626Au: goto L_802626A;
    case 0x802626Cu: goto L_802626C;
    case 0x802626Eu: goto L_802626E;
    case 0x8026270u: goto L_8026270;
    case 0x8026272u: goto L_8026272;
    case 0x8026274u: goto L_8026274;
    case 0x8026276u: goto L_8026276;
    case 0x8026278u: goto L_8026278;
    case 0x802627Au: goto L_802627A;
    case 0x802627Cu: goto L_802627C;
    default: goto bad;
    }
L_8026250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8026252: cyc -= 2; r2 = 0x2034490u;
L_8026254: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8026256: cyc -= 2; w8(r2 + 0, r1);
L_8026258: cyc -= 2; r2 = 0x80CB934u;
L_802625A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_802625C: cyc -= 2; ADDS(r1, r1, 0x84u);
L_802625E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8026260: cyc -= 2; r1 = rd8(r1 + 3);
L_8026262: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8026264: cyc -= 2; ADDS(r1, r1, r2);
L_8026266: cyc -= 2; r1 = ldr32(r1 + 0);
L_8026268: cyc -= 2; r14 = 0x800026Cu;
L_802626A: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x802626Du; pc = t & ~1u; goto out; }
L_802626C: cyc -= 2; r0 = 0x3001160u;
L_802626E: cyc -= 2; r0 = rd8(r0 + 12);
L_8026270: cyc -= 2; CMP(r0, 0x17u);
L_8026272: cyc -= 2; if (fz) goto L_802627C;
L_8026274: cyc -= 2; CMP(r0, 0xFu);
L_8026276: cyc -= 2; if (fz) goto L_802627C;
L_8026278: cyc -= 2; r14 = 0x807827Cu;
L_802627A: cyc -= 2; { u32 t = r14 + 760; r14 = 0x802627Du; pc = t & ~1u; goto out; }
L_802627C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802627Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_906(void)
{
    REGS();
    switch (pc) {
    case 0x802628Cu: goto L_802628C;
    case 0x802628Eu: goto L_802628E;
    case 0x8026290u: goto L_8026290;
    case 0x8026292u: goto L_8026292;
    case 0x8026294u: goto L_8026294;
    case 0x8026296u: goto L_8026296;
    case 0x8026298u: goto L_8026298;
    case 0x802629Au: goto L_802629A;
    case 0x802629Cu: goto L_802629C;
    case 0x802629Eu: goto L_802629E;
    case 0x80262A0u: goto L_80262A0;
    case 0x80262A2u: goto L_80262A2;
    case 0x80262A4u: goto L_80262A4;
    case 0x80262A6u: goto L_80262A6;
    case 0x80262A8u: goto L_80262A8;
    case 0x80262AAu: goto L_80262AA;
    case 0x80262ACu: goto L_80262AC;
    case 0x80262AEu: goto L_80262AE;
    case 0x80262B0u: goto L_80262B0;
    case 0x80262B2u: goto L_80262B2;
    case 0x80262B4u: goto L_80262B4;
    case 0x80262B6u: goto L_80262B6;
    case 0x80262B8u: goto L_80262B8;
    case 0x80262BAu: goto L_80262BA;
    case 0x80262BCu: goto L_80262BC;
    case 0x80262BEu: goto L_80262BE;
    case 0x80262C0u: goto L_80262C0;
    case 0x80262C2u: goto L_80262C2;
    case 0x80262C4u: goto L_80262C4;
    case 0x80262C6u: goto L_80262C6;
    case 0x80262C8u: goto L_80262C8;
    case 0x80262CAu: goto L_80262CA;
    default: goto bad;
    }
L_802628C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802628E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026290: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026292: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026294: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8026296: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8026298: cyc -= 2; w8(r1 + 0, r0);
L_802629A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_802629C: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_802629E: cyc -= 2; w8(r1 + 0, r0);
L_80262A0: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80262A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80262A4: cyc -= 2; w8(r1 + 0, r0);
L_80262A6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80262A8: cyc -= 2; w8(r4 + 14, r5);
L_80262AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80262AC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80262AE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80262B0: cyc -= 2; r14 = 0x80272B4u;
L_80262B2: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80262B5u; pc = t & ~1u; goto out; }
L_80262B4: cyc -= 2; r0 = rd8(r4 + 11);
L_80262B6: cyc -= 2; CMP(r0, 0x0u);
L_80262B8: cyc -= 2; if (!fz) { pc = 0x80262D0u; goto out; }
L_80262BA: cyc -= 2; r1 = 0x3003F80u;
L_80262BC: cyc -= 2; r0 = 0x82u; NZ(r0);
L_80262BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80262C0: cyc -= 2; w16(r1 + 8, r0);
L_80262C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80262C4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80262C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80262C8: cyc -= 2; w8(r0 + 3, r5);
L_80262CA: cyc -= 2; { pc = 0x80262FEu; goto out; }
    pc = 0x80262CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_907(void)
{
    REGS();
    switch (pc) {
    case 0x80262D0u: goto L_80262D0;
    case 0x80262D2u: goto L_80262D2;
    case 0x80262D4u: goto L_80262D4;
    case 0x80262D6u: goto L_80262D6;
    case 0x80262D8u: goto L_80262D8;
    case 0x80262DAu: goto L_80262DA;
    case 0x80262DCu: goto L_80262DC;
    case 0x80262DEu: goto L_80262DE;
    case 0x80262E0u: goto L_80262E0;
    case 0x80262E2u: goto L_80262E2;
    case 0x80262E4u: goto L_80262E4;
    case 0x80262E6u: goto L_80262E6;
    case 0x80262E8u: goto L_80262E8;
    case 0x80262EAu: goto L_80262EA;
    case 0x80262ECu: goto L_80262EC;
    case 0x80262EEu: goto L_80262EE;
    case 0x80262F0u: goto L_80262F0;
    case 0x80262F2u: goto L_80262F2;
    case 0x80262F4u: goto L_80262F4;
    case 0x80262F6u: goto L_80262F6;
    case 0x80262F8u: goto L_80262F8;
    case 0x80262FAu: goto L_80262FA;
    case 0x80262FCu: goto L_80262FC;
    case 0x80262FEu: goto L_80262FE;
    default: goto bad;
    }
L_80262D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80262D2: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80262D4: cyc -= 2; w8(r0 + 0, r6);
L_80262D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80262D8: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80262DA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80262DC: cyc -= 2; w8(r1 + 0, r0);
L_80262DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80262E0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80262E2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80262E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80262E6: cyc -= 2; w8(r1 + 3, r0);
L_80262E8: cyc -= 2; r0 = 0x3001160u;
L_80262EA: cyc -= 2; w8(r0 + 20, r6);
L_80262EC: cyc -= 2; r0 = 0x3000BF0u;
L_80262EE: cyc -= 2; w32(r0 + 48, r4);
L_80262F0: cyc -= 2; w8(r0 + 14, r5);
L_80262F2: cyc -= 2; r0 = 0x4022u;
L_80262F4: cyc -= 2; r1 = 0xB2u; NZ(r1);
L_80262F6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80262F8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80262FA: cyc -= 2; r14 = 0x7FFF2FEu;
L_80262FC: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x80262FFu; pc = t & ~1u; goto out; }
L_80262FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026300u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_908(void)
{
    REGS();
    switch (pc) {
    case 0x802630Cu: goto L_802630C;
    case 0x802630Eu: goto L_802630E;
    case 0x8026310u: goto L_8026310;
    case 0x8026312u: goto L_8026312;
    case 0x8026314u: goto L_8026314;
    case 0x8026316u: goto L_8026316;
    case 0x8026318u: goto L_8026318;
    case 0x802631Au: goto L_802631A;
    case 0x802631Cu: goto L_802631C;
    case 0x802631Eu: goto L_802631E;
    case 0x8026320u: goto L_8026320;
    case 0x8026322u: goto L_8026322;
    case 0x8026324u: goto L_8026324;
    case 0x8026326u: goto L_8026326;
    case 0x8026328u: goto L_8026328;
    case 0x802632Au: goto L_802632A;
    case 0x802632Cu: goto L_802632C;
    case 0x802632Eu: goto L_802632E;
    case 0x8026330u: goto L_8026330;
    case 0x8026332u: goto L_8026332;
    case 0x8026334u: goto L_8026334;
    case 0x8026336u: goto L_8026336;
    default: goto bad;
    }
L_802630C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802630E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8026310: cyc -= 2; r0 = 0x3001160u;
L_8026312: cyc -= 2; r0 = rd8(r0 + 12);
L_8026314: cyc -= 2; CMP(r0, 0x17u);
L_8026316: cyc -= 2; if (fz) goto L_8026336;
L_8026318: cyc -= 2; ADDS(r1, r2, 0x0u);
L_802631A: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_802631C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_802631E: cyc -= 2; w8(r1 + 0, r0);
L_8026320: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8026322: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026324: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026326: cyc -= 2; r0 = rd8(r1 + 3);
L_8026328: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802632A: cyc -= 2; w8(r1 + 3, r0);
L_802632C: cyc -= 2; r0 = 0xAu; NZ(r0);
L_802632E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026330: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026332: cyc -= 2; r14 = 0x8078336u;
L_8026334: cyc -= 2; { u32 t = r14 + 438; r14 = 0x8026337u; pc = t & ~1u; goto out; }
L_8026336: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_909(void)
{
    REGS();
    switch (pc) {
    case 0x802633Cu: goto L_802633C;
    case 0x802633Eu: goto L_802633E;
    case 0x8026340u: goto L_8026340;
    case 0x8026342u: goto L_8026342;
    case 0x8026344u: goto L_8026344;
    case 0x8026346u: goto L_8026346;
    case 0x8026348u: goto L_8026348;
    case 0x802634Au: goto L_802634A;
    case 0x802634Cu: goto L_802634C;
    case 0x802634Eu: goto L_802634E;
    case 0x8026350u: goto L_8026350;
    case 0x8026352u: goto L_8026352;
    case 0x8026354u: goto L_8026354;
    case 0x8026356u: goto L_8026356;
    case 0x8026358u: goto L_8026358;
    case 0x802635Au: goto L_802635A;
    case 0x802635Cu: goto L_802635C;
    case 0x802635Eu: goto L_802635E;
    case 0x8026360u: goto L_8026360;
    case 0x8026362u: goto L_8026362;
    case 0x8026364u: goto L_8026364;
    case 0x8026366u: goto L_8026366;
    case 0x8026368u: goto L_8026368;
    case 0x802636Au: goto L_802636A;
    case 0x802636Cu: goto L_802636C;
    case 0x802636Eu: goto L_802636E;
    case 0x8026370u: goto L_8026370;
    case 0x8026372u: goto L_8026372;
    case 0x8026374u: goto L_8026374;
    case 0x8026376u: goto L_8026376;
    case 0x8026378u: goto L_8026378;
    case 0x802637Au: goto L_802637A;
    default: goto bad;
    }
L_802633C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802633E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8026340: cyc -= 2; r4 = 0x3001160u;
L_8026342: cyc -= 2; r0 = rd8(r4 + 12);
L_8026344: cyc -= 2; CMP(r0, 0xFu);
L_8026346: cyc -= 2; if (fz) { pc = 0x8026394u; goto out; }
L_8026348: cyc -= 2; ADDS(r1, r3, 0x0u);
L_802634A: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_802634C: cyc -= 2; r0 = rd8(r1 + 0);
L_802634E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026350: cyc -= 2; w8(r1 + 0, r0);
L_8026352: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026354: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8026356: cyc -= 2; CMP(r2, 0x0u);
L_8026358: cyc -= 2; if (!fz) { pc = 0x8026384u; goto out; }
L_802635A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_802635C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_802635E: cyc -= 2; w8(r0 + 0, r2);
L_8026360: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8026362: cyc -= 2; w8(r1 + 0, r0);
L_8026364: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8026366: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026368: cyc -= 2; r1 = ldr32(r0 + 0);
L_802636A: cyc -= 2; r0 = rd8(r1 + 3);
L_802636C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802636E: cyc -= 2; w8(r1 + 3, r0);
L_8026370: cyc -= 2; w8(r4 + 20, r2);
L_8026372: cyc -= 2; r1 = 0x3000BF0u;
L_8026374: cyc -= 2; w32(r1 + 48, r3);
L_8026376: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026378: cyc -= 2; w8(r1 + 14, r0);
L_802637A: cyc -= 2; { pc = 0x8026394u; goto out; }
    pc = 0x802637Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_910(void)
{
    REGS();
    switch (pc) {
    case 0x8026384u: goto L_8026384;
    case 0x8026386u: goto L_8026386;
    case 0x8026388u: goto L_8026388;
    case 0x802638Au: goto L_802638A;
    case 0x802638Cu: goto L_802638C;
    case 0x802638Eu: goto L_802638E;
    case 0x8026390u: goto L_8026390;
    case 0x8026392u: goto L_8026392;
    case 0x8026394u: goto L_8026394;
    default: goto bad;
    }
L_8026384: cyc -= 2; CMP(r2, 0x60u);
L_8026386: cyc -= 2; if (fc && !fz) goto L_8026394;
L_8026388: cyc -= 2; CMP(r2, 0x5Bu);
L_802638A: cyc -= 2; if (fc && !fz) goto L_8026390;
L_802638C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802638E: cyc -= 2; goto L_8026392;
L_8026390: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8026392: cyc -= 2; w8(r4 + 20, r0);
L_8026394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_911(void)
{
    REGS();
    switch (pc) {
    case 0x8026398u: goto L_8026398;
    case 0x802639Au: goto L_802639A;
    case 0x802639Cu: goto L_802639C;
    case 0x802639Eu: goto L_802639E;
    case 0x80263A0u: goto L_80263A0;
    case 0x80263A2u: goto L_80263A2;
    case 0x80263A4u: goto L_80263A4;
    case 0x80263A6u: goto L_80263A6;
    case 0x80263A8u: goto L_80263A8;
    case 0x80263AAu: goto L_80263AA;
    case 0x80263ACu: goto L_80263AC;
    case 0x80263AEu: goto L_80263AE;
    case 0x80263B0u: goto L_80263B0;
    case 0x80263B2u: goto L_80263B2;
    case 0x80263B4u: goto L_80263B4;
    case 0x80263B6u: goto L_80263B6;
    case 0x80263B8u: goto L_80263B8;
    case 0x80263BAu: goto L_80263BA;
    case 0x80263BCu: goto L_80263BC;
    case 0x80263BEu: goto L_80263BE;
    case 0x80263C0u: goto L_80263C0;
    case 0x80263C2u: goto L_80263C2;
    case 0x80263C4u: goto L_80263C4;
    case 0x80263C6u: goto L_80263C6;
    case 0x80263C8u: goto L_80263C8;
    case 0x80263CAu: goto L_80263CA;
    case 0x80263CCu: goto L_80263CC;
    case 0x80263CEu: goto L_80263CE;
    case 0x80263D0u: goto L_80263D0;
    case 0x80263D2u: goto L_80263D2;
    case 0x80263D4u: goto L_80263D4;
    case 0x80263D6u: goto L_80263D6;
    case 0x80263D8u: goto L_80263D8;
    case 0x80263DAu: goto L_80263DA;
    case 0x80263DCu: goto L_80263DC;
    case 0x80263DEu: goto L_80263DE;
    case 0x80263E0u: goto L_80263E0;
    case 0x80263E2u: goto L_80263E2;
    default: goto bad;
    }
L_8026398: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802639A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802639C: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_802639E: cyc -= 2; ADDS(r0, r0, r4);
L_80263A0: cyc -= 2; r12 = r0;
L_80263A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80263A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80263A6: cyc -= 2; r1 = r12;
L_80263A8: cyc -= 2; w8(r1 + 0, r0);
L_80263AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80263AC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80263AE: cyc -= 2; CMP(r5, 0xFFu);
L_80263B0: cyc -= 2; if (!fz) { pc = 0x80263F4u; goto out; }
L_80263B2: cyc -= 2; r2 = 0x80CB95Cu;
L_80263B4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80263B6: cyc -= 2; ADDS(r3, r3, 0x7Cu);
L_80263B8: cyc -= 2; r0 = rd8(r3 + 0);
L_80263BA: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80263BC: cyc -= 2; w8(r3 + 0, r1);
L_80263BE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80263C0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80263C2: cyc -= 2; ADDS(r0, r0, r2);
L_80263C4: cyc -= 2; r1 = rd8(r0 + 0);
L_80263C6: cyc -= 2; r0 = r12;
L_80263C8: cyc -= 2; w8(r0 + 0, r1);
L_80263CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80263CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80263CE: cyc -= 2; CMP(r0, 0xFFu);
L_80263D0: cyc -= 2; if (!fz) { pc = 0x80263E8u; goto out; }
L_80263D2: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80263D4: cyc -= 2; w8(r3 + 0, r0);
L_80263D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80263D8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80263DA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80263DC: cyc -= 2; r0 = rd8(r1 + 3);
L_80263DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80263E0: cyc -= 2; w8(r1 + 3, r0);
L_80263E2: cyc -= 2; { pc = 0x80263F4u; goto out; }
    pc = 0x80263E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_912(void)
{
    REGS();
    switch (pc) {
    case 0x80263E8u: goto L_80263E8;
    case 0x80263EAu: goto L_80263EA;
    case 0x80263ECu: goto L_80263EC;
    case 0x80263EEu: goto L_80263EE;
    case 0x80263F0u: goto L_80263F0;
    case 0x80263F2u: goto L_80263F2;
    case 0x80263F4u: goto L_80263F4;
    default: goto bad;
    }
L_80263E8: cyc -= 2; r2 = rd8(r4 + 11);
L_80263EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80263EC: cyc -= 2; r1 = 0x49u; NZ(r1);
L_80263EE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80263F0: cyc -= 2; r14 = 0x80A13F4u;
L_80263F2: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x80263F5u; pc = t & ~1u; goto out; }
L_80263F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80263F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_913(void)
{
    REGS();
    switch (pc) {
    case 0x80263F8u: goto L_80263F8;
    case 0x80263FAu: goto L_80263FA;
    case 0x80263FCu: goto L_80263FC;
    case 0x80263FEu: goto L_80263FE;
    case 0x8026400u: goto L_8026400;
    case 0x8026402u: goto L_8026402;
    case 0x8026404u: goto L_8026404;
    case 0x8026406u: goto L_8026406;
    case 0x8026408u: goto L_8026408;
    case 0x802640Au: goto L_802640A;
    case 0x802640Cu: goto L_802640C;
    case 0x802640Eu: goto L_802640E;
    case 0x8026410u: goto L_8026410;
    case 0x8026412u: goto L_8026412;
    case 0x8026414u: goto L_8026414;
    case 0x8026416u: goto L_8026416;
    case 0x8026418u: goto L_8026418;
    case 0x802641Au: goto L_802641A;
    case 0x802641Cu: goto L_802641C;
    case 0x802641Eu: goto L_802641E;
    case 0x8026420u: goto L_8026420;
    case 0x8026422u: goto L_8026422;
    case 0x8026424u: goto L_8026424;
    case 0x8026426u: goto L_8026426;
    case 0x8026428u: goto L_8026428;
    case 0x802642Au: goto L_802642A;
    case 0x802642Cu: goto L_802642C;
    case 0x802642Eu: goto L_802642E;
    case 0x8026430u: goto L_8026430;
    case 0x8026432u: goto L_8026432;
    case 0x8026434u: goto L_8026434;
    case 0x8026436u: goto L_8026436;
    case 0x8026438u: goto L_8026438;
    case 0x802643Au: goto L_802643A;
    case 0x802643Cu: goto L_802643C;
    case 0x802643Eu: goto L_802643E;
    case 0x8026440u: goto L_8026440;
    case 0x8026442u: goto L_8026442;
    case 0x8026444u: goto L_8026444;
    case 0x8026446u: goto L_8026446;
    case 0x8026448u: goto L_8026448;
    case 0x802644Au: goto L_802644A;
    case 0x802644Cu: goto L_802644C;
    case 0x802644Eu: goto L_802644E;
    case 0x8026450u: goto L_8026450;
    case 0x8026452u: goto L_8026452;
    case 0x8026454u: goto L_8026454;
    case 0x8026456u: goto L_8026456;
    case 0x8026458u: goto L_8026458;
    default: goto bad;
    }
L_80263F8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80263FA: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80263FC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80263FE: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8026400: cyc -= 2; r0 = rd8(r1 + 0);
L_8026402: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026404: cyc -= 2; w8(r1 + 0, r0);
L_8026406: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026408: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802640A: cyc -= 2; CMP(r0, 0xFFu);
L_802640C: cyc -= 2; if (!fz) goto L_8026458;
L_802640E: cyc -= 2; r0 = 0xFF40u;
L_8026410: cyc -= 2; w16(r7 + 54, r0);
L_8026412: cyc -= 2; r6 = ldr32(r7 + 84);
L_8026414: cyc -= 2; r5 = ldr32(r7 + 80);
L_8026416: cyc -= 2; r4 = ldr32(r7 + 104);
L_8026418: cyc -= 2; r2 = rd8(r4 + 24);
L_802641A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_802641C: cyc -= 2; SUBS(r1, 0u, r1);
L_802641E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8026420: cyc -= 2; r0 &= r2; NZ(r0);
L_8026422: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8026424: cyc -= 2; r0 |= r3; NZ(r0);
L_8026426: cyc -= 2; w8(r4 + 24, r0);
L_8026428: cyc -= 2; r2 = rd8(r5 + 24);
L_802642A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802642C: cyc -= 2; r0 &= r2; NZ(r0);
L_802642E: cyc -= 2; r0 |= r3; NZ(r0);
L_8026430: cyc -= 2; w8(r5 + 24, r0);
L_8026432: cyc -= 2; r2 = rd8(r6 + 24);
L_8026434: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8026436: cyc -= 2; r0 &= r2; NZ(r0);
L_8026438: cyc -= 2; r0 |= r3; NZ(r0);
L_802643A: cyc -= 2; w8(r6 + 24, r0);
L_802643C: cyc -= 2; r0 = rd8(r7 + 24);
L_802643E: cyc -= 2; r1 &= r0; NZ(r1);
L_8026440: cyc -= 2; r1 |= r3; NZ(r1);
L_8026442: cyc -= 2; w8(r7 + 24, r1);
L_8026444: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8026446: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026448: cyc -= 2; r1 = ldr32(r0 + 0);
L_802644A: cyc -= 2; r0 = rd8(r1 + 3);
L_802644C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802644E: cyc -= 2; w8(r1 + 3, r0);
L_8026450: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_8026452: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026454: cyc -= 2; r14 = 0x80A2458u;
L_8026456: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x8026459u; pc = t & ~1u; goto out; }
L_8026458: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802645Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_914(void)
{
    REGS();
    switch (pc) {
    case 0x8026460u: goto L_8026460;
    case 0x8026462u: goto L_8026462;
    case 0x8026464u: goto L_8026464;
    case 0x8026466u: goto L_8026466;
    case 0x8026468u: goto L_8026468;
    case 0x802646Au: goto L_802646A;
    case 0x802646Cu: goto L_802646C;
    case 0x802646Eu: goto L_802646E;
    case 0x8026470u: goto L_8026470;
    case 0x8026472u: goto L_8026472;
    case 0x8026474u: goto L_8026474;
    case 0x8026476u: goto L_8026476;
    case 0x8026478u: goto L_8026478;
    case 0x802647Au: goto L_802647A;
    case 0x802647Cu: goto L_802647C;
    case 0x802647Eu: goto L_802647E;
    case 0x8026480u: goto L_8026480;
    case 0x8026482u: goto L_8026482;
    case 0x8026484u: goto L_8026484;
    case 0x8026486u: goto L_8026486;
    case 0x8026488u: goto L_8026488;
    case 0x802648Au: goto L_802648A;
    default: goto bad;
    }
L_8026460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8026462: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026464: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026466: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8026468: cyc -= 2; r14 = 0x800346Cu;
L_802646A: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x802646Du; pc = t & ~1u; goto out; }
L_802646C: cyc -= 2; CMP(r0, 0x0u);
L_802646E: cyc -= 2; if (!fz) goto L_802648A;
L_8026470: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026472: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026474: cyc -= 2; r14 = 0x807F478u;
L_8026476: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8026479u; pc = t & ~1u; goto out; }
L_8026478: cyc -= 2; r0 = 0x1A1u;
L_802647A: cyc -= 2; r14 = 0x80A247Eu;
L_802647C: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x802647Fu; pc = t & ~1u; goto out; }
L_802647E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026480: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026482: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026484: cyc -= 2; r0 = rd8(r1 + 3);
L_8026486: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8026488: cyc -= 2; w8(r1 + 3, r0);
L_802648A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802648Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_915(void)
{
    REGS();
    switch (pc) {
    case 0x8026490u: goto L_8026490;
    case 0x8026492u: goto L_8026492;
    case 0x8026494u: goto L_8026494;
    case 0x8026496u: goto L_8026496;
    case 0x8026498u: goto L_8026498;
    case 0x802649Au: goto L_802649A;
    case 0x802649Cu: goto L_802649C;
    case 0x802649Eu: goto L_802649E;
    case 0x80264A0u: goto L_80264A0;
    case 0x80264A2u: goto L_80264A2;
    case 0x80264A4u: goto L_80264A4;
    case 0x80264A6u: goto L_80264A6;
    case 0x80264A8u: goto L_80264A8;
    case 0x80264AAu: goto L_80264AA;
    case 0x80264ACu: goto L_80264AC;
    case 0x80264AEu: goto L_80264AE;
    case 0x80264B0u: goto L_80264B0;
    case 0x80264B2u: goto L_80264B2;
    case 0x80264B4u: goto L_80264B4;
    case 0x80264B6u: goto L_80264B6;
    case 0x80264B8u: goto L_80264B8;
    case 0x80264BAu: goto L_80264BA;
    case 0x80264BCu: goto L_80264BC;
    case 0x80264BEu: goto L_80264BE;
    case 0x80264C0u: goto L_80264C0;
    case 0x80264C2u: goto L_80264C2;
    case 0x80264C4u: goto L_80264C4;
    case 0x80264C6u: goto L_80264C6;
    case 0x80264C8u: goto L_80264C8;
    case 0x80264CAu: goto L_80264CA;
    case 0x80264CCu: goto L_80264CC;
    case 0x80264CEu: goto L_80264CE;
    case 0x80264D0u: goto L_80264D0;
    case 0x80264D2u: goto L_80264D2;
    case 0x80264D4u: goto L_80264D4;
    case 0x80264D6u: goto L_80264D6;
    case 0x80264D8u: goto L_80264D8;
    case 0x80264DAu: goto L_80264DA;
    case 0x80264DCu: goto L_80264DC;
    case 0x80264DEu: goto L_80264DE;
    case 0x80264E0u: goto L_80264E0;
    case 0x80264E2u: goto L_80264E2;
    case 0x80264E4u: goto L_80264E4;
    case 0x80264E6u: goto L_80264E6;
    case 0x80264E8u: goto L_80264E8;
    case 0x80264EAu: goto L_80264EA;
    case 0x80264ECu: goto L_80264EC;
    case 0x80264EEu: goto L_80264EE;
    default: goto bad;
    }
L_8026490: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8026492: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026494: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_8026496: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8026498: cyc -= 2; r14 = 0x802749Cu;
L_802649A: cyc -= 2; { u32 t = r14 + 764; r14 = 0x802649Du; pc = t & ~1u; goto out; }
L_802649C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802649E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80264A0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80264A2: cyc -= 2; r0 = rd8(r0 + 3);
L_80264A4: cyc -= 2; CMP(r0, 0x6u);
L_80264A6: cyc -= 2; if (fz) goto L_80264B6;
L_80264A8: cyc -= 2; r0 = ldr32(r4 + 84);
L_80264AA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80264AC: cyc -= 2; r14 = 0x80034B0u;
L_80264AE: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80264B1u; pc = t & ~1u; goto out; }
L_80264B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80264B2: cyc -= 2; r14 = 0x80274B6u;
L_80264B4: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x80264B7u; pc = t & ~1u; goto out; }
L_80264B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80264B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80264BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80264BC: cyc -= 2; r14 = 0x80274C0u;
L_80264BE: cyc -= 2; { u32 t = r14 + 1288; r14 = 0x80264C1u; pc = t & ~1u; goto out; }
L_80264C0: cyc -= 2; CMP(r0, 0x0u);
L_80264C2: cyc -= 2; if (fz) goto L_80264E8;
L_80264C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80264C6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80264C8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80264CA: cyc -= 2; r0 = rd8(r1 + 3);
L_80264CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80264CE: cyc -= 2; w8(r1 + 3, r0);
L_80264D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80264D2: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80264D4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80264D6: cyc -= 2; w8(r1 + 0, r0);
L_80264D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80264DA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80264DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80264DE: cyc -= 2; r14 = 0x80274E2u;
L_80264E0: cyc -= 2; { u32 t = r14 + 498; r14 = 0x80264E3u; pc = t & ~1u; goto out; }
L_80264E2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80264E4: cyc -= 2; r14 = 0x80A24E8u;
L_80264E6: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x80264E9u; pc = t & ~1u; goto out; }
L_80264E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80264EA: cyc -= 2; r14 = 0x80274EEu;
L_80264EC: cyc -= 2; { u32 t = r14 + 746; r14 = 0x80264EFu; pc = t & ~1u; goto out; }
L_80264EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80264F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_916(void)
{
    REGS();
    switch (pc) {
    case 0x80264F0u: goto L_80264F0;
    case 0x80264F2u: goto L_80264F2;
    case 0x80264F4u: goto L_80264F4;
    case 0x80264F6u: goto L_80264F6;
    case 0x80264F8u: goto L_80264F8;
    case 0x80264FAu: goto L_80264FA;
    case 0x80264FCu: goto L_80264FC;
    case 0x80264FEu: goto L_80264FE;
    case 0x8026500u: goto L_8026500;
    case 0x8026502u: goto L_8026502;
    case 0x8026504u: goto L_8026504;
    case 0x8026506u: goto L_8026506;
    case 0x8026508u: goto L_8026508;
    case 0x802650Au: goto L_802650A;
    case 0x802650Cu: goto L_802650C;
    case 0x802650Eu: goto L_802650E;
    case 0x8026510u: goto L_8026510;
    case 0x8026512u: goto L_8026512;
    case 0x8026514u: goto L_8026514;
    case 0x8026516u: goto L_8026516;
    default: goto bad;
    }
L_80264F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80264F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80264F4: cyc -= 2; r0 = ldr32(r2 + 84);
L_80264F6: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80264F8: cyc -= 2; r0 = rd8(r0 + 0);
L_80264FA: cyc -= 2; CMP(r0, 0x0u);
L_80264FC: cyc -= 2; if (!fz) goto L_8026510;
L_80264FE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8026500: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026502: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026504: cyc -= 2; r0 = rd8(r1 + 3);
L_8026506: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8026508: cyc -= 2; w8(r1 + 3, r0);
L_802650A: cyc -= 2; r1 = 0x3000BF0u;
L_802650C: cyc -= 2; r0 = 0x3001160u;
L_802650E: cyc -= 2; w32(r1 + 48, r0);
L_8026510: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8026512: cyc -= 2; r14 = 0x8027516u;
L_8026514: cyc -= 2; { u32 t = r14 + 826; r14 = 0x8026517u; pc = t & ~1u; goto out; }
L_8026516: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026518u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_917(void)
{
    REGS();
    switch (pc) {
    case 0x8026520u: goto L_8026520;
    case 0x8026522u: goto L_8026522;
    case 0x8026524u: goto L_8026524;
    case 0x8026526u: goto L_8026526;
    case 0x8026528u: goto L_8026528;
    case 0x802652Au: goto L_802652A;
    case 0x802652Cu: goto L_802652C;
    case 0x802652Eu: goto L_802652E;
    case 0x8026530u: goto L_8026530;
    case 0x8026532u: goto L_8026532;
    case 0x8026534u: goto L_8026534;
    case 0x8026536u: goto L_8026536;
    case 0x8026538u: goto L_8026538;
    case 0x802653Au: goto L_802653A;
    case 0x802653Cu: goto L_802653C;
    case 0x802653Eu: goto L_802653E;
    case 0x8026540u: goto L_8026540;
    case 0x8026542u: goto L_8026542;
    case 0x8026544u: goto L_8026544;
    case 0x8026546u: goto L_8026546;
    case 0x8026548u: goto L_8026548;
    case 0x802654Au: goto L_802654A;
    case 0x802654Cu: goto L_802654C;
    case 0x802654Eu: goto L_802654E;
    case 0x8026550u: goto L_8026550;
    case 0x8026552u: goto L_8026552;
    case 0x8026554u: goto L_8026554;
    case 0x8026556u: goto L_8026556;
    case 0x8026558u: goto L_8026558;
    default: goto bad;
    }
L_8026520: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8026522: cyc -= 2; r13 -= 4;
L_8026524: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026526: cyc -= 2; r1 = 0x3000BF0u;
L_8026528: cyc -= 2; r5 = ldr16(r1 + 0);
L_802652A: cyc -= 2; CMP(r5, 0x0u);
L_802652C: cyc -= 2; if (!fz) goto L_8026556;
L_802652E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8026530: cyc -= 2; w8(r1 + 14, r0);
L_8026532: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8026534: cyc -= 2; w32(r13 + 0, r0);
L_8026536: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026538: cyc -= 2; r1 = 0x90u; NZ(r1);
L_802653A: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_802653C: cyc -= 2; r3 = 0x4u; NZ(r3);
L_802653E: cyc -= 2; r14 = 0x8027542u;
L_8026540: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x8026543u; pc = t & ~1u; goto out; }
L_8026542: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026544: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026546: cyc -= 2; r14 = 0x802654Au;
L_8026548: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x802654Bu; pc = t & ~1u; goto out; }
L_802654A: cyc -= 2; r0 = ldr32(r4 + 84);
L_802654C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802654E: cyc -= 2; r14 = 0x8003552u;
L_8026550: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x8026553u; pc = t & ~1u; goto out; }
L_8026552: cyc -= 2; r0 = 0x2034490u;
L_8026554: cyc -= 2; w8(r0 + 0, r5);
L_8026556: cyc -= 2; r13 += 4;
L_8026558: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802655Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_918(void)
{
    REGS();
    switch (pc) {
    case 0x8026564u: goto L_8026564;
    case 0x8026566u: goto L_8026566;
    case 0x8026568u: goto L_8026568;
    case 0x802656Au: goto L_802656A;
    case 0x802656Cu: goto L_802656C;
    case 0x802656Eu: goto L_802656E;
    case 0x8026570u: goto L_8026570;
    case 0x8026572u: goto L_8026572;
    case 0x8026574u: goto L_8026574;
    case 0x8026576u: goto L_8026576;
    case 0x8026578u: goto L_8026578;
    case 0x802657Au: goto L_802657A;
    case 0x802657Cu: goto L_802657C;
    case 0x802657Eu: goto L_802657E;
    case 0x8026580u: goto L_8026580;
    case 0x8026582u: goto L_8026582;
    case 0x8026584u: goto L_8026584;
    case 0x8026586u: goto L_8026586;
    case 0x8026588u: goto L_8026588;
    case 0x802658Au: goto L_802658A;
    case 0x802658Cu: goto L_802658C;
    case 0x802658Eu: goto L_802658E;
    case 0x8026590u: goto L_8026590;
    case 0x8026592u: goto L_8026592;
    case 0x8026594u: goto L_8026594;
    case 0x8026596u: goto L_8026596;
    case 0x8026598u: goto L_8026598;
    case 0x802659Au: goto L_802659A;
    case 0x802659Cu: goto L_802659C;
    case 0x802659Eu: goto L_802659E;
    case 0x80265A0u: goto L_80265A0;
    case 0x80265A2u: goto L_80265A2;
    case 0x80265A4u: goto L_80265A4;
    case 0x80265A6u: goto L_80265A6;
    case 0x80265A8u: goto L_80265A8;
    case 0x80265AAu: goto L_80265AA;
    case 0x80265ACu: goto L_80265AC;
    case 0x80265AEu: goto L_80265AE;
    case 0x80265B0u: goto L_80265B0;
    case 0x80265B2u: goto L_80265B2;
    case 0x80265B4u: goto L_80265B4;
    case 0x80265B6u: goto L_80265B6;
    case 0x80265B8u: goto L_80265B8;
    case 0x80265BAu: goto L_80265BA;
    case 0x80265BCu: goto L_80265BC;
    case 0x80265BEu: goto L_80265BE;
    case 0x80265C0u: goto L_80265C0;
    case 0x80265C2u: goto L_80265C2;
    case 0x80265C4u: goto L_80265C4;
    case 0x80265C6u: goto L_80265C6;
    default: goto bad;
    }
L_8026564: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8026566: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8026568: cyc -= 2; r14 = 0x802756Cu;
L_802656A: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x802656Du; pc = t & ~1u; goto out; }
L_802656C: cyc -= 2; ADDS(r7, r5, 0x0u);
L_802656E: cyc -= 2; ADDS(r7, r7, 0x84u);
L_8026570: cyc -= 2; r0 = ldr32(r7 + 0);
L_8026572: cyc -= 2; r0 = rd8(r0 + 1);
L_8026574: cyc -= 2; CMP(r0, 0x40u);
L_8026576: cyc -= 2; if (!fz) goto L_8026580;
L_8026578: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802657A: cyc -= 2; r14 = 0x802757Eu;
L_802657C: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x802657Fu; pc = t & ~1u; goto out; }
L_802657E: cyc -= 2; { pc = 0x8026610u; goto out; }
L_8026580: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8026582: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8026584: cyc -= 2; r0 = rd8(r1 + 0);
L_8026586: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026588: cyc -= 2; w8(r1 + 0, r0);
L_802658A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802658C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802658E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8026590: cyc -= 2; CMP(r0, 0xFFu);
L_8026592: cyc -= 2; if (!fz) { pc = 0x802660Au; goto out; }
L_8026594: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8026596: cyc -= 2; w16(r5 + 36, r0);
L_8026598: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802659A: cyc -= 2; w8(r5 + 13, r0);
L_802659C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_802659E: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_80265A0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80265A2: cyc -= 2; w8(r4 + 0, r0);
L_80265A4: cyc -= 2; r1 = 0x3001160u;
L_80265A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80265A8: cyc -= 2; r14 = 0x80045ACu;
L_80265AA: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80265ADu; pc = t & ~1u; goto out; }
L_80265AC: cyc -= 2; w8(r5 + 21, r0);
L_80265AE: cyc -= 2; r0 = ldr32(r7 + 0);
L_80265B0: cyc -= 2; r0 = rd8(r0 + 4);
L_80265B2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80265B4: cyc -= 2; CMP(r0, 0x2u);
L_80265B6: cyc -= 2; if (!fz) { pc = 0x80265CCu; goto out; }
L_80265B8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80265BA: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80265BC: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80265BE: cyc -= 2; w8(r1 + 0, r0);
L_80265C0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80265C2: cyc -= 2; r0 = rd8(r1 + 0);
L_80265C4: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80265C6: cyc -= 2; { pc = 0x80265D2u; goto out; }
    pc = 0x80265C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_919(void)
{
    REGS();
    switch (pc) {
    case 0x80265CCu: goto L_80265CC;
    case 0x80265CEu: goto L_80265CE;
    case 0x80265D0u: goto L_80265D0;
    case 0x80265D2u: goto L_80265D2;
    case 0x80265D4u: goto L_80265D4;
    case 0x80265D6u: goto L_80265D6;
    case 0x80265D8u: goto L_80265D8;
    case 0x80265DAu: goto L_80265DA;
    case 0x80265DCu: goto L_80265DC;
    case 0x80265DEu: goto L_80265DE;
    case 0x80265E0u: goto L_80265E0;
    case 0x80265E2u: goto L_80265E2;
    case 0x80265E4u: goto L_80265E4;
    case 0x80265E6u: goto L_80265E6;
    case 0x80265E8u: goto L_80265E8;
    case 0x80265EAu: goto L_80265EA;
    case 0x80265ECu: goto L_80265EC;
    case 0x80265EEu: goto L_80265EE;
    case 0x80265F0u: goto L_80265F0;
    case 0x80265F2u: goto L_80265F2;
    case 0x80265F4u: goto L_80265F4;
    case 0x80265F6u: goto L_80265F6;
    case 0x80265F8u: goto L_80265F8;
    case 0x80265FAu: goto L_80265FA;
    case 0x80265FCu: goto L_80265FC;
    case 0x80265FEu: goto L_80265FE;
    case 0x8026600u: goto L_8026600;
    case 0x8026602u: goto L_8026602;
    case 0x8026604u: goto L_8026604;
    case 0x8026606u: goto L_8026606;
    case 0x8026608u: goto L_8026608;
    case 0x802660Au: goto L_802660A;
    case 0x802660Cu: goto L_802660C;
    case 0x802660Eu: goto L_802660E;
    case 0x8026610u: goto L_8026610;
    default: goto bad;
    }
L_80265CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80265CE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80265D0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80265D2: cyc -= 2; w8(r1 + 0, r0);
L_80265D4: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80265D6: cyc -= 2; ADDS(r4, r4, 0x84u);
L_80265D8: cyc -= 2; r0 = ldr32(r4 + 0);
L_80265DA: cyc -= 2; r1 = rd8(r0 + 1);
L_80265DC: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80265DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80265E0: cyc -= 2; CMP(r0, 0x0u);
L_80265E2: cyc -= 2; if (fz) goto L_80265EC;
L_80265E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80265E6: cyc -= 2; w8(r6 + 0, r0);
L_80265E8: cyc -= 2; w8(r2 + 0, r0);
L_80265EA: cyc -= 2; goto L_802660A;
L_80265EC: cyc -= 2; r14 = 0x80005F0u;
L_80265EE: cyc -= 2; { u32 t = r14 + 2216; r14 = 0x80265F1u; pc = t & ~1u; goto out; }
L_80265F0: cyc -= 2; r2 = 0x80CB977u;
L_80265F2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80265F4: cyc -= 2; r1 &= r0; NZ(r1);
L_80265F6: cyc -= 2; ADDS(r1, r1, r2);
L_80265F8: cyc -= 2; r0 = rd8(r1 + 0);
L_80265FA: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80265FC: cyc -= 2; w8(r6 + 0, r1);
L_80265FE: cyc -= 2; r0 = ldr32(r4 + 0);
L_8026600: cyc -= 2; r0 = rd8(r0 + 4);
L_8026602: cyc -= 2; CMP(r0, 0x2u);
L_8026604: cyc -= 2; if (!fz) goto L_802660A;
L_8026606: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026608: cyc -= 2; w8(r6 + 0, r0);
L_802660A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802660C: cyc -= 2; r14 = 0x8027610u;
L_802660E: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8026611u; pc = t & ~1u; goto out; }
L_8026610: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_920(void)
{
    REGS();
    switch (pc) {
    case 0x8026618u: goto L_8026618;
    case 0x802661Au: goto L_802661A;
    case 0x802661Cu: goto L_802661C;
    case 0x802661Eu: goto L_802661E;
    case 0x8026620u: goto L_8026620;
    case 0x8026622u: goto L_8026622;
    case 0x8026624u: goto L_8026624;
    case 0x8026626u: goto L_8026626;
    case 0x8026628u: goto L_8026628;
    case 0x802662Au: goto L_802662A;
    case 0x802662Cu: goto L_802662C;
    case 0x802662Eu: goto L_802662E;
    case 0x8026630u: goto L_8026630;
    case 0x8026632u: goto L_8026632;
    case 0x8026634u: goto L_8026634;
    case 0x8026636u: goto L_8026636;
    case 0x8026638u: goto L_8026638;
    case 0x802663Au: goto L_802663A;
    case 0x802663Cu: goto L_802663C;
    case 0x802663Eu: goto L_802663E;
    case 0x8026640u: goto L_8026640;
    case 0x8026642u: goto L_8026642;
    case 0x8026644u: goto L_8026644;
    case 0x8026646u: goto L_8026646;
    case 0x8026648u: goto L_8026648;
    case 0x802664Au: goto L_802664A;
    case 0x802664Cu: goto L_802664C;
    case 0x802664Eu: goto L_802664E;
    case 0x8026650u: goto L_8026650;
    case 0x8026652u: goto L_8026652;
    case 0x8026654u: goto L_8026654;
    case 0x8026656u: goto L_8026656;
    case 0x8026658u: goto L_8026658;
    case 0x802665Au: goto L_802665A;
    case 0x802665Cu: goto L_802665C;
    case 0x802665Eu: goto L_802665E;
    case 0x8026660u: goto L_8026660;
    case 0x8026662u: goto L_8026662;
    case 0x8026664u: goto L_8026664;
    case 0x8026666u: goto L_8026666;
    case 0x8026668u: goto L_8026668;
    case 0x802666Au: goto L_802666A;
    case 0x802666Cu: goto L_802666C;
    case 0x802666Eu: goto L_802666E;
    case 0x8026670u: goto L_8026670;
    case 0x8026672u: goto L_8026672;
    case 0x8026674u: goto L_8026674;
    case 0x8026676u: goto L_8026676;
    case 0x8026678u: goto L_8026678;
    case 0x802667Au: goto L_802667A;
    case 0x802667Cu: goto L_802667C;
    case 0x802667Eu: goto L_802667E;
    case 0x8026680u: goto L_8026680;
    case 0x8026682u: goto L_8026682;
    case 0x8026684u: goto L_8026684;
    case 0x8026686u: goto L_8026686;
    case 0x8026688u: goto L_8026688;
    case 0x802668Au: goto L_802668A;
    case 0x802668Cu: goto L_802668C;
    case 0x802668Eu: goto L_802668E;
    case 0x8026690u: goto L_8026690;
    case 0x8026692u: goto L_8026692;
    case 0x8026694u: goto L_8026694;
    case 0x8026696u: goto L_8026696;
    case 0x8026698u: goto L_8026698;
    case 0x802669Au: goto L_802669A;
    case 0x802669Cu: goto L_802669C;
    case 0x802669Eu: goto L_802669E;
    case 0x80266A0u: goto L_80266A0;
    case 0x80266A2u: goto L_80266A2;
    case 0x80266A4u: goto L_80266A4;
    case 0x80266A6u: goto L_80266A6;
    case 0x80266A8u: goto L_80266A8;
    case 0x80266AAu: goto L_80266AA;
    case 0x80266ACu: goto L_80266AC;
    case 0x80266AEu: goto L_80266AE;
    case 0x80266B0u: goto L_80266B0;
    case 0x80266B2u: goto L_80266B2;
    case 0x80266B4u: goto L_80266B4;
    case 0x80266B6u: goto L_80266B6;
    case 0x80266B8u: goto L_80266B8;
    case 0x80266BAu: goto L_80266BA;
    case 0x80266BCu: goto L_80266BC;
    case 0x80266BEu: goto L_80266BE;
    case 0x80266C0u: goto L_80266C0;
    case 0x80266C2u: goto L_80266C2;
    case 0x80266C4u: goto L_80266C4;
    case 0x80266C6u: goto L_80266C6;
    case 0x80266C8u: goto L_80266C8;
    case 0x80266CAu: goto L_80266CA;
    case 0x80266CCu: goto L_80266CC;
    case 0x80266CEu: goto L_80266CE;
    case 0x80266D0u: goto L_80266D0;
    case 0x80266D2u: goto L_80266D2;
    case 0x80266D4u: goto L_80266D4;
    case 0x80266D6u: goto L_80266D6;
    case 0x80266D8u: goto L_80266D8;
    case 0x80266DAu: goto L_80266DA;
    case 0x80266DCu: goto L_80266DC;
    case 0x80266DEu: goto L_80266DE;
    case 0x80266E0u: goto L_80266E0;
    default: goto bad;
    }
L_8026618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802661A: cyc -= 2; r13 -= 4;
L_802661C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802661E: cyc -= 2; r14 = 0x8027622u;
L_8026620: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8026623u; pc = t & ~1u; goto out; }
L_8026622: cyc -= 2; CMP(r0, 0x0u);
L_8026624: cyc -= 2; if (fz) goto L_8026628;
L_8026626: cyc -= 2; { pc = 0x802672Cu; goto out; }
L_8026628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802662A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_802662C: cyc -= 2; r1 = rd8(r0 + 0);
L_802662E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8026630: cyc -= 2; CMP(r1, 0x0u);
L_8026632: cyc -= 2; if (!fz) goto L_80266BA;
L_8026634: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026636: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8026638: cyc -= 2; r0 = rd8(r1 + 0);
L_802663A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802663C: cyc -= 2; w8(r1 + 0, r0);
L_802663E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026640: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8026642: cyc -= 2; CMP(r0, 0xFFu);
L_8026644: cyc -= 2; if (!fz) { pc = 0x802672Cu; goto out; }
L_8026646: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8026648: cyc -= 2; r2 = ldr32(r1 + 0);
L_802664A: cyc -= 2; r3 = rd8(r2 + 1);
L_802664C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_802664E: cyc -= 2; r0 &= r3; NZ(r0);
L_8026650: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8026652: cyc -= 2; CMP(r0, 0x0u);
L_8026654: cyc -= 2; if (!fz) goto L_8026694;
L_8026656: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8026658: cyc -= 2; r0 &= r3; NZ(r0);
L_802665A: cyc -= 2; CMP(r0, 0x0u);
L_802665C: cyc -= 2; if (fz) goto L_8026670;
L_802665E: cyc -= 2; r0 = rd8(r2 + 0);
L_8026660: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026662: cyc -= 2; w8(r2 + 0, r0);
L_8026664: cyc -= 2; r1 = ldr32(r5 + 0);
L_8026666: cyc -= 2; r0 = rd8(r1 + 0);
L_8026668: cyc -= 2; CMP(r0, 0x0u);
L_802666A: cyc -= 2; if (!fz) goto L_8026694;
L_802666C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802666E: cyc -= 2; goto L_8026692;
L_8026670: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026672: cyc -= 2; w8(r2 + 1, r0);
L_8026674: cyc -= 2; r0 = ldr32(r5 + 0);
L_8026676: cyc -= 2; r0 = rd8(r0 + 4);
L_8026678: cyc -= 2; CMP(r0, 0x2u);
L_802667A: cyc -= 2; if (!fz) goto L_8026694;
L_802667C: cyc -= 2; r14 = 0x8000680u;
L_802667E: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8026681u; pc = t & ~1u; goto out; }
L_8026680: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8026682: cyc -= 2; r1 &= r0; NZ(r1);
L_8026684: cyc -= 2; CMP(r1, 0x0u);
L_8026686: cyc -= 2; if (fz) goto L_8026694;
L_8026688: cyc -= 2; r1 = ldr32(r5 + 0);
L_802668A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802668C: cyc -= 2; w8(r1 + 0, r0);
L_802668E: cyc -= 2; r1 = ldr32(r5 + 0);
L_8026690: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8026692: cyc -= 2; w8(r1 + 1, r0);
L_8026694: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026696: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8026698: cyc -= 2; w8(r4 + 13, r0);
L_802669A: cyc -= 2; r0 = ldr32(r5 + 0);
L_802669C: cyc -= 2; w8(r0 + 3, r1);
L_802669E: cyc -= 2; w32(r13 + 0, r1);
L_80266A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80266A2: cyc -= 2; r1 = 0x90u; NZ(r1);
L_80266A4: cyc -= 2; r2 = 0x90u; NZ(r2);
L_80266A6: cyc -= 2; r3 = 0xCu; NZ(r3);
L_80266A8: cyc -= 2; r14 = 0x80276ACu;
L_80266AA: cyc -= 2; { u32 t = r14 + 1228; r14 = 0x80266ADu; pc = t & ~1u; goto out; }
L_80266AC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80266AE: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_80266B0: cyc -= 2; w32(r4 + 32, r0);
L_80266B2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80266B4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80266B6: cyc -= 2; w16(r4 + 36, r0);
L_80266B8: cyc -= 2; { pc = 0x8026726u; goto out; }
L_80266BA: cyc -= 2; r0 = 0x30010A0u;
L_80266BC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80266BE: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80266C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80266C2: cyc -= 2; CMP(r0, 0x0u);
L_80266C4: cyc -= 2; if (!fz) goto L_80266D0;
L_80266C6: cyc -= 2; r1 = 0x3001160u;
L_80266C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80266CA: cyc -= 2; r14 = 0x80036CEu;
L_80266CC: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80266CFu; pc = t & ~1u; goto out; }
L_80266CE: cyc -= 2; w8(r4 + 21, r0);
L_80266D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80266D2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80266D4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80266D6: cyc -= 2; r0 = rd8(r0 + 4);
L_80266D8: cyc -= 2; CMP(r0, 0x2u);
L_80266DA: cyc -= 2; if (!fz) { pc = 0x80266ECu; goto out; }
L_80266DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80266DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80266E0: cyc -= 2; { pc = 0x80266EEu; goto out; }
    pc = 0x80266E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_921(void)
{
    REGS();
    switch (pc) {
    case 0x80266ECu: goto L_80266EC;
    case 0x80266EEu: goto L_80266EE;
    case 0x80266F0u: goto L_80266F0;
    case 0x80266F2u: goto L_80266F2;
    case 0x80266F4u: goto L_80266F4;
    case 0x80266F6u: goto L_80266F6;
    case 0x80266F8u: goto L_80266F8;
    case 0x80266FAu: goto L_80266FA;
    case 0x80266FCu: goto L_80266FC;
    case 0x80266FEu: goto L_80266FE;
    case 0x8026700u: goto L_8026700;
    case 0x8026702u: goto L_8026702;
    case 0x8026704u: goto L_8026704;
    case 0x8026706u: goto L_8026706;
    case 0x8026708u: goto L_8026708;
    case 0x802670Au: goto L_802670A;
    case 0x802670Cu: goto L_802670C;
    case 0x802670Eu: goto L_802670E;
    case 0x8026710u: goto L_8026710;
    case 0x8026712u: goto L_8026712;
    case 0x8026714u: goto L_8026714;
    case 0x8026716u: goto L_8026716;
    case 0x8026718u: goto L_8026718;
    case 0x802671Au: goto L_802671A;
    case 0x802671Cu: goto L_802671C;
    case 0x802671Eu: goto L_802671E;
    case 0x8026720u: goto L_8026720;
    case 0x8026722u: goto L_8026722;
    case 0x8026724u: goto L_8026724;
    case 0x8026726u: goto L_8026726;
    case 0x8026728u: goto L_8026728;
    case 0x802672Au: goto L_802672A;
    case 0x802672Cu: goto L_802672C;
    case 0x802672Eu: goto L_802672E;
    default: goto bad;
    }
L_80266EC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80266EE: cyc -= 2; w16(r4 + 36, r0);
L_80266F0: cyc -= 2; r0 = rd8(r4 + 14);
L_80266F2: cyc -= 2; CMP(r0, 0x0u);
L_80266F4: cyc -= 2; if (fz) goto L_8026710;
L_80266F6: cyc -= 2; r0 = 0x30010A0u;
L_80266F8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80266FA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80266FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80266FE: cyc -= 2; CMP(r0, 0x0u);
L_8026700: cyc -= 2; if (!fz) goto L_802670A;
L_8026702: cyc -= 2; r0 = 0xCFu; NZ(r0);
L_8026704: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026706: cyc -= 2; r14 = 0x80A270Au;
L_8026708: cyc -= 2; { u32 t = r14 + 886; r14 = 0x802670Bu; pc = t & ~1u; goto out; }
L_802670A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802670C: cyc -= 2; r14 = 0x80AD710u;
L_802670E: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x8026711u; pc = t & ~1u; goto out; }
L_8026710: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026712: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8026714: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026716: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8026718: cyc -= 2; r0 = ldr16(r0 + 0);
L_802671A: cyc -= 2; r1 = rd8(r1 + 0);
L_802671C: cyc -= 2; CMP(r0, r1);
L_802671E: cyc -= 2; if (!fz) goto L_8026726;
L_8026720: cyc -= 2; r0 = rd8(r5 + 0);
L_8026722: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026724: cyc -= 2; w8(r5 + 0, r0);
L_8026726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026728: cyc -= 2; r14 = 0x802772Cu;
L_802672A: cyc -= 2; { u32 t = r14 + 292; r14 = 0x802672Du; pc = t & ~1u; goto out; }
L_802672C: cyc -= 2; r13 += 4;
L_802672E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_922(void)
{
    REGS();
    switch (pc) {
    case 0x8026734u: goto L_8026734;
    case 0x8026736u: goto L_8026736;
    case 0x8026738u: goto L_8026738;
    case 0x802673Au: goto L_802673A;
    case 0x802673Cu: goto L_802673C;
    case 0x802673Eu: goto L_802673E;
    case 0x8026740u: goto L_8026740;
    case 0x8026742u: goto L_8026742;
    case 0x8026744u: goto L_8026744;
    case 0x8026746u: goto L_8026746;
    case 0x8026748u: goto L_8026748;
    case 0x802674Au: goto L_802674A;
    case 0x802674Cu: goto L_802674C;
    case 0x802674Eu: goto L_802674E;
    case 0x8026750u: goto L_8026750;
    case 0x8026752u: goto L_8026752;
    default: goto bad;
    }
L_8026734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8026736: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026738: cyc -= 2; r14 = 0x802773Cu;
L_802673A: cyc -= 2; { u32 t = r14 + 840; r14 = 0x802673Du; pc = t & ~1u; goto out; }
L_802673C: cyc -= 2; r1 = 0x80CB980u;
L_802673E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026740: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026742: cyc -= 2; r0 = ldr32(r0 + 0);
L_8026744: cyc -= 2; r0 = rd8(r0 + 3);
L_8026746: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8026748: cyc -= 2; ADDS(r0, r0, r1);
L_802674A: cyc -= 2; r1 = ldr32(r0 + 0);
L_802674C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802674E: cyc -= 2; r14 = 0x8000752u;
L_8026750: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8026753u; pc = t & ~1u; goto out; }
L_8026752: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_923(void)
{
    REGS();
    switch (pc) {
    case 0x8026758u: goto L_8026758;
    case 0x802675Au: goto L_802675A;
    case 0x802675Cu: goto L_802675C;
    case 0x802675Eu: goto L_802675E;
    case 0x8026760u: goto L_8026760;
    case 0x8026762u: goto L_8026762;
    case 0x8026764u: goto L_8026764;
    case 0x8026766u: goto L_8026766;
    case 0x8026768u: goto L_8026768;
    case 0x802676Au: goto L_802676A;
    case 0x802676Cu: goto L_802676C;
    case 0x802676Eu: goto L_802676E;
    case 0x8026770u: goto L_8026770;
    case 0x8026772u: goto L_8026772;
    case 0x8026774u: goto L_8026774;
    case 0x8026776u: goto L_8026776;
    case 0x8026778u: goto L_8026778;
    case 0x802677Au: goto L_802677A;
    case 0x802677Cu: goto L_802677C;
    case 0x802677Eu: goto L_802677E;
    case 0x8026780u: goto L_8026780;
    case 0x8026782u: goto L_8026782;
    case 0x8026784u: goto L_8026784;
    case 0x8026786u: goto L_8026786;
    case 0x8026788u: goto L_8026788;
    case 0x802678Au: goto L_802678A;
    case 0x802678Cu: goto L_802678C;
    case 0x802678Eu: goto L_802678E;
    case 0x8026790u: goto L_8026790;
    case 0x8026792u: goto L_8026792;
    case 0x8026794u: goto L_8026794;
    case 0x8026796u: goto L_8026796;
    case 0x8026798u: goto L_8026798;
    case 0x802679Au: goto L_802679A;
    case 0x802679Cu: goto L_802679C;
    case 0x802679Eu: goto L_802679E;
    case 0x80267A0u: goto L_80267A0;
    case 0x80267A2u: goto L_80267A2;
    case 0x80267A4u: goto L_80267A4;
    case 0x80267A6u: goto L_80267A6;
    case 0x80267A8u: goto L_80267A8;
    case 0x80267AAu: goto L_80267AA;
    case 0x80267ACu: goto L_80267AC;
    case 0x80267AEu: goto L_80267AE;
    case 0x80267B0u: goto L_80267B0;
    case 0x80267B2u: goto L_80267B2;
    default: goto bad;
    }
L_8026758: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802675A: cyc -= 2; r13 -= 4;
L_802675C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802675E: cyc -= 2; r1 = ldr32(r4 + 84);
L_8026760: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8026762: cyc -= 2; r0 = ldr32(r4 + 80);
L_8026764: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026766: cyc -= 2; r1 = rd8(r1 + 0);
L_8026768: cyc -= 2; r0 = rd8(r0 + 0);
L_802676A: cyc -= 2; r1 |= r0; NZ(r1);
L_802676C: cyc -= 2; r0 = ldr32(r4 + 104);
L_802676E: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026770: cyc -= 2; r0 = rd8(r0 + 0);
L_8026772: cyc -= 2; r1 |= r0; NZ(r1);
L_8026774: cyc -= 2; CMP(r1, 0x0u);
L_8026776: cyc -= 2; if (!fz) goto L_80267AA;
L_8026778: cyc -= 2; ADDS(r2, r4, 0x0u);
L_802677A: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_802677C: cyc -= 2; r0 = rd8(r2 + 0);
L_802677E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026780: cyc -= 2; w8(r2 + 0, r0);
L_8026782: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026784: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8026786: cyc -= 2; CMP(r0, 0xFFu);
L_8026788: cyc -= 2; if (!fz) goto L_80267B0;
L_802678A: cyc -= 2; w32(r13 + 0, r1);
L_802678C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802678E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026790: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8026792: cyc -= 2; r3 = 0x40u; NZ(r3);
L_8026794: cyc -= 2; r14 = 0x8027798u;
L_8026796: cyc -= 2; { u32 t = r14 + 992; r14 = 0x8026799u; pc = t & ~1u; goto out; }
L_8026798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802679A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802679C: cyc -= 2; r1 = ldr32(r0 + 0);
L_802679E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80267A0: cyc -= 2; w8(r1 + 3, r0);
L_80267A2: cyc -= 2; r0 = ldr32(r4 + 84);
L_80267A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80267A6: cyc -= 2; r14 = 0x80037AAu;
L_80267A8: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80267ABu; pc = t & ~1u; goto out; }
L_80267AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80267AC: cyc -= 2; r14 = 0x80277B0u;
L_80267AE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x80267B1u; pc = t & ~1u; goto out; }
L_80267B0: cyc -= 2; r13 += 4;
L_80267B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80267B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_924(void)
{
    REGS();
    switch (pc) {
    case 0x80267B4u: goto L_80267B4;
    case 0x80267B6u: goto L_80267B6;
    case 0x80267B8u: goto L_80267B8;
    case 0x80267BAu: goto L_80267BA;
    case 0x80267BCu: goto L_80267BC;
    case 0x80267BEu: goto L_80267BE;
    case 0x80267C0u: goto L_80267C0;
    case 0x80267C2u: goto L_80267C2;
    case 0x80267C4u: goto L_80267C4;
    case 0x80267C6u: goto L_80267C6;
    case 0x80267C8u: goto L_80267C8;
    case 0x80267CAu: goto L_80267CA;
    case 0x80267CCu: goto L_80267CC;
    case 0x80267CEu: goto L_80267CE;
    case 0x80267D0u: goto L_80267D0;
    case 0x80267D2u: goto L_80267D2;
    case 0x80267D4u: goto L_80267D4;
    case 0x80267D6u: goto L_80267D6;
    case 0x80267D8u: goto L_80267D8;
    case 0x80267DAu: goto L_80267DA;
    case 0x80267DCu: goto L_80267DC;
    case 0x80267DEu: goto L_80267DE;
    case 0x80267E0u: goto L_80267E0;
    case 0x80267E2u: goto L_80267E2;
    case 0x80267E4u: goto L_80267E4;
    case 0x80267E6u: goto L_80267E6;
    case 0x80267E8u: goto L_80267E8;
    default: goto bad;
    }
L_80267B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80267B6: cyc -= 2; r13 -= 4;
L_80267B8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80267BA: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80267BC: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80267BE: cyc -= 2; r14 = 0x80267C2u;
L_80267C0: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x80267C3u; pc = t & ~1u; goto out; }
L_80267C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80267C4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80267C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80267C8: cyc -= 2; r0 = rd8(r0 + 3);
L_80267CA: cyc -= 2; CMP(r0, 0x1u);
L_80267CC: cyc -= 2; if (fz) goto L_80267E6;
L_80267CE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80267D0: cyc -= 2; w32(r13 + 0, r0);
L_80267D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80267D4: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_80267D6: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80267D8: cyc -= 2; r3 = 0x20u; NZ(r3);
L_80267DA: cyc -= 2; r14 = 0x80277DEu;
L_80267DC: cyc -= 2; { u32 t = r14 + 922; r14 = 0x80267DFu; pc = t & ~1u; goto out; }
L_80267DE: cyc -= 2; r0 = ldr32(r4 + 84);
L_80267E0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80267E2: cyc -= 2; r14 = 0x80037E6u;
L_80267E4: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x80267E7u; pc = t & ~1u; goto out; }
L_80267E6: cyc -= 2; r13 += 4;
L_80267E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80267EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_925(void)
{
    REGS();
    switch (pc) {
    case 0x80267ECu: goto L_80267EC;
    case 0x80267EEu: goto L_80267EE;
    case 0x80267F0u: goto L_80267F0;
    case 0x80267F2u: goto L_80267F2;
    case 0x80267F4u: goto L_80267F4;
    case 0x80267F6u: goto L_80267F6;
    case 0x80267F8u: goto L_80267F8;
    case 0x80267FAu: goto L_80267FA;
    case 0x80267FCu: goto L_80267FC;
    case 0x80267FEu: goto L_80267FE;
    case 0x8026800u: goto L_8026800;
    case 0x8026802u: goto L_8026802;
    case 0x8026804u: goto L_8026804;
    case 0x8026806u: goto L_8026806;
    case 0x8026808u: goto L_8026808;
    case 0x802680Au: goto L_802680A;
    case 0x802680Cu: goto L_802680C;
    case 0x802680Eu: goto L_802680E;
    case 0x8026810u: goto L_8026810;
    case 0x8026812u: goto L_8026812;
    case 0x8026814u: goto L_8026814;
    case 0x8026816u: goto L_8026816;
    case 0x8026818u: goto L_8026818;
    case 0x802681Au: goto L_802681A;
    case 0x802681Cu: goto L_802681C;
    case 0x802681Eu: goto L_802681E;
    case 0x8026820u: goto L_8026820;
    case 0x8026822u: goto L_8026822;
    case 0x8026824u: goto L_8026824;
    case 0x8026826u: goto L_8026826;
    case 0x8026828u: goto L_8026828;
    case 0x802682Au: goto L_802682A;
    case 0x802682Cu: goto L_802682C;
    case 0x802682Eu: goto L_802682E;
    case 0x8026830u: goto L_8026830;
    case 0x8026832u: goto L_8026832;
    case 0x8026834u: goto L_8026834;
    case 0x8026836u: goto L_8026836;
    case 0x8026838u: goto L_8026838;
    case 0x802683Au: goto L_802683A;
    case 0x802683Cu: goto L_802683C;
    case 0x802683Eu: goto L_802683E;
    case 0x8026840u: goto L_8026840;
    case 0x8026842u: goto L_8026842;
    case 0x8026844u: goto L_8026844;
    case 0x8026846u: goto L_8026846;
    case 0x8026848u: goto L_8026848;
    case 0x802684Au: goto L_802684A;
    default: goto bad;
    }
L_80267EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80267EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80267F0: cyc -= 2; r2 = ldr32(r4 + 84);
L_80267F2: cyc -= 2; r7 = ldr32(r4 + 104);
L_80267F4: cyc -= 2; r6 = ldr32(r4 + 80);
L_80267F6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80267F8: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80267FA: cyc -= 2; r0 = ldr16(r1 + 0);
L_80267FC: cyc -= 2; CMP(r0, 0xBFu);
L_80267FE: cyc -= 2; if (fc && !fz) goto L_8026804;
L_8026800: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8026802: cyc -= 2; w16(r1 + 0, r0);
L_8026804: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8026806: cyc -= 2; ADDS(r5, r5, 0x7Au);
L_8026808: cyc -= 2; r0 = ldr16(r5 + 0);
L_802680A: cyc -= 2; CMP(r0, 0xB0u);
L_802680C: cyc -= 2; if (!fc || fz) goto L_8026814;
L_802680E: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8026810: cyc -= 2; w16(r5 + 0, r0);
L_8026812: cyc -= 2; goto L_8026844;
L_8026814: cyc -= 2; r1 = 0x3001160u;
L_8026816: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026818: cyc -= 2; r14 = 0x800381Cu;
L_802681A: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x802681Du; pc = t & ~1u; goto out; }
L_802681C: cyc -= 2; w8(r4 + 21, r0);
L_802681E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8026820: cyc -= 2; w8(r4 + 13, r0);
L_8026822: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8026824: cyc -= 2; w16(r5 + 0, r1);
L_8026826: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026828: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802682A: cyc -= 2; w16(r0 + 0, r1);
L_802682C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802682E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8026830: cyc -= 2; w16(r0 + 0, r1);
L_8026832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026834: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8026836: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026838: cyc -= 2; r14 = 0x802683Cu;
L_802683A: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x802683Du; pc = t & ~1u; goto out; }
L_802683C: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_802683E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026840: cyc -= 2; r14 = 0x80A2844u;
L_8026842: cyc -= 2; { u32 t = r14 + 572; r14 = 0x8026845u; pc = t & ~1u; goto out; }
L_8026844: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026846: cyc -= 2; r14 = 0x802684Au;
L_8026848: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x802684Bu; pc = t & ~1u; goto out; }
L_802684A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802684Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_926(void)
{
    REGS();
    switch (pc) {
    case 0x8026850u: goto L_8026850;
    case 0x8026852u: goto L_8026852;
    case 0x8026854u: goto L_8026854;
    case 0x8026856u: goto L_8026856;
    case 0x8026858u: goto L_8026858;
    case 0x802685Au: goto L_802685A;
    case 0x802685Cu: goto L_802685C;
    case 0x802685Eu: goto L_802685E;
    case 0x8026860u: goto L_8026860;
    case 0x8026862u: goto L_8026862;
    case 0x8026864u: goto L_8026864;
    case 0x8026866u: goto L_8026866;
    case 0x8026868u: goto L_8026868;
    case 0x802686Au: goto L_802686A;
    case 0x802686Cu: goto L_802686C;
    case 0x802686Eu: goto L_802686E;
    case 0x8026870u: goto L_8026870;
    case 0x8026872u: goto L_8026872;
    case 0x8026874u: goto L_8026874;
    case 0x8026876u: goto L_8026876;
    case 0x8026878u: goto L_8026878;
    case 0x802687Au: goto L_802687A;
    case 0x802687Cu: goto L_802687C;
    case 0x802687Eu: goto L_802687E;
    case 0x8026880u: goto L_8026880;
    case 0x8026882u: goto L_8026882;
    case 0x8026884u: goto L_8026884;
    case 0x8026886u: goto L_8026886;
    case 0x8026888u: goto L_8026888;
    case 0x802688Au: goto L_802688A;
    case 0x802688Cu: goto L_802688C;
    case 0x802688Eu: goto L_802688E;
    case 0x8026890u: goto L_8026890;
    case 0x8026892u: goto L_8026892;
    case 0x8026894u: goto L_8026894;
    case 0x8026896u: goto L_8026896;
    case 0x8026898u: goto L_8026898;
    case 0x802689Au: goto L_802689A;
    case 0x802689Cu: goto L_802689C;
    case 0x802689Eu: goto L_802689E;
    case 0x80268A0u: goto L_80268A0;
    case 0x80268A2u: goto L_80268A2;
    case 0x80268A4u: goto L_80268A4;
    default: goto bad;
    }
L_8026850: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8026852: cyc -= 2; r13 -= 4;
L_8026854: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026856: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026858: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_802685A: cyc -= 2; r14 = 0x800385Eu;
L_802685C: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x802685Fu; pc = t & ~1u; goto out; }
L_802685E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8026860: cyc -= 2; CMP(r5, 0x0u);
L_8026862: cyc -= 2; if (fz) goto L_802686C;
L_8026864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026866: cyc -= 2; r14 = 0x80AD86Au;
L_8026868: cyc -= 2; { u32 t = r14 + 3198; r14 = 0x802686Bu; pc = t & ~1u; goto out; }
L_802686A: cyc -= 2; goto L_80268A2;
L_802686C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802686E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026870: cyc -= 2; r14 = 0x807F874u;
L_8026872: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x8026875u; pc = t & ~1u; goto out; }
L_8026874: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8026876: cyc -= 2; w8(r4 + 13, r0);
L_8026878: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802687A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802687C: cyc -= 2; r0 = ldr32(r0 + 0);
L_802687E: cyc -= 2; w8(r0 + 3, r5);
L_8026880: cyc -= 2; w32(r13 + 0, r5);
L_8026882: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026884: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026886: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8026888: cyc -= 2; r3 = 0x80u; NZ(r3);
L_802688A: cyc -= 2; r14 = 0x802788Eu;
L_802688C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x802688Fu; pc = t & ~1u; goto out; }
L_802688E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026890: cyc -= 2; r14 = 0x8026894u;
L_8026892: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8026895u; pc = t & ~1u; goto out; }
L_8026894: cyc -= 2; r0 = ldr32(r4 + 84);
L_8026896: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8026898: cyc -= 2; r14 = 0x800389Cu;
L_802689A: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x802689Du; pc = t & ~1u; goto out; }
L_802689C: cyc -= 2; r0 = 0x1A1u;
L_802689E: cyc -= 2; r14 = 0x80A28A2u;
L_80268A0: cyc -= 2; { u32 t = r14 + 478; r14 = 0x80268A3u; pc = t & ~1u; goto out; }
L_80268A2: cyc -= 2; r13 += 4;
L_80268A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80268A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_927(void)
{
    REGS();
    switch (pc) {
    case 0x80268ACu: goto L_80268AC;
    case 0x80268AEu: goto L_80268AE;
    case 0x80268B0u: goto L_80268B0;
    case 0x80268B2u: goto L_80268B2;
    case 0x80268B4u: goto L_80268B4;
    case 0x80268B6u: goto L_80268B6;
    case 0x80268B8u: goto L_80268B8;
    case 0x80268BAu: goto L_80268BA;
    case 0x80268BCu: goto L_80268BC;
    case 0x80268BEu: goto L_80268BE;
    case 0x80268C0u: goto L_80268C0;
    case 0x80268C2u: goto L_80268C2;
    case 0x80268C4u: goto L_80268C4;
    case 0x80268C6u: goto L_80268C6;
    case 0x80268C8u: goto L_80268C8;
    case 0x80268CAu: goto L_80268CA;
    default: goto bad;
    }
L_80268AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80268AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80268B0: cyc -= 2; r14 = 0x80278B4u;
L_80268B2: cyc -= 2; { u32 t = r14 + 464; r14 = 0x80268B5u; pc = t & ~1u; goto out; }
L_80268B4: cyc -= 2; r1 = 0x80CB98Cu;
L_80268B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80268B8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80268BA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80268BC: cyc -= 2; r0 = rd8(r0 + 3);
L_80268BE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80268C0: cyc -= 2; ADDS(r0, r0, r1);
L_80268C2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80268C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80268C6: cyc -= 2; r14 = 0x80008CAu;
L_80268C8: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x80268CBu; pc = t & ~1u; goto out; }
L_80268CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80268CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_928(void)
{
    REGS();
    switch (pc) {
    case 0x80268D0u: goto L_80268D0;
    case 0x80268D2u: goto L_80268D2;
    case 0x80268D4u: goto L_80268D4;
    case 0x80268D6u: goto L_80268D6;
    case 0x80268D8u: goto L_80268D8;
    case 0x80268DAu: goto L_80268DA;
    case 0x80268DCu: goto L_80268DC;
    case 0x80268DEu: goto L_80268DE;
    case 0x80268E0u: goto L_80268E0;
    case 0x80268E2u: goto L_80268E2;
    case 0x80268E4u: goto L_80268E4;
    case 0x80268E6u: goto L_80268E6;
    case 0x80268E8u: goto L_80268E8;
    case 0x80268EAu: goto L_80268EA;
    case 0x80268ECu: goto L_80268EC;
    case 0x80268EEu: goto L_80268EE;
    case 0x80268F0u: goto L_80268F0;
    case 0x80268F2u: goto L_80268F2;
    case 0x80268F4u: goto L_80268F4;
    case 0x80268F6u: goto L_80268F6;
    case 0x80268F8u: goto L_80268F8;
    case 0x80268FAu: goto L_80268FA;
    case 0x80268FCu: goto L_80268FC;
    case 0x80268FEu: goto L_80268FE;
    case 0x8026900u: goto L_8026900;
    case 0x8026902u: goto L_8026902;
    case 0x8026904u: goto L_8026904;
    case 0x8026906u: goto L_8026906;
    case 0x8026908u: goto L_8026908;
    case 0x802690Au: goto L_802690A;
    case 0x802690Cu: goto L_802690C;
    case 0x802690Eu: goto L_802690E;
    case 0x8026910u: goto L_8026910;
    case 0x8026912u: goto L_8026912;
    case 0x8026914u: goto L_8026914;
    case 0x8026916u: goto L_8026916;
    case 0x8026918u: goto L_8026918;
    case 0x802691Au: goto L_802691A;
    case 0x802691Cu: goto L_802691C;
    case 0x802691Eu: goto L_802691E;
    case 0x8026920u: goto L_8026920;
    case 0x8026922u: goto L_8026922;
    case 0x8026924u: goto L_8026924;
    case 0x8026926u: goto L_8026926;
    case 0x8026928u: goto L_8026928;
    case 0x802692Au: goto L_802692A;
    case 0x802692Cu: goto L_802692C;
    case 0x802692Eu: goto L_802692E;
    default: goto bad;
    }
L_80268D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80268D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80268D4: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_80268D6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80268D8: cyc -= 2; r14 = 0x80268DCu;
L_80268DA: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x80268DDu; pc = t & ~1u; goto out; }
L_80268DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80268DE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80268E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80268E2: cyc -= 2; r0 = rd8(r0 + 3);
L_80268E4: cyc -= 2; CMP(r0, 0x0u);
L_80268E6: cyc -= 2; if (fz) goto L_80268F6;
L_80268E8: cyc -= 2; r0 = ldr32(r4 + 84);
L_80268EA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80268EC: cyc -= 2; r14 = 0x80038F0u;
L_80268EE: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x80268F1u; pc = t & ~1u; goto out; }
L_80268F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80268F2: cyc -= 2; r14 = 0x80278F6u;
L_80268F4: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x80268F7u; pc = t & ~1u; goto out; }
L_80268F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80268F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80268FA: cyc -= 2; r13 -= 4;
L_80268FC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80268FE: cyc -= 2; r14 = 0x8027902u;
L_8026900: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8026903u; pc = t & ~1u; goto out; }
L_8026902: cyc -= 2; CMP(r0, 0x0u);
L_8026904: cyc -= 2; if (fz) goto L_8026926;
L_8026906: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8026908: cyc -= 2; w32(r13 + 0, r0);
L_802690A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802690C: cyc -= 2; r1 = 0x90u; NZ(r1);
L_802690E: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_8026910: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8026912: cyc -= 2; r14 = 0x8027916u;
L_8026914: cyc -= 2; { u32 t = r14 + 610; r14 = 0x8026917u; pc = t & ~1u; goto out; }
L_8026916: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026918: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802691A: cyc -= 2; r14 = 0x802691Eu;
L_802691C: cyc -= 2; { u32 t = r14 + 3082; r14 = 0x802691Fu; pc = t & ~1u; goto out; }
L_802691E: cyc -= 2; r0 = ldr32(r4 + 84);
L_8026920: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026922: cyc -= 2; r14 = 0x8003926u;
L_8026924: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8026927u; pc = t & ~1u; goto out; }
L_8026926: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026928: cyc -= 2; r14 = 0x802692Cu;
L_802692A: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x802692Du; pc = t & ~1u; goto out; }
L_802692C: cyc -= 2; r13 += 4;
L_802692E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026930u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_929(void)
{
    REGS();
    switch (pc) {
    case 0x8026930u: goto L_8026930;
    case 0x8026932u: goto L_8026932;
    case 0x8026934u: goto L_8026934;
    case 0x8026936u: goto L_8026936;
    case 0x8026938u: goto L_8026938;
    case 0x802693Au: goto L_802693A;
    case 0x802693Cu: goto L_802693C;
    case 0x802693Eu: goto L_802693E;
    case 0x8026940u: goto L_8026940;
    case 0x8026942u: goto L_8026942;
    case 0x8026944u: goto L_8026944;
    case 0x8026946u: goto L_8026946;
    default: goto bad;
    }
L_8026930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8026932: cyc -= 2; r2 = 0x80CB994u;
L_8026934: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8026936: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8026938: cyc -= 2; r1 = ldr32(r1 + 0);
L_802693A: cyc -= 2; r1 = rd8(r1 + 3);
L_802693C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802693E: cyc -= 2; ADDS(r1, r1, r2);
L_8026940: cyc -= 2; r1 = ldr32(r1 + 0);
L_8026942: cyc -= 2; r14 = 0x8000946u;
L_8026944: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8026947u; pc = t & ~1u; goto out; }
L_8026946: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_930(void)
{
    REGS();
    switch (pc) {
    case 0x802694Cu: goto L_802694C;
    case 0x802694Eu: goto L_802694E;
    case 0x8026950u: goto L_8026950;
    case 0x8026952u: goto L_8026952;
    case 0x8026954u: goto L_8026954;
    case 0x8026956u: goto L_8026956;
    case 0x8026958u: goto L_8026958;
    case 0x802695Au: goto L_802695A;
    case 0x802695Cu: goto L_802695C;
    case 0x802695Eu: goto L_802695E;
    case 0x8026960u: goto L_8026960;
    case 0x8026962u: goto L_8026962;
    case 0x8026964u: goto L_8026964;
    case 0x8026966u: goto L_8026966;
    case 0x8026968u: goto L_8026968;
    case 0x802696Au: goto L_802696A;
    case 0x802696Cu: goto L_802696C;
    case 0x802696Eu: goto L_802696E;
    case 0x8026970u: goto L_8026970;
    case 0x8026972u: goto L_8026972;
    case 0x8026974u: goto L_8026974;
    case 0x8026976u: goto L_8026976;
    case 0x8026978u: goto L_8026978;
    case 0x802697Au: goto L_802697A;
    case 0x802697Cu: goto L_802697C;
    case 0x802697Eu: goto L_802697E;
    case 0x8026980u: goto L_8026980;
    case 0x8026982u: goto L_8026982;
    case 0x8026984u: goto L_8026984;
    case 0x8026986u: goto L_8026986;
    case 0x8026988u: goto L_8026988;
    case 0x802698Au: goto L_802698A;
    case 0x802698Cu: goto L_802698C;
    case 0x802698Eu: goto L_802698E;
    case 0x8026990u: goto L_8026990;
    case 0x8026992u: goto L_8026992;
    case 0x8026994u: goto L_8026994;
    case 0x8026996u: goto L_8026996;
    case 0x8026998u: goto L_8026998;
    case 0x802699Au: goto L_802699A;
    case 0x802699Cu: goto L_802699C;
    case 0x802699Eu: goto L_802699E;
    case 0x80269A0u: goto L_80269A0;
    case 0x80269A2u: goto L_80269A2;
    case 0x80269A4u: goto L_80269A4;
    case 0x80269A6u: goto L_80269A6;
    case 0x80269A8u: goto L_80269A8;
    case 0x80269AAu: goto L_80269AA;
    default: goto bad;
    }
L_802694C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802694E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8026950: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8026952: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8026954: cyc -= 2; r0 = rd8(r1 + 0);
L_8026956: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026958: cyc -= 2; w8(r1 + 0, r0);
L_802695A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802695C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802695E: cyc -= 2; CMP(r0, 0xFFu);
L_8026960: cyc -= 2; if (!fz) goto L_8026970;
L_8026962: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8026964: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026966: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026968: cyc -= 2; r0 = rd8(r1 + 3);
L_802696A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802696C: cyc -= 2; w8(r1 + 3, r0);
L_802696E: cyc -= 2; goto L_80269A4;
L_8026970: cyc -= 2; r6 = ldr32(r2 + 84);
L_8026972: cyc -= 2; r4 = ldr32(r2 + 104);
L_8026974: cyc -= 2; r5 = ldr32(r2 + 80);
L_8026976: cyc -= 2; r1 = rd8(r2 + 21);
L_8026978: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802697A: cyc -= 2; r0 &= r1; NZ(r0);
L_802697C: cyc -= 2; r3 = 0xFFFFFF00u;
L_802697E: cyc -= 2; CMP(r0, 0x0u);
L_8026980: cyc -= 2; if (fz) goto L_8026986;
L_8026982: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8026984: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8026986: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026988: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802698A: cyc -= 2; r0 = ldr16(r1 + 0);
L_802698C: cyc -= 2; ADDS(r0, r0, r3);
L_802698E: cyc -= 2; w16(r1 + 0, r0);
L_8026990: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8026992: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026994: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026996: cyc -= 2; ADDS(r0, r0, r3);
L_8026998: cyc -= 2; w16(r1 + 0, r0);
L_802699A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802699C: cyc -= 2; ADDS(r1, r1, 0x82u);
L_802699E: cyc -= 2; r0 = ldr16(r1 + 0);
L_80269A0: cyc -= 2; ADDS(r0, r0, r3);
L_80269A2: cyc -= 2; w16(r1 + 0, r0);
L_80269A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80269A6: cyc -= 2; r14 = 0x80269AAu;
L_80269A8: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x80269ABu; pc = t & ~1u; goto out; }
L_80269AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80269ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_931(void)
{
    REGS();
    switch (pc) {
    case 0x80269B0u: goto L_80269B0;
    case 0x80269B2u: goto L_80269B2;
    case 0x80269B4u: goto L_80269B4;
    case 0x80269B6u: goto L_80269B6;
    case 0x80269B8u: goto L_80269B8;
    case 0x80269BAu: goto L_80269BA;
    case 0x80269BCu: goto L_80269BC;
    case 0x80269BEu: goto L_80269BE;
    case 0x80269C0u: goto L_80269C0;
    case 0x80269C2u: goto L_80269C2;
    case 0x80269C4u: goto L_80269C4;
    case 0x80269C6u: goto L_80269C6;
    case 0x80269C8u: goto L_80269C8;
    case 0x80269CAu: goto L_80269CA;
    case 0x80269CCu: goto L_80269CC;
    case 0x80269CEu: goto L_80269CE;
    case 0x80269D0u: goto L_80269D0;
    case 0x80269D2u: goto L_80269D2;
    case 0x80269D4u: goto L_80269D4;
    case 0x80269D6u: goto L_80269D6;
    case 0x80269D8u: goto L_80269D8;
    case 0x80269DAu: goto L_80269DA;
    case 0x80269DCu: goto L_80269DC;
    case 0x80269DEu: goto L_80269DE;
    case 0x80269E0u: goto L_80269E0;
    case 0x80269E2u: goto L_80269E2;
    case 0x80269E4u: goto L_80269E4;
    case 0x80269E6u: goto L_80269E6;
    case 0x80269E8u: goto L_80269E8;
    case 0x80269EAu: goto L_80269EA;
    case 0x80269ECu: goto L_80269EC;
    case 0x80269EEu: goto L_80269EE;
    case 0x80269F0u: goto L_80269F0;
    case 0x80269F2u: goto L_80269F2;
    case 0x80269F4u: goto L_80269F4;
    case 0x80269F6u: goto L_80269F6;
    case 0x80269F8u: goto L_80269F8;
    default: goto bad;
    }
L_80269B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80269B2: cyc -= 2; r7 = r10;
L_80269B4: cyc -= 2; r6 = r9;
L_80269B6: cyc -= 2; r5 = r8_;
L_80269B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80269BA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80269BC: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80269BE: cyc -= 2; r5 = ldr32(r6 + 84);
L_80269C0: cyc -= 2; r0 = ldr32(r6 + 104);
L_80269C2: cyc -= 2; r10 = r0;
L_80269C4: cyc -= 2; r1 = ldr32(r6 + 80);
L_80269C6: cyc -= 2; r9 = r1;
L_80269C8: cyc -= 2; r1 = rd8(r6 + 21);
L_80269CA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80269CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80269CE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80269D0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80269D2: cyc -= 2; r8_ = r1;
L_80269D4: cyc -= 2; CMP(r0, 0x0u);
L_80269D6: cyc -= 2; if (fz) goto L_80269DC;
L_80269D8: cyc -= 2; r0 = 0xFFFFFD00u;
L_80269DA: cyc -= 2; r8_ = r0;
L_80269DC: cyc -= 2; r0 = r10;
L_80269DE: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80269E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80269E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80269E4: cyc -= 2; ADDS(r4, r4, 0x20u);
L_80269E6: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80269E8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80269EA: cyc -= 2; CMP(r0, 0x3Fu);
L_80269EC: cyc -= 2; if (fc && !fz) { pc = 0x8026A00u; goto out; }
L_80269EE: cyc -= 2; r1 = r10;
L_80269F0: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80269F2: cyc -= 2; r0 = ldr16(r1 + 0);
L_80269F4: cyc -= 2; r0 = r0 + r8_;
L_80269F6: cyc -= 2; w16(r1 + 0, r0);
L_80269F8: cyc -= 2; { pc = 0x8026A02u; goto out; }
    pc = 0x80269FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_932(void)
{
    REGS();
    switch (pc) {
    case 0x8026A00u: goto L_8026A00;
    case 0x8026A02u: goto L_8026A02;
    case 0x8026A04u: goto L_8026A04;
    case 0x8026A06u: goto L_8026A06;
    case 0x8026A08u: goto L_8026A08;
    case 0x8026A0Au: goto L_8026A0A;
    case 0x8026A0Cu: goto L_8026A0C;
    case 0x8026A0Eu: goto L_8026A0E;
    case 0x8026A10u: goto L_8026A10;
    case 0x8026A12u: goto L_8026A12;
    case 0x8026A14u: goto L_8026A14;
    case 0x8026A16u: goto L_8026A16;
    case 0x8026A18u: goto L_8026A18;
    case 0x8026A1Au: goto L_8026A1A;
    case 0x8026A1Cu: goto L_8026A1C;
    case 0x8026A1Eu: goto L_8026A1E;
    case 0x8026A20u: goto L_8026A20;
    case 0x8026A22u: goto L_8026A22;
    case 0x8026A24u: goto L_8026A24;
    case 0x8026A26u: goto L_8026A26;
    case 0x8026A28u: goto L_8026A28;
    case 0x8026A2Au: goto L_8026A2A;
    case 0x8026A2Cu: goto L_8026A2C;
    case 0x8026A2Eu: goto L_8026A2E;
    case 0x8026A30u: goto L_8026A30;
    case 0x8026A32u: goto L_8026A32;
    case 0x8026A34u: goto L_8026A34;
    case 0x8026A36u: goto L_8026A36;
    case 0x8026A38u: goto L_8026A38;
    case 0x8026A3Au: goto L_8026A3A;
    case 0x8026A3Cu: goto L_8026A3C;
    case 0x8026A3Eu: goto L_8026A3E;
    case 0x8026A40u: goto L_8026A40;
    case 0x8026A42u: goto L_8026A42;
    case 0x8026A44u: goto L_8026A44;
    case 0x8026A46u: goto L_8026A46;
    case 0x8026A48u: goto L_8026A48;
    case 0x8026A4Au: goto L_8026A4A;
    case 0x8026A4Cu: goto L_8026A4C;
    case 0x8026A4Eu: goto L_8026A4E;
    case 0x8026A50u: goto L_8026A50;
    case 0x8026A52u: goto L_8026A52;
    case 0x8026A54u: goto L_8026A54;
    case 0x8026A56u: goto L_8026A56;
    case 0x8026A58u: goto L_8026A58;
    case 0x8026A5Au: goto L_8026A5A;
    case 0x8026A5Cu: goto L_8026A5C;
    case 0x8026A5Eu: goto L_8026A5E;
    case 0x8026A60u: goto L_8026A60;
    case 0x8026A62u: goto L_8026A62;
    case 0x8026A64u: goto L_8026A64;
    case 0x8026A66u: goto L_8026A66;
    case 0x8026A68u: goto L_8026A68;
    case 0x8026A6Au: goto L_8026A6A;
    case 0x8026A6Cu: goto L_8026A6C;
    case 0x8026A6Eu: goto L_8026A6E;
    case 0x8026A70u: goto L_8026A70;
    case 0x8026A72u: goto L_8026A72;
    case 0x8026A74u: goto L_8026A74;
    case 0x8026A76u: goto L_8026A76;
    case 0x8026A78u: goto L_8026A78;
    case 0x8026A7Au: goto L_8026A7A;
    case 0x8026A7Cu: goto L_8026A7C;
    case 0x8026A7Eu: goto L_8026A7E;
    case 0x8026A80u: goto L_8026A80;
    case 0x8026A82u: goto L_8026A82;
    case 0x8026A84u: goto L_8026A84;
    case 0x8026A86u: goto L_8026A86;
    case 0x8026A88u: goto L_8026A88;
    case 0x8026A8Au: goto L_8026A8A;
    case 0x8026A8Cu: goto L_8026A8C;
    case 0x8026A8Eu: goto L_8026A8E;
    case 0x8026A90u: goto L_8026A90;
    case 0x8026A92u: goto L_8026A92;
    case 0x8026A94u: goto L_8026A94;
    case 0x8026A96u: goto L_8026A96;
    case 0x8026A98u: goto L_8026A98;
    case 0x8026A9Au: goto L_8026A9A;
    case 0x8026A9Cu: goto L_8026A9C;
    case 0x8026A9Eu: goto L_8026A9E;
    case 0x8026AA0u: goto L_8026AA0;
    case 0x8026AA2u: goto L_8026AA2;
    case 0x8026AA4u: goto L_8026AA4;
    case 0x8026AA6u: goto L_8026AA6;
    case 0x8026AA8u: goto L_8026AA8;
    case 0x8026AAAu: goto L_8026AAA;
    case 0x8026AACu: goto L_8026AAC;
    case 0x8026AAEu: goto L_8026AAE;
    case 0x8026AB0u: goto L_8026AB0;
    case 0x8026AB2u: goto L_8026AB2;
    case 0x8026AB4u: goto L_8026AB4;
    case 0x8026AB6u: goto L_8026AB6;
    case 0x8026AB8u: goto L_8026AB8;
    case 0x8026ABAu: goto L_8026ABA;
    case 0x8026ABCu: goto L_8026ABC;
    case 0x8026ABEu: goto L_8026ABE;
    case 0x8026AC0u: goto L_8026AC0;
    case 0x8026AC2u: goto L_8026AC2;
    case 0x8026AC4u: goto L_8026AC4;
    case 0x8026AC6u: goto L_8026AC6;
    case 0x8026AC8u: goto L_8026AC8;
    case 0x8026ACAu: goto L_8026ACA;
    case 0x8026ACCu: goto L_8026ACC;
    case 0x8026ACEu: goto L_8026ACE;
    case 0x8026AD0u: goto L_8026AD0;
    case 0x8026AD2u: goto L_8026AD2;
    case 0x8026AD4u: goto L_8026AD4;
    case 0x8026AD6u: goto L_8026AD6;
    case 0x8026AD8u: goto L_8026AD8;
    case 0x8026ADAu: goto L_8026ADA;
    case 0x8026ADCu: goto L_8026ADC;
    case 0x8026ADEu: goto L_8026ADE;
    case 0x8026AE0u: goto L_8026AE0;
    case 0x8026AE2u: goto L_8026AE2;
    case 0x8026AE4u: goto L_8026AE4;
    case 0x8026AE6u: goto L_8026AE6;
    case 0x8026AE8u: goto L_8026AE8;
    case 0x8026AEAu: goto L_8026AEA;
    case 0x8026AECu: goto L_8026AEC;
    case 0x8026AEEu: goto L_8026AEE;
    case 0x8026AF0u: goto L_8026AF0;
    case 0x8026AF2u: goto L_8026AF2;
    case 0x8026AF4u: goto L_8026AF4;
    case 0x8026AF6u: goto L_8026AF6;
    case 0x8026AF8u: goto L_8026AF8;
    case 0x8026AFAu: goto L_8026AFA;
    case 0x8026AFCu: goto L_8026AFC;
    case 0x8026AFEu: goto L_8026AFE;
    case 0x8026B00u: goto L_8026B00;
    case 0x8026B02u: goto L_8026B02;
    case 0x8026B04u: goto L_8026B04;
    case 0x8026B06u: goto L_8026B06;
    case 0x8026B08u: goto L_8026B08;
    case 0x8026B0Au: goto L_8026B0A;
    case 0x8026B0Cu: goto L_8026B0C;
    case 0x8026B0Eu: goto L_8026B0E;
    case 0x8026B10u: goto L_8026B10;
    case 0x8026B12u: goto L_8026B12;
    case 0x8026B14u: goto L_8026B14;
    case 0x8026B16u: goto L_8026B16;
    case 0x8026B18u: goto L_8026B18;
    case 0x8026B1Au: goto L_8026B1A;
    case 0x8026B1Cu: goto L_8026B1C;
    case 0x8026B1Eu: goto L_8026B1E;
    case 0x8026B20u: goto L_8026B20;
    case 0x8026B22u: goto L_8026B22;
    default: goto bad;
    }
L_8026A00: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8026A02: cyc -= 2; r0 = r9;
L_8026A04: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026A06: cyc -= 2; r0 = rd8(r0 + 0);
L_8026A08: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026A0A: cyc -= 2; ADDS(r4, r4, 0x44u);
L_8026A0C: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026A0E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8026A10: cyc -= 2; CMP(r0, 0x87u);
L_8026A12: cyc -= 2; if (fc && !fz) goto L_8026A20;
L_8026A14: cyc -= 2; r1 = r9;
L_8026A16: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026A18: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026A1A: cyc -= 2; r0 = r0 + r8_;
L_8026A1C: cyc -= 2; w16(r1 + 0, r0);
L_8026A1E: cyc -= 2; goto L_8026A22;
L_8026A20: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8026A22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026A24: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026A26: cyc -= 2; r0 = rd8(r0 + 0);
L_8026A28: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026A2A: cyc -= 2; ADDS(r4, r4, 0x40u);
L_8026A2C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8026A2E: cyc -= 2; CMP(r0, 0x40u);
L_8026A30: cyc -= 2; if (!fc || fz) goto L_8026A62;
L_8026A32: cyc -= 2; r1 = rd8(r6 + 21);
L_8026A34: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026A36: cyc -= 2; r0 &= r1; NZ(r0);
L_8026A38: cyc -= 2; CMP(r0, 0x0u);
L_8026A3A: cyc -= 2; if (fz) goto L_8026A50;
L_8026A3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026A3E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8026A40: cyc -= 2; r0 = rd8(r0 + 0);
L_8026A42: cyc -= 2; CMP(r0, 0x6u);
L_8026A44: cyc -= 2; if (fz) goto L_8026A62;
L_8026A46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026A48: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8026A4A: cyc -= 2; r14 = 0x8003A4Eu;
L_8026A4C: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8026A4Fu; pc = t & ~1u; goto out; }
L_8026A4E: cyc -= 2; goto L_8026A62;
L_8026A50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026A52: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8026A54: cyc -= 2; r0 = rd8(r0 + 0);
L_8026A56: cyc -= 2; CMP(r0, 0x5u);
L_8026A58: cyc -= 2; if (fz) goto L_8026A62;
L_8026A5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026A5C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8026A5E: cyc -= 2; r14 = 0x8003A62u;
L_8026A60: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8026A63u; pc = t & ~1u; goto out; }
L_8026A62: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026A64: cyc -= 2; CMP(r0, 0x0u);
L_8026A66: cyc -= 2; if (fn != fv) goto L_8026A74;
L_8026A68: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8026A6A: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026A6C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026A6E: cyc -= 2; r0 = r0 + r8_;
L_8026A70: cyc -= 2; w16(r1 + 0, r0);
L_8026A72: cyc -= 2; goto L_8026A76;
L_8026A74: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8026A76: cyc -= 2; CMP(r7, 0x3u);
L_8026A78: cyc -= 2; if (fz) goto L_8026A7C;
L_8026A7A: cyc -= 2; { pc = 0x8026B98u; goto out; }
L_8026A7C: cyc -= 2; r1 = rd8(r6 + 16);
L_8026A7E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8026A80: cyc -= 2; r0 &= r1; NZ(r0);
L_8026A82: cyc -= 2; w8(r6 + 16, r0);
L_8026A84: cyc -= 2; r1 = rd8(r5 + 16);
L_8026A86: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8026A88: cyc -= 2; r0 |= r1; NZ(r0);
L_8026A8A: cyc -= 2; w8(r5 + 16, r0);
L_8026A8C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8026A8E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8026A90: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026A92: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8026A94: cyc -= 2; w16(r1 + 0, r0);
L_8026A96: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8026A98: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026A9A: cyc -= 2; r14 = 0x807FA9Eu;
L_8026A9C: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8026A9Fu; pc = t & ~1u; goto out; }
L_8026A9E: cyc -= 2; r0 = 0x10Bu;
L_8026AA0: cyc -= 2; r14 = 0x80A1AA4u;
L_8026AA2: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x8026AA5u; pc = t & ~1u; goto out; }
L_8026AA4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026AA6: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8026AA8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026AAA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8026AAC: cyc -= 2; r14 = 0x80A1AB0u;
L_8026AAE: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x8026AB1u; pc = t & ~1u; goto out; }
L_8026AB0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026AB2: cyc -= 2; CMP(r4, 0x0u);
L_8026AB4: cyc -= 2; if (fz) { pc = 0x8026B2Eu; goto out; }
L_8026AB6: cyc -= 2; r0 = 0xC9u; NZ(r0);
L_8026AB8: cyc -= 2; w16(r4 + 18, r0);
L_8026ABA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026ABC: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8026ABE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8026AC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026AC2: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8026AC4: cyc -= 2; w16(r0 + 0, r1);
L_8026AC6: cyc -= 2; r1 = rd8(r6 + 26);
L_8026AC8: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_8026ACA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8026ACC: cyc -= 2; r2 = rd8(r4 + 26);
L_8026ACE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026AD0: cyc -= 2; SUBS(r0, 0u, r0);
L_8026AD2: cyc -= 2; r0 &= r2; NZ(r0);
L_8026AD4: cyc -= 2; r0 |= r1; NZ(r0);
L_8026AD6: cyc -= 2; w8(r4 + 26, r0);
L_8026AD8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026ADA: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8026ADC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026ADE: cyc -= 2; w8(r1 + 0, r0);
L_8026AE0: cyc -= 2; r0 = ldr16(r4 + 50);
L_8026AE2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8026AE4: cyc -= 2; w16(r4 + 50, r0);
L_8026AE6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8026AE8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8026AEA: cyc -= 2; r1 = rd8(r2 + 0);
L_8026AEC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8026AEE: cyc -= 2; SUBS(r0, 0u, r0);
L_8026AF0: cyc -= 2; r0 &= r1; NZ(r0);
L_8026AF2: cyc -= 2; w8(r2 + 0, r0);
L_8026AF4: cyc -= 2; r2 = rd8(r5 + 25);
L_8026AF6: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8026AF8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8026AFA: cyc -= 2; r3 = rd8(r4 + 25);
L_8026AFC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8026AFE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8026B00: cyc -= 2; r0 &= r3; NZ(r0);
L_8026B02: cyc -= 2; r0 |= r2; NZ(r0);
L_8026B04: cyc -= 2; w8(r4 + 25, r0);
L_8026B06: cyc -= 2; r0 = rd8(r5 + 27);
L_8026B08: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8026B0A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8026B0C: cyc -= 2; r2 = rd8(r4 + 27);
L_8026B0E: cyc -= 2; r1 &= r2; NZ(r1);
L_8026B10: cyc -= 2; r1 |= r0; NZ(r1);
L_8026B12: cyc -= 2; w8(r4 + 27, r1);
L_8026B14: cyc -= 2; r1 = rd8(r6 + 21);
L_8026B16: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026B18: cyc -= 2; r0 &= r1; NZ(r0);
L_8026B1A: cyc -= 2; CMP(r0, 0x0u);
L_8026B1C: cyc -= 2; if (fz) { pc = 0x8026B28u; goto out; }
L_8026B1E: cyc -= 2; r0 = ldr16(r4 + 46);
L_8026B20: cyc -= 2; SUBS(r0, r0, 0x38u);
L_8026B22: cyc -= 2; { pc = 0x8026B2Cu; goto out; }
    pc = 0x8026B24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_933(void)
{
    REGS();
    switch (pc) {
    case 0x8026B28u: goto L_8026B28;
    case 0x8026B2Au: goto L_8026B2A;
    case 0x8026B2Cu: goto L_8026B2C;
    case 0x8026B2Eu: goto L_8026B2E;
    case 0x8026B30u: goto L_8026B30;
    case 0x8026B32u: goto L_8026B32;
    case 0x8026B34u: goto L_8026B34;
    case 0x8026B36u: goto L_8026B36;
    case 0x8026B38u: goto L_8026B38;
    case 0x8026B3Au: goto L_8026B3A;
    case 0x8026B3Cu: goto L_8026B3C;
    case 0x8026B3Eu: goto L_8026B3E;
    case 0x8026B40u: goto L_8026B40;
    case 0x8026B42u: goto L_8026B42;
    case 0x8026B44u: goto L_8026B44;
    case 0x8026B46u: goto L_8026B46;
    case 0x8026B48u: goto L_8026B48;
    case 0x8026B4Au: goto L_8026B4A;
    case 0x8026B4Cu: goto L_8026B4C;
    case 0x8026B4Eu: goto L_8026B4E;
    case 0x8026B50u: goto L_8026B50;
    case 0x8026B52u: goto L_8026B52;
    case 0x8026B54u: goto L_8026B54;
    case 0x8026B56u: goto L_8026B56;
    case 0x8026B58u: goto L_8026B58;
    case 0x8026B5Au: goto L_8026B5A;
    case 0x8026B5Cu: goto L_8026B5C;
    case 0x8026B5Eu: goto L_8026B5E;
    case 0x8026B60u: goto L_8026B60;
    case 0x8026B62u: goto L_8026B62;
    case 0x8026B64u: goto L_8026B64;
    case 0x8026B66u: goto L_8026B66;
    case 0x8026B68u: goto L_8026B68;
    case 0x8026B6Au: goto L_8026B6A;
    case 0x8026B6Cu: goto L_8026B6C;
    case 0x8026B6Eu: goto L_8026B6E;
    case 0x8026B70u: goto L_8026B70;
    case 0x8026B72u: goto L_8026B72;
    case 0x8026B74u: goto L_8026B74;
    case 0x8026B76u: goto L_8026B76;
    case 0x8026B78u: goto L_8026B78;
    case 0x8026B7Au: goto L_8026B7A;
    case 0x8026B7Cu: goto L_8026B7C;
    case 0x8026B7Eu: goto L_8026B7E;
    case 0x8026B80u: goto L_8026B80;
    case 0x8026B82u: goto L_8026B82;
    case 0x8026B84u: goto L_8026B84;
    case 0x8026B86u: goto L_8026B86;
    case 0x8026B88u: goto L_8026B88;
    case 0x8026B8Au: goto L_8026B8A;
    case 0x8026B8Cu: goto L_8026B8C;
    case 0x8026B8Eu: goto L_8026B8E;
    case 0x8026B90u: goto L_8026B90;
    default: goto bad;
    }
L_8026B28: cyc -= 2; r0 = ldr16(r4 + 46);
L_8026B2A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8026B2C: cyc -= 2; w16(r4 + 46, r0);
L_8026B2E: cyc -= 2; r3 = ldr32(r6 + 80);
L_8026B30: cyc -= 2; r2 = ldr32(r6 + 84);
L_8026B32: cyc -= 2; r0 = ldr32(r6 + 104);
L_8026B34: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026B36: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8026B38: cyc -= 2; w8(r0 + 0, r1);
L_8026B3A: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8026B3C: cyc -= 2; w8(r2 + 0, r1);
L_8026B3E: cyc -= 2; ADDS(r3, r3, 0x84u);
L_8026B40: cyc -= 2; w8(r3 + 0, r1);
L_8026B42: cyc -= 2; r0 = r9;
L_8026B44: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8026B46: cyc -= 2; r1 = 0x98u; NZ(r1);
L_8026B48: cyc -= 2; w16(r0 + 0, r1);
L_8026B4A: cyc -= 2; r0 = r10;
L_8026B4C: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8026B4E: cyc -= 2; w16(r0 + 0, r1);
L_8026B50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026B52: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8026B54: cyc -= 2; w16(r0 + 0, r1);
L_8026B56: cyc -= 2; r14 = 0x8000B5Au;
L_8026B58: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8026B5Bu; pc = t & ~1u; goto out; }
L_8026B5A: cyc -= 2; r2 = 0x80CB9A0u;
L_8026B5C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8026B5E: cyc -= 2; r1 &= r0; NZ(r1);
L_8026B60: cyc -= 2; ADDS(r1, r1, r2);
L_8026B62: cyc -= 2; r0 = rd8(r1 + 0);
L_8026B64: cyc -= 2; ADDS(r7, r6, 0x0u);
L_8026B66: cyc -= 2; ADDS(r7, r7, 0x7Cu);
L_8026B68: cyc -= 2; w8(r7 + 0, r0);
L_8026B6A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026B6C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026B6E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026B70: cyc -= 2; r0 = rd8(r1 + 3);
L_8026B72: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8026B74: cyc -= 2; w8(r1 + 3, r0);
L_8026B76: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026B78: cyc -= 2; r1 = 0x49u; NZ(r1);
L_8026B7A: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8026B7C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8026B7E: cyc -= 2; r14 = 0x80A1B82u;
L_8026B80: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8026B83u; pc = t & ~1u; goto out; }
L_8026B82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026B84: cyc -= 2; CMP(r4, 0x0u);
L_8026B86: cyc -= 2; if (fz) { pc = 0x8026BB4u; goto out; }
L_8026B88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026B8A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8026B8C: cyc -= 2; r0 = rd8(r7 + 0);
L_8026B8E: cyc -= 2; w32(r1 + 0, r0);
L_8026B90: cyc -= 2; { pc = 0x8026BB4u; goto out; }
    pc = 0x8026B92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_934(void)
{
    REGS();
    switch (pc) {
    case 0x8026B98u: goto L_8026B98;
    case 0x8026B9Au: goto L_8026B9A;
    case 0x8026B9Cu: goto L_8026B9C;
    case 0x8026B9Eu: goto L_8026B9E;
    case 0x8026BA0u: goto L_8026BA0;
    case 0x8026BA2u: goto L_8026BA2;
    case 0x8026BA4u: goto L_8026BA4;
    case 0x8026BA6u: goto L_8026BA6;
    case 0x8026BA8u: goto L_8026BA8;
    case 0x8026BAAu: goto L_8026BAA;
    case 0x8026BACu: goto L_8026BAC;
    case 0x8026BAEu: goto L_8026BAE;
    case 0x8026BB0u: goto L_8026BB0;
    case 0x8026BB2u: goto L_8026BB2;
    case 0x8026BB4u: goto L_8026BB4;
    case 0x8026BB6u: goto L_8026BB6;
    case 0x8026BB8u: goto L_8026BB8;
    case 0x8026BBAu: goto L_8026BBA;
    case 0x8026BBCu: goto L_8026BBC;
    case 0x8026BBEu: goto L_8026BBE;
    case 0x8026BC0u: goto L_8026BC0;
    case 0x8026BC2u: goto L_8026BC2;
    default: goto bad;
    }
L_8026B98: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026B9A: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8026B9C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8026B9E: cyc -= 2; CMP(r0, 0xEFu);
L_8026BA0: cyc -= 2; if (fc && !fz) goto L_8026BB4;
L_8026BA2: cyc -= 2; r0 = ldr32(r5 + 116);
L_8026BA4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026BA6: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
L_8026BA8: cyc -= 2; ADDS(r0, r0, r1);
L_8026BAA: cyc -= 2; w32(r5 + 116, r0);
L_8026BAC: cyc -= 2; r0 = ldr32(r5 + 120);
L_8026BAE: cyc -= 2; r1 = 0xFFFF8000u;
L_8026BB0: cyc -= 2; ADDS(r0, r0, r1);
L_8026BB2: cyc -= 2; w32(r5 + 120, r0);
L_8026BB4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026BB6: cyc -= 2; r14 = 0x8026BBAu;
L_8026BB8: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8026BBBu; pc = t & ~1u; goto out; }
L_8026BBA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8026BBC: cyc -= 2; r8_ = r3;
L_8026BBE: cyc -= 2; r9 = r4;
L_8026BC0: cyc -= 2; r10 = r5;
L_8026BC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_935(void)
{
    REGS();
    switch (pc) {
    case 0x8026BC8u: goto L_8026BC8;
    case 0x8026BCAu: goto L_8026BCA;
    case 0x8026BCCu: goto L_8026BCC;
    case 0x8026BCEu: goto L_8026BCE;
    case 0x8026BD0u: goto L_8026BD0;
    case 0x8026BD2u: goto L_8026BD2;
    case 0x8026BD4u: goto L_8026BD4;
    case 0x8026BD6u: goto L_8026BD6;
    case 0x8026BD8u: goto L_8026BD8;
    case 0x8026BDAu: goto L_8026BDA;
    case 0x8026BDCu: goto L_8026BDC;
    case 0x8026BDEu: goto L_8026BDE;
    case 0x8026BE0u: goto L_8026BE0;
    case 0x8026BE2u: goto L_8026BE2;
    case 0x8026BE4u: goto L_8026BE4;
    case 0x8026BE6u: goto L_8026BE6;
    case 0x8026BE8u: goto L_8026BE8;
    case 0x8026BEAu: goto L_8026BEA;
    case 0x8026BECu: goto L_8026BEC;
    case 0x8026BEEu: goto L_8026BEE;
    case 0x8026BF0u: goto L_8026BF0;
    case 0x8026BF2u: goto L_8026BF2;
    case 0x8026BF4u: goto L_8026BF4;
    case 0x8026BF6u: goto L_8026BF6;
    case 0x8026BF8u: goto L_8026BF8;
    case 0x8026BFAu: goto L_8026BFA;
    case 0x8026BFCu: goto L_8026BFC;
    case 0x8026BFEu: goto L_8026BFE;
    case 0x8026C00u: goto L_8026C00;
    case 0x8026C02u: goto L_8026C02;
    case 0x8026C04u: goto L_8026C04;
    case 0x8026C06u: goto L_8026C06;
    case 0x8026C08u: goto L_8026C08;
    case 0x8026C0Au: goto L_8026C0A;
    case 0x8026C0Cu: goto L_8026C0C;
    case 0x8026C0Eu: goto L_8026C0E;
    default: goto bad;
    }
L_8026BC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8026BCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026BCC: cyc -= 2; r5 = ldr32(r4 + 84);
L_8026BCE: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8026BD0: cyc -= 2; ADDS(r3, r3, 0x3Bu);
L_8026BD2: cyc -= 2; r1 = rd8(r3 + 0);
L_8026BD4: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8026BD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8026BD8: cyc -= 2; w8(r3 + 0, r0);
L_8026BDA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026BDC: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8026BDE: cyc -= 2; r0 = rd8(r1 + 0);
L_8026BE0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8026BE2: cyc -= 2; CMP(r2, 0x0u);
L_8026BE4: cyc -= 2; if (!fz) { pc = 0x8026C14u; goto out; }
L_8026BE6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8026BE8: cyc -= 2; w8(r4 + 13, r0);
L_8026BEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026BEC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026BEE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8026BF0: cyc -= 2; w8(r0 + 3, r2);
L_8026BF2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8026BF4: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8026BF6: cyc -= 2; w8(r1 + 0, r0);
L_8026BF8: cyc -= 2; r1 = rd8(r5 + 16);
L_8026BFA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8026BFC: cyc -= 2; r0 &= r1; NZ(r0);
L_8026BFE: cyc -= 2; w8(r5 + 16, r0);
L_8026C00: cyc -= 2; r0 = rd8(r3 + 0);
L_8026C02: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8026C04: cyc -= 2; r0 |= r1; NZ(r0);
L_8026C06: cyc -= 2; w8(r3 + 0, r0);
L_8026C08: cyc -= 2; r0 = 0x155u;
L_8026C0A: cyc -= 2; r14 = 0x80A1C0Eu;
L_8026C0C: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8026C0Fu; pc = t & ~1u; goto out; }
L_8026C0E: cyc -= 2; { pc = 0x8026C18u; goto out; }
    pc = 0x8026C10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_936(void)
{
    REGS();
    switch (pc) {
    case 0x8026C14u: goto L_8026C14;
    case 0x8026C16u: goto L_8026C16;
    case 0x8026C18u: goto L_8026C18;
    case 0x8026C1Au: goto L_8026C1A;
    case 0x8026C1Cu: goto L_8026C1C;
    case 0x8026C1Eu: goto L_8026C1E;
    case 0x8026C20u: goto L_8026C20;
    case 0x8026C22u: goto L_8026C22;
    case 0x8026C24u: goto L_8026C24;
    case 0x8026C26u: goto L_8026C26;
    case 0x8026C28u: goto L_8026C28;
    case 0x8026C2Au: goto L_8026C2A;
    case 0x8026C2Cu: goto L_8026C2C;
    case 0x8026C2Eu: goto L_8026C2E;
    case 0x8026C30u: goto L_8026C30;
    case 0x8026C32u: goto L_8026C32;
    case 0x8026C34u: goto L_8026C34;
    case 0x8026C36u: goto L_8026C36;
    case 0x8026C38u: goto L_8026C38;
    case 0x8026C3Au: goto L_8026C3A;
    case 0x8026C3Cu: goto L_8026C3C;
    case 0x8026C3Eu: goto L_8026C3E;
    case 0x8026C40u: goto L_8026C40;
    case 0x8026C42u: goto L_8026C42;
    case 0x8026C44u: goto L_8026C44;
    case 0x8026C46u: goto L_8026C46;
    case 0x8026C48u: goto L_8026C48;
    case 0x8026C4Au: goto L_8026C4A;
    case 0x8026C4Cu: goto L_8026C4C;
    case 0x8026C4Eu: goto L_8026C4E;
    case 0x8026C50u: goto L_8026C50;
    case 0x8026C52u: goto L_8026C52;
    case 0x8026C54u: goto L_8026C54;
    case 0x8026C56u: goto L_8026C56;
    case 0x8026C58u: goto L_8026C58;
    case 0x8026C5Au: goto L_8026C5A;
    case 0x8026C5Cu: goto L_8026C5C;
    case 0x8026C5Eu: goto L_8026C5E;
    case 0x8026C60u: goto L_8026C60;
    case 0x8026C62u: goto L_8026C62;
    case 0x8026C64u: goto L_8026C64;
    case 0x8026C66u: goto L_8026C66;
    case 0x8026C68u: goto L_8026C68;
    case 0x8026C6Au: goto L_8026C6A;
    case 0x8026C6Cu: goto L_8026C6C;
    case 0x8026C6Eu: goto L_8026C6E;
    case 0x8026C70u: goto L_8026C70;
    case 0x8026C72u: goto L_8026C72;
    default: goto bad;
    }
L_8026C14: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026C16: cyc -= 2; w8(r1 + 0, r0);
L_8026C18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026C1A: cyc -= 2; r14 = 0x8026C1Eu;
L_8026C1C: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8026C1Fu; pc = t & ~1u; goto out; }
L_8026C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8026C20: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8026C22: cyc -= 2; r7 = r8_;
L_8026C24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8026C26: cyc -= 2; r13 -= 4;
L_8026C28: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8026C2A: cyc -= 2; r4 = ldr32(r5 + 84);
L_8026C2C: cyc -= 2; r7 = ldr32(r5 + 104);
L_8026C2E: cyc -= 2; r6 = ldr32(r5 + 80);
L_8026C30: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8026C32: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_8026C34: cyc -= 2; r0 = rd8(r2 + 0);
L_8026C36: cyc -= 2; CMP(r0, 0x0u);
L_8026C38: cyc -= 2; if (fz) { pc = 0x8026CACu; goto out; }
L_8026C3A: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8026C3C: cyc -= 2; w8(r2 + 0, r1);
L_8026C3E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026C40: cyc -= 2; CMP(r0, 0x0u);
L_8026C42: cyc -= 2; if (fz) { pc = 0x8026C7Cu; goto out; }
L_8026C44: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8026C46: cyc -= 2; r1 &= r0; NZ(r1);
L_8026C48: cyc -= 2; CMP(r1, 0x0u);
L_8026C4A: cyc -= 2; if (fz) goto L_8026C62;
L_8026C4C: cyc -= 2; r0 = ldr32(r4 + 116);
L_8026C4E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026C50: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_8026C52: cyc -= 2; ADDS(r0, r0, r1);
L_8026C54: cyc -= 2; w32(r4 + 116, r0);
L_8026C56: cyc -= 2; r0 = ldr32(r4 + 120);
L_8026C58: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8026C5A: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v << 9; NZ(r2); }
L_8026C5C: cyc -= 2; ADDS(r0, r0, r2);
L_8026C5E: cyc -= 2; w32(r4 + 120, r0);
L_8026C60: cyc -= 2; { pc = 0x8026DF2u; goto out; }
L_8026C62: cyc -= 2; r0 = ldr32(r4 + 116);
L_8026C64: cyc -= 2; r3 = 0xFFFE0000u;
L_8026C66: cyc -= 2; ADDS(r0, r0, r3);
L_8026C68: cyc -= 2; w32(r4 + 116, r0);
L_8026C6A: cyc -= 2; r0 = ldr32(r4 + 120);
L_8026C6C: cyc -= 2; r1 = 0xFFFF0000u;
L_8026C6E: cyc -= 2; ADDS(r0, r0, r1);
L_8026C70: cyc -= 2; w32(r4 + 120, r0);
L_8026C72: cyc -= 2; { pc = 0x8026DF2u; goto out; }
    pc = 0x8026C74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_937(void)
{
    REGS();
    switch (pc) {
    case 0x8026C7Cu: goto L_8026C7C;
    case 0x8026C7Eu: goto L_8026C7E;
    case 0x8026C80u: goto L_8026C80;
    case 0x8026C82u: goto L_8026C82;
    case 0x8026C84u: goto L_8026C84;
    case 0x8026C86u: goto L_8026C86;
    case 0x8026C88u: goto L_8026C88;
    case 0x8026C8Au: goto L_8026C8A;
    case 0x8026C8Cu: goto L_8026C8C;
    case 0x8026C8Eu: goto L_8026C8E;
    case 0x8026C90u: goto L_8026C90;
    case 0x8026C92u: goto L_8026C92;
    case 0x8026C94u: goto L_8026C94;
    case 0x8026C96u: goto L_8026C96;
    case 0x8026C98u: goto L_8026C98;
    case 0x8026C9Au: goto L_8026C9A;
    case 0x8026C9Cu: goto L_8026C9C;
    case 0x8026C9Eu: goto L_8026C9E;
    case 0x8026CA0u: goto L_8026CA0;
    case 0x8026CA2u: goto L_8026CA2;
    case 0x8026CA4u: goto L_8026CA4;
    case 0x8026CA6u: goto L_8026CA6;
    case 0x8026CA8u: goto L_8026CA8;
    case 0x8026CAAu: goto L_8026CAA;
    case 0x8026CACu: goto L_8026CAC;
    case 0x8026CAEu: goto L_8026CAE;
    case 0x8026CB0u: goto L_8026CB0;
    case 0x8026CB2u: goto L_8026CB2;
    case 0x8026CB4u: goto L_8026CB4;
    case 0x8026CB6u: goto L_8026CB6;
    case 0x8026CB8u: goto L_8026CB8;
    case 0x8026CBAu: goto L_8026CBA;
    case 0x8026CBCu: goto L_8026CBC;
    case 0x8026CBEu: goto L_8026CBE;
    case 0x8026CC0u: goto L_8026CC0;
    case 0x8026CC2u: goto L_8026CC2;
    case 0x8026CC4u: goto L_8026CC4;
    case 0x8026CC6u: goto L_8026CC6;
    case 0x8026CC8u: goto L_8026CC8;
    default: goto bad;
    }
L_8026C7C: cyc -= 2; r1 = rd8(r5 + 21);
L_8026C7E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026C80: cyc -= 2; r0 &= r1; NZ(r0);
L_8026C82: cyc -= 2; CMP(r0, 0x0u);
L_8026C84: cyc -= 2; if (fz) goto L_8026C9A;
L_8026C86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026C88: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8026C8A: cyc -= 2; r0 = rd8(r0 + 0);
L_8026C8C: cyc -= 2; CMP(r0, 0x8u);
L_8026C8E: cyc -= 2; if (fz) goto L_8026CAC;
L_8026C90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026C92: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8026C94: cyc -= 2; r14 = 0x8003C98u;
L_8026C96: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8026C99u; pc = t & ~1u; goto out; }
L_8026C98: cyc -= 2; goto L_8026CAC;
L_8026C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026C9C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8026C9E: cyc -= 2; r0 = rd8(r0 + 0);
L_8026CA0: cyc -= 2; CMP(r0, 0x7u);
L_8026CA2: cyc -= 2; if (fz) goto L_8026CAC;
L_8026CA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026CA6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8026CA8: cyc -= 2; r14 = 0x8003CACu;
L_8026CAA: cyc -= 2; { u32 t = r14 + 1688; r14 = 0x8026CADu; pc = t & ~1u; goto out; }
L_8026CAC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026CAE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8026CB0: cyc -= 2; r1 = rd8(r0 + 0);
L_8026CB2: cyc -= 2; r8_ = r0;
L_8026CB4: cyc -= 2; CMP(r1, 0x0u);
L_8026CB6: cyc -= 2; if (!fz) { pc = 0x8026CD0u; goto out; }
L_8026CB8: cyc -= 2; r1 = rd8(r5 + 21);
L_8026CBA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026CBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8026CBE: cyc -= 2; r2 = 0xFFFFFD00u;
L_8026CC0: cyc -= 2; CMP(r0, 0x0u);
L_8026CC2: cyc -= 2; if (fz) { pc = 0x8026CE0u; goto out; }
L_8026CC4: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8026CC6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8026CC8: cyc -= 2; { pc = 0x8026CE0u; goto out; }
    pc = 0x8026CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_938(void)
{
    REGS();
    switch (pc) {
    case 0x8026CD0u: goto L_8026CD0;
    case 0x8026CD2u: goto L_8026CD2;
    case 0x8026CD4u: goto L_8026CD4;
    case 0x8026CD6u: goto L_8026CD6;
    case 0x8026CD8u: goto L_8026CD8;
    case 0x8026CDAu: goto L_8026CDA;
    case 0x8026CDCu: goto L_8026CDC;
    case 0x8026CDEu: goto L_8026CDE;
    case 0x8026CE0u: goto L_8026CE0;
    case 0x8026CE2u: goto L_8026CE2;
    case 0x8026CE4u: goto L_8026CE4;
    case 0x8026CE6u: goto L_8026CE6;
    case 0x8026CE8u: goto L_8026CE8;
    case 0x8026CEAu: goto L_8026CEA;
    case 0x8026CECu: goto L_8026CEC;
    case 0x8026CEEu: goto L_8026CEE;
    case 0x8026CF0u: goto L_8026CF0;
    case 0x8026CF2u: goto L_8026CF2;
    case 0x8026CF4u: goto L_8026CF4;
    case 0x8026CF6u: goto L_8026CF6;
    case 0x8026CF8u: goto L_8026CF8;
    case 0x8026CFAu: goto L_8026CFA;
    case 0x8026CFCu: goto L_8026CFC;
    case 0x8026CFEu: goto L_8026CFE;
    case 0x8026D00u: goto L_8026D00;
    case 0x8026D02u: goto L_8026D02;
    case 0x8026D04u: goto L_8026D04;
    case 0x8026D06u: goto L_8026D06;
    case 0x8026D08u: goto L_8026D08;
    case 0x8026D0Au: goto L_8026D0A;
    case 0x8026D0Cu: goto L_8026D0C;
    default: goto bad;
    }
L_8026CD0: cyc -= 2; r1 = rd8(r5 + 21);
L_8026CD2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026CD4: cyc -= 2; r0 &= r1; NZ(r0);
L_8026CD6: cyc -= 2; r2 = 0xFFFFFB80u;
L_8026CD8: cyc -= 2; CMP(r0, 0x0u);
L_8026CDA: cyc -= 2; if (fz) goto L_8026CE0;
L_8026CDC: cyc -= 2; r2 = 0x90u; NZ(r2);
L_8026CDE: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8026CE0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8026CE2: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026CE4: cyc -= 2; r0 = rd8(r0 + 0);
L_8026CE6: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8026CE8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026CEA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8026CEC: cyc -= 2; CMP(r0, 0xCu);
L_8026CEE: cyc -= 2; if (!fc || fz) { pc = 0x8026D14u; goto out; }
L_8026CF0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8026CF2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026CF4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026CF6: cyc -= 2; r3 = ldr16(r1 + 0);
L_8026CF8: cyc -= 2; ADDS(r0, r0, r3);
L_8026CFA: cyc -= 2; w16(r1 + 0, r0);
L_8026CFC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8026CFE: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026D00: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026D02: cyc -= 2; ADDS(r0, r0, r2);
L_8026D04: cyc -= 2; w16(r1 + 0, r0);
L_8026D06: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026D08: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026D0A: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026D0C: cyc -= 2; { pc = 0x8026D5Eu; goto out; }
    pc = 0x8026D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_939(void)
{
    REGS();
    switch (pc) {
    case 0x8026D14u: goto L_8026D14;
    case 0x8026D16u: goto L_8026D16;
    case 0x8026D18u: goto L_8026D18;
    case 0x8026D1Au: goto L_8026D1A;
    case 0x8026D1Cu: goto L_8026D1C;
    case 0x8026D1Eu: goto L_8026D1E;
    case 0x8026D20u: goto L_8026D20;
    case 0x8026D22u: goto L_8026D22;
    case 0x8026D24u: goto L_8026D24;
    case 0x8026D26u: goto L_8026D26;
    case 0x8026D28u: goto L_8026D28;
    case 0x8026D2Au: goto L_8026D2A;
    case 0x8026D2Cu: goto L_8026D2C;
    case 0x8026D2Eu: goto L_8026D2E;
    case 0x8026D30u: goto L_8026D30;
    case 0x8026D32u: goto L_8026D32;
    case 0x8026D34u: goto L_8026D34;
    case 0x8026D36u: goto L_8026D36;
    case 0x8026D38u: goto L_8026D38;
    case 0x8026D3Au: goto L_8026D3A;
    case 0x8026D3Cu: goto L_8026D3C;
    case 0x8026D3Eu: goto L_8026D3E;
    case 0x8026D40u: goto L_8026D40;
    case 0x8026D42u: goto L_8026D42;
    case 0x8026D44u: goto L_8026D44;
    case 0x8026D46u: goto L_8026D46;
    case 0x8026D48u: goto L_8026D48;
    case 0x8026D4Au: goto L_8026D4A;
    case 0x8026D4Cu: goto L_8026D4C;
    case 0x8026D4Eu: goto L_8026D4E;
    case 0x8026D50u: goto L_8026D50;
    case 0x8026D52u: goto L_8026D52;
    case 0x8026D54u: goto L_8026D54;
    case 0x8026D56u: goto L_8026D56;
    case 0x8026D58u: goto L_8026D58;
    case 0x8026D5Au: goto L_8026D5A;
    case 0x8026D5Cu: goto L_8026D5C;
    case 0x8026D5Eu: goto L_8026D5E;
    case 0x8026D60u: goto L_8026D60;
    case 0x8026D62u: goto L_8026D62;
    case 0x8026D64u: goto L_8026D64;
    case 0x8026D66u: goto L_8026D66;
    case 0x8026D68u: goto L_8026D68;
    case 0x8026D6Au: goto L_8026D6A;
    case 0x8026D6Cu: goto L_8026D6C;
    case 0x8026D6Eu: goto L_8026D6E;
    case 0x8026D70u: goto L_8026D70;
    case 0x8026D72u: goto L_8026D72;
    case 0x8026D74u: goto L_8026D74;
    case 0x8026D76u: goto L_8026D76;
    case 0x8026D78u: goto L_8026D78;
    case 0x8026D7Au: goto L_8026D7A;
    case 0x8026D7Cu: goto L_8026D7C;
    default: goto bad;
    }
L_8026D14: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8026D16: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8026D18: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026D1A: cyc -= 2; w16(r0 + 0, r1);
L_8026D1C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026D1E: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026D20: cyc -= 2; r0 = rd8(r0 + 0);
L_8026D22: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8026D24: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026D26: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8026D28: cyc -= 2; CMP(r0, 0xCu);
L_8026D2A: cyc -= 2; if (!fc || fz) goto L_8026D40;
L_8026D2C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8026D2E: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026D30: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026D32: cyc -= 2; r3 = ldr16(r1 + 0);
L_8026D34: cyc -= 2; ADDS(r0, r0, r3);
L_8026D36: cyc -= 2; w16(r1 + 0, r0);
L_8026D38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026D3A: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026D3C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026D3E: cyc -= 2; goto L_8026D5E;
L_8026D40: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8026D42: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8026D44: cyc -= 2; w16(r0 + 0, r1);
L_8026D46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026D48: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8026D4A: cyc -= 2; r0 = rd8(r0 + 0);
L_8026D4C: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8026D4E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8026D50: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8026D52: cyc -= 2; CMP(r0, 0xCu);
L_8026D54: cyc -= 2; if (!fc || fz) goto L_8026D64;
L_8026D56: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026D58: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8026D5A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8026D5C: cyc -= 2; r2 = ldr16(r1 + 0);
L_8026D5E: cyc -= 2; ADDS(r0, r0, r2);
L_8026D60: cyc -= 2; w16(r1 + 0, r0);
L_8026D62: cyc -= 2; goto L_8026D6A;
L_8026D64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026D66: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8026D68: cyc -= 2; w16(r0 + 0, r1);
L_8026D6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026D6C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8026D6E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8026D70: cyc -= 2; CMP(r0, 0xA0u);
L_8026D72: cyc -= 2; if (!fc || fz) { pc = 0x8026D84u; goto out; }
L_8026D74: cyc -= 2; r0 = ldr32(r4 + 116);
L_8026D76: cyc -= 2; r3 = 0xFFFC0000u;
L_8026D78: cyc -= 2; ADDS(r0, r0, r3);
L_8026D7A: cyc -= 2; w32(r4 + 116, r0);
L_8026D7C: cyc -= 2; { pc = 0x8026D88u; goto out; }
    pc = 0x8026D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_940(void)
{
    REGS();
    switch (pc) {
    case 0x8026D84u: goto L_8026D84;
    case 0x8026D86u: goto L_8026D86;
    case 0x8026D88u: goto L_8026D88;
    case 0x8026D8Au: goto L_8026D8A;
    case 0x8026D8Cu: goto L_8026D8C;
    case 0x8026D8Eu: goto L_8026D8E;
    case 0x8026D90u: goto L_8026D90;
    case 0x8026D92u: goto L_8026D92;
    case 0x8026D94u: goto L_8026D94;
    case 0x8026D96u: goto L_8026D96;
    case 0x8026D98u: goto L_8026D98;
    case 0x8026D9Au: goto L_8026D9A;
    case 0x8026D9Cu: goto L_8026D9C;
    case 0x8026D9Eu: goto L_8026D9E;
    case 0x8026DA0u: goto L_8026DA0;
    case 0x8026DA2u: goto L_8026DA2;
    case 0x8026DA4u: goto L_8026DA4;
    case 0x8026DA6u: goto L_8026DA6;
    case 0x8026DA8u: goto L_8026DA8;
    case 0x8026DAAu: goto L_8026DAA;
    case 0x8026DACu: goto L_8026DAC;
    case 0x8026DAEu: goto L_8026DAE;
    case 0x8026DB0u: goto L_8026DB0;
    case 0x8026DB2u: goto L_8026DB2;
    case 0x8026DB4u: goto L_8026DB4;
    case 0x8026DB6u: goto L_8026DB6;
    case 0x8026DB8u: goto L_8026DB8;
    case 0x8026DBAu: goto L_8026DBA;
    case 0x8026DBCu: goto L_8026DBC;
    case 0x8026DBEu: goto L_8026DBE;
    case 0x8026DC0u: goto L_8026DC0;
    case 0x8026DC2u: goto L_8026DC2;
    case 0x8026DC4u: goto L_8026DC4;
    case 0x8026DC6u: goto L_8026DC6;
    case 0x8026DC8u: goto L_8026DC8;
    case 0x8026DCAu: goto L_8026DCA;
    case 0x8026DCCu: goto L_8026DCC;
    case 0x8026DCEu: goto L_8026DCE;
    case 0x8026DD0u: goto L_8026DD0;
    case 0x8026DD2u: goto L_8026DD2;
    case 0x8026DD4u: goto L_8026DD4;
    case 0x8026DD6u: goto L_8026DD6;
    case 0x8026DD8u: goto L_8026DD8;
    case 0x8026DDAu: goto L_8026DDA;
    case 0x8026DDCu: goto L_8026DDC;
    case 0x8026DDEu: goto L_8026DDE;
    case 0x8026DE0u: goto L_8026DE0;
    case 0x8026DE2u: goto L_8026DE2;
    case 0x8026DE4u: goto L_8026DE4;
    case 0x8026DE6u: goto L_8026DE6;
    case 0x8026DE8u: goto L_8026DE8;
    case 0x8026DEAu: goto L_8026DEA;
    case 0x8026DECu: goto L_8026DEC;
    case 0x8026DEEu: goto L_8026DEE;
    case 0x8026DF0u: goto L_8026DF0;
    case 0x8026DF2u: goto L_8026DF2;
    case 0x8026DF4u: goto L_8026DF4;
    case 0x8026DF6u: goto L_8026DF6;
    case 0x8026DF8u: goto L_8026DF8;
    default: goto bad;
    }
L_8026D84: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8026D86: cyc -= 2; w16(r1 + 0, r0);
L_8026D88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026D8A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8026D8C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8026D8E: cyc -= 2; CMP(r0, 0x9Fu);
L_8026D90: cyc -= 2; if (fc && !fz) goto L_8026D9E;
L_8026D92: cyc -= 2; r0 = ldr32(r4 + 120);
L_8026D94: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026D96: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8026D98: cyc -= 2; ADDS(r0, r0, r1);
L_8026D9A: cyc -= 2; w32(r4 + 120, r0);
L_8026D9C: cyc -= 2; goto L_8026DEC;
L_8026D9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026DA0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8026DA2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026DA4: cyc -= 2; r14 = 0x8026DA8u;
L_8026DA6: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x8026DA9u; pc = t & ~1u; goto out; }
L_8026DA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026DAA: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8026DAC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026DAE: cyc -= 2; w8(r0 + 0, r2);
L_8026DB0: cyc -= 2; r1 = rd8(r5 + 21);
L_8026DB2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8026DB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8026DB6: cyc -= 2; CMP(r0, 0x0u);
L_8026DB8: cyc -= 2; if (fz) goto L_8026DCE;
L_8026DBA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8026DBC: cyc -= 2; ADDS(r1, r1, 0x85u);
L_8026DBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026DC0: cyc -= 2; w8(r1 + 0, r0);
L_8026DC2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8026DC4: cyc -= 2; ADDS(r1, r1, 0x85u);
L_8026DC6: cyc -= 2; w8(r1 + 0, r0);
L_8026DC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026DCA: cyc -= 2; ADDS(r1, r1, 0x85u);
L_8026DCC: cyc -= 2; w8(r1 + 0, r0);
L_8026DCE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8026DD0: cyc -= 2; w8(r5 + 13, r0);
L_8026DD2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8026DD4: cyc -= 2; r3 = r8_;
L_8026DD6: cyc -= 2; w8(r3 + 0, r0);
L_8026DD8: cyc -= 2; w8(r6 + 15, r2);
L_8026DDA: cyc -= 2; w8(r7 + 15, r2);
L_8026DDC: cyc -= 2; w8(r4 + 15, r2);
L_8026DDE: cyc -= 2; w32(r13 + 0, r2);
L_8026DE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026DE2: cyc -= 2; r1 = 0x90u; NZ(r1);
L_8026DE4: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_8026DE6: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8026DE8: cyc -= 2; r14 = 0x8026DECu;
L_8026DEA: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x8026DEDu; pc = t & ~1u; goto out; }
L_8026DEC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026DEE: cyc -= 2; r14 = 0x8026DF2u;
L_8026DF0: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x8026DF3u; pc = t & ~1u; goto out; }
L_8026DF2: cyc -= 2; r13 += 4;
L_8026DF4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8026DF6: cyc -= 2; r8_ = r3;
L_8026DF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026DFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_941(void)
{
    REGS();
    switch (pc) {
    case 0x8026DFCu: goto L_8026DFC;
    case 0x8026DFEu: goto L_8026DFE;
    case 0x8026E00u: goto L_8026E00;
    case 0x8026E02u: goto L_8026E02;
    case 0x8026E04u: goto L_8026E04;
    case 0x8026E06u: goto L_8026E06;
    case 0x8026E08u: goto L_8026E08;
    case 0x8026E0Au: goto L_8026E0A;
    case 0x8026E0Cu: goto L_8026E0C;
    case 0x8026E0Eu: goto L_8026E0E;
    case 0x8026E10u: goto L_8026E10;
    case 0x8026E12u: goto L_8026E12;
    case 0x8026E14u: goto L_8026E14;
    case 0x8026E16u: goto L_8026E16;
    case 0x8026E18u: goto L_8026E18;
    case 0x8026E1Au: goto L_8026E1A;
    case 0x8026E1Cu: goto L_8026E1C;
    case 0x8026E1Eu: goto L_8026E1E;
    case 0x8026E20u: goto L_8026E20;
    case 0x8026E22u: goto L_8026E22;
    case 0x8026E24u: goto L_8026E24;
    case 0x8026E26u: goto L_8026E26;
    case 0x8026E28u: goto L_8026E28;
    case 0x8026E2Au: goto L_8026E2A;
    case 0x8026E2Cu: goto L_8026E2C;
    case 0x8026E2Eu: goto L_8026E2E;
    case 0x8026E30u: goto L_8026E30;
    case 0x8026E32u: goto L_8026E32;
    case 0x8026E34u: goto L_8026E34;
    case 0x8026E36u: goto L_8026E36;
    case 0x8026E38u: goto L_8026E38;
    case 0x8026E3Au: goto L_8026E3A;
    case 0x8026E3Cu: goto L_8026E3C;
    case 0x8026E3Eu: goto L_8026E3E;
    case 0x8026E40u: goto L_8026E40;
    case 0x8026E42u: goto L_8026E42;
    case 0x8026E44u: goto L_8026E44;
    case 0x8026E46u: goto L_8026E46;
    case 0x8026E48u: goto L_8026E48;
    case 0x8026E4Au: goto L_8026E4A;
    case 0x8026E4Cu: goto L_8026E4C;
    case 0x8026E4Eu: goto L_8026E4E;
    case 0x8026E50u: goto L_8026E50;
    case 0x8026E52u: goto L_8026E52;
    case 0x8026E54u: goto L_8026E54;
    case 0x8026E56u: goto L_8026E56;
    case 0x8026E58u: goto L_8026E58;
    case 0x8026E5Au: goto L_8026E5A;
    case 0x8026E5Cu: goto L_8026E5C;
    case 0x8026E5Eu: goto L_8026E5E;
    case 0x8026E60u: goto L_8026E60;
    case 0x8026E62u: goto L_8026E62;
    case 0x8026E64u: goto L_8026E64;
    case 0x8026E66u: goto L_8026E66;
    case 0x8026E68u: goto L_8026E68;
    case 0x8026E6Au: goto L_8026E6A;
    case 0x8026E6Cu: goto L_8026E6C;
    case 0x8026E6Eu: goto L_8026E6E;
    case 0x8026E70u: goto L_8026E70;
    case 0x8026E72u: goto L_8026E72;
    case 0x8026E74u: goto L_8026E74;
    case 0x8026E76u: goto L_8026E76;
    case 0x8026E78u: goto L_8026E78;
    case 0x8026E7Au: goto L_8026E7A;
    case 0x8026E7Cu: goto L_8026E7C;
    case 0x8026E7Eu: goto L_8026E7E;
    case 0x8026E80u: goto L_8026E80;
    case 0x8026E82u: goto L_8026E82;
    case 0x8026E84u: goto L_8026E84;
    case 0x8026E86u: goto L_8026E86;
    case 0x8026E88u: goto L_8026E88;
    case 0x8026E8Au: goto L_8026E8A;
    case 0x8026E8Cu: goto L_8026E8C;
    case 0x8026E8Eu: goto L_8026E8E;
    case 0x8026E90u: goto L_8026E90;
    case 0x8026E92u: goto L_8026E92;
    case 0x8026E94u: goto L_8026E94;
    case 0x8026E96u: goto L_8026E96;
    case 0x8026E98u: goto L_8026E98;
    case 0x8026E9Au: goto L_8026E9A;
    case 0x8026E9Cu: goto L_8026E9C;
    case 0x8026E9Eu: goto L_8026E9E;
    case 0x8026EA0u: goto L_8026EA0;
    case 0x8026EA2u: goto L_8026EA2;
    case 0x8026EA4u: goto L_8026EA4;
    case 0x8026EA6u: goto L_8026EA6;
    case 0x8026EA8u: goto L_8026EA8;
    case 0x8026EAAu: goto L_8026EAA;
    case 0x8026EACu: goto L_8026EAC;
    case 0x8026EAEu: goto L_8026EAE;
    case 0x8026EB0u: goto L_8026EB0;
    case 0x8026EB2u: goto L_8026EB2;
    case 0x8026EB4u: goto L_8026EB4;
    case 0x8026EB6u: goto L_8026EB6;
    case 0x8026EB8u: goto L_8026EB8;
    case 0x8026EBAu: goto L_8026EBA;
    case 0x8026EBCu: goto L_8026EBC;
    case 0x8026EBEu: goto L_8026EBE;
    case 0x8026EC0u: goto L_8026EC0;
    case 0x8026EC2u: goto L_8026EC2;
    case 0x8026EC4u: goto L_8026EC4;
    case 0x8026EC6u: goto L_8026EC6;
    case 0x8026EC8u: goto L_8026EC8;
    case 0x8026ECAu: goto L_8026ECA;
    case 0x8026ECCu: goto L_8026ECC;
    case 0x8026ECEu: goto L_8026ECE;
    case 0x8026ED0u: goto L_8026ED0;
    case 0x8026ED2u: goto L_8026ED2;
    case 0x8026ED4u: goto L_8026ED4;
    case 0x8026ED6u: goto L_8026ED6;
    case 0x8026ED8u: goto L_8026ED8;
    case 0x8026EDAu: goto L_8026EDA;
    case 0x8026EDCu: goto L_8026EDC;
    case 0x8026EDEu: goto L_8026EDE;
    case 0x8026EE0u: goto L_8026EE0;
    case 0x8026EE2u: goto L_8026EE2;
    case 0x8026EE4u: goto L_8026EE4;
    case 0x8026EE6u: goto L_8026EE6;
    case 0x8026EE8u: goto L_8026EE8;
    case 0x8026EEAu: goto L_8026EEA;
    case 0x8026EECu: goto L_8026EEC;
    case 0x8026EEEu: goto L_8026EEE;
    case 0x8026EF0u: goto L_8026EF0;
    case 0x8026EF2u: goto L_8026EF2;
    case 0x8026EF4u: goto L_8026EF4;
    case 0x8026EF6u: goto L_8026EF6;
    case 0x8026EF8u: goto L_8026EF8;
    case 0x8026EFAu: goto L_8026EFA;
    default: goto bad;
    }
L_8026DFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8026DFE: cyc -= 2; r7 = r8_;
L_8026E00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8026E02: cyc -= 2; r13 -= 4;
L_8026E04: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026E06: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026E08: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8026E0A: cyc -= 2; r0 = rd8(r1 + 0);
L_8026E0C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8026E0E: cyc -= 2; CMP(r6, 0x0u);
L_8026E10: cyc -= 2; if (!fz) goto L_8026EC0;
L_8026E12: cyc -= 2; r0 = ldr32(r4 + 84);
L_8026E14: cyc -= 2; r0 = rd8(r0 + 15);
L_8026E16: cyc -= 2; r1 = ldr32(r4 + 80);
L_8026E18: cyc -= 2; r1 = rd8(r1 + 15);
L_8026E1A: cyc -= 2; r2 = ldr32(r4 + 104);
L_8026E1C: cyc -= 2; ADDS(r0, r0, r1);
L_8026E1E: cyc -= 2; r2 = rd8(r2 + 15);
L_8026E20: cyc -= 2; ADDS(r0, r0, r2);
L_8026E22: cyc -= 2; CMP(r0, 0xAu);
L_8026E24: cyc -= 2; if (fz || fn != fv) goto L_8026ED2;
L_8026E26: cyc -= 2; r0 = rd8(r4 + 16);
L_8026E28: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026E2A: cyc -= 2; r8_ = r1;
L_8026E2C: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8026E2E: cyc -= 2; r1 = r8_;
L_8026E30: cyc -= 2; r0 |= r1; NZ(r0);
L_8026E32: cyc -= 2; w8(r4 + 16, r0);
L_8026E34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026E36: cyc -= 2; r14 = 0x8026E3Au;
L_8026E38: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8026E3Bu; pc = t & ~1u; goto out; }
L_8026E3A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8026E3C: cyc -= 2; ADDS(r5, r5, 0x84u);
L_8026E3E: cyc -= 2; CMP(r0, 0x0u);
L_8026E40: cyc -= 2; if (fz) goto L_8026E52;
L_8026E42: cyc -= 2; r1 = ldr32(r5 + 0);
L_8026E44: cyc -= 2; r0 = rd8(r1 + 4);
L_8026E46: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8026E48: cyc -= 2; w8(r1 + 4, r0);
L_8026E4A: cyc -= 2; r0 = ldr32(r4 + 84);
L_8026E4C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8026E4E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8026E50: cyc -= 2; w8(r0 + 0, r1);
L_8026E52: cyc -= 2; r1 = ldr32(r5 + 0);
L_8026E54: cyc -= 2; r0 = rd8(r1 + 4);
L_8026E56: cyc -= 2; CMP(r0, 0x3u);
L_8026E58: cyc -= 2; if (!fz) goto L_8026E80;
L_8026E5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026E5C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8026E5E: cyc -= 2; w8(r0 + 0, r6);
L_8026E60: cyc -= 2; r0 = rd8(r4 + 16);
L_8026E62: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8026E64: cyc -= 2; r1 &= r0; NZ(r1);
L_8026E66: cyc -= 2; w8(r4 + 16, r1);
L_8026E68: cyc -= 2; r3 = ldr32(r4 + 84);
L_8026E6A: cyc -= 2; r2 = ldr32(r4 + 80);
L_8026E6C: cyc -= 2; r0 = ldr32(r4 + 104);
L_8026E6E: cyc -= 2; w8(r0 + 16, r1);
L_8026E70: cyc -= 2; r0 = rd8(r4 + 16);
L_8026E72: cyc -= 2; w8(r2 + 16, r0);
L_8026E74: cyc -= 2; w8(r3 + 16, r0);
L_8026E76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026E78: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8026E7A: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8026E7C: cyc -= 2; w8(r1 + 0, r0);
L_8026E7E: cyc -= 2; goto L_8026EF4;
L_8026E80: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8026E82: cyc -= 2; w8(r1 + 0, r0);
L_8026E84: cyc -= 2; r1 = ldr32(r5 + 0);
L_8026E86: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8026E88: cyc -= 2; w8(r1 + 1, r0);
L_8026E8A: cyc -= 2; r0 = rd8(r4 + 16);
L_8026E8C: cyc -= 2; r1 = r8_;
L_8026E8E: cyc -= 2; r0 |= r1; NZ(r0);
L_8026E90: cyc -= 2; w8(r4 + 16, r0);
L_8026E92: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026E94: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8026E96: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8026E98: cyc -= 2; w8(r1 + 0, r0);
L_8026E9A: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8026E9C: cyc -= 2; w8(r4 + 13, r0);
L_8026E9E: cyc -= 2; r0 = ldr32(r5 + 0);
L_8026EA0: cyc -= 2; w8(r0 + 3, r6);
L_8026EA2: cyc -= 2; r0 = ldr32(r4 + 84);
L_8026EA4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026EA6: cyc -= 2; r14 = 0x8003EAAu;
L_8026EA8: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8026EABu; pc = t & ~1u; goto out; }
L_8026EAA: cyc -= 2; w32(r13 + 0, r6);
L_8026EAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026EAE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026EB0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8026EB2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8026EB4: cyc -= 2; r14 = 0x8026EB8u;
L_8026EB6: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8026EB9u; pc = t & ~1u; goto out; }
L_8026EB8: cyc -= 2; r1 = ldr32(r5 + 0);
L_8026EBA: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8026EBC: cyc -= 2; w8(r1 + 1, r0);
L_8026EBE: cyc -= 2; goto L_8026ED2;
L_8026EC0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8026EC2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026EC4: cyc -= 2; w8(r1 + 0, r0);
L_8026EC6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026EC8: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8026ECA: cyc -= 2; r0 = ldr32(r1 + 0);
L_8026ECC: cyc -= 2; w32(r0 + 8, r2);
L_8026ECE: cyc -= 2; r0 = ldr32(r1 + 0);
L_8026ED0: cyc -= 2; w8(r0 + 6, r2);
L_8026ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026ED4: cyc -= 2; r14 = 0x8026ED8u;
L_8026ED6: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x8026ED9u; pc = t & ~1u; goto out; }
L_8026ED8: cyc -= 2; CMP(r0, 0x0u);
L_8026EDA: cyc -= 2; if (fz) goto L_8026EF4;
L_8026EDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026EDE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026EE0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8026EE2: cyc -= 2; r0 = rd8(r0 + 4);
L_8026EE4: cyc -= 2; CMP(r0, 0x2u);
L_8026EE6: cyc -= 2; if (!fz) goto L_8026EF4;
L_8026EE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026EEA: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8026EEC: cyc -= 2; r14 = 0x8026EF0u;
L_8026EEE: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x8026EF1u; pc = t & ~1u; goto out; }
L_8026EF0: cyc -= 2; r14 = 0x8077EF4u;
L_8026EF2: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8026EF5u; pc = t & ~1u; goto out; }
L_8026EF4: cyc -= 2; r13 += 4;
L_8026EF6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8026EF8: cyc -= 2; r8_ = r3;
L_8026EFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_942(void)
{
    REGS();
    switch (pc) {
    case 0x8026EFCu: goto L_8026EFC;
    case 0x8026EFEu: goto L_8026EFE;
    case 0x8026F00u: goto L_8026F00;
    case 0x8026F02u: goto L_8026F02;
    case 0x8026F04u: goto L_8026F04;
    case 0x8026F06u: goto L_8026F06;
    case 0x8026F08u: goto L_8026F08;
    case 0x8026F0Au: goto L_8026F0A;
    case 0x8026F0Cu: goto L_8026F0C;
    case 0x8026F0Eu: goto L_8026F0E;
    case 0x8026F10u: goto L_8026F10;
    case 0x8026F12u: goto L_8026F12;
    case 0x8026F14u: goto L_8026F14;
    case 0x8026F16u: goto L_8026F16;
    case 0x8026F18u: goto L_8026F18;
    case 0x8026F1Au: goto L_8026F1A;
    case 0x8026F1Cu: goto L_8026F1C;
    case 0x8026F1Eu: goto L_8026F1E;
    case 0x8026F20u: goto L_8026F20;
    case 0x8026F22u: goto L_8026F22;
    case 0x8026F24u: goto L_8026F24;
    case 0x8026F26u: goto L_8026F26;
    case 0x8026F28u: goto L_8026F28;
    case 0x8026F2Au: goto L_8026F2A;
    case 0x8026F2Cu: goto L_8026F2C;
    case 0x8026F2Eu: goto L_8026F2E;
    case 0x8026F30u: goto L_8026F30;
    case 0x8026F32u: goto L_8026F32;
    case 0x8026F34u: goto L_8026F34;
    case 0x8026F36u: goto L_8026F36;
    case 0x8026F38u: goto L_8026F38;
    case 0x8026F3Au: goto L_8026F3A;
    case 0x8026F3Cu: goto L_8026F3C;
    case 0x8026F3Eu: goto L_8026F3E;
    case 0x8026F40u: goto L_8026F40;
    case 0x8026F42u: goto L_8026F42;
    case 0x8026F44u: goto L_8026F44;
    case 0x8026F46u: goto L_8026F46;
    case 0x8026F48u: goto L_8026F48;
    case 0x8026F4Au: goto L_8026F4A;
    case 0x8026F4Cu: goto L_8026F4C;
    case 0x8026F4Eu: goto L_8026F4E;
    case 0x8026F50u: goto L_8026F50;
    case 0x8026F52u: goto L_8026F52;
    case 0x8026F54u: goto L_8026F54;
    case 0x8026F56u: goto L_8026F56;
    case 0x8026F58u: goto L_8026F58;
    case 0x8026F5Au: goto L_8026F5A;
    case 0x8026F5Cu: goto L_8026F5C;
    case 0x8026F5Eu: goto L_8026F5E;
    case 0x8026F60u: goto L_8026F60;
    case 0x8026F62u: goto L_8026F62;
    case 0x8026F64u: goto L_8026F64;
    case 0x8026F66u: goto L_8026F66;
    case 0x8026F68u: goto L_8026F68;
    case 0x8026F6Au: goto L_8026F6A;
    case 0x8026F6Cu: goto L_8026F6C;
    case 0x8026F6Eu: goto L_8026F6E;
    case 0x8026F70u: goto L_8026F70;
    case 0x8026F72u: goto L_8026F72;
    case 0x8026F74u: goto L_8026F74;
    case 0x8026F76u: goto L_8026F76;
    case 0x8026F78u: goto L_8026F78;
    case 0x8026F7Au: goto L_8026F7A;
    case 0x8026F7Cu: goto L_8026F7C;
    case 0x8026F7Eu: goto L_8026F7E;
    case 0x8026F80u: goto L_8026F80;
    case 0x8026F82u: goto L_8026F82;
    default: goto bad;
    }
L_8026EFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8026EFE: cyc -= 2; r13 -= 4;
L_8026F00: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026F02: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8026F04: cyc -= 2; ADDS(r5, r5, 0x7Cu);
L_8026F06: cyc -= 2; r1 = rd8(r5 + 0);
L_8026F08: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8026F0A: cyc -= 2; r0 &= r1; NZ(r0);
L_8026F0C: cyc -= 2; CMP(r0, 0x0u);
L_8026F0E: cyc -= 2; if (fz) goto L_8026F50;
L_8026F10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F12: cyc -= 2; r14 = 0x8026F16u;
L_8026F14: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x8026F17u; pc = t & ~1u; goto out; }
L_8026F16: cyc -= 2; CMP(r0, 0x0u);
L_8026F18: cyc -= 2; if (fz) goto L_8026F48;
L_8026F1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F1C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026F1E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8026F20: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8026F22: cyc -= 2; w8(r0 + 3, r2);
L_8026F24: cyc -= 2; r1 = rd8(r5 + 0);
L_8026F26: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8026F28: cyc -= 2; r0 &= r1; NZ(r0);
L_8026F2A: cyc -= 2; w8(r5 + 0, r0);
L_8026F2C: cyc -= 2; w32(r13 + 0, r2);
L_8026F2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F30: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026F32: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8026F34: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8026F36: cyc -= 2; r14 = 0x8026F3Au;
L_8026F38: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x8026F3Bu; pc = t & ~1u; goto out; }
L_8026F3A: cyc -= 2; r0 = rd8(r5 + 0);
L_8026F3C: cyc -= 2; CMP(r0, 0x2u);
L_8026F3E: cyc -= 2; if (!fz) goto L_8026F48;
L_8026F40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F42: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8026F44: cyc -= 2; r14 = 0x8026F48u;
L_8026F46: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8026F49u; pc = t & ~1u; goto out; }
L_8026F48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F4A: cyc -= 2; r14 = 0x8026F4Eu;
L_8026F4C: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8026F4Fu; pc = t & ~1u; goto out; }
L_8026F4E: cyc -= 2; goto L_8026F80;
L_8026F50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F52: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8026F54: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8026F56: cyc -= 2; r14 = 0x8026F5Au;
L_8026F58: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x8026F5Bu; pc = t & ~1u; goto out; }
L_8026F5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F5C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026F5E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8026F60: cyc -= 2; r0 = rd8(r0 + 3);
L_8026F62: cyc -= 2; CMP(r0, 0x0u);
L_8026F64: cyc -= 2; if (fz) goto L_8026F80;
L_8026F66: cyc -= 2; r0 = rd8(r5 + 0);
L_8026F68: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8026F6A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026F6C: cyc -= 2; r0 |= r1; NZ(r0);
L_8026F6E: cyc -= 2; w8(r5 + 0, r0);
L_8026F70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026F72: cyc -= 2; w32(r13 + 0, r0);
L_8026F74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026F76: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8026F78: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8026F7A: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8026F7C: cyc -= 2; r14 = 0x8026F80u;
L_8026F7E: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8026F81u; pc = t & ~1u; goto out; }
L_8026F80: cyc -= 2; r13 += 4;
L_8026F82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8026F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_943(void)
{
    REGS();
    switch (pc) {
    case 0x8026F84u: goto L_8026F84;
    case 0x8026F86u: goto L_8026F86;
    case 0x8026F88u: goto L_8026F88;
    case 0x8026F8Au: goto L_8026F8A;
    case 0x8026F8Cu: goto L_8026F8C;
    case 0x8026F8Eu: goto L_8026F8E;
    case 0x8026F90u: goto L_8026F90;
    case 0x8026F92u: goto L_8026F92;
    case 0x8026F94u: goto L_8026F94;
    case 0x8026F96u: goto L_8026F96;
    case 0x8026F98u: goto L_8026F98;
    case 0x8026F9Au: goto L_8026F9A;
    case 0x8026F9Cu: goto L_8026F9C;
    case 0x8026F9Eu: goto L_8026F9E;
    case 0x8026FA0u: goto L_8026FA0;
    case 0x8026FA2u: goto L_8026FA2;
    case 0x8026FA4u: goto L_8026FA4;
    case 0x8026FA6u: goto L_8026FA6;
    case 0x8026FA8u: goto L_8026FA8;
    case 0x8026FAAu: goto L_8026FAA;
    case 0x8026FACu: goto L_8026FAC;
    case 0x8026FAEu: goto L_8026FAE;
    case 0x8026FB0u: goto L_8026FB0;
    case 0x8026FB2u: goto L_8026FB2;
    case 0x8026FB4u: goto L_8026FB4;
    case 0x8026FB6u: goto L_8026FB6;
    case 0x8026FB8u: goto L_8026FB8;
    case 0x8026FBAu: goto L_8026FBA;
    case 0x8026FBCu: goto L_8026FBC;
    case 0x8026FBEu: goto L_8026FBE;
    case 0x8026FC0u: goto L_8026FC0;
    case 0x8026FC2u: goto L_8026FC2;
    case 0x8026FC4u: goto L_8026FC4;
    case 0x8026FC6u: goto L_8026FC6;
    case 0x8026FC8u: goto L_8026FC8;
    case 0x8026FCAu: goto L_8026FCA;
    case 0x8026FCCu: goto L_8026FCC;
    case 0x8026FCEu: goto L_8026FCE;
    case 0x8026FD0u: goto L_8026FD0;
    case 0x8026FD2u: goto L_8026FD2;
    case 0x8026FD4u: goto L_8026FD4;
    case 0x8026FD6u: goto L_8026FD6;
    case 0x8026FD8u: goto L_8026FD8;
    case 0x8026FDAu: goto L_8026FDA;
    case 0x8026FDCu: goto L_8026FDC;
    case 0x8026FDEu: goto L_8026FDE;
    case 0x8026FE0u: goto L_8026FE0;
    case 0x8026FE2u: goto L_8026FE2;
    case 0x8026FE4u: goto L_8026FE4;
    case 0x8026FE6u: goto L_8026FE6;
    case 0x8026FE8u: goto L_8026FE8;
    case 0x8026FEAu: goto L_8026FEA;
    case 0x8026FECu: goto L_8026FEC;
    case 0x8026FEEu: goto L_8026FEE;
    case 0x8026FF0u: goto L_8026FF0;
    case 0x8026FF2u: goto L_8026FF2;
    case 0x8026FF4u: goto L_8026FF4;
    case 0x8026FF6u: goto L_8026FF6;
    case 0x8026FF8u: goto L_8026FF8;
    case 0x8026FFAu: goto L_8026FFA;
    case 0x8026FFCu: goto L_8026FFC;
    case 0x8026FFEu: goto L_8026FFE;
    case 0x8027000u: goto L_8027000;
    case 0x8027002u: goto L_8027002;
    case 0x8027004u: goto L_8027004;
    case 0x8027006u: goto L_8027006;
    case 0x8027008u: goto L_8027008;
    case 0x802700Au: goto L_802700A;
    case 0x802700Cu: goto L_802700C;
    case 0x802700Eu: goto L_802700E;
    case 0x8027010u: goto L_8027010;
    case 0x8027012u: goto L_8027012;
    case 0x8027014u: goto L_8027014;
    case 0x8027016u: goto L_8027016;
    case 0x8027018u: goto L_8027018;
    case 0x802701Au: goto L_802701A;
    case 0x802701Cu: goto L_802701C;
    case 0x802701Eu: goto L_802701E;
    case 0x8027020u: goto L_8027020;
    default: goto bad;
    }
L_8026F84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8026F86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8026F88: cyc -= 2; r14 = 0x8077F8Cu;
L_8026F8A: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8026F8Du; pc = t & ~1u; goto out; }
L_8026F8C: cyc -= 2; r0 = rd8(r4 + 16);
L_8026F8E: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_8026F90: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8026F92: cyc -= 2; r1 &= r0; NZ(r1);
L_8026F94: cyc -= 2; w8(r4 + 16, r1);
L_8026F96: cyc -= 2; r3 = ldr32(r4 + 84);
L_8026F98: cyc -= 2; r2 = ldr32(r4 + 80);
L_8026F9A: cyc -= 2; r0 = ldr32(r4 + 104);
L_8026F9C: cyc -= 2; w8(r0 + 16, r1);
L_8026F9E: cyc -= 2; r0 = rd8(r4 + 16);
L_8026FA0: cyc -= 2; w8(r2 + 16, r0);
L_8026FA2: cyc -= 2; w8(r3 + 16, r0);
L_8026FA4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8026FA6: cyc -= 2; ADDS(r3, r3, 0x7Cu);
L_8026FA8: cyc -= 2; r0 = rd8(r3 + 0);
L_8026FAA: cyc -= 2; CMP(r0, 0x0u);
L_8026FAC: cyc -= 2; if (fz) goto L_8026FB2;
L_8026FAE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8026FB0: cyc -= 2; w8(r3 + 0, r0);
L_8026FB2: cyc -= 2; r2 = ldr32(r4 + 84);
L_8026FB4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8026FB6: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8026FB8: cyc -= 2; r0 = ldr16(r0 + 0);
L_8026FBA: cyc -= 2; CMP(r0, 0x97u);
L_8026FBC: cyc -= 2; if (fc && !fz) goto L_8026FDE;
L_8026FBE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026FC0: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_8026FC2: cyc -= 2; r0 = rd8(r3 + 0);
L_8026FC4: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_8026FC6: cyc -= 2; r0 = ldr32(r2 + 120);
L_8026FC8: cyc -= 2; ADDS(r0, r0, r1);
L_8026FCA: cyc -= 2; w32(r2 + 120, r0);
L_8026FCC: cyc -= 2; r2 = ldr32(r4 + 84);
L_8026FCE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8026FD0: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_8026FD2: cyc -= 2; r3 = rd8(r3 + 0);
L_8026FD4: cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
L_8026FD6: cyc -= 2; r0 = ldr32(r2 + 116);
L_8026FD8: cyc -= 2; SUBS(r0, r0, r1);
L_8026FDA: cyc -= 2; w32(r2 + 116, r0);
L_8026FDC: cyc -= 2; { pc = 0x802703Cu; goto out; }
L_8026FDE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8026FE0: cyc -= 2; w8(r4 + 13, r0);
L_8026FE2: cyc -= 2; r1 = rd8(r2 + 16);
L_8026FE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8026FE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8026FE8: cyc -= 2; w8(r2 + 16, r0);
L_8026FEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8026FEC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8026FEE: cyc -= 2; r1 = ldr32(r0 + 0);
L_8026FF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8026FF2: cyc -= 2; w8(r1 + 3, r0);
L_8026FF4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8026FF6: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8026FF8: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8026FFA: cyc -= 2; w8(r1 + 0, r0);
L_8026FFC: cyc -= 2; r0 = 0x155u;
L_8026FFE: cyc -= 2; r14 = 0x80A2002u;
L_8027000: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x8027003u; pc = t & ~1u; goto out; }
L_8027002: cyc -= 2; r1 = rd8(r4 + 21);
L_8027004: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8027006: cyc -= 2; r0 &= r1; NZ(r0);
L_8027008: cyc -= 2; CMP(r0, 0x0u);
L_802700A: cyc -= 2; if (fz) { pc = 0x8027028u; goto out; }
L_802700C: cyc -= 2; r1 = ldr32(r4 + 84);
L_802700E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8027010: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8027012: cyc -= 2; r0 = rd8(r0 + 0);
L_8027014: cyc -= 2; CMP(r0, 0x8u);
L_8027016: cyc -= 2; if (fz) { pc = 0x802703Cu; goto out; }
L_8027018: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802701A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_802701C: cyc -= 2; r14 = 0x8004020u;
L_802701E: cyc -= 2; { u32 t = r14 + 804; r14 = 0x8027021u; pc = t & ~1u; goto out; }
L_8027020: cyc -= 2; { pc = 0x802703Cu; goto out; }
    pc = 0x8027022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_944(void)
{
    REGS();
    switch (pc) {
    case 0x8027028u: goto L_8027028;
    case 0x802702Au: goto L_802702A;
    case 0x802702Cu: goto L_802702C;
    case 0x802702Eu: goto L_802702E;
    case 0x8027030u: goto L_8027030;
    case 0x8027032u: goto L_8027032;
    case 0x8027034u: goto L_8027034;
    case 0x8027036u: goto L_8027036;
    case 0x8027038u: goto L_8027038;
    case 0x802703Au: goto L_802703A;
    case 0x802703Cu: goto L_802703C;
    case 0x802703Eu: goto L_802703E;
    case 0x8027040u: goto L_8027040;
    case 0x8027042u: goto L_8027042;
    case 0x8027044u: goto L_8027044;
    case 0x8027046u: goto L_8027046;
    case 0x8027048u: goto L_8027048;
    case 0x802704Au: goto L_802704A;
    case 0x802704Cu: goto L_802704C;
    case 0x802704Eu: goto L_802704E;
    case 0x8027050u: goto L_8027050;
    case 0x8027052u: goto L_8027052;
    case 0x8027054u: goto L_8027054;
    case 0x8027056u: goto L_8027056;
    case 0x8027058u: goto L_8027058;
    case 0x802705Au: goto L_802705A;
    case 0x802705Cu: goto L_802705C;
    case 0x802705Eu: goto L_802705E;
    case 0x8027060u: goto L_8027060;
    case 0x8027062u: goto L_8027062;
    case 0x8027064u: goto L_8027064;
    case 0x8027066u: goto L_8027066;
    case 0x8027068u: goto L_8027068;
    case 0x802706Au: goto L_802706A;
    case 0x802706Cu: goto L_802706C;
    case 0x802706Eu: goto L_802706E;
    case 0x8027070u: goto L_8027070;
    case 0x8027072u: goto L_8027072;
    case 0x8027074u: goto L_8027074;
    case 0x8027076u: goto L_8027076;
    case 0x8027078u: goto L_8027078;
    case 0x802707Au: goto L_802707A;
    case 0x802707Cu: goto L_802707C;
    case 0x802707Eu: goto L_802707E;
    case 0x8027080u: goto L_8027080;
    case 0x8027082u: goto L_8027082;
    case 0x8027084u: goto L_8027084;
    case 0x8027086u: goto L_8027086;
    case 0x8027088u: goto L_8027088;
    case 0x802708Au: goto L_802708A;
    case 0x802708Cu: goto L_802708C;
    case 0x802708Eu: goto L_802708E;
    case 0x8027090u: goto L_8027090;
    case 0x8027092u: goto L_8027092;
    case 0x8027094u: goto L_8027094;
    case 0x8027096u: goto L_8027096;
    case 0x8027098u: goto L_8027098;
    case 0x802709Au: goto L_802709A;
    case 0x802709Cu: goto L_802709C;
    case 0x802709Eu: goto L_802709E;
    case 0x80270A0u: goto L_80270A0;
    case 0x80270A2u: goto L_80270A2;
    case 0x80270A4u: goto L_80270A4;
    case 0x80270A6u: goto L_80270A6;
    default: goto bad;
    }
L_8027028: cyc -= 2; r1 = ldr32(r4 + 84);
L_802702A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_802702C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_802702E: cyc -= 2; r0 = rd8(r0 + 0);
L_8027030: cyc -= 2; CMP(r0, 0x7u);
L_8027032: cyc -= 2; if (fz) goto L_802703C;
L_8027034: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8027036: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8027038: cyc -= 2; r14 = 0x800403Cu;
L_802703A: cyc -= 2; { u32 t = r14 + 776; r14 = 0x802703Du; pc = t & ~1u; goto out; }
L_802703C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802703E: cyc -= 2; r14 = 0x8027042u;
L_8027040: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x8027043u; pc = t & ~1u; goto out; }
L_8027042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027044: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8027046: cyc -= 2; r7 = r9;
L_8027048: cyc -= 2; r6 = r8_;
L_802704A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_802704C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802704E: cyc -= 2; r6 = ldr32(r5 + 84);
L_8027050: cyc -= 2; r0 = ldr32(r5 + 104);
L_8027052: cyc -= 2; r9 = r0;
L_8027054: cyc -= 2; r1 = ldr32(r5 + 80);
L_8027056: cyc -= 2; r8_ = r1;
L_8027058: cyc -= 2; r0 = 0x60u; NZ(r0);
L_802705A: cyc -= 2; w16(r5 + 36, r0);
L_802705C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802705E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8027060: cyc -= 2; r0 = rd8(r0 + 0);
L_8027062: cyc -= 2; CMP(r0, 0xAu);
L_8027064: cyc -= 2; if (fz) goto L_8027078;
L_8027066: cyc -= 2; r0 = 0x30010A0u;
L_8027068: cyc -= 2; r0 = ldr32(r0 + 0);
L_802706A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802706C: cyc -= 2; r0 &= r1; NZ(r0);
L_802706E: cyc -= 2; CMP(r0, 0x0u);
L_8027070: cyc -= 2; if (!fz) goto L_8027078;
L_8027072: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8027074: cyc -= 2; r14 = 0x80A2078u;
L_8027076: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8027079u; pc = t & ~1u; goto out; }
L_8027078: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802707A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802707C: cyc -= 2; r3 = ldr32(r0 + 0);
L_802707E: cyc -= 2; r1 = rd8(r3 + 3);
L_8027080: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8027082: cyc -= 2; CMP(r1, 0x0u);
L_8027084: cyc -= 2; if (fz) { pc = 0x80270C0u; goto out; }
L_8027086: cyc -= 2; r0 = 0x3001160u;
L_8027088: cyc -= 2; r2 = 0x32u; NZ(r2);
L_802708A: cyc -= 2; r4 = ldrsh(r5 + r2);
L_802708C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_802708E: cyc -= 2; r2 = ldrsh(r0 + r1);
L_8027090: cyc -= 2; CMP(r4, r2);
L_8027092: cyc -= 2; if (fz) { pc = 0x80270C0u; goto out; }
L_8027094: cyc -= 2; r0 = 0x30010A0u;
L_8027096: cyc -= 2; r1 = ldr32(r0 + 0);
L_8027098: cyc -= 2; r0 = 0xFu; NZ(r0);
L_802709A: cyc -= 2; r1 &= r0; NZ(r1);
L_802709C: cyc -= 2; CMP(r1, 0x0u);
L_802709E: cyc -= 2; if (!fz) { pc = 0x80270B4u; goto out; }
L_80270A0: cyc -= 2; CMP(r4, r2);
L_80270A2: cyc -= 2; if (fz || fn != fv) { pc = 0x80270B0u; goto out; }
L_80270A4: cyc -= 2; w8(r3 + 12, r1);
L_80270A6: cyc -= 2; { pc = 0x80270B4u; goto out; }
    pc = 0x80270A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_945(void)
{
    REGS();
    switch (pc) {
    case 0x80270B0u: goto L_80270B0;
    case 0x80270B2u: goto L_80270B2;
    case 0x80270B4u: goto L_80270B4;
    case 0x80270B6u: goto L_80270B6;
    case 0x80270B8u: goto L_80270B8;
    case 0x80270BAu: goto L_80270BA;
    case 0x80270BCu: goto L_80270BC;
    case 0x80270BEu: goto L_80270BE;
    case 0x80270C0u: goto L_80270C0;
    case 0x80270C2u: goto L_80270C2;
    case 0x80270C4u: goto L_80270C4;
    case 0x80270C6u: goto L_80270C6;
    case 0x80270C8u: goto L_80270C8;
    case 0x80270CAu: goto L_80270CA;
    case 0x80270CCu: goto L_80270CC;
    case 0x80270CEu: goto L_80270CE;
    case 0x80270D0u: goto L_80270D0;
    case 0x80270D2u: goto L_80270D2;
    case 0x80270D4u: goto L_80270D4;
    case 0x80270D6u: goto L_80270D6;
    case 0x80270D8u: goto L_80270D8;
    case 0x80270DAu: goto L_80270DA;
    case 0x80270DCu: goto L_80270DC;
    case 0x80270DEu: goto L_80270DE;
    case 0x80270E0u: goto L_80270E0;
    case 0x80270E2u: goto L_80270E2;
    case 0x80270E4u: goto L_80270E4;
    case 0x80270E6u: goto L_80270E6;
    case 0x80270E8u: goto L_80270E8;
    case 0x80270EAu: goto L_80270EA;
    case 0x80270ECu: goto L_80270EC;
    case 0x80270EEu: goto L_80270EE;
    case 0x80270F0u: goto L_80270F0;
    case 0x80270F2u: goto L_80270F2;
    case 0x80270F4u: goto L_80270F4;
    case 0x80270F6u: goto L_80270F6;
    case 0x80270F8u: goto L_80270F8;
    case 0x80270FAu: goto L_80270FA;
    case 0x80270FCu: goto L_80270FC;
    case 0x80270FEu: goto L_80270FE;
    case 0x8027100u: goto L_8027100;
    case 0x8027102u: goto L_8027102;
    case 0x8027104u: goto L_8027104;
    case 0x8027106u: goto L_8027106;
    case 0x8027108u: goto L_8027108;
    case 0x802710Au: goto L_802710A;
    case 0x802710Cu: goto L_802710C;
    case 0x802710Eu: goto L_802710E;
    case 0x8027110u: goto L_8027110;
    case 0x8027112u: goto L_8027112;
    case 0x8027114u: goto L_8027114;
    case 0x8027116u: goto L_8027116;
    case 0x8027118u: goto L_8027118;
    case 0x802711Au: goto L_802711A;
    case 0x802711Cu: goto L_802711C;
    case 0x802711Eu: goto L_802711E;
    case 0x8027120u: goto L_8027120;
    case 0x8027122u: goto L_8027122;
    case 0x8027124u: goto L_8027124;
    case 0x8027126u: goto L_8027126;
    case 0x8027128u: goto L_8027128;
    case 0x802712Au: goto L_802712A;
    case 0x802712Cu: goto L_802712C;
    case 0x802712Eu: goto L_802712E;
    case 0x8027130u: goto L_8027130;
    case 0x8027132u: goto L_8027132;
    case 0x8027134u: goto L_8027134;
    case 0x8027136u: goto L_8027136;
    case 0x8027138u: goto L_8027138;
    case 0x802713Au: goto L_802713A;
    case 0x802713Cu: goto L_802713C;
    case 0x802713Eu: goto L_802713E;
    case 0x8027140u: goto L_8027140;
    case 0x8027142u: goto L_8027142;
    case 0x8027144u: goto L_8027144;
    case 0x8027146u: goto L_8027146;
    case 0x8027148u: goto L_8027148;
    case 0x802714Au: goto L_802714A;
    case 0x802714Cu: goto L_802714C;
    case 0x802714Eu: goto L_802714E;
    case 0x8027150u: goto L_8027150;
    case 0x8027152u: goto L_8027152;
    case 0x8027154u: goto L_8027154;
    case 0x8027156u: goto L_8027156;
    case 0x8027158u: goto L_8027158;
    case 0x802715Au: goto L_802715A;
    case 0x802715Cu: goto L_802715C;
    case 0x802715Eu: goto L_802715E;
    case 0x8027160u: goto L_8027160;
    case 0x8027162u: goto L_8027162;
    case 0x8027164u: goto L_8027164;
    case 0x8027166u: goto L_8027166;
    case 0x8027168u: goto L_8027168;
    case 0x802716Au: goto L_802716A;
    case 0x802716Cu: goto L_802716C;
    case 0x802716Eu: goto L_802716E;
    case 0x8027170u: goto L_8027170;
    case 0x8027172u: goto L_8027172;
    case 0x8027174u: goto L_8027174;
    case 0x8027176u: goto L_8027176;
    case 0x8027178u: goto L_8027178;
    case 0x802717Au: goto L_802717A;
    case 0x802717Cu: goto L_802717C;
    case 0x802717Eu: goto L_802717E;
    case 0x8027180u: goto L_8027180;
    case 0x8027182u: goto L_8027182;
    case 0x8027184u: goto L_8027184;
    case 0x8027186u: goto L_8027186;
    case 0x8027188u: goto L_8027188;
    case 0x802718Au: goto L_802718A;
    case 0x802718Cu: goto L_802718C;
    case 0x802718Eu: goto L_802718E;
    case 0x8027190u: goto L_8027190;
    case 0x8027192u: goto L_8027192;
    case 0x8027194u: goto L_8027194;
    case 0x8027196u: goto L_8027196;
    case 0x8027198u: goto L_8027198;
    case 0x802719Au: goto L_802719A;
    case 0x802719Cu: goto L_802719C;
    case 0x802719Eu: goto L_802719E;
    case 0x80271A0u: goto L_80271A0;
    case 0x80271A2u: goto L_80271A2;
    case 0x80271A4u: goto L_80271A4;
    case 0x80271A6u: goto L_80271A6;
    case 0x80271A8u: goto L_80271A8;
    case 0x80271AAu: goto L_80271AA;
    case 0x80271ACu: goto L_80271AC;
    case 0x80271AEu: goto L_80271AE;
    case 0x80271B0u: goto L_80271B0;
    case 0x80271B2u: goto L_80271B2;
    case 0x80271B4u: goto L_80271B4;
    case 0x80271B6u: goto L_80271B6;
    case 0x80271B8u: goto L_80271B8;
    case 0x80271BAu: goto L_80271BA;
    default: goto bad;
    }
L_80270B0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80270B2: cyc -= 2; w8(r3 + 12, r0);
L_80270B4: cyc -= 2; r0 = ldr32(r7 + 0);
L_80270B6: cyc -= 2; r0 = rd8(r0 + 12);
L_80270B8: cyc -= 2; w8(r5 + 21, r0);
L_80270BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80270BC: cyc -= 2; r14 = 0x80AE0C0u;
L_80270BE: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x80270C1u; pc = t & ~1u; goto out; }
L_80270C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80270C2: cyc -= 2; ADDS(r0, r0, 0x85u);
L_80270C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80270C6: cyc -= 2; CMP(r0, 0x1u);
L_80270C8: cyc -= 2; if (!fz) goto L_80270DC;
L_80270CA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80270CC: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80270CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80270D0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80270D2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80270D4: cyc -= 2; CMP(r0, 0x0u);
L_80270D6: cyc -= 2; if (!fz && fn == fv) goto L_80270EE;
L_80270D8: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80270DA: cyc -= 2; goto L_80270F0;
L_80270DC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80270DE: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80270E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80270E2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80270E4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80270E6: cyc -= 2; CMP(r0, 0x0u);
L_80270E8: cyc -= 2; if (fn == fv) goto L_80270EE;
L_80270EA: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80270EC: cyc -= 2; goto L_80270F0;
L_80270EE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80270F0: cyc -= 2; w8(r5 + 21, r0);
L_80270F2: cyc -= 2; r1 = ldr32(r7 + 0);
L_80270F4: cyc -= 2; r0 = rd8(r1 + 3);
L_80270F6: cyc -= 2; CMP(r0, 0x0u);
L_80270F8: cyc -= 2; if (!fz) goto L_8027132;
L_80270FA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80270FC: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80270FE: cyc -= 2; r1 = ldr16(r1 + 14);
L_8027100: cyc -= 2; CMP(r0, r1);
L_8027102: cyc -= 2; if (!fz) goto L_802712A;
L_8027104: cyc -= 2; r0 = r8_;
L_8027106: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027108: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802710A: cyc -= 2; w8(r0 + 0, r1);
L_802710C: cyc -= 2; r0 = r9;
L_802710E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027110: cyc -= 2; w8(r0 + 0, r1);
L_8027112: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027114: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027116: cyc -= 2; w8(r0 + 0, r1);
L_8027118: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802711A: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_802711C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802711E: cyc -= 2; w8(r1 + 0, r0);
L_8027120: cyc -= 2; r1 = ldr32(r7 + 0);
L_8027122: cyc -= 2; r0 = rd8(r1 + 3);
L_8027124: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027126: cyc -= 2; w8(r1 + 3, r0);
L_8027128: cyc -= 2; { pc = 0x80271DEu; goto out; }
L_802712A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802712C: cyc -= 2; r14 = 0x80AE130u;
L_802712E: cyc -= 2; { u32 t = r14 + 952; r14 = 0x8027131u; pc = t & ~1u; goto out; }
L_8027130: cyc -= 2; { pc = 0x80271DEu; goto out; }
L_8027132: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027134: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8027136: cyc -= 2; r0 = rd8(r0 + 0);
L_8027138: cyc -= 2; CMP(r0, 0x0u);
L_802713A: cyc -= 2; if (fz) { pc = 0x80271C6u; goto out; }
L_802713C: cyc -= 2; r0 = r9;
L_802713E: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8027140: cyc -= 2; r0 = rd8(r0 + 0);
L_8027142: cyc -= 2; CMP(r0, 0x0u);
L_8027144: cyc -= 2; if (fz) { pc = 0x80271C6u; goto out; }
L_8027146: cyc -= 2; r0 = r8_;
L_8027148: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_802714A: cyc -= 2; r0 = rd8(r0 + 0);
L_802714C: cyc -= 2; CMP(r0, 0x0u);
L_802714E: cyc -= 2; if (fz) { pc = 0x80271C6u; goto out; }
L_8027150: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027152: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8027154: cyc -= 2; r0 = rd8(r1 + 0);
L_8027156: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8027158: cyc -= 2; w8(r1 + 0, r0);
L_802715A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802715C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802715E: cyc -= 2; CMP(r0, 0xFFu);
L_8027160: cyc -= 2; if (!fz) { pc = 0x80271DEu; goto out; }
L_8027162: cyc -= 2; r0 = r8_;
L_8027164: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027166: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027168: cyc -= 2; w8(r0 + 0, r1);
L_802716A: cyc -= 2; r0 = r9;
L_802716C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802716E: cyc -= 2; w8(r0 + 0, r1);
L_8027170: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027172: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027174: cyc -= 2; w8(r0 + 0, r1);
L_8027176: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8027178: cyc -= 2; r0 = ldr32(r7 + 0);
L_802717A: cyc -= 2; r0 = rd8(r0 + 3);
L_802717C: cyc -= 2; CMP(r0, 0x1u);
L_802717E: cyc -= 2; if (!fc || fz) goto L_8027192;
L_8027180: cyc -= 2; r0 = 0x3001160u;
L_8027182: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8027184: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8027186: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8027188: cyc -= 2; r0 = ldrsh(r0 + r2);
L_802718A: cyc -= 2; r3 = 0x8u; NZ(r3);
L_802718C: cyc -= 2; CMP(r1, r0);
L_802718E: cyc -= 2; if (fz || fn != fv) goto L_8027192;
L_8027190: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8027192: cyc -= 2; r2 = ldr32(r7 + 0);
L_8027194: cyc -= 2; r1 = rd8(r2 + 3);
L_8027196: cyc -= 2; CMP(r1, 0x5u);
L_8027198: cyc -= 2; if (fz) goto L_80271A0;
L_802719A: cyc -= 2; r0 = rd8(r5 + 21);
L_802719C: cyc -= 2; CMP(r0, r3);
L_802719E: cyc -= 2; if (!fz) { pc = 0x80271C0u; goto out; }
L_80271A0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80271A2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80271A4: cyc -= 2; w8(r5 + 13, r0);
L_80271A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80271A8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80271AA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80271AC: cyc -= 2; r14 = 0x80271B0u;
L_80271AE: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80271B1u; pc = t & ~1u; goto out; }
L_80271B0: cyc -= 2; r0 = ldr32(r7 + 0);
L_80271B2: cyc -= 2; w8(r0 + 3, r4);
L_80271B4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80271B6: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_80271B8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80271BA: cyc -= 2; { pc = 0x80271DCu; goto out; }
    pc = 0x80271BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_946(void)
{
    REGS();
    switch (pc) {
    case 0x80271C0u: goto L_80271C0;
    case 0x80271C2u: goto L_80271C2;
    case 0x80271C4u: goto L_80271C4;
    case 0x80271C6u: goto L_80271C6;
    case 0x80271C8u: goto L_80271C8;
    case 0x80271CAu: goto L_80271CA;
    case 0x80271CCu: goto L_80271CC;
    case 0x80271CEu: goto L_80271CE;
    case 0x80271D0u: goto L_80271D0;
    case 0x80271D2u: goto L_80271D2;
    case 0x80271D4u: goto L_80271D4;
    case 0x80271D6u: goto L_80271D6;
    case 0x80271D8u: goto L_80271D8;
    case 0x80271DAu: goto L_80271DA;
    case 0x80271DCu: goto L_80271DC;
    case 0x80271DEu: goto L_80271DE;
    case 0x80271E0u: goto L_80271E0;
    case 0x80271E2u: goto L_80271E2;
    case 0x80271E4u: goto L_80271E4;
    case 0x80271E6u: goto L_80271E6;
    case 0x80271E8u: goto L_80271E8;
    case 0x80271EAu: goto L_80271EA;
    case 0x80271ECu: goto L_80271EC;
    case 0x80271EEu: goto L_80271EE;
    case 0x80271F0u: goto L_80271F0;
    case 0x80271F2u: goto L_80271F2;
    case 0x80271F4u: goto L_80271F4;
    case 0x80271F6u: goto L_80271F6;
    case 0x80271F8u: goto L_80271F8;
    case 0x80271FAu: goto L_80271FA;
    case 0x80271FCu: goto L_80271FC;
    case 0x80271FEu: goto L_80271FE;
    case 0x8027200u: goto L_8027200;
    case 0x8027202u: goto L_8027202;
    case 0x8027204u: goto L_8027204;
    default: goto bad;
    }
L_80271C0: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80271C2: cyc -= 2; w8(r2 + 3, r0);
L_80271C4: cyc -= 2; goto L_80271DE;
L_80271C6: cyc -= 2; r0 = ldr32(r7 + 0);
L_80271C8: cyc -= 2; r0 = rd8(r0 + 3);
L_80271CA: cyc -= 2; CMP(r0, 0x4u);
L_80271CC: cyc -= 2; if (fz) goto L_80271D6;
L_80271CE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80271D0: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80271D2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80271D4: cyc -= 2; goto L_80271DC;
L_80271D6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80271D8: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80271DA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80271DC: cyc -= 2; w8(r1 + 0, r0);
L_80271DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80271E0: cyc -= 2; r14 = 0x80271E4u;
L_80271E2: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x80271E5u; pc = t & ~1u; goto out; }
L_80271E4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80271E6: cyc -= 2; r8_ = r3;
L_80271E8: cyc -= 2; r9 = r4;
L_80271EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80271EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80271EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80271F0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80271F2: cyc -= 2; r0 = rd8(r0 + 13);
L_80271F4: cyc -= 2; w8(r4 + 13, r0);
L_80271F6: cyc -= 2; r0 = rd8(r4 + 13);
L_80271F8: cyc -= 2; CMP(r0, 0xCu);
L_80271FA: cyc -= 2; if (fc && !fz) { pc = 0x80272AAu; goto out; }
L_80271FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80271FE: cyc -= 2; r1 = 0x802720Cu;
L_8027200: cyc -= 2; ADDS(r0, r0, r1);
L_8027202: cyc -= 2; r0 = ldr32(r0 + 0);
L_8027204: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8027206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_947(void)
{
    REGS();
    switch (pc) {
    case 0x8027240u: goto L_8027240;
    case 0x8027242u: goto L_8027242;
    case 0x8027244u: goto L_8027244;
    case 0x8027246u: goto L_8027246;
    case 0x8027248u: goto L_8027248;
    case 0x802724Au: goto L_802724A;
    case 0x802724Cu: goto L_802724C;
    case 0x802724Eu: goto L_802724E;
    case 0x8027250u: goto L_8027250;
    case 0x8027252u: goto L_8027252;
    case 0x8027254u: goto L_8027254;
    case 0x8027256u: goto L_8027256;
    case 0x8027258u: goto L_8027258;
    case 0x802725Au: goto L_802725A;
    case 0x802725Cu: goto L_802725C;
    case 0x802725Eu: goto L_802725E;
    case 0x8027260u: goto L_8027260;
    case 0x8027262u: goto L_8027262;
    case 0x8027264u: goto L_8027264;
    case 0x8027266u: goto L_8027266;
    case 0x8027268u: goto L_8027268;
    case 0x802726Au: goto L_802726A;
    case 0x802726Cu: goto L_802726C;
    case 0x802726Eu: goto L_802726E;
    case 0x8027270u: goto L_8027270;
    case 0x8027272u: goto L_8027272;
    case 0x8027274u: goto L_8027274;
    case 0x8027276u: goto L_8027276;
    case 0x8027278u: goto L_8027278;
    case 0x802727Au: goto L_802727A;
    case 0x802727Cu: goto L_802727C;
    case 0x802727Eu: goto L_802727E;
    case 0x8027280u: goto L_8027280;
    case 0x8027282u: goto L_8027282;
    case 0x8027284u: goto L_8027284;
    case 0x8027286u: goto L_8027286;
    case 0x8027288u: goto L_8027288;
    case 0x802728Au: goto L_802728A;
    case 0x802728Cu: goto L_802728C;
    case 0x802728Eu: goto L_802728E;
    case 0x8027290u: goto L_8027290;
    case 0x8027292u: goto L_8027292;
    case 0x8027294u: goto L_8027294;
    case 0x8027296u: goto L_8027296;
    case 0x8027298u: goto L_8027298;
    case 0x802729Au: goto L_802729A;
    case 0x802729Cu: goto L_802729C;
    case 0x802729Eu: goto L_802729E;
    case 0x80272A0u: goto L_80272A0;
    case 0x80272A2u: goto L_80272A2;
    case 0x80272A4u: goto L_80272A4;
    case 0x80272A6u: goto L_80272A6;
    case 0x80272A8u: goto L_80272A8;
    case 0x80272AAu: goto L_80272AA;
    case 0x80272ACu: goto L_80272AC;
    case 0x80272AEu: goto L_80272AE;
    case 0x80272B0u: goto L_80272B0;
    default: goto bad;
    }
L_8027240: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8027242: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8027244: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8027246: cyc -= 2; w16(r1 + 0, r0);
L_8027248: cyc -= 2; SUBS(r1, r1, 0x4u);
L_802724A: cyc -= 2; w16(r1 + 0, r0);
L_802724C: cyc -= 2; goto L_802728A;
L_802724E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027250: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8027252: cyc -= 2; r0 = rd8(r0 + 0);
L_8027254: cyc -= 2; CMP(r0, 0x0u);
L_8027256: cyc -= 2; if (fz) goto L_80272AA;
L_8027258: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802725A: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_802725C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802725E: cyc -= 2; w8(r1 + 0, r0);
L_8027260: cyc -= 2; goto L_802728A;
L_8027262: cyc -= 2; r0 = rd8(r4 + 15);
L_8027264: cyc -= 2; CMP(r0, 0x3u);
L_8027266: cyc -= 2; if (fc && !fz) goto L_80272AA;
L_8027268: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802726A: cyc -= 2; r14 = 0x802726Eu;
L_802726C: cyc -= 2; { u32 t = r14 + 750; r14 = 0x802726Fu; pc = t & ~1u; goto out; }
L_802726E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027270: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8027272: cyc -= 2; r0 = rd8(r0 + 0);
L_8027274: cyc -= 2; CMP(r0, 0x0u);
L_8027276: cyc -= 2; if (!fz) goto L_80272AA;
L_8027278: cyc -= 2; r0 = rd8(r4 + 15);
L_802727A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802727C: cyc -= 2; w8(r4 + 15, r0);
L_802727E: cyc -= 2; goto L_80272AA;
L_8027280: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8027282: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_8027284: cyc -= 2; r0 = rd8(r2 + 0);
L_8027286: cyc -= 2; CMP(r0, 0x0u);
L_8027288: cyc -= 2; if (!fz) goto L_8027292;
L_802728A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802728C: cyc -= 2; r14 = 0x8027290u;
L_802728E: cyc -= 2; { u32 t = r14 + 716; r14 = 0x8027291u; pc = t & ~1u; goto out; }
L_8027290: cyc -= 2; goto L_80272AA;
L_8027292: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8027294: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8027296: cyc -= 2; r0 = rd8(r1 + 0);
L_8027298: cyc -= 2; CMP(r0, 0x0u);
L_802729A: cyc -= 2; if (fz) goto L_80272AA;
L_802729C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802729E: cyc -= 2; w8(r2 + 0, r0);
L_80272A0: cyc -= 2; w8(r1 + 0, r0);
L_80272A2: cyc -= 2; goto L_80272AA;
L_80272A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80272A6: cyc -= 2; r14 = 0x80272AAu;
L_80272A8: cyc -= 2; { u32 t = r14 + 690; r14 = 0x80272ABu; pc = t & ~1u; goto out; }
L_80272AA: cyc -= 2; r0 = ldr32(r4 + 80);
L_80272AC: cyc -= 2; r0 = ldr32(r0 + 52);
L_80272AE: cyc -= 2; w32(r4 + 52, r0);
L_80272B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80272B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_948(void)
{
    REGS();
    switch (pc) {
    case 0x80272B4u: goto L_80272B4;
    case 0x80272B6u: goto L_80272B6;
    case 0x80272B8u: goto L_80272B8;
    case 0x80272BAu: goto L_80272BA;
    case 0x80272BCu: goto L_80272BC;
    case 0x80272BEu: goto L_80272BE;
    case 0x80272C0u: goto L_80272C0;
    case 0x80272C2u: goto L_80272C2;
    case 0x80272C4u: goto L_80272C4;
    case 0x80272C6u: goto L_80272C6;
    case 0x80272C8u: goto L_80272C8;
    case 0x80272CAu: goto L_80272CA;
    default: goto bad;
    }
L_80272B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80272B6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80272B8: cyc -= 2; r0 = ldr32(r6 + 80);
L_80272BA: cyc -= 2; r0 = rd8(r0 + 13);
L_80272BC: cyc -= 2; CMP(r0, 0xCu);
L_80272BE: cyc -= 2; if (!fc || fz) goto L_80272C2;
L_80272C0: cyc -= 2; { pc = 0x8027512u; goto out; }
L_80272C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80272C4: cyc -= 2; r1 = 0x80272D0u;
L_80272C6: cyc -= 2; ADDS(r0, r0, r1);
L_80272C8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80272CA: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80272CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_949(void)
{
    REGS();
    switch (pc) {
    case 0x8027304u: goto L_8027304;
    case 0x8027306u: goto L_8027306;
    case 0x8027308u: goto L_8027308;
    case 0x802730Au: goto L_802730A;
    case 0x802730Cu: goto L_802730C;
    case 0x802730Eu: goto L_802730E;
    case 0x8027310u: goto L_8027310;
    case 0x8027312u: goto L_8027312;
    case 0x8027314u: goto L_8027314;
    case 0x8027316u: goto L_8027316;
    case 0x8027318u: goto L_8027318;
    case 0x802731Au: goto L_802731A;
    case 0x802731Cu: goto L_802731C;
    case 0x802731Eu: goto L_802731E;
    case 0x8027320u: goto L_8027320;
    case 0x8027322u: goto L_8027322;
    case 0x8027324u: goto L_8027324;
    case 0x8027326u: goto L_8027326;
    case 0x8027328u: goto L_8027328;
    case 0x802732Au: goto L_802732A;
    case 0x802732Cu: goto L_802732C;
    case 0x802732Eu: goto L_802732E;
    case 0x8027330u: goto L_8027330;
    case 0x8027332u: goto L_8027332;
    case 0x8027334u: goto L_8027334;
    case 0x8027336u: goto L_8027336;
    case 0x8027338u: goto L_8027338;
    case 0x802733Au: goto L_802733A;
    case 0x802733Cu: goto L_802733C;
    case 0x802733Eu: goto L_802733E;
    case 0x8027340u: goto L_8027340;
    case 0x8027342u: goto L_8027342;
    case 0x8027344u: goto L_8027344;
    case 0x8027346u: goto L_8027346;
    case 0x8027348u: goto L_8027348;
    case 0x802734Au: goto L_802734A;
    case 0x802734Cu: goto L_802734C;
    case 0x802734Eu: goto L_802734E;
    case 0x8027350u: goto L_8027350;
    case 0x8027352u: goto L_8027352;
    case 0x8027354u: goto L_8027354;
    case 0x8027356u: goto L_8027356;
    case 0x8027358u: goto L_8027358;
    case 0x802735Au: goto L_802735A;
    case 0x802735Cu: goto L_802735C;
    case 0x802735Eu: goto L_802735E;
    case 0x8027360u: goto L_8027360;
    case 0x8027362u: goto L_8027362;
    case 0x8027364u: goto L_8027364;
    case 0x8027366u: goto L_8027366;
    case 0x8027368u: goto L_8027368;
    case 0x802736Au: goto L_802736A;
    case 0x802736Cu: goto L_802736C;
    case 0x802736Eu: goto L_802736E;
    case 0x8027370u: goto L_8027370;
    case 0x8027372u: goto L_8027372;
    case 0x8027374u: goto L_8027374;
    case 0x8027376u: goto L_8027376;
    case 0x8027378u: goto L_8027378;
    case 0x802737Au: goto L_802737A;
    case 0x802737Cu: goto L_802737C;
    case 0x802737Eu: goto L_802737E;
    case 0x8027380u: goto L_8027380;
    case 0x8027382u: goto L_8027382;
    case 0x8027384u: goto L_8027384;
    case 0x8027386u: goto L_8027386;
    case 0x8027388u: goto L_8027388;
    case 0x802738Au: goto L_802738A;
    case 0x802738Cu: goto L_802738C;
    case 0x802738Eu: goto L_802738E;
    case 0x8027390u: goto L_8027390;
    case 0x8027392u: goto L_8027392;
    case 0x8027394u: goto L_8027394;
    case 0x8027396u: goto L_8027396;
    case 0x8027398u: goto L_8027398;
    case 0x802739Au: goto L_802739A;
    case 0x802739Cu: goto L_802739C;
    case 0x802739Eu: goto L_802739E;
    case 0x80273A0u: goto L_80273A0;
    case 0x80273A2u: goto L_80273A2;
    case 0x80273A4u: goto L_80273A4;
    case 0x80273A6u: goto L_80273A6;
    case 0x80273A8u: goto L_80273A8;
    case 0x80273AAu: goto L_80273AA;
    case 0x80273ACu: goto L_80273AC;
    case 0x80273AEu: goto L_80273AE;
    case 0x80273B0u: goto L_80273B0;
    case 0x80273B2u: goto L_80273B2;
    case 0x80273B4u: goto L_80273B4;
    case 0x80273B6u: goto L_80273B6;
    case 0x80273B8u: goto L_80273B8;
    case 0x80273BAu: goto L_80273BA;
    case 0x80273BCu: goto L_80273BC;
    case 0x80273BEu: goto L_80273BE;
    case 0x80273C0u: goto L_80273C0;
    case 0x80273C2u: goto L_80273C2;
    case 0x80273C4u: goto L_80273C4;
    case 0x80273C6u: goto L_80273C6;
    case 0x80273C8u: goto L_80273C8;
    case 0x80273CAu: goto L_80273CA;
    case 0x80273CCu: goto L_80273CC;
    case 0x80273CEu: goto L_80273CE;
    case 0x80273D0u: goto L_80273D0;
    case 0x80273D2u: goto L_80273D2;
    case 0x80273D4u: goto L_80273D4;
    case 0x80273D6u: goto L_80273D6;
    case 0x80273D8u: goto L_80273D8;
    case 0x80273DAu: goto L_80273DA;
    case 0x80273DCu: goto L_80273DC;
    case 0x80273DEu: goto L_80273DE;
    case 0x80273E0u: goto L_80273E0;
    case 0x80273E2u: goto L_80273E2;
    case 0x80273E4u: goto L_80273E4;
    case 0x80273E6u: goto L_80273E6;
    case 0x80273E8u: goto L_80273E8;
    case 0x80273EAu: goto L_80273EA;
    case 0x80273ECu: goto L_80273EC;
    case 0x80273EEu: goto L_80273EE;
    case 0x80273F0u: goto L_80273F0;
    case 0x80273F2u: goto L_80273F2;
    case 0x80273F4u: goto L_80273F4;
    case 0x80273F6u: goto L_80273F6;
    case 0x80273F8u: goto L_80273F8;
    case 0x80273FAu: goto L_80273FA;
    case 0x80273FCu: goto L_80273FC;
    case 0x80273FEu: goto L_80273FE;
    case 0x8027400u: goto L_8027400;
    case 0x8027402u: goto L_8027402;
    default: goto bad;
    }
L_8027304: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8027306: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8027308: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_802730A: cyc -= 2; w16(r1 + 0, r0);
L_802730C: cyc -= 2; SUBS(r1, r1, 0x4u);
L_802730E: cyc -= 2; w16(r1 + 0, r0);
L_8027310: cyc -= 2; goto L_802731E;
L_8027312: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027314: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8027316: cyc -= 2; r0 = rd8(r0 + 0);
L_8027318: cyc -= 2; CMP(r0, 0x0u);
L_802731A: cyc -= 2; if (!fz) goto L_802731E;
L_802731C: cyc -= 2; { pc = 0x8027512u; goto out; }
L_802731E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027320: cyc -= 2; r14 = 0x8027324u;
L_8027322: cyc -= 2; { u32 t = r14 + 568; r14 = 0x8027325u; pc = t & ~1u; goto out; }
L_8027324: cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027326: cyc -= 2; r0 = rd8(r6 + 15);
L_8027328: cyc -= 2; CMP(r0, 0x2u);
L_802732A: cyc -= 2; if (!fc || fz) goto L_802732E;
L_802732C: cyc -= 2; { pc = 0x8027512u; goto out; }
L_802732E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027330: cyc -= 2; r14 = 0x8027334u;
L_8027332: cyc -= 2; { u32 t = r14 + 552; r14 = 0x8027335u; pc = t & ~1u; goto out; }
L_8027334: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027336: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8027338: cyc -= 2; r0 = rd8(r0 + 0);
L_802733A: cyc -= 2; CMP(r0, 0x0u);
L_802733C: cyc -= 2; if (fz) goto L_8027340;
L_802733E: cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027340: cyc -= 2; r0 = rd8(r6 + 15);
L_8027342: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027344: cyc -= 2; w8(r6 + 15, r0);
L_8027346: cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027348: cyc -= 2; r5 = ldr32(r6 + 72);
L_802734A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802734C: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802734E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8027350: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8027352: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
L_8027354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027356: cyc -= 2; r14 = 0x800035Au;
L_8027358: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x802735Bu; pc = t & ~1u; goto out; }
L_802735A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_802735C: cyc -= 2; ADDS(r1, r1, r0);
L_802735E: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
L_8027360: cyc -= 2; w8(r5 + 6, r1);
L_8027362: cyc -= 2; r5 = ldr32(r6 + 72);
L_8027364: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027366: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8027368: cyc -= 2; r1 = ldr16(r0 + 0);
L_802736A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802736C: cyc -= 2; r14 = 0x8000370u;
L_802736E: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8027371u; pc = t & ~1u; goto out; }
L_8027370: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8027372: cyc -= 2; ADDS(r1, r1, r0);
L_8027374: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8027376: cyc -= 2; w8(r5 + 7, r1);
L_8027378: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802737A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_802737C: cyc -= 2; r0 = rd8(r0 + 0);
L_802737E: cyc -= 2; CMP(r0, 0x0u);
L_8027380: cyc -= 2; if (!fz) goto L_8027384;
L_8027382: cyc -= 2; { pc = 0x8027512u; goto out; }
L_8027384: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027386: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8027388: cyc -= 2; r1 = rd8(r0 + 0);
L_802738A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802738C: cyc -= 2; r0 &= r1; NZ(r0);
L_802738E: cyc -= 2; CMP(r0, 0x0u);
L_8027390: cyc -= 2; if (fz) { pc = 0x8027424u; goto out; }
L_8027392: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8027394: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_8027396: cyc -= 2; r1 = rd8(r2 + 0);
L_8027398: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802739A: cyc -= 2; r0 = ldrsb(r2 + r0);
L_802739C: cyc -= 2; CMP(r0, 0x0u);
L_802739E: cyc -= 2; if (fz) { pc = 0x8027424u; goto out; }
L_80273A0: cyc -= 2; r0 = ldr32(r6 + 84);
L_80273A2: cyc -= 2; r0 = ldr32(r0 + 104);
L_80273A4: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80273A6: cyc -= 2; w8(r0 + 0, r1);
L_80273A8: cyc -= 2; r0 = ldr32(r6 + 84);
L_80273AA: cyc -= 2; r0 = ldr32(r0 + 80);
L_80273AC: cyc -= 2; r1 = rd8(r2 + 0);
L_80273AE: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80273B0: cyc -= 2; w8(r0 + 0, r1);
L_80273B2: cyc -= 2; r0 = ldr32(r6 + 84);
L_80273B4: cyc -= 2; r1 = rd8(r2 + 0);
L_80273B6: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80273B8: cyc -= 2; w8(r0 + 0, r1);
L_80273BA: cyc -= 2; r0 = ldr32(r6 + 84);
L_80273BC: cyc -= 2; r14 = 0x80273C0u;
L_80273BE: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80273C1u; pc = t & ~1u; goto out; }
L_80273C0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80273C2: cyc -= 2; CMP(r2, 0x0u);
L_80273C4: cyc -= 2; if (fz) goto L_80273E6;
L_80273C6: cyc -= 2; r0 = ldr16(r6 + 46);
L_80273C8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80273CA: cyc -= 2; w16(r2 + 46, r0);
L_80273CC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80273CE: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80273D0: cyc -= 2; r0 = rd8(r0 + 0);
L_80273D2: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80273D4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80273D6: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80273D8: cyc -= 2; w8(r1 + 0, r0);
L_80273DA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80273DC: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80273DE: cyc -= 2; r1 = rd8(r0 + 0);
L_80273E0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80273E2: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80273E4: cyc -= 2; w8(r0 + 0, r1);
L_80273E6: cyc -= 2; r0 = ldr32(r6 + 84);
L_80273E8: cyc -= 2; r14 = 0x80273ECu;
L_80273EA: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80273EDu; pc = t & ~1u; goto out; }
L_80273EC: cyc -= 2; CMP(r0, 0x0u);
L_80273EE: cyc -= 2; if (fz) goto L_80273FC;
L_80273F0: cyc -= 2; r0 = ldr32(r6 + 84);
L_80273F2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80273F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80273F6: cyc -= 2; r0 = rd8(r0 + 4);
L_80273F8: cyc -= 2; CMP(r0, 0x2u);
L_80273FA: cyc -= 2; if (fz) { pc = 0x8027408u; goto out; }
L_80273FC: cyc -= 2; r0 = 0x127u;
L_80273FE: cyc -= 2; r14 = 0x80A2402u;
L_8027400: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8027403u; pc = t & ~1u; goto out; }
L_8027402: cyc -= 2; { pc = 0x8027424u; goto out; }
    pc = 0x8027404u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_950(void)
{
    REGS();
    switch (pc) {
    case 0x8027408u: goto L_8027408;
    case 0x802740Au: goto L_802740A;
    case 0x802740Cu: goto L_802740C;
    case 0x802740Eu: goto L_802740E;
    case 0x8027410u: goto L_8027410;
    case 0x8027412u: goto L_8027412;
    case 0x8027414u: goto L_8027414;
    case 0x8027416u: goto L_8027416;
    case 0x8027418u: goto L_8027418;
    case 0x802741Au: goto L_802741A;
    case 0x802741Cu: goto L_802741C;
    case 0x802741Eu: goto L_802741E;
    case 0x8027420u: goto L_8027420;
    case 0x8027422u: goto L_8027422;
    case 0x8027424u: goto L_8027424;
    case 0x8027426u: goto L_8027426;
    case 0x8027428u: goto L_8027428;
    case 0x802742Au: goto L_802742A;
    default: goto bad;
    }
L_8027408: cyc -= 2; r14 = 0x807840Cu;
L_802740A: cyc -= 2; { u32 t = r14 + 360; r14 = 0x802740Du; pc = t & ~1u; goto out; }
L_802740C: cyc -= 2; r0 = 0x3000BF0u;
L_802740E: cyc -= 2; r2 = ldr32(r6 + 84);
L_8027410: cyc -= 2; w32(r0 + 48, r2);
L_8027412: cyc -= 2; r1 = 0x2034490u;
L_8027414: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027416: cyc -= 2; w8(r1 + 0, r0);
L_8027418: cyc -= 2; r0 = 0x9u; NZ(r0);
L_802741A: cyc -= 2; w8(r2 + 13, r0);
L_802741C: cyc -= 2; r0 = 0x94u; NZ(r0);
L_802741E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8027420: cyc -= 2; r14 = 0x80A2424u;
L_8027422: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8027425u; pc = t & ~1u; goto out; }
L_8027424: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027426: cyc -= 2; r14 = 0x802742Au;
L_8027428: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x802742Bu; pc = t & ~1u; goto out; }
L_802742A: cyc -= 2; { pc = 0x8027464u; goto out; }
    pc = 0x802742Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_951(void)
{
    REGS();
    switch (pc) {
    case 0x8027434u: goto L_8027434;
    case 0x8027436u: goto L_8027436;
    case 0x8027438u: goto L_8027438;
    case 0x802743Au: goto L_802743A;
    case 0x802743Cu: goto L_802743C;
    case 0x802743Eu: goto L_802743E;
    case 0x8027440u: goto L_8027440;
    case 0x8027442u: goto L_8027442;
    case 0x8027444u: goto L_8027444;
    case 0x8027446u: goto L_8027446;
    case 0x8027448u: goto L_8027448;
    case 0x802744Au: goto L_802744A;
    case 0x802744Cu: goto L_802744C;
    case 0x802744Eu: goto L_802744E;
    case 0x8027450u: goto L_8027450;
    case 0x8027452u: goto L_8027452;
    case 0x8027454u: goto L_8027454;
    case 0x8027456u: goto L_8027456;
    case 0x8027458u: goto L_8027458;
    case 0x802745Au: goto L_802745A;
    case 0x802745Cu: goto L_802745C;
    case 0x802745Eu: goto L_802745E;
    case 0x8027460u: goto L_8027460;
    case 0x8027462u: goto L_8027462;
    case 0x8027464u: goto L_8027464;
    case 0x8027466u: goto L_8027466;
    case 0x8027468u: goto L_8027468;
    case 0x802746Au: goto L_802746A;
    case 0x802746Cu: goto L_802746C;
    case 0x802746Eu: goto L_802746E;
    case 0x8027470u: goto L_8027470;
    case 0x8027472u: goto L_8027472;
    case 0x8027474u: goto L_8027474;
    case 0x8027476u: goto L_8027476;
    case 0x8027478u: goto L_8027478;
    case 0x802747Au: goto L_802747A;
    case 0x802747Cu: goto L_802747C;
    case 0x802747Eu: goto L_802747E;
    case 0x8027480u: goto L_8027480;
    case 0x8027482u: goto L_8027482;
    case 0x8027484u: goto L_8027484;
    case 0x8027486u: goto L_8027486;
    case 0x8027488u: goto L_8027488;
    case 0x802748Au: goto L_802748A;
    case 0x802748Cu: goto L_802748C;
    case 0x802748Eu: goto L_802748E;
    case 0x8027490u: goto L_8027490;
    case 0x8027492u: goto L_8027492;
    case 0x8027494u: goto L_8027494;
    case 0x8027496u: goto L_8027496;
    case 0x8027498u: goto L_8027498;
    case 0x802749Au: goto L_802749A;
    case 0x802749Cu: goto L_802749C;
    case 0x802749Eu: goto L_802749E;
    case 0x80274A0u: goto L_80274A0;
    case 0x80274A2u: goto L_80274A2;
    case 0x80274A4u: goto L_80274A4;
    case 0x80274A6u: goto L_80274A6;
    case 0x80274A8u: goto L_80274A8;
    case 0x80274AAu: goto L_80274AA;
    case 0x80274ACu: goto L_80274AC;
    case 0x80274AEu: goto L_80274AE;
    case 0x80274B0u: goto L_80274B0;
    case 0x80274B2u: goto L_80274B2;
    case 0x80274B4u: goto L_80274B4;
    case 0x80274B6u: goto L_80274B6;
    case 0x80274B8u: goto L_80274B8;
    case 0x80274BAu: goto L_80274BA;
    case 0x80274BCu: goto L_80274BC;
    case 0x80274BEu: goto L_80274BE;
    case 0x80274C0u: goto L_80274C0;
    case 0x80274C2u: goto L_80274C2;
    case 0x80274C4u: goto L_80274C4;
    case 0x80274C6u: goto L_80274C6;
    case 0x80274C8u: goto L_80274C8;
    case 0x80274CAu: goto L_80274CA;
    case 0x80274CCu: goto L_80274CC;
    case 0x80274CEu: goto L_80274CE;
    case 0x80274D0u: goto L_80274D0;
    case 0x80274D2u: goto L_80274D2;
    case 0x80274D4u: goto L_80274D4;
    case 0x80274D6u: goto L_80274D6;
    case 0x80274D8u: goto L_80274D8;
    case 0x80274DAu: goto L_80274DA;
    case 0x80274DCu: goto L_80274DC;
    case 0x80274DEu: goto L_80274DE;
    case 0x80274E0u: goto L_80274E0;
    case 0x80274E2u: goto L_80274E2;
    case 0x80274E4u: goto L_80274E4;
    case 0x80274E6u: goto L_80274E6;
    case 0x80274E8u: goto L_80274E8;
    case 0x80274EAu: goto L_80274EA;
    case 0x80274ECu: goto L_80274EC;
    case 0x80274EEu: goto L_80274EE;
    case 0x80274F0u: goto L_80274F0;
    case 0x80274F2u: goto L_80274F2;
    case 0x80274F4u: goto L_80274F4;
    case 0x80274F6u: goto L_80274F6;
    case 0x80274F8u: goto L_80274F8;
    case 0x80274FAu: goto L_80274FA;
    case 0x80274FCu: goto L_80274FC;
    case 0x80274FEu: goto L_80274FE;
    case 0x8027500u: goto L_8027500;
    case 0x8027502u: goto L_8027502;
    case 0x8027504u: goto L_8027504;
    case 0x8027506u: goto L_8027506;
    case 0x8027508u: goto L_8027508;
    case 0x802750Au: goto L_802750A;
    case 0x802750Cu: goto L_802750C;
    case 0x802750Eu: goto L_802750E;
    case 0x8027510u: goto L_8027510;
    case 0x8027512u: goto L_8027512;
    case 0x8027514u: goto L_8027514;
    case 0x8027516u: goto L_8027516;
    case 0x8027518u: goto L_8027518;
    case 0x802751Au: goto L_802751A;
    case 0x802751Cu: goto L_802751C;
    case 0x802751Eu: goto L_802751E;
    case 0x8027520u: goto L_8027520;
    case 0x8027522u: goto L_8027522;
    case 0x8027524u: goto L_8027524;
    case 0x8027526u: goto L_8027526;
    default: goto bad;
    }
L_8027434: cyc -= 2; r5 = ldr32(r6 + 72);
L_8027436: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027438: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802743A: cyc -= 2; r1 = ldr16(r0 + 0);
L_802743C: cyc -= 2; r4 = 0x80u; NZ(r4);
L_802743E: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
L_8027440: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027442: cyc -= 2; r14 = 0x8000446u;
L_8027444: cyc -= 2; { u32 t = r14 + 2786; r14 = 0x8027447u; pc = t & ~1u; goto out; }
L_8027446: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8027448: cyc -= 2; ADDS(r1, r1, r0);
L_802744A: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
L_802744C: cyc -= 2; w8(r5 + 6, r1);
L_802744E: cyc -= 2; r5 = ldr32(r6 + 72);
L_8027450: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027452: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8027454: cyc -= 2; r1 = ldr16(r0 + 0);
L_8027456: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027458: cyc -= 2; r14 = 0x800045Cu;
L_802745A: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x802745Du; pc = t & ~1u; goto out; }
L_802745C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802745E: cyc -= 2; ADDS(r1, r1, r0);
L_8027460: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8027462: cyc -= 2; w8(r5 + 7, r1);
L_8027464: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027466: cyc -= 2; r14 = 0x800446Au;
L_8027468: cyc -= 2; { u32 t = r14 + 138; r14 = 0x802746Bu; pc = t & ~1u; goto out; }
L_802746A: cyc -= 2; goto L_8027512;
L_802746C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_802746E: cyc -= 2; ADDS(r2, r2, 0x7Du);
L_8027470: cyc -= 2; r0 = rd8(r2 + 0);
L_8027472: cyc -= 2; CMP(r0, 0x0u);
L_8027474: cyc -= 2; if (!fz) goto L_802747E;
L_8027476: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027478: cyc -= 2; r14 = 0x802747Cu;
L_802747A: cyc -= 2; { u32 t = r14 + 224; r14 = 0x802747Du; pc = t & ~1u; goto out; }
L_802747C: cyc -= 2; goto L_802748E;
L_802747E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8027480: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8027482: cyc -= 2; r0 = rd8(r1 + 0);
L_8027484: cyc -= 2; CMP(r0, 0x0u);
L_8027486: cyc -= 2; if (fz) goto L_802748E;
L_8027488: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802748A: cyc -= 2; w8(r2 + 0, r0);
L_802748C: cyc -= 2; w8(r1 + 0, r0);
L_802748E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8027490: cyc -= 2; ADDS(r2, r2, 0x83u);
L_8027492: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027494: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8027496: cyc -= 2; r1 = rd8(r0 + 0);
L_8027498: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_802749A: cyc -= 2; r2 = rd8(r2 + 0);
L_802749C: cyc -= 2; ADDS(r0, r2, r0);
L_802749E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80274A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80274A2: cyc -= 2; CMP(r0, r1);
L_80274A4: cyc -= 2; if (!fc || fz) goto L_80274D4;
L_80274A6: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80274A8: cyc -= 2; CMP(r0, 0x0u);
L_80274AA: cyc -= 2; if (fz || fn != fv) goto L_80274C0;
L_80274AC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274AE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80274B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80274B2: cyc -= 2; CMP(r0, 0xCu);
L_80274B4: cyc -= 2; if (fz) goto L_8027512;
L_80274B6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274B8: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80274BA: cyc -= 2; r14 = 0x80034BEu;
L_80274BC: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80274BFu; pc = t & ~1u; goto out; }
L_80274BE: cyc -= 2; goto L_8027512;
L_80274C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274C2: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80274C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80274C6: cyc -= 2; CMP(r0, 0xBu);
L_80274C8: cyc -= 2; if (fz) goto L_8027512;
L_80274CA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274CC: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80274CE: cyc -= 2; r14 = 0x80034D2u;
L_80274D0: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x80274D3u; pc = t & ~1u; goto out; }
L_80274D2: cyc -= 2; goto L_8027512;
L_80274D4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274D6: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80274D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80274DA: cyc -= 2; CMP(r0, 0xAu);
L_80274DC: cyc -= 2; if (fz) goto L_8027512;
L_80274DE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274E0: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80274E2: cyc -= 2; r14 = 0x80034E6u;
L_80274E4: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x80274E7u; pc = t & ~1u; goto out; }
L_80274E6: cyc -= 2; goto L_8027512;
L_80274E8: cyc -= 2; r0 = ldr32(r6 + 84);
L_80274EA: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80274EC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80274EE: cyc -= 2; r0 = rd8(r0 + 3);
L_80274F0: cyc -= 2; CMP(r0, 0x8u);
L_80274F2: cyc -= 2; if (!fz) goto L_8027512;
L_80274F4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274F6: cyc -= 2; r14 = 0x80274FAu;
L_80274F8: cyc -= 2; { u32 t = r14 + 98; r14 = 0x80274FBu; pc = t & ~1u; goto out; }
L_80274FA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80274FC: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80274FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8027500: cyc -= 2; CMP(r0, 0x1u);
L_8027502: cyc -= 2; if (!fz) goto L_8027512;
L_8027504: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8027506: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8027508: cyc -= 2; r0 = rd8(r1 + 0);
L_802750A: cyc -= 2; CMP(r0, 0x0u);
L_802750C: cyc -= 2; if (fz) goto L_8027512;
L_802750E: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8027510: cyc -= 2; w8(r1 + 0, r0);
L_8027512: cyc -= 2; r0 = ldr32(r6 + 80);
L_8027514: cyc -= 2; r0 = ldr32(r0 + 52);
L_8027516: cyc -= 2; w32(r6 + 52, r0);
L_8027518: cyc -= 2; ADDS(r1, r6, 0x0u);
L_802751A: cyc -= 2; ADDS(r1, r1, 0x41u);
L_802751C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802751E: cyc -= 2; w8(r1 + 0, r0);
L_8027520: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027522: cyc -= 2; r14 = 0x8003526u;
L_8027524: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x8027527u; pc = t & ~1u; goto out; }
L_8027526: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_952(void)
{
    REGS();
    switch (pc) {
    case 0x8027528u: goto L_8027528;
    case 0x802752Au: goto L_802752A;
    case 0x802752Cu: goto L_802752C;
    case 0x802752Eu: goto L_802752E;
    case 0x8027530u: goto L_8027530;
    case 0x8027532u: goto L_8027532;
    case 0x8027534u: goto L_8027534;
    case 0x8027536u: goto L_8027536;
    case 0x8027538u: goto L_8027538;
    case 0x802753Au: goto L_802753A;
    case 0x802753Cu: goto L_802753C;
    case 0x802753Eu: goto L_802753E;
    case 0x8027540u: goto L_8027540;
    case 0x8027542u: goto L_8027542;
    case 0x8027544u: goto L_8027544;
    case 0x8027546u: goto L_8027546;
    case 0x8027548u: goto L_8027548;
    case 0x802754Au: goto L_802754A;
    case 0x802754Cu: goto L_802754C;
    case 0x802754Eu: goto L_802754E;
    case 0x8027550u: goto L_8027550;
    case 0x8027552u: goto L_8027552;
    case 0x8027554u: goto L_8027554;
    case 0x8027556u: goto L_8027556;
    case 0x8027558u: goto L_8027558;
    default: goto bad;
    }
L_8027528: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802752A: cyc -= 2; r13 -= 4;
L_802752C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802752E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8027530: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8027532: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027534: cyc -= 2; w8(r4 + 13, r0);
L_8027536: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8027538: cyc -= 2; w32(r13 + 0, r0);
L_802753A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802753C: cyc -= 2; r1 = 0x90u; NZ(r1);
L_802753E: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_8027540: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8027542: cyc -= 2; r14 = 0x8027546u;
L_8027544: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x8027547u; pc = t & ~1u; goto out; }
L_8027546: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027548: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_802754A: cyc -= 2; w8(r0 + 0, r5);
L_802754C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802754E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8027550: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8027552: cyc -= 2; r14 = 0x8027556u;
L_8027554: cyc -= 2; { u32 t = r14 + 382; r14 = 0x8027557u; pc = t & ~1u; goto out; }
L_8027556: cyc -= 2; r13 += 4;
L_8027558: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802755Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_953(void)
{
    REGS();
    switch (pc) {
    case 0x802755Cu: goto L_802755C;
    case 0x802755Eu: goto L_802755E;
    case 0x8027560u: goto L_8027560;
    case 0x8027562u: goto L_8027562;
    case 0x8027564u: goto L_8027564;
    case 0x8027566u: goto L_8027566;
    case 0x8027568u: goto L_8027568;
    case 0x802756Au: goto L_802756A;
    case 0x802756Cu: goto L_802756C;
    case 0x802756Eu: goto L_802756E;
    case 0x8027570u: goto L_8027570;
    case 0x8027572u: goto L_8027572;
    case 0x8027574u: goto L_8027574;
    case 0x8027576u: goto L_8027576;
    case 0x8027578u: goto L_8027578;
    case 0x802757Au: goto L_802757A;
    case 0x802757Cu: goto L_802757C;
    case 0x802757Eu: goto L_802757E;
    case 0x8027580u: goto L_8027580;
    case 0x8027582u: goto L_8027582;
    case 0x8027584u: goto L_8027584;
    case 0x8027586u: goto L_8027586;
    case 0x8027588u: goto L_8027588;
    case 0x802758Au: goto L_802758A;
    case 0x802758Cu: goto L_802758C;
    case 0x802758Eu: goto L_802758E;
    case 0x8027590u: goto L_8027590;
    case 0x8027592u: goto L_8027592;
    case 0x8027594u: goto L_8027594;
    case 0x8027596u: goto L_8027596;
    case 0x8027598u: goto L_8027598;
    case 0x802759Au: goto L_802759A;
    case 0x802759Cu: goto L_802759C;
    case 0x802759Eu: goto L_802759E;
    case 0x80275A0u: goto L_80275A0;
    case 0x80275A2u: goto L_80275A2;
    case 0x80275A4u: goto L_80275A4;
    case 0x80275A6u: goto L_80275A6;
    case 0x80275A8u: goto L_80275A8;
    case 0x80275AAu: goto L_80275AA;
    case 0x80275ACu: goto L_80275AC;
    case 0x80275AEu: goto L_80275AE;
    case 0x80275B0u: goto L_80275B0;
    case 0x80275B2u: goto L_80275B2;
    case 0x80275B4u: goto L_80275B4;
    case 0x80275B6u: goto L_80275B6;
    case 0x80275B8u: goto L_80275B8;
    case 0x80275BAu: goto L_80275BA;
    case 0x80275BCu: goto L_80275BC;
    case 0x80275BEu: goto L_80275BE;
    case 0x80275C0u: goto L_80275C0;
    case 0x80275C2u: goto L_80275C2;
    case 0x80275C4u: goto L_80275C4;
    case 0x80275C6u: goto L_80275C6;
    case 0x80275C8u: goto L_80275C8;
    case 0x80275CAu: goto L_80275CA;
    case 0x80275CCu: goto L_80275CC;
    case 0x80275CEu: goto L_80275CE;
    case 0x80275D0u: goto L_80275D0;
    case 0x80275D2u: goto L_80275D2;
    case 0x80275D4u: goto L_80275D4;
    case 0x80275D6u: goto L_80275D6;
    case 0x80275D8u: goto L_80275D8;
    case 0x80275DAu: goto L_80275DA;
    case 0x80275DCu: goto L_80275DC;
    case 0x80275DEu: goto L_80275DE;
    case 0x80275E0u: goto L_80275E0;
    case 0x80275E2u: goto L_80275E2;
    case 0x80275E4u: goto L_80275E4;
    case 0x80275E6u: goto L_80275E6;
    case 0x80275E8u: goto L_80275E8;
    case 0x80275EAu: goto L_80275EA;
    case 0x80275ECu: goto L_80275EC;
    case 0x80275EEu: goto L_80275EE;
    case 0x80275F0u: goto L_80275F0;
    case 0x80275F2u: goto L_80275F2;
    case 0x80275F4u: goto L_80275F4;
    case 0x80275F6u: goto L_80275F6;
    case 0x80275F8u: goto L_80275F8;
    case 0x80275FAu: goto L_80275FA;
    case 0x80275FCu: goto L_80275FC;
    case 0x80275FEu: goto L_80275FE;
    case 0x8027600u: goto L_8027600;
    case 0x8027602u: goto L_8027602;
    case 0x8027604u: goto L_8027604;
    case 0x8027606u: goto L_8027606;
    case 0x8027608u: goto L_8027608;
    case 0x802760Au: goto L_802760A;
    case 0x802760Cu: goto L_802760C;
    case 0x802760Eu: goto L_802760E;
    case 0x8027610u: goto L_8027610;
    case 0x8027612u: goto L_8027612;
    case 0x8027614u: goto L_8027614;
    case 0x8027616u: goto L_8027616;
    case 0x8027618u: goto L_8027618;
    case 0x802761Au: goto L_802761A;
    case 0x802761Cu: goto L_802761C;
    case 0x802761Eu: goto L_802761E;
    case 0x8027620u: goto L_8027620;
    case 0x8027622u: goto L_8027622;
    case 0x8027624u: goto L_8027624;
    case 0x8027626u: goto L_8027626;
    case 0x8027628u: goto L_8027628;
    case 0x802762Au: goto L_802762A;
    case 0x802762Cu: goto L_802762C;
    case 0x802762Eu: goto L_802762E;
    case 0x8027630u: goto L_8027630;
    case 0x8027632u: goto L_8027632;
    case 0x8027634u: goto L_8027634;
    case 0x8027636u: goto L_8027636;
    case 0x8027638u: goto L_8027638;
    case 0x802763Au: goto L_802763A;
    case 0x802763Cu: goto L_802763C;
    case 0x802763Eu: goto L_802763E;
    case 0x8027640u: goto L_8027640;
    case 0x8027642u: goto L_8027642;
    case 0x8027644u: goto L_8027644;
    case 0x8027646u: goto L_8027646;
    case 0x8027648u: goto L_8027648;
    case 0x802764Au: goto L_802764A;
    case 0x802764Cu: goto L_802764C;
    case 0x802764Eu: goto L_802764E;
    case 0x8027650u: goto L_8027650;
    case 0x8027652u: goto L_8027652;
    case 0x8027654u: goto L_8027654;
    case 0x8027656u: goto L_8027656;
    case 0x8027658u: goto L_8027658;
    case 0x802765Au: goto L_802765A;
    case 0x802765Cu: goto L_802765C;
    case 0x802765Eu: goto L_802765E;
    case 0x8027660u: goto L_8027660;
    case 0x8027662u: goto L_8027662;
    case 0x8027664u: goto L_8027664;
    case 0x8027666u: goto L_8027666;
    case 0x8027668u: goto L_8027668;
    case 0x802766Au: goto L_802766A;
    case 0x802766Cu: goto L_802766C;
    case 0x802766Eu: goto L_802766E;
    case 0x8027670u: goto L_8027670;
    case 0x8027672u: goto L_8027672;
    case 0x8027674u: goto L_8027674;
    case 0x8027676u: goto L_8027676;
    case 0x8027678u: goto L_8027678;
    case 0x802767Au: goto L_802767A;
    case 0x802767Cu: goto L_802767C;
    case 0x802767Eu: goto L_802767E;
    case 0x8027680u: goto L_8027680;
    case 0x8027682u: goto L_8027682;
    case 0x8027684u: goto L_8027684;
    case 0x8027686u: goto L_8027686;
    case 0x8027688u: goto L_8027688;
    case 0x802768Au: goto L_802768A;
    case 0x802768Cu: goto L_802768C;
    case 0x802768Eu: goto L_802768E;
    case 0x8027690u: goto L_8027690;
    case 0x8027692u: goto L_8027692;
    case 0x8027694u: goto L_8027694;
    case 0x8027696u: goto L_8027696;
    case 0x8027698u: goto L_8027698;
    case 0x802769Au: goto L_802769A;
    case 0x802769Cu: goto L_802769C;
    case 0x802769Eu: goto L_802769E;
    case 0x80276A0u: goto L_80276A0;
    case 0x80276A2u: goto L_80276A2;
    case 0x80276A4u: goto L_80276A4;
    case 0x80276A6u: goto L_80276A6;
    case 0x80276A8u: goto L_80276A8;
    case 0x80276AAu: goto L_80276AA;
    case 0x80276ACu: goto L_80276AC;
    case 0x80276AEu: goto L_80276AE;
    case 0x80276B0u: goto L_80276B0;
    case 0x80276B2u: goto L_80276B2;
    case 0x80276B4u: goto L_80276B4;
    case 0x80276B6u: goto L_80276B6;
    case 0x80276B8u: goto L_80276B8;
    case 0x80276BAu: goto L_80276BA;
    case 0x80276BCu: goto L_80276BC;
    case 0x80276BEu: goto L_80276BE;
    case 0x80276C0u: goto L_80276C0;
    case 0x80276C2u: goto L_80276C2;
    case 0x80276C4u: goto L_80276C4;
    case 0x80276C6u: goto L_80276C6;
    case 0x80276C8u: goto L_80276C8;
    case 0x80276CAu: goto L_80276CA;
    case 0x80276CCu: goto L_80276CC;
    case 0x80276CEu: goto L_80276CE;
    case 0x80276D0u: goto L_80276D0;
    default: goto bad;
    }
L_802755C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_802755E: cyc -= 2; r7 = r10;
L_8027560: cyc -= 2; r6 = r9;
L_8027562: cyc -= 2; r5 = r8_;
L_8027564: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8027566: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8027568: cyc -= 2; ADDS(r6, r5, 0x0u);
L_802756A: cyc -= 2; ADDS(r6, r6, 0x7Du);
L_802756C: cyc -= 2; r1 = rd8(r6 + 0);
L_802756E: cyc -= 2; CMP(r1, 0x0u);
L_8027570: cyc -= 2; if (fz) goto L_802759A;
L_8027572: cyc -= 2; r0 = rd8(r5 + 10);
L_8027574: cyc -= 2; CMP(r0, 0x1u);
L_8027576: cyc -= 2; if (fz) goto L_802758E;
L_8027578: cyc -= 2; r0 = ldr32(r5 + 84);
L_802757A: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_802757C: cyc -= 2; r0 = rd8(r0 + 0);
L_802757E: cyc -= 2; r1 = 0x83u; NZ(r1);
L_8027580: cyc -= 2; ADDS(r1, r1, r5);
L_8027582: cyc -= 2; r10 = r1;
L_8027584: cyc -= 2; CMP(r0, 0x0u);
L_8027586: cyc -= 2; if (fz) goto L_8027656;
L_8027588: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802758A: cyc -= 2; w8(r6 + 0, r0);
L_802758C: cyc -= 2; goto L_8027656;
L_802758E: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8027590: cyc -= 2; w8(r6 + 0, r0);
L_8027592: cyc -= 2; r2 = 0x83u; NZ(r2);
L_8027594: cyc -= 2; ADDS(r2, r2, r5);
L_8027596: cyc -= 2; r10 = r2;
L_8027598: cyc -= 2; goto L_8027656;
L_802759A: cyc -= 2; r0 = 0x85u; NZ(r0);
L_802759C: cyc -= 2; ADDS(r0, r0, r5);
L_802759E: cyc -= 2; r12 = r0;
L_80275A0: cyc -= 2; r1 = rd8(r0 + 0);
L_80275A2: cyc -= 2; r9 = r1;
L_80275A4: cyc -= 2; CMP(r1, 0x1u);
L_80275A6: cyc -= 2; if (!fz) goto L_80275FE;
L_80275A8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80275AA: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80275AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80275AE: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80275B0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80275B2: cyc -= 2; r2 = ldr16(r1 + 0);
L_80275B4: cyc -= 2; ADDS(r0, r0, r2);
L_80275B6: cyc -= 2; w16(r1 + 0, r0);
L_80275B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80275BA: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80275BC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80275BE: cyc -= 2; ADDS(r2, r2, 0x81u);
L_80275C0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80275C2: cyc -= 2; r4 = ldrsb(r0 + r4);
L_80275C4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80275C6: cyc -= 2; r3 = ldrsb(r2 + r3);
L_80275C8: cyc -= 2; r8_ = r1;
L_80275CA: cyc -= 2; r10 = r0;
L_80275CC: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80275CE: cyc -= 2; CMP(r4, r3);
L_80275D0: cyc -= 2; if (fn != fv) goto L_8027656;
L_80275D2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80275D4: cyc -= 2; r1 = r12;
L_80275D6: cyc -= 2; w8(r1 + 0, r0);
L_80275D8: cyc -= 2; r0 = rd8(r5 + 10);
L_80275DA: cyc -= 2; CMP(r0, 0x1u);
L_80275DC: cyc -= 2; if (!fz) goto L_80275F6;
L_80275DE: cyc -= 2; r1 = ldr32(r5 + 80);
L_80275E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80275E2: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80275E4: cyc -= 2; r0 = rd8(r0 + 0);
L_80275E6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80275E8: cyc -= 2; ADDS(r1, r1, 0x86u);
L_80275EA: cyc -= 2; r1 = ldr16(r1 + 0);
L_80275EC: cyc -= 2; r14 = 0x80005F0u;
L_80275EE: cyc -= 2; { u32 t = r14 + 2360; r14 = 0x80275F1u; pc = t & ~1u; goto out; }
L_80275F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80275F2: cyc -= 2; w8(r6 + 0, r0);
L_80275F4: cyc -= 2; goto L_80275FA;
L_80275F6: cyc -= 2; r2 = r9;
L_80275F8: cyc -= 2; w8(r6 + 0, r2);
L_80275FA: cyc -= 2; r0 = rd8(r7 + 0);
L_80275FC: cyc -= 2; goto L_8027650;
L_80275FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8027600: cyc -= 2; ADDS(r2, r2, 0x82u);
L_8027602: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027604: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8027606: cyc -= 2; r0 = ldr16(r2 + 0);
L_8027608: cyc -= 2; r1 = ldr16(r1 + 0);
L_802760A: cyc -= 2; SUBS(r0, r0, r1);
L_802760C: cyc -= 2; w16(r2 + 0, r0);
L_802760E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027610: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8027612: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8027614: cyc -= 2; r4 = ldrsb(r1 + r4);
L_8027616: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027618: cyc -= 2; ADDS(r0, r0, 0x81u);
L_802761A: cyc -= 2; r3 = rd8(r0 + 0);
L_802761C: cyc -= 2; r8_ = r2;
L_802761E: cyc -= 2; r10 = r1;
L_8027620: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8027622: cyc -= 2; CMN(r4, r3);
L_8027624: cyc -= 2; if (!fz && fn == fv) goto L_8027656;
L_8027626: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027628: cyc -= 2; r2 = r12;
L_802762A: cyc -= 2; w8(r2 + 0, r1);
L_802762C: cyc -= 2; r0 = rd8(r5 + 10);
L_802762E: cyc -= 2; CMP(r0, 0x1u);
L_8027630: cyc -= 2; if (!fz) goto L_802764A;
L_8027632: cyc -= 2; r1 = ldr32(r5 + 80);
L_8027634: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8027636: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8027638: cyc -= 2; r0 = rd8(r0 + 0);
L_802763A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_802763C: cyc -= 2; ADDS(r1, r1, 0x86u);
L_802763E: cyc -= 2; r1 = ldr16(r1 + 0);
L_8027640: cyc -= 2; r14 = 0x8000644u;
L_8027642: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8027645u; pc = t & ~1u; goto out; }
L_8027644: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027646: cyc -= 2; w8(r6 + 0, r0);
L_8027648: cyc -= 2; goto L_802764C;
L_802764A: cyc -= 2; w8(r6 + 0, r1);
L_802764C: cyc -= 2; r0 = rd8(r7 + 0);
L_802764E: cyc -= 2; SUBS(r0, 0u, r0);
L_8027650: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8027652: cyc -= 2; r1 = r8_;
L_8027654: cyc -= 2; w16(r1 + 0, r0);
L_8027656: cyc -= 2; r2 = ldr32(r5 + 80);
L_8027658: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802765A: cyc -= 2; ADDS(r0, r0, 0x63u);
L_802765C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802765E: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8027660: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8027662: cyc -= 2; r0 = ldr32(r2 + 48);
L_8027664: cyc -= 2; ADDS(r0, r0, r1);
L_8027666: cyc -= 2; w32(r5 + 48, r0);
L_8027668: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802766A: cyc -= 2; ADDS(r0, r0, 0x62u);
L_802766C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802766E: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8027670: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8027672: cyc -= 2; r0 = ldr32(r2 + 44);
L_8027674: cyc -= 2; ADDS(r0, r0, r1);
L_8027676: cyc -= 2; w32(r5 + 44, r0);
L_8027678: cyc -= 2; r1 = rd8(r5 + 14);
L_802767A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_802767C: cyc -= 2; r0 = r10;
L_802767E: cyc -= 2; r2 = rd8(r0 + 0);
L_8027680: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027682: cyc -= 2; r14 = 0x806E686u;
L_8027684: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8027687u; pc = t & ~1u; goto out; }
L_8027686: cyc -= 2; r0 = rd8(r5 + 10);
L_8027688: cyc -= 2; CMP(r0, 0x1u);
L_802768A: cyc -= 2; if (fz) goto L_80276B2;
L_802768C: cyc -= 2; r1 = ldr32(r5 + 84);
L_802768E: cyc -= 2; r0 = ldr32(r5 + 48);
L_8027690: cyc -= 2; w32(r1 + 48, r0);
L_8027692: cyc -= 2; r1 = ldr32(r5 + 84);
L_8027694: cyc -= 2; r0 = ldr32(r5 + 44);
L_8027696: cyc -= 2; w32(r1 + 44, r0);
L_8027698: cyc -= 2; r0 = ldr32(r5 + 84);
L_802769A: cyc -= 2; r1 = rd8(r0 + 14);
L_802769C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_802769E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80276A0: cyc -= 2; ADDS(r2, r2, 0x83u);
L_80276A2: cyc -= 2; r2 = rd8(r2 + 0);
L_80276A4: cyc -= 2; r14 = 0x806E6A8u;
L_80276A6: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x80276A9u; pc = t & ~1u; goto out; }
L_80276A8: cyc -= 2; r0 = ldr32(r5 + 104);
L_80276AA: cyc -= 2; r1 = ldr32(r5 + 84);
L_80276AC: cyc -= 2; r2 = rd8(r1 + 10);
L_80276AE: cyc -= 2; r14 = 0x80276B2u;
L_80276B0: cyc -= 2; { u32 t = r14 + 730; r14 = 0x80276B3u; pc = t & ~1u; goto out; }
L_80276B2: cyc -= 2; r0 = ldr32(r5 + 104);
L_80276B4: cyc -= 2; r2 = rd8(r5 + 10);
L_80276B6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80276B8: cyc -= 2; r14 = 0x80276BCu;
L_80276BA: cyc -= 2; { u32 t = r14 + 720; r14 = 0x80276BDu; pc = t & ~1u; goto out; }
L_80276BC: cyc -= 2; r1 = r10;
L_80276BE: cyc -= 2; r0 = rd8(r1 + 0);
L_80276C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80276C2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80276C4: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_80276C6: cyc -= 2; w8(r1 + 0, r0);
L_80276C8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80276CA: cyc -= 2; r8_ = r3;
L_80276CC: cyc -= 2; r9 = r4;
L_80276CE: cyc -= 2; r10 = r5;
L_80276D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80276D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_954(void)
{
    REGS();
    switch (pc) {
    case 0x80276D4u: goto L_80276D4;
    case 0x80276D6u: goto L_80276D6;
    case 0x80276D8u: goto L_80276D8;
    case 0x80276DAu: goto L_80276DA;
    case 0x80276DCu: goto L_80276DC;
    case 0x80276DEu: goto L_80276DE;
    case 0x80276E0u: goto L_80276E0;
    case 0x80276E2u: goto L_80276E2;
    case 0x80276E4u: goto L_80276E4;
    case 0x80276E6u: goto L_80276E6;
    case 0x80276E8u: goto L_80276E8;
    case 0x80276EAu: goto L_80276EA;
    case 0x80276ECu: goto L_80276EC;
    case 0x80276EEu: goto L_80276EE;
    case 0x80276F0u: goto L_80276F0;
    case 0x80276F2u: goto L_80276F2;
    case 0x80276F4u: goto L_80276F4;
    case 0x80276F6u: goto L_80276F6;
    case 0x80276F8u: goto L_80276F8;
    case 0x80276FAu: goto L_80276FA;
    case 0x80276FCu: goto L_80276FC;
    case 0x80276FEu: goto L_80276FE;
    case 0x8027700u: goto L_8027700;
    case 0x8027702u: goto L_8027702;
    case 0x8027704u: goto L_8027704;
    case 0x8027706u: goto L_8027706;
    case 0x8027708u: goto L_8027708;
    case 0x802770Au: goto L_802770A;
    case 0x802770Cu: goto L_802770C;
    case 0x802770Eu: goto L_802770E;
    case 0x8027710u: goto L_8027710;
    case 0x8027712u: goto L_8027712;
    case 0x8027714u: goto L_8027714;
    case 0x8027716u: goto L_8027716;
    case 0x8027718u: goto L_8027718;
    case 0x802771Au: goto L_802771A;
    case 0x802771Cu: goto L_802771C;
    case 0x802771Eu: goto L_802771E;
    case 0x8027720u: goto L_8027720;
    case 0x8027722u: goto L_8027722;
    case 0x8027724u: goto L_8027724;
    case 0x8027726u: goto L_8027726;
    case 0x8027728u: goto L_8027728;
    case 0x802772Au: goto L_802772A;
    case 0x802772Cu: goto L_802772C;
    case 0x802772Eu: goto L_802772E;
    case 0x8027730u: goto L_8027730;
    case 0x8027732u: goto L_8027732;
    case 0x8027734u: goto L_8027734;
    case 0x8027736u: goto L_8027736;
    case 0x8027738u: goto L_8027738;
    case 0x802773Au: goto L_802773A;
    case 0x802773Cu: goto L_802773C;
    case 0x802773Eu: goto L_802773E;
    case 0x8027740u: goto L_8027740;
    case 0x8027742u: goto L_8027742;
    case 0x8027744u: goto L_8027744;
    case 0x8027746u: goto L_8027746;
    case 0x8027748u: goto L_8027748;
    case 0x802774Au: goto L_802774A;
    case 0x802774Cu: goto L_802774C;
    case 0x802774Eu: goto L_802774E;
    case 0x8027750u: goto L_8027750;
    case 0x8027752u: goto L_8027752;
    case 0x8027754u: goto L_8027754;
    case 0x8027756u: goto L_8027756;
    case 0x8027758u: goto L_8027758;
    case 0x802775Au: goto L_802775A;
    case 0x802775Cu: goto L_802775C;
    case 0x802775Eu: goto L_802775E;
    case 0x8027760u: goto L_8027760;
    case 0x8027762u: goto L_8027762;
    case 0x8027764u: goto L_8027764;
    case 0x8027766u: goto L_8027766;
    case 0x8027768u: goto L_8027768;
    case 0x802776Au: goto L_802776A;
    case 0x802776Cu: goto L_802776C;
    case 0x802776Eu: goto L_802776E;
    case 0x8027770u: goto L_8027770;
    case 0x8027772u: goto L_8027772;
    case 0x8027774u: goto L_8027774;
    case 0x8027776u: goto L_8027776;
    case 0x8027778u: goto L_8027778;
    case 0x802777Au: goto L_802777A;
    case 0x802777Cu: goto L_802777C;
    case 0x802777Eu: goto L_802777E;
    case 0x8027780u: goto L_8027780;
    case 0x8027782u: goto L_8027782;
    case 0x8027784u: goto L_8027784;
    case 0x8027786u: goto L_8027786;
    case 0x8027788u: goto L_8027788;
    case 0x802778Au: goto L_802778A;
    default: goto bad;
    }
L_80276D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80276D6: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80276D8: cyc -= 2; r5 = ldr32(r0 + 84);
L_80276DA: cyc -= 2; r4 = ldr32(r0 + 104);
L_80276DC: cyc -= 2; r0 = ldr32(r0 + 80);
L_80276DE: cyc -= 2; r12 = r0;
L_80276E0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80276E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80276E4: cyc -= 2; w8(r0 + 0, r2);
L_80276E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80276E8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80276EA: cyc -= 2; w8(r0 + 0, r2);
L_80276EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80276EE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80276F0: cyc -= 2; w8(r0 + 0, r2);
L_80276F2: cyc -= 2; r0 = r12;
L_80276F4: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80276F6: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80276F8: cyc -= 2; w16(r0 + 0, r2);
L_80276FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80276FC: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80276FE: cyc -= 2; w16(r0 + 0, r2);
L_8027700: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027702: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8027704: cyc -= 2; w16(r0 + 0, r2);
L_8027706: cyc -= 2; r0 = r12;
L_8027708: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_802770A: cyc -= 2; w8(r0 + 0, r7);
L_802770C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802770E: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8027710: cyc -= 2; w8(r0 + 0, r7);
L_8027712: cyc -= 2; r0 = 0x80CB9A4u;
L_8027714: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8027716: cyc -= 2; ADDS(r0, r1, r0);
L_8027718: cyc -= 2; r2 = ldr16(r0 + 0);
L_802771A: cyc -= 2; ADDS(r3, r5, 0x0u);
L_802771C: cyc -= 2; ADDS(r3, r3, 0x86u);
L_802771E: cyc -= 2; w16(r3 + 0, r2);
L_8027720: cyc -= 2; r0 = rd8(r0 + 2);
L_8027722: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8027724: cyc -= 2; ADDS(r2, r2, 0x81u);
L_8027726: cyc -= 2; w8(r2 + 0, r0);
L_8027728: cyc -= 2; r0 = 0x80CB9E4u;
L_802772A: cyc -= 2; ADDS(r0, r1, r0);
L_802772C: cyc -= 2; r2 = ldr16(r0 + 0);
L_802772E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8027730: cyc -= 2; ADDS(r3, r3, 0x86u);
L_8027732: cyc -= 2; w16(r3 + 0, r2);
L_8027734: cyc -= 2; r0 = rd8(r0 + 2);
L_8027736: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8027738: cyc -= 2; ADDS(r2, r2, 0x81u);
L_802773A: cyc -= 2; w8(r2 + 0, r0);
L_802773C: cyc -= 2; r0 = 0x80CB9C4u;
L_802773E: cyc -= 2; ADDS(r1, r1, r0);
L_8027740: cyc -= 2; r0 = ldr16(r1 + 0);
L_8027742: cyc -= 2; r2 = r12;
L_8027744: cyc -= 2; ADDS(r2, r2, 0x86u);
L_8027746: cyc -= 2; w16(r2 + 0, r0);
L_8027748: cyc -= 2; r0 = rd8(r1 + 2);
L_802774A: cyc -= 2; r1 = r12;
L_802774C: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802774E: cyc -= 2; w8(r1 + 0, r0);
L_8027750: cyc -= 2; CMP(r6, 0x0u);
L_8027752: cyc -= 2; if (!fz) goto L_802778A;
L_8027754: cyc -= 2; r0 = r12;
L_8027756: cyc -= 2; ADDS(r0, r0, 0x85u);
L_8027758: cyc -= 2; w8(r0 + 0, r7);
L_802775A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802775C: cyc -= 2; ADDS(r0, r0, 0x85u);
L_802775E: cyc -= 2; w8(r0 + 0, r7);
L_8027760: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027762: cyc -= 2; ADDS(r0, r0, 0x85u);
L_8027764: cyc -= 2; w8(r0 + 0, r7);
L_8027766: cyc -= 2; r0 = r12;
L_8027768: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802776A: cyc -= 2; w16(r0 + 0, r6);
L_802776C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802776E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8027770: cyc -= 2; w16(r0 + 0, r6);
L_8027772: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027774: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8027776: cyc -= 2; w16(r0 + 0, r6);
L_8027778: cyc -= 2; r0 = rd8(r1 + 0);
L_802777A: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_802777C: cyc -= 2; r1 = ldr16(r2 + 0);
L_802777E: cyc -= 2; r14 = 0x8000782u;
L_8027780: cyc -= 2; { u32 t = r14 + 1958; r14 = 0x8027783u; pc = t & ~1u; goto out; }
L_8027782: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027784: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027786: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8027788: cyc -= 2; w8(r1 + 0, r0);
L_802778A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802778Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_955(void)
{
    REGS();
    switch (pc) {
    case 0x8027798u: goto L_8027798;
    case 0x802779Au: goto L_802779A;
    case 0x802779Cu: goto L_802779C;
    case 0x802779Eu: goto L_802779E;
    case 0x80277A0u: goto L_80277A0;
    case 0x80277A2u: goto L_80277A2;
    case 0x80277A4u: goto L_80277A4;
    case 0x80277A6u: goto L_80277A6;
    case 0x80277A8u: goto L_80277A8;
    case 0x80277AAu: goto L_80277AA;
    case 0x80277ACu: goto L_80277AC;
    case 0x80277AEu: goto L_80277AE;
    case 0x80277B0u: goto L_80277B0;
    case 0x80277B2u: goto L_80277B2;
    case 0x80277B4u: goto L_80277B4;
    case 0x80277B6u: goto L_80277B6;
    default: goto bad;
    }
L_8027798: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802779A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802779C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_802779E: cyc -= 2; r1 = ldr32(r5 + 84);
L_80277A0: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80277A2: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_80277A4: cyc -= 2; r0 = ldr16(r3 + 0);
L_80277A6: cyc -= 2; CMP(r4, r0);
L_80277A8: cyc -= 2; if (!fc || fz) { pc = 0x80277BCu; goto out; }
L_80277AA: cyc -= 2; ADDS(r0, r0, r2);
L_80277AC: cyc -= 2; w16(r3 + 0, r0);
L_80277AE: cyc -= 2; r0 = ldr32(r1 + 116);
L_80277B0: cyc -= 2; r2 = 0xFFFE8000u;
L_80277B2: cyc -= 2; ADDS(r0, r0, r2);
L_80277B4: cyc -= 2; w32(r1 + 116, r0);
L_80277B6: cyc -= 2; { pc = 0x80277D0u; goto out; }
    pc = 0x80277B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_956(void)
{
    REGS();
    switch (pc) {
    case 0x80277BCu: goto L_80277BC;
    case 0x80277BEu: goto L_80277BE;
    case 0x80277C0u: goto L_80277C0;
    case 0x80277C2u: goto L_80277C2;
    case 0x80277C4u: goto L_80277C4;
    case 0x80277C6u: goto L_80277C6;
    case 0x80277C8u: goto L_80277C8;
    case 0x80277CAu: goto L_80277CA;
    case 0x80277CCu: goto L_80277CC;
    case 0x80277CEu: goto L_80277CE;
    case 0x80277D0u: goto L_80277D0;
    case 0x80277D2u: goto L_80277D2;
    case 0x80277D4u: goto L_80277D4;
    case 0x80277D6u: goto L_80277D6;
    case 0x80277D8u: goto L_80277D8;
    case 0x80277DAu: goto L_80277DA;
    case 0x80277DCu: goto L_80277DC;
    case 0x80277DEu: goto L_80277DE;
    case 0x80277E0u: goto L_80277E0;
    case 0x80277E2u: goto L_80277E2;
    case 0x80277E4u: goto L_80277E4;
    case 0x80277E6u: goto L_80277E6;
    case 0x80277E8u: goto L_80277E8;
    case 0x80277EAu: goto L_80277EA;
    case 0x80277ECu: goto L_80277EC;
    case 0x80277EEu: goto L_80277EE;
    case 0x80277F0u: goto L_80277F0;
    case 0x80277F2u: goto L_80277F2;
    case 0x80277F4u: goto L_80277F4;
    case 0x80277F6u: goto L_80277F6;
    case 0x80277F8u: goto L_80277F8;
    case 0x80277FAu: goto L_80277FA;
    case 0x80277FCu: goto L_80277FC;
    case 0x80277FEu: goto L_80277FE;
    case 0x8027800u: goto L_8027800;
    case 0x8027802u: goto L_8027802;
    case 0x8027804u: goto L_8027804;
    case 0x8027806u: goto L_8027806;
    case 0x8027808u: goto L_8027808;
    case 0x802780Au: goto L_802780A;
    case 0x802780Cu: goto L_802780C;
    case 0x802780Eu: goto L_802780E;
    case 0x8027810u: goto L_8027810;
    case 0x8027812u: goto L_8027812;
    case 0x8027814u: goto L_8027814;
    case 0x8027816u: goto L_8027816;
    case 0x8027818u: goto L_8027818;
    case 0x802781Au: goto L_802781A;
    case 0x802781Cu: goto L_802781C;
    case 0x802781Eu: goto L_802781E;
    case 0x8027820u: goto L_8027820;
    case 0x8027822u: goto L_8027822;
    case 0x8027824u: goto L_8027824;
    case 0x8027826u: goto L_8027826;
    case 0x8027828u: goto L_8027828;
    case 0x802782Au: goto L_802782A;
    case 0x802782Cu: goto L_802782C;
    case 0x802782Eu: goto L_802782E;
    case 0x8027830u: goto L_8027830;
    case 0x8027832u: goto L_8027832;
    case 0x8027834u: goto L_8027834;
    case 0x8027836u: goto L_8027836;
    case 0x8027838u: goto L_8027838;
    case 0x802783Au: goto L_802783A;
    case 0x802783Cu: goto L_802783C;
    case 0x802783Eu: goto L_802783E;
    case 0x8027840u: goto L_8027840;
    case 0x8027842u: goto L_8027842;
    case 0x8027844u: goto L_8027844;
    case 0x8027846u: goto L_8027846;
    case 0x8027848u: goto L_8027848;
    case 0x802784Au: goto L_802784A;
    case 0x802784Cu: goto L_802784C;
    case 0x802784Eu: goto L_802784E;
    default: goto bad;
    }
L_80277BC: cyc -= 2; w16(r3 + 0, r4);
L_80277BE: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80277C0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80277C2: cyc -= 2; w8(r1 + 0, r0);
L_80277C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80277C6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80277C8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80277CA: cyc -= 2; r0 = rd8(r1 + 3);
L_80277CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80277CE: cyc -= 2; w8(r1 + 3, r0);
L_80277D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80277D2: cyc -= 2; r14 = 0x80277D6u;
L_80277D4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80277D7u; pc = t & ~1u; goto out; }
L_80277D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80277D8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80277DA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80277DC: cyc -= 2; r3 = ldr32(r6 + 84);
L_80277DE: cyc -= 2; r5 = ldr32(r6 + 104);
L_80277E0: cyc -= 2; r4 = ldr32(r6 + 80);
L_80277E2: cyc -= 2; r2 = ldr16(r6 + 46);
L_80277E4: cyc -= 2; w16(r5 + 46, r2);
L_80277E6: cyc -= 2; r7 = 0xEu; NZ(r7);
L_80277E8: cyc -= 2; w8(r5 + 14, r7);
L_80277EA: cyc -= 2; r0 = ldr16(r6 + 50);
L_80277EC: cyc -= 2; SUBS(r0, r0, 0xEu);
L_80277EE: cyc -= 2; w16(r5 + 50, r0);
L_80277F0: cyc -= 2; w16(r4 + 46, r2);
L_80277F2: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_80277F4: cyc -= 2; ADDS(r0, r0, r3);
L_80277F6: cyc -= 2; r12 = r0;
L_80277F8: cyc -= 2; r1 = ldr16(r0 + 0);
L_80277FA: cyc -= 2; SUBS(r1, r1, 0xA0u);
L_80277FC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80277FE: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8027800: cyc -= 2; SUBS(r0, r0, r1);
L_8027802: cyc -= 2; w8(r4 + 14, r0);
L_8027804: cyc -= 2; r1 = rd8(r4 + 14);
L_8027806: cyc -= 2; r0 = ldr16(r5 + 50);
L_8027808: cyc -= 2; SUBS(r0, r0, r1);
L_802780A: cyc -= 2; w16(r4 + 50, r0);
L_802780C: cyc -= 2; w16(r3 + 46, r2);
L_802780E: cyc -= 2; r1 = r12;
L_8027810: cyc -= 2; r0 = ldr16(r1 + 0);
L_8027812: cyc -= 2; CMP(r0, 0xA0u);
L_8027814: cyc -= 2; if (!fc || fz) goto L_802782E;
L_8027816: cyc -= 2; SUBS(r0, r0, 0xA0u);
L_8027818: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_802781A: cyc -= 2; r1 = 0xEu; NZ(r1);
L_802781C: cyc -= 2; SUBS(r1, r1, r0);
L_802781E: cyc -= 2; w8(r3 + 14, r1);
L_8027820: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8027822: cyc -= 2; r1 &= r0; NZ(r1);
L_8027824: cyc -= 2; CMP(r1, 0x0u);
L_8027826: cyc -= 2; if (fz) goto L_8027830;
L_8027828: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802782A: cyc -= 2; w8(r3 + 14, r0);
L_802782C: cyc -= 2; goto L_8027830;
L_802782E: cyc -= 2; w8(r3 + 14, r7);
L_8027830: cyc -= 2; r1 = rd8(r3 + 14);
L_8027832: cyc -= 2; r0 = ldr16(r4 + 50);
L_8027834: cyc -= 2; SUBS(r0, r0, r1);
L_8027836: cyc -= 2; w16(r3 + 50, r0);
L_8027838: cyc -= 2; r0 = ldr32(r3 + 116);
L_802783A: cyc -= 2; w32(r4 + 116, r0);
L_802783C: cyc -= 2; r0 = ldr32(r3 + 120);
L_802783E: cyc -= 2; w32(r4 + 120, r0);
L_8027840: cyc -= 2; r0 = ldr32(r3 + 116);
L_8027842: cyc -= 2; w32(r5 + 116, r0);
L_8027844: cyc -= 2; r0 = ldr32(r3 + 120);
L_8027846: cyc -= 2; w32(r5 + 120, r0);
L_8027848: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802784A: cyc -= 2; r14 = 0x802784Eu;
L_802784C: cyc -= 2; { u32 t = r14 + 278; r14 = 0x802784Fu; pc = t & ~1u; goto out; }
L_802784E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027850u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_957(void)
{
    REGS();
    switch (pc) {
    case 0x8027850u: goto L_8027850;
    case 0x8027852u: goto L_8027852;
    case 0x8027854u: goto L_8027854;
    case 0x8027856u: goto L_8027856;
    case 0x8027858u: goto L_8027858;
    case 0x802785Au: goto L_802785A;
    case 0x802785Cu: goto L_802785C;
    case 0x802785Eu: goto L_802785E;
    case 0x8027860u: goto L_8027860;
    case 0x8027862u: goto L_8027862;
    case 0x8027864u: goto L_8027864;
    case 0x8027866u: goto L_8027866;
    case 0x8027868u: goto L_8027868;
    case 0x802786Au: goto L_802786A;
    case 0x802786Cu: goto L_802786C;
    case 0x802786Eu: goto L_802786E;
    case 0x8027870u: goto L_8027870;
    case 0x8027872u: goto L_8027872;
    case 0x8027874u: goto L_8027874;
    case 0x8027876u: goto L_8027876;
    case 0x8027878u: goto L_8027878;
    case 0x802787Au: goto L_802787A;
    case 0x802787Cu: goto L_802787C;
    case 0x802787Eu: goto L_802787E;
    case 0x8027880u: goto L_8027880;
    case 0x8027882u: goto L_8027882;
    case 0x8027884u: goto L_8027884;
    case 0x8027886u: goto L_8027886;
    case 0x8027888u: goto L_8027888;
    case 0x802788Au: goto L_802788A;
    case 0x802788Cu: goto L_802788C;
    case 0x802788Eu: goto L_802788E;
    case 0x8027890u: goto L_8027890;
    case 0x8027892u: goto L_8027892;
    case 0x8027894u: goto L_8027894;
    case 0x8027896u: goto L_8027896;
    case 0x8027898u: goto L_8027898;
    case 0x802789Au: goto L_802789A;
    case 0x802789Cu: goto L_802789C;
    case 0x802789Eu: goto L_802789E;
    case 0x80278A0u: goto L_80278A0;
    case 0x80278A2u: goto L_80278A2;
    case 0x80278A4u: goto L_80278A4;
    case 0x80278A6u: goto L_80278A6;
    case 0x80278A8u: goto L_80278A8;
    case 0x80278AAu: goto L_80278AA;
    case 0x80278ACu: goto L_80278AC;
    case 0x80278AEu: goto L_80278AE;
    case 0x80278B0u: goto L_80278B0;
    case 0x80278B2u: goto L_80278B2;
    case 0x80278B4u: goto L_80278B4;
    case 0x80278B6u: goto L_80278B6;
    case 0x80278B8u: goto L_80278B8;
    case 0x80278BAu: goto L_80278BA;
    case 0x80278BCu: goto L_80278BC;
    case 0x80278BEu: goto L_80278BE;
    case 0x80278C0u: goto L_80278C0;
    case 0x80278C2u: goto L_80278C2;
    case 0x80278C4u: goto L_80278C4;
    case 0x80278C6u: goto L_80278C6;
    case 0x80278C8u: goto L_80278C8;
    case 0x80278CAu: goto L_80278CA;
    case 0x80278CCu: goto L_80278CC;
    case 0x80278CEu: goto L_80278CE;
    case 0x80278D0u: goto L_80278D0;
    case 0x80278D2u: goto L_80278D2;
    case 0x80278D4u: goto L_80278D4;
    case 0x80278D6u: goto L_80278D6;
    case 0x80278D8u: goto L_80278D8;
    case 0x80278DAu: goto L_80278DA;
    case 0x80278DCu: goto L_80278DC;
    case 0x80278DEu: goto L_80278DE;
    case 0x80278E0u: goto L_80278E0;
    case 0x80278E2u: goto L_80278E2;
    case 0x80278E4u: goto L_80278E4;
    case 0x80278E6u: goto L_80278E6;
    case 0x80278E8u: goto L_80278E8;
    case 0x80278EAu: goto L_80278EA;
    case 0x80278ECu: goto L_80278EC;
    case 0x80278EEu: goto L_80278EE;
    case 0x80278F0u: goto L_80278F0;
    case 0x80278F2u: goto L_80278F2;
    case 0x80278F4u: goto L_80278F4;
    case 0x80278F6u: goto L_80278F6;
    case 0x80278F8u: goto L_80278F8;
    case 0x80278FAu: goto L_80278FA;
    case 0x80278FCu: goto L_80278FC;
    case 0x80278FEu: goto L_80278FE;
    case 0x8027900u: goto L_8027900;
    case 0x8027902u: goto L_8027902;
    case 0x8027904u: goto L_8027904;
    case 0x8027906u: goto L_8027906;
    case 0x8027908u: goto L_8027908;
    case 0x802790Au: goto L_802790A;
    case 0x802790Cu: goto L_802790C;
    case 0x802790Eu: goto L_802790E;
    case 0x8027910u: goto L_8027910;
    case 0x8027912u: goto L_8027912;
    case 0x8027914u: goto L_8027914;
    case 0x8027916u: goto L_8027916;
    case 0x8027918u: goto L_8027918;
    case 0x802791Au: goto L_802791A;
    case 0x802791Cu: goto L_802791C;
    case 0x802791Eu: goto L_802791E;
    case 0x8027920u: goto L_8027920;
    case 0x8027922u: goto L_8027922;
    case 0x8027924u: goto L_8027924;
    case 0x8027926u: goto L_8027926;
    case 0x8027928u: goto L_8027928;
    case 0x802792Au: goto L_802792A;
    case 0x802792Cu: goto L_802792C;
    case 0x802792Eu: goto L_802792E;
    case 0x8027930u: goto L_8027930;
    case 0x8027932u: goto L_8027932;
    case 0x8027934u: goto L_8027934;
    case 0x8027936u: goto L_8027936;
    case 0x8027938u: goto L_8027938;
    case 0x802793Au: goto L_802793A;
    case 0x802793Cu: goto L_802793C;
    case 0x802793Eu: goto L_802793E;
    case 0x8027940u: goto L_8027940;
    case 0x8027942u: goto L_8027942;
    case 0x8027944u: goto L_8027944;
    case 0x8027946u: goto L_8027946;
    case 0x8027948u: goto L_8027948;
    case 0x802794Au: goto L_802794A;
    case 0x802794Cu: goto L_802794C;
    case 0x802794Eu: goto L_802794E;
    case 0x8027950u: goto L_8027950;
    case 0x8027952u: goto L_8027952;
    case 0x8027954u: goto L_8027954;
    case 0x8027956u: goto L_8027956;
    case 0x8027958u: goto L_8027958;
    case 0x802795Au: goto L_802795A;
    case 0x802795Cu: goto L_802795C;
    case 0x802795Eu: goto L_802795E;
    case 0x8027960u: goto L_8027960;
    case 0x8027962u: goto L_8027962;
    default: goto bad;
    }
L_8027850: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8027852: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8027854: cyc -= 2; r4 = ldr32(r7 + 84);
L_8027856: cyc -= 2; r5 = ldr32(r7 + 104);
L_8027858: cyc -= 2; r6 = ldr32(r7 + 80);
L_802785A: cyc -= 2; r0 = ldr32(r4 + 116);
L_802785C: cyc -= 2; w32(r6 + 116, r0);
L_802785E: cyc -= 2; r0 = ldr32(r4 + 120);
L_8027860: cyc -= 2; w32(r6 + 120, r0);
L_8027862: cyc -= 2; r0 = ldr32(r4 + 116);
L_8027864: cyc -= 2; w32(r5 + 116, r0);
L_8027866: cyc -= 2; r0 = ldr32(r4 + 120);
L_8027868: cyc -= 2; w32(r5 + 120, r0);
L_802786A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802786C: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802786E: cyc -= 2; r0 = rd8(r0 + 0);
L_8027870: cyc -= 2; SUBS(r0, 0u, r0);
L_8027872: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8027874: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8027876: cyc -= 2; w8(r1 + 0, r0);
L_8027878: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802787A: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802787C: cyc -= 2; r0 = rd8(r0 + 0);
L_802787E: cyc -= 2; SUBS(r0, 0u, r0);
L_8027880: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027882: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8027884: cyc -= 2; w8(r1 + 0, r0);
L_8027886: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027888: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802788A: cyc -= 2; r0 = rd8(r0 + 0);
L_802788C: cyc -= 2; SUBS(r0, 0u, r0);
L_802788E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8027890: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8027892: cyc -= 2; w8(r1 + 0, r0);
L_8027894: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027896: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8027898: cyc -= 2; r0 = ldr16(r1 + 0);
L_802789A: cyc -= 2; CMP(r0, 0xA0u);
L_802789C: cyc -= 2; if (!fc || fz) goto L_80278A2;
L_802789E: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80278A0: cyc -= 2; goto L_80278AC;
L_80278A2: cyc -= 2; r1 = ldr16(r1 + 0);
L_80278A4: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80278A6: cyc -= 2; SUBS(r0, r0, r1);
L_80278A8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80278AA: cyc -= 2; ADDS(r0, r0, 0xEu);
L_80278AC: cyc -= 2; w8(r5 + 14, r0);
L_80278AE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80278B0: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80278B2: cyc -= 2; r0 = ldr16(r1 + 0);
L_80278B4: cyc -= 2; CMP(r0, 0xA0u);
L_80278B6: cyc -= 2; if (!fc || fz) goto L_80278CA;
L_80278B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80278BA: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80278BC: cyc -= 2; r1 = ldr16(r2 + 0);
L_80278BE: cyc -= 2; SUBS(r1, r1, 0xA0u);
L_80278C0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80278C2: cyc -= 2; r0 = 0x12u; NZ(r0);
L_80278C4: cyc -= 2; SUBS(r0, r0, r1);
L_80278C6: cyc -= 2; w8(r6 + 14, r0);
L_80278C8: cyc -= 2; goto L_80278DA;
L_80278CA: cyc -= 2; r1 = ldr16(r1 + 0);
L_80278CC: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80278CE: cyc -= 2; SUBS(r0, r0, r1);
L_80278D0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80278D2: cyc -= 2; ADDS(r0, r0, 0x12u);
L_80278D4: cyc -= 2; w8(r6 + 14, r0);
L_80278D6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80278D8: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80278DA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80278DC: cyc -= 2; r1 = ldr16(r0 + 0);
L_80278DE: cyc -= 2; CMP(r1, 0xA0u);
L_80278E0: cyc -= 2; if (!fc || fz) goto L_80278FA;
L_80278E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80278E4: cyc -= 2; SUBS(r0, r0, 0xA0u);
L_80278E6: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80278E8: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80278EA: cyc -= 2; SUBS(r1, r1, r0);
L_80278EC: cyc -= 2; w8(r4 + 14, r1);
L_80278EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80278F0: cyc -= 2; r1 &= r0; NZ(r1);
L_80278F2: cyc -= 2; CMP(r1, 0x0u);
L_80278F4: cyc -= 2; if (fz) goto L_8027914;
L_80278F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80278F8: cyc -= 2; goto L_8027912;
L_80278FA: cyc -= 2; CMP(r1, 0x7Fu);
L_80278FC: cyc -= 2; if (fc && !fz) goto L_8027908;
L_80278FE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8027900: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8027902: cyc -= 2; SUBS(r0, r0, r1);
L_8027904: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8027906: cyc -= 2; goto L_8027910;
L_8027908: cyc -= 2; r1 = ldr16(r2 + 0);
L_802790A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_802790C: cyc -= 2; SUBS(r0, r0, r1);
L_802790E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8027910: cyc -= 2; ADDS(r0, r0, 0xEu);
L_8027912: cyc -= 2; w8(r4 + 14, r0);
L_8027914: cyc -= 2; r0 = ldr32(r7 + 44);
L_8027916: cyc -= 2; w32(r5 + 44, r0);
L_8027918: cyc -= 2; r0 = ldr32(r7 + 48);
L_802791A: cyc -= 2; w32(r5 + 48, r0);
L_802791C: cyc -= 2; r1 = rd8(r5 + 14);
L_802791E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8027920: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027922: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8027924: cyc -= 2; r2 = rd8(r0 + 0);
L_8027926: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027928: cyc -= 2; r14 = 0x806E92Cu;
L_802792A: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x802792Du; pc = t & ~1u; goto out; }
L_802792C: cyc -= 2; r0 = ldr32(r5 + 44);
L_802792E: cyc -= 2; w32(r6 + 44, r0);
L_8027930: cyc -= 2; r0 = ldr32(r5 + 48);
L_8027932: cyc -= 2; w32(r6 + 48, r0);
L_8027934: cyc -= 2; r1 = rd8(r6 + 14);
L_8027936: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8027938: cyc -= 2; ADDS(r0, r6, 0x0u);
L_802793A: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802793C: cyc -= 2; r2 = rd8(r0 + 0);
L_802793E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027940: cyc -= 2; r14 = 0x806E944u;
L_8027942: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8027945u; pc = t & ~1u; goto out; }
L_8027944: cyc -= 2; r0 = ldr32(r6 + 44);
L_8027946: cyc -= 2; w32(r4 + 44, r0);
L_8027948: cyc -= 2; r0 = ldr32(r6 + 48);
L_802794A: cyc -= 2; w32(r4 + 48, r0);
L_802794C: cyc -= 2; r1 = rd8(r4 + 14);
L_802794E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8027950: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027952: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8027954: cyc -= 2; r2 = rd8(r0 + 0);
L_8027956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027958: cyc -= 2; r14 = 0x806E95Cu;
L_802795A: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x802795Du; pc = t & ~1u; goto out; }
L_802795C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_802795E: cyc -= 2; r14 = 0x8027962u;
L_8027960: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8027963u; pc = t & ~1u; goto out; }
L_8027962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_958(void)
{
    REGS();
    switch (pc) {
    case 0x8027964u: goto L_8027964;
    case 0x8027966u: goto L_8027966;
    case 0x8027968u: goto L_8027968;
    case 0x802796Au: goto L_802796A;
    case 0x802796Cu: goto L_802796C;
    case 0x802796Eu: goto L_802796E;
    case 0x8027970u: goto L_8027970;
    case 0x8027972u: goto L_8027972;
    case 0x8027974u: goto L_8027974;
    case 0x8027976u: goto L_8027976;
    case 0x8027978u: goto L_8027978;
    case 0x802797Au: goto L_802797A;
    case 0x802797Cu: goto L_802797C;
    case 0x802797Eu: goto L_802797E;
    case 0x8027980u: goto L_8027980;
    case 0x8027982u: goto L_8027982;
    case 0x8027984u: goto L_8027984;
    case 0x8027986u: goto L_8027986;
    case 0x8027988u: goto L_8027988;
    default: goto bad;
    }
L_8027964: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8027966: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027968: cyc -= 2; r1 = ldr32(r4 + 84);
L_802796A: cyc -= 2; r5 = ldr32(r4 + 104);
L_802796C: cyc -= 2; r6 = ldr32(r4 + 80);
L_802796E: cyc -= 2; r2 = rd8(r1 + 10);
L_8027970: cyc -= 2; r14 = 0x8027974u;
L_8027972: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8027975u; pc = t & ~1u; goto out; }
L_8027974: cyc -= 2; r2 = rd8(r5 + 10);
L_8027976: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027978: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802797A: cyc -= 2; r14 = 0x802797Eu;
L_802797C: cyc -= 2; { u32 t = r14 + 14; r14 = 0x802797Fu; pc = t & ~1u; goto out; }
L_802797E: cyc -= 2; r2 = rd8(r6 + 10);
L_8027980: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027982: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8027984: cyc -= 2; r14 = 0x8027988u;
L_8027986: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8027989u; pc = t & ~1u; goto out; }
L_8027988: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802798Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_959(void)
{
    REGS();
    switch (pc) {
    case 0x802798Cu: goto L_802798C;
    case 0x802798Eu: goto L_802798E;
    case 0x8027990u: goto L_8027990;
    case 0x8027992u: goto L_8027992;
    case 0x8027994u: goto L_8027994;
    case 0x8027996u: goto L_8027996;
    case 0x8027998u: goto L_8027998;
    case 0x802799Au: goto L_802799A;
    case 0x802799Cu: goto L_802799C;
    case 0x802799Eu: goto L_802799E;
    case 0x80279A0u: goto L_80279A0;
    case 0x80279A2u: goto L_80279A2;
    case 0x80279A4u: goto L_80279A4;
    case 0x80279A6u: goto L_80279A6;
    case 0x80279A8u: goto L_80279A8;
    case 0x80279AAu: goto L_80279AA;
    case 0x80279ACu: goto L_80279AC;
    case 0x80279AEu: goto L_80279AE;
    case 0x80279B0u: goto L_80279B0;
    case 0x80279B2u: goto L_80279B2;
    case 0x80279B4u: goto L_80279B4;
    case 0x80279B6u: goto L_80279B6;
    case 0x80279B8u: goto L_80279B8;
    case 0x80279BAu: goto L_80279BA;
    case 0x80279BCu: goto L_80279BC;
    case 0x80279BEu: goto L_80279BE;
    case 0x80279C0u: goto L_80279C0;
    case 0x80279C2u: goto L_80279C2;
    case 0x80279C4u: goto L_80279C4;
    case 0x80279C6u: goto L_80279C6;
    default: goto bad;
    }
L_802798C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_802798E: cyc -= 2; r12 = r1;
L_8027990: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8027992: cyc -= 2; SUBS(r3, r3, r2);
L_8027994: cyc -= 2; r1 = ldr16(r1 + 46);
L_8027996: cyc -= 2; r4 = ldr16(r0 + 46);
L_8027998: cyc -= 2; SUBS(r1, r1, r4);
L_802799A: cyc -= 2; r6 = r12;
L_802799C: cyc -= 2; ADDS(r6, r6, 0x62u);
L_802799E: cyc -= 2; w8(r6 + 0, r1);
L_80279A0: cyc -= 2; r2 = r12;
L_80279A2: cyc -= 2; r1 = ldr16(r2 + 50);
L_80279A4: cyc -= 2; r2 = ldr16(r0 + 50);
L_80279A6: cyc -= 2; ADDS(r0, r2, r3);
L_80279A8: cyc -= 2; SUBS(r1, r1, r0);
L_80279AA: cyc -= 2; r5 = r12;
L_80279AC: cyc -= 2; ADDS(r5, r5, 0x63u);
L_80279AE: cyc -= 2; w8(r5 + 0, r1);
L_80279B0: cyc -= 2; r0 = r12;
L_80279B2: cyc -= 2; w16(r0 + 46, r4);
L_80279B4: cyc -= 2; ADDS(r2, r2, r3);
L_80279B6: cyc -= 2; w16(r0 + 50, r2);
L_80279B8: cyc -= 2; r1 = ldr32(r0 + 72);
L_80279BA: cyc -= 2; r0 = rd8(r6 + 0);
L_80279BC: cyc -= 2; w8(r1 + 0, r0);
L_80279BE: cyc -= 2; r2 = r12;
L_80279C0: cyc -= 2; r1 = ldr32(r2 + 72);
L_80279C2: cyc -= 2; r0 = rd8(r5 + 0);
L_80279C4: cyc -= 2; w8(r1 + 1, r0);
L_80279C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80279C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_960(void)
{
    REGS();
    switch (pc) {
    case 0x80279C8u: goto L_80279C8;
    case 0x80279CAu: goto L_80279CA;
    case 0x80279CCu: goto L_80279CC;
    case 0x80279CEu: goto L_80279CE;
    case 0x80279D0u: goto L_80279D0;
    case 0x80279D2u: goto L_80279D2;
    case 0x80279D4u: goto L_80279D4;
    case 0x80279D6u: goto L_80279D6;
    case 0x80279D8u: goto L_80279D8;
    case 0x80279DAu: goto L_80279DA;
    case 0x80279DCu: goto L_80279DC;
    case 0x80279DEu: goto L_80279DE;
    case 0x80279E0u: goto L_80279E0;
    case 0x80279E2u: goto L_80279E2;
    case 0x80279E4u: goto L_80279E4;
    case 0x80279E6u: goto L_80279E6;
    case 0x80279E8u: goto L_80279E8;
    case 0x80279EAu: goto L_80279EA;
    case 0x80279ECu: goto L_80279EC;
    case 0x80279EEu: goto L_80279EE;
    case 0x80279F0u: goto L_80279F0;
    case 0x80279F2u: goto L_80279F2;
    case 0x80279F4u: goto L_80279F4;
    case 0x80279F6u: goto L_80279F6;
    case 0x80279F8u: goto L_80279F8;
    case 0x80279FAu: goto L_80279FA;
    case 0x80279FCu: goto L_80279FC;
    case 0x80279FEu: goto L_80279FE;
    case 0x8027A00u: goto L_8027A00;
    case 0x8027A02u: goto L_8027A02;
    case 0x8027A04u: goto L_8027A04;
    case 0x8027A06u: goto L_8027A06;
    case 0x8027A08u: goto L_8027A08;
    case 0x8027A0Au: goto L_8027A0A;
    case 0x8027A0Cu: goto L_8027A0C;
    case 0x8027A0Eu: goto L_8027A0E;
    case 0x8027A10u: goto L_8027A10;
    case 0x8027A12u: goto L_8027A12;
    case 0x8027A14u: goto L_8027A14;
    case 0x8027A16u: goto L_8027A16;
    case 0x8027A18u: goto L_8027A18;
    case 0x8027A1Au: goto L_8027A1A;
    case 0x8027A1Cu: goto L_8027A1C;
    case 0x8027A1Eu: goto L_8027A1E;
    case 0x8027A20u: goto L_8027A20;
    case 0x8027A22u: goto L_8027A22;
    case 0x8027A24u: goto L_8027A24;
    case 0x8027A26u: goto L_8027A26;
    case 0x8027A28u: goto L_8027A28;
    case 0x8027A2Au: goto L_8027A2A;
    case 0x8027A2Cu: goto L_8027A2C;
    case 0x8027A2Eu: goto L_8027A2E;
    case 0x8027A30u: goto L_8027A30;
    case 0x8027A32u: goto L_8027A32;
    case 0x8027A34u: goto L_8027A34;
    case 0x8027A36u: goto L_8027A36;
    case 0x8027A38u: goto L_8027A38;
    case 0x8027A3Au: goto L_8027A3A;
    case 0x8027A3Cu: goto L_8027A3C;
    default: goto bad;
    }
L_80279C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80279CA: cyc -= 2; r13 -= 4;
L_80279CC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80279CE: cyc -= 2; r4 = ldr32(r2 + 84);
L_80279D0: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80279D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80279D4: cyc -= 2; CMP(r0, 0x80u);
L_80279D6: cyc -= 2; if (!fz) goto L_8027A00;
L_80279D8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80279DA: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80279DC: cyc -= 2; r1 = ldr16(r0 + 0);
L_80279DE: cyc -= 2; ADDS(r0, r0, 0xEu);
L_80279E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80279E2: cyc -= 2; r0 = rd8(r0 + 5);
L_80279E4: cyc -= 2; SUBS(r1, r1, r0);
L_80279E6: cyc -= 2; CMP(r1, 0x80u);
L_80279E8: cyc -= 2; if (!fz) goto L_8027A38;
L_80279EA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80279EC: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80279EE: cyc -= 2; r1 = rd8(r0 + 0);
L_80279F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80279F2: cyc -= 2; w32(r13 + 0, r0);
L_80279F4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80279F6: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80279F8: cyc -= 2; r3 = 0x20u; NZ(r3);
L_80279FA: cyc -= 2; r14 = 0x80279FEu;
L_80279FC: cyc -= 2; { u32 t = r14 + 378; r14 = 0x80279FFu; pc = t & ~1u; goto out; }
L_80279FE: cyc -= 2; goto L_8027A38;
L_8027A00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027A02: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8027A04: cyc -= 2; r1 = ldr16(r0 + 0);
L_8027A06: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8027A08: cyc -= 2; CMP(r1, 0xA0u);
L_8027A0A: cyc -= 2; if (!fc || fz) goto L_8027A10;
L_8027A0C: cyc -= 2; SUBS(r0, r1, 0x4u);
L_8027A0E: cyc -= 2; goto L_8027A12;
L_8027A10: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8027A12: cyc -= 2; w16(r3 + 0, r0);
L_8027A14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027A16: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8027A18: cyc -= 2; r2 = ldr16(r0 + 0);
L_8027A1A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8027A1C: cyc -= 2; CMP(r2, 0xA0u);
L_8027A1E: cyc -= 2; if (!fc || fz) goto L_8027A24;
L_8027A20: cyc -= 2; SUBS(r0, r2, 0x4u);
L_8027A22: cyc -= 2; goto L_8027A26;
L_8027A24: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8027A26: cyc -= 2; w16(r1 + 0, r0);
L_8027A28: cyc -= 2; r0 = ldr16(r3 + 0);
L_8027A2A: cyc -= 2; CMP(r0, 0xA0u);
L_8027A2C: cyc -= 2; if (!fz) goto L_8027A38;
L_8027A2E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8027A30: cyc -= 2; CMP(r0, 0xA0u);
L_8027A32: cyc -= 2; if (!fz) goto L_8027A38;
L_8027A34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027A36: cyc -= 2; goto L_8027A3A;
L_8027A38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027A3A: cyc -= 2; r13 += 4;
L_8027A3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027A3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_961(void)
{
    REGS();
    switch (pc) {
    case 0x8027A40u: goto L_8027A40;
    case 0x8027A42u: goto L_8027A42;
    case 0x8027A44u: goto L_8027A44;
    case 0x8027A46u: goto L_8027A46;
    case 0x8027A48u: goto L_8027A48;
    case 0x8027A4Au: goto L_8027A4A;
    case 0x8027A4Cu: goto L_8027A4C;
    case 0x8027A4Eu: goto L_8027A4E;
    case 0x8027A50u: goto L_8027A50;
    case 0x8027A52u: goto L_8027A52;
    case 0x8027A54u: goto L_8027A54;
    case 0x8027A56u: goto L_8027A56;
    case 0x8027A58u: goto L_8027A58;
    case 0x8027A5Au: goto L_8027A5A;
    case 0x8027A5Cu: goto L_8027A5C;
    case 0x8027A5Eu: goto L_8027A5E;
    case 0x8027A60u: goto L_8027A60;
    case 0x8027A62u: goto L_8027A62;
    case 0x8027A64u: goto L_8027A64;
    case 0x8027A66u: goto L_8027A66;
    case 0x8027A68u: goto L_8027A68;
    case 0x8027A6Au: goto L_8027A6A;
    case 0x8027A6Cu: goto L_8027A6C;
    case 0x8027A6Eu: goto L_8027A6E;
    case 0x8027A70u: goto L_8027A70;
    case 0x8027A72u: goto L_8027A72;
    case 0x8027A74u: goto L_8027A74;
    case 0x8027A76u: goto L_8027A76;
    case 0x8027A78u: goto L_8027A78;
    case 0x8027A7Au: goto L_8027A7A;
    case 0x8027A7Cu: goto L_8027A7C;
    default: goto bad;
    }
L_8027A40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8027A42: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8027A44: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8027A46: cyc -= 2; r1 = rd8(r0 + 0);
L_8027A48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8027A4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8027A4C: cyc -= 2; CMP(r0, 0x0u);
L_8027A4E: cyc -= 2; if (fz) goto L_8027A58;
L_8027A50: cyc -= 2; r0 = ldr32(r2 + 116);
L_8027A52: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8027A54: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8027A56: cyc -= 2; goto L_8027A5C;
L_8027A58: cyc -= 2; r0 = ldr32(r2 + 116);
L_8027A5A: cyc -= 2; r1 = 0xFFFFC000u;
L_8027A5C: cyc -= 2; ADDS(r0, r0, r1);
L_8027A5E: cyc -= 2; w32(r2 + 116, r0);
L_8027A60: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8027A62: cyc -= 2; ADDS(r3, r3, 0x7Cu);
L_8027A64: cyc -= 2; r0 = rd8(r3 + 0);
L_8027A66: cyc -= 2; ADDS(r2, r0, 0x1u);
L_8027A68: cyc -= 2; w8(r3 + 0, r2);
L_8027A6A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8027A6C: cyc -= 2; r0 &= r2; NZ(r0);
L_8027A6E: cyc -= 2; CMP(r0, 0x28u);
L_8027A70: cyc -= 2; if (!fz) goto L_8027A7C;
L_8027A72: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8027A74: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8027A76: cyc -= 2; r2 &= r0; NZ(r2);
L_8027A78: cyc -= 2; r2 ^= r1; NZ(r2);
L_8027A7A: cyc -= 2; w8(r3 + 0, r2);
L_8027A7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027A7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_962(void)
{
    REGS();
    switch (pc) {
    case 0x8027A84u: goto L_8027A84;
    case 0x8027A86u: goto L_8027A86;
    case 0x8027A88u: goto L_8027A88;
    case 0x8027A8Au: goto L_8027A8A;
    case 0x8027A8Cu: goto L_8027A8C;
    case 0x8027A8Eu: goto L_8027A8E;
    case 0x8027A90u: goto L_8027A90;
    case 0x8027A92u: goto L_8027A92;
    case 0x8027A94u: goto L_8027A94;
    case 0x8027A96u: goto L_8027A96;
    case 0x8027A98u: goto L_8027A98;
    case 0x8027A9Au: goto L_8027A9A;
    case 0x8027A9Cu: goto L_8027A9C;
    case 0x8027A9Eu: goto L_8027A9E;
    case 0x8027AA0u: goto L_8027AA0;
    case 0x8027AA2u: goto L_8027AA2;
    case 0x8027AA4u: goto L_8027AA4;
    case 0x8027AA6u: goto L_8027AA6;
    case 0x8027AA8u: goto L_8027AA8;
    case 0x8027AAAu: goto L_8027AAA;
    case 0x8027AACu: goto L_8027AAC;
    case 0x8027AAEu: goto L_8027AAE;
    case 0x8027AB0u: goto L_8027AB0;
    case 0x8027AB2u: goto L_8027AB2;
    case 0x8027AB4u: goto L_8027AB4;
    case 0x8027AB6u: goto L_8027AB6;
    case 0x8027AB8u: goto L_8027AB8;
    case 0x8027ABAu: goto L_8027ABA;
    case 0x8027ABCu: goto L_8027ABC;
    case 0x8027ABEu: goto L_8027ABE;
    case 0x8027AC0u: goto L_8027AC0;
    case 0x8027AC2u: goto L_8027AC2;
    case 0x8027AC4u: goto L_8027AC4;
    case 0x8027AC6u: goto L_8027AC6;
    case 0x8027AC8u: goto L_8027AC8;
    case 0x8027ACAu: goto L_8027ACA;
    case 0x8027ACCu: goto L_8027ACC;
    case 0x8027ACEu: goto L_8027ACE;
    case 0x8027AD0u: goto L_8027AD0;
    case 0x8027AD2u: goto L_8027AD2;
    case 0x8027AD4u: goto L_8027AD4;
    case 0x8027AD6u: goto L_8027AD6;
    case 0x8027AD8u: goto L_8027AD8;
    case 0x8027ADAu: goto L_8027ADA;
    case 0x8027ADCu: goto L_8027ADC;
    case 0x8027ADEu: goto L_8027ADE;
    case 0x8027AE0u: goto L_8027AE0;
    case 0x8027AE2u: goto L_8027AE2;
    case 0x8027AE4u: goto L_8027AE4;
    case 0x8027AE6u: goto L_8027AE6;
    case 0x8027AE8u: goto L_8027AE8;
    case 0x8027AEAu: goto L_8027AEA;
    case 0x8027AECu: goto L_8027AEC;
    case 0x8027AEEu: goto L_8027AEE;
    case 0x8027AF0u: goto L_8027AF0;
    case 0x8027AF2u: goto L_8027AF2;
    case 0x8027AF4u: goto L_8027AF4;
    case 0x8027AF6u: goto L_8027AF6;
    case 0x8027AF8u: goto L_8027AF8;
    case 0x8027AFAu: goto L_8027AFA;
    case 0x8027AFCu: goto L_8027AFC;
    case 0x8027AFEu: goto L_8027AFE;
    case 0x8027B00u: goto L_8027B00;
    case 0x8027B02u: goto L_8027B02;
    case 0x8027B04u: goto L_8027B04;
    case 0x8027B06u: goto L_8027B06;
    case 0x8027B08u: goto L_8027B08;
    case 0x8027B0Au: goto L_8027B0A;
    case 0x8027B0Cu: goto L_8027B0C;
    case 0x8027B0Eu: goto L_8027B0E;
    case 0x8027B10u: goto L_8027B10;
    case 0x8027B12u: goto L_8027B12;
    case 0x8027B14u: goto L_8027B14;
    case 0x8027B16u: goto L_8027B16;
    case 0x8027B18u: goto L_8027B18;
    default: goto bad;
    }
L_8027A84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8027A86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8027A88: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8027A8A: cyc -= 2; r1 = rd8(r0 + 0);
L_8027A8C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8027A8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8027A90: cyc -= 2; CMP(r0, 0x0u);
L_8027A92: cyc -= 2; if (fz) { pc = 0x8027B74u; goto out; }
L_8027A94: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8027A96: cyc -= 2; r0 &= r1; NZ(r0);
L_8027A98: cyc -= 2; CMP(r0, 0x13u);
L_8027A9A: cyc -= 2; if (fz) goto L_8027AA2;
L_8027A9C: cyc -= 2; CMP(r0, 0x1Bu);
L_8027A9E: cyc -= 2; if (fz) { pc = 0x8027B24u; goto out; }
L_8027AA0: cyc -= 2; { pc = 0x8027B74u; goto out; }
L_8027AA2: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8027AA4: cyc -= 2; r14 = 0x80A1AA8u;
L_8027AA6: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8027AA9u; pc = t & ~1u; goto out; }
L_8027AA8: cyc -= 2; r3 = rd8(r5 + 11);
L_8027AAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027AAC: cyc -= 2; r1 = 0x49u; NZ(r1);
L_8027AAE: cyc -= 2; r2 = 0x9u; NZ(r2);
L_8027AB0: cyc -= 2; r14 = 0x80A1AB4u;
L_8027AB2: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8027AB5u; pc = t & ~1u; goto out; }
L_8027AB4: cyc -= 2; r0 = 0x155u;
L_8027AB6: cyc -= 2; r14 = 0x80A1ABAu;
L_8027AB8: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x8027ABBu; pc = t & ~1u; goto out; }
L_8027ABA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027ABC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027ABE: cyc -= 2; r4 = ldr32(r0 + 0);
L_8027AC0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027AC2: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8027AC4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8027AC6: cyc -= 2; w8(r1 + 0, r0);
L_8027AC8: cyc -= 2; r0 = rd8(r4 + 6);
L_8027ACA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027ACC: cyc -= 2; w8(r4 + 6, r0);
L_8027ACE: cyc -= 2; r0 = rd8(r4 + 6);
L_8027AD0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8027AD2: cyc -= 2; r14 = 0x8000AD6u;
L_8027AD4: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x8027AD7u; pc = t & ~1u; goto out; }
L_8027AD6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8027AD8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8027ADA: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v >> 21; NZ(r0); }
L_8027ADC: cyc -= 2; r2 = rd8(r4 + 5);
L_8027ADE: cyc -= 2; CMP(r0, r2);
L_8027AE0: cyc -= 2; if (fz) goto L_8027AE6;
L_8027AE2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8027AE4: cyc -= 2; w8(r4 + 5, r0);
L_8027AE6: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8027AE8: cyc -= 2; w32(r4 + 8, r0);
L_8027AEA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8027AEC: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8027AEE: cyc -= 2; CMP(r0, 0x0u);
L_8027AF0: cyc -= 2; if (fn == fv) { pc = 0x8027B74u; goto out; }
L_8027AF2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8027AF4: cyc -= 2; w8(r4 + 1, r0);
L_8027AF6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027AF8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8027AFA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027AFC: cyc -= 2; w8(r1 + 0, r0);
L_8027AFE: cyc -= 2; r0 = rd8(r5 + 13);
L_8027B00: cyc -= 2; CMP(r0, 0x2u);
L_8027B02: cyc -= 2; if (!fz) goto L_8027B0A;
L_8027B04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027B06: cyc -= 2; r14 = 0x8027B0Au;
L_8027B08: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8027B0Bu; pc = t & ~1u; goto out; }
L_8027B0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027B0C: cyc -= 2; r14 = 0x8027B10u;
L_8027B0E: cyc -= 2; { u32 t = r14 + 496; r14 = 0x8027B11u; pc = t & ~1u; goto out; }
L_8027B10: cyc -= 2; r0 = 0x127u;
L_8027B12: cyc -= 2; r14 = 0x80A1B16u;
L_8027B14: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8027B17u; pc = t & ~1u; goto out; }
L_8027B16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027B18: cyc -= 2; { pc = 0x8027B76u; goto out; }
    pc = 0x8027B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_963(void)
{
    REGS();
    switch (pc) {
    case 0x8027B24u: goto L_8027B24;
    case 0x8027B26u: goto L_8027B26;
    case 0x8027B28u: goto L_8027B28;
    case 0x8027B2Au: goto L_8027B2A;
    case 0x8027B2Cu: goto L_8027B2C;
    case 0x8027B2Eu: goto L_8027B2E;
    case 0x8027B30u: goto L_8027B30;
    case 0x8027B32u: goto L_8027B32;
    case 0x8027B34u: goto L_8027B34;
    case 0x8027B36u: goto L_8027B36;
    case 0x8027B38u: goto L_8027B38;
    case 0x8027B3Au: goto L_8027B3A;
    case 0x8027B3Cu: goto L_8027B3C;
    case 0x8027B3Eu: goto L_8027B3E;
    case 0x8027B40u: goto L_8027B40;
    case 0x8027B42u: goto L_8027B42;
    case 0x8027B44u: goto L_8027B44;
    case 0x8027B46u: goto L_8027B46;
    case 0x8027B48u: goto L_8027B48;
    case 0x8027B4Au: goto L_8027B4A;
    case 0x8027B4Cu: goto L_8027B4C;
    case 0x8027B4Eu: goto L_8027B4E;
    case 0x8027B50u: goto L_8027B50;
    case 0x8027B52u: goto L_8027B52;
    case 0x8027B54u: goto L_8027B54;
    case 0x8027B56u: goto L_8027B56;
    case 0x8027B58u: goto L_8027B58;
    case 0x8027B5Au: goto L_8027B5A;
    case 0x8027B5Cu: goto L_8027B5C;
    case 0x8027B5Eu: goto L_8027B5E;
    case 0x8027B60u: goto L_8027B60;
    case 0x8027B62u: goto L_8027B62;
    case 0x8027B64u: goto L_8027B64;
    case 0x8027B66u: goto L_8027B66;
    case 0x8027B68u: goto L_8027B68;
    case 0x8027B6Au: goto L_8027B6A;
    case 0x8027B6Cu: goto L_8027B6C;
    case 0x8027B6Eu: goto L_8027B6E;
    case 0x8027B70u: goto L_8027B70;
    case 0x8027B72u: goto L_8027B72;
    case 0x8027B74u: goto L_8027B74;
    case 0x8027B76u: goto L_8027B76;
    default: goto bad;
    }
L_8027B24: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027B26: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8027B28: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_8027B2A: cyc -= 2; w8(r1 + 0, r0);
L_8027B2C: cyc -= 2; r0 = ldr32(r5 + 76);
L_8027B2E: cyc -= 2; r0 = rd8(r0 + 10);
L_8027B30: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027B32: cyc -= 2; CMP(r0, 0x2u);
L_8027B34: cyc -= 2; if (fz) goto L_8027B54;
L_8027B36: cyc -= 2; CMP(r0, 0x2u);
L_8027B38: cyc -= 2; if (!fz && fn == fv) goto L_8027B40;
L_8027B3A: cyc -= 2; CMP(r0, 0x1u);
L_8027B3C: cyc -= 2; if (fz) goto L_8027B64;
L_8027B3E: cyc -= 2; { pc = 0x8027B16u; goto out; }
L_8027B40: cyc -= 2; CMP(r0, 0x3u);
L_8027B42: cyc -= 2; if (!fz) { pc = 0x8027B16u; goto out; }
L_8027B44: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027B46: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8027B48: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8027B4A: cyc -= 2; w8(r1 + 0, r0);
L_8027B4C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8027B4E: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8027B50: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8027B52: cyc -= 2; goto L_8027B70;
L_8027B54: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027B56: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8027B58: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8027B5A: cyc -= 2; w8(r1 + 0, r0);
L_8027B5C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8027B5E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8027B60: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8027B62: cyc -= 2; goto L_8027B70;
L_8027B64: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027B66: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8027B68: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8027B6A: cyc -= 2; w8(r1 + 0, r0);
L_8027B6C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8027B6E: cyc -= 2; ADDS(r0, r0, 0xF0u);
L_8027B70: cyc -= 2; w16(r1 + 0, r0);
L_8027B72: cyc -= 2; { pc = 0x8027B16u; goto out; }
L_8027B74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027B76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_964(void)
{
    REGS();
    switch (pc) {
    case 0x8027B78u: goto L_8027B78;
    case 0x8027B7Au: goto L_8027B7A;
    case 0x8027B7Cu: goto L_8027B7C;
    case 0x8027B7Eu: goto L_8027B7E;
    case 0x8027B80u: goto L_8027B80;
    case 0x8027B82u: goto L_8027B82;
    case 0x8027B84u: goto L_8027B84;
    case 0x8027B86u: goto L_8027B86;
    case 0x8027B88u: goto L_8027B88;
    case 0x8027B8Au: goto L_8027B8A;
    case 0x8027B8Cu: goto L_8027B8C;
    case 0x8027B8Eu: goto L_8027B8E;
    case 0x8027B90u: goto L_8027B90;
    case 0x8027B92u: goto L_8027B92;
    case 0x8027B94u: goto L_8027B94;
    case 0x8027B96u: goto L_8027B96;
    case 0x8027B98u: goto L_8027B98;
    case 0x8027B9Au: goto L_8027B9A;
    case 0x8027B9Cu: goto L_8027B9C;
    case 0x8027B9Eu: goto L_8027B9E;
    case 0x8027BA0u: goto L_8027BA0;
    case 0x8027BA2u: goto L_8027BA2;
    case 0x8027BA4u: goto L_8027BA4;
    case 0x8027BA6u: goto L_8027BA6;
    case 0x8027BA8u: goto L_8027BA8;
    case 0x8027BAAu: goto L_8027BAA;
    case 0x8027BACu: goto L_8027BAC;
    case 0x8027BAEu: goto L_8027BAE;
    case 0x8027BB0u: goto L_8027BB0;
    case 0x8027BB2u: goto L_8027BB2;
    case 0x8027BB4u: goto L_8027BB4;
    case 0x8027BB6u: goto L_8027BB6;
    case 0x8027BB8u: goto L_8027BB8;
    case 0x8027BBAu: goto L_8027BBA;
    case 0x8027BBCu: goto L_8027BBC;
    case 0x8027BBEu: goto L_8027BBE;
    case 0x8027BC0u: goto L_8027BC0;
    case 0x8027BC2u: goto L_8027BC2;
    case 0x8027BC4u: goto L_8027BC4;
    case 0x8027BC6u: goto L_8027BC6;
    case 0x8027BC8u: goto L_8027BC8;
    case 0x8027BCAu: goto L_8027BCA;
    case 0x8027BCCu: goto L_8027BCC;
    case 0x8027BCEu: goto L_8027BCE;
    case 0x8027BD0u: goto L_8027BD0;
    case 0x8027BD2u: goto L_8027BD2;
    case 0x8027BD4u: goto L_8027BD4;
    case 0x8027BD6u: goto L_8027BD6;
    case 0x8027BD8u: goto L_8027BD8;
    case 0x8027BDAu: goto L_8027BDA;
    case 0x8027BDCu: goto L_8027BDC;
    case 0x8027BDEu: goto L_8027BDE;
    case 0x8027BE0u: goto L_8027BE0;
    case 0x8027BE2u: goto L_8027BE2;
    case 0x8027BE4u: goto L_8027BE4;
    case 0x8027BE6u: goto L_8027BE6;
    case 0x8027BE8u: goto L_8027BE8;
    case 0x8027BEAu: goto L_8027BEA;
    case 0x8027BECu: goto L_8027BEC;
    case 0x8027BEEu: goto L_8027BEE;
    case 0x8027BF0u: goto L_8027BF0;
    case 0x8027BF2u: goto L_8027BF2;
    case 0x8027BF4u: goto L_8027BF4;
    case 0x8027BF6u: goto L_8027BF6;
    case 0x8027BF8u: goto L_8027BF8;
    case 0x8027BFAu: goto L_8027BFA;
    case 0x8027BFCu: goto L_8027BFC;
    case 0x8027BFEu: goto L_8027BFE;
    case 0x8027C00u: goto L_8027C00;
    case 0x8027C02u: goto L_8027C02;
    case 0x8027C04u: goto L_8027C04;
    case 0x8027C06u: goto L_8027C06;
    case 0x8027C08u: goto L_8027C08;
    case 0x8027C0Au: goto L_8027C0A;
    case 0x8027C0Cu: goto L_8027C0C;
    case 0x8027C0Eu: goto L_8027C0E;
    case 0x8027C10u: goto L_8027C10;
    case 0x8027C12u: goto L_8027C12;
    case 0x8027C14u: goto L_8027C14;
    case 0x8027C16u: goto L_8027C16;
    case 0x8027C18u: goto L_8027C18;
    case 0x8027C1Au: goto L_8027C1A;
    case 0x8027C1Cu: goto L_8027C1C;
    case 0x8027C1Eu: goto L_8027C1E;
    case 0x8027C20u: goto L_8027C20;
    case 0x8027C22u: goto L_8027C22;
    default: goto bad;
    }
L_8027B78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027B7A: cyc -= 2; r12 = r0;
L_8027B7C: cyc -= 2; r4 = ldr32(r13 + 8);
L_8027B7E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8027B80: cyc -= 2; w8(r0 + 0, r1);
L_8027B82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8027B84: cyc -= 2; w8(r0 + 0, r2);
L_8027B86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8027B88: cyc -= 2; w8(r0 + 0, r3);
L_8027B8A: cyc -= 2; CMP(r4, 0xFFu);
L_8027B8C: cyc -= 2; if (fz) goto L_8027B94;
L_8027B8E: cyc -= 2; r0 = r12;
L_8027B90: cyc -= 2; w8(r0 + 14, r4);
L_8027B92: cyc -= 2; goto L_8027B9A;
L_8027B94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027B96: cyc -= 2; r1 = r12;
L_8027B98: cyc -= 2; w8(r1 + 14, r0);
L_8027B9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027B9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8027B9E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8027BA0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8027BA2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8027BA4: cyc -= 2; w8(r6 + 13, r0);
L_8027BA6: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8027BA8: cyc -= 2; ADDS(r5, r5, 0x84u);
L_8027BAA: cyc -= 2; r0 = ldr32(r5 + 0);
L_8027BAC: cyc -= 2; w8(r0 + 1, r4);
L_8027BAE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027BB0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8027BB2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8027BB4: cyc -= 2; r14 = 0x8026BB8u;
L_8027BB6: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8027BB9u; pc = t & ~1u; goto out; }
L_8027BB8: cyc -= 2; r0 = ldr32(r6 + 84);
L_8027BBA: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8027BBC: cyc -= 2; w8(r0 + 0, r4);
L_8027BBE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8027BC0: cyc -= 2; w16(r6 + 36, r4);
L_8027BC2: cyc -= 2; r0 = ldr32(r5 + 0);
L_8027BC4: cyc -= 2; w8(r0 + 3, r3);
L_8027BC6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8027BC8: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8027BCA: cyc -= 2; r0 = ldr32(r5 + 0);
L_8027BCC: cyc -= 2; r0 = ldr16(r0 + 14);
L_8027BCE: cyc -= 2; CMP(r1, r0);
L_8027BD0: cyc -= 2; if (fz || fn != fv) goto L_8027BEA;
L_8027BD2: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8027BD4: cyc -= 2; w8(r6 + 21, r0);
L_8027BD6: cyc -= 2; r2 = ldr32(r6 + 84);
L_8027BD8: cyc -= 2; r1 = ldr32(r6 + 80);
L_8027BDA: cyc -= 2; r0 = ldr32(r6 + 104);
L_8027BDC: cyc -= 2; ADDS(r0, r0, 0x85u);
L_8027BDE: cyc -= 2; w8(r0 + 0, r3);
L_8027BE0: cyc -= 2; ADDS(r1, r1, 0x85u);
L_8027BE2: cyc -= 2; w8(r1 + 0, r3);
L_8027BE4: cyc -= 2; ADDS(r2, r2, 0x85u);
L_8027BE6: cyc -= 2; w8(r2 + 0, r3);
L_8027BE8: cyc -= 2; goto L_8027C02;
L_8027BEA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8027BEC: cyc -= 2; w8(r6 + 21, r0);
L_8027BEE: cyc -= 2; r3 = ldr32(r6 + 84);
L_8027BF0: cyc -= 2; r2 = ldr32(r6 + 80);
L_8027BF2: cyc -= 2; r0 = ldr32(r6 + 104);
L_8027BF4: cyc -= 2; ADDS(r0, r0, 0x85u);
L_8027BF6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027BF8: cyc -= 2; w8(r0 + 0, r1);
L_8027BFA: cyc -= 2; ADDS(r2, r2, 0x85u);
L_8027BFC: cyc -= 2; w8(r2 + 0, r1);
L_8027BFE: cyc -= 2; ADDS(r3, r3, 0x85u);
L_8027C00: cyc -= 2; w8(r3 + 0, r1);
L_8027C02: cyc -= 2; r0 = rd8(r6 + 21);
L_8027C04: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8027C06: cyc -= 2; w8(r6 + 20, r0);
L_8027C08: cyc -= 2; r0 = 0x3001160u;
L_8027C0A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8027C0C: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8027C0E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8027C10: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8027C12: cyc -= 2; CMP(r1, r0);
L_8027C14: cyc -= 2; if (fz) { pc = 0x8027C32u; goto out; }
L_8027C16: cyc -= 2; CMP(r1, r0);
L_8027C18: cyc -= 2; if (fz || fn != fv) { pc = 0x8027C28u; goto out; }
L_8027C1A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027C1C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027C1E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8027C20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027C22: cyc -= 2; { pc = 0x8027C30u; goto out; }
    pc = 0x8027C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_965(void)
{
    REGS();
    switch (pc) {
    case 0x8027C28u: goto L_8027C28;
    case 0x8027C2Au: goto L_8027C2A;
    case 0x8027C2Cu: goto L_8027C2C;
    case 0x8027C2Eu: goto L_8027C2E;
    case 0x8027C30u: goto L_8027C30;
    case 0x8027C32u: goto L_8027C32;
    case 0x8027C34u: goto L_8027C34;
    case 0x8027C36u: goto L_8027C36;
    case 0x8027C38u: goto L_8027C38;
    case 0x8027C3Au: goto L_8027C3A;
    case 0x8027C3Cu: goto L_8027C3C;
    case 0x8027C3Eu: goto L_8027C3E;
    case 0x8027C40u: goto L_8027C40;
    case 0x8027C42u: goto L_8027C42;
    case 0x8027C44u: goto L_8027C44;
    case 0x8027C46u: goto L_8027C46;
    case 0x8027C48u: goto L_8027C48;
    case 0x8027C4Au: goto L_8027C4A;
    case 0x8027C4Cu: goto L_8027C4C;
    case 0x8027C4Eu: goto L_8027C4E;
    case 0x8027C50u: goto L_8027C50;
    default: goto bad;
    }
L_8027C28: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8027C2A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8027C2C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8027C2E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8027C30: cyc -= 2; w8(r1 + 12, r0);
L_8027C32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027C34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8027C36: cyc -= 2; r2 = 0x80CBA04u;
L_8027C38: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8027C3A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8027C3C: cyc -= 2; r1 = ldr32(r1 + 0);
L_8027C3E: cyc -= 2; r1 = rd8(r1 + 4);
L_8027C40: cyc -= 2; ADDS(r1, r1, r2);
L_8027C42: cyc -= 2; r0 = ldr32(r0 + 84);
L_8027C44: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8027C46: cyc -= 2; r1 = rd8(r1 + 0);
L_8027C48: cyc -= 2; r0 = rd8(r0 + 0);
L_8027C4A: cyc -= 2; CMP(r1, r0);
L_8027C4C: cyc -= 2; if (fc && !fz) { pc = 0x8027C58u; goto out; }
L_8027C4E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027C50: cyc -= 2; { pc = 0x8027C5Au; goto out; }
    pc = 0x8027C52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_966(void)
{
    REGS();
    switch (pc) {
    case 0x8027C58u: goto L_8027C58;
    case 0x8027C5Au: goto L_8027C5A;
    case 0x8027C5Cu: goto L_8027C5C;
    case 0x8027C5Eu: goto L_8027C5E;
    case 0x8027C60u: goto L_8027C60;
    case 0x8027C62u: goto L_8027C62;
    case 0x8027C64u: goto L_8027C64;
    case 0x8027C66u: goto L_8027C66;
    case 0x8027C68u: goto L_8027C68;
    case 0x8027C6Au: goto L_8027C6A;
    case 0x8027C6Cu: goto L_8027C6C;
    case 0x8027C6Eu: goto L_8027C6E;
    case 0x8027C70u: goto L_8027C70;
    case 0x8027C72u: goto L_8027C72;
    case 0x8027C74u: goto L_8027C74;
    case 0x8027C76u: goto L_8027C76;
    case 0x8027C78u: goto L_8027C78;
    default: goto bad;
    }
L_8027C58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027C5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8027C5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8027C5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027C60: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8027C62: cyc -= 2; r0 = ldr32(r4 + 84);
L_8027C64: cyc -= 2; r14 = 0x8027C68u;
L_8027C66: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8027C69u; pc = t & ~1u; goto out; }
L_8027C68: cyc -= 2; r0 = ldr32(r4 + 104);
L_8027C6A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027C6C: cyc -= 2; r14 = 0x8027C70u;
L_8027C6E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8027C71u; pc = t & ~1u; goto out; }
L_8027C70: cyc -= 2; r0 = ldr32(r4 + 80);
L_8027C72: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8027C74: cyc -= 2; r14 = 0x8027C78u;
L_8027C76: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8027C79u; pc = t & ~1u; goto out; }
L_8027C78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_967(void)
{
    REGS();
    switch (pc) {
    case 0x8027C7Cu: goto L_8027C7C;
    case 0x8027C7Eu: goto L_8027C7E;
    case 0x8027C80u: goto L_8027C80;
    case 0x8027C82u: goto L_8027C82;
    case 0x8027C84u: goto L_8027C84;
    case 0x8027C86u: goto L_8027C86;
    case 0x8027C88u: goto L_8027C88;
    case 0x8027C8Au: goto L_8027C8A;
    case 0x8027C8Cu: goto L_8027C8C;
    case 0x8027C8Eu: goto L_8027C8E;
    case 0x8027C90u: goto L_8027C90;
    case 0x8027C92u: goto L_8027C92;
    case 0x8027C94u: goto L_8027C94;
    case 0x8027C96u: goto L_8027C96;
    case 0x8027C98u: goto L_8027C98;
    case 0x8027C9Au: goto L_8027C9A;
    case 0x8027C9Cu: goto L_8027C9C;
    case 0x8027C9Eu: goto L_8027C9E;
    case 0x8027CA0u: goto L_8027CA0;
    case 0x8027CA2u: goto L_8027CA2;
    case 0x8027CA4u: goto L_8027CA4;
    case 0x8027CA6u: goto L_8027CA6;
    case 0x8027CA8u: goto L_8027CA8;
    case 0x8027CAAu: goto L_8027CAA;
    case 0x8027CACu: goto L_8027CAC;
    case 0x8027CAEu: goto L_8027CAE;
    case 0x8027CB0u: goto L_8027CB0;
    case 0x8027CB2u: goto L_8027CB2;
    case 0x8027CB4u: goto L_8027CB4;
    case 0x8027CB6u: goto L_8027CB6;
    case 0x8027CB8u: goto L_8027CB8;
    case 0x8027CBAu: goto L_8027CBA;
    case 0x8027CBCu: goto L_8027CBC;
    case 0x8027CBEu: goto L_8027CBE;
    case 0x8027CC0u: goto L_8027CC0;
    case 0x8027CC2u: goto L_8027CC2;
    case 0x8027CC4u: goto L_8027CC4;
    case 0x8027CC6u: goto L_8027CC6;
    case 0x8027CC8u: goto L_8027CC8;
    case 0x8027CCAu: goto L_8027CCA;
    case 0x8027CCCu: goto L_8027CCC;
    case 0x8027CCEu: goto L_8027CCE;
    case 0x8027CD0u: goto L_8027CD0;
    case 0x8027CD2u: goto L_8027CD2;
    case 0x8027CD4u: goto L_8027CD4;
    case 0x8027CD6u: goto L_8027CD6;
    case 0x8027CD8u: goto L_8027CD8;
    case 0x8027CDAu: goto L_8027CDA;
    case 0x8027CDCu: goto L_8027CDC;
    case 0x8027CDEu: goto L_8027CDE;
    case 0x8027CE0u: goto L_8027CE0;
    case 0x8027CE2u: goto L_8027CE2;
    case 0x8027CE4u: goto L_8027CE4;
    case 0x8027CE6u: goto L_8027CE6;
    case 0x8027CE8u: goto L_8027CE8;
    case 0x8027CEAu: goto L_8027CEA;
    case 0x8027CECu: goto L_8027CEC;
    case 0x8027CEEu: goto L_8027CEE;
    case 0x8027CF0u: goto L_8027CF0;
    case 0x8027CF2u: goto L_8027CF2;
    case 0x8027CF4u: goto L_8027CF4;
    case 0x8027CF6u: goto L_8027CF6;
    case 0x8027CF8u: goto L_8027CF8;
    case 0x8027CFAu: goto L_8027CFA;
    case 0x8027CFCu: goto L_8027CFC;
    case 0x8027CFEu: goto L_8027CFE;
    default: goto bad;
    }
L_8027C7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8027C7E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8027C80: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8027C82: cyc -= 2; r14 = 0x8000C86u;
L_8027C84: cyc -= 2; { u32 t = r14 + 530; r14 = 0x8027C87u; pc = t & ~1u; goto out; }
L_8027C86: cyc -= 2; r0 &= r4; NZ(r0);
L_8027C88: cyc -= 2; CMP(r0, 0x0u);
L_8027C8A: cyc -= 2; if (!fz) goto L_8027CFE;
L_8027C8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027C8E: cyc -= 2; r1 = 0x48u; NZ(r1);
L_8027C90: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8027C92: cyc -= 2; r14 = 0x80A1C96u;
L_8027C94: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x8027C97u; pc = t & ~1u; goto out; }
L_8027C96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027C98: cyc -= 2; CMP(r4, 0x0u);
L_8027C9A: cyc -= 2; if (fz) goto L_8027CFE;
L_8027C9C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027C9E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8027CA0: cyc -= 2; r0 = rd8(r0 + 0);
L_8027CA2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8027CA4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8027CA6: cyc -= 2; r1 = ldr32(r5 + 72);
L_8027CA8: cyc -= 2; r1 = rd8(r1 + 6);
L_8027CAA: cyc -= 2; SUBS(r0, r0, r1);
L_8027CAC: cyc -= 2; r1 = ldr16(r4 + 46);
L_8027CAE: cyc -= 2; ADDS(r0, r0, r1);
L_8027CB0: cyc -= 2; w16(r4 + 46, r0);
L_8027CB2: cyc -= 2; r14 = 0x8000CB6u;
L_8027CB4: cyc -= 2; { u32 t = r14 + 482; r14 = 0x8027CB7u; pc = t & ~1u; goto out; }
L_8027CB6: cyc -= 2; r1 = ldr32(r5 + 72);
L_8027CB8: cyc -= 2; r1 = rd8(r1 + 6);
L_8027CBA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8027CBC: cyc -= 2; r14 = 0x8000CC0u;
L_8027CBE: cyc -= 2; { u32 t = r14 + 624; r14 = 0x8027CC1u; pc = t & ~1u; goto out; }
L_8027CC0: cyc -= 2; r1 = ldr16(r4 + 46);
L_8027CC2: cyc -= 2; ADDS(r1, r1, r0);
L_8027CC4: cyc -= 2; w16(r4 + 46, r1);
L_8027CC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8027CC8: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8027CCA: cyc -= 2; r0 = rd8(r0 + 0);
L_8027CCC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8027CCE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8027CD0: cyc -= 2; r1 = ldr32(r5 + 72);
L_8027CD2: cyc -= 2; r1 = rd8(r1 + 7);
L_8027CD4: cyc -= 2; SUBS(r0, r0, r1);
L_8027CD6: cyc -= 2; r1 = ldr16(r4 + 50);
L_8027CD8: cyc -= 2; ADDS(r0, r0, r1);
L_8027CDA: cyc -= 2; w16(r4 + 50, r0);
L_8027CDC: cyc -= 2; r14 = 0x8000CE0u;
L_8027CDE: cyc -= 2; { u32 t = r14 + 440; r14 = 0x8027CE1u; pc = t & ~1u; goto out; }
L_8027CE0: cyc -= 2; r1 = ldr32(r5 + 72);
L_8027CE2: cyc -= 2; r1 = rd8(r1 + 7);
L_8027CE4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8027CE6: cyc -= 2; r14 = 0x8000CEAu;
L_8027CE8: cyc -= 2; { u32 t = r14 + 582; r14 = 0x8027CEBu; pc = t & ~1u; goto out; }
L_8027CEA: cyc -= 2; r1 = ldr16(r4 + 50);
L_8027CEC: cyc -= 2; ADDS(r1, r1, r0);
L_8027CEE: cyc -= 2; w16(r4 + 50, r1);
L_8027CF0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8027CF2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8027CF4: cyc -= 2; r1 = rd8(r2 + 0);
L_8027CF6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8027CF8: cyc -= 2; SUBS(r0, 0u, r0);
L_8027CFA: cyc -= 2; r0 &= r1; NZ(r0);
L_8027CFC: cyc -= 2; w8(r2 + 0, r0);
L_8027CFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_968(void)
{
    REGS();
    switch (pc) {
    case 0x8027D00u: goto L_8027D00;
    case 0x8027D02u: goto L_8027D02;
    case 0x8027D04u: goto L_8027D04;
    case 0x8027D06u: goto L_8027D06;
    case 0x8027D08u: goto L_8027D08;
    case 0x8027D0Au: goto L_8027D0A;
    case 0x8027D0Cu: goto L_8027D0C;
    case 0x8027D0Eu: goto L_8027D0E;
    case 0x8027D10u: goto L_8027D10;
    case 0x8027D12u: goto L_8027D12;
    case 0x8027D14u: goto L_8027D14;
    case 0x8027D16u: goto L_8027D16;
    case 0x8027D18u: goto L_8027D18;
    case 0x8027D1Au: goto L_8027D1A;
    case 0x8027D1Cu: goto L_8027D1C;
    case 0x8027D1Eu: goto L_8027D1E;
    case 0x8027D20u: goto L_8027D20;
    case 0x8027D22u: goto L_8027D22;
    case 0x8027D24u: goto L_8027D24;
    case 0x8027D26u: goto L_8027D26;
    case 0x8027D28u: goto L_8027D28;
    case 0x8027D2Au: goto L_8027D2A;
    case 0x8027D2Cu: goto L_8027D2C;
    case 0x8027D2Eu: goto L_8027D2E;
    case 0x8027D30u: goto L_8027D30;
    case 0x8027D32u: goto L_8027D32;
    case 0x8027D34u: goto L_8027D34;
    case 0x8027D36u: goto L_8027D36;
    case 0x8027D38u: goto L_8027D38;
    case 0x8027D3Au: goto L_8027D3A;
    case 0x8027D3Cu: goto L_8027D3C;
    case 0x8027D3Eu: goto L_8027D3E;
    case 0x8027D40u: goto L_8027D40;
    case 0x8027D42u: goto L_8027D42;
    case 0x8027D44u: goto L_8027D44;
    case 0x8027D46u: goto L_8027D46;
    default: goto bad;
    }
L_8027D00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027D02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027D04: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8027D06: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8027D08: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8027D0A: cyc -= 2; r14 = 0x80A1D0Eu;
L_8027D0C: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8027D0Fu; pc = t & ~1u; goto out; }
L_8027D0E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8027D10: cyc -= 2; CMP(r3, 0x0u);
L_8027D12: cyc -= 2; if (fz) goto L_8027D44;
L_8027D14: cyc -= 2; r0 = 0xC9u; NZ(r0);
L_8027D16: cyc -= 2; w16(r3 + 18, r0);
L_8027D18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027D1A: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8027D1C: cyc -= 2; r1 = ldr16(r0 + 0);
L_8027D1E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8027D20: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8027D22: cyc -= 2; w16(r0 + 0, r1);
L_8027D24: cyc -= 2; r1 = rd8(r4 + 26);
L_8027D26: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_8027D28: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8027D2A: cyc -= 2; r2 = rd8(r3 + 26);
L_8027D2C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8027D2E: cyc -= 2; SUBS(r0, 0u, r0);
L_8027D30: cyc -= 2; r0 &= r2; NZ(r0);
L_8027D32: cyc -= 2; r0 |= r1; NZ(r0);
L_8027D34: cyc -= 2; w8(r3 + 26, r0);
L_8027D36: cyc -= 2; r0 = ldr16(r3 + 50);
L_8027D38: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8027D3A: cyc -= 2; w16(r3 + 50, r0);
L_8027D3C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8027D3E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8027D40: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8027D42: cyc -= 2; w8(r1 + 0, r0);
L_8027D44: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8027D46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_969(void)
{
    REGS();
    switch (pc) {
    case 0x8027D48u: goto L_8027D48;
    case 0x8027D4Au: goto L_8027D4A;
    case 0x8027D4Cu: goto L_8027D4C;
    case 0x8027D4Eu: goto L_8027D4E;
    case 0x8027D50u: goto L_8027D50;
    case 0x8027D52u: goto L_8027D52;
    case 0x8027D54u: goto L_8027D54;
    case 0x8027D56u: goto L_8027D56;
    case 0x8027D58u: goto L_8027D58;
    case 0x8027D5Au: goto L_8027D5A;
    case 0x8027D5Cu: goto L_8027D5C;
    case 0x8027D5Eu: goto L_8027D5E;
    case 0x8027D60u: goto L_8027D60;
    default: goto bad;
    }
L_8027D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027D4C: cyc -= 2; r1 = 0x80CBE24u;
L_8027D4E: cyc -= 2; r14 = 0x8000D52u;
L_8027D50: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x8027D53u; pc = t & ~1u; goto out; }
L_8027D52: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8027D54: cyc -= 2; SUBS(r3, 0u, r3);
L_8027D56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027D58: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8027D5A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8027D5C: cyc -= 2; r14 = 0x8049D60u;
L_8027D5E: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x8027D61u; pc = t & ~1u; goto out; }
L_8027D60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_970(void)
{
    REGS();
    switch (pc) {
    case 0x8027D68u: goto L_8027D68;
    case 0x8027D6Au: goto L_8027D6A;
    case 0x8027D6Cu: goto L_8027D6C;
    case 0x8027D6Eu: goto L_8027D6E;
    case 0x8027D70u: goto L_8027D70;
    case 0x8027D72u: goto L_8027D72;
    case 0x8027D74u: goto L_8027D74;
    case 0x8027D76u: goto L_8027D76;
    case 0x8027D78u: goto L_8027D78;
    default: goto bad;
    }
L_8027D68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8027D6A: cyc -= 2; r2 = 0x80CBE3Cu;
L_8027D6C: cyc -= 2; r1 = rd8(r0 + 12);
L_8027D6E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8027D70: cyc -= 2; ADDS(r1, r1, r2);
L_8027D72: cyc -= 2; r1 = ldr32(r1 + 0);
L_8027D74: cyc -= 2; r14 = 0x8000D78u;
L_8027D76: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8027D79u; pc = t & ~1u; goto out; }
L_8027D78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027D7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_971(void)
{
    REGS();
    switch (pc) {
    case 0x8027D80u: goto L_8027D80;
    case 0x8027D82u: goto L_8027D82;
    case 0x8027D84u: goto L_8027D84;
    case 0x8027D86u: goto L_8027D86;
    case 0x8027D88u: goto L_8027D88;
    case 0x8027D8Au: goto L_8027D8A;
    case 0x8027D8Cu: goto L_8027D8C;
    case 0x8027D8Eu: goto L_8027D8E;
    case 0x8027D90u: goto L_8027D90;
    case 0x8027D92u: goto L_8027D92;
    case 0x8027D94u: goto L_8027D94;
    case 0x8027D96u: goto L_8027D96;
    case 0x8027D98u: goto L_8027D98;
    case 0x8027D9Au: goto L_8027D9A;
    case 0x8027D9Cu: goto L_8027D9C;
    case 0x8027D9Eu: goto L_8027D9E;
    case 0x8027DA0u: goto L_8027DA0;
    case 0x8027DA2u: goto L_8027DA2;
    case 0x8027DA4u: goto L_8027DA4;
    case 0x8027DA6u: goto L_8027DA6;
    case 0x8027DA8u: goto L_8027DA8;
    case 0x8027DAAu: goto L_8027DAA;
    case 0x8027DACu: goto L_8027DAC;
    case 0x8027DAEu: goto L_8027DAE;
    case 0x8027DB0u: goto L_8027DB0;
    case 0x8027DB2u: goto L_8027DB2;
    case 0x8027DB4u: goto L_8027DB4;
    case 0x8027DB6u: goto L_8027DB6;
    case 0x8027DB8u: goto L_8027DB8;
    case 0x8027DBAu: goto L_8027DBA;
    case 0x8027DBCu: goto L_8027DBC;
    case 0x8027DBEu: goto L_8027DBE;
    case 0x8027DC0u: goto L_8027DC0;
    case 0x8027DC2u: goto L_8027DC2;
    case 0x8027DC4u: goto L_8027DC4;
    case 0x8027DC6u: goto L_8027DC6;
    case 0x8027DC8u: goto L_8027DC8;
    case 0x8027DCAu: goto L_8027DCA;
    case 0x8027DCCu: goto L_8027DCC;
    case 0x8027DCEu: goto L_8027DCE;
    case 0x8027DD0u: goto L_8027DD0;
    case 0x8027DD2u: goto L_8027DD2;
    case 0x8027DD4u: goto L_8027DD4;
    case 0x8027DD6u: goto L_8027DD6;
    case 0x8027DD8u: goto L_8027DD8;
    case 0x8027DDAu: goto L_8027DDA;
    case 0x8027DDCu: goto L_8027DDC;
    case 0x8027DDEu: goto L_8027DDE;
    case 0x8027DE0u: goto L_8027DE0;
    case 0x8027DE2u: goto L_8027DE2;
    case 0x8027DE4u: goto L_8027DE4;
    case 0x8027DE6u: goto L_8027DE6;
    case 0x8027DE8u: goto L_8027DE8;
    case 0x8027DEAu: goto L_8027DEA;
    case 0x8027DECu: goto L_8027DEC;
    case 0x8027DEEu: goto L_8027DEE;
    case 0x8027DF0u: goto L_8027DF0;
    case 0x8027DF2u: goto L_8027DF2;
    case 0x8027DF4u: goto L_8027DF4;
    case 0x8027DF6u: goto L_8027DF6;
    case 0x8027DF8u: goto L_8027DF8;
    case 0x8027DFAu: goto L_8027DFA;
    case 0x8027DFCu: goto L_8027DFC;
    case 0x8027DFEu: goto L_8027DFE;
    case 0x8027E00u: goto L_8027E00;
    case 0x8027E02u: goto L_8027E02;
    case 0x8027E04u: goto L_8027E04;
    case 0x8027E06u: goto L_8027E06;
    case 0x8027E08u: goto L_8027E08;
    case 0x8027E0Au: goto L_8027E0A;
    case 0x8027E0Cu: goto L_8027E0C;
    case 0x8027E0Eu: goto L_8027E0E;
    case 0x8027E10u: goto L_8027E10;
    case 0x8027E12u: goto L_8027E12;
    default: goto bad;
    }
L_8027D80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027D82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027D84: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8027D86: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_8027D88: cyc -= 2; r0 = rd8(r2 + 0);
L_8027D8A: cyc -= 2; CMP(r0, 0x1u);
L_8027D8C: cyc -= 2; if (!fz) goto L_8027DA0;
L_8027D8E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8027D90: cyc -= 2; w8(r4 + 12, r0);
L_8027D92: cyc -= 2; r1 = rd8(r4 + 16);
L_8027D94: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8027D96: cyc -= 2; r0 &= r1; NZ(r0);
L_8027D98: cyc -= 2; w8(r4 + 16, r0);
L_8027D9A: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_8027D9C: cyc -= 2; w8(r2 + 0, r0);
L_8027D9E: cyc -= 2; goto L_8027DEA;
L_8027DA0: cyc -= 2; r0 = rd8(r4 + 12);
L_8027DA2: cyc -= 2; CMP(r0, 0x7u);
L_8027DA4: cyc -= 2; if (!fz) goto L_8027DAE;
L_8027DA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027DA8: cyc -= 2; r14 = 0x8027DACu;
L_8027DAA: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8027DADu; pc = t & ~1u; goto out; }
L_8027DAC: cyc -= 2; goto L_8027DEA;
L_8027DAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027DB0: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8027DB2: cyc -= 2; r2 = rd8(r0 + 0);
L_8027DB4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8027DB6: cyc -= 2; r0 &= r2; NZ(r0);
L_8027DB8: cyc -= 2; CMP(r0, 0x0u);
L_8027DBA: cyc -= 2; if (fz) goto L_8027DEA;
L_8027DBC: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8027DBE: cyc -= 2; r1 &= r2; NZ(r1);
L_8027DC0: cyc -= 2; CMP(r1, 0x0u);
L_8027DC2: cyc -= 2; if (!fz) goto L_8027DEA;
L_8027DC4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8027DC6: cyc -= 2; w8(r4 + 12, r0);
L_8027DC8: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8027DCA: cyc -= 2; w8(r4 + 14, r0);
L_8027DCC: cyc -= 2; w8(r4 + 15, r1);
L_8027DCE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8027DD0: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_8027DD2: cyc -= 2; r1 = rd8(r2 + 0);
L_8027DD4: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8027DD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8027DD8: cyc -= 2; w8(r2 + 0, r0);
L_8027DDA: cyc -= 2; r0 = 0x3001160u;
L_8027DDC: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8027DDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8027DE0: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_8027DE2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_8027DE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8027DE6: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8027DE8: cyc -= 2; w8(r1 + 0, r0);
L_8027DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027DEC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8027DEE: cyc -= 2; r0 = rd8(r0 + 0);
L_8027DF0: cyc -= 2; CMP(r0, 0x0u);
L_8027DF2: cyc -= 2; if (!fz) goto L_8027DF8;
L_8027DF4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8027DF6: cyc -= 2; w8(r4 + 14, r0);
L_8027DF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027DFA: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8027DFC: cyc -= 2; r0 = rd8(r0 + 0);
L_8027DFE: cyc -= 2; CMP(r0, 0x0u);
L_8027E00: cyc -= 2; if (fz) goto L_8027E0A;
L_8027E02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027E04: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8027E06: cyc -= 2; r14 = 0x8049E0Au;
L_8027E08: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8027E0Bu; pc = t & ~1u; goto out; }
L_8027E0A: cyc -= 2; r1 = 0x80CBE24u;
L_8027E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027E0E: cyc -= 2; r14 = 0x8049E12u;
L_8027E10: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8027E13u; pc = t & ~1u; goto out; }
L_8027E12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_972(void)
{
    REGS();
    switch (pc) {
    case 0x8027E1Cu: goto L_8027E1C;
    case 0x8027E1Eu: goto L_8027E1E;
    case 0x8027E20u: goto L_8027E20;
    case 0x8027E22u: goto L_8027E22;
    case 0x8027E24u: goto L_8027E24;
    case 0x8027E26u: goto L_8027E26;
    case 0x8027E28u: goto L_8027E28;
    case 0x8027E2Au: goto L_8027E2A;
    case 0x8027E2Cu: goto L_8027E2C;
    case 0x8027E2Eu: goto L_8027E2E;
    case 0x8027E30u: goto L_8027E30;
    case 0x8027E32u: goto L_8027E32;
    case 0x8027E34u: goto L_8027E34;
    case 0x8027E36u: goto L_8027E36;
    case 0x8027E38u: goto L_8027E38;
    case 0x8027E3Au: goto L_8027E3A;
    case 0x8027E3Cu: goto L_8027E3C;
    case 0x8027E3Eu: goto L_8027E3E;
    case 0x8027E40u: goto L_8027E40;
    case 0x8027E42u: goto L_8027E42;
    case 0x8027E44u: goto L_8027E44;
    default: goto bad;
    }
L_8027E1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8027E1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027E20: cyc -= 2; r0 = rd8(r4 + 14);
L_8027E22: cyc -= 2; CMP(r0, 0x2u);
L_8027E24: cyc -= 2; if (!fz) goto L_8027E3E;
L_8027E26: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8027E28: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8027E2A: cyc -= 2; r0 = rd8(r5 + 0);
L_8027E2C: cyc -= 2; CMP(r0, 0xFFu);
L_8027E2E: cyc -= 2; if (fz) goto L_8027E3E;
L_8027E30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027E32: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8027E34: cyc -= 2; r14 = 0x805CE38u;
L_8027E36: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x8027E39u; pc = t & ~1u; goto out; }
L_8027E38: cyc -= 2; r0 = rd8(r5 + 0);
L_8027E3A: cyc -= 2; r14 = 0x8027E3Eu;
L_8027E3C: cyc -= 2; { u32 t = r14 + 962; r14 = 0x8027E3Fu; pc = t & ~1u; goto out; }
L_8027E3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027E40: cyc -= 2; r14 = 0x8049E44u;
L_8027E42: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8027E45u; pc = t & ~1u; goto out; }
L_8027E44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027E46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_973(void)
{
    REGS();
    switch (pc) {
    case 0x8027E48u: goto L_8027E48;
    default: goto bad;
    }
L_8027E48: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8027E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_974(void)
{
    REGS();
    switch (pc) {
    case 0x8027E4Cu: goto L_8027E4C;
    case 0x8027E4Eu: goto L_8027E4E;
    case 0x8027E50u: goto L_8027E50;
    case 0x8027E52u: goto L_8027E52;
    case 0x8027E54u: goto L_8027E54;
    case 0x8027E56u: goto L_8027E56;
    case 0x8027E58u: goto L_8027E58;
    case 0x8027E5Au: goto L_8027E5A;
    case 0x8027E5Cu: goto L_8027E5C;
    case 0x8027E5Eu: goto L_8027E5E;
    case 0x8027E60u: goto L_8027E60;
    case 0x8027E62u: goto L_8027E62;
    case 0x8027E64u: goto L_8027E64;
    case 0x8027E66u: goto L_8027E66;
    case 0x8027E68u: goto L_8027E68;
    case 0x8027E6Au: goto L_8027E6A;
    case 0x8027E6Cu: goto L_8027E6C;
    case 0x8027E6Eu: goto L_8027E6E;
    case 0x8027E70u: goto L_8027E70;
    case 0x8027E72u: goto L_8027E72;
    case 0x8027E74u: goto L_8027E74;
    case 0x8027E76u: goto L_8027E76;
    case 0x8027E78u: goto L_8027E78;
    case 0x8027E7Au: goto L_8027E7A;
    case 0x8027E7Cu: goto L_8027E7C;
    case 0x8027E7Eu: goto L_8027E7E;
    case 0x8027E80u: goto L_8027E80;
    case 0x8027E82u: goto L_8027E82;
    case 0x8027E84u: goto L_8027E84;
    case 0x8027E86u: goto L_8027E86;
    case 0x8027E88u: goto L_8027E88;
    case 0x8027E8Au: goto L_8027E8A;
    case 0x8027E8Cu: goto L_8027E8C;
    case 0x8027E8Eu: goto L_8027E8E;
    case 0x8027E90u: goto L_8027E90;
    case 0x8027E92u: goto L_8027E92;
    case 0x8027E94u: goto L_8027E94;
    case 0x8027E96u: goto L_8027E96;
    case 0x8027E98u: goto L_8027E98;
    case 0x8027E9Au: goto L_8027E9A;
    case 0x8027E9Cu: goto L_8027E9C;
    case 0x8027E9Eu: goto L_8027E9E;
    case 0x8027EA0u: goto L_8027EA0;
    case 0x8027EA2u: goto L_8027EA2;
    case 0x8027EA4u: goto L_8027EA4;
    case 0x8027EA6u: goto L_8027EA6;
    case 0x8027EA8u: goto L_8027EA8;
    case 0x8027EAAu: goto L_8027EAA;
    case 0x8027EACu: goto L_8027EAC;
    case 0x8027EAEu: goto L_8027EAE;
    case 0x8027EB0u: goto L_8027EB0;
    case 0x8027EB2u: goto L_8027EB2;
    case 0x8027EB4u: goto L_8027EB4;
    case 0x8027EB6u: goto L_8027EB6;
    case 0x8027EB8u: goto L_8027EB8;
    case 0x8027EBAu: goto L_8027EBA;
    case 0x8027EBCu: goto L_8027EBC;
    case 0x8027EBEu: goto L_8027EBE;
    case 0x8027EC0u: goto L_8027EC0;
    case 0x8027EC2u: goto L_8027EC2;
    case 0x8027EC4u: goto L_8027EC4;
    case 0x8027EC6u: goto L_8027EC6;
    case 0x8027EC8u: goto L_8027EC8;
    case 0x8027ECAu: goto L_8027ECA;
    case 0x8027ECCu: goto L_8027ECC;
    case 0x8027ECEu: goto L_8027ECE;
    case 0x8027ED0u: goto L_8027ED0;
    case 0x8027ED2u: goto L_8027ED2;
    case 0x8027ED4u: goto L_8027ED4;
    case 0x8027ED6u: goto L_8027ED6;
    default: goto bad;
    }
L_8027E4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027E4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027E50: cyc -= 2; r14 = 0x8049E54u;
L_8027E52: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8027E55u; pc = t & ~1u; goto out; }
L_8027E54: cyc -= 2; r3 = rd8(r4 + 10);
L_8027E56: cyc -= 2; CMP(r3, 0x1u);
L_8027E58: cyc -= 2; if (fz) goto L_8027E82;
L_8027E5A: cyc -= 2; CMP(r3, 0x1u);
L_8027E5C: cyc -= 2; if (!fz && fn == fv) goto L_8027E64;
L_8027E5E: cyc -= 2; CMP(r3, 0x0u);
L_8027E60: cyc -= 2; if (fz) goto L_8027E6A;
L_8027E62: cyc -= 2; goto L_8027EC0;
L_8027E64: cyc -= 2; CMP(r3, 0x2u);
L_8027E66: cyc -= 2; if (fz) goto L_8027EA0;
L_8027E68: cyc -= 2; goto L_8027EC0;
L_8027E6A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8027E6C: cyc -= 2; w8(r4 + 12, r0);
L_8027E6E: cyc -= 2; r1 = rd8(r4 + 24);
L_8027E70: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8027E72: cyc -= 2; r0 &= r1; NZ(r0);
L_8027E74: cyc -= 2; w8(r4 + 24, r0);
L_8027E76: cyc -= 2; r1 = rd8(r4 + 16);
L_8027E78: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8027E7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8027E7C: cyc -= 2; w8(r4 + 16, r0);
L_8027E7E: cyc -= 2; w8(r4 + 14, r3);
L_8027E80: cyc -= 2; goto L_8027EC0;
L_8027E82: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8027E84: cyc -= 2; w8(r4 + 12, r3);
L_8027E86: cyc -= 2; r1 = rd8(r4 + 24);
L_8027E88: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8027E8A: cyc -= 2; SUBS(r0, 0u, r0);
L_8027E8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8027E8E: cyc -= 2; r0 |= r2; NZ(r0);
L_8027E90: cyc -= 2; w8(r4 + 24, r0);
L_8027E92: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8027E94: cyc -= 2; w8(r4 + 14, r0);
L_8027E96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027E98: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027E9A: cyc -= 2; r14 = 0x8003E9Eu;
L_8027E9C: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8027E9Fu; pc = t & ~1u; goto out; }
L_8027E9E: cyc -= 2; goto L_8027EC0;
L_8027EA0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8027EA2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8027EA4: cyc -= 2; w8(r4 + 12, r2);
L_8027EA6: cyc -= 2; r1 = rd8(r4 + 24);
L_8027EA8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8027EAA: cyc -= 2; SUBS(r0, 0u, r0);
L_8027EAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8027EAE: cyc -= 2; w8(r4 + 24, r0);
L_8027EB0: cyc -= 2; w8(r4 + 14, r3);
L_8027EB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027EB4: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8027EB6: cyc -= 2; w8(r0 + 0, r2);
L_8027EB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027EBA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8027EBC: cyc -= 2; r14 = 0x8003EC0u;
L_8027EBE: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x8027EC1u; pc = t & ~1u; goto out; }
L_8027EC0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8027EC2: cyc -= 2; w8(r4 + 21, r0);
L_8027EC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8027EC6: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8027EC8: cyc -= 2; w8(r1 + 0, r0);
L_8027ECA: cyc -= 2; w8(r4 + 20, r0);
L_8027ECC: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8027ECE: cyc -= 2; w8(r1 + 0, r0);
L_8027ED0: cyc -= 2; SUBS(r1, r1, 0x3u);
L_8027ED2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8027ED4: cyc -= 2; w8(r1 + 0, r0);
L_8027ED6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027ED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_975(void)
{
    REGS();
    switch (pc) {
    case 0x8027ED8u: goto L_8027ED8;
    case 0x8027EDAu: goto L_8027EDA;
    case 0x8027EDCu: goto L_8027EDC;
    case 0x8027EDEu: goto L_8027EDE;
    case 0x8027EE0u: goto L_8027EE0;
    case 0x8027EE2u: goto L_8027EE2;
    case 0x8027EE4u: goto L_8027EE4;
    case 0x8027EE6u: goto L_8027EE6;
    case 0x8027EE8u: goto L_8027EE8;
    case 0x8027EEAu: goto L_8027EEA;
    case 0x8027EECu: goto L_8027EEC;
    case 0x8027EEEu: goto L_8027EEE;
    case 0x8027EF0u: goto L_8027EF0;
    case 0x8027EF2u: goto L_8027EF2;
    case 0x8027EF4u: goto L_8027EF4;
    case 0x8027EF6u: goto L_8027EF6;
    case 0x8027EF8u: goto L_8027EF8;
    case 0x8027EFAu: goto L_8027EFA;
    case 0x8027EFCu: goto L_8027EFC;
    case 0x8027EFEu: goto L_8027EFE;
    case 0x8027F00u: goto L_8027F00;
    case 0x8027F02u: goto L_8027F02;
    case 0x8027F04u: goto L_8027F04;
    case 0x8027F06u: goto L_8027F06;
    case 0x8027F08u: goto L_8027F08;
    case 0x8027F0Au: goto L_8027F0A;
    case 0x8027F0Cu: goto L_8027F0C;
    case 0x8027F0Eu: goto L_8027F0E;
    case 0x8027F10u: goto L_8027F10;
    case 0x8027F12u: goto L_8027F12;
    case 0x8027F14u: goto L_8027F14;
    case 0x8027F16u: goto L_8027F16;
    case 0x8027F18u: goto L_8027F18;
    case 0x8027F1Au: goto L_8027F1A;
    case 0x8027F1Cu: goto L_8027F1C;
    case 0x8027F1Eu: goto L_8027F1E;
    case 0x8027F20u: goto L_8027F20;
    case 0x8027F22u: goto L_8027F22;
    case 0x8027F24u: goto L_8027F24;
    case 0x8027F26u: goto L_8027F26;
    case 0x8027F28u: goto L_8027F28;
    case 0x8027F2Au: goto L_8027F2A;
    case 0x8027F2Cu: goto L_8027F2C;
    case 0x8027F2Eu: goto L_8027F2E;
    case 0x8027F30u: goto L_8027F30;
    case 0x8027F32u: goto L_8027F32;
    case 0x8027F34u: goto L_8027F34;
    case 0x8027F36u: goto L_8027F36;
    case 0x8027F38u: goto L_8027F38;
    case 0x8027F3Au: goto L_8027F3A;
    case 0x8027F3Cu: goto L_8027F3C;
    case 0x8027F3Eu: goto L_8027F3E;
    case 0x8027F40u: goto L_8027F40;
    case 0x8027F42u: goto L_8027F42;
    case 0x8027F44u: goto L_8027F44;
    case 0x8027F46u: goto L_8027F46;
    case 0x8027F48u: goto L_8027F48;
    case 0x8027F4Au: goto L_8027F4A;
    case 0x8027F4Cu: goto L_8027F4C;
    case 0x8027F4Eu: goto L_8027F4E;
    case 0x8027F50u: goto L_8027F50;
    case 0x8027F52u: goto L_8027F52;
    case 0x8027F54u: goto L_8027F54;
    case 0x8027F56u: goto L_8027F56;
    case 0x8027F58u: goto L_8027F58;
    default: goto bad;
    }
L_8027ED8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027EDC: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8027EDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8027EE0: cyc -= 2; CMP(r0, 0x1u);
L_8027EE2: cyc -= 2; if (fz) goto L_8027F58;
L_8027EE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027EE6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027EE8: cyc -= 2; r14 = 0x8048EECu;
L_8027EEA: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8027EEDu; pc = t & ~1u; goto out; }
L_8027EEC: cyc -= 2; CMP(r0, 0x0u);
L_8027EEE: cyc -= 2; if (fz) goto L_8027F44;
L_8027EF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027EF2: cyc -= 2; r14 = 0x8048EF6u;
L_8027EF4: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x8027EF7u; pc = t & ~1u; goto out; }
L_8027EF6: cyc -= 2; CMP(r0, 0x0u);
L_8027EF8: cyc -= 2; if (!fz) goto L_8027F0E;
L_8027EFA: cyc -= 2; r14 = 0x7FFFEFEu;
L_8027EFC: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8027EFFu; pc = t & ~1u; goto out; }
L_8027EFE: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8027F00: cyc -= 2; r1 &= r0; NZ(r1);
L_8027F02: cyc -= 2; CMP(r1, 0x0u);
L_8027F04: cyc -= 2; if (fz) goto L_8027F0E;
L_8027F06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F08: cyc -= 2; r14 = 0x8048F0Cu;
L_8027F0A: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8027F0Du; pc = t & ~1u; goto out; }
L_8027F0C: cyc -= 2; goto L_8027F14;
L_8027F0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F10: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8027F12: cyc -= 2; r0 = rd8(r0 + 0);
L_8027F14: cyc -= 2; w8(r4 + 21, r0);
L_8027F16: cyc -= 2; r0 = rd8(r4 + 14);
L_8027F18: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8027F1A: cyc -= 2; w8(r4 + 14, r0);
L_8027F1C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8027F1E: cyc -= 2; CMP(r0, 0x0u);
L_8027F20: cyc -= 2; if (!fz) goto L_8027F36;
L_8027F22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F24: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027F26: cyc -= 2; r14 = 0x8048F2Au;
L_8027F28: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8027F2Bu; pc = t & ~1u; goto out; }
L_8027F2A: cyc -= 2; w8(r4 + 21, r0);
L_8027F2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8027F2E: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8027F30: cyc -= 2; w8(r1 + 0, r0);
L_8027F32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8027F34: cyc -= 2; w8(r4 + 14, r0);
L_8027F36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F38: cyc -= 2; r14 = 0x80ADF3Cu;
L_8027F3A: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8027F3Du; pc = t & ~1u; goto out; }
L_8027F3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F3E: cyc -= 2; r14 = 0x8003F42u;
L_8027F40: cyc -= 2; { u32 t = r14 + 970; r14 = 0x8027F43u; pc = t & ~1u; goto out; }
L_8027F42: cyc -= 2; goto L_8027F58;
L_8027F44: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8027F46: cyc -= 2; w8(r4 + 12, r0);
L_8027F48: cyc -= 2; r1 = rd8(r4 + 16);
L_8027F4A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8027F4C: cyc -= 2; r0 &= r1; NZ(r0);
L_8027F4E: cyc -= 2; w8(r4 + 16, r0);
L_8027F50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F52: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8027F54: cyc -= 2; r14 = 0x8003F58u;
L_8027F56: cyc -= 2; { u32 t = r14 + 928; r14 = 0x8027F59u; pc = t & ~1u; goto out; }
L_8027F58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_976(void)
{
    REGS();
    switch (pc) {
    case 0x8027F5Cu: goto L_8027F5C;
    default: goto bad;
    }
L_8027F5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8027F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_977(void)
{
    REGS();
    switch (pc) {
    case 0x8027F60u: goto L_8027F60;
    case 0x8027F62u: goto L_8027F62;
    case 0x8027F64u: goto L_8027F64;
    case 0x8027F66u: goto L_8027F66;
    case 0x8027F68u: goto L_8027F68;
    case 0x8027F6Au: goto L_8027F6A;
    case 0x8027F6Cu: goto L_8027F6C;
    case 0x8027F6Eu: goto L_8027F6E;
    case 0x8027F70u: goto L_8027F70;
    case 0x8027F72u: goto L_8027F72;
    case 0x8027F74u: goto L_8027F74;
    case 0x8027F76u: goto L_8027F76;
    case 0x8027F78u: goto L_8027F78;
    case 0x8027F7Au: goto L_8027F7A;
    case 0x8027F7Cu: goto L_8027F7C;
    case 0x8027F7Eu: goto L_8027F7E;
    case 0x8027F80u: goto L_8027F80;
    case 0x8027F82u: goto L_8027F82;
    case 0x8027F84u: goto L_8027F84;
    case 0x8027F86u: goto L_8027F86;
    case 0x8027F88u: goto L_8027F88;
    case 0x8027F8Au: goto L_8027F8A;
    case 0x8027F8Cu: goto L_8027F8C;
    default: goto bad;
    }
L_8027F60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027F62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027F64: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027F66: cyc -= 2; r14 = 0x8048F6Au;
L_8027F68: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x8027F6Bu; pc = t & ~1u; goto out; }
L_8027F6A: cyc -= 2; CMP(r0, 0x0u);
L_8027F6C: cyc -= 2; if (fz) goto L_8027F8C;
L_8027F6E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8027F70: cyc -= 2; w8(r4 + 12, r0);
L_8027F72: cyc -= 2; r1 = rd8(r4 + 24);
L_8027F74: cyc -= 2; SUBS(r0, r0, 0x9u);
L_8027F76: cyc -= 2; r0 &= r1; NZ(r0);
L_8027F78: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027F7A: cyc -= 2; r0 |= r1; NZ(r0);
L_8027F7C: cyc -= 2; w8(r4 + 24, r0);
L_8027F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F80: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8027F82: cyc -= 2; r14 = 0x8003F86u;
L_8027F84: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8027F87u; pc = t & ~1u; goto out; }
L_8027F86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027F88: cyc -= 2; r14 = 0x80A1F8Cu;
L_8027F8A: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8027F8Du; pc = t & ~1u; goto out; }
L_8027F8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027F8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_978(void)
{
    REGS();
    switch (pc) {
    case 0x8027F90u: goto L_8027F90;
    case 0x8027F92u: goto L_8027F92;
    case 0x8027F94u: goto L_8027F94;
    case 0x8027F96u: goto L_8027F96;
    case 0x8027F98u: goto L_8027F98;
    case 0x8027F9Au: goto L_8027F9A;
    case 0x8027F9Cu: goto L_8027F9C;
    case 0x8027F9Eu: goto L_8027F9E;
    case 0x8027FA0u: goto L_8027FA0;
    case 0x8027FA2u: goto L_8027FA2;
    case 0x8027FA4u: goto L_8027FA4;
    case 0x8027FA6u: goto L_8027FA6;
    case 0x8027FA8u: goto L_8027FA8;
    case 0x8027FAAu: goto L_8027FAA;
    case 0x8027FACu: goto L_8027FAC;
    case 0x8027FAEu: goto L_8027FAE;
    case 0x8027FB0u: goto L_8027FB0;
    case 0x8027FB2u: goto L_8027FB2;
    case 0x8027FB4u: goto L_8027FB4;
    case 0x8027FB6u: goto L_8027FB6;
    case 0x8027FB8u: goto L_8027FB8;
    default: goto bad;
    }
L_8027F90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8027F92: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8027F94: cyc -= 2; r0 = rd8(r2 + 14);
L_8027F96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8027F98: cyc -= 2; w8(r2 + 14, r0);
L_8027F9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8027F9C: cyc -= 2; CMP(r0, 0x0u);
L_8027F9E: cyc -= 2; if (!fz) goto L_8027FB2;
L_8027FA0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027FA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8027FA4: cyc -= 2; w8(r2 + 12, r0);
L_8027FA6: cyc -= 2; w8(r2 + 14, r0);
L_8027FA8: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8027FAA: cyc -= 2; ADDS(r3, r3, 0x3Bu);
L_8027FAC: cyc -= 2; r0 = rd8(r3 + 0);
L_8027FAE: cyc -= 2; r0 |= r1; NZ(r0);
L_8027FB0: cyc -= 2; w8(r3 + 0, r0);
L_8027FB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8027FB4: cyc -= 2; r14 = 0x8003FB8u;
L_8027FB6: cyc -= 2; { u32 t = r14 + 852; r14 = 0x8027FB9u; pc = t & ~1u; goto out; }
L_8027FB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8027FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_979(void)
{
    REGS();
    switch (pc) {
    case 0x8027FBCu: goto L_8027FBC;
    case 0x8027FBEu: goto L_8027FBE;
    case 0x8027FC0u: goto L_8027FC0;
    case 0x8027FC2u: goto L_8027FC2;
    case 0x8027FC4u: goto L_8027FC4;
    case 0x8027FC6u: goto L_8027FC6;
    case 0x8027FC8u: goto L_8027FC8;
    case 0x8027FCAu: goto L_8027FCA;
    case 0x8027FCCu: goto L_8027FCC;
    case 0x8027FCEu: goto L_8027FCE;
    case 0x8027FD0u: goto L_8027FD0;
    case 0x8027FD2u: goto L_8027FD2;
    case 0x8027FD4u: goto L_8027FD4;
    case 0x8027FD6u: goto L_8027FD6;
    case 0x8027FD8u: goto L_8027FD8;
    case 0x8027FDAu: goto L_8027FDA;
    case 0x8027FDCu: goto L_8027FDC;
    case 0x8027FDEu: goto L_8027FDE;
    case 0x8027FE0u: goto L_8027FE0;
    case 0x8027FE2u: goto L_8027FE2;
    case 0x8027FE4u: goto L_8027FE4;
    case 0x8027FE6u: goto L_8027FE6;
    case 0x8027FE8u: goto L_8027FE8;
    case 0x8027FEAu: goto L_8027FEA;
    case 0x8027FECu: goto L_8027FEC;
    case 0x8027FEEu: goto L_8027FEE;
    case 0x8027FF0u: goto L_8027FF0;
    case 0x8027FF2u: goto L_8027FF2;
    case 0x8027FF4u: goto L_8027FF4;
    case 0x8027FF6u: goto L_8027FF6;
    case 0x8027FF8u: goto L_8027FF8;
    case 0x8027FFAu: goto L_8027FFA;
    case 0x8027FFCu: goto L_8027FFC;
    case 0x8027FFEu: goto L_8027FFE;
    case 0x8028000u: goto L_8028000;
    case 0x8028002u: goto L_8028002;
    case 0x8028004u: goto L_8028004;
    default: goto bad;
    }
L_8027FBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8027FBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8027FC0: cyc -= 2; r14 = 0x8003FC4u;
L_8027FC2: cyc -= 2; { u32 t = r14 + 840; r14 = 0x8027FC5u; pc = t & ~1u; goto out; }
L_8027FC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027FC6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8027FC8: cyc -= 2; r1 = rd8(r0 + 0);
L_8027FCA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8027FCC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8027FCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8027FD0: cyc -= 2; CMP(r0, 0x0u);
L_8027FD2: cyc -= 2; if (fz) goto L_8028004;
L_8027FD4: cyc -= 2; w8(r4 + 12, r2);
L_8027FD6: cyc -= 2; r1 = rd8(r4 + 16);
L_8027FD8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8027FDA: cyc -= 2; r0 |= r1; NZ(r0);
L_8027FDC: cyc -= 2; w8(r4 + 16, r0);
L_8027FDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027FE0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8027FE2: cyc -= 2; r14 = 0x8048FE6u;
L_8027FE4: cyc -= 2; { u32 t = r14 + 3258; r14 = 0x8027FE7u; pc = t & ~1u; goto out; }
L_8027FE6: cyc -= 2; w8(r4 + 21, r0);
L_8027FE8: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8027FEA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8027FEC: cyc -= 2; w8(r4 + 14, r0);
L_8027FEE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8027FF0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8027FF2: cyc -= 2; r1 = rd8(r3 + 0);
L_8027FF4: cyc -= 2; SUBS(r0, r0, 0x41u);
L_8027FF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8027FF8: cyc -= 2; r0 |= r2; NZ(r0);
L_8027FFA: cyc -= 2; w8(r3 + 0, r0);
L_8027FFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8027FFE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8028000: cyc -= 2; r14 = 0x8004004u;
L_8028002: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8028005u; pc = t & ~1u; goto out; }
L_8028004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_980(void)
{
    REGS();
    switch (pc) {
    case 0x8028008u: goto L_8028008;
    case 0x802800Au: goto L_802800A;
    case 0x802800Cu: goto L_802800C;
    case 0x802800Eu: goto L_802800E;
    case 0x8028010u: goto L_8028010;
    case 0x8028012u: goto L_8028012;
    case 0x8028014u: goto L_8028014;
    case 0x8028016u: goto L_8028016;
    case 0x8028018u: goto L_8028018;
    case 0x802801Au: goto L_802801A;
    case 0x802801Cu: goto L_802801C;
    case 0x802801Eu: goto L_802801E;
    case 0x8028020u: goto L_8028020;
    case 0x8028022u: goto L_8028022;
    case 0x8028024u: goto L_8028024;
    case 0x8028026u: goto L_8028026;
    case 0x8028028u: goto L_8028028;
    case 0x802802Au: goto L_802802A;
    case 0x802802Cu: goto L_802802C;
    case 0x802802Eu: goto L_802802E;
    case 0x8028030u: goto L_8028030;
    case 0x8028032u: goto L_8028032;
    case 0x8028034u: goto L_8028034;
    case 0x8028036u: goto L_8028036;
    default: goto bad;
    }
L_8028008: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802800A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802800C: cyc -= 2; r14 = 0x8004010u;
L_802800E: cyc -= 2; { u32 t = r14 + 764; r14 = 0x8028011u; pc = t & ~1u; goto out; }
L_8028010: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028012: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8028014: cyc -= 2; r1 = rd8(r0 + 0);
L_8028016: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028018: cyc -= 2; r0 &= r1; NZ(r0);
L_802801A: cyc -= 2; CMP(r0, 0x0u);
L_802801C: cyc -= 2; if (fz) goto L_8028036;
L_802801E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8028020: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8028022: cyc -= 2; w8(r4 + 12, r0);
L_8028024: cyc -= 2; r1 = rd8(r4 + 24);
L_8028026: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8028028: cyc -= 2; r0 &= r1; NZ(r0);
L_802802A: cyc -= 2; w8(r4 + 24, r0);
L_802802C: cyc -= 2; w8(r4 + 21, r2);
L_802802E: cyc -= 2; w8(r4 + 14, r2);
L_8028030: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028032: cyc -= 2; r14 = 0x80A2036u;
L_8028034: cyc -= 2; { u32 t = r14 + 418; r14 = 0x8028037u; pc = t & ~1u; goto out; }
L_8028036: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_981(void)
{
    REGS();
    switch (pc) {
    case 0x8028038u: goto L_8028038;
    case 0x802803Au: goto L_802803A;
    case 0x802803Cu: goto L_802803C;
    case 0x802803Eu: goto L_802803E;
    case 0x8028040u: goto L_8028040;
    case 0x8028042u: goto L_8028042;
    case 0x8028044u: goto L_8028044;
    case 0x8028046u: goto L_8028046;
    case 0x8028048u: goto L_8028048;
    case 0x802804Au: goto L_802804A;
    case 0x802804Cu: goto L_802804C;
    case 0x802804Eu: goto L_802804E;
    case 0x8028050u: goto L_8028050;
    case 0x8028052u: goto L_8028052;
    case 0x8028054u: goto L_8028054;
    case 0x8028056u: goto L_8028056;
    case 0x8028058u: goto L_8028058;
    case 0x802805Au: goto L_802805A;
    case 0x802805Cu: goto L_802805C;
    case 0x802805Eu: goto L_802805E;
    case 0x8028060u: goto L_8028060;
    case 0x8028062u: goto L_8028062;
    case 0x8028064u: goto L_8028064;
    case 0x8028066u: goto L_8028066;
    case 0x8028068u: goto L_8028068;
    case 0x802806Au: goto L_802806A;
    case 0x802806Cu: goto L_802806C;
    case 0x802806Eu: goto L_802806E;
    case 0x8028070u: goto L_8028070;
    default: goto bad;
    }
L_8028038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_802803A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802803C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_802803E: cyc -= 2; r14 = 0x8004042u;
L_8028040: cyc -= 2; { u32 t = r14 + 716; r14 = 0x8028043u; pc = t & ~1u; goto out; }
L_8028042: cyc -= 2; r14 = 0x8078046u;
L_8028044: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8028047u; pc = t & ~1u; goto out; }
L_8028046: cyc -= 2; CMP(r0, 0x0u);
L_8028048: cyc -= 2; if (fz) goto L_802805A;
L_802804A: cyc -= 2; r14 = 0x800004Eu;
L_802804C: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x802804Fu; pc = t & ~1u; goto out; }
L_802804E: cyc -= 2; r2 = rd8(r5 + 15);
L_8028050: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8028052: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8028054: cyc -= 2; r1 &= r0; NZ(r1);
L_8028056: cyc -= 2; ADDS(r2, r2, r1);
L_8028058: cyc -= 2; w8(r5 + 15, r2);
L_802805A: cyc -= 2; r0 = rd8(r5 + 15);
L_802805C: cyc -= 2; CMP(r0, 0x18u);
L_802805E: cyc -= 2; if (fc && !fz) goto L_802806A;
L_8028060: cyc -= 2; r0 = 0x2002A40u;
L_8028062: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_8028064: cyc -= 2; r0 = rd8(r0 + 0);
L_8028066: cyc -= 2; CMP(r0, 0x0u);
L_8028068: cyc -= 2; if (!fz) { pc = 0x8028078u; goto out; }
L_802806A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802806C: cyc -= 2; r14 = 0x8028070u;
L_802806E: cyc -= 2; { u32 t = r14 + 120; r14 = 0x8028071u; pc = t & ~1u; goto out; }
L_8028070: cyc -= 2; { pc = 0x80280DEu; goto out; }
    pc = 0x8028072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_982(void)
{
    REGS();
    switch (pc) {
    case 0x8028078u: goto L_8028078;
    case 0x802807Au: goto L_802807A;
    case 0x802807Cu: goto L_802807C;
    case 0x802807Eu: goto L_802807E;
    case 0x8028080u: goto L_8028080;
    case 0x8028082u: goto L_8028082;
    case 0x8028084u: goto L_8028084;
    case 0x8028086u: goto L_8028086;
    case 0x8028088u: goto L_8028088;
    case 0x802808Au: goto L_802808A;
    case 0x802808Cu: goto L_802808C;
    case 0x802808Eu: goto L_802808E;
    case 0x8028090u: goto L_8028090;
    case 0x8028092u: goto L_8028092;
    case 0x8028094u: goto L_8028094;
    case 0x8028096u: goto L_8028096;
    case 0x8028098u: goto L_8028098;
    case 0x802809Au: goto L_802809A;
    case 0x802809Cu: goto L_802809C;
    case 0x802809Eu: goto L_802809E;
    case 0x80280A0u: goto L_80280A0;
    case 0x80280A2u: goto L_80280A2;
    case 0x80280A4u: goto L_80280A4;
    case 0x80280A6u: goto L_80280A6;
    case 0x80280A8u: goto L_80280A8;
    case 0x80280AAu: goto L_80280AA;
    case 0x80280ACu: goto L_80280AC;
    case 0x80280AEu: goto L_80280AE;
    case 0x80280B0u: goto L_80280B0;
    case 0x80280B2u: goto L_80280B2;
    case 0x80280B4u: goto L_80280B4;
    case 0x80280B6u: goto L_80280B6;
    case 0x80280B8u: goto L_80280B8;
    case 0x80280BAu: goto L_80280BA;
    case 0x80280BCu: goto L_80280BC;
    case 0x80280BEu: goto L_80280BE;
    case 0x80280C0u: goto L_80280C0;
    case 0x80280C2u: goto L_80280C2;
    case 0x80280C4u: goto L_80280C4;
    case 0x80280C6u: goto L_80280C6;
    case 0x80280C8u: goto L_80280C8;
    case 0x80280CAu: goto L_80280CA;
    case 0x80280CCu: goto L_80280CC;
    case 0x80280CEu: goto L_80280CE;
    case 0x80280D0u: goto L_80280D0;
    case 0x80280D2u: goto L_80280D2;
    case 0x80280D4u: goto L_80280D4;
    case 0x80280D6u: goto L_80280D6;
    case 0x80280D8u: goto L_80280D8;
    case 0x80280DAu: goto L_80280DA;
    case 0x80280DCu: goto L_80280DC;
    case 0x80280DEu: goto L_80280DE;
    default: goto bad;
    }
L_8028078: cyc -= 2; r14 = 0x807707Cu;
L_802807A: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x802807Du; pc = t & ~1u; goto out; }
L_802807C: cyc -= 2; r2 = 0x3003F80u;
L_802807E: cyc -= 2; r1 = rd8(r2 + 26);
L_8028080: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028082: cyc -= 2; r0 |= r1; NZ(r0);
L_8028084: cyc -= 2; w8(r2 + 26, r0);
L_8028086: cyc -= 2; r4 = 0x3001160u;
L_8028088: cyc -= 2; r3 = 0x80u; NZ(r3);
L_802808A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_802808C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_802808E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028090: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8028092: cyc -= 2; r14 = 0x806F096u;
L_8028094: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8028097u; pc = t & ~1u; goto out; }
L_8028096: cyc -= 2; r0 = ldr16(r5 + 18);
L_8028098: cyc -= 2; r1 = rd8(r5 + 30);
L_802809A: cyc -= 2; r14 = 0x806F09Eu;
L_802809C: cyc -= 2; { u32 t = r14 + 2666; r14 = 0x802809Fu; pc = t & ~1u; goto out; }
L_802809E: cyc -= 2; r1 = rd8(r0 + 0);
L_80280A0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80280A2: cyc -= 2; ADDS(r2, r2, 0x62u);
L_80280A4: cyc -= 2; w8(r2 + 0, r1);
L_80280A6: cyc -= 2; r0 = rd8(r0 + 1);
L_80280A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80280AA: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80280AC: cyc -= 2; w8(r1 + 0, r0);
L_80280AE: cyc -= 2; ADDS(r4, r4, 0x29u);
L_80280B0: cyc -= 2; r1 = rd8(r4 + 0);
L_80280B2: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80280B4: cyc -= 2; SUBS(r0, 0u, r0);
L_80280B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80280B8: cyc -= 2; w8(r4 + 0, r0);
L_80280BA: cyc -= 2; r0 = rd8(r5 + 14);
L_80280BC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80280BE: cyc -= 2; w8(r5 + 14, r0);
L_80280C0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80280C2: cyc -= 2; CMP(r0, 0x0u);
L_80280C4: cyc -= 2; if (!fz) goto L_80280CC;
L_80280C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80280C8: cyc -= 2; r14 = 0x80280CCu;
L_80280CA: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80280CDu; pc = t & ~1u; goto out; }
L_80280CC: cyc -= 2; r1 = rd8(r5 + 14);
L_80280CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80280D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80280D2: cyc -= 2; CMP(r0, 0x0u);
L_80280D4: cyc -= 2; if (!fz) goto L_80280DE;
L_80280D6: cyc -= 2; r0 = 0x82u; NZ(r0);
L_80280D8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80280DA: cyc -= 2; r14 = 0x80040DEu;
L_80280DC: cyc -= 2; { u32 t = r14 + 1090; r14 = 0x80280DFu; pc = t & ~1u; goto out; }
L_80280DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80280E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_983(void)
{
    REGS();
    switch (pc) {
    case 0x80280E8u: goto L_80280E8;
    case 0x80280EAu: goto L_80280EA;
    case 0x80280ECu: goto L_80280EC;
    case 0x80280EEu: goto L_80280EE;
    case 0x80280F0u: goto L_80280F0;
    case 0x80280F2u: goto L_80280F2;
    case 0x80280F4u: goto L_80280F4;
    case 0x80280F6u: goto L_80280F6;
    case 0x80280F8u: goto L_80280F8;
    case 0x80280FAu: goto L_80280FA;
    case 0x80280FCu: goto L_80280FC;
    case 0x80280FEu: goto L_80280FE;
    case 0x8028100u: goto L_8028100;
    case 0x8028102u: goto L_8028102;
    case 0x8028104u: goto L_8028104;
    case 0x8028106u: goto L_8028106;
    case 0x8028108u: goto L_8028108;
    case 0x802810Au: goto L_802810A;
    case 0x802810Cu: goto L_802810C;
    case 0x802810Eu: goto L_802810E;
    case 0x8028110u: goto L_8028110;
    case 0x8028112u: goto L_8028112;
    case 0x8028114u: goto L_8028114;
    case 0x8028116u: goto L_8028116;
    case 0x8028118u: goto L_8028118;
    case 0x802811Au: goto L_802811A;
    case 0x802811Cu: goto L_802811C;
    case 0x802811Eu: goto L_802811E;
    case 0x8028120u: goto L_8028120;
    case 0x8028122u: goto L_8028122;
    case 0x8028124u: goto L_8028124;
    case 0x8028126u: goto L_8028126;
    case 0x8028128u: goto L_8028128;
    case 0x802812Au: goto L_802812A;
    case 0x802812Cu: goto L_802812C;
    case 0x802812Eu: goto L_802812E;
    case 0x8028130u: goto L_8028130;
    case 0x8028132u: goto L_8028132;
    case 0x8028134u: goto L_8028134;
    case 0x8028136u: goto L_8028136;
    case 0x8028138u: goto L_8028138;
    case 0x802813Au: goto L_802813A;
    case 0x802813Cu: goto L_802813C;
    case 0x802813Eu: goto L_802813E;
    case 0x8028140u: goto L_8028140;
    case 0x8028142u: goto L_8028142;
    case 0x8028144u: goto L_8028144;
    case 0x8028146u: goto L_8028146;
    case 0x8028148u: goto L_8028148;
    case 0x802814Au: goto L_802814A;
    case 0x802814Cu: goto L_802814C;
    case 0x802814Eu: goto L_802814E;
    case 0x8028150u: goto L_8028150;
    case 0x8028152u: goto L_8028152;
    case 0x8028154u: goto L_8028154;
    case 0x8028156u: goto L_8028156;
    case 0x8028158u: goto L_8028158;
    case 0x802815Au: goto L_802815A;
    case 0x802815Cu: goto L_802815C;
    case 0x802815Eu: goto L_802815E;
    case 0x8028160u: goto L_8028160;
    case 0x8028162u: goto L_8028162;
    case 0x8028164u: goto L_8028164;
    case 0x8028166u: goto L_8028166;
    case 0x8028168u: goto L_8028168;
    case 0x802816Au: goto L_802816A;
    case 0x802816Cu: goto L_802816C;
    case 0x802816Eu: goto L_802816E;
    case 0x8028170u: goto L_8028170;
    case 0x8028172u: goto L_8028172;
    default: goto bad;
    }
L_80280E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80280EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80280EC: cyc -= 2; r2 = 0x3003F80u;
L_80280EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80280F0: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80280F2: cyc -= 2; w8(r2 + 2, r0);
L_80280F4: cyc -= 2; w8(r2 + 10, r1);
L_80280F6: cyc -= 2; r0 = ldr32(r2 + 48);
L_80280F8: cyc -= 2; SUBS(r1, r1, 0x11u);
L_80280FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80280FC: cyc -= 2; w32(r2 + 48, r0);
L_80280FE: cyc -= 2; r0 = 0x3001160u;
L_8028100: cyc -= 2; r12 = r0;
L_8028102: cyc -= 2; r0 = rd8(r0 + 16);
L_8028104: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8028106: cyc -= 2; r0 |= r1; NZ(r0);
L_8028108: cyc -= 2; r1 = r12;
L_802810A: cyc -= 2; w8(r1 + 16, r0);
L_802810C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_802810E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8028110: cyc -= 2; w32(r1 + 32, r0);
L_8028112: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8028114: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8028116: cyc -= 2; w8(r1 + 0, r0);
L_8028118: cyc -= 2; r3 = 0x0u; NZ(r3);
L_802811A: cyc -= 2; r2 = r12;
L_802811C: cyc -= 2; r0 = rd8(r2 + 20);
L_802811E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8028120: cyc -= 2; w8(r2 + 21, r0);
L_8028122: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028124: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8028126: cyc -= 2; r0 = rd8(r0 + 0);
L_8028128: cyc -= 2; r5 = r12;
L_802812A: cyc -= 2; ADDS(r5, r5, 0x29u);
L_802812C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802812E: cyc -= 2; r1 &= r0; NZ(r1);
L_8028130: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8028132: cyc -= 2; r2 = rd8(r5 + 0);
L_8028134: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8028136: cyc -= 2; SUBS(r0, 0u, r0);
L_8028138: cyc -= 2; r0 &= r2; NZ(r0);
L_802813A: cyc -= 2; r0 |= r1; NZ(r0);
L_802813C: cyc -= 2; w8(r5 + 0, r0);
L_802813E: cyc -= 2; r1 = r12;
L_8028140: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8028142: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028144: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8028146: cyc -= 2; r2 = r12;
L_8028148: cyc -= 2; w16(r2 + 54, r0);
L_802814A: cyc -= 2; w8(r1 + 0, r3);
L_802814C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802814E: cyc -= 2; w8(r4 + 12, r0);
L_8028150: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8028152: cyc -= 2; w8(r4 + 14, r0);
L_8028154: cyc -= 2; w8(r4 + 15, r3);
L_8028156: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8028158: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_802815A: cyc -= 2; r1 = rd8(r2 + 0);
L_802815C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802815E: cyc -= 2; r0 |= r1; NZ(r0);
L_8028160: cyc -= 2; w8(r2 + 0, r0);
L_8028162: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028164: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8028166: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028168: cyc -= 2; r0 = ldrsb(r1 + r0);
L_802816A: cyc -= 2; CMP(r0, 0x0u);
L_802816C: cyc -= 2; if (!fz) goto L_8028172;
L_802816E: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_8028170: cyc -= 2; w8(r1 + 0, r0);
L_8028172: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_984(void)
{
    REGS();
    switch (pc) {
    case 0x802817Cu: goto L_802817C;
    case 0x802817Eu: goto L_802817E;
    case 0x8028180u: goto L_8028180;
    case 0x8028182u: goto L_8028182;
    case 0x8028184u: goto L_8028184;
    case 0x8028186u: goto L_8028186;
    case 0x8028188u: goto L_8028188;
    case 0x802818Au: goto L_802818A;
    case 0x802818Cu: goto L_802818C;
    case 0x802818Eu: goto L_802818E;
    case 0x8028190u: goto L_8028190;
    case 0x8028192u: goto L_8028192;
    case 0x8028194u: goto L_8028194;
    case 0x8028196u: goto L_8028196;
    case 0x8028198u: goto L_8028198;
    case 0x802819Au: goto L_802819A;
    case 0x802819Cu: goto L_802819C;
    case 0x802819Eu: goto L_802819E;
    case 0x80281A0u: goto L_80281A0;
    case 0x80281A2u: goto L_80281A2;
    case 0x80281A4u: goto L_80281A4;
    case 0x80281A6u: goto L_80281A6;
    case 0x80281A8u: goto L_80281A8;
    case 0x80281AAu: goto L_80281AA;
    case 0x80281ACu: goto L_80281AC;
    case 0x80281AEu: goto L_80281AE;
    case 0x80281B0u: goto L_80281B0;
    case 0x80281B2u: goto L_80281B2;
    case 0x80281B4u: goto L_80281B4;
    case 0x80281B6u: goto L_80281B6;
    case 0x80281B8u: goto L_80281B8;
    case 0x80281BAu: goto L_80281BA;
    default: goto bad;
    }
L_802817C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802817E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028180: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8028182: cyc -= 2; w8(r4 + 15, r0);
L_8028184: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8028186: cyc -= 2; r14 = 0x802818Au;
L_8028188: cyc -= 2; { u32 t = r14 + 50; r14 = 0x802818Bu; pc = t & ~1u; goto out; }
L_802818A: cyc -= 2; CMP(r0, 0x0u);
L_802818C: cyc -= 2; if (fz) goto L_8028196;
L_802818E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028190: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8028192: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8028194: cyc -= 2; goto L_80281A6;
L_8028196: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8028198: cyc -= 2; r14 = 0x802819Cu;
L_802819A: cyc -= 2; { u32 t = r14 + 32; r14 = 0x802819Du; pc = t & ~1u; goto out; }
L_802819C: cyc -= 2; CMP(r0, 0x0u);
L_802819E: cyc -= 2; if (fz) goto L_80281B2;
L_80281A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80281A2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80281A4: cyc -= 2; r1 = 0xDu; NZ(r1);
L_80281A6: cyc -= 2; w8(r0 + 0, r1);
L_80281A8: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_80281AA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80281AC: cyc -= 2; r14 = 0x80551B0u;
L_80281AE: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80281B1u; pc = t & ~1u; goto out; }
L_80281B0: cyc -= 2; goto L_80281BA;
L_80281B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80281B4: cyc -= 2; SUBS(r0, 0u, r0);
L_80281B6: cyc -= 2; r14 = 0x80521BAu;
L_80281B8: cyc -= 2; { u32 t = r14 + 258; r14 = 0x80281BBu; pc = t & ~1u; goto out; }
L_80281BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80281BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_985(void)
{
    REGS();
    switch (pc) {
    case 0x80281BCu: goto L_80281BC;
    case 0x80281BEu: goto L_80281BE;
    case 0x80281C0u: goto L_80281C0;
    case 0x80281C2u: goto L_80281C2;
    case 0x80281C4u: goto L_80281C4;
    case 0x80281C6u: goto L_80281C6;
    case 0x80281C8u: goto L_80281C8;
    case 0x80281CAu: goto L_80281CA;
    case 0x80281CCu: goto L_80281CC;
    case 0x80281CEu: goto L_80281CE;
    case 0x80281D0u: goto L_80281D0;
    case 0x80281D2u: goto L_80281D2;
    case 0x80281D4u: goto L_80281D4;
    case 0x80281D6u: goto L_80281D6;
    case 0x80281D8u: goto L_80281D8;
    case 0x80281DAu: goto L_80281DA;
    case 0x80281DCu: goto L_80281DC;
    case 0x80281DEu: goto L_80281DE;
    case 0x80281E0u: goto L_80281E0;
    case 0x80281E2u: goto L_80281E2;
    case 0x80281E4u: goto L_80281E4;
    case 0x80281E6u: goto L_80281E6;
    case 0x80281E8u: goto L_80281E8;
    case 0x80281EAu: goto L_80281EA;
    case 0x80281ECu: goto L_80281EC;
    case 0x80281EEu: goto L_80281EE;
    case 0x80281F0u: goto L_80281F0;
    case 0x80281F2u: goto L_80281F2;
    case 0x80281F4u: goto L_80281F4;
    case 0x80281F6u: goto L_80281F6;
    case 0x80281F8u: goto L_80281F8;
    default: goto bad;
    }
L_80281BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80281BE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80281C0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80281C2: cyc -= 2; r14 = 0x807C1C6u;
L_80281C4: cyc -= 2; { u32 t = r14 + 738; r14 = 0x80281C7u; pc = t & ~1u; goto out; }
L_80281C6: cyc -= 2; CMP(r0, 0x1u);
L_80281C8: cyc -= 2; if (!fz) goto L_80281F6;
L_80281CA: cyc -= 2; r6 = 0x2002A40u;
L_80281CC: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80281CE: cyc -= 2; ADDS(r5, r5, 0xB4u);
L_80281D0: cyc -= 2; r0 = rd8(r5 + 0);
L_80281D2: cyc -= 2; r14 = 0x80531D6u;
L_80281D4: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x80281D7u; pc = t & ~1u; goto out; }
L_80281D6: cyc -= 2; CMP(r0, 0x0u);
L_80281D8: cyc -= 2; if (fz) goto L_80281DC;
L_80281DA: cyc -= 2; w8(r5 + 0, r4);
L_80281DC: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80281DE: cyc -= 2; ADDS(r5, r5, 0xB5u);
L_80281E0: cyc -= 2; r0 = rd8(r5 + 0);
L_80281E2: cyc -= 2; r14 = 0x80531E6u;
L_80281E4: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x80281E7u; pc = t & ~1u; goto out; }
L_80281E6: cyc -= 2; CMP(r0, 0x0u);
L_80281E8: cyc -= 2; if (fz) goto L_80281EC;
L_80281EA: cyc -= 2; w8(r5 + 0, r4);
L_80281EC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80281EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80281F0: cyc -= 2; r14 = 0x807C1F4u;
L_80281F2: cyc -= 2; { u32 t = r14 + 720; r14 = 0x80281F5u; pc = t & ~1u; goto out; }
L_80281F4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80281F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80281F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80281FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_986(void)
{
    REGS();
    switch (pc) {
    case 0x8028200u: goto L_8028200;
    case 0x8028202u: goto L_8028202;
    case 0x8028204u: goto L_8028204;
    case 0x8028206u: goto L_8028206;
    case 0x8028208u: goto L_8028208;
    case 0x802820Au: goto L_802820A;
    case 0x802820Cu: goto L_802820C;
    case 0x802820Eu: goto L_802820E;
    case 0x8028210u: goto L_8028210;
    default: goto bad;
    }
L_8028200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8028202: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028204: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8028206: cyc -= 2; r14 = 0x80A720Au;
L_8028208: cyc -= 2; { u32 t = r14 + 494; r14 = 0x802820Bu; pc = t & ~1u; goto out; }
L_802820A: cyc -= 2; r0 = 0x579u;
L_802820C: cyc -= 2; r14 = 0x8055210u;
L_802820E: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8028211u; pc = t & ~1u; goto out; }
L_8028210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_987(void)
{
    REGS();
    switch (pc) {
    case 0x8028218u: goto L_8028218;
    case 0x802821Au: goto L_802821A;
    case 0x802821Cu: goto L_802821C;
    case 0x802821Eu: goto L_802821E;
    case 0x8028220u: goto L_8028220;
    case 0x8028222u: goto L_8028222;
    case 0x8028224u: goto L_8028224;
    case 0x8028226u: goto L_8028226;
    case 0x8028228u: goto L_8028228;
    case 0x802822Au: goto L_802822A;
    case 0x802822Cu: goto L_802822C;
    case 0x802822Eu: goto L_802822E;
    case 0x8028230u: goto L_8028230;
    case 0x8028232u: goto L_8028232;
    case 0x8028234u: goto L_8028234;
    case 0x8028236u: goto L_8028236;
    case 0x8028238u: goto L_8028238;
    case 0x802823Au: goto L_802823A;
    case 0x802823Cu: goto L_802823C;
    case 0x802823Eu: goto L_802823E;
    case 0x8028240u: goto L_8028240;
    case 0x8028242u: goto L_8028242;
    default: goto bad;
    }
L_8028218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_802821A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_802821C: cyc -= 2; r1 = 0x80CBEB8u;
L_802821E: cyc -= 2; r14 = 0x8001222u;
L_8028220: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8028223u; pc = t & ~1u; goto out; }
L_8028222: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8028224: cyc -= 2; SUBS(r3, 0u, r3);
L_8028226: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028228: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802822A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_802822C: cyc -= 2; r14 = 0x804A230u;
L_802822E: cyc -= 2; { u32 t = r14 + 1176; r14 = 0x8028231u; pc = t & ~1u; goto out; }
L_8028230: cyc -= 2; r1 = ldr32(r4 + 84);
L_8028232: cyc -= 2; CMP(r1, 0x0u);
L_8028234: cyc -= 2; if (fz) goto L_8028242;
L_8028236: cyc -= 2; r0 = ldr32(r1 + 4);
L_8028238: cyc -= 2; CMP(r0, 0x0u);
L_802823A: cyc -= 2; if (fz) goto L_8028242;
L_802823C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802823E: cyc -= 2; r14 = 0x806F242u;
L_8028240: cyc -= 2; { u32 t = r14 + 546; r14 = 0x8028243u; pc = t & ~1u; goto out; }
L_8028242: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028244u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_988(void)
{
    REGS();
    switch (pc) {
    case 0x8028248u: goto L_8028248;
    case 0x802824Au: goto L_802824A;
    case 0x802824Cu: goto L_802824C;
    case 0x802824Eu: goto L_802824E;
    case 0x8028250u: goto L_8028250;
    case 0x8028252u: goto L_8028252;
    case 0x8028254u: goto L_8028254;
    case 0x8028256u: goto L_8028256;
    case 0x8028258u: goto L_8028258;
    default: goto bad;
    }
L_8028248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802824A: cyc -= 2; r2 = 0x80CBED0u;
L_802824C: cyc -= 2; r1 = rd8(r0 + 12);
L_802824E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8028250: cyc -= 2; ADDS(r1, r1, r2);
L_8028252: cyc -= 2; r1 = ldr32(r1 + 0);
L_8028254: cyc -= 2; r14 = 0x8000258u;
L_8028256: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x8028259u; pc = t & ~1u; goto out; }
L_8028258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802825Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_989(void)
{
    REGS();
    switch (pc) {
    case 0x8028260u: goto L_8028260;
    case 0x8028262u: goto L_8028262;
    case 0x8028264u: goto L_8028264;
    case 0x8028266u: goto L_8028266;
    case 0x8028268u: goto L_8028268;
    case 0x802826Au: goto L_802826A;
    case 0x802826Cu: goto L_802826C;
    case 0x802826Eu: goto L_802826E;
    case 0x8028270u: goto L_8028270;
    case 0x8028272u: goto L_8028272;
    case 0x8028274u: goto L_8028274;
    case 0x8028276u: goto L_8028276;
    case 0x8028278u: goto L_8028278;
    case 0x802827Au: goto L_802827A;
    case 0x802827Cu: goto L_802827C;
    case 0x802827Eu: goto L_802827E;
    case 0x8028280u: goto L_8028280;
    case 0x8028282u: goto L_8028282;
    case 0x8028284u: goto L_8028284;
    case 0x8028286u: goto L_8028286;
    case 0x8028288u: goto L_8028288;
    case 0x802828Au: goto L_802828A;
    case 0x802828Cu: goto L_802828C;
    case 0x802828Eu: goto L_802828E;
    case 0x8028290u: goto L_8028290;
    case 0x8028292u: goto L_8028292;
    case 0x8028294u: goto L_8028294;
    case 0x8028296u: goto L_8028296;
    default: goto bad;
    }
L_8028260: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8028262: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028264: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8028266: cyc -= 2; r0 = rd8(r0 + 0);
L_8028268: cyc -= 2; CMP(r0, 0x0u);
L_802826A: cyc -= 2; if (fz) goto L_8028274;
L_802826C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802826E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8028270: cyc -= 2; r14 = 0x804A274u;
L_8028272: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x8028275u; pc = t & ~1u; goto out; }
L_8028274: cyc -= 2; r1 = 0x80CBEB8u;
L_8028276: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028278: cyc -= 2; r14 = 0x804A27Cu;
L_802827A: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x802827Du; pc = t & ~1u; goto out; }
L_802827C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802827E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8028280: cyc -= 2; r1 = rd8(r0 + 0);
L_8028282: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028284: cyc -= 2; r0 &= r1; NZ(r0);
L_8028286: cyc -= 2; CMP(r0, 0x0u);
L_8028288: cyc -= 2; if (fz) { pc = 0x80282BAu; goto out; }
L_802828A: cyc -= 2; r0 = rd8(r4 + 12);
L_802828C: cyc -= 2; CMP(r0, 0x4u);
L_802828E: cyc -= 2; if (fz) { pc = 0x802829Cu; goto out; }
L_8028290: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028292: cyc -= 2; r14 = 0x8028296u;
L_8028294: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8028297u; pc = t & ~1u; goto out; }
L_8028296: cyc -= 2; { pc = 0x80282BAu; goto out; }
    pc = 0x8028298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_990(void)
{
    REGS();
    switch (pc) {
    case 0x802829Cu: goto L_802829C;
    case 0x802829Eu: goto L_802829E;
    case 0x80282A0u: goto L_80282A0;
    case 0x80282A2u: goto L_80282A2;
    case 0x80282A4u: goto L_80282A4;
    case 0x80282A6u: goto L_80282A6;
    case 0x80282A8u: goto L_80282A8;
    case 0x80282AAu: goto L_80282AA;
    case 0x80282ACu: goto L_80282AC;
    case 0x80282AEu: goto L_80282AE;
    case 0x80282B0u: goto L_80282B0;
    case 0x80282B2u: goto L_80282B2;
    case 0x80282B4u: goto L_80282B4;
    case 0x80282B6u: goto L_80282B6;
    case 0x80282B8u: goto L_80282B8;
    case 0x80282BAu: goto L_80282BA;
    case 0x80282BCu: goto L_80282BC;
    case 0x80282BEu: goto L_80282BE;
    case 0x80282C0u: goto L_80282C0;
    case 0x80282C2u: goto L_80282C2;
    case 0x80282C4u: goto L_80282C4;
    case 0x80282C6u: goto L_80282C6;
    case 0x80282C8u: goto L_80282C8;
    case 0x80282CAu: goto L_80282CA;
    case 0x80282CCu: goto L_80282CC;
    case 0x80282CEu: goto L_80282CE;
    case 0x80282D0u: goto L_80282D0;
    case 0x80282D2u: goto L_80282D2;
    case 0x80282D4u: goto L_80282D4;
    case 0x80282D6u: goto L_80282D6;
    case 0x80282D8u: goto L_80282D8;
    case 0x80282DAu: goto L_80282DA;
    case 0x80282DCu: goto L_80282DC;
    case 0x80282DEu: goto L_80282DE;
    case 0x80282E0u: goto L_80282E0;
    case 0x80282E2u: goto L_80282E2;
    case 0x80282E4u: goto L_80282E4;
    case 0x80282E6u: goto L_80282E6;
    case 0x80282E8u: goto L_80282E8;
    default: goto bad;
    }
L_802829C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_802829E: cyc -= 2; r0 &= r1; NZ(r0);
L_80282A0: cyc -= 2; CMP(r0, 0x0u);
L_80282A2: cyc -= 2; if (!fz) goto L_80282BA;
L_80282A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80282A6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80282A8: cyc -= 2; r0 = rd8(r1 + 0);
L_80282AA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80282AC: cyc -= 2; w8(r1 + 0, r0);
L_80282AE: cyc -= 2; ADDS(r1, r1, 0x7u);
L_80282B0: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80282B2: cyc -= 2; w8(r1 + 0, r0);
L_80282B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80282B6: cyc -= 2; r14 = 0x80282BAu;
L_80282B8: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x80282BBu; pc = t & ~1u; goto out; }
L_80282BA: cyc -= 2; r0 = ldr32(r4 + 84);
L_80282BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80282BE: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80282C0: cyc -= 2; r1 = rd8(r1 + 0);
L_80282C2: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80282C4: cyc -= 2; w8(r0 + 0, r1);
L_80282C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80282C8: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80282CA: cyc -= 2; r5 = rd8(r0 + 0);
L_80282CC: cyc -= 2; CMP(r5, 0x0u);
L_80282CE: cyc -= 2; if (!fz) goto L_80282E8;
L_80282D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80282D2: cyc -= 2; w16(r4 + 36, r5);
L_80282D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80282D6: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80282D8: cyc -= 2; w8(r1 + 0, r0);
L_80282DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80282DC: cyc -= 2; r14 = 0x80282E0u;
L_80282DE: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x80282E1u; pc = t & ~1u; goto out; }
L_80282E0: cyc -= 2; r0 = ldr32(r4 + 84);
L_80282E2: cyc -= 2; r14 = 0x805D2E6u;
L_80282E4: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x80282E7u; pc = t & ~1u; goto out; }
L_80282E6: cyc -= 2; w32(r4 + 84, r5);
L_80282E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80282EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_991(void)
{
    REGS();
    switch (pc) {
    case 0x80282ECu: goto L_80282EC;
    default: goto bad;
    }
L_80282EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80282EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_992(void)
{
    REGS();
    switch (pc) {
    case 0x80282F0u: goto L_80282F0;
    case 0x80282F2u: goto L_80282F2;
    case 0x80282F4u: goto L_80282F4;
    case 0x80282F6u: goto L_80282F6;
    case 0x80282F8u: goto L_80282F8;
    case 0x80282FAu: goto L_80282FA;
    case 0x80282FCu: goto L_80282FC;
    case 0x80282FEu: goto L_80282FE;
    case 0x8028300u: goto L_8028300;
    case 0x8028302u: goto L_8028302;
    case 0x8028304u: goto L_8028304;
    case 0x8028306u: goto L_8028306;
    case 0x8028308u: goto L_8028308;
    case 0x802830Au: goto L_802830A;
    case 0x802830Cu: goto L_802830C;
    case 0x802830Eu: goto L_802830E;
    case 0x8028310u: goto L_8028310;
    case 0x8028312u: goto L_8028312;
    case 0x8028314u: goto L_8028314;
    case 0x8028316u: goto L_8028316;
    case 0x8028318u: goto L_8028318;
    case 0x802831Au: goto L_802831A;
    case 0x802831Cu: goto L_802831C;
    case 0x802831Eu: goto L_802831E;
    case 0x8028320u: goto L_8028320;
    case 0x8028322u: goto L_8028322;
    case 0x8028324u: goto L_8028324;
    case 0x8028326u: goto L_8028326;
    case 0x8028328u: goto L_8028328;
    case 0x802832Au: goto L_802832A;
    case 0x802832Cu: goto L_802832C;
    case 0x802832Eu: goto L_802832E;
    case 0x8028330u: goto L_8028330;
    case 0x8028332u: goto L_8028332;
    case 0x8028334u: goto L_8028334;
    case 0x8028336u: goto L_8028336;
    case 0x8028338u: goto L_8028338;
    case 0x802833Au: goto L_802833A;
    case 0x802833Cu: goto L_802833C;
    case 0x802833Eu: goto L_802833E;
    case 0x8028340u: goto L_8028340;
    case 0x8028342u: goto L_8028342;
    case 0x8028344u: goto L_8028344;
    case 0x8028346u: goto L_8028346;
    case 0x8028348u: goto L_8028348;
    case 0x802834Au: goto L_802834A;
    case 0x802834Cu: goto L_802834C;
    case 0x802834Eu: goto L_802834E;
    case 0x8028350u: goto L_8028350;
    case 0x8028352u: goto L_8028352;
    default: goto bad;
    }
L_80282F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80282F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80282F4: cyc -= 2; r14 = 0x804A2F8u;
L_80282F6: cyc -= 2; { u32 t = r14 + 324; r14 = 0x80282F9u; pc = t & ~1u; goto out; }
L_80282F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80282FA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80282FC: cyc -= 2; w8(r4 + 12, r2);
L_80282FE: cyc -= 2; w8(r4 + 20, r1);
L_8028300: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028302: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8028304: cyc -= 2; w8(r0 + 0, r1);
L_8028306: cyc -= 2; ADDS(r0, r0, 0x5u);
L_8028308: cyc -= 2; w8(r0 + 0, r1);
L_802830A: cyc -= 2; ADDS(r0, r0, 0x3u);
L_802830C: cyc -= 2; w8(r0 + 0, r1);
L_802830E: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8028310: cyc -= 2; w8(r0 + 0, r1);
L_8028312: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8028314: cyc -= 2; w8(r0 + 0, r1);
L_8028316: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8028318: cyc -= 2; w8(r0 + 0, r2);
L_802831A: cyc -= 2; r0 = rd8(r4 + 14);
L_802831C: cyc -= 2; CMP(r0, 0x0u);
L_802831E: cyc -= 2; if (fz) goto L_802833A;
L_8028320: cyc -= 2; r1 = rd8(r4 + 11);
L_8028322: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8028324: cyc -= 2; w8(r4 + 20, r0);
L_8028326: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8028328: cyc -= 2; w8(r4 + 14, r0);
L_802832A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_802832C: cyc -= 2; w16(r4 + 36, r0);
L_802832E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8028330: cyc -= 2; w8(r4 + 21, r1);
L_8028332: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028334: cyc -= 2; r14 = 0x8028338u;
L_8028336: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8028339u; pc = t & ~1u; goto out; }
L_8028338: cyc -= 2; goto L_8028344;
L_802833A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802833C: cyc -= 2; w8(r4 + 20, r0);
L_802833E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028340: cyc -= 2; r14 = 0x8028344u;
L_8028342: cyc -= 2; { u32 t = r14 + 668; r14 = 0x8028345u; pc = t & ~1u; goto out; }
L_8028344: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8028346: cyc -= 2; r14 = 0x80A734Au;
L_8028348: cyc -= 2; { u32 t = r14 + 910; r14 = 0x802834Bu; pc = t & ~1u; goto out; }
L_802834A: cyc -= 2; CMP(r0, 0x0u);
L_802834C: cyc -= 2; if (fz) goto L_8028352;
L_802834E: cyc -= 2; w32(r0 + 80, r4);
L_8028350: cyc -= 2; w32(r4 + 84, r0);
L_8028352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_993(void)
{
    REGS();
    switch (pc) {
    case 0x8028354u: goto L_8028354;
    case 0x8028356u: goto L_8028356;
    case 0x8028358u: goto L_8028358;
    case 0x802835Au: goto L_802835A;
    case 0x802835Cu: goto L_802835C;
    case 0x802835Eu: goto L_802835E;
    case 0x8028360u: goto L_8028360;
    case 0x8028362u: goto L_8028362;
    case 0x8028364u: goto L_8028364;
    case 0x8028366u: goto L_8028366;
    case 0x8028368u: goto L_8028368;
    case 0x802836Au: goto L_802836A;
    case 0x802836Cu: goto L_802836C;
    case 0x802836Eu: goto L_802836E;
    case 0x8028370u: goto L_8028370;
    case 0x8028372u: goto L_8028372;
    case 0x8028374u: goto L_8028374;
    case 0x8028376u: goto L_8028376;
    case 0x8028378u: goto L_8028378;
    case 0x802837Au: goto L_802837A;
    case 0x802837Cu: goto L_802837C;
    case 0x802837Eu: goto L_802837E;
    case 0x8028380u: goto L_8028380;
    case 0x8028382u: goto L_8028382;
    case 0x8028384u: goto L_8028384;
    case 0x8028386u: goto L_8028386;
    case 0x8028388u: goto L_8028388;
    case 0x802838Au: goto L_802838A;
    case 0x802838Cu: goto L_802838C;
    case 0x802838Eu: goto L_802838E;
    case 0x8028390u: goto L_8028390;
    case 0x8028392u: goto L_8028392;
    case 0x8028394u: goto L_8028394;
    case 0x8028396u: goto L_8028396;
    case 0x8028398u: goto L_8028398;
    case 0x802839Au: goto L_802839A;
    case 0x802839Cu: goto L_802839C;
    case 0x802839Eu: goto L_802839E;
    case 0x80283A0u: goto L_80283A0;
    case 0x80283A2u: goto L_80283A2;
    case 0x80283A4u: goto L_80283A4;
    case 0x80283A6u: goto L_80283A6;
    case 0x80283A8u: goto L_80283A8;
    case 0x80283AAu: goto L_80283AA;
    case 0x80283ACu: goto L_80283AC;
    case 0x80283AEu: goto L_80283AE;
    case 0x80283B0u: goto L_80283B0;
    case 0x80283B2u: goto L_80283B2;
    case 0x80283B4u: goto L_80283B4;
    case 0x80283B6u: goto L_80283B6;
    case 0x80283B8u: goto L_80283B8;
    case 0x80283BAu: goto L_80283BA;
    case 0x80283BCu: goto L_80283BC;
    case 0x80283BEu: goto L_80283BE;
    case 0x80283C0u: goto L_80283C0;
    case 0x80283C2u: goto L_80283C2;
    case 0x80283C4u: goto L_80283C4;
    case 0x80283C6u: goto L_80283C6;
    case 0x80283C8u: goto L_80283C8;
    case 0x80283CAu: goto L_80283CA;
    case 0x80283CCu: goto L_80283CC;
    case 0x80283CEu: goto L_80283CE;
    case 0x80283D0u: goto L_80283D0;
    case 0x80283D2u: goto L_80283D2;
    case 0x80283D4u: goto L_80283D4;
    case 0x80283D6u: goto L_80283D6;
    case 0x80283D8u: goto L_80283D8;
    case 0x80283DAu: goto L_80283DA;
    case 0x80283DCu: goto L_80283DC;
    case 0x80283DEu: goto L_80283DE;
    case 0x80283E0u: goto L_80283E0;
    case 0x80283E2u: goto L_80283E2;
    case 0x80283E4u: goto L_80283E4;
    case 0x80283E6u: goto L_80283E6;
    case 0x80283E8u: goto L_80283E8;
    case 0x80283EAu: goto L_80283EA;
    case 0x80283ECu: goto L_80283EC;
    case 0x80283EEu: goto L_80283EE;
    case 0x80283F0u: goto L_80283F0;
    case 0x80283F2u: goto L_80283F2;
    case 0x80283F4u: goto L_80283F4;
    case 0x80283F6u: goto L_80283F6;
    case 0x80283F8u: goto L_80283F8;
    case 0x80283FAu: goto L_80283FA;
    default: goto bad;
    }
L_8028354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028356: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028358: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802835A: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802835C: cyc -= 2; r0 = rd8(r1 + 0);
L_802835E: cyc -= 2; CMP(r0, 0x0u);
L_8028360: cyc -= 2; if (fz) goto L_8028366;
L_8028362: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028364: cyc -= 2; w8(r1 + 0, r0);
L_8028366: cyc -= 2; r0 = rd8(r4 + 14);
L_8028368: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802836A: cyc -= 2; w8(r4 + 14, r0);
L_802836C: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_802836E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028370: cyc -= 2; CMP(r0, 0x0u);
L_8028372: cyc -= 2; if (!fz) goto L_8028394;
L_8028374: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028376: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8028378: cyc -= 2; r0 = rd8(r1 + 0);
L_802837A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_802837C: cyc -= 2; w8(r1 + 0, r0);
L_802837E: cyc -= 2; r0 &= r2; NZ(r0);
L_8028380: cyc -= 2; CMP(r0, 0xFu);
L_8028382: cyc -= 2; if (!fc || fz) goto L_802838C;
L_8028384: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028386: cyc -= 2; r14 = 0x802838Au;
L_8028388: cyc -= 2; { u32 t = r14 + 890; r14 = 0x802838Bu; pc = t & ~1u; goto out; }
L_802838A: cyc -= 2; goto L_80283D8;
L_802838C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802838E: cyc -= 2; r14 = 0x8028392u;
L_8028390: cyc -= 2; { u32 t = r14 + 590; r14 = 0x8028393u; pc = t & ~1u; goto out; }
L_8028392: cyc -= 2; goto L_80283D8;
L_8028394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028396: cyc -= 2; r14 = 0x802839Au;
L_8028398: cyc -= 2; { u32 t = r14 + 782; r14 = 0x802839Bu; pc = t & ~1u; goto out; }
L_802839A: cyc -= 2; CMP(r0, 0x0u);
L_802839C: cyc -= 2; if (fz) goto L_80283AA;
L_802839E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80283A0: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_80283A2: cyc -= 2; r0 = rd8(r2 + 0);
L_80283A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80283A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80283A8: cyc -= 2; w8(r2 + 0, r0);
L_80283AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80283AC: cyc -= 2; r14 = 0x80283B0u;
L_80283AE: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x80283B1u; pc = t & ~1u; goto out; }
L_80283B0: cyc -= 2; CMP(r0, 0x0u);
L_80283B2: cyc -= 2; if (fz) goto L_80283D8;
L_80283B4: cyc -= 2; r1 = ldr16(r4 + 42);
L_80283B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80283B8: cyc -= 2; r14 = 0x80033BCu;
L_80283BA: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80283BDu; pc = t & ~1u; goto out; }
L_80283BC: cyc -= 2; r0 = rd8(r4 + 21);
L_80283BE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80283C0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80283C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80283C4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80283C6: cyc -= 2; w8(r4 + 20, r0);
L_80283C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80283CA: cyc -= 2; ADDS(r1, r1, 0x83u);
L_80283CC: cyc -= 2; r0 = rd8(r1 + 0);
L_80283CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80283D0: cyc -= 2; w8(r1 + 0, r0);
L_80283D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80283D4: cyc -= 2; r14 = 0x80283D8u;
L_80283D6: cyc -= 2; { u32 t = r14 + 996; r14 = 0x80283D9u; pc = t & ~1u; goto out; }
L_80283D8: cyc -= 2; r0 = rd8(r4 + 15);
L_80283DA: cyc -= 2; CMP(r0, 0xBu);
L_80283DC: cyc -= 2; if (!fc || fz) goto L_80283F0;
L_80283DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80283E0: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80283E2: cyc -= 2; r0 = rd8(r0 + 0);
L_80283E4: cyc -= 2; CMP(r0, 0x0u);
L_80283E6: cyc -= 2; if (fz) goto L_80283F4;
L_80283E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80283EA: cyc -= 2; r14 = 0x80283EEu;
L_80283EC: cyc -= 2; { u32 t = r14 + 834; r14 = 0x80283EFu; pc = t & ~1u; goto out; }
L_80283EE: cyc -= 2; goto L_80283F4;
L_80283F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80283F2: cyc -= 2; w8(r4 + 15, r0);
L_80283F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80283F6: cyc -= 2; r14 = 0x80283FAu;
L_80283F8: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80283FBu; pc = t & ~1u; goto out; }
L_80283FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80283FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_994(void)
{
    REGS();
    switch (pc) {
    case 0x80283FCu: goto L_80283FC;
    case 0x80283FEu: goto L_80283FE;
    case 0x8028400u: goto L_8028400;
    case 0x8028402u: goto L_8028402;
    case 0x8028404u: goto L_8028404;
    case 0x8028406u: goto L_8028406;
    case 0x8028408u: goto L_8028408;
    case 0x802840Au: goto L_802840A;
    case 0x802840Cu: goto L_802840C;
    case 0x802840Eu: goto L_802840E;
    case 0x8028410u: goto L_8028410;
    case 0x8028412u: goto L_8028412;
    case 0x8028414u: goto L_8028414;
    case 0x8028416u: goto L_8028416;
    case 0x8028418u: goto L_8028418;
    case 0x802841Au: goto L_802841A;
    case 0x802841Cu: goto L_802841C;
    case 0x802841Eu: goto L_802841E;
    case 0x8028420u: goto L_8028420;
    case 0x8028422u: goto L_8028422;
    case 0x8028424u: goto L_8028424;
    case 0x8028426u: goto L_8028426;
    case 0x8028428u: goto L_8028428;
    case 0x802842Au: goto L_802842A;
    case 0x802842Cu: goto L_802842C;
    case 0x802842Eu: goto L_802842E;
    case 0x8028430u: goto L_8028430;
    case 0x8028432u: goto L_8028432;
    case 0x8028434u: goto L_8028434;
    case 0x8028436u: goto L_8028436;
    case 0x8028438u: goto L_8028438;
    case 0x802843Au: goto L_802843A;
    case 0x802843Cu: goto L_802843C;
    case 0x802843Eu: goto L_802843E;
    case 0x8028440u: goto L_8028440;
    case 0x8028442u: goto L_8028442;
    case 0x8028444u: goto L_8028444;
    case 0x8028446u: goto L_8028446;
    case 0x8028448u: goto L_8028448;
    case 0x802844Au: goto L_802844A;
    case 0x802844Cu: goto L_802844C;
    case 0x802844Eu: goto L_802844E;
    case 0x8028450u: goto L_8028450;
    case 0x8028452u: goto L_8028452;
    case 0x8028454u: goto L_8028454;
    case 0x8028456u: goto L_8028456;
    case 0x8028458u: goto L_8028458;
    case 0x802845Au: goto L_802845A;
    case 0x802845Cu: goto L_802845C;
    case 0x802845Eu: goto L_802845E;
    case 0x8028460u: goto L_8028460;
    default: goto bad;
    }
L_80283FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80283FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028400: cyc -= 2; r0 = rd8(r4 + 14);
L_8028402: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028404: cyc -= 2; w8(r4 + 14, r0);
L_8028406: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028408: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_802840A: cyc -= 2; CMP(r1, 0x0u);
L_802840C: cyc -= 2; if (!fz) goto L_8028428;
L_802840E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8028410: cyc -= 2; w8(r4 + 12, r0);
L_8028412: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028414: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8028416: cyc -= 2; w8(r0 + 0, r1);
L_8028418: cyc -= 2; SUBS(r0, r0, 0x2u);
L_802841A: cyc -= 2; w8(r0 + 0, r1);
L_802841C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802841E: cyc -= 2; w8(r4 + 20, r0);
L_8028420: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028422: cyc -= 2; r14 = 0x8028426u;
L_8028424: cyc -= 2; { u32 t = r14 + 442; r14 = 0x8028427u; pc = t & ~1u; goto out; }
L_8028426: cyc -= 2; goto L_802843E;
L_8028428: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802842A: cyc -= 2; r14 = 0x802842Eu;
L_802842C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x802842Fu; pc = t & ~1u; goto out; }
L_802842E: cyc -= 2; CMP(r0, 0x0u);
L_8028430: cyc -= 2; if (fz) goto L_802843E;
L_8028432: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8028434: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8028436: cyc -= 2; r0 = rd8(r2 + 0);
L_8028438: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802843A: cyc -= 2; r0 |= r1; NZ(r0);
L_802843C: cyc -= 2; w8(r2 + 0, r0);
L_802843E: cyc -= 2; r0 = rd8(r4 + 15);
L_8028440: cyc -= 2; CMP(r0, 0xBu);
L_8028442: cyc -= 2; if (!fc || fz) goto L_8028456;
L_8028444: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028446: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8028448: cyc -= 2; r0 = rd8(r0 + 0);
L_802844A: cyc -= 2; CMP(r0, 0x0u);
L_802844C: cyc -= 2; if (fz) goto L_802845A;
L_802844E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028450: cyc -= 2; r14 = 0x8028454u;
L_8028452: cyc -= 2; { u32 t = r14 + 732; r14 = 0x8028455u; pc = t & ~1u; goto out; }
L_8028454: cyc -= 2; goto L_802845A;
L_8028456: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8028458: cyc -= 2; w8(r4 + 15, r0);
L_802845A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802845C: cyc -= 2; r14 = 0x8028460u;
L_802845E: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8028461u; pc = t & ~1u; goto out; }
L_8028460: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_995(void)
{
    REGS();
    switch (pc) {
    case 0x8028464u: goto L_8028464;
    case 0x8028466u: goto L_8028466;
    case 0x8028468u: goto L_8028468;
    case 0x802846Au: goto L_802846A;
    case 0x802846Cu: goto L_802846C;
    case 0x802846Eu: goto L_802846E;
    case 0x8028470u: goto L_8028470;
    case 0x8028472u: goto L_8028472;
    case 0x8028474u: goto L_8028474;
    case 0x8028476u: goto L_8028476;
    case 0x8028478u: goto L_8028478;
    case 0x802847Au: goto L_802847A;
    case 0x802847Cu: goto L_802847C;
    case 0x802847Eu: goto L_802847E;
    case 0x8028480u: goto L_8028480;
    case 0x8028482u: goto L_8028482;
    case 0x8028484u: goto L_8028484;
    case 0x8028486u: goto L_8028486;
    case 0x8028488u: goto L_8028488;
    case 0x802848Au: goto L_802848A;
    case 0x802848Cu: goto L_802848C;
    case 0x802848Eu: goto L_802848E;
    case 0x8028490u: goto L_8028490;
    case 0x8028492u: goto L_8028492;
    case 0x8028494u: goto L_8028494;
    case 0x8028496u: goto L_8028496;
    case 0x8028498u: goto L_8028498;
    case 0x802849Au: goto L_802849A;
    case 0x802849Cu: goto L_802849C;
    case 0x802849Eu: goto L_802849E;
    case 0x80284A0u: goto L_80284A0;
    case 0x80284A2u: goto L_80284A2;
    case 0x80284A4u: goto L_80284A4;
    case 0x80284A6u: goto L_80284A6;
    case 0x80284A8u: goto L_80284A8;
    case 0x80284AAu: goto L_80284AA;
    case 0x80284ACu: goto L_80284AC;
    case 0x80284AEu: goto L_80284AE;
    case 0x80284B0u: goto L_80284B0;
    case 0x80284B2u: goto L_80284B2;
    case 0x80284B4u: goto L_80284B4;
    case 0x80284B6u: goto L_80284B6;
    case 0x80284B8u: goto L_80284B8;
    case 0x80284BAu: goto L_80284BA;
    case 0x80284BCu: goto L_80284BC;
    case 0x80284BEu: goto L_80284BE;
    case 0x80284C0u: goto L_80284C0;
    case 0x80284C2u: goto L_80284C2;
    case 0x80284C4u: goto L_80284C4;
    case 0x80284C6u: goto L_80284C6;
    case 0x80284C8u: goto L_80284C8;
    case 0x80284CAu: goto L_80284CA;
    case 0x80284CCu: goto L_80284CC;
    case 0x80284CEu: goto L_80284CE;
    case 0x80284D0u: goto L_80284D0;
    case 0x80284D2u: goto L_80284D2;
    case 0x80284D4u: goto L_80284D4;
    case 0x80284D6u: goto L_80284D6;
    case 0x80284D8u: goto L_80284D8;
    case 0x80284DAu: goto L_80284DA;
    case 0x80284DCu: goto L_80284DC;
    case 0x80284DEu: goto L_80284DE;
    case 0x80284E0u: goto L_80284E0;
    case 0x80284E2u: goto L_80284E2;
    case 0x80284E4u: goto L_80284E4;
    case 0x80284E6u: goto L_80284E6;
    case 0x80284E8u: goto L_80284E8;
    case 0x80284EAu: goto L_80284EA;
    case 0x80284ECu: goto L_80284EC;
    case 0x80284EEu: goto L_80284EE;
    case 0x80284F0u: goto L_80284F0;
    case 0x80284F2u: goto L_80284F2;
    case 0x80284F4u: goto L_80284F4;
    case 0x80284F6u: goto L_80284F6;
    case 0x80284F8u: goto L_80284F8;
    case 0x80284FAu: goto L_80284FA;
    case 0x80284FCu: goto L_80284FC;
    case 0x80284FEu: goto L_80284FE;
    case 0x8028500u: goto L_8028500;
    case 0x8028502u: goto L_8028502;
    default: goto bad;
    }
L_8028464: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028466: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028468: cyc -= 2; r0 = rd8(r4 + 14);
L_802846A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802846C: cyc -= 2; w8(r4 + 14, r0);
L_802846E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028470: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8028472: cyc -= 2; CMP(r2, 0x0u);
L_8028474: cyc -= 2; if (!fz) goto L_80284FC;
L_8028476: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028478: cyc -= 2; ADDS(r0, r0, 0x82u);
L_802847A: cyc -= 2; r1 = rd8(r0 + 0);
L_802847C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_802847E: cyc -= 2; CMP(r1, 0x2u);
L_8028480: cyc -= 2; if (fz) goto L_80284AE;
L_8028482: cyc -= 2; CMP(r1, 0x2u);
L_8028484: cyc -= 2; if (fz || fn != fv) goto L_80284CC;
L_8028486: cyc -= 2; CMP(r1, 0x3u);
L_8028488: cyc -= 2; if (fz) goto L_8028490;
L_802848A: cyc -= 2; CMP(r1, 0x4u);
L_802848C: cyc -= 2; if (fz) goto L_80284C2;
L_802848E: cyc -= 2; goto L_80284CC;
L_8028490: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028492: cyc -= 2; w8(r4 + 12, r0);
L_8028494: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8028496: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8028498: cyc -= 2; w16(r4 + 36, r0);
L_802849A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802849C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_802849E: cyc -= 2; r14 = 0x80494A2u;
L_80284A0: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80284A3u; pc = t & ~1u; goto out; }
L_80284A2: cyc -= 2; w8(r4 + 21, r0);
L_80284A4: cyc -= 2; r0 = 0x8Fu; NZ(r0);
L_80284A6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80284A8: cyc -= 2; r14 = 0x80044ACu;
L_80284AA: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80284ADu; pc = t & ~1u; goto out; }
L_80284AC: cyc -= 2; goto L_80284E6;
L_80284AE: cyc -= 2; w8(r4 + 12, r1);
L_80284B0: cyc -= 2; w16(r4 + 36, r2);
L_80284B2: cyc -= 2; r14 = 0x80004B6u;
L_80284B4: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x80284B7u; pc = t & ~1u; goto out; }
L_80284B6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80284B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80284BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80284BC: cyc -= 2; ADDS(r1, r1, r0);
L_80284BE: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80284C0: cyc -= 2; goto L_80284E4;
L_80284C2: cyc -= 2; r0 = rd8(r4 + 21);
L_80284C4: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80284C6: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80284C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80284CA: cyc -= 2; w8(r4 + 21, r0);
L_80284CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80284CE: cyc -= 2; w8(r4 + 12, r0);
L_80284D0: cyc -= 2; w8(r3 + 0, r0);
L_80284D2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80284D4: cyc -= 2; w16(r4 + 36, r0);
L_80284D6: cyc -= 2; r14 = 0x80004DAu;
L_80284D8: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80284DBu; pc = t & ~1u; goto out; }
L_80284DA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80284DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80284DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80284E0: cyc -= 2; ADDS(r1, r1, r0);
L_80284E2: cyc -= 2; ADDS(r1, r1, 0x22u);
L_80284E4: cyc -= 2; w8(r4 + 14, r1);
L_80284E6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80284E8: cyc -= 2; w8(r4 + 15, r0);
L_80284EA: cyc -= 2; r0 = rd8(r4 + 21);
L_80284EC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80284EE: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80284F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80284F2: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80284F4: cyc -= 2; w8(r4 + 20, r0);
L_80284F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80284F8: cyc -= 2; r14 = 0x80284FCu;
L_80284FA: cyc -= 2; { u32 t = r14 + 704; r14 = 0x80284FDu; pc = t & ~1u; goto out; }
L_80284FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80284FE: cyc -= 2; r14 = 0x8028502u;
L_8028500: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8028503u; pc = t & ~1u; goto out; }
L_8028502: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_996(void)
{
    REGS();
    switch (pc) {
    case 0x8028504u: goto L_8028504;
    case 0x8028506u: goto L_8028506;
    case 0x8028508u: goto L_8028508;
    case 0x802850Au: goto L_802850A;
    case 0x802850Cu: goto L_802850C;
    case 0x802850Eu: goto L_802850E;
    case 0x8028510u: goto L_8028510;
    case 0x8028512u: goto L_8028512;
    case 0x8028514u: goto L_8028514;
    case 0x8028516u: goto L_8028516;
    case 0x8028518u: goto L_8028518;
    case 0x802851Au: goto L_802851A;
    case 0x802851Cu: goto L_802851C;
    case 0x802851Eu: goto L_802851E;
    case 0x8028520u: goto L_8028520;
    case 0x8028522u: goto L_8028522;
    case 0x8028524u: goto L_8028524;
    case 0x8028526u: goto L_8028526;
    case 0x8028528u: goto L_8028528;
    case 0x802852Au: goto L_802852A;
    case 0x802852Cu: goto L_802852C;
    case 0x802852Eu: goto L_802852E;
    case 0x8028530u: goto L_8028530;
    case 0x8028532u: goto L_8028532;
    case 0x8028534u: goto L_8028534;
    case 0x8028536u: goto L_8028536;
    case 0x8028538u: goto L_8028538;
    case 0x802853Au: goto L_802853A;
    case 0x802853Cu: goto L_802853C;
    case 0x802853Eu: goto L_802853E;
    case 0x8028540u: goto L_8028540;
    case 0x8028542u: goto L_8028542;
    case 0x8028544u: goto L_8028544;
    case 0x8028546u: goto L_8028546;
    case 0x8028548u: goto L_8028548;
    case 0x802854Au: goto L_802854A;
    case 0x802854Cu: goto L_802854C;
    case 0x802854Eu: goto L_802854E;
    case 0x8028550u: goto L_8028550;
    case 0x8028552u: goto L_8028552;
    case 0x8028554u: goto L_8028554;
    case 0x8028556u: goto L_8028556;
    case 0x8028558u: goto L_8028558;
    case 0x802855Au: goto L_802855A;
    case 0x802855Cu: goto L_802855C;
    case 0x802855Eu: goto L_802855E;
    case 0x8028560u: goto L_8028560;
    case 0x8028562u: goto L_8028562;
    case 0x8028564u: goto L_8028564;
    case 0x8028566u: goto L_8028566;
    case 0x8028568u: goto L_8028568;
    case 0x802856Au: goto L_802856A;
    default: goto bad;
    }
L_8028504: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8028506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028508: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802850A: cyc -= 2; r14 = 0x804950Eu;
L_802850C: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x802850Fu; pc = t & ~1u; goto out; }
L_802850E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028510: cyc -= 2; CMP(r5, 0x0u);
L_8028512: cyc -= 2; if (!fz) goto L_802851E;
L_8028514: cyc -= 2; w8(r4 + 15, r5);
L_8028516: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028518: cyc -= 2; r14 = 0x802851Cu;
L_802851A: cyc -= 2; { u32 t = r14 + 488; r14 = 0x802851Du; pc = t & ~1u; goto out; }
L_802851C: cyc -= 2; { pc = 0x80285DCu; goto out; }
L_802851E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028520: cyc -= 2; r14 = 0x8028524u;
L_8028522: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8028525u; pc = t & ~1u; goto out; }
L_8028524: cyc -= 2; r1 = 0x80CC06Cu;
L_8028526: cyc -= 2; r0 = rd8(r4 + 20);
L_8028528: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_802852A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_802852C: cyc -= 2; ADDS(r0, r0, r1);
L_802852E: cyc -= 2; r2 = ldr32(r0 + 0);
L_8028530: cyc -= 2; r1 = ldr32(r4 + 72);
L_8028532: cyc -= 2; r0 = rd8(r2 + 0);
L_8028534: cyc -= 2; w8(r1 + 0, r0);
L_8028536: cyc -= 2; r1 = ldr32(r4 + 72);
L_8028538: cyc -= 2; r0 = rd8(r2 + 1);
L_802853A: cyc -= 2; w8(r1 + 1, r0);
L_802853C: cyc -= 2; r1 = ldr32(r4 + 72);
L_802853E: cyc -= 2; r0 = rd8(r2 + 6);
L_8028540: cyc -= 2; w8(r1 + 6, r0);
L_8028542: cyc -= 2; r1 = ldr32(r4 + 72);
L_8028544: cyc -= 2; r0 = rd8(r2 + 7);
L_8028546: cyc -= 2; w8(r1 + 7, r0);
L_8028548: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802854A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_802854C: cyc -= 2; r1 = rd8(r0 + 0);
L_802854E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8028550: cyc -= 2; CMP(r1, 0x0u);
L_8028552: cyc -= 2; if (fz) { pc = 0x8028570u; goto out; }
L_8028554: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028556: cyc -= 2; w8(r6 + 0, r0);
L_8028558: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802855A: cyc -= 2; ADDS(r1, r1, 0x81u);
L_802855C: cyc -= 2; r0 = 0x16u; NZ(r0);
L_802855E: cyc -= 2; w8(r1 + 0, r0);
L_8028560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028562: cyc -= 2; r14 = 0x8028566u;
L_8028564: cyc -= 2; { u32 t = r14 + 506; r14 = 0x8028567u; pc = t & ~1u; goto out; }
L_8028566: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028568: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_802856A: cyc -= 2; { pc = 0x80285CAu; goto out; }
    pc = 0x802856Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_997(void)
{
    REGS();
    switch (pc) {
    case 0x8028570u: goto L_8028570;
    case 0x8028572u: goto L_8028572;
    case 0x8028574u: goto L_8028574;
    case 0x8028576u: goto L_8028576;
    case 0x8028578u: goto L_8028578;
    case 0x802857Au: goto L_802857A;
    case 0x802857Cu: goto L_802857C;
    case 0x802857Eu: goto L_802857E;
    case 0x8028580u: goto L_8028580;
    case 0x8028582u: goto L_8028582;
    case 0x8028584u: goto L_8028584;
    case 0x8028586u: goto L_8028586;
    case 0x8028588u: goto L_8028588;
    case 0x802858Au: goto L_802858A;
    case 0x802858Cu: goto L_802858C;
    case 0x802858Eu: goto L_802858E;
    case 0x8028590u: goto L_8028590;
    case 0x8028592u: goto L_8028592;
    case 0x8028594u: goto L_8028594;
    case 0x8028596u: goto L_8028596;
    case 0x8028598u: goto L_8028598;
    case 0x802859Au: goto L_802859A;
    case 0x802859Cu: goto L_802859C;
    case 0x802859Eu: goto L_802859E;
    case 0x80285A0u: goto L_80285A0;
    case 0x80285A2u: goto L_80285A2;
    case 0x80285A4u: goto L_80285A4;
    case 0x80285A6u: goto L_80285A6;
    case 0x80285A8u: goto L_80285A8;
    case 0x80285AAu: goto L_80285AA;
    case 0x80285ACu: goto L_80285AC;
    case 0x80285AEu: goto L_80285AE;
    case 0x80285B0u: goto L_80285B0;
    case 0x80285B2u: goto L_80285B2;
    case 0x80285B4u: goto L_80285B4;
    case 0x80285B6u: goto L_80285B6;
    case 0x80285B8u: goto L_80285B8;
    case 0x80285BAu: goto L_80285BA;
    case 0x80285BCu: goto L_80285BC;
    case 0x80285BEu: goto L_80285BE;
    case 0x80285C0u: goto L_80285C0;
    case 0x80285C2u: goto L_80285C2;
    case 0x80285C4u: goto L_80285C4;
    case 0x80285C6u: goto L_80285C6;
    case 0x80285C8u: goto L_80285C8;
    case 0x80285CAu: goto L_80285CA;
    case 0x80285CCu: goto L_80285CC;
    case 0x80285CEu: goto L_80285CE;
    case 0x80285D0u: goto L_80285D0;
    case 0x80285D2u: goto L_80285D2;
    case 0x80285D4u: goto L_80285D4;
    case 0x80285D6u: goto L_80285D6;
    case 0x80285D8u: goto L_80285D8;
    case 0x80285DAu: goto L_80285DA;
    case 0x80285DCu: goto L_80285DC;
    default: goto bad;
    }
L_8028570: cyc -= 2; r0 = rd8(r4 + 14);
L_8028572: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8028574: cyc -= 2; w8(r4 + 14, r0);
L_8028576: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028578: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_802857A: cyc -= 2; CMP(r0, 0x20u);
L_802857C: cyc -= 2; if (!fz) goto L_8028598;
L_802857E: cyc -= 2; w8(r4 + 14, r1);
L_8028580: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028582: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8028584: cyc -= 2; r14 = 0x8004588u;
L_8028586: cyc -= 2; { u32 t = r14 + 212; r14 = 0x8028589u; pc = t & ~1u; goto out; }
L_8028588: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802858A: cyc -= 2; r0 = rd8(r4 + 21);
L_802858C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_802858E: cyc -= 2; r14 = 0x8028592u;
L_8028590: cyc -= 2; { u32 t = r14 + 626; r14 = 0x8028593u; pc = t & ~1u; goto out; }
L_8028592: cyc -= 2; CMP(r0, 0x0u);
L_8028594: cyc -= 2; if (fz) goto L_8028598;
L_8028596: cyc -= 2; w8(r4 + 21, r5);
L_8028598: cyc -= 2; r1 = rd8(r4 + 14);
L_802859A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_802859C: cyc -= 2; r0 &= r1; NZ(r0);
L_802859E: cyc -= 2; CMP(r0, 0x0u);
L_80285A0: cyc -= 2; if (!fz) goto L_80285B2;
L_80285A2: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80285A4: cyc -= 2; r14 = 0x80035A8u;
L_80285A6: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80285A9u; pc = t & ~1u; goto out; }
L_80285A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80285AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80285AC: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80285AE: cyc -= 2; r14 = 0x80A15B2u;
L_80285B0: cyc -= 2; { u32 t = r14 + 3094; r14 = 0x80285B3u; pc = t & ~1u; goto out; }
L_80285B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80285B4: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_80285B6: cyc -= 2; r0 = rd8(r1 + 0);
L_80285B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80285BA: cyc -= 2; w8(r1 + 0, r0);
L_80285BC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80285BE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80285C0: cyc -= 2; CMP(r0, 0x80u);
L_80285C2: cyc -= 2; if (!fz) goto L_80285CA;
L_80285C4: cyc -= 2; r0 = rd8(r6 + 0);
L_80285C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80285C8: cyc -= 2; w8(r6 + 0, r0);
L_80285CA: cyc -= 2; r0 = rd8(r1 + 0);
L_80285CC: cyc -= 2; CMP(r0, 0x20u);
L_80285CE: cyc -= 2; if (!fc || fz) goto L_80285D6;
L_80285D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80285D2: cyc -= 2; r14 = 0x80AD5D6u;
L_80285D4: cyc -= 2; { u32 t = r14 + 3858; r14 = 0x80285D7u; pc = t & ~1u; goto out; }
L_80285D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80285D8: cyc -= 2; r14 = 0x80035DCu;
L_80285DA: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80285DDu; pc = t & ~1u; goto out; }
L_80285DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80285DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_998(void)
{
    REGS();
    switch (pc) {
    case 0x80285E0u: goto L_80285E0;
    case 0x80285E2u: goto L_80285E2;
    case 0x80285E4u: goto L_80285E4;
    case 0x80285E6u: goto L_80285E6;
    case 0x80285E8u: goto L_80285E8;
    case 0x80285EAu: goto L_80285EA;
    case 0x80285ECu: goto L_80285EC;
    case 0x80285EEu: goto L_80285EE;
    case 0x80285F0u: goto L_80285F0;
    case 0x80285F2u: goto L_80285F2;
    case 0x80285F4u: goto L_80285F4;
    case 0x80285F6u: goto L_80285F6;
    case 0x80285F8u: goto L_80285F8;
    case 0x80285FAu: goto L_80285FA;
    case 0x80285FCu: goto L_80285FC;
    case 0x80285FEu: goto L_80285FE;
    case 0x8028600u: goto L_8028600;
    case 0x8028602u: goto L_8028602;
    case 0x8028604u: goto L_8028604;
    case 0x8028606u: goto L_8028606;
    case 0x8028608u: goto L_8028608;
    case 0x802860Au: goto L_802860A;
    case 0x802860Cu: goto L_802860C;
    case 0x802860Eu: goto L_802860E;
    case 0x8028610u: goto L_8028610;
    case 0x8028612u: goto L_8028612;
    case 0x8028614u: goto L_8028614;
    case 0x8028616u: goto L_8028616;
    case 0x8028618u: goto L_8028618;
    case 0x802861Au: goto L_802861A;
    case 0x802861Cu: goto L_802861C;
    case 0x802861Eu: goto L_802861E;
    case 0x8028620u: goto L_8028620;
    case 0x8028622u: goto L_8028622;
    case 0x8028624u: goto L_8028624;
    case 0x8028626u: goto L_8028626;
    case 0x8028628u: goto L_8028628;
    case 0x802862Au: goto L_802862A;
    default: goto bad;
    }
L_80285E0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80285E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80285E4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80285E6: cyc -= 2; w8(r4 + 15, r1);
L_80285E8: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80285EA: cyc -= 2; r0 = rd8(r0 + 0);
L_80285EC: cyc -= 2; CMP(r0, 0x1u);
L_80285EE: cyc -= 2; if (!fz) { pc = 0x802868Cu; goto out; }
L_80285F0: cyc -= 2; r14 = 0x80005F4u;
L_80285F2: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x80285F5u; pc = t & ~1u; goto out; }
L_80285F4: cyc -= 2; r2 = 0x80CBEE4u;
L_80285F6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80285F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80285FA: cyc -= 2; ADDS(r1, r1, r2);
L_80285FC: cyc -= 2; r0 = rd8(r1 + 0);
L_80285FE: cyc -= 2; w8(r4 + 14, r0);
L_8028600: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028602: cyc -= 2; w16(r4 + 36, r0);
L_8028604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028606: cyc -= 2; r14 = 0x804960Au;
L_8028608: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x802860Bu; pc = t & ~1u; goto out; }
L_802860A: cyc -= 2; CMP(r0, 0x0u);
L_802860C: cyc -= 2; if (fz) { pc = 0x8028634u; goto out; }
L_802860E: cyc -= 2; r14 = 0x8000612u;
L_8028610: cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8028613u; pc = t & ~1u; goto out; }
L_8028612: cyc -= 2; r2 = 0x80CBEF8u;
L_8028614: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8028616: cyc -= 2; r1 &= r0; NZ(r1);
L_8028618: cyc -= 2; ADDS(r1, r1, r2);
L_802861A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802861C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_802861E: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8028620: cyc -= 2; r1 = rd8(r4 + 21);
L_8028622: cyc -= 2; ADDS(r0, r0, r1);
L_8028624: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8028626: cyc -= 2; r0 &= r1; NZ(r0);
L_8028628: cyc -= 2; w8(r4 + 21, r0);
L_802862A: cyc -= 2; { pc = 0x8028694u; goto out; }
    pc = 0x802862Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_999(void)
{
    REGS();
    switch (pc) {
    case 0x8028634u: goto L_8028634;
    case 0x8028636u: goto L_8028636;
    case 0x8028638u: goto L_8028638;
    case 0x802863Au: goto L_802863A;
    case 0x802863Cu: goto L_802863C;
    case 0x802863Eu: goto L_802863E;
    case 0x8028640u: goto L_8028640;
    case 0x8028642u: goto L_8028642;
    case 0x8028644u: goto L_8028644;
    case 0x8028646u: goto L_8028646;
    case 0x8028648u: goto L_8028648;
    case 0x802864Au: goto L_802864A;
    case 0x802864Cu: goto L_802864C;
    case 0x802864Eu: goto L_802864E;
    case 0x8028650u: goto L_8028650;
    case 0x8028652u: goto L_8028652;
    case 0x8028654u: goto L_8028654;
    case 0x8028656u: goto L_8028656;
    case 0x8028658u: goto L_8028658;
    default: goto bad;
    }
L_8028634: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028636: cyc -= 2; r14 = 0x804963Au;
L_8028638: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x802863Bu; pc = t & ~1u; goto out; }
L_802863A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_802863C: cyc -= 2; ADDS(r6, r4, 0x0u);
L_802863E: cyc -= 2; ADDS(r6, r6, 0x83u);
L_8028640: cyc -= 2; r0 = rd8(r6 + 0);
L_8028642: cyc -= 2; CMP(r0, 0x0u);
L_8028644: cyc -= 2; if (!fz) { pc = 0x8028660u; goto out; }
L_8028646: cyc -= 2; r14 = 0x800064Au;
L_8028648: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x802864Bu; pc = t & ~1u; goto out; }
L_802864A: cyc -= 2; r2 = 0x80CBEE8u;
L_802864C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_802864E: cyc -= 2; r1 &= r0; NZ(r1);
L_8028650: cyc -= 2; ADDS(r1, r1, r2);
L_8028652: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028654: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8028656: cyc -= 2; ADDS(r5, r5, r0);
L_8028658: cyc -= 2; { pc = 0x802867Eu; goto out; }
    pc = 0x802865Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1000(void)
{
    REGS();
    switch (pc) {
    case 0x8028660u: goto L_8028660;
    case 0x8028662u: goto L_8028662;
    case 0x8028664u: goto L_8028664;
    case 0x8028666u: goto L_8028666;
    case 0x8028668u: goto L_8028668;
    case 0x802866Au: goto L_802866A;
    case 0x802866Cu: goto L_802866C;
    case 0x802866Eu: goto L_802866E;
    case 0x8028670u: goto L_8028670;
    case 0x8028672u: goto L_8028672;
    case 0x8028674u: goto L_8028674;
    case 0x8028676u: goto L_8028676;
    case 0x8028678u: goto L_8028678;
    case 0x802867Au: goto L_802867A;
    case 0x802867Cu: goto L_802867C;
    case 0x802867Eu: goto L_802867E;
    case 0x8028680u: goto L_8028680;
    case 0x8028682u: goto L_8028682;
    case 0x8028684u: goto L_8028684;
    case 0x8028686u: goto L_8028686;
    default: goto bad;
    }
L_8028660: cyc -= 2; r14 = 0x8000664u;
L_8028662: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8028665u; pc = t & ~1u; goto out; }
L_8028664: cyc -= 2; r2 = 0x80CBEE8u;
L_8028666: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8028668: cyc -= 2; r1 &= r0; NZ(r1);
L_802866A: cyc -= 2; ADDS(r1, r1, r2);
L_802866C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802866E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8028670: cyc -= 2; ADDS(r5, r5, r0);
L_8028672: cyc -= 2; r0 = rd8(r4 + 14);
L_8028674: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8028676: cyc -= 2; w8(r4 + 14, r0);
L_8028678: cyc -= 2; r0 = rd8(r6 + 0);
L_802867A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_802867C: cyc -= 2; w8(r6 + 0, r0);
L_802867E: cyc -= 2; ADDS(r0, r5, 0x4u);
L_8028680: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8028682: cyc -= 2; r0 &= r1; NZ(r0);
L_8028684: cyc -= 2; w8(r4 + 21, r0);
L_8028686: cyc -= 2; { pc = 0x8028694u; goto out; }
    pc = 0x8028688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1001(void)
{
    REGS();
    switch (pc) {
    case 0x802868Cu: goto L_802868C;
    case 0x802868Eu: goto L_802868E;
    case 0x8028690u: goto L_8028690;
    case 0x8028692u: goto L_8028692;
    case 0x8028694u: goto L_8028694;
    case 0x8028696u: goto L_8028696;
    case 0x8028698u: goto L_8028698;
    case 0x802869Au: goto L_802869A;
    case 0x802869Cu: goto L_802869C;
    case 0x802869Eu: goto L_802869E;
    case 0x80286A0u: goto L_80286A0;
    case 0x80286A2u: goto L_80286A2;
    case 0x80286A4u: goto L_80286A4;
    default: goto bad;
    }
L_802868C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_802868E: cyc -= 2; w8(r4 + 14, r0);
L_8028690: cyc -= 2; w16(r4 + 36, r1);
L_8028692: cyc -= 2; r0 = rd8(r4 + 21);
L_8028694: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r5 = v >> 2; NZ(r5); }
L_8028696: cyc -= 2; r0 = rd8(r4 + 20);
L_8028698: cyc -= 2; CMP(r5, r0);
L_802869A: cyc -= 2; if (fz) goto L_80286A4;
L_802869C: cyc -= 2; w8(r4 + 20, r5);
L_802869E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80286A0: cyc -= 2; r14 = 0x80286A4u;
L_80286A2: cyc -= 2; { u32 t = r14 + 280; r14 = 0x80286A5u; pc = t & ~1u; goto out; }
L_80286A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80286A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1002(void)
{
    REGS();
    switch (pc) {
    case 0x80286A8u: goto L_80286A8;
    case 0x80286AAu: goto L_80286AA;
    case 0x80286ACu: goto L_80286AC;
    case 0x80286AEu: goto L_80286AE;
    case 0x80286B0u: goto L_80286B0;
    case 0x80286B2u: goto L_80286B2;
    case 0x80286B4u: goto L_80286B4;
    case 0x80286B6u: goto L_80286B6;
    case 0x80286B8u: goto L_80286B8;
    case 0x80286BAu: goto L_80286BA;
    case 0x80286BCu: goto L_80286BC;
    case 0x80286BEu: goto L_80286BE;
    case 0x80286C0u: goto L_80286C0;
    case 0x80286C2u: goto L_80286C2;
    case 0x80286C4u: goto L_80286C4;
    case 0x80286C6u: goto L_80286C6;
    case 0x80286C8u: goto L_80286C8;
    case 0x80286CAu: goto L_80286CA;
    case 0x80286CCu: goto L_80286CC;
    case 0x80286CEu: goto L_80286CE;
    case 0x80286D0u: goto L_80286D0;
    case 0x80286D2u: goto L_80286D2;
    case 0x80286D4u: goto L_80286D4;
    case 0x80286D6u: goto L_80286D6;
    case 0x80286D8u: goto L_80286D8;
    case 0x80286DAu: goto L_80286DA;
    case 0x80286DCu: goto L_80286DC;
    case 0x80286DEu: goto L_80286DE;
    case 0x80286E0u: goto L_80286E0;
    case 0x80286E2u: goto L_80286E2;
    case 0x80286E4u: goto L_80286E4;
    case 0x80286E6u: goto L_80286E6;
    case 0x80286E8u: goto L_80286E8;
    case 0x80286EAu: goto L_80286EA;
    case 0x80286ECu: goto L_80286EC;
    case 0x80286EEu: goto L_80286EE;
    case 0x80286F0u: goto L_80286F0;
    case 0x80286F2u: goto L_80286F2;
    case 0x80286F4u: goto L_80286F4;
    case 0x80286F6u: goto L_80286F6;
    case 0x80286F8u: goto L_80286F8;
    case 0x80286FAu: goto L_80286FA;
    case 0x80286FCu: goto L_80286FC;
    case 0x80286FEu: goto L_80286FE;
    case 0x8028700u: goto L_8028700;
    case 0x8028702u: goto L_8028702;
    default: goto bad;
    }
L_80286A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80286AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80286AC: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80286AE: cyc -= 2; r0 = rd8(r0 + 0);
L_80286B0: cyc -= 2; CMP(r0, 0x0u);
L_80286B2: cyc -= 2; if (!fz) goto L_8028700;
L_80286B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80286B6: cyc -= 2; r14 = 0x80496BAu;
L_80286B8: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80286BBu; pc = t & ~1u; goto out; }
L_80286BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80286BC: cyc -= 2; CMP(r4, 0x0u);
L_80286BE: cyc -= 2; if (fz) goto L_8028700;
L_80286C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80286C2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80286C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80286C6: cyc -= 2; CMP(r0, 0x2u);
L_80286C8: cyc -= 2; if (!fz) goto L_80286D8;
L_80286CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80286CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80286CE: cyc -= 2; r2 = 0x30u; NZ(r2);
L_80286D0: cyc -= 2; r14 = 0x806E6D4u;
L_80286D2: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x80286D5u; pc = t & ~1u; goto out; }
L_80286D4: cyc -= 2; CMP(r0, 0x0u);
L_80286D6: cyc -= 2; if (!fz) goto L_80286FC;
L_80286D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80286DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80286DC: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80286DE: cyc -= 2; r14 = 0x806E6E2u;
L_80286E0: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x80286E3u; pc = t & ~1u; goto out; }
L_80286E2: cyc -= 2; CMP(r0, 0x0u);
L_80286E4: cyc -= 2; if (fz) goto L_8028700;
L_80286E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80286E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80286EA: cyc -= 2; r14 = 0x80036EEu;
L_80286EC: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80286EFu; pc = t & ~1u; goto out; }
L_80286EE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80286F0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80286F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80286F4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80286F6: cyc -= 2; r5 = rd8(r5 + 20);
L_80286F8: cyc -= 2; CMP(r0, r5);
L_80286FA: cyc -= 2; if (!fz) goto L_8028700;
L_80286FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80286FE: cyc -= 2; goto L_8028702;
L_8028700: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1003(void)
{
    REGS();
    switch (pc) {
    case 0x8028704u: goto L_8028704;
    case 0x8028706u: goto L_8028706;
    case 0x8028708u: goto L_8028708;
    case 0x802870Au: goto L_802870A;
    case 0x802870Cu: goto L_802870C;
    case 0x802870Eu: goto L_802870E;
    case 0x8028710u: goto L_8028710;
    case 0x8028712u: goto L_8028712;
    case 0x8028714u: goto L_8028714;
    case 0x8028716u: goto L_8028716;
    case 0x8028718u: goto L_8028718;
    case 0x802871Au: goto L_802871A;
    case 0x802871Cu: goto L_802871C;
    case 0x802871Eu: goto L_802871E;
    case 0x8028720u: goto L_8028720;
    case 0x8028722u: goto L_8028722;
    case 0x8028724u: goto L_8028724;
    case 0x8028726u: goto L_8028726;
    case 0x8028728u: goto L_8028728;
    case 0x802872Au: goto L_802872A;
    case 0x802872Cu: goto L_802872C;
    case 0x802872Eu: goto L_802872E;
    case 0x8028730u: goto L_8028730;
    case 0x8028732u: goto L_8028732;
    case 0x8028734u: goto L_8028734;
    case 0x8028736u: goto L_8028736;
    case 0x8028738u: goto L_8028738;
    case 0x802873Au: goto L_802873A;
    case 0x802873Cu: goto L_802873C;
    case 0x802873Eu: goto L_802873E;
    case 0x8028740u: goto L_8028740;
    case 0x8028742u: goto L_8028742;
    case 0x8028744u: goto L_8028744;
    case 0x8028746u: goto L_8028746;
    case 0x8028748u: goto L_8028748;
    case 0x802874Au: goto L_802874A;
    case 0x802874Cu: goto L_802874C;
    case 0x802874Eu: goto L_802874E;
    case 0x8028750u: goto L_8028750;
    case 0x8028752u: goto L_8028752;
    case 0x8028754u: goto L_8028754;
    case 0x8028756u: goto L_8028756;
    case 0x8028758u: goto L_8028758;
    case 0x802875Au: goto L_802875A;
    case 0x802875Cu: goto L_802875C;
    default: goto bad;
    }
L_8028704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028708: cyc -= 2; r0 = rd8(r4 + 21);
L_802870A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_802870C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802870E: cyc -= 2; r0 &= r1; NZ(r0);
L_8028710: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8028712: cyc -= 2; w8(r4 + 20, r0);
L_8028714: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8028716: cyc -= 2; w8(r4 + 21, r0);
L_8028718: cyc -= 2; ADDS(r1, r4, 0x0u);
L_802871A: cyc -= 2; ADDS(r1, r1, 0x83u);
L_802871C: cyc -= 2; r0 = rd8(r1 + 0);
L_802871E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8028720: cyc -= 2; w8(r1 + 0, r0);
L_8028722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028724: cyc -= 2; r14 = 0x8028728u;
L_8028726: cyc -= 2; { u32 t = r14 + 104; r14 = 0x8028729u; pc = t & ~1u; goto out; }
L_8028728: cyc -= 2; ADDS(r4, r4, 0x82u);
L_802872A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_802872C: cyc -= 2; w8(r4 + 0, r0);
L_802872E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028730: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028732: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028734: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8028736: cyc -= 2; r14 = 0x804973Au;
L_8028738: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x802873Bu; pc = t & ~1u; goto out; }
L_802873A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802873C: cyc -= 2; w8(r4 + 21, r0);
L_802873E: cyc -= 2; r0 = rd8(r4 + 21);
L_8028740: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8028742: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8028744: cyc -= 2; r0 &= r1; NZ(r0);
L_8028746: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8028748: cyc -= 2; w8(r4 + 20, r0);
L_802874A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802874C: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802874E: cyc -= 2; w8(r0 + 0, r2);
L_8028750: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028752: cyc -= 2; r14 = 0x8028756u;
L_8028754: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8028757u; pc = t & ~1u; goto out; }
L_8028756: cyc -= 2; ADDS(r4, r4, 0x82u);
L_8028758: cyc -= 2; r0 = 0x3u; NZ(r0);
L_802875A: cyc -= 2; w8(r4 + 0, r0);
L_802875C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802875Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1004(void)
{
    REGS();
    switch (pc) {
    case 0x8028760u: goto L_8028760;
    case 0x8028762u: goto L_8028762;
    case 0x8028764u: goto L_8028764;
    case 0x8028766u: goto L_8028766;
    case 0x8028768u: goto L_8028768;
    case 0x802876Au: goto L_802876A;
    case 0x802876Cu: goto L_802876C;
    case 0x802876Eu: goto L_802876E;
    case 0x8028770u: goto L_8028770;
    case 0x8028772u: goto L_8028772;
    case 0x8028774u: goto L_8028774;
    case 0x8028776u: goto L_8028776;
    case 0x8028778u: goto L_8028778;
    case 0x802877Au: goto L_802877A;
    case 0x802877Cu: goto L_802877C;
    case 0x802877Eu: goto L_802877E;
    case 0x8028780u: goto L_8028780;
    case 0x8028782u: goto L_8028782;
    case 0x8028784u: goto L_8028784;
    case 0x8028786u: goto L_8028786;
    case 0x8028788u: goto L_8028788;
    case 0x802878Au: goto L_802878A;
    case 0x802878Cu: goto L_802878C;
    case 0x802878Eu: goto L_802878E;
    default: goto bad;
    }
L_8028760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028764: cyc -= 2; r0 = rd8(r4 + 21);
L_8028766: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8028768: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802876A: cyc -= 2; r0 &= r1; NZ(r0);
L_802876C: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_802876E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028770: cyc -= 2; w8(r4 + 20, r0);
L_8028772: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8028774: cyc -= 2; w8(r4 + 21, r0);
L_8028776: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028778: cyc -= 2; ADDS(r0, r0, 0x83u);
L_802877A: cyc -= 2; w8(r0 + 0, r1);
L_802877C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802877E: cyc -= 2; r14 = 0x8028782u;
L_8028780: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8028783u; pc = t & ~1u; goto out; }
L_8028782: cyc -= 2; r0 = rd8(r4 + 14);
L_8028784: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8028786: cyc -= 2; w8(r4 + 14, r0);
L_8028788: cyc -= 2; ADDS(r4, r4, 0x82u);
L_802878A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_802878C: cyc -= 2; w8(r4 + 0, r0);
L_802878E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1005(void)
{
    REGS();
    switch (pc) {
    case 0x8028790u: goto L_8028790;
    case 0x8028792u: goto L_8028792;
    case 0x8028794u: goto L_8028794;
    case 0x8028796u: goto L_8028796;
    case 0x8028798u: goto L_8028798;
    case 0x802879Au: goto L_802879A;
    case 0x802879Cu: goto L_802879C;
    case 0x802879Eu: goto L_802879E;
    case 0x80287A0u: goto L_80287A0;
    case 0x80287A2u: goto L_80287A2;
    case 0x80287A4u: goto L_80287A4;
    case 0x80287A6u: goto L_80287A6;
    case 0x80287A8u: goto L_80287A8;
    case 0x80287AAu: goto L_80287AA;
    case 0x80287ACu: goto L_80287AC;
    case 0x80287AEu: goto L_80287AE;
    case 0x80287B0u: goto L_80287B0;
    case 0x80287B2u: goto L_80287B2;
    case 0x80287B4u: goto L_80287B4;
    case 0x80287B6u: goto L_80287B6;
    case 0x80287B8u: goto L_80287B8;
    case 0x80287BAu: goto L_80287BA;
    case 0x80287BCu: goto L_80287BC;
    case 0x80287BEu: goto L_80287BE;
    case 0x80287C0u: goto L_80287C0;
    case 0x80287C2u: goto L_80287C2;
    case 0x80287C4u: goto L_80287C4;
    case 0x80287C6u: goto L_80287C6;
    case 0x80287C8u: goto L_80287C8;
    case 0x80287CAu: goto L_80287CA;
    case 0x80287CCu: goto L_80287CC;
    case 0x80287CEu: goto L_80287CE;
    case 0x80287D0u: goto L_80287D0;
    case 0x80287D2u: goto L_80287D2;
    case 0x80287D4u: goto L_80287D4;
    case 0x80287D6u: goto L_80287D6;
    default: goto bad;
    }
L_8028790: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8028792: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8028794: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028796: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8028798: cyc -= 2; w8(r2 + 12, r0);
L_802879A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_802879C: cyc -= 2; w8(r2 + 14, r0);
L_802879E: cyc -= 2; w8(r2 + 15, r1);
L_80287A0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80287A2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80287A4: cyc -= 2; w8(r0 + 0, r1);
L_80287A6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80287A8: cyc -= 2; w8(r0 + 0, r1);
L_80287AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80287AC: cyc -= 2; w16(r2 + 36, r1);
L_80287AE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80287B0: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80287B2: cyc -= 2; w8(r1 + 0, r0);
L_80287B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80287B6: cyc -= 2; r14 = 0x80287BAu;
L_80287B8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80287BBu; pc = t & ~1u; goto out; }
L_80287BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80287BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80287BE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80287C0: cyc -= 2; r0 = rd8(r3 + 20);
L_80287C2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80287C4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80287C6: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80287C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80287CA: cyc -= 2; CMP(r0, 0x4u);
L_80287CC: cyc -= 2; if (fc && !fz) { pc = 0x80287FAu; goto out; }
L_80287CE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80287D0: cyc -= 2; r1 = 0x80287DCu;
L_80287D2: cyc -= 2; ADDS(r0, r0, r1);
L_80287D4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80287D6: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80287D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1006(void)
{
    REGS();
    switch (pc) {
    case 0x80287F0u: goto L_80287F0;
    case 0x80287F2u: goto L_80287F2;
    case 0x80287F4u: goto L_80287F4;
    case 0x80287F6u: goto L_80287F6;
    case 0x80287F8u: goto L_80287F8;
    case 0x80287FAu: goto L_80287FA;
    case 0x80287FCu: goto L_80287FC;
    case 0x80287FEu: goto L_80287FE;
    case 0x8028800u: goto L_8028800;
    case 0x8028802u: goto L_8028802;
    case 0x8028804u: goto L_8028804;
    case 0x8028806u: goto L_8028806;
    case 0x8028808u: goto L_8028808;
    case 0x802880Au: goto L_802880A;
    case 0x802880Cu: goto L_802880C;
    case 0x802880Eu: goto L_802880E;
    case 0x8028810u: goto L_8028810;
    case 0x8028812u: goto L_8028812;
    case 0x8028814u: goto L_8028814;
    case 0x8028816u: goto L_8028816;
    case 0x8028818u: goto L_8028818;
    case 0x802881Au: goto L_802881A;
    case 0x802881Cu: goto L_802881C;
    case 0x802881Eu: goto L_802881E;
    case 0x8028820u: goto L_8028820;
    case 0x8028822u: goto L_8028822;
    case 0x8028824u: goto L_8028824;
    case 0x8028826u: goto L_8028826;
    case 0x8028828u: goto L_8028828;
    case 0x802882Au: goto L_802882A;
    case 0x802882Cu: goto L_802882C;
    case 0x802882Eu: goto L_802882E;
    case 0x8028830u: goto L_8028830;
    default: goto bad;
    }
L_80287F0: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80287F2: cyc -= 2; goto L_80287FA;
L_80287F4: cyc -= 2; ADDS(r2, r2, 0x8u);
L_80287F6: cyc -= 2; goto L_80287FA;
L_80287F8: cyc -= 2; ADDS(r2, r2, 0xCu);
L_80287FA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80287FC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80287FE: cyc -= 2; r14 = 0x8003802u;
L_8028800: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x8028803u; pc = t & ~1u; goto out; }
L_8028802: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028804: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028806: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028808: cyc -= 2; ADDS(r3, r1, 0x0u);
L_802880A: cyc -= 2; ADDS(r0, r3, 0x4u);
L_802880C: cyc -= 2; r2 = 0x18u; NZ(r2);
L_802880E: cyc -= 2; r0 &= r2; NZ(r0);
L_8028810: cyc -= 2; ADDS(r1, r4, 0x4u);
L_8028812: cyc -= 2; r1 &= r2; NZ(r1);
L_8028814: cyc -= 2; CMP(r0, r1);
L_8028816: cyc -= 2; if (!fz) goto L_802882E;
L_8028818: cyc -= 2; ADDS(r0, r3, 0x5u);
L_802881A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_802881C: cyc -= 2; r0 &= r1; NZ(r0);
L_802881E: cyc -= 2; ADDS(r2, r4, 0x5u);
L_8028820: cyc -= 2; r2 &= r1; NZ(r2);
L_8028822: cyc -= 2; CMP(r0, 0x2u);
L_8028824: cyc -= 2; if (fc && !fz) goto L_802882E;
L_8028826: cyc -= 2; CMP(r2, 0x2u);
L_8028828: cyc -= 2; if (fc && !fz) goto L_802882E;
L_802882A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802882C: cyc -= 2; goto L_8028830;
L_802882E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028830: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1007(void)
{
    REGS();
    switch (pc) {
    case 0x8028834u: goto L_8028834;
    case 0x8028836u: goto L_8028836;
    case 0x8028838u: goto L_8028838;
    case 0x802883Au: goto L_802883A;
    case 0x802883Cu: goto L_802883C;
    case 0x802883Eu: goto L_802883E;
    case 0x8028840u: goto L_8028840;
    case 0x8028842u: goto L_8028842;
    case 0x8028844u: goto L_8028844;
    case 0x8028846u: goto L_8028846;
    case 0x8028848u: goto L_8028848;
    case 0x802884Au: goto L_802884A;
    case 0x802884Cu: goto L_802884C;
    case 0x802884Eu: goto L_802884E;
    case 0x8028850u: goto L_8028850;
    case 0x8028852u: goto L_8028852;
    case 0x8028854u: goto L_8028854;
    case 0x8028856u: goto L_8028856;
    case 0x8028858u: goto L_8028858;
    case 0x802885Au: goto L_802885A;
    case 0x802885Cu: goto L_802885C;
    case 0x802885Eu: goto L_802885E;
    case 0x8028860u: goto L_8028860;
    case 0x8028862u: goto L_8028862;
    case 0x8028864u: goto L_8028864;
    case 0x8028866u: goto L_8028866;
    case 0x8028868u: goto L_8028868;
    case 0x802886Au: goto L_802886A;
    case 0x802886Cu: goto L_802886C;
    case 0x802886Eu: goto L_802886E;
    case 0x8028870u: goto L_8028870;
    case 0x8028872u: goto L_8028872;
    case 0x8028874u: goto L_8028874;
    case 0x8028876u: goto L_8028876;
    case 0x8028878u: goto L_8028878;
    default: goto bad;
    }
L_8028834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028836: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028838: cyc -= 2; r14 = 0x802883Cu;
L_802883A: cyc -= 2; { u32 t = r14 + 96; r14 = 0x802883Du; pc = t & ~1u; goto out; }
L_802883C: cyc -= 2; r1 = 0x80CC06Cu;
L_802883E: cyc -= 2; r0 = rd8(r4 + 20);
L_8028840: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8028842: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8028844: cyc -= 2; ADDS(r0, r0, r1);
L_8028846: cyc -= 2; r2 = ldr32(r0 + 0);
L_8028848: cyc -= 2; r1 = ldr32(r4 + 72);
L_802884A: cyc -= 2; r0 = rd8(r2 + 0);
L_802884C: cyc -= 2; w8(r1 + 0, r0);
L_802884E: cyc -= 2; r1 = ldr32(r4 + 72);
L_8028850: cyc -= 2; r0 = rd8(r2 + 1);
L_8028852: cyc -= 2; w8(r1 + 1, r0);
L_8028854: cyc -= 2; r1 = ldr32(r4 + 72);
L_8028856: cyc -= 2; r0 = rd8(r2 + 6);
L_8028858: cyc -= 2; w8(r1 + 6, r0);
L_802885A: cyc -= 2; r1 = ldr32(r4 + 72);
L_802885C: cyc -= 2; r0 = rd8(r2 + 7);
L_802885E: cyc -= 2; w8(r1 + 7, r0);
L_8028860: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028862: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8028864: cyc -= 2; r0 = rd8(r0 + 0);
L_8028866: cyc -= 2; CMP(r0, 0x0u);
L_8028868: cyc -= 2; if (!fz) goto L_802886C;
L_802886A: cyc -= 2; w16(r4 + 36, r0);
L_802886C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802886E: cyc -= 2; r14 = 0x80AD872u;
L_8028870: cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8028873u; pc = t & ~1u; goto out; }
L_8028872: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028874: cyc -= 2; r14 = 0x8003878u;
L_8028876: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x8028879u; pc = t & ~1u; goto out; }
L_8028878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802887Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1008(void)
{
    REGS();
    switch (pc) {
    case 0x8028880u: goto L_8028880;
    case 0x8028882u: goto L_8028882;
    case 0x8028884u: goto L_8028884;
    case 0x8028886u: goto L_8028886;
    case 0x8028888u: goto L_8028888;
    case 0x802888Au: goto L_802888A;
    case 0x802888Cu: goto L_802888C;
    case 0x802888Eu: goto L_802888E;
    case 0x8028890u: goto L_8028890;
    case 0x8028892u: goto L_8028892;
    case 0x8028894u: goto L_8028894;
    case 0x8028896u: goto L_8028896;
    default: goto bad;
    }
L_8028880: cyc -= 2; r2 = 0x80CBF00u;
L_8028882: cyc -= 2; r1 = rd8(r0 + 20);
L_8028884: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8028886: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8028888: cyc -= 2; ADDS(r1, r1, r2);
L_802888A: cyc -= 2; r0 = ldr16(r0 + 42);
L_802888C: cyc -= 2; r1 = ldr16(r1 + 0);
L_802888E: cyc -= 2; r1 &= r0; NZ(r1);
L_8028890: cyc -= 2; SUBS(r0, 0u, r1);
L_8028892: cyc -= 2; r0 |= r1; NZ(r0);
L_8028894: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8028896: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8028898u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1009(void)
{
    REGS();
    switch (pc) {
    case 0x802889Cu: goto L_802889C;
    case 0x802889Eu: goto L_802889E;
    case 0x80288A0u: goto L_80288A0;
    case 0x80288A2u: goto L_80288A2;
    case 0x80288A4u: goto L_80288A4;
    case 0x80288A6u: goto L_80288A6;
    case 0x80288A8u: goto L_80288A8;
    case 0x80288AAu: goto L_80288AA;
    case 0x80288ACu: goto L_80288AC;
    case 0x80288AEu: goto L_80288AE;
    case 0x80288B0u: goto L_80288B0;
    case 0x80288B2u: goto L_80288B2;
    case 0x80288B4u: goto L_80288B4;
    case 0x80288B6u: goto L_80288B6;
    case 0x80288B8u: goto L_80288B8;
    case 0x80288BAu: goto L_80288BA;
    case 0x80288BCu: goto L_80288BC;
    case 0x80288BEu: goto L_80288BE;
    case 0x80288C0u: goto L_80288C0;
    case 0x80288C2u: goto L_80288C2;
    case 0x80288C4u: goto L_80288C4;
    case 0x80288C6u: goto L_80288C6;
    case 0x80288C8u: goto L_80288C8;
    case 0x80288CAu: goto L_80288CA;
    case 0x80288CCu: goto L_80288CC;
    case 0x80288CEu: goto L_80288CE;
    case 0x80288D0u: goto L_80288D0;
    case 0x80288D2u: goto L_80288D2;
    case 0x80288D4u: goto L_80288D4;
    case 0x80288D6u: goto L_80288D6;
    case 0x80288D8u: goto L_80288D8;
    case 0x80288DAu: goto L_80288DA;
    case 0x80288DCu: goto L_80288DC;
    case 0x80288DEu: goto L_80288DE;
    case 0x80288E0u: goto L_80288E0;
    case 0x80288E2u: goto L_80288E2;
    case 0x80288E4u: goto L_80288E4;
    default: goto bad;
    }
L_802889C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_802889E: cyc -= 2; r12 = r0;
L_80288A0: cyc -= 2; r2 = ldr32(r0 + 84);
L_80288A2: cyc -= 2; CMP(r2, 0x0u);
L_80288A4: cyc -= 2; if (fz) goto L_80288E4;
L_80288A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80288A8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80288AA: cyc -= 2; r1 = rd8(r0 + 0);
L_80288AC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80288AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80288B0: cyc -= 2; CMP(r0, 0x0u);
L_80288B2: cyc -= 2; if (fz) goto L_80288E4;
L_80288B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80288B6: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80288B8: cyc -= 2; r0 = rd8(r0 + 0);
L_80288BA: cyc -= 2; r1 = r12;
L_80288BC: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80288BE: cyc -= 2; w8(r1 + 0, r0);
L_80288C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80288C2: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80288C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80288C6: cyc -= 2; SUBS(r0, 0u, r0);
L_80288C8: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80288CA: cyc -= 2; w8(r1 + 0, r0);
L_80288CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80288CE: cyc -= 2; ADDS(r0, r0, 0x46u);
L_80288D0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80288D2: cyc -= 2; ADDS(r1, r1, 0x9u);
L_80288D4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80288D6: cyc -= 2; w16(r1 + 0, r0);
L_80288D8: cyc -= 2; ADDS(r2, r2, 0x42u);
L_80288DA: cyc -= 2; r1 = rd8(r2 + 0);
L_80288DC: cyc -= 2; r0 = r12;
L_80288DE: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80288E0: cyc -= 2; w8(r0 + 0, r1);
L_80288E2: cyc -= 2; w8(r2 + 0, r3);
L_80288E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80288E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1010(void)
{
    REGS();
    switch (pc) {
    case 0x80288E8u: goto L_80288E8;
    case 0x80288EAu: goto L_80288EA;
    case 0x80288ECu: goto L_80288EC;
    case 0x80288EEu: goto L_80288EE;
    case 0x80288F0u: goto L_80288F0;
    default: goto bad;
    }
L_80288E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80288EA: cyc -= 2; r1 = 0x80CC0F0u;
L_80288EC: cyc -= 2; r14 = 0x80008F0u;
L_80288EE: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x80288F1u; pc = t & ~1u; goto out; }
L_80288F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80288F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1011(void)
{
    REGS();
    switch (pc) {
    case 0x80288F8u: goto L_80288F8;
    case 0x80288FAu: goto L_80288FA;
    case 0x80288FCu: goto L_80288FC;
    case 0x80288FEu: goto L_80288FE;
    case 0x8028900u: goto L_8028900;
    case 0x8028902u: goto L_8028902;
    case 0x8028904u: goto L_8028904;
    case 0x8028906u: goto L_8028906;
    case 0x8028908u: goto L_8028908;
    default: goto bad;
    }
L_80288F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80288FA: cyc -= 2; r2 = 0x80CC108u;
L_80288FC: cyc -= 2; r1 = rd8(r0 + 12);
L_80288FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8028900: cyc -= 2; ADDS(r1, r1, r2);
L_8028902: cyc -= 2; r1 = ldr32(r1 + 0);
L_8028904: cyc -= 2; r14 = 0x8000908u;
L_8028906: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8028909u; pc = t & ~1u; goto out; }
L_8028908: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802890Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1012(void)
{
    REGS();
    switch (pc) {
    case 0x8028910u: goto L_8028910;
    case 0x8028912u: goto L_8028912;
    case 0x8028914u: goto L_8028914;
    case 0x8028916u: goto L_8028916;
    case 0x8028918u: goto L_8028918;
    case 0x802891Au: goto L_802891A;
    case 0x802891Cu: goto L_802891C;
    case 0x802891Eu: goto L_802891E;
    case 0x8028920u: goto L_8028920;
    case 0x8028922u: goto L_8028922;
    case 0x8028924u: goto L_8028924;
    case 0x8028926u: goto L_8028926;
    case 0x8028928u: goto L_8028928;
    case 0x802892Au: goto L_802892A;
    case 0x802892Cu: goto L_802892C;
    case 0x802892Eu: goto L_802892E;
    case 0x8028930u: goto L_8028930;
    case 0x8028932u: goto L_8028932;
    case 0x8028934u: goto L_8028934;
    case 0x8028936u: goto L_8028936;
    case 0x8028938u: goto L_8028938;
    case 0x802893Au: goto L_802893A;
    case 0x802893Cu: goto L_802893C;
    case 0x802893Eu: goto L_802893E;
    case 0x8028940u: goto L_8028940;
    case 0x8028942u: goto L_8028942;
    case 0x8028944u: goto L_8028944;
    case 0x8028946u: goto L_8028946;
    case 0x8028948u: goto L_8028948;
    case 0x802894Au: goto L_802894A;
    case 0x802894Cu: goto L_802894C;
    case 0x802894Eu: goto L_802894E;
    case 0x8028950u: goto L_8028950;
    case 0x8028952u: goto L_8028952;
    case 0x8028954u: goto L_8028954;
    case 0x8028956u: goto L_8028956;
    case 0x8028958u: goto L_8028958;
    case 0x802895Au: goto L_802895A;
    case 0x802895Cu: goto L_802895C;
    case 0x802895Eu: goto L_802895E;
    case 0x8028960u: goto L_8028960;
    case 0x8028962u: goto L_8028962;
    case 0x8028964u: goto L_8028964;
    default: goto bad;
    }
L_8028910: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8028912: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028914: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8028916: cyc -= 2; r0 = rd8(r0 + 0);
L_8028918: cyc -= 2; CMP(r0, 0x1u);
L_802891A: cyc -= 2; if (!fz) goto L_8028964;
L_802891C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802891E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8028920: cyc -= 2; r1 = rd8(r0 + 0);
L_8028922: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_8028924: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8028926: cyc -= 2; r0 &= r1; NZ(r0);
L_8028928: cyc -= 2; CMP(r0, 0x42u);
L_802892A: cyc -= 2; if (!fz) goto L_8028964;
L_802892C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_802892E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8028930: cyc -= 2; w8(r4 + 12, r0);
L_8028932: cyc -= 2; w8(r4 + 13, r1);
L_8028934: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8028936: cyc -= 2; w8(r4 + 14, r0);
L_8028938: cyc -= 2; r1 = rd8(r4 + 16);
L_802893A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_802893C: cyc -= 2; r0 &= r1; NZ(r0);
L_802893E: cyc -= 2; w8(r4 + 16, r0);
L_8028940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028942: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8028944: cyc -= 2; r14 = 0x8028948u;
L_8028946: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8028949u; pc = t & ~1u; goto out; }
L_8028948: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802894A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_802894C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_802894E: cyc -= 2; r14 = 0x80A1952u;
L_8028950: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x8028953u; pc = t & ~1u; goto out; }
L_8028952: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8028954: cyc -= 2; CMP(r1, 0x0u);
L_8028956: cyc -= 2; if (fz) goto L_802895E;
L_8028958: cyc -= 2; r0 = ldr16(r1 + 54);
L_802895A: cyc -= 2; SUBS(r0, r0, 0x8u);
L_802895C: cyc -= 2; w16(r1 + 54, r0);
L_802895E: cyc -= 2; r0 = 0x1BBu;
L_8028960: cyc -= 2; r14 = 0x8003964u;
L_8028962: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8028965u; pc = t & ~1u; goto out; }
L_8028964: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1013(void)
{
    REGS();
    switch (pc) {
    case 0x802896Cu: goto L_802896C;
    default: goto bad;
    }
L_802896C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802896Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1014(void)
{
    REGS();
    switch (pc) {
    case 0x8028970u: goto L_8028970;
    case 0x8028972u: goto L_8028972;
    case 0x8028974u: goto L_8028974;
    case 0x8028976u: goto L_8028976;
    case 0x8028978u: goto L_8028978;
    case 0x802897Au: goto L_802897A;
    case 0x802897Cu: goto L_802897C;
    case 0x802897Eu: goto L_802897E;
    case 0x8028980u: goto L_8028980;
    case 0x8028982u: goto L_8028982;
    case 0x8028984u: goto L_8028984;
    case 0x8028986u: goto L_8028986;
    case 0x8028988u: goto L_8028988;
    case 0x802898Au: goto L_802898A;
    case 0x802898Cu: goto L_802898C;
    case 0x802898Eu: goto L_802898E;
    case 0x8028990u: goto L_8028990;
    case 0x8028992u: goto L_8028992;
    case 0x8028994u: goto L_8028994;
    case 0x8028996u: goto L_8028996;
    case 0x8028998u: goto L_8028998;
    case 0x802899Au: goto L_802899A;
    case 0x802899Cu: goto L_802899C;
    case 0x802899Eu: goto L_802899E;
    case 0x80289A0u: goto L_80289A0;
    case 0x80289A2u: goto L_80289A2;
    case 0x80289A4u: goto L_80289A4;
    case 0x80289A6u: goto L_80289A6;
    case 0x80289A8u: goto L_80289A8;
    case 0x80289AAu: goto L_80289AA;
    case 0x80289ACu: goto L_80289AC;
    case 0x80289AEu: goto L_80289AE;
    case 0x80289B0u: goto L_80289B0;
    case 0x80289B2u: goto L_80289B2;
    case 0x80289B4u: goto L_80289B4;
    case 0x80289B6u: goto L_80289B6;
    case 0x80289B8u: goto L_80289B8;
    case 0x80289BAu: goto L_80289BA;
    case 0x80289BCu: goto L_80289BC;
    case 0x80289BEu: goto L_80289BE;
    case 0x80289C0u: goto L_80289C0;
    case 0x80289C2u: goto L_80289C2;
    case 0x80289C4u: goto L_80289C4;
    case 0x80289C6u: goto L_80289C6;
    case 0x80289C8u: goto L_80289C8;
    case 0x80289CAu: goto L_80289CA;
    case 0x80289CCu: goto L_80289CC;
    case 0x80289CEu: goto L_80289CE;
    case 0x80289D0u: goto L_80289D0;
    case 0x80289D2u: goto L_80289D2;
    case 0x80289D4u: goto L_80289D4;
    case 0x80289D6u: goto L_80289D6;
    case 0x80289D8u: goto L_80289D8;
    case 0x80289DAu: goto L_80289DA;
    case 0x80289DCu: goto L_80289DC;
    case 0x80289DEu: goto L_80289DE;
    case 0x80289E0u: goto L_80289E0;
    case 0x80289E2u: goto L_80289E2;
    case 0x80289E4u: goto L_80289E4;
    case 0x80289E6u: goto L_80289E6;
    case 0x80289E8u: goto L_80289E8;
    case 0x80289EAu: goto L_80289EA;
    case 0x80289ECu: goto L_80289EC;
    case 0x80289EEu: goto L_80289EE;
    case 0x80289F0u: goto L_80289F0;
    case 0x80289F2u: goto L_80289F2;
    case 0x80289F4u: goto L_80289F4;
    case 0x80289F6u: goto L_80289F6;
    case 0x80289F8u: goto L_80289F8;
    case 0x80289FAu: goto L_80289FA;
    case 0x80289FCu: goto L_80289FC;
    case 0x80289FEu: goto L_80289FE;
    case 0x8028A00u: goto L_8028A00;
    case 0x8028A02u: goto L_8028A02;
    case 0x8028A04u: goto L_8028A04;
    case 0x8028A06u: goto L_8028A06;
    case 0x8028A08u: goto L_8028A08;
    case 0x8028A0Au: goto L_8028A0A;
    case 0x8028A0Cu: goto L_8028A0C;
    case 0x8028A0Eu: goto L_8028A0E;
    case 0x8028A10u: goto L_8028A10;
    case 0x8028A12u: goto L_8028A12;
    case 0x8028A14u: goto L_8028A14;
    case 0x8028A16u: goto L_8028A16;
    case 0x8028A18u: goto L_8028A18;
    case 0x8028A1Au: goto L_8028A1A;
    case 0x8028A1Cu: goto L_8028A1C;
    case 0x8028A1Eu: goto L_8028A1E;
    default: goto bad;
    }
L_8028970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8028972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028974: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8028976: cyc -= 2; w8(r4 + 15, r0);
L_8028978: cyc -= 2; r1 = ldr16(r4 + 46);
L_802897A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802897C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_802897E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8028980: cyc -= 2; w16(r0 + 0, r1);
L_8028982: cyc -= 2; r0 = ldr16(r4 + 50);
L_8028984: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028986: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8028988: cyc -= 2; w16(r1 + 0, r0);
L_802898A: cyc -= 2; w8(r4 + 20, r5);
L_802898C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_802898E: cyc -= 2; w8(r4 + 21, r0);
L_8028990: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028992: cyc -= 2; r14 = 0x8028996u;
L_8028994: cyc -= 2; { u32 t = r14 + 1242; r14 = 0x8028997u; pc = t & ~1u; goto out; }
L_8028996: cyc -= 2; r0 = ldr32(r4 + 124);
L_8028998: cyc -= 2; r1 = rd8(r0 + 0);
L_802899A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802899C: cyc -= 2; r0 &= r1; NZ(r0);
L_802899E: cyc -= 2; CMP(r0, 0x0u);
L_80289A0: cyc -= 2; if (!fz) goto L_80289B0;
L_80289A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80289A4: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80289A6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80289A8: cyc -= 2; r14 = 0x807B9ACu;
L_80289AA: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80289ADu; pc = t & ~1u; goto out; }
L_80289AC: cyc -= 2; CMP(r0, 0x0u);
L_80289AE: cyc -= 2; if (fz) goto L_80289D8;
L_80289B0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80289B2: cyc -= 2; w8(r4 + 12, r0);
L_80289B4: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80289B6: cyc -= 2; w8(r4 + 14, r0);
L_80289B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80289BA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80289BC: cyc -= 2; r1 = rd8(r2 + 0);
L_80289BE: cyc -= 2; SUBS(r0, r0, 0xB1u);
L_80289C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80289C2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80289C4: cyc -= 2; r0 |= r1; NZ(r0);
L_80289C6: cyc -= 2; w8(r2 + 0, r0);
L_80289C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80289CA: cyc -= 2; r14 = 0x80289CEu;
L_80289CC: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x80289CFu; pc = t & ~1u; goto out; }
L_80289CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80289D0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80289D2: cyc -= 2; r14 = 0x80289D6u;
L_80289D4: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80289D7u; pc = t & ~1u; goto out; }
L_80289D6: cyc -= 2; goto L_8028A1E;
L_80289D8: cyc -= 2; w8(r4 + 14, r5);
L_80289DA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80289DC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80289DE: cyc -= 2; r2 = 0x3000BF0u;
L_80289E0: cyc -= 2; r0 = ldr16(r2 + 6);
L_80289E2: cyc -= 2; SUBS(r1, r1, r0);
L_80289E4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80289E6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80289E8: cyc -= 2; r1 &= r3; NZ(r1);
L_80289EA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80289EC: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80289EE: cyc -= 2; r2 = ldr16(r2 + 8);
L_80289F0: cyc -= 2; SUBS(r0, r0, r2);
L_80289F2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80289F4: cyc -= 2; r0 &= r3; NZ(r0);
L_80289F6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80289F8: cyc -= 2; r1 |= r0; NZ(r1);
L_80289FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80289FC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80289FE: cyc -= 2; w16(r0 + 0, r1);
L_8028A00: cyc -= 2; r0 = ldr16(r0 + 0);
L_8028A02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028A04: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8028A06: cyc -= 2; r1 = rd8(r1 + 0);
L_8028A08: cyc -= 2; r14 = 0x7FFFA0Cu;
L_8028A0A: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x8028A0Du; pc = t & ~1u; goto out; }
L_8028A0C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8028A0E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8028A10: cyc -= 2; w16(r1 + 0, r0);
L_8028A12: cyc -= 2; SUBS(r1, r1, 0x34u);
L_8028A14: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8028A16: cyc -= 2; w8(r1 + 0, r0);
L_8028A18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028A1A: cyc -= 2; r14 = 0x8028A1Eu;
L_8028A1C: cyc -= 2; { u32 t = r14 + 1458; r14 = 0x8028A1Fu; pc = t & ~1u; goto out; }
L_8028A1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028A20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1015(void)
{
    REGS();
    switch (pc) {
    case 0x8028A24u: goto L_8028A24;
    case 0x8028A26u: goto L_8028A26;
    case 0x8028A28u: goto L_8028A28;
    case 0x8028A2Au: goto L_8028A2A;
    case 0x8028A2Cu: goto L_8028A2C;
    case 0x8028A2Eu: goto L_8028A2E;
    case 0x8028A30u: goto L_8028A30;
    case 0x8028A32u: goto L_8028A32;
    case 0x8028A34u: goto L_8028A34;
    case 0x8028A36u: goto L_8028A36;
    case 0x8028A38u: goto L_8028A38;
    case 0x8028A3Au: goto L_8028A3A;
    case 0x8028A3Cu: goto L_8028A3C;
    case 0x8028A3Eu: goto L_8028A3E;
    case 0x8028A40u: goto L_8028A40;
    case 0x8028A42u: goto L_8028A42;
    case 0x8028A44u: goto L_8028A44;
    case 0x8028A46u: goto L_8028A46;
    case 0x8028A48u: goto L_8028A48;
    case 0x8028A4Au: goto L_8028A4A;
    case 0x8028A4Cu: goto L_8028A4C;
    case 0x8028A4Eu: goto L_8028A4E;
    case 0x8028A50u: goto L_8028A50;
    case 0x8028A52u: goto L_8028A52;
    case 0x8028A54u: goto L_8028A54;
    case 0x8028A56u: goto L_8028A56;
    case 0x8028A58u: goto L_8028A58;
    case 0x8028A5Au: goto L_8028A5A;
    case 0x8028A5Cu: goto L_8028A5C;
    case 0x8028A5Eu: goto L_8028A5E;
    case 0x8028A60u: goto L_8028A60;
    case 0x8028A62u: goto L_8028A62;
    case 0x8028A64u: goto L_8028A64;
    case 0x8028A66u: goto L_8028A66;
    case 0x8028A68u: goto L_8028A68;
    default: goto bad;
    }
L_8028A24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8028A26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028A28: cyc -= 2; r0 = rd8(r4 + 14);
L_8028A2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028A2C: cyc -= 2; CMP(r5, 0x0u);
L_8028A2E: cyc -= 2; if (fz) goto L_8028A36;
L_8028A30: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028A32: cyc -= 2; w8(r4 + 14, r0);
L_8028A34: cyc -= 2; goto L_8028A4E;
L_8028A36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028A38: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028A3A: cyc -= 2; r14 = 0x8028A3Eu;
L_8028A3C: cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8028A3Fu; pc = t & ~1u; goto out; }
L_8028A3E: cyc -= 2; CMP(r0, 0x0u);
L_8028A40: cyc -= 2; if (fz) goto L_8028A4E;
L_8028A42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028A44: cyc -= 2; r14 = 0x8028A48u;
L_8028A46: cyc -= 2; { u32 t = r14 + 1540; r14 = 0x8028A49u; pc = t & ~1u; goto out; }
L_8028A48: cyc -= 2; w8(r4 + 13, r5);
L_8028A4A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028A4C: cyc -= 2; w8(r4 + 15, r0);
L_8028A4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8028A50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8028A52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8028A54: cyc -= 2; r14 = 0x8003A58u;
L_8028A56: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x8028A59u; pc = t & ~1u; goto out; }
L_8028A58: cyc -= 2; r0 = rd8(r4 + 13);
L_8028A5A: cyc -= 2; CMP(r0, 0x4u);
L_8028A5C: cyc -= 2; if (!fc || fz) goto L_8028A60;
L_8028A5E: cyc -= 2; { pc = 0x8028B82u; goto out; }
L_8028A60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8028A62: cyc -= 2; r1 = 0x8028A70u;
L_8028A64: cyc -= 2; ADDS(r0, r0, r1);
L_8028A66: cyc -= 2; r0 = ldr32(r0 + 0);
L_8028A68: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8028A6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1016(void)
{
    REGS();
    switch (pc) {
    case 0x8028A84u: goto L_8028A84;
    case 0x8028A86u: goto L_8028A86;
    case 0x8028A88u: goto L_8028A88;
    case 0x8028A8Au: goto L_8028A8A;
    case 0x8028A8Cu: goto L_8028A8C;
    case 0x8028A8Eu: goto L_8028A8E;
    case 0x8028A90u: goto L_8028A90;
    case 0x8028A92u: goto L_8028A92;
    case 0x8028A94u: goto L_8028A94;
    case 0x8028A96u: goto L_8028A96;
    case 0x8028A98u: goto L_8028A98;
    case 0x8028A9Au: goto L_8028A9A;
    case 0x8028A9Cu: goto L_8028A9C;
    case 0x8028A9Eu: goto L_8028A9E;
    case 0x8028AA0u: goto L_8028AA0;
    case 0x8028AA2u: goto L_8028AA2;
    case 0x8028AA4u: goto L_8028AA4;
    case 0x8028AA6u: goto L_8028AA6;
    case 0x8028AA8u: goto L_8028AA8;
    case 0x8028AAAu: goto L_8028AAA;
    case 0x8028AACu: goto L_8028AAC;
    case 0x8028AAEu: goto L_8028AAE;
    case 0x8028AB0u: goto L_8028AB0;
    case 0x8028AB2u: goto L_8028AB2;
    case 0x8028AB4u: goto L_8028AB4;
    case 0x8028AB6u: goto L_8028AB6;
    case 0x8028AB8u: goto L_8028AB8;
    case 0x8028ABAu: goto L_8028ABA;
    case 0x8028ABCu: goto L_8028ABC;
    case 0x8028ABEu: goto L_8028ABE;
    case 0x8028AC0u: goto L_8028AC0;
    case 0x8028AC2u: goto L_8028AC2;
    case 0x8028AC4u: goto L_8028AC4;
    case 0x8028AC6u: goto L_8028AC6;
    case 0x8028AC8u: goto L_8028AC8;
    case 0x8028ACAu: goto L_8028ACA;
    case 0x8028ACCu: goto L_8028ACC;
    case 0x8028ACEu: goto L_8028ACE;
    case 0x8028AD0u: goto L_8028AD0;
    case 0x8028AD2u: goto L_8028AD2;
    case 0x8028AD4u: goto L_8028AD4;
    case 0x8028AD6u: goto L_8028AD6;
    case 0x8028AD8u: goto L_8028AD8;
    case 0x8028ADAu: goto L_8028ADA;
    case 0x8028ADCu: goto L_8028ADC;
    case 0x8028ADEu: goto L_8028ADE;
    case 0x8028AE0u: goto L_8028AE0;
    case 0x8028AE2u: goto L_8028AE2;
    case 0x8028AE4u: goto L_8028AE4;
    case 0x8028AE6u: goto L_8028AE6;
    case 0x8028AE8u: goto L_8028AE8;
    case 0x8028AEAu: goto L_8028AEA;
    case 0x8028AECu: goto L_8028AEC;
    case 0x8028AEEu: goto L_8028AEE;
    case 0x8028AF0u: goto L_8028AF0;
    case 0x8028AF2u: goto L_8028AF2;
    case 0x8028AF4u: goto L_8028AF4;
    case 0x8028AF6u: goto L_8028AF6;
    case 0x8028AF8u: goto L_8028AF8;
    case 0x8028AFAu: goto L_8028AFA;
    case 0x8028AFCu: goto L_8028AFC;
    case 0x8028AFEu: goto L_8028AFE;
    case 0x8028B00u: goto L_8028B00;
    case 0x8028B02u: goto L_8028B02;
    case 0x8028B04u: goto L_8028B04;
    case 0x8028B06u: goto L_8028B06;
    case 0x8028B08u: goto L_8028B08;
    case 0x8028B0Au: goto L_8028B0A;
    case 0x8028B0Cu: goto L_8028B0C;
    case 0x8028B0Eu: goto L_8028B0E;
    case 0x8028B10u: goto L_8028B10;
    case 0x8028B12u: goto L_8028B12;
    case 0x8028B14u: goto L_8028B14;
    case 0x8028B16u: goto L_8028B16;
    case 0x8028B18u: goto L_8028B18;
    case 0x8028B1Au: goto L_8028B1A;
    case 0x8028B1Cu: goto L_8028B1C;
    case 0x8028B1Eu: goto L_8028B1E;
    case 0x8028B20u: goto L_8028B20;
    case 0x8028B22u: goto L_8028B22;
    case 0x8028B24u: goto L_8028B24;
    case 0x8028B26u: goto L_8028B26;
    case 0x8028B28u: goto L_8028B28;
    case 0x8028B2Au: goto L_8028B2A;
    case 0x8028B2Cu: goto L_8028B2C;
    case 0x8028B2Eu: goto L_8028B2E;
    case 0x8028B30u: goto L_8028B30;
    case 0x8028B32u: goto L_8028B32;
    case 0x8028B34u: goto L_8028B34;
    case 0x8028B36u: goto L_8028B36;
    case 0x8028B38u: goto L_8028B38;
    case 0x8028B3Au: goto L_8028B3A;
    case 0x8028B3Cu: goto L_8028B3C;
    case 0x8028B3Eu: goto L_8028B3E;
    case 0x8028B40u: goto L_8028B40;
    case 0x8028B42u: goto L_8028B42;
    case 0x8028B44u: goto L_8028B44;
    case 0x8028B46u: goto L_8028B46;
    case 0x8028B48u: goto L_8028B48;
    case 0x8028B4Au: goto L_8028B4A;
    case 0x8028B4Cu: goto L_8028B4C;
    case 0x8028B4Eu: goto L_8028B4E;
    case 0x8028B50u: goto L_8028B50;
    case 0x8028B52u: goto L_8028B52;
    case 0x8028B54u: goto L_8028B54;
    case 0x8028B56u: goto L_8028B56;
    case 0x8028B58u: goto L_8028B58;
    case 0x8028B5Au: goto L_8028B5A;
    case 0x8028B5Cu: goto L_8028B5C;
    case 0x8028B5Eu: goto L_8028B5E;
    case 0x8028B60u: goto L_8028B60;
    case 0x8028B62u: goto L_8028B62;
    case 0x8028B64u: goto L_8028B64;
    case 0x8028B66u: goto L_8028B66;
    case 0x8028B68u: goto L_8028B68;
    case 0x8028B6Au: goto L_8028B6A;
    case 0x8028B6Cu: goto L_8028B6C;
    case 0x8028B6Eu: goto L_8028B6E;
    case 0x8028B70u: goto L_8028B70;
    case 0x8028B72u: goto L_8028B72;
    case 0x8028B74u: goto L_8028B74;
    case 0x8028B76u: goto L_8028B76;
    case 0x8028B78u: goto L_8028B78;
    case 0x8028B7Au: goto L_8028B7A;
    case 0x8028B7Cu: goto L_8028B7C;
    case 0x8028B7Eu: goto L_8028B7E;
    case 0x8028B80u: goto L_8028B80;
    case 0x8028B82u: goto L_8028B82;
    case 0x8028B84u: goto L_8028B84;
    case 0x8028B86u: goto L_8028B86;
    case 0x8028B88u: goto L_8028B88;
    case 0x8028B8Au: goto L_8028B8A;
    case 0x8028B8Cu: goto L_8028B8C;
    case 0x8028B8Eu: goto L_8028B8E;
    case 0x8028B90u: goto L_8028B90;
    case 0x8028B92u: goto L_8028B92;
    case 0x8028B94u: goto L_8028B94;
    case 0x8028B96u: goto L_8028B96;
    case 0x8028B98u: goto L_8028B98;
    case 0x8028B9Au: goto L_8028B9A;
    case 0x8028B9Cu: goto L_8028B9C;
    case 0x8028B9Eu: goto L_8028B9E;
    default: goto bad;
    }
L_8028A84: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8028A86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028A88: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8028A8A: cyc -= 2; r1 = rd8(r0 + 0);
L_8028A8C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028A8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8028A90: cyc -= 2; CMP(r0, 0x0u);
L_8028A92: cyc -= 2; if (fz) goto L_8028B82;
L_8028A94: cyc -= 2; w8(r4 + 13, r6);
L_8028A96: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8028A98: cyc -= 2; w8(r4 + 14, r0);
L_8028A9A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8028A9C: cyc -= 2; w8(r4 + 15, r0);
L_8028A9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028AA0: cyc -= 2; r14 = 0x8028AA4u;
L_8028AA2: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x8028AA5u; pc = t & ~1u; goto out; }
L_8028AA4: cyc -= 2; goto L_8028B48;
L_8028AA6: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8028AA8: cyc -= 2; r0 = rd8(r4 + 14);
L_8028AAA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028AAC: cyc -= 2; w8(r4 + 14, r0);
L_8028AAE: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8028AB0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028AB2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8028AB4: cyc -= 2; CMP(r1, 0x0u);
L_8028AB6: cyc -= 2; if (!fz) goto L_8028AD2;
L_8028AB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8028ABA: cyc -= 2; w8(r4 + 13, r0);
L_8028ABC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8028ABE: cyc -= 2; w8(r4 + 14, r0);
L_8028AC0: cyc -= 2; w8(r4 + 15, r1);
L_8028AC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028AC4: cyc -= 2; r14 = 0x8028AC8u;
L_8028AC6: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8028AC9u; pc = t & ~1u; goto out; }
L_8028AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028ACA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8028ACC: cyc -= 2; r14 = 0x8028AD0u;
L_8028ACE: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8028AD1u; pc = t & ~1u; goto out; }
L_8028AD0: cyc -= 2; goto L_8028B82;
L_8028AD2: cyc -= 2; r0 = rd8(r4 + 15);
L_8028AD4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028AD6: cyc -= 2; w8(r4 + 15, r0);
L_8028AD8: cyc -= 2; r0 &= r2; NZ(r0);
L_8028ADA: cyc -= 2; CMP(r0, 0x0u);
L_8028ADC: cyc -= 2; if (!fz) goto L_8028B82;
L_8028ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028AE0: cyc -= 2; r14 = 0x8028AE4u;
L_8028AE2: cyc -= 2; { u32 t = r14 + 1228; r14 = 0x8028AE5u; pc = t & ~1u; goto out; }
L_8028AE4: cyc -= 2; CMP(r0, 0x0u);
L_8028AE6: cyc -= 2; if (fz) goto L_8028AF0;
L_8028AE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028AEA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8028AEC: cyc -= 2; r14 = 0x8028AF0u;
L_8028AEE: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8028AF1u; pc = t & ~1u; goto out; }
L_8028AF0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8028AF2: cyc -= 2; w8(r4 + 15, r0);
L_8028AF4: cyc -= 2; goto L_8028B82;
L_8028AF6: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8028AF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028AFA: cyc -= 2; r14 = 0x8028AFEu;
L_8028AFC: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8028AFFu; pc = t & ~1u; goto out; }
L_8028AFE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8028B00: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8028B02: cyc -= 2; r1 = rd8(r5 + 0);
L_8028B04: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8028B06: cyc -= 2; r0 &= r1; NZ(r0);
L_8028B08: cyc -= 2; CMP(r0, 0x0u);
L_8028B0A: cyc -= 2; if (fz) goto L_8028B82;
L_8028B0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B0E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8028B10: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8028B12: cyc -= 2; r14 = 0x8049B16u;
L_8028B14: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8028B17u; pc = t & ~1u; goto out; }
L_8028B16: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8028B18: cyc -= 2; CMP(r1, 0x0u);
L_8028B1A: cyc -= 2; if (fz) goto L_8028B82;
L_8028B1C: cyc -= 2; w32(r1 + 80, r4);
L_8028B1E: cyc -= 2; r0 = rd8(r4 + 21);
L_8028B20: cyc -= 2; w8(r1 + 21, r0);
L_8028B22: cyc -= 2; r1 = rd8(r5 + 0);
L_8028B24: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8028B26: cyc -= 2; r0 &= r1; NZ(r0);
L_8028B28: cyc -= 2; w8(r5 + 0, r0);
L_8028B2A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8028B2C: cyc -= 2; w8(r4 + 13, r0);
L_8028B2E: cyc -= 2; goto L_8028B82;
L_8028B30: cyc -= 2; r6 = 0x2u; NZ(r6);
L_8028B32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B34: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8028B36: cyc -= 2; r1 = rd8(r0 + 0);
L_8028B38: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8028B3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8028B3C: cyc -= 2; CMP(r0, 0x0u);
L_8028B3E: cyc -= 2; if (fz) goto L_8028B82;
L_8028B40: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8028B42: cyc -= 2; w8(r4 + 13, r0);
L_8028B44: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8028B46: cyc -= 2; w8(r4 + 14, r0);
L_8028B48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B4A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8028B4C: cyc -= 2; r14 = 0x8028B50u;
L_8028B4E: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8028B51u; pc = t & ~1u; goto out; }
L_8028B50: cyc -= 2; goto L_8028B82;
L_8028B52: cyc -= 2; r6 = 0x2u; NZ(r6);
L_8028B54: cyc -= 2; r0 = rd8(r4 + 14);
L_8028B56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8028B58: cyc -= 2; w8(r4 + 14, r0);
L_8028B5A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8028B5C: cyc -= 2; CMP(r0, 0x0u);
L_8028B5E: cyc -= 2; if (!fz) goto L_8028B82;
L_8028B60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B62: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8028B64: cyc -= 2; r14 = 0x8028B68u;
L_8028B66: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8028B69u; pc = t & ~1u; goto out; }
L_8028B68: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028B6A: cyc -= 2; CMP(r5, 0x0u);
L_8028B6C: cyc -= 2; if (fz) goto L_8028B90;
L_8028B6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8028B70: cyc -= 2; w8(r4 + 13, r0);
L_8028B72: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8028B74: cyc -= 2; w8(r4 + 14, r0);
L_8028B76: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8028B78: cyc -= 2; w8(r4 + 15, r0);
L_8028B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B7C: cyc -= 2; r14 = 0x8028B80u;
L_8028B7E: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8028B81u; pc = t & ~1u; goto out; }
L_8028B80: cyc -= 2; goto L_8028B9E;
L_8028B82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B84: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8028B86: cyc -= 2; r14 = 0x8028B8Au;
L_8028B88: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8028B8Bu; pc = t & ~1u; goto out; }
L_8028B8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8028B8C: cyc -= 2; CMP(r5, 0x0u);
L_8028B8E: cyc -= 2; if (!fz) goto L_8028B9E;
L_8028B90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8028B92: cyc -= 2; r14 = 0x8028B96u;
L_8028B94: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8028B97u; pc = t & ~1u; goto out; }
L_8028B96: cyc -= 2; w8(r4 + 13, r5);
L_8028B98: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8028B9A: cyc -= 2; w8(r4 + 14, r0);
L_8028B9C: cyc -= 2; w8(r4 + 15, r5);
L_8028B9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8028BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

