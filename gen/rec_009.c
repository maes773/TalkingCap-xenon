#include "rec.h"

void rec_2285(void)
{
    REGS();
    switch (pc) {
    case 0x80404D8u: goto L_80404D8;
    case 0x80404DAu: goto L_80404DA;
    case 0x80404DCu: goto L_80404DC;
    case 0x80404DEu: goto L_80404DE;
    case 0x80404E0u: goto L_80404E0;
    case 0x80404E2u: goto L_80404E2;
    case 0x80404E4u: goto L_80404E4;
    case 0x80404E6u: goto L_80404E6;
    case 0x80404E8u: goto L_80404E8;
    case 0x80404EAu: goto L_80404EA;
    case 0x80404ECu: goto L_80404EC;
    case 0x80404EEu: goto L_80404EE;
    case 0x80404F0u: goto L_80404F0;
    case 0x80404F2u: goto L_80404F2;
    case 0x80404F4u: goto L_80404F4;
    case 0x80404F6u: goto L_80404F6;
    case 0x80404F8u: goto L_80404F8;
    case 0x80404FAu: goto L_80404FA;
    case 0x80404FCu: goto L_80404FC;
    case 0x80404FEu: goto L_80404FE;
    case 0x8040500u: goto L_8040500;
    case 0x8040502u: goto L_8040502;
    case 0x8040504u: goto L_8040504;
    case 0x8040506u: goto L_8040506;
    case 0x8040508u: goto L_8040508;
    case 0x804050Au: goto L_804050A;
    case 0x804050Cu: goto L_804050C;
    case 0x804050Eu: goto L_804050E;
    case 0x8040510u: goto L_8040510;
    case 0x8040512u: goto L_8040512;
    case 0x8040514u: goto L_8040514;
    case 0x8040516u: goto L_8040516;
    case 0x8040518u: goto L_8040518;
    case 0x804051Au: goto L_804051A;
    case 0x804051Cu: goto L_804051C;
    case 0x804051Eu: goto L_804051E;
    case 0x8040520u: goto L_8040520;
    case 0x8040522u: goto L_8040522;
    case 0x8040524u: goto L_8040524;
    case 0x8040526u: goto L_8040526;
    case 0x8040528u: goto L_8040528;
    case 0x804052Au: goto L_804052A;
    case 0x804052Cu: goto L_804052C;
    case 0x804052Eu: goto L_804052E;
    case 0x8040530u: goto L_8040530;
    case 0x8040532u: goto L_8040532;
    case 0x8040534u: goto L_8040534;
    case 0x8040536u: goto L_8040536;
    case 0x8040538u: goto L_8040538;
    case 0x804053Au: goto L_804053A;
    case 0x804053Cu: goto L_804053C;
    case 0x804053Eu: goto L_804053E;
    case 0x8040540u: goto L_8040540;
    case 0x8040542u: goto L_8040542;
    case 0x8040544u: goto L_8040544;
    case 0x8040546u: goto L_8040546;
    default: goto bad;
    }
L_80404D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80404DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80404DC: cyc -= 2; r0 = ldr32(r4 + 80);
L_80404DE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80404E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80404E2: cyc -= 2; CMP(r0, 0x0u);
L_80404E4: cyc -= 2; if (!fz) goto L_80404F6;
L_80404E6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80404E8: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_80404EA: cyc -= 2; r1 = rd8(r2 + 0);
L_80404EC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80404EE: cyc -= 2; r0 |= r1; NZ(r0);
L_80404F0: cyc -= 2; w8(r2 + 0, r0);
L_80404F2: cyc -= 2; r14 = 0x805D4F6u;
L_80404F4: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80404F7u; pc = t & ~1u; goto out; }
L_80404F6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80404F8: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80404FA: cyc -= 2; r2 = rd8(r3 + 0);
L_80404FC: cyc -= 2; CMP(r2, 0x0u);
L_80404FE: cyc -= 2; if (!fz) goto L_8040526;
L_8040500: cyc -= 2; r0 = ldr32(r4 + 80);
L_8040502: cyc -= 2; r0 = ldr32(r0 + 80);
L_8040504: cyc -= 2; r0 = rd8(r0 + 12);
L_8040506: cyc -= 2; CMP(r0, 0x6u);
L_8040508: cyc -= 2; if (fz) goto L_8040538;
L_804050A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804050C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_804050E: cyc -= 2; r1 = rd8(r0 + 0);
L_8040510: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040512: cyc -= 2; r0 &= r1; NZ(r0);
L_8040514: cyc -= 2; CMP(r0, 0x0u);
L_8040516: cyc -= 2; if (fz) goto L_8040538;
L_8040518: cyc -= 2; ADDS(r0, r2, 0x1u);
L_804051A: cyc -= 2; w8(r3 + 0, r0);
L_804051C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804051E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8040520: cyc -= 2; r14 = 0x8003524u;
L_8040522: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8040525u; pc = t & ~1u; goto out; }
L_8040524: cyc -= 2; goto L_8040538;
L_8040526: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040528: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_804052A: cyc -= 2; r1 = rd8(r0 + 0);
L_804052C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804052E: cyc -= 2; r0 &= r1; NZ(r0);
L_8040530: cyc -= 2; CMP(r0, 0x0u);
L_8040532: cyc -= 2; if (fz) goto L_8040538;
L_8040534: cyc -= 2; r14 = 0x805D538u;
L_8040536: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x8040539u; pc = t & ~1u; goto out; }
L_8040538: cyc -= 2; r0 = ldr32(r4 + 80);
L_804053A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804053C: cyc -= 2; r14 = 0x806E540u;
L_804053E: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x8040541u; pc = t & ~1u; goto out; }
L_8040540: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040542: cyc -= 2; r14 = 0x8003546u;
L_8040544: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x8040547u; pc = t & ~1u; goto out; }
L_8040546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2286(void)
{
    REGS();
    switch (pc) {
    case 0x8040548u: goto L_8040548;
    case 0x804054Au: goto L_804054A;
    case 0x804054Cu: goto L_804054C;
    case 0x804054Eu: goto L_804054E;
    case 0x8040550u: goto L_8040550;
    case 0x8040552u: goto L_8040552;
    case 0x8040554u: goto L_8040554;
    case 0x8040556u: goto L_8040556;
    case 0x8040558u: goto L_8040558;
    case 0x804055Au: goto L_804055A;
    case 0x804055Cu: goto L_804055C;
    case 0x804055Eu: goto L_804055E;
    case 0x8040560u: goto L_8040560;
    case 0x8040562u: goto L_8040562;
    case 0x8040564u: goto L_8040564;
    case 0x8040566u: goto L_8040566;
    case 0x8040568u: goto L_8040568;
    case 0x804056Au: goto L_804056A;
    case 0x804056Cu: goto L_804056C;
    case 0x804056Eu: goto L_804056E;
    case 0x8040570u: goto L_8040570;
    case 0x8040572u: goto L_8040572;
    case 0x8040574u: goto L_8040574;
    case 0x8040576u: goto L_8040576;
    case 0x8040578u: goto L_8040578;
    case 0x804057Au: goto L_804057A;
    case 0x804057Cu: goto L_804057C;
    case 0x804057Eu: goto L_804057E;
    case 0x8040580u: goto L_8040580;
    case 0x8040582u: goto L_8040582;
    case 0x8040584u: goto L_8040584;
    case 0x8040586u: goto L_8040586;
    case 0x8040588u: goto L_8040588;
    case 0x804058Au: goto L_804058A;
    case 0x804058Cu: goto L_804058C;
    case 0x804058Eu: goto L_804058E;
    case 0x8040590u: goto L_8040590;
    case 0x8040592u: goto L_8040592;
    case 0x8040594u: goto L_8040594;
    case 0x8040596u: goto L_8040596;
    case 0x8040598u: goto L_8040598;
    case 0x804059Au: goto L_804059A;
    case 0x804059Cu: goto L_804059C;
    case 0x804059Eu: goto L_804059E;
    default: goto bad;
    }
L_8040548: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804054A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_804054C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804054E: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8040550: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_8040552: cyc -= 2; r14 = 0x804A556u;
L_8040554: cyc -= 2; { u32 t = r14 + 550; r14 = 0x8040557u; pc = t & ~1u; goto out; }
L_8040556: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8040558: cyc -= 2; w8(r5 + 11, r7);
L_804055A: cyc -= 2; w32(r5 + 80, r6);
L_804055C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804055E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8040560: cyc -= 2; r14 = 0x806E564u;
L_8040562: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8040565u; pc = t & ~1u; goto out; }
L_8040564: cyc -= 2; CMP(r4, 0x2u);
L_8040566: cyc -= 2; if (!fz) goto L_804056E;
L_8040568: cyc -= 2; CMP(r7, 0x0u);
L_804056A: cyc -= 2; if (!fz) goto L_804056E;
L_804056C: cyc -= 2; w32(r6 + 84, r5);
L_804056E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040570: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8040572: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8040574: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8040576: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040578: cyc -= 2; w8(r2 + 12, r0);
L_804057A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804057C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_804057E: cyc -= 2; w8(r0 + 0, r1);
L_8040580: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040582: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8040584: cyc -= 2; w16(r2 + 36, r0);
L_8040586: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8040588: cyc -= 2; w8(r2 + 14, r0);
L_804058A: cyc -= 2; r0 = rd8(r2 + 20);
L_804058C: cyc -= 2; CMP(r0, 0x0u);
L_804058E: cyc -= 2; if (!fz) goto L_8040598;
L_8040590: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8040592: cyc -= 2; r14 = 0x8040596u;
L_8040594: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8040597u; pc = t & ~1u; goto out; }
L_8040596: cyc -= 2; goto L_804059E;
L_8040598: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804059A: cyc -= 2; r14 = 0x804059Eu;
L_804059C: cyc -= 2; { u32 t = r14 + 210; r14 = 0x804059Fu; pc = t & ~1u; goto out; }
L_804059E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80405A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2287(void)
{
    REGS();
    switch (pc) {
    case 0x80405A0u: goto L_80405A0;
    case 0x80405A2u: goto L_80405A2;
    case 0x80405A4u: goto L_80405A4;
    case 0x80405A6u: goto L_80405A6;
    case 0x80405A8u: goto L_80405A8;
    case 0x80405AAu: goto L_80405AA;
    case 0x80405ACu: goto L_80405AC;
    case 0x80405AEu: goto L_80405AE;
    case 0x80405B0u: goto L_80405B0;
    case 0x80405B2u: goto L_80405B2;
    case 0x80405B4u: goto L_80405B4;
    case 0x80405B6u: goto L_80405B6;
    case 0x80405B8u: goto L_80405B8;
    case 0x80405BAu: goto L_80405BA;
    case 0x80405BCu: goto L_80405BC;
    case 0x80405BEu: goto L_80405BE;
    case 0x80405C0u: goto L_80405C0;
    case 0x80405C2u: goto L_80405C2;
    case 0x80405C4u: goto L_80405C4;
    case 0x80405C6u: goto L_80405C6;
    case 0x80405C8u: goto L_80405C8;
    case 0x80405CAu: goto L_80405CA;
    case 0x80405CCu: goto L_80405CC;
    case 0x80405CEu: goto L_80405CE;
    case 0x80405D0u: goto L_80405D0;
    case 0x80405D2u: goto L_80405D2;
    case 0x80405D4u: goto L_80405D4;
    case 0x80405D6u: goto L_80405D6;
    case 0x80405D8u: goto L_80405D8;
    case 0x80405DAu: goto L_80405DA;
    case 0x80405DCu: goto L_80405DC;
    case 0x80405DEu: goto L_80405DE;
    case 0x80405E0u: goto L_80405E0;
    case 0x80405E2u: goto L_80405E2;
    case 0x80405E4u: goto L_80405E4;
    case 0x80405E6u: goto L_80405E6;
    case 0x80405E8u: goto L_80405E8;
    case 0x80405EAu: goto L_80405EA;
    case 0x80405ECu: goto L_80405EC;
    case 0x80405EEu: goto L_80405EE;
    default: goto bad;
    }
L_80405A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80405A2: cyc -= 2; r7 = r8_;
L_80405A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80405A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80405A8: cyc -= 2; r14 = 0x80005ACu;
L_80405AA: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x80405ADu; pc = t & ~1u; goto out; }
L_80405AC: cyc -= 2; r8_ = r0;
L_80405AE: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80405B0: cyc -= 2; r1 = r8_;
L_80405B2: cyc -= 2; r1 &= r0; NZ(r1);
L_80405B4: cyc -= 2; r8_ = r1;
L_80405B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80405B8: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80405BA: cyc -= 2; r6 = rd8(r0 + 0);
L_80405BC: cyc -= 2; r2 = 0x3000BF0u;
L_80405BE: cyc -= 2; r3 = ldr16(r2 + 6);
L_80405C0: cyc -= 2; r4 = 0x80D0284u;
L_80405C2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80405C4: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80405C6: cyc -= 2; ADDS(r0, r0, r4);
L_80405C8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80405CA: cyc -= 2; ADDS(r7, r3, r0);
L_80405CC: cyc -= 2; r2 = ldr16(r2 + 8);
L_80405CE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80405D0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80405D2: cyc -= 2; ADDS(r1, r1, r4);
L_80405D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80405D6: cyc -= 2; ADDS(r4, r2, r0);
L_80405D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80405DA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80405DC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80405DE: cyc -= 2; r3 = 0x1Cu; NZ(r3);
L_80405E0: cyc -= 2; r14 = 0x806F5E4u;
L_80405E2: cyc -= 2; { u32 t = r14 + 276; r14 = 0x80405E5u; pc = t & ~1u; goto out; }
L_80405E4: cyc -= 2; CMP(r0, 0x0u);
L_80405E6: cyc -= 2; if (fz) { pc = 0x804061Eu; goto out; }
L_80405E8: cyc -= 2; CMP(r6, 0x0u);
L_80405EA: cyc -= 2; if (fz) { pc = 0x80405F8u; goto out; }
L_80405EC: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80405EE: cyc -= 2; { pc = 0x8040602u; goto out; }
    pc = 0x80405F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2288(void)
{
    REGS();
    switch (pc) {
    case 0x80405F8u: goto L_80405F8;
    case 0x80405FAu: goto L_80405FA;
    case 0x80405FCu: goto L_80405FC;
    case 0x80405FEu: goto L_80405FE;
    case 0x8040600u: goto L_8040600;
    case 0x8040602u: goto L_8040602;
    case 0x8040604u: goto L_8040604;
    case 0x8040606u: goto L_8040606;
    case 0x8040608u: goto L_8040608;
    case 0x804060Au: goto L_804060A;
    case 0x804060Cu: goto L_804060C;
    case 0x804060Eu: goto L_804060E;
    case 0x8040610u: goto L_8040610;
    case 0x8040612u: goto L_8040612;
    case 0x8040614u: goto L_8040614;
    case 0x8040616u: goto L_8040616;
    case 0x8040618u: goto L_8040618;
    case 0x804061Au: goto L_804061A;
    case 0x804061Cu: goto L_804061C;
    case 0x804061Eu: goto L_804061E;
    case 0x8040620u: goto L_8040620;
    case 0x8040622u: goto L_8040622;
    case 0x8040624u: goto L_8040624;
    case 0x8040626u: goto L_8040626;
    case 0x8040628u: goto L_8040628;
    case 0x804062Au: goto L_804062A;
    case 0x804062Cu: goto L_804062C;
    case 0x804062Eu: goto L_804062E;
    case 0x8040630u: goto L_8040630;
    case 0x8040632u: goto L_8040632;
    case 0x8040634u: goto L_8040634;
    case 0x8040636u: goto L_8040636;
    case 0x8040638u: goto L_8040638;
    case 0x804063Au: goto L_804063A;
    case 0x804063Cu: goto L_804063C;
    case 0x804063Eu: goto L_804063E;
    case 0x8040640u: goto L_8040640;
    case 0x8040642u: goto L_8040642;
    case 0x8040644u: goto L_8040644;
    case 0x8040646u: goto L_8040646;
    case 0x8040648u: goto L_8040648;
    default: goto bad;
    }
L_80405F8: cyc -= 2; r14 = 0x80005FCu;
L_80405FA: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80405FDu; pc = t & ~1u; goto out; }
L_80405FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80405FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8040600: cyc -= 2; ADDS(r6, r1, 0x1u);
L_8040602: cyc -= 2; r2 = 0x3000BF0u;
L_8040604: cyc -= 2; r3 = ldr16(r2 + 6);
L_8040606: cyc -= 2; r4 = 0x80D0284u;
L_8040608: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804060A: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804060C: cyc -= 2; ADDS(r0, r0, r4);
L_804060E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8040610: cyc -= 2; ADDS(r7, r3, r0);
L_8040612: cyc -= 2; r2 = ldr16(r2 + 8);
L_8040614: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040616: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8040618: cyc -= 2; ADDS(r1, r1, r4);
L_804061A: cyc -= 2; r0 = ldr16(r1 + 0);
L_804061C: cyc -= 2; ADDS(r4, r2, r0);
L_804061E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8040620: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8040622: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8040624: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8040626: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8040628: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804062A: cyc -= 2; r14 = 0x800462Eu;
L_804062C: cyc -= 2; { u32 t = r14 + 62; r14 = 0x804062Fu; pc = t & ~1u; goto out; }
L_804062E: cyc -= 2; w8(r5 + 21, r0);
L_8040630: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8040632: cyc -= 2; r1 = r8_;
L_8040634: cyc -= 2; r0 &= r1; NZ(r0);
L_8040636: cyc -= 2; CMP(r0, 0x0u);
L_8040638: cyc -= 2; if (fz) { pc = 0x804065Au; goto out; }
L_804063A: cyc -= 2; r1 = rd8(r5 + 21);
L_804063C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_804063E: cyc -= 2; r2 = r8_;
L_8040640: cyc -= 2; r2 &= r0; NZ(r2);
L_8040642: cyc -= 2; CMP(r2, 0x0u);
L_8040644: cyc -= 2; if (fz) { pc = 0x8040654u; goto out; }
L_8040646: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8040648: cyc -= 2; { pc = 0x8040658u; goto out; }
    pc = 0x804064Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2289(void)
{
    REGS();
    switch (pc) {
    case 0x8040654u: goto L_8040654;
    case 0x8040656u: goto L_8040656;
    case 0x8040658u: goto L_8040658;
    case 0x804065Au: goto L_804065A;
    case 0x804065Cu: goto L_804065C;
    case 0x804065Eu: goto L_804065E;
    case 0x8040660u: goto L_8040660;
    case 0x8040662u: goto L_8040662;
    case 0x8040664u: goto L_8040664;
    case 0x8040666u: goto L_8040666;
    case 0x8040668u: goto L_8040668;
    case 0x804066Au: goto L_804066A;
    case 0x804066Cu: goto L_804066C;
    default: goto bad;
    }
L_8040654: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8040656: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_8040658: cyc -= 2; w8(r5 + 21, r0);
L_804065A: cyc -= 2; r0 = rd8(r5 + 21);
L_804065C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_804065E: cyc -= 2; r1 &= r0; NZ(r1);
L_8040660: cyc -= 2; w8(r5 + 21, r1);
L_8040662: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040664: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8040666: cyc -= 2; w8(r0 + 0, r6);
L_8040668: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_804066A: cyc -= 2; r8_ = r3;
L_804066C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804066Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2290(void)
{
    REGS();
    switch (pc) {
    case 0x8040670u: goto L_8040670;
    case 0x8040672u: goto L_8040672;
    case 0x8040674u: goto L_8040674;
    case 0x8040676u: goto L_8040676;
    case 0x8040678u: goto L_8040678;
    case 0x804067Au: goto L_804067A;
    case 0x804067Cu: goto L_804067C;
    case 0x804067Eu: goto L_804067E;
    case 0x8040680u: goto L_8040680;
    case 0x8040682u: goto L_8040682;
    case 0x8040684u: goto L_8040684;
    case 0x8040686u: goto L_8040686;
    case 0x8040688u: goto L_8040688;
    case 0x804068Au: goto L_804068A;
    case 0x804068Cu: goto L_804068C;
    case 0x804068Eu: goto L_804068E;
    case 0x8040690u: goto L_8040690;
    case 0x8040692u: goto L_8040692;
    case 0x8040694u: goto L_8040694;
    case 0x8040696u: goto L_8040696;
    case 0x8040698u: goto L_8040698;
    case 0x804069Au: goto L_804069A;
    case 0x804069Cu: goto L_804069C;
    case 0x804069Eu: goto L_804069E;
    case 0x80406A0u: goto L_80406A0;
    case 0x80406A2u: goto L_80406A2;
    case 0x80406A4u: goto L_80406A4;
    case 0x80406A6u: goto L_80406A6;
    case 0x80406A8u: goto L_80406A8;
    case 0x80406AAu: goto L_80406AA;
    case 0x80406ACu: goto L_80406AC;
    case 0x80406AEu: goto L_80406AE;
    case 0x80406B0u: goto L_80406B0;
    case 0x80406B2u: goto L_80406B2;
    case 0x80406B4u: goto L_80406B4;
    case 0x80406B6u: goto L_80406B6;
    case 0x80406B8u: goto L_80406B8;
    case 0x80406BAu: goto L_80406BA;
    case 0x80406BCu: goto L_80406BC;
    case 0x80406BEu: goto L_80406BE;
    case 0x80406C0u: goto L_80406C0;
    case 0x80406C2u: goto L_80406C2;
    case 0x80406C4u: goto L_80406C4;
    case 0x80406C6u: goto L_80406C6;
    case 0x80406C8u: goto L_80406C8;
    case 0x80406CAu: goto L_80406CA;
    default: goto bad;
    }
L_8040670: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8040672: cyc -= 2; r7 = r8_;
L_8040674: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8040676: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8040678: cyc -= 2; r14 = 0x800067Cu;
L_804067A: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x804067Du; pc = t & ~1u; goto out; }
L_804067C: cyc -= 2; r8_ = r0;
L_804067E: cyc -= 2; r0 = 0x38u; NZ(r0);
L_8040680: cyc -= 2; r1 = r8_;
L_8040682: cyc -= 2; r1 &= r0; NZ(r1);
L_8040684: cyc -= 2; r8_ = r1;
L_8040686: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8040688: cyc -= 2; ADDS(r0, r0, 0x86u);
L_804068A: cyc -= 2; r5 = rd8(r0 + 0);
L_804068C: cyc -= 2; r2 = 0x3000BF0u;
L_804068E: cyc -= 2; r3 = ldr16(r2 + 6);
L_8040690: cyc -= 2; r4 = 0x80D0290u;
L_8040692: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8040694: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8040696: cyc -= 2; ADDS(r0, r0, r4);
L_8040698: cyc -= 2; r0 = ldr16(r0 + 0);
L_804069A: cyc -= 2; ADDS(r6, r3, r0);
L_804069C: cyc -= 2; r2 = ldr16(r2 + 8);
L_804069E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80406A0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80406A2: cyc -= 2; ADDS(r1, r1, r4);
L_80406A4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80406A6: cyc -= 2; ADDS(r4, r2, r0);
L_80406A8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80406AA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80406AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80406AE: cyc -= 2; r3 = 0x1Cu; NZ(r3);
L_80406B0: cyc -= 2; r14 = 0x806F6B4u;
L_80406B2: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80406B5u; pc = t & ~1u; goto out; }
L_80406B4: cyc -= 2; CMP(r0, 0x0u);
L_80406B6: cyc -= 2; if (fz) { pc = 0x804079Au; goto out; }
L_80406B8: cyc -= 2; r0 = rd8(r7 + 20);
L_80406BA: cyc -= 2; CMP(r0, 0x2u);
L_80406BC: cyc -= 2; if (fz) { pc = 0x8040722u; goto out; }
L_80406BE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80406C0: cyc -= 2; r2 = r8_;
L_80406C2: cyc -= 2; r0 &= r2; NZ(r0);
L_80406C4: cyc -= 2; CMP(r0, 0x0u);
L_80406C6: cyc -= 2; if (fz) { pc = 0x80406D4u; goto out; }
L_80406C8: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80406CA: cyc -= 2; { pc = 0x80406D6u; goto out; }
    pc = 0x80406CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2291(void)
{
    REGS();
    switch (pc) {
    case 0x80406D4u: goto L_80406D4;
    case 0x80406D6u: goto L_80406D6;
    case 0x80406D8u: goto L_80406D8;
    case 0x80406DAu: goto L_80406DA;
    case 0x80406DCu: goto L_80406DC;
    case 0x80406DEu: goto L_80406DE;
    case 0x80406E0u: goto L_80406E0;
    case 0x80406E2u: goto L_80406E2;
    case 0x80406E4u: goto L_80406E4;
    case 0x80406E6u: goto L_80406E6;
    case 0x80406E8u: goto L_80406E8;
    case 0x80406EAu: goto L_80406EA;
    case 0x80406ECu: goto L_80406EC;
    case 0x80406EEu: goto L_80406EE;
    case 0x80406F0u: goto L_80406F0;
    case 0x80406F2u: goto L_80406F2;
    case 0x80406F4u: goto L_80406F4;
    case 0x80406F6u: goto L_80406F6;
    case 0x80406F8u: goto L_80406F8;
    case 0x80406FAu: goto L_80406FA;
    case 0x80406FCu: goto L_80406FC;
    case 0x80406FEu: goto L_80406FE;
    case 0x8040700u: goto L_8040700;
    case 0x8040702u: goto L_8040702;
    case 0x8040704u: goto L_8040704;
    case 0x8040706u: goto L_8040706;
    case 0x8040708u: goto L_8040708;
    case 0x804070Au: goto L_804070A;
    case 0x804070Cu: goto L_804070C;
    case 0x804070Eu: goto L_804070E;
    case 0x8040710u: goto L_8040710;
    case 0x8040712u: goto L_8040712;
    case 0x8040714u: goto L_8040714;
    case 0x8040716u: goto L_8040716;
    case 0x8040718u: goto L_8040718;
    case 0x804071Au: goto L_804071A;
    case 0x804071Cu: goto L_804071C;
    case 0x804071Eu: goto L_804071E;
    case 0x8040720u: goto L_8040720;
    case 0x8040722u: goto L_8040722;
    case 0x8040724u: goto L_8040724;
    case 0x8040726u: goto L_8040726;
    case 0x8040728u: goto L_8040728;
    case 0x804072Au: goto L_804072A;
    case 0x804072Cu: goto L_804072C;
    case 0x804072Eu: goto L_804072E;
    case 0x8040730u: goto L_8040730;
    case 0x8040732u: goto L_8040732;
    case 0x8040734u: goto L_8040734;
    case 0x8040736u: goto L_8040736;
    case 0x8040738u: goto L_8040738;
    case 0x804073Au: goto L_804073A;
    case 0x804073Cu: goto L_804073C;
    case 0x804073Eu: goto L_804073E;
    case 0x8040740u: goto L_8040740;
    case 0x8040742u: goto L_8040742;
    case 0x8040744u: goto L_8040744;
    case 0x8040746u: goto L_8040746;
    case 0x8040748u: goto L_8040748;
    case 0x804074Au: goto L_804074A;
    case 0x804074Cu: goto L_804074C;
    case 0x804074Eu: goto L_804074E;
    case 0x8040750u: goto L_8040750;
    case 0x8040752u: goto L_8040752;
    case 0x8040754u: goto L_8040754;
    case 0x8040756u: goto L_8040756;
    case 0x8040758u: goto L_8040758;
    case 0x804075Au: goto L_804075A;
    case 0x804075Cu: goto L_804075C;
    case 0x804075Eu: goto L_804075E;
    case 0x8040760u: goto L_8040760;
    case 0x8040762u: goto L_8040762;
    case 0x8040764u: goto L_8040764;
    case 0x8040766u: goto L_8040766;
    case 0x8040768u: goto L_8040768;
    case 0x804076Au: goto L_804076A;
    case 0x804076Cu: goto L_804076C;
    case 0x804076Eu: goto L_804076E;
    case 0x8040770u: goto L_8040770;
    case 0x8040772u: goto L_8040772;
    case 0x8040774u: goto L_8040774;
    case 0x8040776u: goto L_8040776;
    case 0x8040778u: goto L_8040778;
    case 0x804077Au: goto L_804077A;
    case 0x804077Cu: goto L_804077C;
    case 0x804077Eu: goto L_804077E;
    case 0x8040780u: goto L_8040780;
    case 0x8040782u: goto L_8040782;
    case 0x8040784u: goto L_8040784;
    case 0x8040786u: goto L_8040786;
    case 0x8040788u: goto L_8040788;
    case 0x804078Au: goto L_804078A;
    case 0x804078Cu: goto L_804078C;
    case 0x804078Eu: goto L_804078E;
    case 0x8040790u: goto L_8040790;
    case 0x8040792u: goto L_8040792;
    case 0x8040794u: goto L_8040794;
    case 0x8040796u: goto L_8040796;
    case 0x8040798u: goto L_8040798;
    case 0x804079Au: goto L_804079A;
    case 0x804079Cu: goto L_804079C;
    case 0x804079Eu: goto L_804079E;
    case 0x80407A0u: goto L_80407A0;
    case 0x80407A2u: goto L_80407A2;
    case 0x80407A4u: goto L_80407A4;
    case 0x80407A6u: goto L_80407A6;
    case 0x80407A8u: goto L_80407A8;
    case 0x80407AAu: goto L_80407AA;
    case 0x80407ACu: goto L_80407AC;
    case 0x80407AEu: goto L_80407AE;
    case 0x80407B0u: goto L_80407B0;
    case 0x80407B2u: goto L_80407B2;
    case 0x80407B4u: goto L_80407B4;
    case 0x80407B6u: goto L_80407B6;
    case 0x80407B8u: goto L_80407B8;
    case 0x80407BAu: goto L_80407BA;
    case 0x80407BCu: goto L_80407BC;
    case 0x80407BEu: goto L_80407BE;
    case 0x80407C0u: goto L_80407C0;
    case 0x80407C2u: goto L_80407C2;
    case 0x80407C4u: goto L_80407C4;
    default: goto bad;
    }
L_80406D4: cyc -= 2; ADDS(r5, r5, 0x3u);
L_80406D6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80406D8: cyc -= 2; r5 &= r0; NZ(r5);
L_80406DA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80406DC: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80406DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80406E0: cyc -= 2; CMP(r0, 0x0u);
L_80406E2: cyc -= 2; if (fz) goto L_804077E;
L_80406E4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80406E6: cyc -= 2; ADDS(r0, r0, 0x75u);
L_80406E8: cyc -= 2; r0 = rd8(r0 + 0);
L_80406EA: cyc -= 2; CMP(r0, 0x3Cu);
L_80406EC: cyc -= 2; if (fz) goto L_804070A;
L_80406EE: cyc -= 2; CMP(r0, 0x3Cu);
L_80406F0: cyc -= 2; if (!fz && fn == fv) goto L_80406F8;
L_80406F2: cyc -= 2; CMP(r0, 0xFu);
L_80406F4: cyc -= 2; if (fz) goto L_8040702;
L_80406F6: cyc -= 2; goto L_804077E;
L_80406F8: cyc -= 2; CMP(r0, 0xC3u);
L_80406FA: cyc -= 2; if (fz) goto L_804071A;
L_80406FC: cyc -= 2; CMP(r0, 0xF0u);
L_80406FE: cyc -= 2; if (fz) goto L_8040712;
L_8040700: cyc -= 2; goto L_804077E;
L_8040702: cyc -= 2; CMP(r5, 0x0u);
L_8040704: cyc -= 2; if (!fz) goto L_804077E;
L_8040706: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8040708: cyc -= 2; goto L_804077E;
L_804070A: cyc -= 2; CMP(r5, 0x1u);
L_804070C: cyc -= 2; if (!fz) goto L_804077E;
L_804070E: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8040710: cyc -= 2; goto L_804077E;
L_8040712: cyc -= 2; CMP(r5, 0x2u);
L_8040714: cyc -= 2; if (!fz) goto L_804077E;
L_8040716: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8040718: cyc -= 2; goto L_804077E;
L_804071A: cyc -= 2; CMP(r5, 0x3u);
L_804071C: cyc -= 2; if (!fz) goto L_804077E;
L_804071E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8040720: cyc -= 2; goto L_804077E;
L_8040722: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8040724: cyc -= 2; ADDS(r1, r1, 0x87u);
L_8040726: cyc -= 2; r2 = rd8(r1 + 0);
L_8040728: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804072A: cyc -= 2; r0 &= r2; NZ(r0);
L_804072C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804072E: cyc -= 2; CMP(r0, 0x0u);
L_8040730: cyc -= 2; if (fz) goto L_8040748;
L_8040732: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040734: cyc -= 2; r0 &= r2; NZ(r0);
L_8040736: cyc -= 2; CMP(r0, 0x0u);
L_8040738: cyc -= 2; if (fz) goto L_804073E;
L_804073A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_804073C: cyc -= 2; goto L_8040740;
L_804073E: cyc -= 2; ADDS(r5, r5, 0x3u);
L_8040740: cyc -= 2; r0 = rd8(r4 + 0);
L_8040742: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040744: cyc -= 2; w8(r4 + 0, r0);
L_8040746: cyc -= 2; goto L_804077A;
L_8040748: cyc -= 2; r14 = 0x800074Cu;
L_804074A: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x804074Du; pc = t & ~1u; goto out; }
L_804074C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_804074E: cyc -= 2; r0 &= r1; NZ(r0);
L_8040750: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8040752: cyc -= 2; w8(r4 + 0, r0);
L_8040754: cyc -= 2; r6 = rd8(r4 + 0);
L_8040756: cyc -= 2; r14 = 0x800075Au;
L_8040758: cyc -= 2; { u32 t = r14 + 1854; r14 = 0x804075Bu; pc = t & ~1u; goto out; }
L_804075A: cyc -= 2; r1 = 0x20u; NZ(r1);
L_804075C: cyc -= 2; r1 &= r0; NZ(r1);
L_804075E: cyc -= 2; CMP(r1, 0x0u);
L_8040760: cyc -= 2; if (!fz) goto L_8040768;
L_8040762: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8040764: cyc -= 2; r1 |= r6; NZ(r1);
L_8040766: cyc -= 2; goto L_804076A;
L_8040768: cyc -= 2; ADDS(r1, r6, 0x0u);
L_804076A: cyc -= 2; w8(r4 + 0, r1);
L_804076C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804076E: cyc -= 2; r0 &= r1; NZ(r0);
L_8040770: cyc -= 2; CMP(r0, 0x0u);
L_8040772: cyc -= 2; if (fz) goto L_8040778;
L_8040774: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8040776: cyc -= 2; goto L_804077A;
L_8040778: cyc -= 2; ADDS(r5, r5, 0x3u);
L_804077A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804077C: cyc -= 2; r5 &= r0; NZ(r5);
L_804077E: cyc -= 2; r2 = 0x3000BF0u;
L_8040780: cyc -= 2; r3 = ldr16(r2 + 6);
L_8040782: cyc -= 2; r4 = 0x80D0290u;
L_8040784: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8040786: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8040788: cyc -= 2; ADDS(r0, r0, r4);
L_804078A: cyc -= 2; r0 = ldr16(r0 + 0);
L_804078C: cyc -= 2; ADDS(r6, r3, r0);
L_804078E: cyc -= 2; r2 = ldr16(r2 + 8);
L_8040790: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040792: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8040794: cyc -= 2; ADDS(r1, r1, r4);
L_8040796: cyc -= 2; r0 = ldr16(r1 + 0);
L_8040798: cyc -= 2; ADDS(r4, r2, r0);
L_804079A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_804079C: cyc -= 2; r0 = ldrsh(r7 + r1);
L_804079E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80407A0: cyc -= 2; r1 = ldrsh(r7 + r2);
L_80407A2: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80407A4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80407A6: cyc -= 2; r14 = 0x80037AAu;
L_80407A8: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80407ABu; pc = t & ~1u; goto out; }
L_80407AA: cyc -= 2; w8(r7 + 21, r0);
L_80407AC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80407AE: cyc -= 2; r1 = r8_;
L_80407B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80407B2: cyc -= 2; CMP(r0, 0x0u);
L_80407B4: cyc -= 2; if (fz) { pc = 0x80407D6u; goto out; }
L_80407B6: cyc -= 2; r1 = rd8(r7 + 21);
L_80407B8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80407BA: cyc -= 2; r2 = r8_;
L_80407BC: cyc -= 2; r2 &= r0; NZ(r2);
L_80407BE: cyc -= 2; CMP(r2, 0x0u);
L_80407C0: cyc -= 2; if (fz) { pc = 0x80407D0u; goto out; }
L_80407C2: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80407C4: cyc -= 2; { pc = 0x80407D4u; goto out; }
    pc = 0x80407C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2292(void)
{
    REGS();
    switch (pc) {
    case 0x80407D0u: goto L_80407D0;
    case 0x80407D2u: goto L_80407D2;
    case 0x80407D4u: goto L_80407D4;
    case 0x80407D6u: goto L_80407D6;
    case 0x80407D8u: goto L_80407D8;
    case 0x80407DAu: goto L_80407DA;
    case 0x80407DCu: goto L_80407DC;
    case 0x80407DEu: goto L_80407DE;
    case 0x80407E0u: goto L_80407E0;
    case 0x80407E2u: goto L_80407E2;
    case 0x80407E4u: goto L_80407E4;
    case 0x80407E6u: goto L_80407E6;
    case 0x80407E8u: goto L_80407E8;
    default: goto bad;
    }
L_80407D0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80407D2: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_80407D4: cyc -= 2; w8(r7 + 21, r0);
L_80407D6: cyc -= 2; r0 = rd8(r7 + 21);
L_80407D8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80407DA: cyc -= 2; r1 &= r0; NZ(r1);
L_80407DC: cyc -= 2; w8(r7 + 21, r1);
L_80407DE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80407E0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80407E2: cyc -= 2; w8(r0 + 0, r5);
L_80407E4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80407E6: cyc -= 2; r8_ = r3;
L_80407E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80407EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2293(void)
{
    REGS();
    switch (pc) {
    case 0x80407ECu: goto L_80407EC;
    case 0x80407EEu: goto L_80407EE;
    case 0x80407F0u: goto L_80407F0;
    case 0x80407F2u: goto L_80407F2;
    case 0x80407F4u: goto L_80407F4;
    case 0x80407F6u: goto L_80407F6;
    case 0x80407F8u: goto L_80407F8;
    case 0x80407FAu: goto L_80407FA;
    case 0x80407FCu: goto L_80407FC;
    case 0x80407FEu: goto L_80407FE;
    case 0x8040800u: goto L_8040800;
    case 0x8040802u: goto L_8040802;
    case 0x8040804u: goto L_8040804;
    case 0x8040806u: goto L_8040806;
    case 0x8040808u: goto L_8040808;
    case 0x804080Au: goto L_804080A;
    case 0x804080Cu: goto L_804080C;
    case 0x804080Eu: goto L_804080E;
    case 0x8040810u: goto L_8040810;
    case 0x8040812u: goto L_8040812;
    case 0x8040814u: goto L_8040814;
    case 0x8040816u: goto L_8040816;
    case 0x8040818u: goto L_8040818;
    case 0x804081Au: goto L_804081A;
    case 0x804081Cu: goto L_804081C;
    case 0x804081Eu: goto L_804081E;
    case 0x8040820u: goto L_8040820;
    case 0x8040822u: goto L_8040822;
    case 0x8040824u: goto L_8040824;
    case 0x8040826u: goto L_8040826;
    case 0x8040828u: goto L_8040828;
    case 0x804082Au: goto L_804082A;
    case 0x804082Cu: goto L_804082C;
    default: goto bad;
    }
L_80407EC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80407EE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80407F0: cyc -= 2; r0 = rd8(r2 + 20);
L_80407F2: cyc -= 2; CMP(r0, 0x0u);
L_80407F4: cyc -= 2; if (!fz) goto L_8040802;
L_80407F6: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80407F8: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80407FA: cyc -= 2; ADDS(r4, r4, 0x75u);
L_80407FC: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80407FE: cyc -= 2; ADDS(r5, r5, 0x76u);
L_8040800: cyc -= 2; goto L_8040826;
L_8040802: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8040804: cyc -= 2; ADDS(r4, r4, 0x75u);
L_8040806: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8040808: cyc -= 2; ADDS(r5, r5, 0x76u);
L_804080A: cyc -= 2; r7 = 0x80D02A0u;
L_804080C: cyc -= 2; r6 = 0x3Cu; NZ(r6);
L_804080E: cyc -= 2; r14 = 0x8000812u;
L_8040810: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8040813u; pc = t & ~1u; goto out; }
L_8040812: cyc -= 2; r0 &= r6; NZ(r0);
L_8040814: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8040816: cyc -= 2; ADDS(r0, r0, r7);
L_8040818: cyc -= 2; r1 = rd8(r0 + 0);
L_804081A: cyc -= 2; r0 = rd8(r4 + 0);
L_804081C: cyc -= 2; CMP(r1, r0);
L_804081E: cyc -= 2; if (!fz) goto L_8040822;
L_8040820: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8040822: cyc -= 2; CMP(r1, 0xFFu);
L_8040824: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x804080Eu; goto out; } goto L_804080E; }
L_8040826: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8040828: cyc -= 2; w8(r4 + 0, r1);
L_804082A: cyc -= 2; w8(r5 + 0, r0);
L_804082C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804082Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2294(void)
{
    REGS();
    switch (pc) {
    case 0x8040834u: goto L_8040834;
    case 0x8040836u: goto L_8040836;
    case 0x8040838u: goto L_8040838;
    case 0x804083Au: goto L_804083A;
    case 0x804083Cu: goto L_804083C;
    case 0x804083Eu: goto L_804083E;
    case 0x8040840u: goto L_8040840;
    case 0x8040842u: goto L_8040842;
    case 0x8040844u: goto L_8040844;
    case 0x8040846u: goto L_8040846;
    case 0x8040848u: goto L_8040848;
    case 0x804084Au: goto L_804084A;
    case 0x804084Cu: goto L_804084C;
    case 0x804084Eu: goto L_804084E;
    case 0x8040850u: goto L_8040850;
    case 0x8040852u: goto L_8040852;
    case 0x8040854u: goto L_8040854;
    case 0x8040856u: goto L_8040856;
    case 0x8040858u: goto L_8040858;
    case 0x804085Au: goto L_804085A;
    case 0x804085Cu: goto L_804085C;
    case 0x804085Eu: goto L_804085E;
    case 0x8040860u: goto L_8040860;
    case 0x8040862u: goto L_8040862;
    case 0x8040864u: goto L_8040864;
    case 0x8040866u: goto L_8040866;
    case 0x8040868u: goto L_8040868;
    case 0x804086Au: goto L_804086A;
    case 0x804086Cu: goto L_804086C;
    case 0x804086Eu: goto L_804086E;
    case 0x8040870u: goto L_8040870;
    case 0x8040872u: goto L_8040872;
    case 0x8040874u: goto L_8040874;
    case 0x8040876u: goto L_8040876;
    case 0x8040878u: goto L_8040878;
    case 0x804087Au: goto L_804087A;
    case 0x804087Cu: goto L_804087C;
    case 0x804087Eu: goto L_804087E;
    case 0x8040880u: goto L_8040880;
    case 0x8040882u: goto L_8040882;
    case 0x8040884u: goto L_8040884;
    case 0x8040886u: goto L_8040886;
    case 0x8040888u: goto L_8040888;
    case 0x804088Au: goto L_804088A;
    case 0x804088Cu: goto L_804088C;
    case 0x804088Eu: goto L_804088E;
    case 0x8040890u: goto L_8040890;
    case 0x8040892u: goto L_8040892;
    case 0x8040894u: goto L_8040894;
    default: goto bad;
    }
L_8040834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040836: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040838: cyc -= 2; r14 = 0x800083Cu;
L_804083A: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x804083Du; pc = t & ~1u; goto out; }
L_804083C: cyc -= 2; r1 = 0x3Eu; NZ(r1);
L_804083E: cyc -= 2; r1 &= r0; NZ(r1);
L_8040840: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040842: cyc -= 2; CMP(r1, 0x2Eu);
L_8040844: cyc -= 2; if (fc && !fz) goto L_8040848;
L_8040846: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8040848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804084A: cyc -= 2; ADDS(r0, r0, 0x87u);
L_804084C: cyc -= 2; r1 = rd8(r0 + 0);
L_804084E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8040850: cyc -= 2; r0 &= r1; NZ(r0);
L_8040852: cyc -= 2; CMP(r0, 0x0u);
L_8040854: cyc -= 2; if (fz) goto L_8040858;
L_8040856: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040858: cyc -= 2; ADDS(r4, r4, 0x84u);
L_804085A: cyc -= 2; r0 = rd8(r4 + 0);
L_804085C: cyc -= 2; CMP(r0, 0x9u);
L_804085E: cyc -= 2; if (fz) { pc = 0x80408A4u; goto out; }
L_8040860: cyc -= 2; CMP(r2, 0x0u);
L_8040862: cyc -= 2; if (fz) { pc = 0x80408AAu; goto out; }
L_8040864: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8040866: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8040868: cyc -= 2; r14 = 0x800086Cu;
L_804086A: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x804086Du; pc = t & ~1u; goto out; }
L_804086C: cyc -= 2; w8(r4 + 0, r0);
L_804086E: cyc -= 2; r14 = 0x8000872u;
L_8040870: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8040873u; pc = t & ~1u; goto out; }
L_8040872: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_8040874: cyc -= 2; r1 &= r0; NZ(r1);
L_8040876: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8040878: cyc -= 2; r0 = 0x80D02B0u;
L_804087A: cyc -= 2; ADDS(r0, r1, r0);
L_804087C: cyc -= 2; r2 = rd8(r0 + 0);
L_804087E: cyc -= 2; r0 = rd8(r4 + 0);
L_8040880: cyc -= 2; CMP(r0, 0x1u);
L_8040882: cyc -= 2; if (fz) { pc = 0x804089Cu; goto out; }
L_8040884: cyc -= 2; CMP(r0, 0x1u);
L_8040886: cyc -= 2; if (fn != fv) { pc = 0x80408AAu; goto out; }
L_8040888: cyc -= 2; CMP(r0, 0x4u);
L_804088A: cyc -= 2; if (!fz && fn == fv) { pc = 0x80408AAu; goto out; }
L_804088C: cyc -= 2; CMP(r0, 0x3u);
L_804088E: cyc -= 2; if (fn != fv) { pc = 0x80408AAu; goto out; }
L_8040890: cyc -= 2; CMP(r2, 0x0u);
L_8040892: cyc -= 2; if (!fz) { pc = 0x80408AAu; goto out; }
L_8040894: cyc -= 2; { pc = 0x80408A8u; goto out; }
    pc = 0x8040896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2295(void)
{
    REGS();
    switch (pc) {
    case 0x804089Cu: goto L_804089C;
    case 0x804089Eu: goto L_804089E;
    case 0x80408A0u: goto L_80408A0;
    case 0x80408A2u: goto L_80408A2;
    case 0x80408A4u: goto L_80408A4;
    case 0x80408A6u: goto L_80408A6;
    case 0x80408A8u: goto L_80408A8;
    case 0x80408AAu: goto L_80408AA;
    case 0x80408ACu: goto L_80408AC;
    default: goto bad;
    }
L_804089C: cyc -= 2; CMP(r2, 0x0u);
L_804089E: cyc -= 2; if (fz) goto L_80408A8;
L_80408A0: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80408A2: cyc -= 2; goto L_80408AA;
L_80408A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80408A6: cyc -= 2; w8(r4 + 0, r0);
L_80408A8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80408AA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80408AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80408AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2296(void)
{
    REGS();
    switch (pc) {
    case 0x80408B0u: goto L_80408B0;
    case 0x80408B2u: goto L_80408B2;
    case 0x80408B4u: goto L_80408B4;
    case 0x80408B6u: goto L_80408B6;
    case 0x80408B8u: goto L_80408B8;
    case 0x80408BAu: goto L_80408BA;
    case 0x80408BCu: goto L_80408BC;
    case 0x80408BEu: goto L_80408BE;
    case 0x80408C0u: goto L_80408C0;
    case 0x80408C2u: goto L_80408C2;
    case 0x80408C4u: goto L_80408C4;
    case 0x80408C6u: goto L_80408C6;
    case 0x80408C8u: goto L_80408C8;
    case 0x80408CAu: goto L_80408CA;
    case 0x80408CCu: goto L_80408CC;
    case 0x80408CEu: goto L_80408CE;
    case 0x80408D0u: goto L_80408D0;
    case 0x80408D2u: goto L_80408D2;
    case 0x80408D4u: goto L_80408D4;
    case 0x80408D6u: goto L_80408D6;
    case 0x80408D8u: goto L_80408D8;
    case 0x80408DAu: goto L_80408DA;
    case 0x80408DCu: goto L_80408DC;
    case 0x80408DEu: goto L_80408DE;
    case 0x80408E0u: goto L_80408E0;
    case 0x80408E2u: goto L_80408E2;
    case 0x80408E4u: goto L_80408E4;
    case 0x80408E6u: goto L_80408E6;
    case 0x80408E8u: goto L_80408E8;
    case 0x80408EAu: goto L_80408EA;
    case 0x80408ECu: goto L_80408EC;
    case 0x80408EEu: goto L_80408EE;
    case 0x80408F0u: goto L_80408F0;
    case 0x80408F2u: goto L_80408F2;
    case 0x80408F4u: goto L_80408F4;
    case 0x80408F6u: goto L_80408F6;
    case 0x80408F8u: goto L_80408F8;
    case 0x80408FAu: goto L_80408FA;
    case 0x80408FCu: goto L_80408FC;
    case 0x80408FEu: goto L_80408FE;
    case 0x8040900u: goto L_8040900;
    case 0x8040902u: goto L_8040902;
    case 0x8040904u: goto L_8040904;
    case 0x8040906u: goto L_8040906;
    case 0x8040908u: goto L_8040908;
    case 0x804090Au: goto L_804090A;
    case 0x804090Cu: goto L_804090C;
    case 0x804090Eu: goto L_804090E;
    case 0x8040910u: goto L_8040910;
    case 0x8040912u: goto L_8040912;
    case 0x8040914u: goto L_8040914;
    case 0x8040916u: goto L_8040916;
    case 0x8040918u: goto L_8040918;
    case 0x804091Au: goto L_804091A;
    case 0x804091Cu: goto L_804091C;
    case 0x804091Eu: goto L_804091E;
    case 0x8040920u: goto L_8040920;
    case 0x8040922u: goto L_8040922;
    case 0x8040924u: goto L_8040924;
    case 0x8040926u: goto L_8040926;
    case 0x8040928u: goto L_8040928;
    case 0x804092Au: goto L_804092A;
    case 0x804092Cu: goto L_804092C;
    case 0x804092Eu: goto L_804092E;
    case 0x8040930u: goto L_8040930;
    case 0x8040932u: goto L_8040932;
    case 0x8040934u: goto L_8040934;
    case 0x8040936u: goto L_8040936;
    default: goto bad;
    }
L_80408B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80408B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80408B4: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80408B6: cyc -= 2; ADDS(r0, r0, r4);
L_80408B8: cyc -= 2; r12 = r0;
L_80408BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80408BC: cyc -= 2; CMP(r1, 0x1u);
L_80408BE: cyc -= 2; if (fz) goto L_80408EA;
L_80408C0: cyc -= 2; CMP(r1, 0x1u);
L_80408C2: cyc -= 2; if (!fz && fn == fv) goto L_80408CA;
L_80408C4: cyc -= 2; CMP(r1, 0x0u);
L_80408C6: cyc -= 2; if (fz) goto L_80408D0;
L_80408C8: cyc -= 2; { pc = 0x8040968u; goto out; }
L_80408CA: cyc -= 2; CMP(r1, 0x2u);
L_80408CC: cyc -= 2; if (fz) goto L_8040904;
L_80408CE: cyc -= 2; { pc = 0x8040968u; goto out; }
L_80408D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80408D2: cyc -= 2; ADDS(r0, r0, 0x75u);
L_80408D4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80408D6: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80408D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80408DA: cyc -= 2; r3 = rd8(r2 + 0);
L_80408DC: cyc -= 2; CMP(r0, r3);
L_80408DE: cyc -= 2; if (!fz) { pc = 0x8040968u; goto out; }
L_80408E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80408E2: cyc -= 2; r3 = r12;
L_80408E4: cyc -= 2; w8(r3 + 0, r0);
L_80408E6: cyc -= 2; w8(r2 + 0, r1);
L_80408E8: cyc -= 2; { pc = 0x8040968u; goto out; }
L_80408EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80408EC: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80408EE: cyc -= 2; r0 = rd8(r0 + 0);
L_80408F0: cyc -= 2; CMP(r0, 0x0u);
L_80408F2: cyc -= 2; if (fz) { pc = 0x8040968u; goto out; }
L_80408F4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80408F6: cyc -= 2; r1 = r12;
L_80408F8: cyc -= 2; w8(r1 + 0, r0);
L_80408FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80408FC: cyc -= 2; ADDS(r1, r1, 0x77u);
L_80408FE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8040900: cyc -= 2; w8(r1 + 0, r0);
L_8040902: cyc -= 2; { pc = 0x8040968u; goto out; }
L_8040904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040906: cyc -= 2; ADDS(r1, r1, 0x77u);
L_8040908: cyc -= 2; r0 = rd8(r1 + 0);
L_804090A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804090C: cyc -= 2; w8(r1 + 0, r0);
L_804090E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040910: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8040912: cyc -= 2; CMP(r2, 0x0u);
L_8040914: cyc -= 2; if (!fz) { pc = 0x8040968u; goto out; }
L_8040916: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040918: cyc -= 2; ADDS(r0, r0, 0x75u);
L_804091A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804091C: cyc -= 2; ADDS(r3, r3, 0x76u);
L_804091E: cyc -= 2; r1 = rd8(r0 + 0);
L_8040920: cyc -= 2; r0 = rd8(r3 + 0);
L_8040922: cyc -= 2; r0 &= r1; NZ(r0);
L_8040924: cyc -= 2; CMP(r1, r0);
L_8040926: cyc -= 2; if (fz) { pc = 0x804093Cu; goto out; }
L_8040928: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804092A: cyc -= 2; r1 = r12;
L_804092C: cyc -= 2; w8(r1 + 0, r0);
L_804092E: cyc -= 2; w8(r3 + 0, r2);
L_8040930: cyc -= 2; r0 = 0x155u;
L_8040932: cyc -= 2; r14 = 0x80A2936u;
L_8040934: cyc -= 2; { u32 t = r14 + 330; r14 = 0x8040937u; pc = t & ~1u; goto out; }
L_8040936: cyc -= 2; { pc = 0x8040968u; goto out; }
    pc = 0x8040938u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2297(void)
{
    REGS();
    switch (pc) {
    case 0x804093Cu: goto L_804093C;
    case 0x804093Eu: goto L_804093E;
    case 0x8040940u: goto L_8040940;
    case 0x8040942u: goto L_8040942;
    case 0x8040944u: goto L_8040944;
    case 0x8040946u: goto L_8040946;
    case 0x8040948u: goto L_8040948;
    case 0x804094Au: goto L_804094A;
    case 0x804094Cu: goto L_804094C;
    case 0x804094Eu: goto L_804094E;
    case 0x8040950u: goto L_8040950;
    case 0x8040952u: goto L_8040952;
    case 0x8040954u: goto L_8040954;
    case 0x8040956u: goto L_8040956;
    case 0x8040958u: goto L_8040958;
    case 0x804095Au: goto L_804095A;
    case 0x804095Cu: goto L_804095C;
    case 0x804095Eu: goto L_804095E;
    case 0x8040960u: goto L_8040960;
    case 0x8040962u: goto L_8040962;
    case 0x8040964u: goto L_8040964;
    case 0x8040966u: goto L_8040966;
    case 0x8040968u: goto L_8040968;
    case 0x804096Au: goto L_804096A;
    case 0x804096Cu: goto L_804096C;
    case 0x804096Eu: goto L_804096E;
    case 0x8040970u: goto L_8040970;
    case 0x8040972u: goto L_8040972;
    case 0x8040974u: goto L_8040974;
    case 0x8040976u: goto L_8040976;
    case 0x8040978u: goto L_8040978;
    case 0x804097Au: goto L_804097A;
    case 0x804097Cu: goto L_804097C;
    case 0x804097Eu: goto L_804097E;
    case 0x8040980u: goto L_8040980;
    case 0x8040982u: goto L_8040982;
    case 0x8040984u: goto L_8040984;
    case 0x8040986u: goto L_8040986;
    case 0x8040988u: goto L_8040988;
    case 0x804098Au: goto L_804098A;
    case 0x804098Cu: goto L_804098C;
    case 0x804098Eu: goto L_804098E;
    case 0x8040990u: goto L_8040990;
    case 0x8040992u: goto L_8040992;
    case 0x8040994u: goto L_8040994;
    case 0x8040996u: goto L_8040996;
    case 0x8040998u: goto L_8040998;
    case 0x804099Au: goto L_804099A;
    case 0x804099Cu: goto L_804099C;
    case 0x804099Eu: goto L_804099E;
    case 0x80409A0u: goto L_80409A0;
    case 0x80409A2u: goto L_80409A2;
    case 0x80409A4u: goto L_80409A4;
    case 0x80409A6u: goto L_80409A6;
    case 0x80409A8u: goto L_80409A8;
    case 0x80409AAu: goto L_80409AA;
    case 0x80409ACu: goto L_80409AC;
    case 0x80409AEu: goto L_80409AE;
    case 0x80409B0u: goto L_80409B0;
    case 0x80409B2u: goto L_80409B2;
    case 0x80409B4u: goto L_80409B4;
    case 0x80409B6u: goto L_80409B6;
    case 0x80409B8u: goto L_80409B8;
    case 0x80409BAu: goto L_80409BA;
    case 0x80409BCu: goto L_80409BC;
    case 0x80409BEu: goto L_80409BE;
    case 0x80409C0u: goto L_80409C0;
    case 0x80409C2u: goto L_80409C2;
    case 0x80409C4u: goto L_80409C4;
    case 0x80409C6u: goto L_80409C6;
    case 0x80409C8u: goto L_80409C8;
    default: goto bad;
    }
L_804093C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804093E: cyc -= 2; w8(r4 + 12, r1);
L_8040940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040942: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8040944: cyc -= 2; w8(r0 + 0, r2);
L_8040946: cyc -= 2; r3 = r12;
L_8040948: cyc -= 2; w8(r3 + 0, r1);
L_804094A: cyc -= 2; r1 = rd8(r4 + 16);
L_804094C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804094E: cyc -= 2; r0 &= r1; NZ(r0);
L_8040950: cyc -= 2; w8(r4 + 16, r0);
L_8040952: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040954: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8040956: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8040958: cyc -= 2; w8(r1 + 0, r0);
L_804095A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_804095C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_804095E: cyc -= 2; w32(r4 + 32, r0);
L_8040960: cyc -= 2; r0 = 0xB2u; NZ(r0);
L_8040962: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8040964: cyc -= 2; r14 = 0x80A2968u;
L_8040966: cyc -= 2; { u32 t = r14 + 280; r14 = 0x8040969u; pc = t & ~1u; goto out; }
L_8040968: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804096A: cyc -= 2; ADDS(r0, r0, 0x81u);
L_804096C: cyc -= 2; r0 = rd8(r0 + 0);
L_804096E: cyc -= 2; CMP(r0, 0x2u);
L_8040970: cyc -= 2; if (fc && !fz) goto L_8040984;
L_8040972: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040974: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8040976: cyc -= 2; r0 = rd8(r0 + 0);
L_8040978: cyc -= 2; CMP(r0, 0x0u);
L_804097A: cyc -= 2; if (fz) goto L_80409C8;
L_804097C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804097E: cyc -= 2; r14 = 0x80AD982u;
L_8040980: cyc -= 2; { u32 t = r14 + 3434; r14 = 0x8040983u; pc = t & ~1u; goto out; }
L_8040982: cyc -= 2; goto L_80409C8;
L_8040984: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8040986: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8040988: cyc -= 2; r1 = rd8(r2 + 0);
L_804098A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804098C: cyc -= 2; r0 &= r1; NZ(r0);
L_804098E: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8040990: cyc -= 2; CMP(r0, 0x0u);
L_8040992: cyc -= 2; if (fz) goto L_80409B0;
L_8040994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040996: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8040998: cyc -= 2; r0 = rd8(r0 + 0);
L_804099A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804099C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_804099E: cyc -= 2; CMP(r0, 0x0u);
L_80409A0: cyc -= 2; if (fz || fn != fv) goto L_80409B0;
L_80409A2: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80409A4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80409A6: cyc -= 2; r14 = 0x807F9AAu;
L_80409A8: cyc -= 2; { u32 t = r14 + 2458; r14 = 0x80409ABu; pc = t & ~1u; goto out; }
L_80409AA: cyc -= 2; r0 = 0x127u;
L_80409AC: cyc -= 2; r14 = 0x80A29B0u;
L_80409AE: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80409B1u; pc = t & ~1u; goto out; }
L_80409B0: cyc -= 2; r0 = rd8(r5 + 0);
L_80409B2: cyc -= 2; CMP(r0, 0x8Au);
L_80409B4: cyc -= 2; if (!fz) goto L_80409C8;
L_80409B6: cyc -= 2; r0 = 0x3003F80u;
L_80409B8: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_80409BA: cyc -= 2; r0 = rd8(r0 + 0);
L_80409BC: cyc -= 2; CMP(r0, 0x5u);
L_80409BE: cyc -= 2; if (!fz) goto L_80409C8;
L_80409C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80409C2: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80409C4: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80409C6: cyc -= 2; w8(r1 + 0, r0);
L_80409C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80409CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2298(void)
{
    REGS();
    switch (pc) {
    case 0x80409D4u: goto L_80409D4;
    case 0x80409D6u: goto L_80409D6;
    case 0x80409D8u: goto L_80409D8;
    case 0x80409DAu: goto L_80409DA;
    case 0x80409DCu: goto L_80409DC;
    case 0x80409DEu: goto L_80409DE;
    case 0x80409E0u: goto L_80409E0;
    case 0x80409E2u: goto L_80409E2;
    case 0x80409E4u: goto L_80409E4;
    case 0x80409E6u: goto L_80409E6;
    case 0x80409E8u: goto L_80409E8;
    case 0x80409EAu: goto L_80409EA;
    case 0x80409ECu: goto L_80409EC;
    case 0x80409EEu: goto L_80409EE;
    case 0x80409F0u: goto L_80409F0;
    case 0x80409F2u: goto L_80409F2;
    case 0x80409F4u: goto L_80409F4;
    case 0x80409F6u: goto L_80409F6;
    case 0x80409F8u: goto L_80409F8;
    case 0x80409FAu: goto L_80409FA;
    case 0x80409FCu: goto L_80409FC;
    case 0x80409FEu: goto L_80409FE;
    case 0x8040A00u: goto L_8040A00;
    case 0x8040A02u: goto L_8040A02;
    case 0x8040A04u: goto L_8040A04;
    case 0x8040A06u: goto L_8040A06;
    case 0x8040A08u: goto L_8040A08;
    case 0x8040A0Au: goto L_8040A0A;
    default: goto bad;
    }
L_80409D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80409D6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80409D8: cyc -= 2; r0 = rd8(r5 + 14);
L_80409DA: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80409DC: cyc -= 2; r1 &= r0; NZ(r1);
L_80409DE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r6 = v << 24; NZ(r6); }
L_80409E0: cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80409E2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80409E4: cyc -= 2; r0 &= r4; NZ(r0);
L_80409E6: cyc -= 2; CMP(r0, 0x0u);
L_80409E8: cyc -= 2; if (!fz) goto L_80409F0;
L_80409EA: cyc -= 2; r0 = 0x1A9u;
L_80409EC: cyc -= 2; r14 = 0x80A29F0u;
L_80409EE: cyc -= 2; { u32 t = r14 + 144; r14 = 0x80409F1u; pc = t & ~1u; goto out; }
L_80409F0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80409F2: cyc -= 2; r4 &= r0; NZ(r4);
L_80409F4: cyc -= 2; CMP(r4, 0x0u);
L_80409F6: cyc -= 2; if (!fz) { pc = 0x8040A2Au; goto out; }
L_80409F8: cyc -= 2; { u32 v = r6; fc = (v >> 25) & 1; r4 = v >> 26; NZ(r4); }
L_80409FA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80409FC: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80409FE: cyc -= 2; ADDS(r0, r4, 0x4u);
L_8040A00: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8040A02: cyc -= 2; r0 &= r1; NZ(r0);
L_8040A04: cyc -= 2; CMP(r0, 0x0u);
L_8040A06: cyc -= 2; if (fz) { pc = 0x8040A10u; goto out; }
L_8040A08: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8040A0A: cyc -= 2; { pc = 0x8040A12u; goto out; }
    pc = 0x8040A0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2299(void)
{
    REGS();
    switch (pc) {
    case 0x8040A10u: goto L_8040A10;
    case 0x8040A12u: goto L_8040A12;
    case 0x8040A14u: goto L_8040A14;
    case 0x8040A16u: goto L_8040A16;
    case 0x8040A18u: goto L_8040A18;
    case 0x8040A1Au: goto L_8040A1A;
    case 0x8040A1Cu: goto L_8040A1C;
    case 0x8040A1Eu: goto L_8040A1E;
    case 0x8040A20u: goto L_8040A20;
    case 0x8040A22u: goto L_8040A22;
    case 0x8040A24u: goto L_8040A24;
    case 0x8040A26u: goto L_8040A26;
    case 0x8040A28u: goto L_8040A28;
    case 0x8040A2Au: goto L_8040A2A;
    case 0x8040A2Cu: goto L_8040A2C;
    case 0x8040A2Eu: goto L_8040A2E;
    case 0x8040A30u: goto L_8040A30;
    case 0x8040A32u: goto L_8040A32;
    case 0x8040A34u: goto L_8040A34;
    case 0x8040A36u: goto L_8040A36;
    case 0x8040A38u: goto L_8040A38;
    case 0x8040A3Au: goto L_8040A3A;
    case 0x8040A3Cu: goto L_8040A3C;
    case 0x8040A3Eu: goto L_8040A3E;
    case 0x8040A40u: goto L_8040A40;
    case 0x8040A42u: goto L_8040A42;
    case 0x8040A44u: goto L_8040A44;
    case 0x8040A46u: goto L_8040A46;
    case 0x8040A48u: goto L_8040A48;
    case 0x8040A4Au: goto L_8040A4A;
    case 0x8040A4Cu: goto L_8040A4C;
    case 0x8040A4Eu: goto L_8040A4E;
    case 0x8040A50u: goto L_8040A50;
    case 0x8040A52u: goto L_8040A52;
    case 0x8040A54u: goto L_8040A54;
    case 0x8040A56u: goto L_8040A56;
    case 0x8040A58u: goto L_8040A58;
    case 0x8040A5Au: goto L_8040A5A;
    case 0x8040A5Cu: goto L_8040A5C;
    case 0x8040A5Eu: goto L_8040A5E;
    case 0x8040A60u: goto L_8040A60;
    case 0x8040A62u: goto L_8040A62;
    case 0x8040A64u: goto L_8040A64;
    case 0x8040A66u: goto L_8040A66;
    case 0x8040A68u: goto L_8040A68;
    case 0x8040A6Au: goto L_8040A6A;
    case 0x8040A6Cu: goto L_8040A6C;
    case 0x8040A6Eu: goto L_8040A6E;
    case 0x8040A70u: goto L_8040A70;
    case 0x8040A72u: goto L_8040A72;
    case 0x8040A74u: goto L_8040A74;
    case 0x8040A76u: goto L_8040A76;
    case 0x8040A78u: goto L_8040A78;
    case 0x8040A7Au: goto L_8040A7A;
    case 0x8040A7Cu: goto L_8040A7C;
    case 0x8040A7Eu: goto L_8040A7E;
    case 0x8040A80u: goto L_8040A80;
    default: goto bad;
    }
L_8040A10: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8040A12: cyc -= 2; w16(r5 + 46, r0);
L_8040A14: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8040A16: cyc -= 2; r2 = ldrsh(r5 + r0);
L_8040A18: cyc -= 2; ADDS(r0, r4, 0x2u);
L_8040A1A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8040A1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8040A1E: cyc -= 2; CMP(r0, 0x0u);
L_8040A20: cyc -= 2; if (fz) goto L_8040A26;
L_8040A22: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8040A24: cyc -= 2; goto L_8040A28;
L_8040A26: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8040A28: cyc -= 2; w16(r5 + 50, r0);
L_8040A2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040A2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8040A2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8040A30: cyc -= 2; r0 = rd8(r5 + 10);
L_8040A32: cyc -= 2; CMP(r0, 0x1u);
L_8040A34: cyc -= 2; if (!fz) goto L_8040A5E;
L_8040A36: cyc -= 2; r0 = ldr32(r5 + 80);
L_8040A38: cyc -= 2; r0 = ldr32(r0 + 4);
L_8040A3A: cyc -= 2; CMP(r0, 0x0u);
L_8040A3C: cyc -= 2; if (!fz) goto L_8040A5E;
L_8040A3E: cyc -= 2; r0 = rd8(r5 + 12);
L_8040A40: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8040A42: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040A44: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8040A46: cyc -= 2; CMP(r0, 0x1u);
L_8040A48: cyc -= 2; if (fc && !fz) goto L_8040A50;
L_8040A4A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040A4C: cyc -= 2; r14 = 0x803EA50u;
L_8040A4E: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8040A51u; pc = t & ~1u; goto out; }
L_8040A50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040A52: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8040A54: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040A56: cyc -= 2; r14 = 0x80A1A5Au;
L_8040A58: cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8040A5Bu; pc = t & ~1u; goto out; }
L_8040A5A: cyc -= 2; r14 = 0x805DA5Eu;
L_8040A5C: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x8040A5Fu; pc = t & ~1u; goto out; }
L_8040A5E: cyc -= 2; r4 = 0x80D04F0u;
L_8040A60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040A62: cyc -= 2; r14 = 0x8001A66u;
L_8040A64: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x8040A67u; pc = t & ~1u; goto out; }
L_8040A66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8040A68: cyc -= 2; ADDS(r0, r0, r4);
L_8040A6A: cyc -= 2; r1 = ldr32(r0 + 0);
L_8040A6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040A6E: cyc -= 2; r14 = 0x8000A72u;
L_8040A70: cyc -= 2; { u32 t = r14 + 1226; r14 = 0x8040A73u; pc = t & ~1u; goto out; }
L_8040A72: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8040A74: cyc -= 2; SUBS(r3, 0u, r3);
L_8040A76: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8040A78: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8040A7A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8040A7C: cyc -= 2; r14 = 0x8049A80u;
L_8040A7E: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8040A81u; pc = t & ~1u; goto out; }
L_8040A80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040A82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2300(void)
{
    REGS();
    switch (pc) {
    case 0x8040A88u: goto L_8040A88;
    case 0x8040A8Au: goto L_8040A8A;
    case 0x8040A8Cu: goto L_8040A8C;
    case 0x8040A8Eu: goto L_8040A8E;
    case 0x8040A90u: goto L_8040A90;
    case 0x8040A92u: goto L_8040A92;
    case 0x8040A94u: goto L_8040A94;
    case 0x8040A96u: goto L_8040A96;
    case 0x8040A98u: goto L_8040A98;
    default: goto bad;
    }
L_8040A88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8040A8A: cyc -= 2; r2 = 0x80D0508u;
L_8040A8C: cyc -= 2; r1 = rd8(r0 + 12);
L_8040A8E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8040A90: cyc -= 2; ADDS(r1, r1, r2);
L_8040A92: cyc -= 2; r1 = ldr32(r1 + 0);
L_8040A94: cyc -= 2; r14 = 0x8000A98u;
L_8040A96: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x8040A99u; pc = t & ~1u; goto out; }
L_8040A98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2301(void)
{
    REGS();
    switch (pc) {
    case 0x8040AA0u: goto L_8040AA0;
    case 0x8040AA2u: goto L_8040AA2;
    case 0x8040AA4u: goto L_8040AA4;
    case 0x8040AA6u: goto L_8040AA6;
    case 0x8040AA8u: goto L_8040AA8;
    case 0x8040AAAu: goto L_8040AAA;
    case 0x8040AACu: goto L_8040AAC;
    case 0x8040AAEu: goto L_8040AAE;
    case 0x8040AB0u: goto L_8040AB0;
    case 0x8040AB2u: goto L_8040AB2;
    case 0x8040AB4u: goto L_8040AB4;
    case 0x8040AB6u: goto L_8040AB6;
    case 0x8040AB8u: goto L_8040AB8;
    case 0x8040ABAu: goto L_8040ABA;
    case 0x8040ABCu: goto L_8040ABC;
    case 0x8040ABEu: goto L_8040ABE;
    case 0x8040AC0u: goto L_8040AC0;
    case 0x8040AC2u: goto L_8040AC2;
    case 0x8040AC4u: goto L_8040AC4;
    case 0x8040AC6u: goto L_8040AC6;
    case 0x8040AC8u: goto L_8040AC8;
    case 0x8040ACAu: goto L_8040ACA;
    case 0x8040ACCu: goto L_8040ACC;
    case 0x8040ACEu: goto L_8040ACE;
    case 0x8040AD0u: goto L_8040AD0;
    case 0x8040AD2u: goto L_8040AD2;
    case 0x8040AD4u: goto L_8040AD4;
    case 0x8040AD6u: goto L_8040AD6;
    case 0x8040AD8u: goto L_8040AD8;
    case 0x8040ADAu: goto L_8040ADA;
    case 0x8040ADCu: goto L_8040ADC;
    case 0x8040ADEu: goto L_8040ADE;
    case 0x8040AE0u: goto L_8040AE0;
    case 0x8040AE2u: goto L_8040AE2;
    case 0x8040AE4u: goto L_8040AE4;
    case 0x8040AE6u: goto L_8040AE6;
    case 0x8040AE8u: goto L_8040AE8;
    case 0x8040AEAu: goto L_8040AEA;
    case 0x8040AECu: goto L_8040AEC;
    case 0x8040AEEu: goto L_8040AEE;
    case 0x8040AF0u: goto L_8040AF0;
    case 0x8040AF2u: goto L_8040AF2;
    case 0x8040AF4u: goto L_8040AF4;
    case 0x8040AF6u: goto L_8040AF6;
    case 0x8040AF8u: goto L_8040AF8;
    case 0x8040AFAu: goto L_8040AFA;
    case 0x8040AFCu: goto L_8040AFC;
    case 0x8040AFEu: goto L_8040AFE;
    case 0x8040B00u: goto L_8040B00;
    case 0x8040B02u: goto L_8040B02;
    case 0x8040B04u: goto L_8040B04;
    case 0x8040B06u: goto L_8040B06;
    case 0x8040B08u: goto L_8040B08;
    case 0x8040B0Au: goto L_8040B0A;
    case 0x8040B0Cu: goto L_8040B0C;
    case 0x8040B0Eu: goto L_8040B0E;
    case 0x8040B10u: goto L_8040B10;
    case 0x8040B12u: goto L_8040B12;
    case 0x8040B14u: goto L_8040B14;
    case 0x8040B16u: goto L_8040B16;
    case 0x8040B18u: goto L_8040B18;
    case 0x8040B1Au: goto L_8040B1A;
    case 0x8040B1Cu: goto L_8040B1C;
    case 0x8040B1Eu: goto L_8040B1E;
    case 0x8040B20u: goto L_8040B20;
    case 0x8040B22u: goto L_8040B22;
    case 0x8040B24u: goto L_8040B24;
    case 0x8040B26u: goto L_8040B26;
    case 0x8040B28u: goto L_8040B28;
    case 0x8040B2Au: goto L_8040B2A;
    case 0x8040B2Cu: goto L_8040B2C;
    case 0x8040B2Eu: goto L_8040B2E;
    case 0x8040B30u: goto L_8040B30;
    case 0x8040B32u: goto L_8040B32;
    case 0x8040B34u: goto L_8040B34;
    case 0x8040B36u: goto L_8040B36;
    case 0x8040B38u: goto L_8040B38;
    case 0x8040B3Au: goto L_8040B3A;
    case 0x8040B3Cu: goto L_8040B3C;
    case 0x8040B3Eu: goto L_8040B3E;
    case 0x8040B40u: goto L_8040B40;
    case 0x8040B42u: goto L_8040B42;
    case 0x8040B44u: goto L_8040B44;
    case 0x8040B46u: goto L_8040B46;
    case 0x8040B48u: goto L_8040B48;
    case 0x8040B4Au: goto L_8040B4A;
    case 0x8040B4Cu: goto L_8040B4C;
    case 0x8040B4Eu: goto L_8040B4E;
    case 0x8040B50u: goto L_8040B50;
    case 0x8040B52u: goto L_8040B52;
    case 0x8040B54u: goto L_8040B54;
    case 0x8040B56u: goto L_8040B56;
    case 0x8040B58u: goto L_8040B58;
    case 0x8040B5Au: goto L_8040B5A;
    case 0x8040B5Cu: goto L_8040B5C;
    case 0x8040B5Eu: goto L_8040B5E;
    case 0x8040B60u: goto L_8040B60;
    case 0x8040B62u: goto L_8040B62;
    case 0x8040B64u: goto L_8040B64;
    case 0x8040B66u: goto L_8040B66;
    case 0x8040B68u: goto L_8040B68;
    case 0x8040B6Au: goto L_8040B6A;
    case 0x8040B6Cu: goto L_8040B6C;
    case 0x8040B6Eu: goto L_8040B6E;
    case 0x8040B70u: goto L_8040B70;
    case 0x8040B72u: goto L_8040B72;
    case 0x8040B74u: goto L_8040B74;
    case 0x8040B76u: goto L_8040B76;
    case 0x8040B78u: goto L_8040B78;
    case 0x8040B7Au: goto L_8040B7A;
    case 0x8040B7Cu: goto L_8040B7C;
    case 0x8040B7Eu: goto L_8040B7E;
    case 0x8040B80u: goto L_8040B80;
    case 0x8040B82u: goto L_8040B82;
    case 0x8040B84u: goto L_8040B84;
    case 0x8040B86u: goto L_8040B86;
    case 0x8040B88u: goto L_8040B88;
    case 0x8040B8Au: goto L_8040B8A;
    case 0x8040B8Cu: goto L_8040B8C;
    case 0x8040B8Eu: goto L_8040B8E;
    case 0x8040B90u: goto L_8040B90;
    case 0x8040B92u: goto L_8040B92;
    case 0x8040B94u: goto L_8040B94;
    case 0x8040B96u: goto L_8040B96;
    case 0x8040B98u: goto L_8040B98;
    case 0x8040B9Au: goto L_8040B9A;
    case 0x8040B9Cu: goto L_8040B9C;
    case 0x8040B9Eu: goto L_8040B9E;
    case 0x8040BA0u: goto L_8040BA0;
    case 0x8040BA2u: goto L_8040BA2;
    case 0x8040BA4u: goto L_8040BA4;
    case 0x8040BA6u: goto L_8040BA6;
    case 0x8040BA8u: goto L_8040BA8;
    default: goto bad;
    }
L_8040AA0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8040AA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040AA4: cyc -= 2; r0 = rd8(r4 + 12);
L_8040AA6: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8040AA8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040AAA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8040AAC: cyc -= 2; CMP(r0, 0x1u);
L_8040AAE: cyc -= 2; if (fc && !fz) goto L_8040AD4;
L_8040AB0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8040AB2: cyc -= 2; w8(r4 + 20, r0);
L_8040AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AB6: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8040AB8: cyc -= 2; r1 = rd8(r0 + 0);
L_8040ABA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8040ABC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040ABE: cyc -= 2; r1 ^= r0; NZ(r1);
L_8040AC0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040AC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AC4: cyc -= 2; r14 = 0x8003AC8u;
L_8040AC6: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8040AC9u; pc = t & ~1u; goto out; }
L_8040AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040ACA: cyc -= 2; r14 = 0x8040ACEu;
L_8040ACC: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8040ACFu; pc = t & ~1u; goto out; }
L_8040ACE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AD0: cyc -= 2; r14 = 0x803EAD4u;
L_8040AD2: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8040AD5u; pc = t & ~1u; goto out; }
L_8040AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AD6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8040AD8: cyc -= 2; r0 = rd8(r0 + 0);
L_8040ADA: cyc -= 2; CMP(r0, 0x25u);
L_8040ADC: cyc -= 2; if (!fz) goto L_8040AF8;
L_8040ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AE0: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8040AE2: cyc -= 2; r1 = rd8(r0 + 0);
L_8040AE4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8040AE6: cyc -= 2; CMP(r1, 0x80u);
L_8040AE8: cyc -= 2; if (!fz) goto L_8040B12;
L_8040AEA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8040AEC: cyc -= 2; w8(r4 + 12, r0);
L_8040AEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AF0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8040AF2: cyc -= 2; r14 = 0x8003AF6u;
L_8040AF4: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x8040AF7u; pc = t & ~1u; goto out; }
L_8040AF6: cyc -= 2; goto L_8040BA0;
L_8040AF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040AFA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8040AFC: cyc -= 2; r1 = rd8(r0 + 0);
L_8040AFE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8040B00: cyc -= 2; CMP(r1, 0x80u);
L_8040B02: cyc -= 2; if (!fz) goto L_8040B12;
L_8040B04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040B06: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8040B08: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8040B0A: cyc -= 2; w16(r1 + 0, r0);
L_8040B0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B0E: cyc -= 2; r14 = 0x8040B12u;
L_8040B10: cyc -= 2; { u32 t = r14 + 1306; r14 = 0x8040B13u; pc = t & ~1u; goto out; }
L_8040B12: cyc -= 2; r0 = rd8(r5 + 0);
L_8040B14: cyc -= 2; CMP(r0, 0x9Du);
L_8040B16: cyc -= 2; if (!fz) goto L_8040B1E;
L_8040B18: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8040B1A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8040B1C: cyc -= 2; w32(r4 + 32, r0);
L_8040B1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B20: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8040B22: cyc -= 2; r0 = rd8(r0 + 0);
L_8040B24: cyc -= 2; CMP(r0, 0x0u);
L_8040B26: cyc -= 2; if (fz) goto L_8040B44;
L_8040B28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B2A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8040B2C: cyc -= 2; r0 = rd8(r0 + 0);
L_8040B2E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8040B30: cyc -= 2; w8(r4 + 20, r0);
L_8040B32: cyc -= 2; r1 = rd8(r4 + 20);
L_8040B34: cyc -= 2; ADDS(r1, r1, 0x7u);
L_8040B36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B38: cyc -= 2; r14 = 0x8003B3Cu;
L_8040B3A: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8040B3Du; pc = t & ~1u; goto out; }
L_8040B3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B3E: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8040B40: cyc -= 2; r14 = 0x8049B44u;
L_8040B42: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8040B45u; pc = t & ~1u; goto out; }
L_8040B44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B46: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040B48: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040B4A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8040B4C: cyc -= 2; r2 = rd8(r0 + 0);
L_8040B4E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8040B50: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8040B52: cyc -= 2; r0 = rd8(r5 + 0);
L_8040B54: cyc -= 2; CMP(r2, r0);
L_8040B56: cyc -= 2; if (fz) goto L_8040BA0;
L_8040B58: cyc -= 2; r0 = rd8(r4 + 10);
L_8040B5A: cyc -= 2; CMP(r0, 0x0u);
L_8040B5C: cyc -= 2; if (!fz) goto L_8040B74;
L_8040B5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B60: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8040B62: cyc -= 2; r0 = rd8(r0 + 0);
L_8040B64: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8040B66: cyc -= 2; w8(r4 + 20, r0);
L_8040B68: cyc -= 2; r1 = rd8(r4 + 20);
L_8040B6A: cyc -= 2; ADDS(r1, r1, 0x7u);
L_8040B6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040B6E: cyc -= 2; r14 = 0x8003B72u;
L_8040B70: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8040B73u; pc = t & ~1u; goto out; }
L_8040B72: cyc -= 2; goto L_8040B9C;
L_8040B74: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040B76: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8040B78: cyc -= 2; r2 = rd8(r1 + 0);
L_8040B7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8040B7C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8040B7E: cyc -= 2; CMP(r0, 0x0u);
L_8040B80: cyc -= 2; if (fz || fn != fv) goto L_8040B88;
L_8040B82: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040B84: cyc -= 2; r0 |= r2; NZ(r0);
L_8040B86: cyc -= 2; w8(r1 + 0, r0);
L_8040B88: cyc -= 2; r1 = rd8(r4 + 16);
L_8040B8A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040B8C: cyc -= 2; r0 |= r1; NZ(r0);
L_8040B8E: cyc -= 2; w8(r4 + 16, r0);
L_8040B90: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8040B92: cyc -= 2; w8(r6 + 0, r0);
L_8040B94: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8040B96: cyc -= 2; w8(r4 + 12, r0);
L_8040B98: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8040B9A: cyc -= 2; w8(r4 + 14, r0);
L_8040B9C: cyc -= 2; r0 = rd8(r6 + 0);
L_8040B9E: cyc -= 2; w8(r5 + 0, r0);
L_8040BA0: cyc -= 2; r1 = 0x80D04F0u;
L_8040BA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040BA4: cyc -= 2; r14 = 0x8049BA8u;
L_8040BA6: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8040BA9u; pc = t & ~1u; goto out; }
L_8040BA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040BAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2302(void)
{
    REGS();
    switch (pc) {
    case 0x8040BB0u: goto L_8040BB0;
    case 0x8040BB2u: goto L_8040BB2;
    case 0x8040BB4u: goto L_8040BB4;
    case 0x8040BB6u: goto L_8040BB6;
    case 0x8040BB8u: goto L_8040BB8;
    case 0x8040BBAu: goto L_8040BBA;
    case 0x8040BBCu: goto L_8040BBC;
    case 0x8040BBEu: goto L_8040BBE;
    case 0x8040BC0u: goto L_8040BC0;
    case 0x8040BC2u: goto L_8040BC2;
    case 0x8040BC4u: goto L_8040BC4;
    case 0x8040BC6u: goto L_8040BC6;
    case 0x8040BC8u: goto L_8040BC8;
    case 0x8040BCAu: goto L_8040BCA;
    case 0x8040BCCu: goto L_8040BCC;
    case 0x8040BCEu: goto L_8040BCE;
    case 0x8040BD0u: goto L_8040BD0;
    case 0x8040BD2u: goto L_8040BD2;
    case 0x8040BD4u: goto L_8040BD4;
    case 0x8040BD6u: goto L_8040BD6;
    case 0x8040BD8u: goto L_8040BD8;
    case 0x8040BDAu: goto L_8040BDA;
    case 0x8040BDCu: goto L_8040BDC;
    case 0x8040BDEu: goto L_8040BDE;
    case 0x8040BE0u: goto L_8040BE0;
    case 0x8040BE2u: goto L_8040BE2;
    case 0x8040BE4u: goto L_8040BE4;
    case 0x8040BE6u: goto L_8040BE6;
    case 0x8040BE8u: goto L_8040BE8;
    case 0x8040BEAu: goto L_8040BEA;
    case 0x8040BECu: goto L_8040BEC;
    case 0x8040BEEu: goto L_8040BEE;
    case 0x8040BF0u: goto L_8040BF0;
    case 0x8040BF2u: goto L_8040BF2;
    case 0x8040BF4u: goto L_8040BF4;
    case 0x8040BF6u: goto L_8040BF6;
    case 0x8040BF8u: goto L_8040BF8;
    case 0x8040BFAu: goto L_8040BFA;
    case 0x8040BFCu: goto L_8040BFC;
    case 0x8040BFEu: goto L_8040BFE;
    case 0x8040C00u: goto L_8040C00;
    case 0x8040C02u: goto L_8040C02;
    case 0x8040C04u: goto L_8040C04;
    case 0x8040C06u: goto L_8040C06;
    case 0x8040C08u: goto L_8040C08;
    case 0x8040C0Au: goto L_8040C0A;
    case 0x8040C0Cu: goto L_8040C0C;
    case 0x8040C0Eu: goto L_8040C0E;
    case 0x8040C10u: goto L_8040C10;
    case 0x8040C12u: goto L_8040C12;
    case 0x8040C14u: goto L_8040C14;
    case 0x8040C16u: goto L_8040C16;
    case 0x8040C18u: goto L_8040C18;
    case 0x8040C1Au: goto L_8040C1A;
    case 0x8040C1Cu: goto L_8040C1C;
    case 0x8040C1Eu: goto L_8040C1E;
    case 0x8040C20u: goto L_8040C20;
    case 0x8040C22u: goto L_8040C22;
    case 0x8040C24u: goto L_8040C24;
    case 0x8040C26u: goto L_8040C26;
    case 0x8040C28u: goto L_8040C28;
    case 0x8040C2Au: goto L_8040C2A;
    case 0x8040C2Cu: goto L_8040C2C;
    case 0x8040C2Eu: goto L_8040C2E;
    case 0x8040C30u: goto L_8040C30;
    default: goto bad;
    }
L_8040BB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8040BB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040BB4: cyc -= 2; r14 = 0x8003BB8u;
L_8040BB6: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8040BB9u; pc = t & ~1u; goto out; }
L_8040BB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040BBA: cyc -= 2; r14 = 0x8000BBEu;
L_8040BBC: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8040BBFu; pc = t & ~1u; goto out; }
L_8040BBE: cyc -= 2; r0 = rd8(r4 + 10);
L_8040BC0: cyc -= 2; CMP(r0, 0x0u);
L_8040BC2: cyc -= 2; if (!fz) goto L_8040C08;
L_8040BC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040BC6: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8040BC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8040BCA: cyc -= 2; CMP(r0, 0x0u);
L_8040BCC: cyc -= 2; if (!fz) goto L_8040C30;
L_8040BCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040BD0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040BD2: cyc -= 2; r0 = rd8(r0 + 0);
L_8040BD4: cyc -= 2; CMP(r0, 0x0u);
L_8040BD6: cyc -= 2; if (fz) goto L_8040C30;
L_8040BD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040BDA: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8040BDC: cyc -= 2; r0 = rd8(r0 + 0);
L_8040BDE: cyc -= 2; CMP(r0, 0x0u);
L_8040BE0: cyc -= 2; if (!fz) goto L_8040C30;
L_8040BE2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8040BE4: cyc -= 2; w8(r4 + 20, r0);
L_8040BE6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040BE8: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8040BEA: cyc -= 2; r0 = rd8(r1 + 0);
L_8040BEC: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8040BEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040BF0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8040BF2: cyc -= 2; CMP(r0, 0x1u);
L_8040BF4: cyc -= 2; if (fc && !fz) goto L_8040C30;
L_8040BF6: cyc -= 2; r1 = rd8(r1 + 0);
L_8040BF8: cyc -= 2; SUBS(r1, r1, 0x7u);
L_8040BFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040BFC: cyc -= 2; r1 ^= r0; NZ(r1);
L_8040BFE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040C00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C02: cyc -= 2; r14 = 0x8003C06u;
L_8040C04: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x8040C07u; pc = t & ~1u; goto out; }
L_8040C06: cyc -= 2; goto L_8040C30;
L_8040C08: cyc -= 2; r2 = rd8(r4 + 24);
L_8040C0A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8040C0C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8040C0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040C10: cyc -= 2; r1 ^= r0; NZ(r1);
L_8040C12: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8040C14: cyc -= 2; SUBS(r5, 0u, r5);
L_8040C16: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8040C18: cyc -= 2; r3 &= r2; NZ(r3);
L_8040C1A: cyc -= 2; r3 |= r1; NZ(r3);
L_8040C1C: cyc -= 2; w8(r4 + 24, r3);
L_8040C1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C20: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8040C22: cyc -= 2; r0 = rd8(r0 + 0);
L_8040C24: cyc -= 2; CMP(r0, 0x0u);
L_8040C26: cyc -= 2; if (!fz) goto L_8040C30;
L_8040C28: cyc -= 2; r3 &= r5; NZ(r3);
L_8040C2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040C2C: cyc -= 2; r3 |= r0; NZ(r3);
L_8040C2E: cyc -= 2; w8(r4 + 24, r3);
L_8040C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2303(void)
{
    REGS();
    switch (pc) {
    case 0x8040C34u: goto L_8040C34;
    case 0x8040C36u: goto L_8040C36;
    case 0x8040C38u: goto L_8040C38;
    case 0x8040C3Au: goto L_8040C3A;
    case 0x8040C3Cu: goto L_8040C3C;
    case 0x8040C3Eu: goto L_8040C3E;
    case 0x8040C40u: goto L_8040C40;
    case 0x8040C42u: goto L_8040C42;
    case 0x8040C44u: goto L_8040C44;
    case 0x8040C46u: goto L_8040C46;
    case 0x8040C48u: goto L_8040C48;
    case 0x8040C4Au: goto L_8040C4A;
    case 0x8040C4Cu: goto L_8040C4C;
    case 0x8040C4Eu: goto L_8040C4E;
    case 0x8040C50u: goto L_8040C50;
    case 0x8040C52u: goto L_8040C52;
    case 0x8040C54u: goto L_8040C54;
    case 0x8040C56u: goto L_8040C56;
    case 0x8040C58u: goto L_8040C58;
    case 0x8040C5Au: goto L_8040C5A;
    case 0x8040C5Cu: goto L_8040C5C;
    case 0x8040C5Eu: goto L_8040C5E;
    case 0x8040C60u: goto L_8040C60;
    case 0x8040C62u: goto L_8040C62;
    case 0x8040C64u: goto L_8040C64;
    case 0x8040C66u: goto L_8040C66;
    case 0x8040C68u: goto L_8040C68;
    case 0x8040C6Au: goto L_8040C6A;
    case 0x8040C6Cu: goto L_8040C6C;
    case 0x8040C6Eu: goto L_8040C6E;
    case 0x8040C70u: goto L_8040C70;
    case 0x8040C72u: goto L_8040C72;
    case 0x8040C74u: goto L_8040C74;
    case 0x8040C76u: goto L_8040C76;
    case 0x8040C78u: goto L_8040C78;
    case 0x8040C7Au: goto L_8040C7A;
    case 0x8040C7Cu: goto L_8040C7C;
    case 0x8040C7Eu: goto L_8040C7E;
    case 0x8040C80u: goto L_8040C80;
    case 0x8040C82u: goto L_8040C82;
    case 0x8040C84u: goto L_8040C84;
    case 0x8040C86u: goto L_8040C86;
    case 0x8040C88u: goto L_8040C88;
    case 0x8040C8Au: goto L_8040C8A;
    case 0x8040C8Cu: goto L_8040C8C;
    default: goto bad;
    }
L_8040C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040C36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040C38: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8040C3A: cyc -= 2; r0 = rd8(r0 + 0);
L_8040C3C: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8040C3E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040C40: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8040C42: cyc -= 2; CMP(r0, 0x1u);
L_8040C44: cyc -= 2; if (!fc || fz) goto L_8040C50;
L_8040C46: cyc -= 2; r1 = rd8(r4 + 20);
L_8040C48: cyc -= 2; ADDS(r1, r1, 0x7u);
L_8040C4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C4C: cyc -= 2; r14 = 0x8003C50u;
L_8040C4E: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x8040C51u; pc = t & ~1u; goto out; }
L_8040C50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C52: cyc -= 2; r14 = 0x8000C56u;
L_8040C54: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8040C57u; pc = t & ~1u; goto out; }
L_8040C56: cyc -= 2; r1 = ldr16(r4 + 54);
L_8040C58: cyc -= 2; r2 = 0x36u; NZ(r2);
L_8040C5A: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8040C5C: cyc -= 2; CMP(r0, 0x0u);
L_8040C5E: cyc -= 2; if (!fz) goto L_8040C64;
L_8040C60: cyc -= 2; r0 = 0xFFFFu;
L_8040C62: cyc -= 2; w16(r4 + 54, r0);
L_8040C64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C66: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8040C68: cyc -= 2; r0 = rd8(r0 + 0);
L_8040C6A: cyc -= 2; CMP(r0, 0x0u);
L_8040C6C: cyc -= 2; if (!fz) goto L_8040C8C;
L_8040C6E: cyc -= 2; r0 = rd8(r4 + 20);
L_8040C70: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8040C72: cyc -= 2; r1 ^= r0; NZ(r1);
L_8040C74: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040C76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C78: cyc -= 2; r14 = 0x8003C7Cu;
L_8040C7A: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8040C7Du; pc = t & ~1u; goto out; }
L_8040C7C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8040C7E: cyc -= 2; w8(r4 + 21, r0);
L_8040C80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040C82: cyc -= 2; SUBS(r0, 0u, r0);
L_8040C84: cyc -= 2; w8(r4 + 20, r0);
L_8040C86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040C88: cyc -= 2; r14 = 0x8040C8Cu;
L_8040C8A: cyc -= 2; { u32 t = r14 + 940; r14 = 0x8040C8Du; pc = t & ~1u; goto out; }
L_8040C8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040C8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2304(void)
{
    REGS();
    switch (pc) {
    case 0x8040C94u: goto L_8040C94;
    case 0x8040C96u: goto L_8040C96;
    case 0x8040C98u: goto L_8040C98;
    case 0x8040C9Au: goto L_8040C9A;
    case 0x8040C9Cu: goto L_8040C9C;
    case 0x8040C9Eu: goto L_8040C9E;
    case 0x8040CA0u: goto L_8040CA0;
    case 0x8040CA2u: goto L_8040CA2;
    case 0x8040CA4u: goto L_8040CA4;
    case 0x8040CA6u: goto L_8040CA6;
    case 0x8040CA8u: goto L_8040CA8;
    case 0x8040CAAu: goto L_8040CAA;
    case 0x8040CACu: goto L_8040CAC;
    case 0x8040CAEu: goto L_8040CAE;
    case 0x8040CB0u: goto L_8040CB0;
    default: goto bad;
    }
L_8040C94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040C96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040C98: cyc -= 2; r14 = 0x806EC9Cu;
L_8040C9A: cyc -= 2; { u32 t = r14 + 708; r14 = 0x8040C9Du; pc = t & ~1u; goto out; }
L_8040C9C: cyc -= 2; CMP(r0, 0x0u);
L_8040C9E: cyc -= 2; if (fz) { pc = 0x8040CB8u; goto out; }
L_8040CA0: cyc -= 2; r0 = 0x80D0534u;
L_8040CA2: cyc -= 2; r1 = rd8(r4 + 13);
L_8040CA4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8040CA6: cyc -= 2; ADDS(r1, r1, r0);
L_8040CA8: cyc -= 2; r1 = ldr32(r1 + 0);
L_8040CAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040CAC: cyc -= 2; r14 = 0x8000CB0u;
L_8040CAE: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8040CB1u; pc = t & ~1u; goto out; }
L_8040CB0: cyc -= 2; { pc = 0x8040CCAu; goto out; }
    pc = 0x8040CB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2305(void)
{
    REGS();
    switch (pc) {
    case 0x8040CB8u: goto L_8040CB8;
    case 0x8040CBAu: goto L_8040CBA;
    case 0x8040CBCu: goto L_8040CBC;
    case 0x8040CBEu: goto L_8040CBE;
    case 0x8040CC0u: goto L_8040CC0;
    case 0x8040CC2u: goto L_8040CC2;
    case 0x8040CC4u: goto L_8040CC4;
    case 0x8040CC6u: goto L_8040CC6;
    case 0x8040CC8u: goto L_8040CC8;
    case 0x8040CCAu: goto L_8040CCA;
    case 0x8040CCCu: goto L_8040CCC;
    case 0x8040CCEu: goto L_8040CCE;
    case 0x8040CD0u: goto L_8040CD0;
    case 0x8040CD2u: goto L_8040CD2;
    case 0x8040CD4u: goto L_8040CD4;
    case 0x8040CD6u: goto L_8040CD6;
    case 0x8040CD8u: goto L_8040CD8;
    case 0x8040CDAu: goto L_8040CDA;
    case 0x8040CDCu: goto L_8040CDC;
    case 0x8040CDEu: goto L_8040CDE;
    case 0x8040CE0u: goto L_8040CE0;
    case 0x8040CE2u: goto L_8040CE2;
    default: goto bad;
    }
L_8040CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040CBA: cyc -= 2; r14 = 0x8040CBEu;
L_8040CBC: cyc -= 2; { u32 t = r14 + 878; r14 = 0x8040CBFu; pc = t & ~1u; goto out; }
L_8040CBE: cyc -= 2; r1 = rd8(r4 + 21);
L_8040CC0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8040CC2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040CC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040CC6: cyc -= 2; r14 = 0x8003CCAu;
L_8040CC8: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8040CCBu; pc = t & ~1u; goto out; }
L_8040CCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040CCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8040CCE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8040CD0: cyc -= 2; w8(r0 + 13, r1);
L_8040CD2: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8040CD4: cyc -= 2; w8(r0 + 29, r1);
L_8040CD6: cyc -= 2; r1 = 0x3001160u;
L_8040CD8: cyc -= 2; r1 = rd8(r1 + 20);
L_8040CDA: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8040CDC: cyc -= 2; ADDS(r1, r1, 0x5u);
L_8040CDE: cyc -= 2; r14 = 0x8003CE2u;
L_8040CE0: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8040CE3u; pc = t & ~1u; goto out; }
L_8040CE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2306(void)
{
    REGS();
    switch (pc) {
    case 0x8040CE8u: goto L_8040CE8;
    case 0x8040CEAu: goto L_8040CEA;
    case 0x8040CECu: goto L_8040CEC;
    case 0x8040CEEu: goto L_8040CEE;
    case 0x8040CF0u: goto L_8040CF0;
    case 0x8040CF2u: goto L_8040CF2;
    case 0x8040CF4u: goto L_8040CF4;
    case 0x8040CF6u: goto L_8040CF6;
    case 0x8040CF8u: goto L_8040CF8;
    case 0x8040CFAu: goto L_8040CFA;
    case 0x8040CFCu: goto L_8040CFC;
    case 0x8040CFEu: goto L_8040CFE;
    case 0x8040D00u: goto L_8040D00;
    case 0x8040D02u: goto L_8040D02;
    case 0x8040D04u: goto L_8040D04;
    case 0x8040D06u: goto L_8040D06;
    case 0x8040D08u: goto L_8040D08;
    case 0x8040D0Au: goto L_8040D0A;
    case 0x8040D0Cu: goto L_8040D0C;
    case 0x8040D0Eu: goto L_8040D0E;
    case 0x8040D10u: goto L_8040D10;
    case 0x8040D12u: goto L_8040D12;
    case 0x8040D14u: goto L_8040D14;
    case 0x8040D16u: goto L_8040D16;
    case 0x8040D18u: goto L_8040D18;
    case 0x8040D1Au: goto L_8040D1A;
    case 0x8040D1Cu: goto L_8040D1C;
    case 0x8040D1Eu: goto L_8040D1E;
    case 0x8040D20u: goto L_8040D20;
    case 0x8040D22u: goto L_8040D22;
    case 0x8040D24u: goto L_8040D24;
    case 0x8040D26u: goto L_8040D26;
    case 0x8040D28u: goto L_8040D28;
    case 0x8040D2Au: goto L_8040D2A;
    case 0x8040D2Cu: goto L_8040D2C;
    case 0x8040D2Eu: goto L_8040D2E;
    case 0x8040D30u: goto L_8040D30;
    case 0x8040D32u: goto L_8040D32;
    case 0x8040D34u: goto L_8040D34;
    case 0x8040D36u: goto L_8040D36;
    case 0x8040D38u: goto L_8040D38;
    case 0x8040D3Au: goto L_8040D3A;
    case 0x8040D3Cu: goto L_8040D3C;
    default: goto bad;
    }
L_8040CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040CEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040CEC: cyc -= 2; r14 = 0x8003CF0u;
L_8040CEE: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8040CF1u; pc = t & ~1u; goto out; }
L_8040CF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040CF2: cyc -= 2; r14 = 0x806ECF6u;
L_8040CF4: cyc -= 2; { u32 t = r14 + 562; r14 = 0x8040CF7u; pc = t & ~1u; goto out; }
L_8040CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040CF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040CFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040CFC: cyc -= 2; r14 = 0x8003D00u;
L_8040CFE: cyc -= 2; { u32 t = r14 + 1548; r14 = 0x8040D01u; pc = t & ~1u; goto out; }
L_8040D00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040D02: cyc -= 2; r14 = 0x806ED06u;
L_8040D04: cyc -= 2; { u32 t = r14 + 286; r14 = 0x8040D07u; pc = t & ~1u; goto out; }
L_8040D06: cyc -= 2; CMP(r0, 0x0u);
L_8040D08: cyc -= 2; if (fz) goto L_8040D3C;
L_8040D0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040D0C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8040D0E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040D10: cyc -= 2; r14 = 0x80A1D14u;
L_8040D12: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x8040D15u; pc = t & ~1u; goto out; }
L_8040D14: cyc -= 2; CMP(r0, 0x0u);
L_8040D16: cyc -= 2; if (fz) goto L_8040D2A;
L_8040D18: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8040D1A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8040D1C: cyc -= 2; r1 = rd8(r2 + 0);
L_8040D1E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8040D20: cyc -= 2; SUBS(r0, 0u, r0);
L_8040D22: cyc -= 2; r0 &= r1; NZ(r0);
L_8040D24: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8040D26: cyc -= 2; r0 |= r1; NZ(r0);
L_8040D28: cyc -= 2; w8(r2 + 0, r0);
L_8040D2A: cyc -= 2; r0 = rd8(r4 + 10);
L_8040D2C: cyc -= 2; CMP(r0, 0x0u);
L_8040D2E: cyc -= 2; if (!fz) goto L_8040D38;
L_8040D30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040D32: cyc -= 2; r14 = 0x8049D36u;
L_8040D34: cyc -= 2; { u32 t = r14 + 1978; r14 = 0x8040D37u; pc = t & ~1u; goto out; }
L_8040D36: cyc -= 2; goto L_8040D3C;
L_8040D38: cyc -= 2; r14 = 0x805DD3Cu;
L_8040D3A: cyc -= 2; { u32 t = r14 + 1228; r14 = 0x8040D3Du; pc = t & ~1u; goto out; }
L_8040D3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040D3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2307(void)
{
    REGS();
    switch (pc) {
    case 0x8040D40u: goto L_8040D40;
    case 0x8040D42u: goto L_8040D42;
    case 0x8040D44u: goto L_8040D44;
    case 0x8040D46u: goto L_8040D46;
    case 0x8040D48u: goto L_8040D48;
    case 0x8040D4Au: goto L_8040D4A;
    case 0x8040D4Cu: goto L_8040D4C;
    case 0x8040D4Eu: goto L_8040D4E;
    case 0x8040D50u: goto L_8040D50;
    case 0x8040D52u: goto L_8040D52;
    case 0x8040D54u: goto L_8040D54;
    case 0x8040D56u: goto L_8040D56;
    case 0x8040D58u: goto L_8040D58;
    case 0x8040D5Au: goto L_8040D5A;
    case 0x8040D5Cu: goto L_8040D5C;
    case 0x8040D5Eu: goto L_8040D5E;
    case 0x8040D60u: goto L_8040D60;
    case 0x8040D62u: goto L_8040D62;
    case 0x8040D64u: goto L_8040D64;
    case 0x8040D66u: goto L_8040D66;
    case 0x8040D68u: goto L_8040D68;
    case 0x8040D6Au: goto L_8040D6A;
    case 0x8040D6Cu: goto L_8040D6C;
    case 0x8040D6Eu: goto L_8040D6E;
    case 0x8040D70u: goto L_8040D70;
    case 0x8040D72u: goto L_8040D72;
    case 0x8040D74u: goto L_8040D74;
    case 0x8040D76u: goto L_8040D76;
    case 0x8040D78u: goto L_8040D78;
    case 0x8040D7Au: goto L_8040D7A;
    case 0x8040D7Cu: goto L_8040D7C;
    case 0x8040D7Eu: goto L_8040D7E;
    case 0x8040D80u: goto L_8040D80;
    case 0x8040D82u: goto L_8040D82;
    case 0x8040D84u: goto L_8040D84;
    case 0x8040D86u: goto L_8040D86;
    case 0x8040D88u: goto L_8040D88;
    case 0x8040D8Au: goto L_8040D8A;
    case 0x8040D8Cu: goto L_8040D8C;
    case 0x8040D8Eu: goto L_8040D8E;
    case 0x8040D90u: goto L_8040D90;
    default: goto bad;
    }
L_8040D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8040D42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040D44: cyc -= 2; r14 = 0x8049D48u;
L_8040D46: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x8040D49u; pc = t & ~1u; goto out; }
L_8040D48: cyc -= 2; r14 = 0x8000D4Cu;
L_8040D4A: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8040D4Du; pc = t & ~1u; goto out; }
L_8040D4C: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_8040D4E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8040D50: cyc -= 2; r1 &= r2; NZ(r1);
L_8040D52: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8040D54: cyc -= 2; w8(r4 + 21, r1);
L_8040D56: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8040D58: cyc -= 2; w8(r4 + 20, r1);
L_8040D5A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8040D5C: cyc -= 2; w8(r4 + 28, r5);
L_8040D5E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040D60: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8040D62: cyc -= 2; r1 = rd8(r1 + 0);
L_8040D64: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8040D66: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_8040D68: cyc -= 2; w8(r3 + 0, r1);
L_8040D6A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8040D6C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040D6E: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_8040D70: cyc -= 2; w8(r1 + 0, r0);
L_8040D72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040D74: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8040D76: cyc -= 2; w16(r0 + 0, r2);
L_8040D78: cyc -= 2; r0 = rd8(r4 + 10);
L_8040D7A: cyc -= 2; CMP(r0, 0x0u);
L_8040D7C: cyc -= 2; if (!fz) goto L_8040D8A;
L_8040D7E: cyc -= 2; w8(r4 + 12, r5);
L_8040D80: cyc -= 2; r0 = rd8(r4 + 14);
L_8040D82: cyc -= 2; r14 = 0x804AD86u;
L_8040D84: cyc -= 2; { u32 t = r14 + 190; r14 = 0x8040D87u; pc = t & ~1u; goto out; }
L_8040D86: cyc -= 2; w32(r4 + 84, r0);
L_8040D88: cyc -= 2; goto L_8040D90;
L_8040D8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040D8C: cyc -= 2; r14 = 0x8040D90u;
L_8040D8E: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8040D91u; pc = t & ~1u; goto out; }
L_8040D90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040D92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2308(void)
{
    REGS();
    switch (pc) {
    case 0x8040D94u: goto L_8040D94;
    case 0x8040D96u: goto L_8040D96;
    case 0x8040D98u: goto L_8040D98;
    case 0x8040D9Au: goto L_8040D9A;
    case 0x8040D9Cu: goto L_8040D9C;
    case 0x8040D9Eu: goto L_8040D9E;
    case 0x8040DA0u: goto L_8040DA0;
    case 0x8040DA2u: goto L_8040DA2;
    case 0x8040DA4u: goto L_8040DA4;
    case 0x8040DA6u: goto L_8040DA6;
    case 0x8040DA8u: goto L_8040DA8;
    default: goto bad;
    }
L_8040D94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040D96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040D98: cyc -= 2; r14 = 0x8040D9Cu;
L_8040D9A: cyc -= 2; { u32 t = r14 + 848; r14 = 0x8040D9Du; pc = t & ~1u; goto out; }
L_8040D9C: cyc -= 2; CMP(r0, 0x0u);
L_8040D9E: cyc -= 2; if (fz) goto L_8040DA8;
L_8040DA0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8040DA2: cyc -= 2; w8(r4 + 12, r0);
L_8040DA4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8040DA6: cyc -= 2; w8(r4 + 14, r0);
L_8040DA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040DAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2309(void)
{
    REGS();
    switch (pc) {
    case 0x8040DACu: goto L_8040DAC;
    case 0x8040DAEu: goto L_8040DAE;
    case 0x8040DB0u: goto L_8040DB0;
    case 0x8040DB2u: goto L_8040DB2;
    case 0x8040DB4u: goto L_8040DB4;
    case 0x8040DB6u: goto L_8040DB6;
    case 0x8040DB8u: goto L_8040DB8;
    case 0x8040DBAu: goto L_8040DBA;
    case 0x8040DBCu: goto L_8040DBC;
    case 0x8040DBEu: goto L_8040DBE;
    case 0x8040DC0u: goto L_8040DC0;
    case 0x8040DC2u: goto L_8040DC2;
    case 0x8040DC4u: goto L_8040DC4;
    case 0x8040DC6u: goto L_8040DC6;
    case 0x8040DC8u: goto L_8040DC8;
    default: goto bad;
    }
L_8040DAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040DAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040DB0: cyc -= 2; r0 = rd8(r4 + 14);
L_8040DB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040DB4: cyc -= 2; w8(r4 + 14, r0);
L_8040DB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040DB8: cyc -= 2; CMP(r0, 0x0u);
L_8040DBA: cyc -= 2; if (!fz) goto L_8040DC8;
L_8040DBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040DBE: cyc -= 2; r14 = 0x8040DC2u;
L_8040DC0: cyc -= 2; { u32 t = r14 + 782; r14 = 0x8040DC3u; pc = t & ~1u; goto out; }
L_8040DC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040DC4: cyc -= 2; r14 = 0x8040DC8u;
L_8040DC6: cyc -= 2; { u32 t = r14 + 872; r14 = 0x8040DC9u; pc = t & ~1u; goto out; }
L_8040DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2310(void)
{
    REGS();
    switch (pc) {
    case 0x8040DCCu: goto L_8040DCC;
    case 0x8040DCEu: goto L_8040DCE;
    case 0x8040DD0u: goto L_8040DD0;
    case 0x8040DD2u: goto L_8040DD2;
    case 0x8040DD4u: goto L_8040DD4;
    case 0x8040DD6u: goto L_8040DD6;
    case 0x8040DD8u: goto L_8040DD8;
    case 0x8040DDAu: goto L_8040DDA;
    case 0x8040DDCu: goto L_8040DDC;
    case 0x8040DDEu: goto L_8040DDE;
    case 0x8040DE0u: goto L_8040DE0;
    case 0x8040DE2u: goto L_8040DE2;
    case 0x8040DE4u: goto L_8040DE4;
    case 0x8040DE6u: goto L_8040DE6;
    case 0x8040DE8u: goto L_8040DE8;
    case 0x8040DEAu: goto L_8040DEA;
    case 0x8040DECu: goto L_8040DEC;
    case 0x8040DEEu: goto L_8040DEE;
    case 0x8040DF0u: goto L_8040DF0;
    case 0x8040DF2u: goto L_8040DF2;
    case 0x8040DF4u: goto L_8040DF4;
    case 0x8040DF6u: goto L_8040DF6;
    case 0x8040DF8u: goto L_8040DF8;
    case 0x8040DFAu: goto L_8040DFA;
    case 0x8040DFCu: goto L_8040DFC;
    case 0x8040DFEu: goto L_8040DFE;
    case 0x8040E00u: goto L_8040E00;
    case 0x8040E02u: goto L_8040E02;
    case 0x8040E04u: goto L_8040E04;
    case 0x8040E06u: goto L_8040E06;
    case 0x8040E08u: goto L_8040E08;
    case 0x8040E0Au: goto L_8040E0A;
    case 0x8040E0Cu: goto L_8040E0C;
    default: goto bad;
    }
L_8040DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040DCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040DD0: cyc -= 2; r14 = 0x8003DD4u;
L_8040DD2: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8040DD5u; pc = t & ~1u; goto out; }
L_8040DD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040DD6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8040DD8: cyc -= 2; r1 = rd8(r0 + 0);
L_8040DDA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040DDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8040DDE: cyc -= 2; CMP(r0, 0x0u);
L_8040DE0: cyc -= 2; if (fz) goto L_8040E0C;
L_8040DE2: cyc -= 2; r1 = rd8(r4 + 16);
L_8040DE4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040DE6: cyc -= 2; r0 |= r1; NZ(r0);
L_8040DE8: cyc -= 2; w8(r4 + 16, r0);
L_8040DEA: cyc -= 2; r14 = 0x8000DEEu;
L_8040DEC: cyc -= 2; { u32 t = r14 + 170; r14 = 0x8040DEFu; pc = t & ~1u; goto out; }
L_8040DEE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040DF0: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8040DF2: cyc -= 2; r2 = rd8(r1 + 0);
L_8040DF4: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8040DF6: cyc -= 2; r1 &= r0; NZ(r1);
L_8040DF8: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8040DFA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8040DFC: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8040DFE: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8040E00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040E02: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8040E04: cyc -= 2; w16(r1 + 0, r0);
L_8040E06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E08: cyc -= 2; r14 = 0x8040E0Cu;
L_8040E0A: cyc -= 2; { u32 t = r14 + 544; r14 = 0x8040E0Du; pc = t & ~1u; goto out; }
L_8040E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2311(void)
{
    REGS();
    switch (pc) {
    case 0x8040E10u: goto L_8040E10;
    case 0x8040E12u: goto L_8040E12;
    case 0x8040E14u: goto L_8040E14;
    case 0x8040E16u: goto L_8040E16;
    case 0x8040E18u: goto L_8040E18;
    case 0x8040E1Au: goto L_8040E1A;
    case 0x8040E1Cu: goto L_8040E1C;
    case 0x8040E1Eu: goto L_8040E1E;
    case 0x8040E20u: goto L_8040E20;
    case 0x8040E22u: goto L_8040E22;
    case 0x8040E24u: goto L_8040E24;
    case 0x8040E26u: goto L_8040E26;
    case 0x8040E28u: goto L_8040E28;
    case 0x8040E2Au: goto L_8040E2A;
    case 0x8040E2Cu: goto L_8040E2C;
    case 0x8040E2Eu: goto L_8040E2E;
    case 0x8040E30u: goto L_8040E30;
    case 0x8040E32u: goto L_8040E32;
    case 0x8040E34u: goto L_8040E34;
    case 0x8040E36u: goto L_8040E36;
    case 0x8040E38u: goto L_8040E38;
    case 0x8040E3Au: goto L_8040E3A;
    case 0x8040E3Cu: goto L_8040E3C;
    case 0x8040E3Eu: goto L_8040E3E;
    case 0x8040E40u: goto L_8040E40;
    case 0x8040E42u: goto L_8040E42;
    case 0x8040E44u: goto L_8040E44;
    case 0x8040E46u: goto L_8040E46;
    case 0x8040E48u: goto L_8040E48;
    case 0x8040E4Au: goto L_8040E4A;
    case 0x8040E4Cu: goto L_8040E4C;
    case 0x8040E4Eu: goto L_8040E4E;
    case 0x8040E50u: goto L_8040E50;
    case 0x8040E52u: goto L_8040E52;
    case 0x8040E54u: goto L_8040E54;
    case 0x8040E56u: goto L_8040E56;
    case 0x8040E58u: goto L_8040E58;
    case 0x8040E5Au: goto L_8040E5A;
    case 0x8040E5Cu: goto L_8040E5C;
    case 0x8040E5Eu: goto L_8040E5E;
    case 0x8040E60u: goto L_8040E60;
    case 0x8040E62u: goto L_8040E62;
    case 0x8040E64u: goto L_8040E64;
    case 0x8040E66u: goto L_8040E66;
    case 0x8040E68u: goto L_8040E68;
    case 0x8040E6Au: goto L_8040E6A;
    case 0x8040E6Cu: goto L_8040E6C;
    case 0x8040E6Eu: goto L_8040E6E;
    case 0x8040E70u: goto L_8040E70;
    case 0x8040E72u: goto L_8040E72;
    case 0x8040E74u: goto L_8040E74;
    case 0x8040E76u: goto L_8040E76;
    case 0x8040E78u: goto L_8040E78;
    case 0x8040E7Au: goto L_8040E7A;
    case 0x8040E7Cu: goto L_8040E7C;
    case 0x8040E7Eu: goto L_8040E7E;
    case 0x8040E80u: goto L_8040E80;
    case 0x8040E82u: goto L_8040E82;
    case 0x8040E84u: goto L_8040E84;
    case 0x8040E86u: goto L_8040E86;
    case 0x8040E88u: goto L_8040E88;
    case 0x8040E8Au: goto L_8040E8A;
    case 0x8040E8Cu: goto L_8040E8C;
    case 0x8040E8Eu: goto L_8040E8E;
    case 0x8040E90u: goto L_8040E90;
    case 0x8040E92u: goto L_8040E92;
    case 0x8040E94u: goto L_8040E94;
    case 0x8040E96u: goto L_8040E96;
    case 0x8040E98u: goto L_8040E98;
    default: goto bad;
    }
L_8040E10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040E12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040E14: cyc -= 2; r14 = 0x8040E18u;
L_8040E16: cyc -= 2; { u32 t = r14 + 604; r14 = 0x8040E19u; pc = t & ~1u; goto out; }
L_8040E18: cyc -= 2; CMP(r0, 0x0u);
L_8040E1A: cyc -= 2; if (!fz) goto L_8040E3A;
L_8040E1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E1E: cyc -= 2; r14 = 0x803EE22u;
L_8040E20: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8040E23u; pc = t & ~1u; goto out; }
L_8040E22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E24: cyc -= 2; r14 = 0x8003E28u;
L_8040E26: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8040E29u; pc = t & ~1u; goto out; }
L_8040E28: cyc -= 2; r0 = rd8(r4 + 14);
L_8040E2A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040E2C: cyc -= 2; w8(r4 + 14, r0);
L_8040E2E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040E30: cyc -= 2; CMP(r0, 0x0u);
L_8040E32: cyc -= 2; if (!fz) goto L_8040E3A;
L_8040E34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E36: cyc -= 2; r14 = 0x8040E3Au;
L_8040E38: cyc -= 2; { u32 t = r14 + 498; r14 = 0x8040E3Bu; pc = t & ~1u; goto out; }
L_8040E3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040E3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040E3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040E40: cyc -= 2; r14 = 0x8003E44u;
L_8040E42: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8040E45u; pc = t & ~1u; goto out; }
L_8040E44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E46: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8040E48: cyc -= 2; r14 = 0x8048E4Cu;
L_8040E4A: cyc -= 2; { u32 t = r14 + 3668; r14 = 0x8040E4Du; pc = t & ~1u; goto out; }
L_8040E4C: cyc -= 2; w8(r4 + 21, r0);
L_8040E4E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040E50: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8040E52: cyc -= 2; CMP(r0, 0xFFu);
L_8040E54: cyc -= 2; if (fz) goto L_8040E92;
L_8040E56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E58: cyc -= 2; r14 = 0x803EE5Cu;
L_8040E5A: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8040E5Du; pc = t & ~1u; goto out; }
L_8040E5C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040E5E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8040E60: cyc -= 2; r0 = ldr16(r1 + 0);
L_8040E62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040E64: cyc -= 2; w16(r1 + 0, r0);
L_8040E66: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8040E68: cyc -= 2; CMP(r0, 0x0u);
L_8040E6A: cyc -= 2; if (!fz) goto L_8040E98;
L_8040E6C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8040E6E: cyc -= 2; w8(r4 + 12, r0);
L_8040E70: cyc -= 2; r14 = 0x8000E74u;
L_8040E72: cyc -= 2; { u32 t = r14 + 36; r14 = 0x8040E75u; pc = t & ~1u; goto out; }
L_8040E74: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_8040E76: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8040E78: cyc -= 2; r1 &= r2; NZ(r1);
L_8040E7A: cyc -= 2; w8(r4 + 14, r1);
L_8040E7C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8040E7E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8040E80: cyc -= 2; w16(r4 + 36, r1);
L_8040E82: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8040E84: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8040E86: cyc -= 2; r0 &= r1; NZ(r0);
L_8040E88: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8040E8A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040E8C: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8040E8E: cyc -= 2; w16(r1 + 0, r0);
L_8040E90: cyc -= 2; goto L_8040E98;
L_8040E92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040E94: cyc -= 2; r14 = 0x8040E98u;
L_8040E96: cyc -= 2; { u32 t = r14 + 404; r14 = 0x8040E99u; pc = t & ~1u; goto out; }
L_8040E98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040E9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2312(void)
{
    REGS();
    switch (pc) {
    case 0x8040E9Cu: goto L_8040E9C;
    case 0x8040E9Eu: goto L_8040E9E;
    case 0x8040EA0u: goto L_8040EA0;
    case 0x8040EA2u: goto L_8040EA2;
    case 0x8040EA4u: goto L_8040EA4;
    case 0x8040EA6u: goto L_8040EA6;
    case 0x8040EA8u: goto L_8040EA8;
    case 0x8040EAAu: goto L_8040EAA;
    case 0x8040EACu: goto L_8040EAC;
    case 0x8040EAEu: goto L_8040EAE;
    case 0x8040EB0u: goto L_8040EB0;
    case 0x8040EB2u: goto L_8040EB2;
    case 0x8040EB4u: goto L_8040EB4;
    case 0x8040EB6u: goto L_8040EB6;
    case 0x8040EB8u: goto L_8040EB8;
    case 0x8040EBAu: goto L_8040EBA;
    case 0x8040EBCu: goto L_8040EBC;
    case 0x8040EBEu: goto L_8040EBE;
    case 0x8040EC0u: goto L_8040EC0;
    case 0x8040EC2u: goto L_8040EC2;
    case 0x8040EC4u: goto L_8040EC4;
    case 0x8040EC6u: goto L_8040EC6;
    case 0x8040EC8u: goto L_8040EC8;
    case 0x8040ECAu: goto L_8040ECA;
    case 0x8040ECCu: goto L_8040ECC;
    case 0x8040ECEu: goto L_8040ECE;
    case 0x8040ED0u: goto L_8040ED0;
    case 0x8040ED2u: goto L_8040ED2;
    case 0x8040ED4u: goto L_8040ED4;
    case 0x8040ED6u: goto L_8040ED6;
    case 0x8040ED8u: goto L_8040ED8;
    case 0x8040EDAu: goto L_8040EDA;
    case 0x8040EDCu: goto L_8040EDC;
    case 0x8040EDEu: goto L_8040EDE;
    case 0x8040EE0u: goto L_8040EE0;
    case 0x8040EE2u: goto L_8040EE2;
    case 0x8040EE4u: goto L_8040EE4;
    case 0x8040EE6u: goto L_8040EE6;
    case 0x8040EE8u: goto L_8040EE8;
    case 0x8040EEAu: goto L_8040EEA;
    case 0x8040EECu: goto L_8040EEC;
    case 0x8040EEEu: goto L_8040EEE;
    case 0x8040EF0u: goto L_8040EF0;
    case 0x8040EF2u: goto L_8040EF2;
    case 0x8040EF4u: goto L_8040EF4;
    case 0x8040EF6u: goto L_8040EF6;
    case 0x8040EF8u: goto L_8040EF8;
    case 0x8040EFAu: goto L_8040EFA;
    case 0x8040EFCu: goto L_8040EFC;
    case 0x8040EFEu: goto L_8040EFE;
    case 0x8040F00u: goto L_8040F00;
    case 0x8040F02u: goto L_8040F02;
    case 0x8040F04u: goto L_8040F04;
    default: goto bad;
    }
L_8040E9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040E9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040EA0: cyc -= 2; r14 = 0x8003EA4u;
L_8040EA2: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8040EA5u; pc = t & ~1u; goto out; }
L_8040EA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040EA6: cyc -= 2; r14 = 0x803EEAAu;
L_8040EA8: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x8040EABu; pc = t & ~1u; goto out; }
L_8040EAA: cyc -= 2; CMP(r0, 0x0u);
L_8040EAC: cyc -= 2; if (!fz) goto L_8040EB6;
L_8040EAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040EB0: cyc -= 2; r14 = 0x8040EB4u;
L_8040EB2: cyc -= 2; { u32 t = r14 + 376; r14 = 0x8040EB5u; pc = t & ~1u; goto out; }
L_8040EB4: cyc -= 2; { pc = 0x8040F18u; goto out; }
L_8040EB6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040EB8: cyc -= 2; r14 = 0x8048EBCu;
L_8040EBA: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x8040EBDu; pc = t & ~1u; goto out; }
L_8040EBC: cyc -= 2; CMP(r0, 0x0u);
L_8040EBE: cyc -= 2; if (fz) { pc = 0x8040F10u; goto out; }
L_8040EC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040EC2: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8040EC4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8040EC6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040EC8: cyc -= 2; w16(r1 + 0, r0);
L_8040ECA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8040ECC: cyc -= 2; CMP(r0, 0x0u);
L_8040ECE: cyc -= 2; if (fz) { pc = 0x8040F10u; goto out; }
L_8040ED0: cyc -= 2; r1 = rd8(r4 + 14);
L_8040ED2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8040ED4: cyc -= 2; w8(r4 + 14, r1);
L_8040ED6: cyc -= 2; r2 = 0x80D0540u;
L_8040ED8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040EDA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8040EDC: cyc -= 2; ADDS(r0, r0, r2);
L_8040EDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8040EE0: cyc -= 2; r1 &= r0; NZ(r1);
L_8040EE2: cyc -= 2; CMP(r1, 0x0u);
L_8040EE4: cyc -= 2; if (!fz) goto L_8040EF8;
L_8040EE6: cyc -= 2; r0 = 0x20000B0u;
L_8040EE8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8040EEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040EEC: cyc -= 2; r14 = 0x8003EF0u;
L_8040EEE: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8040EF1u; pc = t & ~1u; goto out; }
L_8040EF0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8040EF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040EF4: cyc -= 2; r14 = 0x8003EF8u;
L_8040EF6: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x8040EF9u; pc = t & ~1u; goto out; }
L_8040EF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040EFA: cyc -= 2; r14 = 0x803EEFEu;
L_8040EFC: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8040EFFu; pc = t & ~1u; goto out; }
L_8040EFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F00: cyc -= 2; r14 = 0x80ADF04u;
L_8040F02: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8040F05u; pc = t & ~1u; goto out; }
L_8040F04: cyc -= 2; { pc = 0x8040F18u; goto out; }
    pc = 0x8040F06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2313(void)
{
    REGS();
    switch (pc) {
    case 0x8040F10u: goto L_8040F10;
    case 0x8040F12u: goto L_8040F12;
    case 0x8040F14u: goto L_8040F14;
    case 0x8040F16u: goto L_8040F16;
    case 0x8040F18u: goto L_8040F18;
    default: goto bad;
    }
L_8040F10: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8040F12: cyc -= 2; w8(r4 + 12, r0);
L_8040F14: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8040F16: cyc -= 2; w8(r4 + 14, r0);
L_8040F18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2314(void)
{
    REGS();
    switch (pc) {
    case 0x8040F1Cu: goto L_8040F1C;
    case 0x8040F1Eu: goto L_8040F1E;
    case 0x8040F20u: goto L_8040F20;
    case 0x8040F22u: goto L_8040F22;
    case 0x8040F24u: goto L_8040F24;
    case 0x8040F26u: goto L_8040F26;
    case 0x8040F28u: goto L_8040F28;
    case 0x8040F2Au: goto L_8040F2A;
    case 0x8040F2Cu: goto L_8040F2C;
    case 0x8040F2Eu: goto L_8040F2E;
    case 0x8040F30u: goto L_8040F30;
    case 0x8040F32u: goto L_8040F32;
    case 0x8040F34u: goto L_8040F34;
    case 0x8040F36u: goto L_8040F36;
    case 0x8040F38u: goto L_8040F38;
    case 0x8040F3Au: goto L_8040F3A;
    case 0x8040F3Cu: goto L_8040F3C;
    case 0x8040F3Eu: goto L_8040F3E;
    case 0x8040F40u: goto L_8040F40;
    case 0x8040F42u: goto L_8040F42;
    case 0x8040F44u: goto L_8040F44;
    case 0x8040F46u: goto L_8040F46;
    case 0x8040F48u: goto L_8040F48;
    case 0x8040F4Au: goto L_8040F4A;
    case 0x8040F4Cu: goto L_8040F4C;
    case 0x8040F4Eu: goto L_8040F4E;
    case 0x8040F50u: goto L_8040F50;
    case 0x8040F52u: goto L_8040F52;
    case 0x8040F54u: goto L_8040F54;
    case 0x8040F56u: goto L_8040F56;
    case 0x8040F58u: goto L_8040F58;
    case 0x8040F5Au: goto L_8040F5A;
    case 0x8040F5Cu: goto L_8040F5C;
    case 0x8040F5Eu: goto L_8040F5E;
    case 0x8040F60u: goto L_8040F60;
    case 0x8040F62u: goto L_8040F62;
    case 0x8040F64u: goto L_8040F64;
    case 0x8040F66u: goto L_8040F66;
    case 0x8040F68u: goto L_8040F68;
    case 0x8040F6Au: goto L_8040F6A;
    case 0x8040F6Cu: goto L_8040F6C;
    case 0x8040F6Eu: goto L_8040F6E;
    case 0x8040F70u: goto L_8040F70;
    case 0x8040F72u: goto L_8040F72;
    case 0x8040F74u: goto L_8040F74;
    case 0x8040F76u: goto L_8040F76;
    case 0x8040F78u: goto L_8040F78;
    default: goto bad;
    }
L_8040F1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040F1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040F20: cyc -= 2; r14 = 0x8003F24u;
L_8040F22: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8040F25u; pc = t & ~1u; goto out; }
L_8040F24: cyc -= 2; r0 = rd8(r4 + 14);
L_8040F26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8040F28: cyc -= 2; w8(r4 + 14, r0);
L_8040F2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8040F2C: cyc -= 2; CMP(r0, 0x0u);
L_8040F2E: cyc -= 2; if (!fz) goto L_8040F46;
L_8040F30: cyc -= 2; r14 = 0x7FFFF34u;
L_8040F32: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8040F35u; pc = t & ~1u; goto out; }
L_8040F34: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_8040F36: cyc -= 2; r0 &= r1; NZ(r0);
L_8040F38: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8040F3A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040F3C: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8040F3E: cyc -= 2; w16(r1 + 0, r0);
L_8040F40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F42: cyc -= 2; r14 = 0x8040F46u;
L_8040F44: cyc -= 2; { u32 t = r14 + 230; r14 = 0x8040F47u; pc = t & ~1u; goto out; }
L_8040F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8040F48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040F4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040F4C: cyc -= 2; r14 = 0x803EF50u;
L_8040F4E: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8040F51u; pc = t & ~1u; goto out; }
L_8040F50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F52: cyc -= 2; r14 = 0x8003F56u;
L_8040F54: cyc -= 2; { u32 t = r14 + 950; r14 = 0x8040F57u; pc = t & ~1u; goto out; }
L_8040F56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F58: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8040F5A: cyc -= 2; r1 = rd8(r0 + 0);
L_8040F5C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8040F5E: cyc -= 2; r0 &= r1; NZ(r0);
L_8040F60: cyc -= 2; CMP(r0, 0x0u);
L_8040F62: cyc -= 2; if (fz) goto L_8040F78;
L_8040F64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8040F66: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8040F68: cyc -= 2; w8(r4 + 12, r1);
L_8040F6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040F6C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8040F6E: cyc -= 2; w16(r1 + 0, r0);
L_8040F70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F72: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8040F74: cyc -= 2; r14 = 0x8003F78u;
L_8040F76: cyc -= 2; { u32 t = r14 + 896; r14 = 0x8040F79u; pc = t & ~1u; goto out; }
L_8040F78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8040F7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2315(void)
{
    REGS();
    switch (pc) {
    case 0x8040F7Cu: goto L_8040F7C;
    case 0x8040F7Eu: goto L_8040F7E;
    case 0x8040F80u: goto L_8040F80;
    case 0x8040F82u: goto L_8040F82;
    case 0x8040F84u: goto L_8040F84;
    case 0x8040F86u: goto L_8040F86;
    case 0x8040F88u: goto L_8040F88;
    case 0x8040F8Au: goto L_8040F8A;
    case 0x8040F8Cu: goto L_8040F8C;
    case 0x8040F8Eu: goto L_8040F8E;
    case 0x8040F90u: goto L_8040F90;
    case 0x8040F92u: goto L_8040F92;
    case 0x8040F94u: goto L_8040F94;
    case 0x8040F96u: goto L_8040F96;
    case 0x8040F98u: goto L_8040F98;
    case 0x8040F9Au: goto L_8040F9A;
    case 0x8040F9Cu: goto L_8040F9C;
    case 0x8040F9Eu: goto L_8040F9E;
    case 0x8040FA0u: goto L_8040FA0;
    case 0x8040FA2u: goto L_8040FA2;
    case 0x8040FA4u: goto L_8040FA4;
    case 0x8040FA6u: goto L_8040FA6;
    case 0x8040FA8u: goto L_8040FA8;
    case 0x8040FAAu: goto L_8040FAA;
    case 0x8040FACu: goto L_8040FAC;
    case 0x8040FAEu: goto L_8040FAE;
    case 0x8040FB0u: goto L_8040FB0;
    case 0x8040FB2u: goto L_8040FB2;
    case 0x8040FB4u: goto L_8040FB4;
    case 0x8040FB6u: goto L_8040FB6;
    case 0x8040FB8u: goto L_8040FB8;
    case 0x8040FBAu: goto L_8040FBA;
    case 0x8040FBCu: goto L_8040FBC;
    case 0x8040FBEu: goto L_8040FBE;
    case 0x8040FC0u: goto L_8040FC0;
    case 0x8040FC2u: goto L_8040FC2;
    case 0x8040FC4u: goto L_8040FC4;
    case 0x8040FC6u: goto L_8040FC6;
    case 0x8040FC8u: goto L_8040FC8;
    case 0x8040FCAu: goto L_8040FCA;
    case 0x8040FCCu: goto L_8040FCC;
    case 0x8040FCEu: goto L_8040FCE;
    case 0x8040FD0u: goto L_8040FD0;
    case 0x8040FD2u: goto L_8040FD2;
    case 0x8040FD4u: goto L_8040FD4;
    case 0x8040FD6u: goto L_8040FD6;
    case 0x8040FD8u: goto L_8040FD8;
    case 0x8040FDAu: goto L_8040FDA;
    case 0x8040FDCu: goto L_8040FDC;
    case 0x8040FDEu: goto L_8040FDE;
    case 0x8040FE0u: goto L_8040FE0;
    case 0x8040FE2u: goto L_8040FE2;
    case 0x8040FE4u: goto L_8040FE4;
    case 0x8040FE6u: goto L_8040FE6;
    case 0x8040FE8u: goto L_8040FE8;
    case 0x8040FEAu: goto L_8040FEA;
    case 0x8040FECu: goto L_8040FEC;
    case 0x8040FEEu: goto L_8040FEE;
    case 0x8040FF0u: goto L_8040FF0;
    case 0x8040FF2u: goto L_8040FF2;
    case 0x8040FF4u: goto L_8040FF4;
    case 0x8040FF6u: goto L_8040FF6;
    case 0x8040FF8u: goto L_8040FF8;
    case 0x8040FFAu: goto L_8040FFA;
    case 0x8040FFCu: goto L_8040FFC;
    case 0x8040FFEu: goto L_8040FFE;
    case 0x8041000u: goto L_8041000;
    case 0x8041002u: goto L_8041002;
    default: goto bad;
    }
L_8040F7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8040F7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8040F80: cyc -= 2; r14 = 0x8003F84u;
L_8040F82: cyc -= 2; { u32 t = r14 + 904; r14 = 0x8040F85u; pc = t & ~1u; goto out; }
L_8040F84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F86: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8040F88: cyc -= 2; r1 = rd8(r0 + 0);
L_8040F8A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8040F8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8040F8E: cyc -= 2; CMP(r0, 0x0u);
L_8040F90: cyc -= 2; if (fz) goto L_8040F98;
L_8040F92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040F94: cyc -= 2; r14 = 0x803EF98u;
L_8040F96: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8040F99u; pc = t & ~1u; goto out; }
L_8040F98: cyc -= 2; r14 = 0x8077F9Cu;
L_8040F9A: cyc -= 2; { u32 t = r14 + 4044; r14 = 0x8040F9Du; pc = t & ~1u; goto out; }
L_8040F9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040F9E: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8040FA0: cyc -= 2; CMP(r0, 0x0u);
L_8040FA2: cyc -= 2; if (fz) goto L_8040FAA;
L_8040FA4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8040FA6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8040FA8: cyc -= 2; w16(r1 + 0, r0);
L_8040FAA: cyc -= 2; r2 = 0x3001160u;
L_8040FAC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8040FAE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8040FB0: cyc -= 2; r0 = rd8(r0 + 0);
L_8040FB2: cyc -= 2; CMP(r0, 0x0u);
L_8040FB4: cyc -= 2; if (!fz) goto L_8040FBA;
L_8040FB6: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8040FB8: cyc -= 2; w16(r1 + 0, r0);
L_8040FBA: cyc -= 2; r0 = ldr16(r1 + 0);
L_8040FBC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8040FBE: cyc -= 2; w16(r1 + 0, r0);
L_8040FC0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8040FC2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8040FC4: cyc -= 2; CMP(r0, 0xDFu);
L_8040FC6: cyc -= 2; if (!fc || fz) { pc = 0x8041008u; goto out; }
L_8040FC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040FCA: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8040FCC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8040FCE: cyc -= 2; w16(r1 + 0, r0);
L_8040FD0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8040FD2: cyc -= 2; w8(r4 + 20, r0);
L_8040FD4: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_8040FD6: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8040FD8: cyc -= 2; w8(r1 + 0, r0);
L_8040FDA: cyc -= 2; ADDS(r1, r1, 0x5u);
L_8040FDC: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8040FDE: cyc -= 2; w8(r1 + 0, r0);
L_8040FE0: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8040FE2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8040FE4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8040FE6: cyc -= 2; w16(r1 + 0, r0);
L_8040FE8: cyc -= 2; r0 = rd8(r2 + 20);
L_8040FEA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8040FEC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8040FEE: cyc -= 2; r0 ^= r1; NZ(r0);
L_8040FF0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8040FF2: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8040FF4: cyc -= 2; w8(r1 + 0, r0);
L_8040FF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040FF8: cyc -= 2; r14 = 0x8040FFCu;
L_8040FFA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8040FFDu; pc = t & ~1u; goto out; }
L_8040FFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8040FFE: cyc -= 2; r14 = 0x803F002u;
L_8041000: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x8041003u; pc = t & ~1u; goto out; }
L_8041002: cyc -= 2; { pc = 0x804100Eu; goto out; }
    pc = 0x8041004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2316(void)
{
    REGS();
    switch (pc) {
    case 0x8041008u: goto L_8041008;
    case 0x804100Au: goto L_804100A;
    case 0x804100Cu: goto L_804100C;
    case 0x804100Eu: goto L_804100E;
    case 0x8041010u: goto L_8041010;
    case 0x8041012u: goto L_8041012;
    case 0x8041014u: goto L_8041014;
    case 0x8041016u: goto L_8041016;
    case 0x8041018u: goto L_8041018;
    case 0x804101Au: goto L_804101A;
    case 0x804101Cu: goto L_804101C;
    case 0x804101Eu: goto L_804101E;
    case 0x8041020u: goto L_8041020;
    case 0x8041022u: goto L_8041022;
    case 0x8041024u: goto L_8041024;
    case 0x8041026u: goto L_8041026;
    case 0x8041028u: goto L_8041028;
    case 0x804102Au: goto L_804102A;
    case 0x804102Cu: goto L_804102C;
    case 0x804102Eu: goto L_804102E;
    case 0x8041030u: goto L_8041030;
    case 0x8041032u: goto L_8041032;
    case 0x8041034u: goto L_8041034;
    case 0x8041036u: goto L_8041036;
    default: goto bad;
    }
L_8041008: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804100A: cyc -= 2; r14 = 0x803F00Eu;
L_804100C: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x804100Fu; pc = t & ~1u; goto out; }
L_804100E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041010: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041012: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041014: cyc -= 2; r14 = 0x8004018u;
L_8041016: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8041019u; pc = t & ~1u; goto out; }
L_8041018: cyc -= 2; r0 = rd8(r4 + 14);
L_804101A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804101C: cyc -= 2; w8(r4 + 14, r0);
L_804101E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041020: cyc -= 2; CMP(r0, 0x0u);
L_8041022: cyc -= 2; if (!fz) goto L_804102A;
L_8041024: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041026: cyc -= 2; r14 = 0x804102Au;
L_8041028: cyc -= 2; { u32 t = r14 + 2; r14 = 0x804102Bu; pc = t & ~1u; goto out; }
L_804102A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804102C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804102E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8041030: cyc -= 2; w8(r0 + 12, r1);
L_8041032: cyc -= 2; r14 = 0x803F036u;
L_8041034: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8041037u; pc = t & ~1u; goto out; }
L_8041036: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2317(void)
{
    REGS();
    switch (pc) {
    case 0x8041038u: goto L_8041038;
    case 0x804103Au: goto L_804103A;
    case 0x804103Cu: goto L_804103C;
    case 0x804103Eu: goto L_804103E;
    case 0x8041040u: goto L_8041040;
    case 0x8041042u: goto L_8041042;
    case 0x8041044u: goto L_8041044;
    case 0x8041046u: goto L_8041046;
    case 0x8041048u: goto L_8041048;
    case 0x804104Au: goto L_804104A;
    case 0x804104Cu: goto L_804104C;
    case 0x804104Eu: goto L_804104E;
    case 0x8041050u: goto L_8041050;
    case 0x8041052u: goto L_8041052;
    case 0x8041054u: goto L_8041054;
    case 0x8041056u: goto L_8041056;
    case 0x8041058u: goto L_8041058;
    case 0x804105Au: goto L_804105A;
    case 0x804105Cu: goto L_804105C;
    case 0x804105Eu: goto L_804105E;
    case 0x8041060u: goto L_8041060;
    case 0x8041062u: goto L_8041062;
    case 0x8041064u: goto L_8041064;
    case 0x8041066u: goto L_8041066;
    case 0x8041068u: goto L_8041068;
    case 0x804106Au: goto L_804106A;
    default: goto bad;
    }
L_8041038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804103A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804103C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804103E: cyc -= 2; w8(r4 + 12, r0);
L_8041040: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041042: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8041044: cyc -= 2; r0 = 0x25u; NZ(r0);
L_8041046: cyc -= 2; w8(r1 + 0, r0);
L_8041048: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804104A: cyc -= 2; r0 = 0x3004040u;
L_804104C: cyc -= 2; r0 = ldr32(r0 + 0);
L_804104E: cyc -= 2; CMP(r0, 0x0u);
L_8041050: cyc -= 2; if (fz) goto L_8041054;
L_8041052: cyc -= 2; r5 = 0x3Cu; NZ(r5);
L_8041054: cyc -= 2; r14 = 0x8000058u;
L_8041056: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8041059u; pc = t & ~1u; goto out; }
L_8041058: cyc -= 2; r2 = 0x80D0544u;
L_804105A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804105C: cyc -= 2; r1 &= r0; NZ(r1);
L_804105E: cyc -= 2; ADDS(r1, r1, r2);
L_8041060: cyc -= 2; r0 = rd8(r1 + 0);
L_8041062: cyc -= 2; ADDS(r0, r0, r5);
L_8041064: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041066: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8041068: cyc -= 2; w16(r1 + 0, r0);
L_804106A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804106Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2318(void)
{
    REGS();
    switch (pc) {
    case 0x8041074u: goto L_8041074;
    case 0x8041076u: goto L_8041076;
    case 0x8041078u: goto L_8041078;
    case 0x804107Au: goto L_804107A;
    case 0x804107Cu: goto L_804107C;
    case 0x804107Eu: goto L_804107E;
    case 0x8041080u: goto L_8041080;
    case 0x8041082u: goto L_8041082;
    case 0x8041084u: goto L_8041084;
    case 0x8041086u: goto L_8041086;
    case 0x8041088u: goto L_8041088;
    case 0x804108Au: goto L_804108A;
    case 0x804108Cu: goto L_804108C;
    case 0x804108Eu: goto L_804108E;
    case 0x8041090u: goto L_8041090;
    case 0x8041092u: goto L_8041092;
    case 0x8041094u: goto L_8041094;
    case 0x8041096u: goto L_8041096;
    case 0x8041098u: goto L_8041098;
    case 0x804109Au: goto L_804109A;
    case 0x804109Cu: goto L_804109C;
    case 0x804109Eu: goto L_804109E;
    case 0x80410A0u: goto L_80410A0;
    case 0x80410A2u: goto L_80410A2;
    case 0x80410A4u: goto L_80410A4;
    case 0x80410A6u: goto L_80410A6;
    case 0x80410A8u: goto L_80410A8;
    case 0x80410AAu: goto L_80410AA;
    case 0x80410ACu: goto L_80410AC;
    case 0x80410AEu: goto L_80410AE;
    case 0x80410B0u: goto L_80410B0;
    case 0x80410B2u: goto L_80410B2;
    case 0x80410B4u: goto L_80410B4;
    case 0x80410B6u: goto L_80410B6;
    case 0x80410B8u: goto L_80410B8;
    case 0x80410BAu: goto L_80410BA;
    case 0x80410BCu: goto L_80410BC;
    case 0x80410BEu: goto L_80410BE;
    case 0x80410C0u: goto L_80410C0;
    case 0x80410C2u: goto L_80410C2;
    default: goto bad;
    }
L_8041074: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041076: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041078: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804107A: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_804107C: cyc -= 2; r0 = ldr16(r1 + 0);
L_804107E: cyc -= 2; CMP(r0, 0x0u);
L_8041080: cyc -= 2; if (fz) goto L_8041088;
L_8041082: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041084: cyc -= 2; w16(r1 + 0, r0);
L_8041086: cyc -= 2; { pc = 0x80410CCu; goto out; }
L_8041088: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804108A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804108C: cyc -= 2; r14 = 0x8049090u;
L_804108E: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8041091u; pc = t & ~1u; goto out; }
L_8041090: cyc -= 2; CMP(r0, 0x0u);
L_8041092: cyc -= 2; if (fz) { pc = 0x80410CCu; goto out; }
L_8041094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041096: cyc -= 2; r14 = 0x806F09Au;
L_8041098: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x804109Bu; pc = t & ~1u; goto out; }
L_804109A: cyc -= 2; CMP(r0, 0x0u);
L_804109C: cyc -= 2; if (!fz) goto L_80410BA;
L_804109E: cyc -= 2; r0 = 0x2033A90u;
L_80410A0: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80410A2: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80410A4: cyc -= 2; CMP(r0, 0xFu);
L_80410A6: cyc -= 2; if (fz || fn != fv) { pc = 0x80410CCu; goto out; }
L_80410A8: cyc -= 2; r0 = 0x20000B0u;
L_80410AA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80410AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80410AE: cyc -= 2; r2 = 0x70u; NZ(r2);
L_80410B0: cyc -= 2; r3 = 0x48u; NZ(r3);
L_80410B2: cyc -= 2; r14 = 0x80040B6u;
L_80410B4: cyc -= 2; { u32 t = r14 + 386; r14 = 0x80410B7u; pc = t & ~1u; goto out; }
L_80410B6: cyc -= 2; CMP(r0, 0x0u);
L_80410B8: cyc -= 2; if (fz) { pc = 0x80410CCu; goto out; }
L_80410BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80410BC: cyc -= 2; r14 = 0x80400C0u;
L_80410BE: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80410C1u; pc = t & ~1u; goto out; }
L_80410C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80410C2: cyc -= 2; { pc = 0x80410CEu; goto out; }
    pc = 0x80410C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2319(void)
{
    REGS();
    switch (pc) {
    case 0x80410CCu: goto L_80410CC;
    case 0x80410CEu: goto L_80410CE;
    case 0x80410D0u: goto L_80410D0;
    case 0x80410D2u: goto L_80410D2;
    case 0x80410D4u: goto L_80410D4;
    case 0x80410D6u: goto L_80410D6;
    case 0x80410D8u: goto L_80410D8;
    case 0x80410DAu: goto L_80410DA;
    case 0x80410DCu: goto L_80410DC;
    case 0x80410DEu: goto L_80410DE;
    case 0x80410E0u: goto L_80410E0;
    case 0x80410E2u: goto L_80410E2;
    case 0x80410E4u: goto L_80410E4;
    case 0x80410E6u: goto L_80410E6;
    case 0x80410E8u: goto L_80410E8;
    default: goto bad;
    }
L_80410CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80410CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80410D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80410D2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80410D4: cyc -= 2; w8(r0 + 12, r1);
L_80410D6: cyc -= 2; r2 = rd8(r0 + 24);
L_80410D8: cyc -= 2; SUBS(r1, r1, 0x7u);
L_80410DA: cyc -= 2; r1 &= r2; NZ(r1);
L_80410DC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80410DE: cyc -= 2; r1 |= r2; NZ(r1);
L_80410E0: cyc -= 2; w8(r0 + 24, r1);
L_80410E2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80410E4: cyc -= 2; r14 = 0x80040E8u;
L_80410E6: cyc -= 2; { u32 t = r14 + 528; r14 = 0x80410E9u; pc = t & ~1u; goto out; }
L_80410E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80410EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2320(void)
{
    REGS();
    switch (pc) {
    case 0x80410ECu: goto L_80410EC;
    case 0x80410EEu: goto L_80410EE;
    case 0x80410F0u: goto L_80410F0;
    case 0x80410F2u: goto L_80410F2;
    case 0x80410F4u: goto L_80410F4;
    case 0x80410F6u: goto L_80410F6;
    case 0x80410F8u: goto L_80410F8;
    case 0x80410FAu: goto L_80410FA;
    case 0x80410FCu: goto L_80410FC;
    case 0x80410FEu: goto L_80410FE;
    case 0x8041100u: goto L_8041100;
    case 0x8041102u: goto L_8041102;
    case 0x8041104u: goto L_8041104;
    case 0x8041106u: goto L_8041106;
    case 0x8041108u: goto L_8041108;
    case 0x804110Au: goto L_804110A;
    case 0x804110Cu: goto L_804110C;
    case 0x804110Eu: goto L_804110E;
    case 0x8041110u: goto L_8041110;
    case 0x8041112u: goto L_8041112;
    case 0x8041114u: goto L_8041114;
    case 0x8041116u: goto L_8041116;
    default: goto bad;
    }
L_80410EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80410EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80410F0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80410F2: cyc -= 2; r14 = 0x80490F6u;
L_80410F4: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x80410F7u; pc = t & ~1u; goto out; }
L_80410F6: cyc -= 2; CMP(r0, 0x0u);
L_80410F8: cyc -= 2; if (fz) { pc = 0x8041126u; goto out; }
L_80410FA: cyc -= 2; r0 = rd8(r4 + 11);
L_80410FC: cyc -= 2; CMP(r0, 0x1u);
L_80410FE: cyc -= 2; if (fz) goto L_8041108;
L_8041100: cyc -= 2; CMP(r0, 0x2u);
L_8041102: cyc -= 2; if (fz) { pc = 0x804111Cu; goto out; }
L_8041104: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041106: cyc -= 2; { pc = 0x8041128u; goto out; }
L_8041108: cyc -= 2; r0 = 0x3003F80u;
L_804110A: cyc -= 2; r0 = ldr32(r0 + 48);
L_804110C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804110E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8041110: cyc -= 2; r0 &= r1; NZ(r0);
L_8041112: cyc -= 2; CMP(r0, 0x0u);
L_8041114: cyc -= 2; if (fz) { pc = 0x8041126u; goto out; }
L_8041116: cyc -= 2; { if (cyc <= 0) { pc = 0x8041104u; goto out; } goto L_8041104; }
    pc = 0x8041118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2321(void)
{
    REGS();
    switch (pc) {
    case 0x804111Cu: goto L_804111C;
    case 0x804111Eu: goto L_804111E;
    case 0x8041120u: goto L_8041120;
    case 0x8041122u: goto L_8041122;
    case 0x8041124u: goto L_8041124;
    case 0x8041126u: goto L_8041126;
    case 0x8041128u: goto L_8041128;
    default: goto bad;
    }
L_804111C: cyc -= 2; r0 = 0x2033A90u;
L_804111E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8041120: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8041122: cyc -= 2; CMP(r0, 0xFu);
L_8041124: cyc -= 2; if (!fz && fn == fv) { pc = 0x8041104u; goto out; }
L_8041126: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041128: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804112Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2322(void)
{
    REGS();
    switch (pc) {
    case 0x8041130u: goto L_8041130;
    case 0x8041132u: goto L_8041132;
    case 0x8041134u: goto L_8041134;
    case 0x8041136u: goto L_8041136;
    case 0x8041138u: goto L_8041138;
    case 0x804113Au: goto L_804113A;
    case 0x804113Cu: goto L_804113C;
    case 0x804113Eu: goto L_804113E;
    case 0x8041140u: goto L_8041140;
    case 0x8041142u: goto L_8041142;
    case 0x8041144u: goto L_8041144;
    case 0x8041146u: goto L_8041146;
    case 0x8041148u: goto L_8041148;
    case 0x804114Au: goto L_804114A;
    case 0x804114Cu: goto L_804114C;
    case 0x804114Eu: goto L_804114E;
    case 0x8041150u: goto L_8041150;
    case 0x8041152u: goto L_8041152;
    case 0x8041154u: goto L_8041154;
    case 0x8041156u: goto L_8041156;
    case 0x8041158u: goto L_8041158;
    case 0x804115Au: goto L_804115A;
    case 0x804115Cu: goto L_804115C;
    case 0x804115Eu: goto L_804115E;
    case 0x8041160u: goto L_8041160;
    case 0x8041162u: goto L_8041162;
    case 0x8041164u: goto L_8041164;
    case 0x8041166u: goto L_8041166;
    case 0x8041168u: goto L_8041168;
    case 0x804116Au: goto L_804116A;
    case 0x804116Cu: goto L_804116C;
    case 0x804116Eu: goto L_804116E;
    case 0x8041170u: goto L_8041170;
    case 0x8041172u: goto L_8041172;
    case 0x8041174u: goto L_8041174;
    case 0x8041176u: goto L_8041176;
    case 0x8041178u: goto L_8041178;
    case 0x804117Au: goto L_804117A;
    case 0x804117Cu: goto L_804117C;
    case 0x804117Eu: goto L_804117E;
    case 0x8041180u: goto L_8041180;
    case 0x8041182u: goto L_8041182;
    case 0x8041184u: goto L_8041184;
    case 0x8041186u: goto L_8041186;
    case 0x8041188u: goto L_8041188;
    case 0x804118Au: goto L_804118A;
    case 0x804118Cu: goto L_804118C;
    case 0x804118Eu: goto L_804118E;
    case 0x8041190u: goto L_8041190;
    case 0x8041192u: goto L_8041192;
    case 0x8041194u: goto L_8041194;
    case 0x8041196u: goto L_8041196;
    case 0x8041198u: goto L_8041198;
    case 0x804119Au: goto L_804119A;
    case 0x804119Cu: goto L_804119C;
    case 0x804119Eu: goto L_804119E;
    case 0x80411A0u: goto L_80411A0;
    case 0x80411A2u: goto L_80411A2;
    case 0x80411A4u: goto L_80411A4;
    case 0x80411A6u: goto L_80411A6;
    case 0x80411A8u: goto L_80411A8;
    case 0x80411AAu: goto L_80411AA;
    case 0x80411ACu: goto L_80411AC;
    case 0x80411AEu: goto L_80411AE;
    case 0x80411B0u: goto L_80411B0;
    case 0x80411B2u: goto L_80411B2;
    case 0x80411B4u: goto L_80411B4;
    case 0x80411B6u: goto L_80411B6;
    case 0x80411B8u: goto L_80411B8;
    case 0x80411BAu: goto L_80411BA;
    case 0x80411BCu: goto L_80411BC;
    case 0x80411BEu: goto L_80411BE;
    case 0x80411C0u: goto L_80411C0;
    case 0x80411C2u: goto L_80411C2;
    case 0x80411C4u: goto L_80411C4;
    case 0x80411C6u: goto L_80411C6;
    case 0x80411C8u: goto L_80411C8;
    case 0x80411CAu: goto L_80411CA;
    case 0x80411CCu: goto L_80411CC;
    case 0x80411CEu: goto L_80411CE;
    case 0x80411D0u: goto L_80411D0;
    case 0x80411D2u: goto L_80411D2;
    case 0x80411D4u: goto L_80411D4;
    case 0x80411D6u: goto L_80411D6;
    case 0x80411D8u: goto L_80411D8;
    case 0x80411DAu: goto L_80411DA;
    case 0x80411DCu: goto L_80411DC;
    case 0x80411DEu: goto L_80411DE;
    case 0x80411E0u: goto L_80411E0;
    case 0x80411E2u: goto L_80411E2;
    case 0x80411E4u: goto L_80411E4;
    case 0x80411E6u: goto L_80411E6;
    case 0x80411E8u: goto L_80411E8;
    case 0x80411EAu: goto L_80411EA;
    case 0x80411ECu: goto L_80411EC;
    case 0x80411EEu: goto L_80411EE;
    case 0x80411F0u: goto L_80411F0;
    case 0x80411F2u: goto L_80411F2;
    case 0x80411F4u: goto L_80411F4;
    case 0x80411F6u: goto L_80411F6;
    case 0x80411F8u: goto L_80411F8;
    case 0x80411FAu: goto L_80411FA;
    case 0x80411FCu: goto L_80411FC;
    case 0x80411FEu: goto L_80411FE;
    default: goto bad;
    }
L_8041130: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8041132: cyc -= 2; r7 = r10;
L_8041134: cyc -= 2; r6 = r9;
L_8041136: cyc -= 2; r5 = r8_;
L_8041138: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_804113A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804113C: cyc -= 2; r0 = ldr32(r4 + 84);
L_804113E: cyc -= 2; r8_ = r0;
L_8041140: cyc -= 2; r14 = 0x8000144u;
L_8041142: cyc -= 2; { u32 t = r14 + 3412; r14 = 0x8041145u; pc = t & ~1u; goto out; }
L_8041144: cyc -= 2; r6 = 0x6u; NZ(r6);
L_8041146: cyc -= 2; r6 &= r0; NZ(r6);
L_8041148: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_804114A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804114C: cyc -= 2; r5 &= r0; NZ(r5);
L_804114E: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8041150: cyc -= 2; r3 = 0x3000BF0u;
L_8041152: cyc -= 2; r9 = r3;
L_8041154: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8041156: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041158: cyc -= 2; r14 = 0x804A15Cu;
L_804115A: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x804115Du; pc = t & ~1u; goto out; }
L_804115C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804115E: cyc -= 2; CMP(r2, 0x0u);
L_8041160: cyc -= 2; if (fz) goto L_80411CC;
L_8041162: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8041164: cyc -= 2; r1 = r1 + r8_;
L_8041166: cyc -= 2; r3 = r9;
L_8041168: cyc -= 2; r0 = ldr16(r3 + 6);
L_804116A: cyc -= 2; r3 = ldr16(r1 + 0);
L_804116C: cyc -= 2; ADDS(r0, r0, r3);
L_804116E: cyc -= 2; w16(r2 + 46, r0);
L_8041170: cyc -= 2; r3 = r9;
L_8041172: cyc -= 2; r0 = ldr16(r3 + 8);
L_8041174: cyc -= 2; r1 = ldr16(r1 + 2);
L_8041176: cyc -= 2; ADDS(r0, r0, r1);
L_8041178: cyc -= 2; w16(r2 + 50, r0);
L_804117A: cyc -= 2; w32(r2 + 80, r4);
L_804117C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804117E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8041180: cyc -= 2; w8(r0 + 0, r5);
L_8041182: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8041184: cyc -= 2; ADDS(r3, r3, 0x6Du);
L_8041186: cyc -= 2; r0 = rd8(r3 + 0);
L_8041188: cyc -= 2; r1 = 0x4u; NZ(r1);
L_804118A: cyc -= 2; r0 |= r1; NZ(r0);
L_804118C: cyc -= 2; w8(r3 + 0, r0);
L_804118E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041190: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8041192: cyc -= 2; r1 = ldr16(r0 + 0);
L_8041194: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8041196: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8041198: cyc -= 2; w16(r0 + 0, r1);
L_804119A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804119C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_804119E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80411A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80411A2: cyc -= 2; ADDS(r1, r1, 0x72u);
L_80411A4: cyc -= 2; w16(r1 + 0, r0);
L_80411A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80411A8: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80411AA: cyc -= 2; r0 = rd8(r0 + 0);
L_80411AC: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80411AE: cyc -= 2; w8(r1 + 0, r0);
L_80411B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80411B2: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_80411B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80411B6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80411B8: cyc -= 2; w8(r1 + 0, r0);
L_80411BA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80411BC: cyc -= 2; r14 = 0x80161C0u;
L_80411BE: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x80411C1u; pc = t & ~1u; goto out; }
L_80411C0: cyc -= 2; ADDS(r6, r6, 0x2u);
L_80411C2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80411C4: cyc -= 2; r6 &= r0; NZ(r6);
L_80411C6: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80411C8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80411CA: cyc -= 2; r5 &= r0; NZ(r5);
L_80411CC: cyc -= 2; ADDS(r7, r7, 0x1u);
L_80411CE: cyc -= 2; CMP(r7, 0x2u);
L_80411D0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8041154u; goto out; } goto L_8041154; }
L_80411D2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80411D4: cyc -= 2; r1 = r1 + r8_;
L_80411D6: cyc -= 2; r2 = 0x3000BF0u;
L_80411D8: cyc -= 2; r0 = ldr16(r2 + 6);
L_80411DA: cyc -= 2; r3 = ldr16(r1 + 0);
L_80411DC: cyc -= 2; ADDS(r0, r0, r3);
L_80411DE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80411E0: cyc -= 2; w16(r4 + 46, r0);
L_80411E2: cyc -= 2; r0 = ldr16(r2 + 8);
L_80411E4: cyc -= 2; r1 = ldr16(r1 + 2);
L_80411E6: cyc -= 2; ADDS(r0, r0, r1);
L_80411E8: cyc -= 2; w16(r4 + 50, r0);
L_80411EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80411EC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80411EE: cyc -= 2; w8(r0 + 0, r3);
L_80411F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80411F2: cyc -= 2; r14 = 0x80161F6u;
L_80411F4: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x80411F7u; pc = t & ~1u; goto out; }
L_80411F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80411F8: cyc -= 2; r8_ = r3;
L_80411FA: cyc -= 2; r9 = r4;
L_80411FC: cyc -= 2; r10 = r5;
L_80411FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2323(void)
{
    REGS();
    switch (pc) {
    case 0x8041204u: goto L_8041204;
    case 0x8041206u: goto L_8041206;
    case 0x8041208u: goto L_8041208;
    case 0x804120Au: goto L_804120A;
    case 0x804120Cu: goto L_804120C;
    case 0x804120Eu: goto L_804120E;
    case 0x8041210u: goto L_8041210;
    case 0x8041212u: goto L_8041212;
    case 0x8041214u: goto L_8041214;
    case 0x8041216u: goto L_8041216;
    case 0x8041218u: goto L_8041218;
    case 0x804121Au: goto L_804121A;
    case 0x804121Cu: goto L_804121C;
    case 0x804121Eu: goto L_804121E;
    case 0x8041220u: goto L_8041220;
    case 0x8041222u: goto L_8041222;
    case 0x8041224u: goto L_8041224;
    case 0x8041226u: goto L_8041226;
    case 0x8041228u: goto L_8041228;
    case 0x804122Au: goto L_804122A;
    case 0x804122Cu: goto L_804122C;
    case 0x804122Eu: goto L_804122E;
    case 0x8041230u: goto L_8041230;
    case 0x8041232u: goto L_8041232;
    case 0x8041234u: goto L_8041234;
    case 0x8041236u: goto L_8041236;
    case 0x8041238u: goto L_8041238;
    case 0x804123Au: goto L_804123A;
    case 0x804123Cu: goto L_804123C;
    case 0x804123Eu: goto L_804123E;
    case 0x8041240u: goto L_8041240;
    case 0x8041242u: goto L_8041242;
    case 0x8041244u: goto L_8041244;
    case 0x8041246u: goto L_8041246;
    case 0x8041248u: goto L_8041248;
    case 0x804124Au: goto L_804124A;
    case 0x804124Cu: goto L_804124C;
    case 0x804124Eu: goto L_804124E;
    case 0x8041250u: goto L_8041250;
    case 0x8041252u: goto L_8041252;
    case 0x8041254u: goto L_8041254;
    case 0x8041256u: goto L_8041256;
    case 0x8041258u: goto L_8041258;
    case 0x804125Au: goto L_804125A;
    case 0x804125Cu: goto L_804125C;
    case 0x804125Eu: goto L_804125E;
    case 0x8041260u: goto L_8041260;
    case 0x8041262u: goto L_8041262;
    case 0x8041264u: goto L_8041264;
    case 0x8041266u: goto L_8041266;
    case 0x8041268u: goto L_8041268;
    default: goto bad;
    }
L_8041204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041206: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041208: cyc -= 2; r0 = rd8(r4 + 10);
L_804120A: cyc -= 2; CMP(r0, 0x0u);
L_804120C: cyc -= 2; if (!fz) goto L_8041258;
L_804120E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041210: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8041212: cyc -= 2; r1 = rd8(r0 + 0);
L_8041214: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8041216: cyc -= 2; r0 &= r1; NZ(r0);
L_8041218: cyc -= 2; CMP(r0, 0x0u);
L_804121A: cyc -= 2; if (fz) goto L_8041258;
L_804121C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804121E: cyc -= 2; ADDS(r2, r2, 0x45u);
L_8041220: cyc -= 2; r0 = rd8(r2 + 0);
L_8041222: cyc -= 2; CMP(r0, 0x0u);
L_8041224: cyc -= 2; if (!fz) goto L_8041258;
L_8041226: cyc -= 2; r1 = rd8(r4 + 16);
L_8041228: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804122A: cyc -= 2; r0 |= r1; NZ(r0);
L_804122C: cyc -= 2; w8(r4 + 16, r0);
L_804122E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8041230: cyc -= 2; w8(r2 + 0, r0);
L_8041232: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041234: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8041236: cyc -= 2; r0 = rd8(r1 + 0);
L_8041238: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804123A: cyc -= 2; w8(r1 + 0, r0);
L_804123C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804123E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8041240: cyc -= 2; CMP(r1, 0x0u);
L_8041242: cyc -= 2; if (!fz) goto L_8041258;
L_8041244: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8041246: cyc -= 2; w8(r4 + 12, r0);
L_8041248: cyc -= 2; w8(r4 + 13, r1);
L_804124A: cyc -= 2; r0 = 0x80010000u;
L_804124C: cyc -= 2; r14 = 0x80A2250u;
L_804124E: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8041251u; pc = t & ~1u; goto out; }
L_8041250: cyc -= 2; r0 = 0x94u; NZ(r0);
L_8041252: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8041254: cyc -= 2; r14 = 0x80A2258u;
L_8041256: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8041259u; pc = t & ~1u; goto out; }
L_8041258: cyc -= 2; r0 = 0x80D0548u;
L_804125A: cyc -= 2; r1 = rd8(r4 + 10);
L_804125C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804125E: cyc -= 2; ADDS(r1, r1, r0);
L_8041260: cyc -= 2; r1 = ldr32(r1 + 0);
L_8041262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041264: cyc -= 2; r14 = 0x8000268u;
L_8041266: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x8041269u; pc = t & ~1u; goto out; }
L_8041268: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804126Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2324(void)
{
    REGS();
    switch (pc) {
    case 0x8041274u: goto L_8041274;
    case 0x8041276u: goto L_8041276;
    case 0x8041278u: goto L_8041278;
    case 0x804127Au: goto L_804127A;
    case 0x804127Cu: goto L_804127C;
    case 0x804127Eu: goto L_804127E;
    case 0x8041280u: goto L_8041280;
    case 0x8041282u: goto L_8041282;
    case 0x8041284u: goto L_8041284;
    default: goto bad;
    }
L_8041274: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8041276: cyc -= 2; r2 = 0x80D0558u;
L_8041278: cyc -= 2; r1 = rd8(r0 + 12);
L_804127A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804127C: cyc -= 2; ADDS(r1, r1, r2);
L_804127E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8041280: cyc -= 2; r14 = 0x8000284u;
L_8041282: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8041285u; pc = t & ~1u; goto out; }
L_8041284: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041286u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2325(void)
{
    REGS();
    switch (pc) {
    case 0x804128Cu: goto L_804128C;
    case 0x804128Eu: goto L_804128E;
    case 0x8041290u: goto L_8041290;
    case 0x8041292u: goto L_8041292;
    case 0x8041294u: goto L_8041294;
    case 0x8041296u: goto L_8041296;
    case 0x8041298u: goto L_8041298;
    case 0x804129Au: goto L_804129A;
    case 0x804129Cu: goto L_804129C;
    case 0x804129Eu: goto L_804129E;
    case 0x80412A0u: goto L_80412A0;
    case 0x80412A2u: goto L_80412A2;
    case 0x80412A4u: goto L_80412A4;
    case 0x80412A6u: goto L_80412A6;
    case 0x80412A8u: goto L_80412A8;
    case 0x80412AAu: goto L_80412AA;
    case 0x80412ACu: goto L_80412AC;
    case 0x80412AEu: goto L_80412AE;
    case 0x80412B0u: goto L_80412B0;
    case 0x80412B2u: goto L_80412B2;
    case 0x80412B4u: goto L_80412B4;
    case 0x80412B6u: goto L_80412B6;
    case 0x80412B8u: goto L_80412B8;
    case 0x80412BAu: goto L_80412BA;
    case 0x80412BCu: goto L_80412BC;
    case 0x80412BEu: goto L_80412BE;
    case 0x80412C0u: goto L_80412C0;
    default: goto bad;
    }
L_804128C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804128E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041290: cyc -= 2; r7 = 0x30010A0u;
L_8041292: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041294: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8041296: cyc -= 2; r0 = rd8(r0 + 0);
L_8041298: cyc -= 2; r6 = 0x1u; NZ(r6);
L_804129A: cyc -= 2; ADDS(r5, r6, 0x0u);
L_804129C: cyc -= 2; r5 &= r0; NZ(r5);
L_804129E: cyc -= 2; CMP(r5, 0x0u);
L_80412A0: cyc -= 2; if (fz) { pc = 0x80412ECu; goto out; }
L_80412A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80412A4: cyc -= 2; r14 = 0x80412A8u;
L_80412A6: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x80412A9u; pc = t & ~1u; goto out; }
L_80412A8: cyc -= 2; CMP(r0, 0x0u);
L_80412AA: cyc -= 2; if (fz) { pc = 0x8041352u; goto out; }
L_80412AC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80412AE: cyc -= 2; ADDS(r0, r0, 0x39u);
L_80412B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80412B2: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80412B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80412B6: cyc -= 2; CMP(r0, 0x0u);
L_80412B8: cyc -= 2; if (!fz) { pc = 0x80412C8u; goto out; }
L_80412BA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80412BC: cyc -= 2; w8(r4 + 12, r0);
L_80412BE: cyc -= 2; w8(r4 + 13, r6);
L_80412C0: cyc -= 2; { pc = 0x80412D0u; goto out; }
    pc = 0x80412C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2326(void)
{
    REGS();
    switch (pc) {
    case 0x80412C8u: goto L_80412C8;
    case 0x80412CAu: goto L_80412CA;
    case 0x80412CCu: goto L_80412CC;
    case 0x80412CEu: goto L_80412CE;
    case 0x80412D0u: goto L_80412D0;
    case 0x80412D2u: goto L_80412D2;
    case 0x80412D4u: goto L_80412D4;
    case 0x80412D6u: goto L_80412D6;
    case 0x80412D8u: goto L_80412D8;
    case 0x80412DAu: goto L_80412DA;
    case 0x80412DCu: goto L_80412DC;
    case 0x80412DEu: goto L_80412DE;
    case 0x80412E0u: goto L_80412E0;
    case 0x80412E2u: goto L_80412E2;
    case 0x80412E4u: goto L_80412E4;
    case 0x80412E6u: goto L_80412E6;
    default: goto bad;
    }
L_80412C8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80412CA: cyc -= 2; w8(r4 + 12, r0);
L_80412CC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80412CE: cyc -= 2; w8(r4 + 14, r0);
L_80412D0: cyc -= 2; r0 = 0x30010A0u;
L_80412D2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80412D4: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80412D6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80412D8: cyc -= 2; w16(r4 + 46, r1);
L_80412DA: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80412DC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80412DE: cyc -= 2; w16(r4 + 50, r0);
L_80412E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80412E2: cyc -= 2; r14 = 0x80412E6u;
L_80412E4: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80412E7u; pc = t & ~1u; goto out; }
L_80412E6: cyc -= 2; { pc = 0x8041316u; goto out; }
    pc = 0x80412E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2327(void)
{
    REGS();
    switch (pc) {
    case 0x80412ECu: goto L_80412EC;
    case 0x80412EEu: goto L_80412EE;
    case 0x80412F0u: goto L_80412F0;
    case 0x80412F2u: goto L_80412F2;
    case 0x80412F4u: goto L_80412F4;
    case 0x80412F6u: goto L_80412F6;
    case 0x80412F8u: goto L_80412F8;
    case 0x80412FAu: goto L_80412FA;
    case 0x80412FCu: goto L_80412FC;
    case 0x80412FEu: goto L_80412FE;
    case 0x8041300u: goto L_8041300;
    case 0x8041302u: goto L_8041302;
    case 0x8041304u: goto L_8041304;
    case 0x8041306u: goto L_8041306;
    case 0x8041308u: goto L_8041308;
    case 0x804130Au: goto L_804130A;
    case 0x804130Cu: goto L_804130C;
    case 0x804130Eu: goto L_804130E;
    case 0x8041310u: goto L_8041310;
    case 0x8041312u: goto L_8041312;
    case 0x8041314u: goto L_8041314;
    case 0x8041316u: goto L_8041316;
    case 0x8041318u: goto L_8041318;
    case 0x804131Au: goto L_804131A;
    case 0x804131Cu: goto L_804131C;
    case 0x804131Eu: goto L_804131E;
    case 0x8041320u: goto L_8041320;
    case 0x8041322u: goto L_8041322;
    case 0x8041324u: goto L_8041324;
    case 0x8041326u: goto L_8041326;
    case 0x8041328u: goto L_8041328;
    case 0x804132Au: goto L_804132A;
    case 0x804132Cu: goto L_804132C;
    case 0x804132Eu: goto L_804132E;
    case 0x8041330u: goto L_8041330;
    case 0x8041332u: goto L_8041332;
    case 0x8041334u: goto L_8041334;
    case 0x8041336u: goto L_8041336;
    case 0x8041338u: goto L_8041338;
    case 0x804133Au: goto L_804133A;
    case 0x804133Cu: goto L_804133C;
    case 0x804133Eu: goto L_804133E;
    case 0x8041340u: goto L_8041340;
    case 0x8041342u: goto L_8041342;
    case 0x8041344u: goto L_8041344;
    case 0x8041346u: goto L_8041346;
    case 0x8041348u: goto L_8041348;
    case 0x804134Au: goto L_804134A;
    case 0x804134Cu: goto L_804134C;
    case 0x804134Eu: goto L_804134E;
    case 0x8041350u: goto L_8041350;
    case 0x8041352u: goto L_8041352;
    default: goto bad;
    }
L_80412EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80412EE: cyc -= 2; r14 = 0x80412F2u;
L_80412F0: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80412F3u; pc = t & ~1u; goto out; }
L_80412F2: cyc -= 2; CMP(r0, 0x0u);
L_80412F4: cyc -= 2; if (fz) goto L_8041352;
L_80412F6: cyc -= 2; w8(r4 + 12, r6);
L_80412F8: cyc -= 2; w8(r4 + 13, r5);
L_80412FA: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80412FC: cyc -= 2; w8(r4 + 14, r0);
L_80412FE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8041300: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8041302: cyc -= 2; r1 = rd8(r2 + 0);
L_8041304: cyc -= 2; SUBS(r0, r0, 0xB1u);
L_8041306: cyc -= 2; r0 &= r1; NZ(r0);
L_8041308: cyc -= 2; w8(r2 + 0, r0);
L_804130A: cyc -= 2; r0 = 0xFFB0u;
L_804130C: cyc -= 2; w16(r4 + 54, r0);
L_804130E: cyc -= 2; r0 = 0x3000BF0u;
L_8041310: cyc -= 2; w32(r0 + 48, r4);
L_8041312: cyc -= 2; r14 = 0x8080316u;
L_8041314: cyc -= 2; { u32 t = r14 + 158; r14 = 0x8041317u; pc = t & ~1u; goto out; }
L_8041316: cyc -= 2; r1 = rd8(r4 + 24);
L_8041318: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804131A: cyc -= 2; SUBS(r0, 0u, r0);
L_804131C: cyc -= 2; r0 &= r1; NZ(r0);
L_804131E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041320: cyc -= 2; r0 |= r1; NZ(r0);
L_8041322: cyc -= 2; w8(r4 + 24, r0);
L_8041324: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8041326: cyc -= 2; ADDS(r3, r3, 0x6Du);
L_8041328: cyc -= 2; r0 = rd8(r3 + 0);
L_804132A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804132C: cyc -= 2; r1 |= r0; NZ(r1);
L_804132E: cyc -= 2; w8(r3 + 0, r1);
L_8041330: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041332: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8041334: cyc -= 2; w8(r0 + 0, r2);
L_8041336: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041338: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_804133A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804133C: cyc -= 2; w16(r1 + 0, r0);
L_804133E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8041340: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8041342: cyc -= 2; w16(r1 + 0, r0);
L_8041344: cyc -= 2; ADDS(r1, r1, 0x6u);
L_8041346: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8041348: cyc -= 2; w8(r1 + 0, r0);
L_804134A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804134C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804134E: cyc -= 2; r14 = 0x8003352u;
L_8041350: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x8041353u; pc = t & ~1u; goto out; }
L_8041352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2328(void)
{
    REGS();
    switch (pc) {
    case 0x804135Cu: goto L_804135C;
    case 0x804135Eu: goto L_804135E;
    case 0x8041360u: goto L_8041360;
    case 0x8041362u: goto L_8041362;
    case 0x8041364u: goto L_8041364;
    case 0x8041366u: goto L_8041366;
    case 0x8041368u: goto L_8041368;
    case 0x804136Au: goto L_804136A;
    case 0x804136Cu: goto L_804136C;
    case 0x804136Eu: goto L_804136E;
    case 0x8041370u: goto L_8041370;
    case 0x8041372u: goto L_8041372;
    case 0x8041374u: goto L_8041374;
    default: goto bad;
    }
L_804135C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804135E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041360: cyc -= 2; r14 = 0x8003364u;
L_8041362: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x8041365u; pc = t & ~1u; goto out; }
L_8041364: cyc -= 2; r0 = rd8(r4 + 13);
L_8041366: cyc -= 2; CMP(r0, 0x5u);
L_8041368: cyc -= 2; if (!fc || fz) goto L_804136C;
L_804136A: cyc -= 2; { pc = 0x8041498u; goto out; }
L_804136C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804136E: cyc -= 2; r1 = 0x804137Cu;
L_8041370: cyc -= 2; ADDS(r0, r0, r1);
L_8041372: cyc -= 2; r0 = ldr32(r0 + 0);
L_8041374: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8041376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2329(void)
{
    REGS();
    switch (pc) {
    case 0x8041394u: goto L_8041394;
    case 0x8041396u: goto L_8041396;
    case 0x8041398u: goto L_8041398;
    case 0x804139Au: goto L_804139A;
    case 0x804139Cu: goto L_804139C;
    case 0x804139Eu: goto L_804139E;
    case 0x80413A0u: goto L_80413A0;
    case 0x80413A2u: goto L_80413A2;
    case 0x80413A4u: goto L_80413A4;
    case 0x80413A6u: goto L_80413A6;
    case 0x80413A8u: goto L_80413A8;
    case 0x80413AAu: goto L_80413AA;
    case 0x80413ACu: goto L_80413AC;
    case 0x80413AEu: goto L_80413AE;
    case 0x80413B0u: goto L_80413B0;
    case 0x80413B2u: goto L_80413B2;
    case 0x80413B4u: goto L_80413B4;
    case 0x80413B6u: goto L_80413B6;
    case 0x80413B8u: goto L_80413B8;
    case 0x80413BAu: goto L_80413BA;
    case 0x80413BCu: goto L_80413BC;
    case 0x80413BEu: goto L_80413BE;
    case 0x80413C0u: goto L_80413C0;
    case 0x80413C2u: goto L_80413C2;
    case 0x80413C4u: goto L_80413C4;
    case 0x80413C6u: goto L_80413C6;
    case 0x80413C8u: goto L_80413C8;
    case 0x80413CAu: goto L_80413CA;
    case 0x80413CCu: goto L_80413CC;
    case 0x80413CEu: goto L_80413CE;
    case 0x80413D0u: goto L_80413D0;
    case 0x80413D2u: goto L_80413D2;
    case 0x80413D4u: goto L_80413D4;
    case 0x80413D6u: goto L_80413D6;
    default: goto bad;
    }
L_8041394: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8041396: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8041398: cyc -= 2; r1 = rd8(r2 + 0);
L_804139A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_804139C: cyc -= 2; SUBS(r0, 0u, r0);
L_804139E: cyc -= 2; r0 &= r1; NZ(r0);
L_80413A0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80413A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80413A4: cyc -= 2; w8(r2 + 0, r0);
L_80413A6: cyc -= 2; r0 = ldr32(r4 + 52);
L_80413A8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80413AA: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80413AC: cyc -= 2; ADDS(r0, r0, r1);
L_80413AE: cyc -= 2; w32(r4 + 52, r0);
L_80413B0: cyc -= 2; r1 = ldr16(r4 + 54);
L_80413B2: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80413B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80413B6: cyc -= 2; CMP(r0, 0x0u);
L_80413B8: cyc -= 2; if (!fz) goto L_80413C0;
L_80413BA: cyc -= 2; r0 = 0x1A9u;
L_80413BC: cyc -= 2; r14 = 0x80A23C0u;
L_80413BE: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x80413C1u; pc = t & ~1u; goto out; }
L_80413C0: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80413C2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80413C4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80413C6: cyc -= 2; SUBS(r0, 0u, r0);
L_80413C8: cyc -= 2; CMP(r1, r0);
L_80413CA: cyc -= 2; if (fz || fn != fv) { pc = 0x80414B2u; goto out; }
L_80413CC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80413CE: cyc -= 2; w8(r4 + 13, r0);
L_80413D0: cyc -= 2; r0 = 0x1A9u;
L_80413D2: cyc -= 2; r14 = 0x80A23D6u;
L_80413D4: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x80413D7u; pc = t & ~1u; goto out; }
L_80413D6: cyc -= 2; { pc = 0x80414B2u; goto out; }
    pc = 0x80413D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2330(void)
{
    REGS();
    switch (pc) {
    case 0x80413DCu: goto L_80413DC;
    case 0x80413DEu: goto L_80413DE;
    case 0x80413E0u: goto L_80413E0;
    case 0x80413E2u: goto L_80413E2;
    case 0x80413E4u: goto L_80413E4;
    case 0x80413E6u: goto L_80413E6;
    case 0x80413E8u: goto L_80413E8;
    case 0x80413EAu: goto L_80413EA;
    case 0x80413ECu: goto L_80413EC;
    case 0x80413EEu: goto L_80413EE;
    case 0x80413F0u: goto L_80413F0;
    case 0x80413F2u: goto L_80413F2;
    case 0x80413F4u: goto L_80413F4;
    case 0x80413F6u: goto L_80413F6;
    case 0x80413F8u: goto L_80413F8;
    case 0x80413FAu: goto L_80413FA;
    case 0x80413FCu: goto L_80413FC;
    case 0x80413FEu: goto L_80413FE;
    case 0x8041400u: goto L_8041400;
    case 0x8041402u: goto L_8041402;
    case 0x8041404u: goto L_8041404;
    case 0x8041406u: goto L_8041406;
    case 0x8041408u: goto L_8041408;
    case 0x804140Au: goto L_804140A;
    case 0x804140Cu: goto L_804140C;
    case 0x804140Eu: goto L_804140E;
    case 0x8041410u: goto L_8041410;
    case 0x8041412u: goto L_8041412;
    case 0x8041414u: goto L_8041414;
    case 0x8041416u: goto L_8041416;
    case 0x8041418u: goto L_8041418;
    case 0x804141Au: goto L_804141A;
    case 0x804141Cu: goto L_804141C;
    case 0x804141Eu: goto L_804141E;
    case 0x8041420u: goto L_8041420;
    case 0x8041422u: goto L_8041422;
    case 0x8041424u: goto L_8041424;
    case 0x8041426u: goto L_8041426;
    case 0x8041428u: goto L_8041428;
    case 0x804142Au: goto L_804142A;
    case 0x804142Cu: goto L_804142C;
    case 0x804142Eu: goto L_804142E;
    case 0x8041430u: goto L_8041430;
    case 0x8041432u: goto L_8041432;
    case 0x8041434u: goto L_8041434;
    case 0x8041436u: goto L_8041436;
    case 0x8041438u: goto L_8041438;
    case 0x804143Au: goto L_804143A;
    case 0x804143Cu: goto L_804143C;
    case 0x804143Eu: goto L_804143E;
    case 0x8041440u: goto L_8041440;
    case 0x8041442u: goto L_8041442;
    case 0x8041444u: goto L_8041444;
    case 0x8041446u: goto L_8041446;
    case 0x8041448u: goto L_8041448;
    case 0x804144Au: goto L_804144A;
    case 0x804144Cu: goto L_804144C;
    case 0x804144Eu: goto L_804144E;
    case 0x8041450u: goto L_8041450;
    case 0x8041452u: goto L_8041452;
    case 0x8041454u: goto L_8041454;
    case 0x8041456u: goto L_8041456;
    case 0x8041458u: goto L_8041458;
    case 0x804145Au: goto L_804145A;
    case 0x804145Cu: goto L_804145C;
    case 0x804145Eu: goto L_804145E;
    case 0x8041460u: goto L_8041460;
    case 0x8041462u: goto L_8041462;
    case 0x8041464u: goto L_8041464;
    case 0x8041466u: goto L_8041466;
    case 0x8041468u: goto L_8041468;
    case 0x804146Au: goto L_804146A;
    case 0x804146Cu: goto L_804146C;
    case 0x804146Eu: goto L_804146E;
    case 0x8041470u: goto L_8041470;
    case 0x8041472u: goto L_8041472;
    case 0x8041474u: goto L_8041474;
    case 0x8041476u: goto L_8041476;
    case 0x8041478u: goto L_8041478;
    case 0x804147Au: goto L_804147A;
    case 0x804147Cu: goto L_804147C;
    case 0x804147Eu: goto L_804147E;
    case 0x8041480u: goto L_8041480;
    case 0x8041482u: goto L_8041482;
    case 0x8041484u: goto L_8041484;
    case 0x8041486u: goto L_8041486;
    default: goto bad;
    }
L_80413DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80413DE: cyc -= 2; r14 = 0x80413E2u;
L_80413E0: cyc -= 2; { u32 t = r14 + 2770; r14 = 0x80413E3u; pc = t & ~1u; goto out; }
L_80413E2: cyc -= 2; r0 = rd8(r4 + 14);
L_80413E4: cyc -= 2; CMP(r0, 0x0u);
L_80413E6: cyc -= 2; if (fz) goto L_80413EC;
L_80413E8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80413EA: cyc -= 2; { pc = 0x80414B0u; goto out; }
L_80413EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80413EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80413F0: cyc -= 2; r14 = 0x80413F4u;
L_80413F2: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80413F5u; pc = t & ~1u; goto out; }
L_80413F4: cyc -= 2; CMP(r0, 0x0u);
L_80413F6: cyc -= 2; if (fz) { pc = 0x80414B2u; goto out; }
L_80413F8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80413FA: cyc -= 2; w8(r4 + 13, r0);
L_80413FC: cyc -= 2; { pc = 0x80414AEu; goto out; }
L_80413FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041400: cyc -= 2; r14 = 0x8041404u;
L_8041402: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x8041405u; pc = t & ~1u; goto out; }
L_8041404: cyc -= 2; r0 = rd8(r4 + 14);
L_8041406: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8041408: cyc -= 2; CMP(r5, 0x0u);
L_804140A: cyc -= 2; if (fz) goto L_8041410;
L_804140C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804140E: cyc -= 2; { pc = 0x80414B0u; goto out; }
L_8041410: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041412: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041414: cyc -= 2; r14 = 0x8041418u;
L_8041416: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x8041419u; pc = t & ~1u; goto out; }
L_8041418: cyc -= 2; CMP(r0, 0x0u);
L_804141A: cyc -= 2; if (fz) { pc = 0x80414B2u; goto out; }
L_804141C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804141E: cyc -= 2; w8(r4 + 13, r0);
L_8041420: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8041422: cyc -= 2; w8(r4 + 14, r0);
L_8041424: cyc -= 2; w8(r4 + 15, r5);
L_8041426: cyc -= 2; { pc = 0x80414B2u; goto out; }
L_8041428: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804142A: cyc -= 2; r14 = 0x804142Eu;
L_804142C: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x804142Fu; pc = t & ~1u; goto out; }
L_804142E: cyc -= 2; r0 = rd8(r4 + 14);
L_8041430: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8041432: cyc -= 2; w8(r4 + 14, r1);
L_8041434: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041436: cyc -= 2; CMP(r0, 0x0u);
L_8041438: cyc -= 2; if (!fz) goto L_8041440;
L_804143A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804143C: cyc -= 2; w8(r4 + 13, r0);
L_804143E: cyc -= 2; { pc = 0x80414B2u; goto out; }
L_8041440: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041442: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8041444: cyc -= 2; CMP(r0, 0x3Cu);
L_8041446: cyc -= 2; if (fc && !fz) { pc = 0x80414B2u; goto out; }
L_8041448: cyc -= 2; r0 = rd8(r4 + 15);
L_804144A: cyc -= 2; CMP(r0, 0x0u);
L_804144C: cyc -= 2; if (!fz) { pc = 0x80414B2u; goto out; }
L_804144E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041450: cyc -= 2; r14 = 0x8041454u;
L_8041452: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8041455u; pc = t & ~1u; goto out; }
L_8041454: cyc -= 2; CMP(r0, 0x0u);
L_8041456: cyc -= 2; if (fz) { pc = 0x80414B2u; goto out; }
L_8041458: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804145A: cyc -= 2; w8(r4 + 15, r0);
L_804145C: cyc -= 2; { pc = 0x80414B2u; goto out; }
L_804145E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041460: cyc -= 2; r14 = 0x8041464u;
L_8041462: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8041465u; pc = t & ~1u; goto out; }
L_8041464: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8041466: cyc -= 2; w8(r4 + 13, r0);
L_8041468: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_804146A: cyc -= 2; w8(r4 + 14, r0);
L_804146C: cyc -= 2; r1 = 0x30010A0u;
L_804146E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8041470: cyc -= 2; r2 = rd8(r1 + 0);
L_8041472: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041474: cyc -= 2; r0 |= r2; NZ(r0);
L_8041476: cyc -= 2; w8(r1 + 0, r0);
L_8041478: cyc -= 2; r1 = 0x3000BF0u;
L_804147A: cyc -= 2; r0 = 0x3001160u;
L_804147C: cyc -= 2; w32(r1 + 48, r0);
L_804147E: cyc -= 2; r0 = 0x3003F80u;
L_8041480: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_8041482: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041484: cyc -= 2; w8(r0 + 0, r1);
L_8041486: cyc -= 2; { pc = 0x80414B2u; goto out; }
    pc = 0x8041488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2331(void)
{
    REGS();
    switch (pc) {
    case 0x8041498u: goto L_8041498;
    case 0x804149Au: goto L_804149A;
    case 0x804149Cu: goto L_804149C;
    case 0x804149Eu: goto L_804149E;
    case 0x80414A0u: goto L_80414A0;
    case 0x80414A2u: goto L_80414A2;
    case 0x80414A4u: goto L_80414A4;
    case 0x80414A6u: goto L_80414A6;
    case 0x80414A8u: goto L_80414A8;
    case 0x80414AAu: goto L_80414AA;
    case 0x80414ACu: goto L_80414AC;
    case 0x80414AEu: goto L_80414AE;
    case 0x80414B0u: goto L_80414B0;
    case 0x80414B2u: goto L_80414B2;
    case 0x80414B4u: goto L_80414B4;
    case 0x80414B6u: goto L_80414B6;
    case 0x80414B8u: goto L_80414B8;
    case 0x80414BAu: goto L_80414BA;
    case 0x80414BCu: goto L_80414BC;
    case 0x80414BEu: goto L_80414BE;
    case 0x80414C0u: goto L_80414C0;
    case 0x80414C2u: goto L_80414C2;
    case 0x80414C4u: goto L_80414C4;
    case 0x80414C6u: goto L_80414C6;
    case 0x80414C8u: goto L_80414C8;
    case 0x80414CAu: goto L_80414CA;
    case 0x80414CCu: goto L_80414CC;
    case 0x80414CEu: goto L_80414CE;
    case 0x80414D0u: goto L_80414D0;
    case 0x80414D2u: goto L_80414D2;
    case 0x80414D4u: goto L_80414D4;
    case 0x80414D6u: goto L_80414D6;
    case 0x80414D8u: goto L_80414D8;
    case 0x80414DAu: goto L_80414DA;
    case 0x80414DCu: goto L_80414DC;
    case 0x80414DEu: goto L_80414DE;
    case 0x80414E0u: goto L_80414E0;
    default: goto bad;
    }
L_8041498: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804149A: cyc -= 2; r14 = 0x804149Eu;
L_804149C: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x804149Fu; pc = t & ~1u; goto out; }
L_804149E: cyc -= 2; r0 = rd8(r4 + 14);
L_80414A0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80414A2: cyc -= 2; w8(r4 + 14, r0);
L_80414A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80414A6: cyc -= 2; CMP(r0, 0x0u);
L_80414A8: cyc -= 2; if (!fz) goto L_80414B2;
L_80414AA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80414AC: cyc -= 2; w8(r4 + 12, r0);
L_80414AE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80414B0: cyc -= 2; w8(r4 + 14, r0);
L_80414B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80414B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80414B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80414B8: cyc -= 2; r14 = 0x80414BCu;
L_80414BA: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80414BDu; pc = t & ~1u; goto out; }
L_80414BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80414BE: cyc -= 2; r14 = 0x80034C2u;
L_80414C0: cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80414C3u; pc = t & ~1u; goto out; }
L_80414C2: cyc -= 2; r0 = rd8(r4 + 14);
L_80414C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80414C6: cyc -= 2; w8(r4 + 14, r0);
L_80414C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80414CA: cyc -= 2; CMP(r0, 0x0u);
L_80414CC: cyc -= 2; if (!fz) goto L_80414E0;
L_80414CE: cyc -= 2; r14 = 0x80004D2u;
L_80414D0: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x80414D3u; pc = t & ~1u; goto out; }
L_80414D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80414D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80414D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80414D8: cyc -= 2; w8(r4 + 15, r0);
L_80414DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80414DC: cyc -= 2; r14 = 0x80414E0u;
L_80414DE: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80414E1u; pc = t & ~1u; goto out; }
L_80414E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80414E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2332(void)
{
    REGS();
    switch (pc) {
    case 0x80414E4u: goto L_80414E4;
    case 0x80414E6u: goto L_80414E6;
    case 0x80414E8u: goto L_80414E8;
    case 0x80414EAu: goto L_80414EA;
    case 0x80414ECu: goto L_80414EC;
    case 0x80414EEu: goto L_80414EE;
    case 0x80414F0u: goto L_80414F0;
    case 0x80414F2u: goto L_80414F2;
    case 0x80414F4u: goto L_80414F4;
    case 0x80414F6u: goto L_80414F6;
    case 0x80414F8u: goto L_80414F8;
    case 0x80414FAu: goto L_80414FA;
    case 0x80414FCu: goto L_80414FC;
    case 0x80414FEu: goto L_80414FE;
    case 0x8041500u: goto L_8041500;
    case 0x8041502u: goto L_8041502;
    case 0x8041504u: goto L_8041504;
    case 0x8041506u: goto L_8041506;
    case 0x8041508u: goto L_8041508;
    case 0x804150Au: goto L_804150A;
    case 0x804150Cu: goto L_804150C;
    case 0x804150Eu: goto L_804150E;
    case 0x8041510u: goto L_8041510;
    case 0x8041512u: goto L_8041512;
    case 0x8041514u: goto L_8041514;
    case 0x8041516u: goto L_8041516;
    case 0x8041518u: goto L_8041518;
    case 0x804151Au: goto L_804151A;
    case 0x804151Cu: goto L_804151C;
    case 0x804151Eu: goto L_804151E;
    case 0x8041520u: goto L_8041520;
    case 0x8041522u: goto L_8041522;
    case 0x8041524u: goto L_8041524;
    case 0x8041526u: goto L_8041526;
    default: goto bad;
    }
L_80414E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80414E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80414E8: cyc -= 2; r14 = 0x80414ECu;
L_80414EA: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80414EDu; pc = t & ~1u; goto out; }
L_80414EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80414EE: cyc -= 2; r14 = 0x80034F2u;
L_80414F0: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x80414F3u; pc = t & ~1u; goto out; }
L_80414F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80414F4: cyc -= 2; r14 = 0x80AD4F8u;
L_80414F6: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x80414F9u; pc = t & ~1u; goto out; }
L_80414F8: cyc -= 2; r0 = 0x3000BF0u;
L_80414FA: cyc -= 2; r2 = ldr16(r0 + 8);
L_80414FC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80414FE: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8041500: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8041502: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8041504: cyc -= 2; CMP(r0, r1);
L_8041506: cyc -= 2; if (fn != fv) goto L_8041510;
L_8041508: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804150A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_804150C: cyc -= 2; CMP(r0, r1);
L_804150E: cyc -= 2; if (fz || fn != fv) goto L_8041512;
L_8041510: cyc -= 2; w16(r4 + 50, r0);
L_8041512: cyc -= 2; r0 = rd8(r4 + 14);
L_8041514: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8041516: cyc -= 2; w8(r4 + 14, r1);
L_8041518: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804151A: cyc -= 2; CMP(r0, 0x0u);
L_804151C: cyc -= 2; if (!fz) { pc = 0x804152Cu; goto out; }
L_804151E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8041520: cyc -= 2; w8(r4 + 12, r0);
L_8041522: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8041524: cyc -= 2; w8(r4 + 14, r0);
L_8041526: cyc -= 2; { pc = 0x8041560u; goto out; }
    pc = 0x8041528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2333(void)
{
    REGS();
    switch (pc) {
    case 0x804152Cu: goto L_804152C;
    case 0x804152Eu: goto L_804152E;
    case 0x8041530u: goto L_8041530;
    case 0x8041532u: goto L_8041532;
    case 0x8041534u: goto L_8041534;
    case 0x8041536u: goto L_8041536;
    case 0x8041538u: goto L_8041538;
    case 0x804153Au: goto L_804153A;
    case 0x804153Cu: goto L_804153C;
    case 0x804153Eu: goto L_804153E;
    case 0x8041540u: goto L_8041540;
    case 0x8041542u: goto L_8041542;
    case 0x8041544u: goto L_8041544;
    case 0x8041546u: goto L_8041546;
    case 0x8041548u: goto L_8041548;
    case 0x804154Au: goto L_804154A;
    case 0x804154Cu: goto L_804154C;
    case 0x804154Eu: goto L_804154E;
    case 0x8041550u: goto L_8041550;
    case 0x8041552u: goto L_8041552;
    case 0x8041554u: goto L_8041554;
    case 0x8041556u: goto L_8041556;
    case 0x8041558u: goto L_8041558;
    case 0x804155Au: goto L_804155A;
    case 0x804155Cu: goto L_804155C;
    case 0x804155Eu: goto L_804155E;
    case 0x8041560u: goto L_8041560;
    case 0x8041562u: goto L_8041562;
    case 0x8041564u: goto L_8041564;
    case 0x8041566u: goto L_8041566;
    case 0x8041568u: goto L_8041568;
    case 0x804156Au: goto L_804156A;
    case 0x804156Cu: goto L_804156C;
    default: goto bad;
    }
L_804152C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804152E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8041530: cyc -= 2; CMP(r0, 0x1Du);
L_8041532: cyc -= 2; if (fc && !fz) goto L_804153A;
L_8041534: cyc -= 2; r0 = ldr16(r4 + 36);
L_8041536: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8041538: cyc -= 2; goto L_8041546;
L_804153A: cyc -= 2; r1 = ldr16(r4 + 36);
L_804153C: cyc -= 2; r2 = 0x24u; NZ(r2);
L_804153E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8041540: cyc -= 2; CMP(r0, 0xFFu);
L_8041542: cyc -= 2; if (!fz && fn == fv) goto L_8041548;
L_8041544: cyc -= 2; ADDS(r0, r1, 0x6u);
L_8041546: cyc -= 2; w16(r4 + 36, r0);
L_8041548: cyc -= 2; r1 = rd8(r4 + 14);
L_804154A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804154C: cyc -= 2; r0 &= r1; NZ(r0);
L_804154E: cyc -= 2; CMP(r0, 0x0u);
L_8041550: cyc -= 2; if (!fz) goto L_8041560;
L_8041552: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041554: cyc -= 2; r14 = 0x8041558u;
L_8041556: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x8041559u; pc = t & ~1u; goto out; }
L_8041558: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804155A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804155C: cyc -= 2; r14 = 0x8004560u;
L_804155E: cyc -= 2; { u32 t = r14 + 206; r14 = 0x8041561u; pc = t & ~1u; goto out; }
L_8041560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041562: cyc -= 2; r14 = 0x8041566u;
L_8041564: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8041567u; pc = t & ~1u; goto out; }
L_8041566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041568: cyc -= 2; r14 = 0x804156Cu;
L_804156A: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x804156Du; pc = t & ~1u; goto out; }
L_804156C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804156Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2334(void)
{
    REGS();
    switch (pc) {
    case 0x8041570u: goto L_8041570;
    case 0x8041572u: goto L_8041572;
    case 0x8041574u: goto L_8041574;
    case 0x8041576u: goto L_8041576;
    case 0x8041578u: goto L_8041578;
    case 0x804157Au: goto L_804157A;
    case 0x804157Cu: goto L_804157C;
    case 0x804157Eu: goto L_804157E;
    case 0x8041580u: goto L_8041580;
    case 0x8041582u: goto L_8041582;
    case 0x8041584u: goto L_8041584;
    case 0x8041586u: goto L_8041586;
    case 0x8041588u: goto L_8041588;
    case 0x804158Au: goto L_804158A;
    case 0x804158Cu: goto L_804158C;
    case 0x804158Eu: goto L_804158E;
    case 0x8041590u: goto L_8041590;
    case 0x8041592u: goto L_8041592;
    case 0x8041594u: goto L_8041594;
    case 0x8041596u: goto L_8041596;
    case 0x8041598u: goto L_8041598;
    case 0x804159Au: goto L_804159A;
    case 0x804159Cu: goto L_804159C;
    case 0x804159Eu: goto L_804159E;
    case 0x80415A0u: goto L_80415A0;
    case 0x80415A2u: goto L_80415A2;
    case 0x80415A4u: goto L_80415A4;
    case 0x80415A6u: goto L_80415A6;
    default: goto bad;
    }
L_8041570: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041572: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041574: cyc -= 2; r14 = 0x8041578u;
L_8041576: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8041579u; pc = t & ~1u; goto out; }
L_8041578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804157A: cyc -= 2; r14 = 0x800357Eu;
L_804157C: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x804157Fu; pc = t & ~1u; goto out; }
L_804157E: cyc -= 2; r0 = rd8(r4 + 14);
L_8041580: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041582: cyc -= 2; w8(r4 + 14, r0);
L_8041584: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8041586: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041588: cyc -= 2; CMP(r0, 0x0u);
L_804158A: cyc -= 2; if (!fz) goto L_80415A6;
L_804158C: cyc -= 2; r0 = rd8(r4 + 15);
L_804158E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041590: cyc -= 2; w8(r4 + 15, r0);
L_8041592: cyc -= 2; r0 &= r1; NZ(r0);
L_8041594: cyc -= 2; CMP(r0, 0x0u);
L_8041596: cyc -= 2; if (!fz) goto L_80415A0;
L_8041598: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804159A: cyc -= 2; r14 = 0x804159Eu;
L_804159C: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x804159Fu; pc = t & ~1u; goto out; }
L_804159E: cyc -= 2; goto L_80415A6;
L_80415A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80415A2: cyc -= 2; r14 = 0x80415A6u;
L_80415A4: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x80415A7u; pc = t & ~1u; goto out; }
L_80415A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80415A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2335(void)
{
    REGS();
    switch (pc) {
    case 0x80415A8u: goto L_80415A8;
    case 0x80415AAu: goto L_80415AA;
    case 0x80415ACu: goto L_80415AC;
    case 0x80415AEu: goto L_80415AE;
    case 0x80415B0u: goto L_80415B0;
    case 0x80415B2u: goto L_80415B2;
    case 0x80415B4u: goto L_80415B4;
    case 0x80415B6u: goto L_80415B6;
    case 0x80415B8u: goto L_80415B8;
    case 0x80415BAu: goto L_80415BA;
    case 0x80415BCu: goto L_80415BC;
    case 0x80415BEu: goto L_80415BE;
    case 0x80415C0u: goto L_80415C0;
    case 0x80415C2u: goto L_80415C2;
    case 0x80415C4u: goto L_80415C4;
    case 0x80415C6u: goto L_80415C6;
    case 0x80415C8u: goto L_80415C8;
    case 0x80415CAu: goto L_80415CA;
    case 0x80415CCu: goto L_80415CC;
    case 0x80415CEu: goto L_80415CE;
    case 0x80415D0u: goto L_80415D0;
    case 0x80415D2u: goto L_80415D2;
    case 0x80415D4u: goto L_80415D4;
    case 0x80415D6u: goto L_80415D6;
    case 0x80415D8u: goto L_80415D8;
    case 0x80415DAu: goto L_80415DA;
    case 0x80415DCu: goto L_80415DC;
    case 0x80415DEu: goto L_80415DE;
    case 0x80415E0u: goto L_80415E0;
    case 0x80415E2u: goto L_80415E2;
    case 0x80415E4u: goto L_80415E4;
    case 0x80415E6u: goto L_80415E6;
    case 0x80415E8u: goto L_80415E8;
    case 0x80415EAu: goto L_80415EA;
    case 0x80415ECu: goto L_80415EC;
    case 0x80415EEu: goto L_80415EE;
    case 0x80415F0u: goto L_80415F0;
    case 0x80415F2u: goto L_80415F2;
    case 0x80415F4u: goto L_80415F4;
    case 0x80415F6u: goto L_80415F6;
    case 0x80415F8u: goto L_80415F8;
    case 0x80415FAu: goto L_80415FA;
    case 0x80415FCu: goto L_80415FC;
    case 0x80415FEu: goto L_80415FE;
    case 0x8041600u: goto L_8041600;
    case 0x8041602u: goto L_8041602;
    case 0x8041604u: goto L_8041604;
    case 0x8041606u: goto L_8041606;
    case 0x8041608u: goto L_8041608;
    case 0x804160Au: goto L_804160A;
    case 0x804160Cu: goto L_804160C;
    case 0x804160Eu: goto L_804160E;
    case 0x8041610u: goto L_8041610;
    case 0x8041612u: goto L_8041612;
    case 0x8041614u: goto L_8041614;
    case 0x8041616u: goto L_8041616;
    case 0x8041618u: goto L_8041618;
    case 0x804161Au: goto L_804161A;
    case 0x804161Cu: goto L_804161C;
    case 0x804161Eu: goto L_804161E;
    case 0x8041620u: goto L_8041620;
    case 0x8041622u: goto L_8041622;
    case 0x8041624u: goto L_8041624;
    case 0x8041626u: goto L_8041626;
    case 0x8041628u: goto L_8041628;
    case 0x804162Au: goto L_804162A;
    case 0x804162Cu: goto L_804162C;
    case 0x804162Eu: goto L_804162E;
    case 0x8041630u: goto L_8041630;
    case 0x8041632u: goto L_8041632;
    case 0x8041634u: goto L_8041634;
    case 0x8041636u: goto L_8041636;
    case 0x8041638u: goto L_8041638;
    case 0x804163Au: goto L_804163A;
    case 0x804163Cu: goto L_804163C;
    case 0x804163Eu: goto L_804163E;
    case 0x8041640u: goto L_8041640;
    case 0x8041642u: goto L_8041642;
    case 0x8041644u: goto L_8041644;
    case 0x8041646u: goto L_8041646;
    case 0x8041648u: goto L_8041648;
    case 0x804164Au: goto L_804164A;
    case 0x804164Cu: goto L_804164C;
    case 0x804164Eu: goto L_804164E;
    case 0x8041650u: goto L_8041650;
    case 0x8041652u: goto L_8041652;
    case 0x8041654u: goto L_8041654;
    case 0x8041656u: goto L_8041656;
    case 0x8041658u: goto L_8041658;
    case 0x804165Au: goto L_804165A;
    case 0x804165Cu: goto L_804165C;
    case 0x804165Eu: goto L_804165E;
    case 0x8041660u: goto L_8041660;
    case 0x8041662u: goto L_8041662;
    case 0x8041664u: goto L_8041664;
    default: goto bad;
    }
L_80415A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80415AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80415AC: cyc -= 2; r14 = 0x80415B0u;
L_80415AE: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x80415B1u; pc = t & ~1u; goto out; }
L_80415B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80415B2: cyc -= 2; r14 = 0x80035B6u;
L_80415B4: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80415B7u; pc = t & ~1u; goto out; }
L_80415B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80415B8: cyc -= 2; r14 = 0x80415BCu;
L_80415BA: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x80415BDu; pc = t & ~1u; goto out; }
L_80415BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80415BE: cyc -= 2; r14 = 0x80415C2u;
L_80415C0: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80415C3u; pc = t & ~1u; goto out; }
L_80415C2: cyc -= 2; r1 = rd8(r5 + 13);
L_80415C4: cyc -= 2; CMP(r1, 0x0u);
L_80415C6: cyc -= 2; if (!fz) goto L_8041614;
L_80415C8: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80415CA: cyc -= 2; w8(r5 + 13, r4);
L_80415CC: cyc -= 2; r14 = 0x80005D0u;
L_80415CE: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80415D1u; pc = t & ~1u; goto out; }
L_80415D0: cyc -= 2; r0 &= r4; NZ(r0);
L_80415D2: cyc -= 2; CMP(r0, 0x0u);
L_80415D4: cyc -= 2; if (fz) goto L_80415E2;
L_80415D6: cyc -= 2; r0 = ldr32(r5 + 100);
L_80415D8: cyc -= 2; r2 = ldr32(r0 + 20);
L_80415DA: cyc -= 2; CMP(r2, 0x0u);
L_80415DC: cyc -= 2; if (!fz) goto L_80415F0;
L_80415DE: cyc -= 2; r2 = ldr32(r0 + 24);
L_80415E0: cyc -= 2; goto L_80415EC;
L_80415E2: cyc -= 2; r0 = ldr32(r5 + 100);
L_80415E4: cyc -= 2; r2 = ldr32(r0 + 24);
L_80415E6: cyc -= 2; CMP(r2, 0x0u);
L_80415E8: cyc -= 2; if (!fz) goto L_80415F0;
L_80415EA: cyc -= 2; r2 = ldr32(r0 + 20);
L_80415EC: cyc -= 2; CMP(r2, 0x0u);
L_80415EE: cyc -= 2; if (fz) goto L_8041600;
L_80415F0: cyc -= 2; r0 = rd8(r2 + 12);
L_80415F2: cyc -= 2; CMP(r0, 0x2u);
L_80415F4: cyc -= 2; if (!fz) goto L_8041600;
L_80415F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80415F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80415FA: cyc -= 2; w8(r2 + 12, r0);
L_80415FC: cyc -= 2; w8(r2 + 13, r1);
L_80415FE: cyc -= 2; { pc = 0x8041676u; goto out; }
L_8041600: cyc -= 2; r14 = 0x8000604u;
L_8041602: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8041605u; pc = t & ~1u; goto out; }
L_8041604: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041606: cyc -= 2; r0 &= r1; NZ(r0);
L_8041608: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804160A: cyc -= 2; w8(r5 + 15, r0);
L_804160C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804160E: cyc -= 2; r14 = 0x8041612u;
L_8041610: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x8041613u; pc = t & ~1u; goto out; }
L_8041612: cyc -= 2; { pc = 0x8041676u; goto out; }
L_8041614: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8041616: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8041618: cyc -= 2; r0 = rd8(r0 + 0);
L_804161A: cyc -= 2; CMP(r0, 0x0u);
L_804161C: cyc -= 2; if (!fz) { pc = 0x8041676u; goto out; }
L_804161E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8041620: cyc -= 2; CMP(r2, 0x2u);
L_8041622: cyc -= 2; if (!fz) { pc = 0x8041676u; goto out; }
L_8041624: cyc -= 2; r0 = 0x30010A0u;
L_8041626: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8041628: cyc -= 2; r1 = rd8(r0 + 0);
L_804162A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804162C: cyc -= 2; r0 &= r1; NZ(r0);
L_804162E: cyc -= 2; CMP(r0, 0x0u);
L_8041630: cyc -= 2; if (!fz) { pc = 0x8041670u; goto out; }
L_8041632: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_8041634: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041636: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8041638: cyc -= 2; r14 = 0x80A163Cu;
L_804163A: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804163Du; pc = t & ~1u; goto out; }
L_804163C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804163E: cyc -= 2; CMP(r2, 0x0u);
L_8041640: cyc -= 2; if (fz) { pc = 0x8041676u; goto out; }
L_8041642: cyc -= 2; w32(r2 + 80, r5);
L_8041644: cyc -= 2; r1 = ldr32(r5 + 100);
L_8041646: cyc -= 2; w32(r1 + 16, r2);
L_8041648: cyc -= 2; r0 = 0x3000BF0u;
L_804164A: cyc -= 2; w32(r0 + 48, r2);
L_804164C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804164E: cyc -= 2; w8(r5 + 12, r0);
L_8041650: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8041652: cyc -= 2; w8(r5 + 14, r0);
L_8041654: cyc -= 2; r1 = ldr32(r1 + 4);
L_8041656: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041658: cyc -= 2; w8(r1 + 13, r0);
L_804165A: cyc -= 2; r0 = ldr32(r5 + 100);
L_804165C: cyc -= 2; r0 = ldr32(r0 + 4);
L_804165E: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8041660: cyc -= 2; r14 = 0x8003664u;
L_8041662: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8041665u; pc = t & ~1u; goto out; }
L_8041664: cyc -= 2; { pc = 0x8041676u; goto out; }
    pc = 0x8041666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2336(void)
{
    REGS();
    switch (pc) {
    case 0x8041670u: goto L_8041670;
    case 0x8041672u: goto L_8041672;
    case 0x8041674u: goto L_8041674;
    case 0x8041676u: goto L_8041676;
    case 0x8041678u: goto L_8041678;
    case 0x804167Au: goto L_804167A;
    case 0x804167Cu: goto L_804167C;
    case 0x804167Eu: goto L_804167E;
    case 0x8041680u: goto L_8041680;
    case 0x8041682u: goto L_8041682;
    case 0x8041684u: goto L_8041684;
    case 0x8041686u: goto L_8041686;
    case 0x8041688u: goto L_8041688;
    case 0x804168Au: goto L_804168A;
    case 0x804168Cu: goto L_804168C;
    case 0x804168Eu: goto L_804168E;
    case 0x8041690u: goto L_8041690;
    case 0x8041692u: goto L_8041692;
    case 0x8041694u: goto L_8041694;
    case 0x8041696u: goto L_8041696;
    case 0x8041698u: goto L_8041698;
    case 0x804169Au: goto L_804169A;
    case 0x804169Cu: goto L_804169C;
    case 0x804169Eu: goto L_804169E;
    case 0x80416A0u: goto L_80416A0;
    case 0x80416A2u: goto L_80416A2;
    case 0x80416A4u: goto L_80416A4;
    case 0x80416A6u: goto L_80416A6;
    case 0x80416A8u: goto L_80416A8;
    case 0x80416AAu: goto L_80416AA;
    case 0x80416ACu: goto L_80416AC;
    case 0x80416AEu: goto L_80416AE;
    case 0x80416B0u: goto L_80416B0;
    case 0x80416B2u: goto L_80416B2;
    case 0x80416B4u: goto L_80416B4;
    case 0x80416B6u: goto L_80416B6;
    case 0x80416B8u: goto L_80416B8;
    case 0x80416BAu: goto L_80416BA;
    case 0x80416BCu: goto L_80416BC;
    case 0x80416BEu: goto L_80416BE;
    case 0x80416C0u: goto L_80416C0;
    case 0x80416C2u: goto L_80416C2;
    case 0x80416C4u: goto L_80416C4;
    case 0x80416C6u: goto L_80416C6;
    case 0x80416C8u: goto L_80416C8;
    case 0x80416CAu: goto L_80416CA;
    case 0x80416CCu: goto L_80416CC;
    case 0x80416CEu: goto L_80416CE;
    case 0x80416D0u: goto L_80416D0;
    case 0x80416D2u: goto L_80416D2;
    case 0x80416D4u: goto L_80416D4;
    case 0x80416D6u: goto L_80416D6;
    case 0x80416D8u: goto L_80416D8;
    case 0x80416DAu: goto L_80416DA;
    case 0x80416DCu: goto L_80416DC;
    case 0x80416DEu: goto L_80416DE;
    case 0x80416E0u: goto L_80416E0;
    case 0x80416E2u: goto L_80416E2;
    case 0x80416E4u: goto L_80416E4;
    case 0x80416E6u: goto L_80416E6;
    case 0x80416E8u: goto L_80416E8;
    case 0x80416EAu: goto L_80416EA;
    case 0x80416ECu: goto L_80416EC;
    case 0x80416EEu: goto L_80416EE;
    case 0x80416F0u: goto L_80416F0;
    case 0x80416F2u: goto L_80416F2;
    default: goto bad;
    }
L_8041670: cyc -= 2; w8(r5 + 12, r2);
L_8041672: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8041674: cyc -= 2; w8(r5 + 14, r0);
L_8041676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041678: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804167A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804167C: cyc -= 2; r0 = rd8(r5 + 14);
L_804167E: cyc -= 2; CMP(r0, 0x0u);
L_8041680: cyc -= 2; if (!fz) goto L_80416E2;
L_8041682: cyc -= 2; r0 = ldr32(r5 + 100);
L_8041684: cyc -= 2; r4 = ldr32(r0 + 4);
L_8041686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041688: cyc -= 2; r14 = 0x800368Cu;
L_804168A: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x804168Du; pc = t & ~1u; goto out; }
L_804168C: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_804168E: cyc -= 2; r1 = rd8(r4 + 0);
L_8041690: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8041692: cyc -= 2; CMP(r0, 0x1u);
L_8041694: cyc -= 2; if (!fz) goto L_80416A6;
L_8041696: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8041698: cyc -= 2; r0 &= r1; NZ(r0);
L_804169A: cyc -= 2; w8(r4 + 0, r0);
L_804169C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804169E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80416A0: cyc -= 2; r14 = 0x80036A4u;
L_80416A2: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x80416A5u; pc = t & ~1u; goto out; }
L_80416A4: cyc -= 2; goto L_80416E6;
L_80416A6: cyc -= 2; CMP(r0, 0x2u);
L_80416A8: cyc -= 2; if (!fz) goto L_80416D2;
L_80416AA: cyc -= 2; r0 = 0x51u; NZ(r0);
L_80416AC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80416AE: cyc -= 2; r14 = 0x804A6B2u;
L_80416B0: cyc -= 2; { u32 t = r14 + 202; r14 = 0x80416B3u; pc = t & ~1u; goto out; }
L_80416B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80416B4: cyc -= 2; CMP(r1, 0x0u);
L_80416B6: cyc -= 2; if (fz) goto L_80416E6;
L_80416B8: cyc -= 2; r0 = ldr32(r5 + 100);
L_80416BA: cyc -= 2; w32(r1 + 100, r0);
L_80416BC: cyc -= 2; r0 = ldr32(r5 + 100);
L_80416BE: cyc -= 2; w32(r0 + 12, r1);
L_80416C0: cyc -= 2; r0 = ldr32(r0 + 8);
L_80416C2: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80416C4: cyc -= 2; r14 = 0x80036C8u;
L_80416C6: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80416C9u; pc = t & ~1u; goto out; }
L_80416C8: cyc -= 2; r1 = rd8(r4 + 0);
L_80416CA: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80416CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80416CE: cyc -= 2; w8(r4 + 0, r0);
L_80416D0: cyc -= 2; goto L_80416E6;
L_80416D2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80416D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80416D6: cyc -= 2; CMP(r0, 0x0u);
L_80416D8: cyc -= 2; if (fz) goto L_80416E6;
L_80416DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80416DC: cyc -= 2; r14 = 0x80416E0u;
L_80416DE: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x80416E1u; pc = t & ~1u; goto out; }
L_80416E0: cyc -= 2; goto L_80416E6;
L_80416E2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80416E4: cyc -= 2; w8(r5 + 14, r0);
L_80416E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80416E8: cyc -= 2; r14 = 0x80416ECu;
L_80416EA: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x80416EDu; pc = t & ~1u; goto out; }
L_80416EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80416EE: cyc -= 2; r14 = 0x80036F2u;
L_80416F0: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80416F3u; pc = t & ~1u; goto out; }
L_80416F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80416F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2337(void)
{
    REGS();
    switch (pc) {
    case 0x80416F4u: goto L_80416F4;
    case 0x80416F6u: goto L_80416F6;
    case 0x80416F8u: goto L_80416F8;
    case 0x80416FAu: goto L_80416FA;
    case 0x80416FCu: goto L_80416FC;
    case 0x80416FEu: goto L_80416FE;
    case 0x8041700u: goto L_8041700;
    case 0x8041702u: goto L_8041702;
    case 0x8041704u: goto L_8041704;
    case 0x8041706u: goto L_8041706;
    case 0x8041708u: goto L_8041708;
    case 0x804170Au: goto L_804170A;
    case 0x804170Cu: goto L_804170C;
    case 0x804170Eu: goto L_804170E;
    case 0x8041710u: goto L_8041710;
    case 0x8041712u: goto L_8041712;
    case 0x8041714u: goto L_8041714;
    case 0x8041716u: goto L_8041716;
    case 0x8041718u: goto L_8041718;
    case 0x804171Au: goto L_804171A;
    case 0x804171Cu: goto L_804171C;
    case 0x804171Eu: goto L_804171E;
    case 0x8041720u: goto L_8041720;
    case 0x8041722u: goto L_8041722;
    case 0x8041724u: goto L_8041724;
    case 0x8041726u: goto L_8041726;
    case 0x8041728u: goto L_8041728;
    case 0x804172Au: goto L_804172A;
    case 0x804172Cu: goto L_804172C;
    case 0x804172Eu: goto L_804172E;
    case 0x8041730u: goto L_8041730;
    default: goto bad;
    }
L_80416F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80416F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80416F8: cyc -= 2; r14 = 0x80416FCu;
L_80416FA: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80416FDu; pc = t & ~1u; goto out; }
L_80416FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80416FE: cyc -= 2; r14 = 0x8041702u;
L_8041700: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8041703u; pc = t & ~1u; goto out; }
L_8041702: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041704: cyc -= 2; r14 = 0x8003708u;
L_8041706: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8041709u; pc = t & ~1u; goto out; }
L_8041708: cyc -= 2; r2 = 0x3000BF0u;
L_804170A: cyc -= 2; r0 = ldr16(r2 + 8);
L_804170C: cyc -= 2; ADDS(r0, r0, 0x48u);
L_804170E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8041710: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8041712: cyc -= 2; CMP(r0, r1);
L_8041714: cyc -= 2; if (fz) { pc = 0x8041738u; goto out; }
L_8041716: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8041718: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804171A: cyc -= 2; w16(r4 + 36, r0);
L_804171C: cyc -= 2; r0 = ldr16(r2 + 8);
L_804171E: cyc -= 2; ADDS(r0, r0, 0x48u);
L_8041720: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8041722: cyc -= 2; CMP(r0, r1);
L_8041724: cyc -= 2; if (fn != fv) goto L_8041728;
L_8041726: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8041728: cyc -= 2; w8(r4 + 21, r2);
L_804172A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804172C: cyc -= 2; r14 = 0x806E730u;
L_804172E: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x8041731u; pc = t & ~1u; goto out; }
L_8041730: cyc -= 2; { pc = 0x804174Au; goto out; }
    pc = 0x8041732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2338(void)
{
    REGS();
    switch (pc) {
    case 0x8041738u: goto L_8041738;
    case 0x804173Au: goto L_804173A;
    case 0x804173Cu: goto L_804173C;
    case 0x804173Eu: goto L_804173E;
    case 0x8041740u: goto L_8041740;
    case 0x8041742u: goto L_8041742;
    case 0x8041744u: goto L_8041744;
    case 0x8041746u: goto L_8041746;
    case 0x8041748u: goto L_8041748;
    case 0x804174Au: goto L_804174A;
    case 0x804174Cu: goto L_804174C;
    case 0x804174Eu: goto L_804174E;
    case 0x8041750u: goto L_8041750;
    case 0x8041752u: goto L_8041752;
    case 0x8041754u: goto L_8041754;
    case 0x8041756u: goto L_8041756;
    case 0x8041758u: goto L_8041758;
    case 0x804175Au: goto L_804175A;
    case 0x804175Cu: goto L_804175C;
    case 0x804175Eu: goto L_804175E;
    case 0x8041760u: goto L_8041760;
    case 0x8041762u: goto L_8041762;
    case 0x8041764u: goto L_8041764;
    case 0x8041766u: goto L_8041766;
    case 0x8041768u: goto L_8041768;
    case 0x804176Au: goto L_804176A;
    case 0x804176Cu: goto L_804176C;
    case 0x804176Eu: goto L_804176E;
    case 0x8041770u: goto L_8041770;
    case 0x8041772u: goto L_8041772;
    case 0x8041774u: goto L_8041774;
    case 0x8041776u: goto L_8041776;
    case 0x8041778u: goto L_8041778;
    case 0x804177Au: goto L_804177A;
    case 0x804177Cu: goto L_804177C;
    case 0x804177Eu: goto L_804177E;
    case 0x8041780u: goto L_8041780;
    case 0x8041782u: goto L_8041782;
    case 0x8041784u: goto L_8041784;
    case 0x8041786u: goto L_8041786;
    case 0x8041788u: goto L_8041788;
    case 0x804178Au: goto L_804178A;
    case 0x804178Cu: goto L_804178C;
    case 0x804178Eu: goto L_804178E;
    case 0x8041790u: goto L_8041790;
    case 0x8041792u: goto L_8041792;
    case 0x8041794u: goto L_8041794;
    case 0x8041796u: goto L_8041796;
    case 0x8041798u: goto L_8041798;
    case 0x804179Au: goto L_804179A;
    case 0x804179Cu: goto L_804179C;
    case 0x804179Eu: goto L_804179E;
    default: goto bad;
    }
L_8041738: cyc -= 2; r0 = rd8(r4 + 14);
L_804173A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804173C: cyc -= 2; w8(r4 + 14, r0);
L_804173E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041740: cyc -= 2; CMP(r0, 0x0u);
L_8041742: cyc -= 2; if (!fz) goto L_804174A;
L_8041744: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041746: cyc -= 2; r14 = 0x804174Au;
L_8041748: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x804174Bu; pc = t & ~1u; goto out; }
L_804174A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804174C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804174E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041750: cyc -= 2; r14 = 0x8041754u;
L_8041752: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8041755u; pc = t & ~1u; goto out; }
L_8041754: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041756: cyc -= 2; r14 = 0x800375Au;
L_8041758: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x804175Bu; pc = t & ~1u; goto out; }
L_804175A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804175C: cyc -= 2; r14 = 0x806E760u;
L_804175E: cyc -= 2; { u32 t = r14 + 2428; r14 = 0x8041761u; pc = t & ~1u; goto out; }
L_8041760: cyc -= 2; r0 = 0x3000BF0u;
L_8041762: cyc -= 2; r2 = ldr16(r0 + 6);
L_8041764: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8041766: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8041768: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_804176A: cyc -= 2; r1 = ldrsh(r4 + r3);
L_804176C: cyc -= 2; CMP(r0, r1);
L_804176E: cyc -= 2; if (!fz && fn == fv) goto L_804177A;
L_8041770: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_8041772: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8041774: cyc -= 2; ADDS(r0, r2, r3);
L_8041776: cyc -= 2; CMP(r0, r1);
L_8041778: cyc -= 2; if (fn == fv) goto L_804178A;
L_804177A: cyc -= 2; r1 = 0x24u; NZ(r1);
L_804177C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804177E: cyc -= 2; CMP(r0, 0x3Fu);
L_8041780: cyc -= 2; if (fz || fn != fv) goto L_804178A;
L_8041782: cyc -= 2; r0 = rd8(r4 + 21);
L_8041784: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8041786: cyc -= 2; r0 ^= r1; NZ(r0);
L_8041788: cyc -= 2; w8(r4 + 21, r0);
L_804178A: cyc -= 2; r0 = rd8(r4 + 14);
L_804178C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_804178E: cyc -= 2; w8(r4 + 14, r1);
L_8041790: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041792: cyc -= 2; CMP(r0, 0x0u);
L_8041794: cyc -= 2; if (!fz) { pc = 0x80417A4u; goto out; }
L_8041796: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8041798: cyc -= 2; w8(r4 + 12, r0);
L_804179A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804179C: cyc -= 2; w8(r4 + 14, r0);
L_804179E: cyc -= 2; { pc = 0x80417C4u; goto out; }
    pc = 0x80417A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2339(void)
{
    REGS();
    switch (pc) {
    case 0x80417A4u: goto L_80417A4;
    case 0x80417A6u: goto L_80417A6;
    case 0x80417A8u: goto L_80417A8;
    case 0x80417AAu: goto L_80417AA;
    case 0x80417ACu: goto L_80417AC;
    case 0x80417AEu: goto L_80417AE;
    case 0x80417B0u: goto L_80417B0;
    case 0x80417B2u: goto L_80417B2;
    case 0x80417B4u: goto L_80417B4;
    case 0x80417B6u: goto L_80417B6;
    case 0x80417B8u: goto L_80417B8;
    case 0x80417BAu: goto L_80417BA;
    case 0x80417BCu: goto L_80417BC;
    case 0x80417BEu: goto L_80417BE;
    case 0x80417C0u: goto L_80417C0;
    case 0x80417C2u: goto L_80417C2;
    case 0x80417C4u: goto L_80417C4;
    case 0x80417C6u: goto L_80417C6;
    case 0x80417C8u: goto L_80417C8;
    case 0x80417CAu: goto L_80417CA;
    default: goto bad;
    }
L_80417A4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80417A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80417A8: cyc -= 2; CMP(r0, 0x1Du);
L_80417AA: cyc -= 2; if (fc && !fz) goto L_80417B2;
L_80417AC: cyc -= 2; r0 = ldr16(r4 + 36);
L_80417AE: cyc -= 2; SUBS(r0, r0, 0xCu);
L_80417B0: cyc -= 2; goto L_80417C2;
L_80417B2: cyc -= 2; r2 = ldr16(r4 + 36);
L_80417B4: cyc -= 2; r3 = 0x24u; NZ(r3);
L_80417B6: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80417B8: cyc -= 2; r0 = 0x1FFu;
L_80417BA: cyc -= 2; CMP(r1, r0);
L_80417BC: cyc -= 2; if (!fz && fn == fv) goto L_80417C4;
L_80417BE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80417C0: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80417C2: cyc -= 2; w16(r4 + 36, r0);
L_80417C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80417C6: cyc -= 2; r14 = 0x80417CAu;
L_80417C8: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x80417CBu; pc = t & ~1u; goto out; }
L_80417CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80417CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2340(void)
{
    REGS();
    switch (pc) {
    case 0x80417D0u: goto L_80417D0;
    case 0x80417D2u: goto L_80417D2;
    case 0x80417D4u: goto L_80417D4;
    case 0x80417D6u: goto L_80417D6;
    case 0x80417D8u: goto L_80417D8;
    case 0x80417DAu: goto L_80417DA;
    case 0x80417DCu: goto L_80417DC;
    case 0x80417DEu: goto L_80417DE;
    case 0x80417E0u: goto L_80417E0;
    case 0x80417E2u: goto L_80417E2;
    case 0x80417E4u: goto L_80417E4;
    case 0x80417E6u: goto L_80417E6;
    case 0x80417E8u: goto L_80417E8;
    case 0x80417EAu: goto L_80417EA;
    case 0x80417ECu: goto L_80417EC;
    case 0x80417EEu: goto L_80417EE;
    case 0x80417F0u: goto L_80417F0;
    case 0x80417F2u: goto L_80417F2;
    case 0x80417F4u: goto L_80417F4;
    case 0x80417F6u: goto L_80417F6;
    case 0x80417F8u: goto L_80417F8;
    case 0x80417FAu: goto L_80417FA;
    case 0x80417FCu: goto L_80417FC;
    case 0x80417FEu: goto L_80417FE;
    case 0x8041800u: goto L_8041800;
    case 0x8041802u: goto L_8041802;
    case 0x8041804u: goto L_8041804;
    case 0x8041806u: goto L_8041806;
    case 0x8041808u: goto L_8041808;
    case 0x804180Au: goto L_804180A;
    case 0x804180Cu: goto L_804180C;
    case 0x804180Eu: goto L_804180E;
    case 0x8041810u: goto L_8041810;
    case 0x8041812u: goto L_8041812;
    case 0x8041814u: goto L_8041814;
    case 0x8041816u: goto L_8041816;
    case 0x8041818u: goto L_8041818;
    case 0x804181Au: goto L_804181A;
    case 0x804181Cu: goto L_804181C;
    case 0x804181Eu: goto L_804181E;
    case 0x8041820u: goto L_8041820;
    case 0x8041822u: goto L_8041822;
    case 0x8041824u: goto L_8041824;
    case 0x8041826u: goto L_8041826;
    case 0x8041828u: goto L_8041828;
    case 0x804182Au: goto L_804182A;
    case 0x804182Cu: goto L_804182C;
    case 0x804182Eu: goto L_804182E;
    case 0x8041830u: goto L_8041830;
    case 0x8041832u: goto L_8041832;
    case 0x8041834u: goto L_8041834;
    default: goto bad;
    }
L_80417D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80417D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80417D4: cyc -= 2; r14 = 0x80417D8u;
L_80417D6: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80417D9u; pc = t & ~1u; goto out; }
L_80417D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80417DA: cyc -= 2; r14 = 0x80037DEu;
L_80417DC: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x80417DFu; pc = t & ~1u; goto out; }
L_80417DE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80417E0: cyc -= 2; ADDS(r3, r3, 0x79u);
L_80417E2: cyc -= 2; r0 = rd8(r3 + 0);
L_80417E4: cyc -= 2; CMP(r0, 0x0u);
L_80417E6: cyc -= 2; if (fz) goto L_80417F0;
L_80417E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80417EA: cyc -= 2; r14 = 0x80417EEu;
L_80417EC: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x80417EFu; pc = t & ~1u; goto out; }
L_80417EE: cyc -= 2; { pc = 0x8041846u; goto out; }
L_80417F0: cyc -= 2; r0 = rd8(r4 + 14);
L_80417F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80417F4: cyc -= 2; w8(r4 + 14, r0);
L_80417F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80417F8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80417FA: cyc -= 2; CMP(r2, 0x0u);
L_80417FC: cyc -= 2; if (!fz) { pc = 0x8041846u; goto out; }
L_80417FE: cyc -= 2; r0 = 0x3001160u;
L_8041800: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8041802: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8041804: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8041806: cyc -= 2; r1 = ldrsh(r4 + r5);
L_8041808: cyc -= 2; SUBS(r0, r0, r1);
L_804180A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_804180C: cyc -= 2; CMP(r0, 0x80u);
L_804180E: cyc -= 2; if (fc && !fz) { pc = 0x804183Cu; goto out; }
L_8041810: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8041812: cyc -= 2; w8(r4 + 12, r0);
L_8041814: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041816: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8041818: cyc -= 2; w8(r0 + 0, r2);
L_804181A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804181C: cyc -= 2; r0 = ldr32(r0 + 28);
L_804181E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041820: cyc -= 2; w8(r0 + 14, r1);
L_8041822: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041824: cyc -= 2; r0 = ldr32(r0 + 32);
L_8041826: cyc -= 2; w8(r0 + 14, r1);
L_8041828: cyc -= 2; r0 = ldr32(r4 + 100);
L_804182A: cyc -= 2; r0 = ldr32(r0 + 36);
L_804182C: cyc -= 2; w8(r0 + 14, r1);
L_804182E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041830: cyc -= 2; r0 = ldr32(r0 + 40);
L_8041832: cyc -= 2; w8(r0 + 14, r1);
L_8041834: cyc -= 2; { pc = 0x8041846u; goto out; }
    pc = 0x8041836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2341(void)
{
    REGS();
    switch (pc) {
    case 0x804183Cu: goto L_804183C;
    case 0x804183Eu: goto L_804183E;
    case 0x8041840u: goto L_8041840;
    case 0x8041842u: goto L_8041842;
    case 0x8041844u: goto L_8041844;
    case 0x8041846u: goto L_8041846;
    case 0x8041848u: goto L_8041848;
    case 0x804184Au: goto L_804184A;
    case 0x804184Cu: goto L_804184C;
    case 0x804184Eu: goto L_804184E;
    case 0x8041850u: goto L_8041850;
    case 0x8041852u: goto L_8041852;
    case 0x8041854u: goto L_8041854;
    case 0x8041856u: goto L_8041856;
    case 0x8041858u: goto L_8041858;
    case 0x804185Au: goto L_804185A;
    case 0x804185Cu: goto L_804185C;
    case 0x804185Eu: goto L_804185E;
    case 0x8041860u: goto L_8041860;
    case 0x8041862u: goto L_8041862;
    case 0x8041864u: goto L_8041864;
    case 0x8041866u: goto L_8041866;
    case 0x8041868u: goto L_8041868;
    case 0x804186Au: goto L_804186A;
    case 0x804186Cu: goto L_804186C;
    case 0x804186Eu: goto L_804186E;
    case 0x8041870u: goto L_8041870;
    case 0x8041872u: goto L_8041872;
    case 0x8041874u: goto L_8041874;
    case 0x8041876u: goto L_8041876;
    case 0x8041878u: goto L_8041878;
    case 0x804187Au: goto L_804187A;
    case 0x804187Cu: goto L_804187C;
    case 0x804187Eu: goto L_804187E;
    case 0x8041880u: goto L_8041880;
    case 0x8041882u: goto L_8041882;
    case 0x8041884u: goto L_8041884;
    case 0x8041886u: goto L_8041886;
    case 0x8041888u: goto L_8041888;
    case 0x804188Au: goto L_804188A;
    case 0x804188Cu: goto L_804188C;
    case 0x804188Eu: goto L_804188E;
    case 0x8041890u: goto L_8041890;
    case 0x8041892u: goto L_8041892;
    case 0x8041894u: goto L_8041894;
    case 0x8041896u: goto L_8041896;
    case 0x8041898u: goto L_8041898;
    case 0x804189Au: goto L_804189A;
    case 0x804189Cu: goto L_804189C;
    case 0x804189Eu: goto L_804189E;
    case 0x80418A0u: goto L_80418A0;
    case 0x80418A2u: goto L_80418A2;
    case 0x80418A4u: goto L_80418A4;
    case 0x80418A6u: goto L_80418A6;
    case 0x80418A8u: goto L_80418A8;
    case 0x80418AAu: goto L_80418AA;
    case 0x80418ACu: goto L_80418AC;
    case 0x80418AEu: goto L_80418AE;
    case 0x80418B0u: goto L_80418B0;
    case 0x80418B2u: goto L_80418B2;
    case 0x80418B4u: goto L_80418B4;
    case 0x80418B6u: goto L_80418B6;
    case 0x80418B8u: goto L_80418B8;
    case 0x80418BAu: goto L_80418BA;
    case 0x80418BCu: goto L_80418BC;
    case 0x80418BEu: goto L_80418BE;
    case 0x80418C0u: goto L_80418C0;
    case 0x80418C2u: goto L_80418C2;
    default: goto bad;
    }
L_804183C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804183E: cyc -= 2; w8(r4 + 12, r0);
L_8041840: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8041842: cyc -= 2; w8(r4 + 14, r0);
L_8041844: cyc -= 2; w8(r3 + 0, r2);
L_8041846: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041848: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804184A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804184C: cyc -= 2; r14 = 0x8041850u;
L_804184E: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8041851u; pc = t & ~1u; goto out; }
L_8041850: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041852: cyc -= 2; r14 = 0x8003856u;
L_8041854: cyc -= 2; { u32 t = r14 + 2810; r14 = 0x8041857u; pc = t & ~1u; goto out; }
L_8041856: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041858: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_804185A: cyc -= 2; r0 = rd8(r0 + 0);
L_804185C: cyc -= 2; CMP(r0, 0xFu);
L_804185E: cyc -= 2; if (!fz) goto L_8041872;
L_8041860: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041862: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8041864: cyc -= 2; w8(r4 + 12, r0);
L_8041866: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8041868: cyc -= 2; w8(r4 + 14, r0);
L_804186A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804186C: cyc -= 2; ADDS(r0, r0, 0x79u);
L_804186E: cyc -= 2; w8(r0 + 0, r1);
L_8041870: cyc -= 2; goto L_80418C2;
L_8041872: cyc -= 2; CMP(r0, 0xF0u);
L_8041874: cyc -= 2; if (!fz) goto L_80418C2;
L_8041876: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041878: cyc -= 2; r0 = 0xBu; NZ(r0);
L_804187A: cyc -= 2; w8(r4 + 12, r0);
L_804187C: cyc -= 2; w8(r4 + 13, r1);
L_804187E: cyc -= 2; w8(r4 + 21, r1);
L_8041880: cyc -= 2; ADDS(r0, r0, 0xF5u);
L_8041882: cyc -= 2; w16(r4 + 36, r0);
L_8041884: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8041886: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8041888: cyc -= 2; w32(r4 + 32, r0);
L_804188A: cyc -= 2; r1 = 0x16Bu;
L_804188C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804188E: cyc -= 2; r14 = 0x801C892u;
L_8041890: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x8041893u; pc = t & ~1u; goto out; }
L_8041892: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041894: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8041896: cyc -= 2; r14 = 0x800389Au;
L_8041898: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x804189Bu; pc = t & ~1u; goto out; }
L_804189A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804189C: cyc -= 2; r0 = ldr32(r0 + 4);
L_804189E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80418A0: cyc -= 2; w8(r0 + 13, r1);
L_80418A2: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80418A4: cyc -= 2; r14 = 0x80038A8u;
L_80418A6: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80418A9u; pc = t & ~1u; goto out; }
L_80418A8: cyc -= 2; r0 = ldr32(r4 + 100);
L_80418AA: cyc -= 2; r0 = ldr32(r0 + 8);
L_80418AC: cyc -= 2; r1 = 0x15u; NZ(r1);
L_80418AE: cyc -= 2; r14 = 0x80038B2u;
L_80418B0: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x80418B3u; pc = t & ~1u; goto out; }
L_80418B2: cyc -= 2; r0 = ldr32(r4 + 100);
L_80418B4: cyc -= 2; r0 = ldr32(r0 + 12);
L_80418B6: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80418B8: cyc -= 2; r14 = 0x80038BCu;
L_80418BA: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x80418BDu; pc = t & ~1u; goto out; }
L_80418BC: cyc -= 2; r0 = 0x127u;
L_80418BE: cyc -= 2; r14 = 0x80A28C2u;
L_80418C0: cyc -= 2; { u32 t = r14 + 446; r14 = 0x80418C3u; pc = t & ~1u; goto out; }
L_80418C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80418C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2342(void)
{
    REGS();
    switch (pc) {
    case 0x80418CCu: goto L_80418CC;
    case 0x80418CEu: goto L_80418CE;
    case 0x80418D0u: goto L_80418D0;
    case 0x80418D2u: goto L_80418D2;
    case 0x80418D4u: goto L_80418D4;
    case 0x80418D6u: goto L_80418D6;
    case 0x80418D8u: goto L_80418D8;
    case 0x80418DAu: goto L_80418DA;
    case 0x80418DCu: goto L_80418DC;
    case 0x80418DEu: goto L_80418DE;
    case 0x80418E0u: goto L_80418E0;
    case 0x80418E2u: goto L_80418E2;
    case 0x80418E4u: goto L_80418E4;
    case 0x80418E6u: goto L_80418E6;
    case 0x80418E8u: goto L_80418E8;
    case 0x80418EAu: goto L_80418EA;
    case 0x80418ECu: goto L_80418EC;
    case 0x80418EEu: goto L_80418EE;
    case 0x80418F0u: goto L_80418F0;
    case 0x80418F2u: goto L_80418F2;
    case 0x80418F4u: goto L_80418F4;
    case 0x80418F6u: goto L_80418F6;
    case 0x80418F8u: goto L_80418F8;
    case 0x80418FAu: goto L_80418FA;
    case 0x80418FCu: goto L_80418FC;
    case 0x80418FEu: goto L_80418FE;
    case 0x8041900u: goto L_8041900;
    case 0x8041902u: goto L_8041902;
    case 0x8041904u: goto L_8041904;
    case 0x8041906u: goto L_8041906;
    case 0x8041908u: goto L_8041908;
    case 0x804190Au: goto L_804190A;
    case 0x804190Cu: goto L_804190C;
    case 0x804190Eu: goto L_804190E;
    case 0x8041910u: goto L_8041910;
    case 0x8041912u: goto L_8041912;
    case 0x8041914u: goto L_8041914;
    case 0x8041916u: goto L_8041916;
    case 0x8041918u: goto L_8041918;
    case 0x804191Au: goto L_804191A;
    case 0x804191Cu: goto L_804191C;
    case 0x804191Eu: goto L_804191E;
    case 0x8041920u: goto L_8041920;
    case 0x8041922u: goto L_8041922;
    case 0x8041924u: goto L_8041924;
    case 0x8041926u: goto L_8041926;
    default: goto bad;
    }
L_80418CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80418CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80418D0: cyc -= 2; r0 = rd8(r4 + 13);
L_80418D2: cyc -= 2; CMP(r0, 0x0u);
L_80418D4: cyc -= 2; if (fz) { pc = 0x804192Cu; goto out; }
L_80418D6: cyc -= 2; CMP(r0, 0x1u);
L_80418D8: cyc -= 2; if (fz) { pc = 0x8041988u; goto out; }
L_80418DA: cyc -= 2; r2 = 0x80D0590u;
L_80418DC: cyc -= 2; r0 = rd8(r4 + 14);
L_80418DE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80418E0: cyc -= 2; w8(r4 + 14, r0);
L_80418E2: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80418E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80418E6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80418E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80418EA: cyc -= 2; ADDS(r0, r0, r2);
L_80418EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80418EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80418F0: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80418F2: cyc -= 2; w8(r1 + 0, r0);
L_80418F4: cyc -= 2; r1 = rd8(r4 + 14);
L_80418F6: cyc -= 2; CMP(r1, 0x0u);
L_80418F8: cyc -= 2; if (!fz) { pc = 0x80419BCu; goto out; }
L_80418FA: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80418FC: cyc -= 2; w8(r4 + 12, r0);
L_80418FE: cyc -= 2; w8(r4 + 13, r1);
L_8041900: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8041902: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8041904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041906: cyc -= 2; r14 = 0x801C90Au;
L_8041908: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x804190Bu; pc = t & ~1u; goto out; }
L_804190A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804190C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804190E: cyc -= 2; r14 = 0x8003912u;
L_8041910: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8041913u; pc = t & ~1u; goto out; }
L_8041912: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041914: cyc -= 2; r0 = ldr32(r0 + 4);
L_8041916: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8041918: cyc -= 2; r14 = 0x800391Cu;
L_804191A: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x804191Du; pc = t & ~1u; goto out; }
L_804191C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804191E: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041920: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8041922: cyc -= 2; r14 = 0x8003926u;
L_8041924: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8041927u; pc = t & ~1u; goto out; }
L_8041926: cyc -= 2; { pc = 0x80419BCu; goto out; }
    pc = 0x8041928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2343(void)
{
    REGS();
    switch (pc) {
    case 0x804192Cu: goto L_804192C;
    case 0x804192Eu: goto L_804192E;
    case 0x8041930u: goto L_8041930;
    case 0x8041932u: goto L_8041932;
    case 0x8041934u: goto L_8041934;
    case 0x8041936u: goto L_8041936;
    case 0x8041938u: goto L_8041938;
    case 0x804193Au: goto L_804193A;
    case 0x804193Cu: goto L_804193C;
    case 0x804193Eu: goto L_804193E;
    case 0x8041940u: goto L_8041940;
    case 0x8041942u: goto L_8041942;
    case 0x8041944u: goto L_8041944;
    case 0x8041946u: goto L_8041946;
    case 0x8041948u: goto L_8041948;
    case 0x804194Au: goto L_804194A;
    case 0x804194Cu: goto L_804194C;
    case 0x804194Eu: goto L_804194E;
    case 0x8041950u: goto L_8041950;
    case 0x8041952u: goto L_8041952;
    case 0x8041954u: goto L_8041954;
    case 0x8041956u: goto L_8041956;
    case 0x8041958u: goto L_8041958;
    case 0x804195Au: goto L_804195A;
    case 0x804195Cu: goto L_804195C;
    case 0x804195Eu: goto L_804195E;
    case 0x8041960u: goto L_8041960;
    case 0x8041962u: goto L_8041962;
    case 0x8041964u: goto L_8041964;
    case 0x8041966u: goto L_8041966;
    case 0x8041968u: goto L_8041968;
    case 0x804196Au: goto L_804196A;
    case 0x804196Cu: goto L_804196C;
    case 0x804196Eu: goto L_804196E;
    case 0x8041970u: goto L_8041970;
    case 0x8041972u: goto L_8041972;
    case 0x8041974u: goto L_8041974;
    case 0x8041976u: goto L_8041976;
    case 0x8041978u: goto L_8041978;
    case 0x804197Au: goto L_804197A;
    case 0x804197Cu: goto L_804197C;
    case 0x804197Eu: goto L_804197E;
    case 0x8041980u: goto L_8041980;
    case 0x8041982u: goto L_8041982;
    case 0x8041984u: goto L_8041984;
    case 0x8041986u: goto L_8041986;
    case 0x8041988u: goto L_8041988;
    case 0x804198Au: goto L_804198A;
    case 0x804198Cu: goto L_804198C;
    case 0x804198Eu: goto L_804198E;
    case 0x8041990u: goto L_8041990;
    case 0x8041992u: goto L_8041992;
    case 0x8041994u: goto L_8041994;
    case 0x8041996u: goto L_8041996;
    case 0x8041998u: goto L_8041998;
    case 0x804199Au: goto L_804199A;
    case 0x804199Cu: goto L_804199C;
    case 0x804199Eu: goto L_804199E;
    case 0x80419A0u: goto L_80419A0;
    case 0x80419A2u: goto L_80419A2;
    case 0x80419A4u: goto L_80419A4;
    case 0x80419A6u: goto L_80419A6;
    case 0x80419A8u: goto L_80419A8;
    case 0x80419AAu: goto L_80419AA;
    case 0x80419ACu: goto L_80419AC;
    case 0x80419AEu: goto L_80419AE;
    case 0x80419B0u: goto L_80419B0;
    case 0x80419B2u: goto L_80419B2;
    case 0x80419B4u: goto L_80419B4;
    case 0x80419B6u: goto L_80419B6;
    case 0x80419B8u: goto L_80419B8;
    case 0x80419BAu: goto L_80419BA;
    case 0x80419BCu: goto L_80419BC;
    default: goto bad;
    }
L_804192C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804192E: cyc -= 2; r14 = 0x806E932u;
L_8041930: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x8041933u; pc = t & ~1u; goto out; }
L_8041932: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041934: cyc -= 2; r14 = 0x8003938u;
L_8041936: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x8041939u; pc = t & ~1u; goto out; }
L_8041938: cyc -= 2; r0 = ldr32(r4 + 100);
L_804193A: cyc -= 2; r0 = ldr32(r0 + 4);
L_804193C: cyc -= 2; r14 = 0x8003940u;
L_804193E: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8041941u; pc = t & ~1u; goto out; }
L_8041940: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041942: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041944: cyc -= 2; r14 = 0x8003948u;
L_8041946: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8041949u; pc = t & ~1u; goto out; }
L_8041948: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804194A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_804194C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804194E: cyc -= 2; r14 = 0x8003952u;
L_8041950: cyc -= 2; { u32 t = r14 + 1802; r14 = 0x8041953u; pc = t & ~1u; goto out; }
L_8041952: cyc -= 2; CMP(r0, 0x0u);
L_8041954: cyc -= 2; if (!fz) goto L_80419BC;
L_8041956: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041958: cyc -= 2; w8(r4 + 13, r0);
L_804195A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_804195C: cyc -= 2; w8(r4 + 14, r0);
L_804195E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041960: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8041962: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8041964: cyc -= 2; w8(r1 + 0, r0);
L_8041966: cyc -= 2; SUBS(r1, r1, 0x6u);
L_8041968: cyc -= 2; r0 = 0x38u; NZ(r0);
L_804196A: cyc -= 2; w8(r1 + 0, r0);
L_804196C: cyc -= 2; r0 = 0x14u; NZ(r0);
L_804196E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041970: cyc -= 2; r14 = 0x807F974u;
L_8041972: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x8041975u; pc = t & ~1u; goto out; }
L_8041974: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041976: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8041978: cyc -= 2; r14 = 0x800397Cu;
L_804197A: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x804197Du; pc = t & ~1u; goto out; }
L_804197C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804197E: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041980: cyc -= 2; r1 = 0x16u; NZ(r1);
L_8041982: cyc -= 2; r14 = 0x8003986u;
L_8041984: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x8041987u; pc = t & ~1u; goto out; }
L_8041986: cyc -= 2; goto L_80419BC;
L_8041988: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804198A: cyc -= 2; r14 = 0x800398Eu;
L_804198C: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x804198Fu; pc = t & ~1u; goto out; }
L_804198E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041990: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041992: cyc -= 2; r14 = 0x8003996u;
L_8041994: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8041997u; pc = t & ~1u; goto out; }
L_8041996: cyc -= 2; r0 = rd8(r4 + 14);
L_8041998: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804199A: cyc -= 2; w8(r4 + 14, r0);
L_804199C: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_804199E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80419A0: cyc -= 2; CMP(r0, 0x0u);
L_80419A2: cyc -= 2; if (!fz) goto L_80419BC;
L_80419A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80419A6: cyc -= 2; w8(r4 + 13, r0);
L_80419A8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80419AA: cyc -= 2; w8(r4 + 14, r0);
L_80419AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80419AE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80419B0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80419B2: cyc -= 2; w8(r1 + 0, r0);
L_80419B4: cyc -= 2; ADDS(r1, r1, 0x6u);
L_80419B6: cyc -= 2; r0 = rd8(r1 + 0);
L_80419B8: cyc -= 2; r0 |= r2; NZ(r0);
L_80419BA: cyc -= 2; w8(r1 + 0, r0);
L_80419BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80419BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2344(void)
{
    REGS();
    switch (pc) {
    case 0x80419C0u: goto L_80419C0;
    case 0x80419C2u: goto L_80419C2;
    case 0x80419C4u: goto L_80419C4;
    case 0x80419C6u: goto L_80419C6;
    case 0x80419C8u: goto L_80419C8;
    case 0x80419CAu: goto L_80419CA;
    case 0x80419CCu: goto L_80419CC;
    case 0x80419CEu: goto L_80419CE;
    case 0x80419D0u: goto L_80419D0;
    case 0x80419D2u: goto L_80419D2;
    case 0x80419D4u: goto L_80419D4;
    case 0x80419D6u: goto L_80419D6;
    case 0x80419D8u: goto L_80419D8;
    case 0x80419DAu: goto L_80419DA;
    case 0x80419DCu: goto L_80419DC;
    case 0x80419DEu: goto L_80419DE;
    case 0x80419E0u: goto L_80419E0;
    case 0x80419E2u: goto L_80419E2;
    case 0x80419E4u: goto L_80419E4;
    case 0x80419E6u: goto L_80419E6;
    case 0x80419E8u: goto L_80419E8;
    case 0x80419EAu: goto L_80419EA;
    case 0x80419ECu: goto L_80419EC;
    case 0x80419EEu: goto L_80419EE;
    case 0x80419F0u: goto L_80419F0;
    case 0x80419F2u: goto L_80419F2;
    case 0x80419F4u: goto L_80419F4;
    case 0x80419F6u: goto L_80419F6;
    case 0x80419F8u: goto L_80419F8;
    case 0x80419FAu: goto L_80419FA;
    case 0x80419FCu: goto L_80419FC;
    case 0x80419FEu: goto L_80419FE;
    case 0x8041A00u: goto L_8041A00;
    case 0x8041A02u: goto L_8041A02;
    case 0x8041A04u: goto L_8041A04;
    case 0x8041A06u: goto L_8041A06;
    case 0x8041A08u: goto L_8041A08;
    case 0x8041A0Au: goto L_8041A0A;
    case 0x8041A0Cu: goto L_8041A0C;
    case 0x8041A0Eu: goto L_8041A0E;
    case 0x8041A10u: goto L_8041A10;
    case 0x8041A12u: goto L_8041A12;
    case 0x8041A14u: goto L_8041A14;
    case 0x8041A16u: goto L_8041A16;
    case 0x8041A18u: goto L_8041A18;
    case 0x8041A1Au: goto L_8041A1A;
    case 0x8041A1Cu: goto L_8041A1C;
    case 0x8041A1Eu: goto L_8041A1E;
    case 0x8041A20u: goto L_8041A20;
    case 0x8041A22u: goto L_8041A22;
    case 0x8041A24u: goto L_8041A24;
    case 0x8041A26u: goto L_8041A26;
    case 0x8041A28u: goto L_8041A28;
    case 0x8041A2Au: goto L_8041A2A;
    case 0x8041A2Cu: goto L_8041A2C;
    case 0x8041A2Eu: goto L_8041A2E;
    case 0x8041A30u: goto L_8041A30;
    case 0x8041A32u: goto L_8041A32;
    case 0x8041A34u: goto L_8041A34;
    default: goto bad;
    }
L_80419C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80419C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80419C4: cyc -= 2; r14 = 0x80039C8u;
L_80419C6: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x80419C9u; pc = t & ~1u; goto out; }
L_80419C8: cyc -= 2; r0 = ldr32(r4 + 100);
L_80419CA: cyc -= 2; r0 = ldr32(r0 + 8);
L_80419CC: cyc -= 2; r14 = 0x80039D0u;
L_80419CE: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80419D1u; pc = t & ~1u; goto out; }
L_80419D0: cyc -= 2; r0 = rd8(r4 + 13);
L_80419D2: cyc -= 2; CMP(r0, 0x0u);
L_80419D4: cyc -= 2; if (fz) goto L_80419DE;
L_80419D6: cyc -= 2; r0 = ldr32(r4 + 100);
L_80419D8: cyc -= 2; r0 = ldr32(r0 + 4);
L_80419DA: cyc -= 2; r14 = 0x80039DEu;
L_80419DC: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x80419DFu; pc = t & ~1u; goto out; }
L_80419DE: cyc -= 2; r0 = rd8(r4 + 13);
L_80419E0: cyc -= 2; CMP(r0, 0x0u);
L_80419E2: cyc -= 2; if (fz) goto L_8041A10;
L_80419E4: cyc -= 2; CMP(r0, 0x1u);
L_80419E6: cyc -= 2; if (fz) { pc = 0x8041A3Cu; goto out; }
L_80419E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80419EA: cyc -= 2; r14 = 0x80419EEu;
L_80419EC: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x80419EFu; pc = t & ~1u; goto out; }
L_80419EE: cyc -= 2; r0 = ldr32(r4 + 100);
L_80419F0: cyc -= 2; r0 = ldr32(r0 + 4);
L_80419F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80419F4: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80419F6: cyc -= 2; r1 = rd8(r2 + 0);
L_80419F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80419FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80419FC: cyc -= 2; CMP(r0, 0x0u);
L_80419FE: cyc -= 2; if (fz) { pc = 0x8041A8Cu; goto out; }
L_8041A00: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8041A02: cyc -= 2; r0 &= r1; NZ(r0);
L_8041A04: cyc -= 2; w8(r2 + 0, r0);
L_8041A06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041A08: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8041A0A: cyc -= 2; r14 = 0x8003A0Eu;
L_8041A0C: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x8041A0Fu; pc = t & ~1u; goto out; }
L_8041A0E: cyc -= 2; { pc = 0x8041A9Au; goto out; }
L_8041A10: cyc -= 2; r0 = ldr32(r4 + 52);
L_8041A12: cyc -= 2; r1 = 0xFFFF8000u;
L_8041A14: cyc -= 2; ADDS(r0, r0, r1);
L_8041A16: cyc -= 2; w32(r4 + 52, r0);
L_8041A18: cyc -= 2; r2 = 0x36u; NZ(r2);
L_8041A1A: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8041A1C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8041A1E: cyc -= 2; SUBS(r0, 0u, r0);
L_8041A20: cyc -= 2; CMP(r1, r0);
L_8041A22: cyc -= 2; if (fn == fv) { pc = 0x8041A9Au; goto out; }
L_8041A24: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041A26: cyc -= 2; w8(r4 + 13, r0);
L_8041A28: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8041A2A: cyc -= 2; w8(r4 + 14, r0);
L_8041A2C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8041A2E: cyc -= 2; w8(r4 + 21, r0);
L_8041A30: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8041A32: cyc -= 2; w16(r4 + 36, r0);
L_8041A34: cyc -= 2; { pc = 0x8041A9Au; goto out; }
    pc = 0x8041A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2345(void)
{
    REGS();
    switch (pc) {
    case 0x8041A3Cu: goto L_8041A3C;
    case 0x8041A3Eu: goto L_8041A3E;
    case 0x8041A40u: goto L_8041A40;
    case 0x8041A42u: goto L_8041A42;
    case 0x8041A44u: goto L_8041A44;
    case 0x8041A46u: goto L_8041A46;
    case 0x8041A48u: goto L_8041A48;
    case 0x8041A4Au: goto L_8041A4A;
    case 0x8041A4Cu: goto L_8041A4C;
    case 0x8041A4Eu: goto L_8041A4E;
    case 0x8041A50u: goto L_8041A50;
    case 0x8041A52u: goto L_8041A52;
    case 0x8041A54u: goto L_8041A54;
    case 0x8041A56u: goto L_8041A56;
    case 0x8041A58u: goto L_8041A58;
    case 0x8041A5Au: goto L_8041A5A;
    case 0x8041A5Cu: goto L_8041A5C;
    case 0x8041A5Eu: goto L_8041A5E;
    case 0x8041A60u: goto L_8041A60;
    case 0x8041A62u: goto L_8041A62;
    case 0x8041A64u: goto L_8041A64;
    case 0x8041A66u: goto L_8041A66;
    case 0x8041A68u: goto L_8041A68;
    case 0x8041A6Au: goto L_8041A6A;
    case 0x8041A6Cu: goto L_8041A6C;
    case 0x8041A6Eu: goto L_8041A6E;
    case 0x8041A70u: goto L_8041A70;
    case 0x8041A72u: goto L_8041A72;
    case 0x8041A74u: goto L_8041A74;
    case 0x8041A76u: goto L_8041A76;
    case 0x8041A78u: goto L_8041A78;
    case 0x8041A7Au: goto L_8041A7A;
    case 0x8041A7Cu: goto L_8041A7C;
    case 0x8041A7Eu: goto L_8041A7E;
    case 0x8041A80u: goto L_8041A80;
    case 0x8041A82u: goto L_8041A82;
    case 0x8041A84u: goto L_8041A84;
    default: goto bad;
    }
L_8041A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041A3E: cyc -= 2; r14 = 0x8041A42u;
L_8041A40: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8041A43u; pc = t & ~1u; goto out; }
L_8041A42: cyc -= 2; r0 = rd8(r4 + 14);
L_8041A44: cyc -= 2; CMP(r0, 0x0u);
L_8041A46: cyc -= 2; if (fz) goto L_8041A4E;
L_8041A48: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041A4A: cyc -= 2; w8(r4 + 14, r0);
L_8041A4C: cyc -= 2; { pc = 0x8041A9Au; goto out; }
L_8041A4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041A50: cyc -= 2; r14 = 0x806EA54u;
L_8041A52: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8041A55u; pc = t & ~1u; goto out; }
L_8041A54: cyc -= 2; r0 = 0x3000BF0u;
L_8041A56: cyc -= 2; r0 = ldr16(r0 + 8);
L_8041A58: cyc -= 2; ADDS(r0, r0, 0x48u);
L_8041A5A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8041A5C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8041A5E: cyc -= 2; CMP(r0, r1);
L_8041A60: cyc -= 2; if (!fz) { pc = 0x8041A9Au; goto out; }
L_8041A62: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8041A64: cyc -= 2; w8(r4 + 13, r0);
L_8041A66: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041A68: cyc -= 2; r0 = ldr32(r0 + 4);
L_8041A6A: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8041A6C: cyc -= 2; r14 = 0x8003A70u;
L_8041A6E: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8041A71u; pc = t & ~1u; goto out; }
L_8041A70: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041A72: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041A74: cyc -= 2; r1 = 0x19u; NZ(r1);
L_8041A76: cyc -= 2; r14 = 0x8003A7Au;
L_8041A78: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8041A7Bu; pc = t & ~1u; goto out; }
L_8041A7A: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041A7C: cyc -= 2; r0 = ldr32(r0 + 12);
L_8041A7E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8041A80: cyc -= 2; r14 = 0x8003A84u;
L_8041A82: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8041A85u; pc = t & ~1u; goto out; }
L_8041A84: cyc -= 2; { pc = 0x8041A9Au; goto out; }
    pc = 0x8041A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2346(void)
{
    REGS();
    switch (pc) {
    case 0x8041A8Cu: goto L_8041A8C;
    case 0x8041A8Eu: goto L_8041A8E;
    case 0x8041A90u: goto L_8041A90;
    case 0x8041A92u: goto L_8041A92;
    case 0x8041A94u: goto L_8041A94;
    case 0x8041A96u: goto L_8041A96;
    case 0x8041A98u: goto L_8041A98;
    case 0x8041A9Au: goto L_8041A9A;
    case 0x8041A9Cu: goto L_8041A9C;
    case 0x8041A9Eu: goto L_8041A9E;
    case 0x8041AA0u: goto L_8041AA0;
    case 0x8041AA2u: goto L_8041AA2;
    case 0x8041AA4u: goto L_8041AA4;
    case 0x8041AA6u: goto L_8041AA6;
    case 0x8041AA8u: goto L_8041AA8;
    case 0x8041AAAu: goto L_8041AAA;
    case 0x8041AACu: goto L_8041AAC;
    default: goto bad;
    }
L_8041A8C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8041A8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8041A90: cyc -= 2; CMP(r0, 0x0u);
L_8041A92: cyc -= 2; if (fz) goto L_8041A9A;
L_8041A94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041A96: cyc -= 2; r14 = 0x8041A9Au;
L_8041A98: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8041A9Bu; pc = t & ~1u; goto out; }
L_8041A9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041A9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8041A9E: cyc -= 2; r2 = 0x80D0594u;
L_8041AA0: cyc -= 2; r1 = rd8(r0 + 13);
L_8041AA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8041AA4: cyc -= 2; ADDS(r1, r1, r2);
L_8041AA6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8041AA8: cyc -= 2; r14 = 0x8000AACu;
L_8041AAA: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8041AADu; pc = t & ~1u; goto out; }
L_8041AAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2347(void)
{
    REGS();
    switch (pc) {
    case 0x8041AB4u: goto L_8041AB4;
    case 0x8041AB6u: goto L_8041AB6;
    case 0x8041AB8u: goto L_8041AB8;
    case 0x8041ABAu: goto L_8041ABA;
    case 0x8041ABCu: goto L_8041ABC;
    case 0x8041ABEu: goto L_8041ABE;
    case 0x8041AC0u: goto L_8041AC0;
    case 0x8041AC2u: goto L_8041AC2;
    case 0x8041AC4u: goto L_8041AC4;
    case 0x8041AC6u: goto L_8041AC6;
    case 0x8041AC8u: goto L_8041AC8;
    case 0x8041ACAu: goto L_8041ACA;
    case 0x8041ACCu: goto L_8041ACC;
    case 0x8041ACEu: goto L_8041ACE;
    case 0x8041AD0u: goto L_8041AD0;
    case 0x8041AD2u: goto L_8041AD2;
    case 0x8041AD4u: goto L_8041AD4;
    case 0x8041AD6u: goto L_8041AD6;
    case 0x8041AD8u: goto L_8041AD8;
    case 0x8041ADAu: goto L_8041ADA;
    case 0x8041ADCu: goto L_8041ADC;
    case 0x8041ADEu: goto L_8041ADE;
    case 0x8041AE0u: goto L_8041AE0;
    case 0x8041AE2u: goto L_8041AE2;
    case 0x8041AE4u: goto L_8041AE4;
    case 0x8041AE6u: goto L_8041AE6;
    case 0x8041AE8u: goto L_8041AE8;
    case 0x8041AEAu: goto L_8041AEA;
    case 0x8041AECu: goto L_8041AEC;
    case 0x8041AEEu: goto L_8041AEE;
    case 0x8041AF0u: goto L_8041AF0;
    case 0x8041AF2u: goto L_8041AF2;
    case 0x8041AF4u: goto L_8041AF4;
    case 0x8041AF6u: goto L_8041AF6;
    case 0x8041AF8u: goto L_8041AF8;
    case 0x8041AFAu: goto L_8041AFA;
    case 0x8041AFCu: goto L_8041AFC;
    case 0x8041AFEu: goto L_8041AFE;
    case 0x8041B00u: goto L_8041B00;
    case 0x8041B02u: goto L_8041B02;
    case 0x8041B04u: goto L_8041B04;
    case 0x8041B06u: goto L_8041B06;
    case 0x8041B08u: goto L_8041B08;
    case 0x8041B0Au: goto L_8041B0A;
    case 0x8041B0Cu: goto L_8041B0C;
    case 0x8041B0Eu: goto L_8041B0E;
    case 0x8041B10u: goto L_8041B10;
    case 0x8041B12u: goto L_8041B12;
    case 0x8041B14u: goto L_8041B14;
    case 0x8041B16u: goto L_8041B16;
    case 0x8041B18u: goto L_8041B18;
    case 0x8041B1Au: goto L_8041B1A;
    case 0x8041B1Cu: goto L_8041B1C;
    case 0x8041B1Eu: goto L_8041B1E;
    case 0x8041B20u: goto L_8041B20;
    case 0x8041B22u: goto L_8041B22;
    case 0x8041B24u: goto L_8041B24;
    case 0x8041B26u: goto L_8041B26;
    case 0x8041B28u: goto L_8041B28;
    case 0x8041B2Au: goto L_8041B2A;
    case 0x8041B2Cu: goto L_8041B2C;
    case 0x8041B2Eu: goto L_8041B2E;
    case 0x8041B30u: goto L_8041B30;
    case 0x8041B32u: goto L_8041B32;
    case 0x8041B34u: goto L_8041B34;
    case 0x8041B36u: goto L_8041B36;
    case 0x8041B38u: goto L_8041B38;
    case 0x8041B3Au: goto L_8041B3A;
    case 0x8041B3Cu: goto L_8041B3C;
    case 0x8041B3Eu: goto L_8041B3E;
    case 0x8041B40u: goto L_8041B40;
    case 0x8041B42u: goto L_8041B42;
    case 0x8041B44u: goto L_8041B44;
    case 0x8041B46u: goto L_8041B46;
    case 0x8041B48u: goto L_8041B48;
    case 0x8041B4Au: goto L_8041B4A;
    case 0x8041B4Cu: goto L_8041B4C;
    case 0x8041B4Eu: goto L_8041B4E;
    case 0x8041B50u: goto L_8041B50;
    case 0x8041B52u: goto L_8041B52;
    case 0x8041B54u: goto L_8041B54;
    case 0x8041B56u: goto L_8041B56;
    case 0x8041B58u: goto L_8041B58;
    case 0x8041B5Au: goto L_8041B5A;
    case 0x8041B5Cu: goto L_8041B5C;
    case 0x8041B5Eu: goto L_8041B5E;
    case 0x8041B60u: goto L_8041B60;
    case 0x8041B62u: goto L_8041B62;
    case 0x8041B64u: goto L_8041B64;
    case 0x8041B66u: goto L_8041B66;
    case 0x8041B68u: goto L_8041B68;
    case 0x8041B6Au: goto L_8041B6A;
    case 0x8041B6Cu: goto L_8041B6C;
    case 0x8041B6Eu: goto L_8041B6E;
    case 0x8041B70u: goto L_8041B70;
    case 0x8041B72u: goto L_8041B72;
    case 0x8041B74u: goto L_8041B74;
    case 0x8041B76u: goto L_8041B76;
    default: goto bad;
    }
L_8041AB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8041AB6: cyc -= 2; r7 = r8_;
L_8041AB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8041ABA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8041ABC: cyc -= 2; r14 = 0x8078AC0u;
L_8041ABE: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8041AC1u; pc = t & ~1u; goto out; }
L_8041AC0: cyc -= 2; CMP(r0, 0x0u);
L_8041AC2: cyc -= 2; if (fz) goto L_8041B72;
L_8041AC4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8041AC6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041AC8: cyc -= 2; w8(r6 + 13, r0);
L_8041ACA: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8041ACC: cyc -= 2; w8(r6 + 14, r0);
L_8041ACE: cyc -= 2; r1 = rd8(r6 + 17);
L_8041AD0: cyc -= 2; r4 = 0x10u; NZ(r4);
L_8041AD2: cyc -= 2; SUBS(r4, 0u, r4);
L_8041AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041AD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8041AD8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8041ADA: cyc -= 2; r8_ = r1;
L_8041ADC: cyc -= 2; r1 = r8_;
L_8041ADE: cyc -= 2; r0 |= r1; NZ(r0);
L_8041AE0: cyc -= 2; w8(r6 + 17, r0);
L_8041AE2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8041AE4: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8041AE6: cyc -= 2; r14 = 0x8003AEAu;
L_8041AE8: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8041AEBu; pc = t & ~1u; goto out; }
L_8041AEA: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041AEC: cyc -= 2; r7 = ldr32(r0 + 4);
L_8041AEE: cyc -= 2; w32(r7 + 100, r5);
L_8041AF0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041AF2: cyc -= 2; r14 = 0x805DAF6u;
L_8041AF4: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8041AF7u; pc = t & ~1u; goto out; }
L_8041AF6: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041AF8: cyc -= 2; w32(r0 + 4, r5);
L_8041AFA: cyc -= 2; r7 = ldr32(r0 + 8);
L_8041AFC: cyc -= 2; r0 = rd8(r7 + 17);
L_8041AFE: cyc -= 2; r4 &= r0; NZ(r4);
L_8041B00: cyc -= 2; r0 = r8_;
L_8041B02: cyc -= 2; r4 |= r0; NZ(r4);
L_8041B04: cyc -= 2; w8(r7 + 17, r4);
L_8041B06: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B08: cyc -= 2; r14 = 0x80ACB0Cu;
L_8041B0A: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8041B0Du; pc = t & ~1u; goto out; }
L_8041B0C: cyc -= 2; r1 = 0x1F5u;
L_8041B0E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B10: cyc -= 2; r14 = 0x80ACB14u;
L_8041B12: cyc -= 2; { u32 t = r14 + 3072; r14 = 0x8041B15u; pc = t & ~1u; goto out; }
L_8041B14: cyc -= 2; r1 = 0x16Bu;
L_8041B16: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B18: cyc -= 2; r14 = 0x801CB1Cu;
L_8041B1A: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x8041B1Du; pc = t & ~1u; goto out; }
L_8041B1C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B1E: cyc -= 2; r1 = 0x1Au; NZ(r1);
L_8041B20: cyc -= 2; r14 = 0x8003B24u;
L_8041B22: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x8041B25u; pc = t & ~1u; goto out; }
L_8041B24: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041B26: cyc -= 2; r7 = ldr32(r0 + 12);
L_8041B28: cyc -= 2; w32(r7 + 100, r5);
L_8041B2A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B2C: cyc -= 2; r14 = 0x805DB30u;
L_8041B2E: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8041B31u; pc = t & ~1u; goto out; }
L_8041B30: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041B32: cyc -= 2; w32(r0 + 12, r5);
L_8041B34: cyc -= 2; r7 = ldr32(r0 + 28);
L_8041B36: cyc -= 2; w32(r7 + 100, r5);
L_8041B38: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B3A: cyc -= 2; r14 = 0x805DB3Eu;
L_8041B3C: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8041B3Fu; pc = t & ~1u; goto out; }
L_8041B3E: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041B40: cyc -= 2; w32(r0 + 28, r5);
L_8041B42: cyc -= 2; r7 = ldr32(r0 + 32);
L_8041B44: cyc -= 2; w32(r7 + 100, r5);
L_8041B46: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B48: cyc -= 2; r14 = 0x805DB4Cu;
L_8041B4A: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8041B4Du; pc = t & ~1u; goto out; }
L_8041B4C: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041B4E: cyc -= 2; w32(r0 + 32, r5);
L_8041B50: cyc -= 2; r7 = ldr32(r0 + 36);
L_8041B52: cyc -= 2; w32(r7 + 100, r5);
L_8041B54: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B56: cyc -= 2; r14 = 0x805DB5Au;
L_8041B58: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x8041B5Bu; pc = t & ~1u; goto out; }
L_8041B5A: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041B5C: cyc -= 2; w32(r0 + 36, r5);
L_8041B5E: cyc -= 2; r7 = ldr32(r0 + 40);
L_8041B60: cyc -= 2; w32(r7 + 100, r5);
L_8041B62: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8041B64: cyc -= 2; r14 = 0x805DB68u;
L_8041B66: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8041B69u; pc = t & ~1u; goto out; }
L_8041B68: cyc -= 2; r0 = ldr32(r6 + 100);
L_8041B6A: cyc -= 2; w32(r0 + 40, r5);
L_8041B6C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8041B6E: cyc -= 2; r14 = 0x8077B72u;
L_8041B70: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x8041B73u; pc = t & ~1u; goto out; }
L_8041B72: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8041B74: cyc -= 2; r8_ = r3;
L_8041B76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2348(void)
{
    REGS();
    switch (pc) {
    case 0x8041B80u: goto L_8041B80;
    case 0x8041B82u: goto L_8041B82;
    case 0x8041B84u: goto L_8041B84;
    case 0x8041B86u: goto L_8041B86;
    case 0x8041B88u: goto L_8041B88;
    case 0x8041B8Au: goto L_8041B8A;
    case 0x8041B8Cu: goto L_8041B8C;
    case 0x8041B8Eu: goto L_8041B8E;
    case 0x8041B90u: goto L_8041B90;
    case 0x8041B92u: goto L_8041B92;
    case 0x8041B94u: goto L_8041B94;
    case 0x8041B96u: goto L_8041B96;
    case 0x8041B98u: goto L_8041B98;
    case 0x8041B9Au: goto L_8041B9A;
    case 0x8041B9Cu: goto L_8041B9C;
    case 0x8041B9Eu: goto L_8041B9E;
    case 0x8041BA0u: goto L_8041BA0;
    case 0x8041BA2u: goto L_8041BA2;
    case 0x8041BA4u: goto L_8041BA4;
    case 0x8041BA6u: goto L_8041BA6;
    case 0x8041BA8u: goto L_8041BA8;
    case 0x8041BAAu: goto L_8041BAA;
    case 0x8041BACu: goto L_8041BAC;
    case 0x8041BAEu: goto L_8041BAE;
    case 0x8041BB0u: goto L_8041BB0;
    case 0x8041BB2u: goto L_8041BB2;
    case 0x8041BB4u: goto L_8041BB4;
    default: goto bad;
    }
L_8041B80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041B82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041B84: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041B86: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041B88: cyc -= 2; r14 = 0x8003B8Cu;
L_8041B8A: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8041B8Du; pc = t & ~1u; goto out; }
L_8041B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041B8E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8041B90: cyc -= 2; r1 = rd8(r0 + 0);
L_8041B92: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8041B94: cyc -= 2; r0 &= r1; NZ(r0);
L_8041B96: cyc -= 2; CMP(r0, 0x0u);
L_8041B98: cyc -= 2; if (fz) { pc = 0x8041BBCu; goto out; }
L_8041B9A: cyc -= 2; r0 = rd8(r4 + 14);
L_8041B9C: cyc -= 2; CMP(r0, 0x0u);
L_8041B9E: cyc -= 2; if (fz) goto L_8041BA6;
L_8041BA0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041BA2: cyc -= 2; w8(r4 + 14, r0);
L_8041BA4: cyc -= 2; { pc = 0x8041BC2u; goto out; }
L_8041BA6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8041BA8: cyc -= 2; w8(r4 + 13, r0);
L_8041BAA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8041BAC: cyc -= 2; w8(r4 + 14, r0);
L_8041BAE: cyc -= 2; r0 = 0x1651u;
L_8041BB0: cyc -= 2; r14 = 0x8055BB4u;
L_8041BB2: cyc -= 2; { u32 t = r14 + 836; r14 = 0x8041BB5u; pc = t & ~1u; goto out; }
L_8041BB4: cyc -= 2; { pc = 0x8041BC2u; goto out; }
    pc = 0x8041BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2349(void)
{
    REGS();
    switch (pc) {
    case 0x8041BBCu: goto L_8041BBC;
    case 0x8041BBEu: goto L_8041BBE;
    case 0x8041BC0u: goto L_8041BC0;
    case 0x8041BC2u: goto L_8041BC2;
    case 0x8041BC4u: goto L_8041BC4;
    case 0x8041BC6u: goto L_8041BC6;
    case 0x8041BC8u: goto L_8041BC8;
    case 0x8041BCAu: goto L_8041BCA;
    case 0x8041BCCu: goto L_8041BCC;
    case 0x8041BCEu: goto L_8041BCE;
    case 0x8041BD0u: goto L_8041BD0;
    case 0x8041BD2u: goto L_8041BD2;
    case 0x8041BD4u: goto L_8041BD4;
    case 0x8041BD6u: goto L_8041BD6;
    case 0x8041BD8u: goto L_8041BD8;
    case 0x8041BDAu: goto L_8041BDA;
    case 0x8041BDCu: goto L_8041BDC;
    case 0x8041BDEu: goto L_8041BDE;
    case 0x8041BE0u: goto L_8041BE0;
    case 0x8041BE2u: goto L_8041BE2;
    case 0x8041BE4u: goto L_8041BE4;
    case 0x8041BE6u: goto L_8041BE6;
    case 0x8041BE8u: goto L_8041BE8;
    default: goto bad;
    }
L_8041BBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041BBE: cyc -= 2; r14 = 0x8003BC2u;
L_8041BC0: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8041BC3u; pc = t & ~1u; goto out; }
L_8041BC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041BC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8041BC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041BC8: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041BCA: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041BCC: cyc -= 2; r14 = 0x8003BD0u;
L_8041BCE: cyc -= 2; { u32 t = r14 + 1852; r14 = 0x8041BD1u; pc = t & ~1u; goto out; }
L_8041BD0: cyc -= 2; r0 = 0x2000050u;
L_8041BD2: cyc -= 2; r1 = rd8(r0 + 0);
L_8041BD4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8041BD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8041BD8: cyc -= 2; CMP(r0, 0x0u);
L_8041BDA: cyc -= 2; if (!fz) { pc = 0x8041C2Cu; goto out; }
L_8041BDC: cyc -= 2; r0 = rd8(r4 + 14);
L_8041BDE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8041BE0: cyc -= 2; CMP(r5, 0x0u);
L_8041BE2: cyc -= 2; if (fz) { pc = 0x8041BF0u; goto out; }
L_8041BE4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041BE6: cyc -= 2; w8(r4 + 14, r0);
L_8041BE8: cyc -= 2; { pc = 0x8041C2Cu; goto out; }
    pc = 0x8041BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2350(void)
{
    REGS();
    switch (pc) {
    case 0x8041BF0u: goto L_8041BF0;
    case 0x8041BF2u: goto L_8041BF2;
    case 0x8041BF4u: goto L_8041BF4;
    case 0x8041BF6u: goto L_8041BF6;
    case 0x8041BF8u: goto L_8041BF8;
    case 0x8041BFAu: goto L_8041BFA;
    case 0x8041BFCu: goto L_8041BFC;
    case 0x8041BFEu: goto L_8041BFE;
    case 0x8041C00u: goto L_8041C00;
    case 0x8041C02u: goto L_8041C02;
    case 0x8041C04u: goto L_8041C04;
    case 0x8041C06u: goto L_8041C06;
    case 0x8041C08u: goto L_8041C08;
    case 0x8041C0Au: goto L_8041C0A;
    case 0x8041C0Cu: goto L_8041C0C;
    case 0x8041C0Eu: goto L_8041C0E;
    case 0x8041C10u: goto L_8041C10;
    case 0x8041C12u: goto L_8041C12;
    case 0x8041C14u: goto L_8041C14;
    case 0x8041C16u: goto L_8041C16;
    case 0x8041C18u: goto L_8041C18;
    case 0x8041C1Au: goto L_8041C1A;
    case 0x8041C1Cu: goto L_8041C1C;
    case 0x8041C1Eu: goto L_8041C1E;
    case 0x8041C20u: goto L_8041C20;
    case 0x8041C22u: goto L_8041C22;
    case 0x8041C24u: goto L_8041C24;
    case 0x8041C26u: goto L_8041C26;
    case 0x8041C28u: goto L_8041C28;
    case 0x8041C2Au: goto L_8041C2A;
    case 0x8041C2Cu: goto L_8041C2C;
    default: goto bad;
    }
L_8041BF0: cyc -= 2; r0 = 0x3003DBCu;
L_8041BF2: cyc -= 2; r0 = rd8(r0 + 0);
L_8041BF4: cyc -= 2; CMP(r0, 0x45u);
L_8041BF6: cyc -= 2; if (fc && !fz) goto L_8041C2C;
L_8041BF8: cyc -= 2; r0 = 0xB6u; NZ(r0);
L_8041BFA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041BFC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8041BFE: cyc -= 2; r14 = 0x80A1C02u;
L_8041C00: cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8041C03u; pc = t & ~1u; goto out; }
L_8041C02: cyc -= 2; w32(r0 + 80, r4);
L_8041C04: cyc -= 2; w32(r4 + 84, r0);
L_8041C06: cyc -= 2; r0 = 0xB6u; NZ(r0);
L_8041C08: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041C0A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8041C0C: cyc -= 2; r14 = 0x80A1C10u;
L_8041C0E: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8041C11u; pc = t & ~1u; goto out; }
L_8041C10: cyc -= 2; w32(r0 + 80, r4);
L_8041C12: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8041C14: cyc -= 2; w8(r4 + 13, r0);
L_8041C16: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8041C18: cyc -= 2; w8(r4 + 14, r0);
L_8041C1A: cyc -= 2; w8(r4 + 15, r5);
L_8041C1C: cyc -= 2; r1 = rd8(r4 + 24);
L_8041C1E: cyc -= 2; SUBS(r0, r0, 0x9Au);
L_8041C20: cyc -= 2; r0 &= r1; NZ(r0);
L_8041C22: cyc -= 2; w8(r4 + 24, r0);
L_8041C24: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_8041C26: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8041C28: cyc -= 2; r14 = 0x80A1C2Cu;
L_8041C2A: cyc -= 2; { u32 t = r14 + 3668; r14 = 0x8041C2Du; pc = t & ~1u; goto out; }
L_8041C2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041C2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2351(void)
{
    REGS();
    switch (pc) {
    case 0x8041C34u: goto L_8041C34;
    case 0x8041C36u: goto L_8041C36;
    case 0x8041C38u: goto L_8041C38;
    case 0x8041C3Au: goto L_8041C3A;
    case 0x8041C3Cu: goto L_8041C3C;
    case 0x8041C3Eu: goto L_8041C3E;
    case 0x8041C40u: goto L_8041C40;
    case 0x8041C42u: goto L_8041C42;
    case 0x8041C44u: goto L_8041C44;
    case 0x8041C46u: goto L_8041C46;
    case 0x8041C48u: goto L_8041C48;
    case 0x8041C4Au: goto L_8041C4A;
    case 0x8041C4Cu: goto L_8041C4C;
    case 0x8041C4Eu: goto L_8041C4E;
    case 0x8041C50u: goto L_8041C50;
    case 0x8041C52u: goto L_8041C52;
    case 0x8041C54u: goto L_8041C54;
    case 0x8041C56u: goto L_8041C56;
    case 0x8041C58u: goto L_8041C58;
    case 0x8041C5Au: goto L_8041C5A;
    case 0x8041C5Cu: goto L_8041C5C;
    case 0x8041C5Eu: goto L_8041C5E;
    case 0x8041C60u: goto L_8041C60;
    case 0x8041C62u: goto L_8041C62;
    case 0x8041C64u: goto L_8041C64;
    case 0x8041C66u: goto L_8041C66;
    case 0x8041C68u: goto L_8041C68;
    case 0x8041C6Au: goto L_8041C6A;
    case 0x8041C6Cu: goto L_8041C6C;
    case 0x8041C6Eu: goto L_8041C6E;
    case 0x8041C70u: goto L_8041C70;
    case 0x8041C72u: goto L_8041C72;
    case 0x8041C74u: goto L_8041C74;
    case 0x8041C76u: goto L_8041C76;
    case 0x8041C78u: goto L_8041C78;
    case 0x8041C7Au: goto L_8041C7A;
    case 0x8041C7Cu: goto L_8041C7C;
    case 0x8041C7Eu: goto L_8041C7E;
    case 0x8041C80u: goto L_8041C80;
    case 0x8041C82u: goto L_8041C82;
    case 0x8041C84u: goto L_8041C84;
    case 0x8041C86u: goto L_8041C86;
    case 0x8041C88u: goto L_8041C88;
    case 0x8041C8Au: goto L_8041C8A;
    case 0x8041C8Cu: goto L_8041C8C;
    case 0x8041C8Eu: goto L_8041C8E;
    case 0x8041C90u: goto L_8041C90;
    case 0x8041C92u: goto L_8041C92;
    case 0x8041C94u: goto L_8041C94;
    case 0x8041C96u: goto L_8041C96;
    default: goto bad;
    }
L_8041C34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8041C36: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8041C38: cyc -= 2; r0 = ldr32(r5 + 100);
L_8041C3A: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041C3C: cyc -= 2; r14 = 0x8003C40u;
L_8041C3E: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8041C41u; pc = t & ~1u; goto out; }
L_8041C40: cyc -= 2; r0 = rd8(r5 + 14);
L_8041C42: cyc -= 2; CMP(r0, 0x0u);
L_8041C44: cyc -= 2; if (fz) goto L_8041C4C;
L_8041C46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041C48: cyc -= 2; w8(r5 + 14, r0);
L_8041C4A: cyc -= 2; { pc = 0x8041CC8u; goto out; }
L_8041C4C: cyc -= 2; r1 = rd8(r5 + 15);
L_8041C4E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8041C50: cyc -= 2; CMP(r0, 0xEFu);
L_8041C52: cyc -= 2; if (fc && !fz) { pc = 0x8041C9Cu; goto out; }
L_8041C54: cyc -= 2; CMP(r0, 0xB7u);
L_8041C56: cyc -= 2; if (!fc || fz) goto L_8041C88;
L_8041C58: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8041C5A: cyc -= 2; r0 &= r1; NZ(r0);
L_8041C5C: cyc -= 2; CMP(r0, 0x0u);
L_8041C5E: cyc -= 2; if (!fz) goto L_8041C88;
L_8041C60: cyc -= 2; r0 = ldr32(r5 + 100);
L_8041C62: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041C64: cyc -= 2; r4 = 0x80D05ACu;
L_8041C66: cyc -= 2; r1 = rd8(r5 + 15);
L_8041C68: cyc -= 2; SUBS(r1, r1, 0xB8u);
L_8041C6A: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_8041C6C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8041C6E: cyc -= 2; ADDS(r1, r1, r4);
L_8041C70: cyc -= 2; r1 = ldr16(r1 + 0);
L_8041C72: cyc -= 2; r14 = 0x801CC76u;
L_8041C74: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8041C77u; pc = t & ~1u; goto out; }
L_8041C76: cyc -= 2; r0 = ldr32(r5 + 84);
L_8041C78: cyc -= 2; r1 = rd8(r5 + 15);
L_8041C7A: cyc -= 2; SUBS(r1, r1, 0xB8u);
L_8041C7C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_8041C7E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8041C80: cyc -= 2; ADDS(r1, r1, r4);
L_8041C82: cyc -= 2; r1 = ldr16(r1 + 0);
L_8041C84: cyc -= 2; r14 = 0x801CC88u;
L_8041C86: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8041C89u; pc = t & ~1u; goto out; }
L_8041C88: cyc -= 2; r0 = rd8(r5 + 15);
L_8041C8A: cyc -= 2; CMP(r0, 0xE6u);
L_8041C8C: cyc -= 2; if (!fz) { pc = 0x8041CBCu; goto out; }
L_8041C8E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8041C90: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8041C92: cyc -= 2; r14 = 0x804EC96u;
L_8041C94: cyc -= 2; { u32 t = r14 + 4090; r14 = 0x8041C97u; pc = t & ~1u; goto out; }
L_8041C96: cyc -= 2; { pc = 0x8041CBCu; goto out; }
    pc = 0x8041C98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2352(void)
{
    REGS();
    switch (pc) {
    case 0x8041C9Cu: goto L_8041C9C;
    case 0x8041C9Eu: goto L_8041C9E;
    case 0x8041CA0u: goto L_8041CA0;
    case 0x8041CA2u: goto L_8041CA2;
    case 0x8041CA4u: goto L_8041CA4;
    case 0x8041CA6u: goto L_8041CA6;
    case 0x8041CA8u: goto L_8041CA8;
    case 0x8041CAAu: goto L_8041CAA;
    case 0x8041CACu: goto L_8041CAC;
    case 0x8041CAEu: goto L_8041CAE;
    case 0x8041CB0u: goto L_8041CB0;
    case 0x8041CB2u: goto L_8041CB2;
    case 0x8041CB4u: goto L_8041CB4;
    case 0x8041CB6u: goto L_8041CB6;
    case 0x8041CB8u: goto L_8041CB8;
    case 0x8041CBAu: goto L_8041CBA;
    case 0x8041CBCu: goto L_8041CBC;
    case 0x8041CBEu: goto L_8041CBE;
    case 0x8041CC0u: goto L_8041CC0;
    case 0x8041CC2u: goto L_8041CC2;
    case 0x8041CC4u: goto L_8041CC4;
    case 0x8041CC6u: goto L_8041CC6;
    case 0x8041CC8u: goto L_8041CC8;
    default: goto bad;
    }
L_8041C9C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8041C9E: cyc -= 2; w8(r5 + 13, r0);
L_8041CA0: cyc -= 2; r1 = rd8(r5 + 24);
L_8041CA2: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8041CA4: cyc -= 2; r0 &= r1; NZ(r0);
L_8041CA6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041CA8: cyc -= 2; r0 |= r1; NZ(r0);
L_8041CAA: cyc -= 2; w8(r5 + 24, r0);
L_8041CAC: cyc -= 2; r1 = 0x173u;
L_8041CAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8041CB0: cyc -= 2; r14 = 0x801CCB4u;
L_8041CB2: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8041CB5u; pc = t & ~1u; goto out; }
L_8041CB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8041CB6: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8041CB8: cyc -= 2; r14 = 0x8003CBCu;
L_8041CBA: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8041CBDu; pc = t & ~1u; goto out; }
L_8041CBC: cyc -= 2; r0 = rd8(r5 + 15);
L_8041CBE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8041CC0: cyc -= 2; w8(r5 + 15, r0);
L_8041CC2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8041CC4: cyc -= 2; r14 = 0x8041CC8u;
L_8041CC6: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8041CC9u; pc = t & ~1u; goto out; }
L_8041CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2353(void)
{
    REGS();
    switch (pc) {
    case 0x8041CD0u: goto L_8041CD0;
    case 0x8041CD2u: goto L_8041CD2;
    case 0x8041CD4u: goto L_8041CD4;
    case 0x8041CD6u: goto L_8041CD6;
    case 0x8041CD8u: goto L_8041CD8;
    case 0x8041CDAu: goto L_8041CDA;
    case 0x8041CDCu: goto L_8041CDC;
    case 0x8041CDEu: goto L_8041CDE;
    case 0x8041CE0u: goto L_8041CE0;
    case 0x8041CE2u: goto L_8041CE2;
    case 0x8041CE4u: goto L_8041CE4;
    case 0x8041CE6u: goto L_8041CE6;
    case 0x8041CE8u: goto L_8041CE8;
    case 0x8041CEAu: goto L_8041CEA;
    case 0x8041CECu: goto L_8041CEC;
    case 0x8041CEEu: goto L_8041CEE;
    case 0x8041CF0u: goto L_8041CF0;
    case 0x8041CF2u: goto L_8041CF2;
    case 0x8041CF4u: goto L_8041CF4;
    case 0x8041CF6u: goto L_8041CF6;
    case 0x8041CF8u: goto L_8041CF8;
    default: goto bad;
    }
L_8041CD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041CD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041CD4: cyc -= 2; r0 = rd8(r4 + 15);
L_8041CD6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8041CD8: cyc -= 2; w8(r4 + 15, r0);
L_8041CDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041CDC: cyc -= 2; r14 = 0x8041CE0u;
L_8041CDE: cyc -= 2; { u32 t = r14 + 72; r14 = 0x8041CE1u; pc = t & ~1u; goto out; }
L_8041CE0: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041CE2: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041CE4: cyc -= 2; r14 = 0x8003CE8u;
L_8041CE6: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8041CE9u; pc = t & ~1u; goto out; }
L_8041CE8: cyc -= 2; r0 = 0x3000FD0u;
L_8041CEA: cyc -= 2; r0 = rd8(r0 + 0);
L_8041CEC: cyc -= 2; CMP(r0, 0x0u);
L_8041CEE: cyc -= 2; if (!fz) goto L_8041CF8;
L_8041CF0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8041CF2: cyc -= 2; w8(r4 + 13, r0);
L_8041CF4: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_8041CF6: cyc -= 2; w8(r4 + 14, r0);
L_8041CF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041CFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2354(void)
{
    REGS();
    switch (pc) {
    case 0x8041D00u: goto L_8041D00;
    case 0x8041D02u: goto L_8041D02;
    case 0x8041D04u: goto L_8041D04;
    case 0x8041D06u: goto L_8041D06;
    case 0x8041D08u: goto L_8041D08;
    case 0x8041D0Au: goto L_8041D0A;
    case 0x8041D0Cu: goto L_8041D0C;
    case 0x8041D0Eu: goto L_8041D0E;
    case 0x8041D10u: goto L_8041D10;
    case 0x8041D12u: goto L_8041D12;
    case 0x8041D14u: goto L_8041D14;
    case 0x8041D16u: goto L_8041D16;
    case 0x8041D18u: goto L_8041D18;
    case 0x8041D1Au: goto L_8041D1A;
    case 0x8041D1Cu: goto L_8041D1C;
    case 0x8041D1Eu: goto L_8041D1E;
    case 0x8041D20u: goto L_8041D20;
    case 0x8041D22u: goto L_8041D22;
    case 0x8041D24u: goto L_8041D24;
    case 0x8041D26u: goto L_8041D26;
    case 0x8041D28u: goto L_8041D28;
    case 0x8041D2Au: goto L_8041D2A;
    case 0x8041D2Cu: goto L_8041D2C;
    case 0x8041D2Eu: goto L_8041D2E;
    case 0x8041D30u: goto L_8041D30;
    case 0x8041D32u: goto L_8041D32;
    case 0x8041D34u: goto L_8041D34;
    case 0x8041D36u: goto L_8041D36;
    case 0x8041D38u: goto L_8041D38;
    case 0x8041D3Au: goto L_8041D3A;
    case 0x8041D3Cu: goto L_8041D3C;
    case 0x8041D3Eu: goto L_8041D3E;
    case 0x8041D40u: goto L_8041D40;
    case 0x8041D42u: goto L_8041D42;
    case 0x8041D44u: goto L_8041D44;
    case 0x8041D46u: goto L_8041D46;
    case 0x8041D48u: goto L_8041D48;
    case 0x8041D4Au: goto L_8041D4A;
    case 0x8041D4Cu: goto L_8041D4C;
    case 0x8041D4Eu: goto L_8041D4E;
    case 0x8041D50u: goto L_8041D50;
    case 0x8041D52u: goto L_8041D52;
    case 0x8041D54u: goto L_8041D54;
    case 0x8041D56u: goto L_8041D56;
    case 0x8041D58u: goto L_8041D58;
    case 0x8041D5Au: goto L_8041D5A;
    case 0x8041D5Cu: goto L_8041D5C;
    case 0x8041D5Eu: goto L_8041D5E;
    case 0x8041D60u: goto L_8041D60;
    case 0x8041D62u: goto L_8041D62;
    case 0x8041D64u: goto L_8041D64;
    case 0x8041D66u: goto L_8041D66;
    case 0x8041D68u: goto L_8041D68;
    case 0x8041D6Au: goto L_8041D6A;
    case 0x8041D6Cu: goto L_8041D6C;
    case 0x8041D6Eu: goto L_8041D6E;
    case 0x8041D70u: goto L_8041D70;
    case 0x8041D72u: goto L_8041D72;
    case 0x8041D74u: goto L_8041D74;
    case 0x8041D76u: goto L_8041D76;
    case 0x8041D78u: goto L_8041D78;
    case 0x8041D7Au: goto L_8041D7A;
    case 0x8041D7Cu: goto L_8041D7C;
    case 0x8041D7Eu: goto L_8041D7E;
    default: goto bad;
    }
L_8041D00: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8041D02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041D04: cyc -= 2; r0 = rd8(r4 + 14);
L_8041D06: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041D08: cyc -= 2; w8(r4 + 14, r0);
L_8041D0A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8041D0C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_8041D0E: cyc -= 2; CMP(r5, 0x0u);
L_8041D10: cyc -= 2; if (!fz) goto L_8041D26;
L_8041D12: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8041D14: cyc -= 2; r14 = 0x807BD18u;
L_8041D16: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8041D19u; pc = t & ~1u; goto out; }
L_8041D18: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041D1A: cyc -= 2; r0 = ldr32(r0 + 8);
L_8041D1C: cyc -= 2; w32(r0 + 100, r5);
L_8041D1E: cyc -= 2; r14 = 0x805DD22u;
L_8041D20: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8041D23u; pc = t & ~1u; goto out; }
L_8041D22: cyc -= 2; r14 = 0x805DD26u;
L_8041D24: cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8041D27u; pc = t & ~1u; goto out; }
L_8041D26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041D28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041D2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041D2C: cyc -= 2; r1 = rd8(r4 + 15);
L_8041D2E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8041D30: cyc -= 2; r0 &= r1; NZ(r0);
L_8041D32: cyc -= 2; CMP(r0, 0x0u);
L_8041D34: cyc -= 2; if (!fz) goto L_8041D7E;
L_8041D36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041D38: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8041D3A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8041D3C: cyc -= 2; r14 = 0x80A1D40u;
L_8041D3E: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8041D41u; pc = t & ~1u; goto out; }
L_8041D40: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8041D42: cyc -= 2; CMP(r2, 0x0u);
L_8041D44: cyc -= 2; if (fz) goto L_8041D7E;
L_8041D46: cyc -= 2; r1 = rd8(r4 + 15);
L_8041D48: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8041D4A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8041D4C: cyc -= 2; r1 &= r0; NZ(r1);
L_8041D4E: cyc -= 2; r0 = 0x80D05BCu;
L_8041D50: cyc -= 2; ADDS(r1, r1, r0);
L_8041D52: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041D54: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8041D56: cyc -= 2; r3 = ldr16(r2 + 46);
L_8041D58: cyc -= 2; ADDS(r0, r0, r3);
L_8041D5A: cyc -= 2; w16(r2 + 46, r0);
L_8041D5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041D5E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8041D60: cyc -= 2; r1 = ldr16(r2 + 50);
L_8041D62: cyc -= 2; ADDS(r0, r0, r1);
L_8041D64: cyc -= 2; w16(r2 + 50, r0);
L_8041D66: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8041D68: cyc -= 2; r1 = rd8(r2 + 0);
L_8041D6A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8041D6C: cyc -= 2; SUBS(r0, 0u, r0);
L_8041D6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8041D70: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8041D72: cyc -= 2; r0 |= r1; NZ(r0);
L_8041D74: cyc -= 2; w8(r2 + 0, r0);
L_8041D76: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8041D78: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041D7A: cyc -= 2; r14 = 0x807FD7Eu;
L_8041D7C: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x8041D7Fu; pc = t & ~1u; goto out; }
L_8041D7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2355(void)
{
    REGS();
    switch (pc) {
    case 0x8041D84u: goto L_8041D84;
    case 0x8041D86u: goto L_8041D86;
    case 0x8041D88u: goto L_8041D88;
    case 0x8041D8Au: goto L_8041D8A;
    case 0x8041D8Cu: goto L_8041D8C;
    case 0x8041D8Eu: goto L_8041D8E;
    case 0x8041D90u: goto L_8041D90;
    case 0x8041D92u: goto L_8041D92;
    case 0x8041D94u: goto L_8041D94;
    case 0x8041D96u: goto L_8041D96;
    case 0x8041D98u: goto L_8041D98;
    case 0x8041D9Au: goto L_8041D9A;
    case 0x8041D9Cu: goto L_8041D9C;
    case 0x8041D9Eu: goto L_8041D9E;
    case 0x8041DA0u: goto L_8041DA0;
    case 0x8041DA2u: goto L_8041DA2;
    case 0x8041DA4u: goto L_8041DA4;
    case 0x8041DA6u: goto L_8041DA6;
    case 0x8041DA8u: goto L_8041DA8;
    case 0x8041DAAu: goto L_8041DAA;
    case 0x8041DACu: goto L_8041DAC;
    case 0x8041DAEu: goto L_8041DAE;
    case 0x8041DB0u: goto L_8041DB0;
    case 0x8041DB2u: goto L_8041DB2;
    case 0x8041DB4u: goto L_8041DB4;
    case 0x8041DB6u: goto L_8041DB6;
    case 0x8041DB8u: goto L_8041DB8;
    case 0x8041DBAu: goto L_8041DBA;
    case 0x8041DBCu: goto L_8041DBC;
    case 0x8041DBEu: goto L_8041DBE;
    case 0x8041DC0u: goto L_8041DC0;
    case 0x8041DC2u: goto L_8041DC2;
    default: goto bad;
    }
L_8041D84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8041D86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8041D88: cyc -= 2; r0 = 0x3003DBCu;
L_8041D8A: cyc -= 2; r0 = rd8(r0 + 0);
L_8041D8C: cyc -= 2; CMP(r0, 0x45u);
L_8041D8E: cyc -= 2; if (fc && !fz) { pc = 0x8041DC8u; goto out; }
L_8041D90: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_8041D92: cyc -= 2; r14 = 0x801CD96u;
L_8041D94: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8041D97u; pc = t & ~1u; goto out; }
L_8041D96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041D98: cyc -= 2; CMP(r4, 0x0u);
L_8041D9A: cyc -= 2; if (fz) { pc = 0x8041DC8u; goto out; }
L_8041D9C: cyc -= 2; w32(r5 + 100, r4);
L_8041D9E: cyc -= 2; w32(r4 + 0, r5);
L_8041DA0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041DA2: cyc -= 2; w32(r4 + 12, r0);
L_8041DA4: cyc -= 2; w32(r4 + 20, r0);
L_8041DA6: cyc -= 2; w32(r4 + 24, r0);
L_8041DA8: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8041DAA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041DAC: cyc -= 2; r14 = 0x8049DB0u;
L_8041DAE: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8041DB1u; pc = t & ~1u; goto out; }
L_8041DB0: cyc -= 2; w32(r0 + 100, r4);
L_8041DB2: cyc -= 2; w32(r4 + 4, r0);
L_8041DB4: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8041DB6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8041DB8: cyc -= 2; r14 = 0x8049DBCu;
L_8041DBA: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8041DBDu; pc = t & ~1u; goto out; }
L_8041DBC: cyc -= 2; w32(r0 + 100, r4);
L_8041DBE: cyc -= 2; w32(r4 + 8, r0);
L_8041DC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041DC2: cyc -= 2; { pc = 0x8041DCAu; goto out; }
    pc = 0x8041DC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2356(void)
{
    REGS();
    switch (pc) {
    case 0x8041DC8u: goto L_8041DC8;
    case 0x8041DCAu: goto L_8041DCA;
    case 0x8041DCCu: goto L_8041DCC;
    case 0x8041DCEu: goto L_8041DCE;
    case 0x8041DD0u: goto L_8041DD0;
    case 0x8041DD2u: goto L_8041DD2;
    case 0x8041DD4u: goto L_8041DD4;
    case 0x8041DD6u: goto L_8041DD6;
    case 0x8041DD8u: goto L_8041DD8;
    case 0x8041DDAu: goto L_8041DDA;
    case 0x8041DDCu: goto L_8041DDC;
    case 0x8041DDEu: goto L_8041DDE;
    case 0x8041DE0u: goto L_8041DE0;
    case 0x8041DE2u: goto L_8041DE2;
    case 0x8041DE4u: goto L_8041DE4;
    case 0x8041DE6u: goto L_8041DE6;
    case 0x8041DE8u: goto L_8041DE8;
    case 0x8041DEAu: goto L_8041DEA;
    case 0x8041DECu: goto L_8041DEC;
    case 0x8041DEEu: goto L_8041DEE;
    case 0x8041DF0u: goto L_8041DF0;
    case 0x8041DF2u: goto L_8041DF2;
    case 0x8041DF4u: goto L_8041DF4;
    case 0x8041DF6u: goto L_8041DF6;
    case 0x8041DF8u: goto L_8041DF8;
    case 0x8041DFAu: goto L_8041DFA;
    case 0x8041DFCu: goto L_8041DFC;
    case 0x8041DFEu: goto L_8041DFE;
    case 0x8041E00u: goto L_8041E00;
    case 0x8041E02u: goto L_8041E02;
    case 0x8041E04u: goto L_8041E04;
    case 0x8041E06u: goto L_8041E06;
    case 0x8041E08u: goto L_8041E08;
    case 0x8041E0Au: goto L_8041E0A;
    case 0x8041E0Cu: goto L_8041E0C;
    case 0x8041E0Eu: goto L_8041E0E;
    case 0x8041E10u: goto L_8041E10;
    case 0x8041E12u: goto L_8041E12;
    case 0x8041E14u: goto L_8041E14;
    case 0x8041E16u: goto L_8041E16;
    case 0x8041E18u: goto L_8041E18;
    case 0x8041E1Au: goto L_8041E1A;
    default: goto bad;
    }
L_8041DC8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041DCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041DCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041DD0: cyc -= 2; r0 = 0x3003DBCu;
L_8041DD2: cyc -= 2; r0 = rd8(r0 + 0);
L_8041DD4: cyc -= 2; CMP(r0, 0x43u);
L_8041DD6: cyc -= 2; if (fc && !fz) { pc = 0x8041E20u; goto out; }
L_8041DD8: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8041DDA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041DDC: cyc -= 2; r14 = 0x8049DE0u;
L_8041DDE: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x8041DE1u; pc = t & ~1u; goto out; }
L_8041DE0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8041DE2: cyc -= 2; w32(r1 + 80, r4);
L_8041DE4: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041DE6: cyc -= 2; w32(r0 + 28, r1);
L_8041DE8: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8041DEA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041DEC: cyc -= 2; r14 = 0x8049DF0u;
L_8041DEE: cyc -= 2; { u32 t = r14 + 2444; r14 = 0x8041DF1u; pc = t & ~1u; goto out; }
L_8041DF0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8041DF2: cyc -= 2; w32(r1 + 80, r4);
L_8041DF4: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041DF6: cyc -= 2; w32(r0 + 32, r1);
L_8041DF8: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8041DFA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8041DFC: cyc -= 2; r14 = 0x8049E00u;
L_8041DFE: cyc -= 2; { u32 t = r14 + 2428; r14 = 0x8041E01u; pc = t & ~1u; goto out; }
L_8041E00: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8041E02: cyc -= 2; w32(r1 + 80, r4);
L_8041E04: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041E06: cyc -= 2; w32(r0 + 36, r1);
L_8041E08: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8041E0A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8041E0C: cyc -= 2; r14 = 0x8049E10u;
L_8041E0E: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8041E11u; pc = t & ~1u; goto out; }
L_8041E10: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8041E12: cyc -= 2; w32(r1 + 80, r4);
L_8041E14: cyc -= 2; r0 = ldr32(r4 + 100);
L_8041E16: cyc -= 2; w32(r0 + 40, r1);
L_8041E18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041E1A: cyc -= 2; { pc = 0x8041E22u; goto out; }
    pc = 0x8041E1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2357(void)
{
    REGS();
    switch (pc) {
    case 0x8041E20u: goto L_8041E20;
    case 0x8041E22u: goto L_8041E22;
    case 0x8041E24u: goto L_8041E24;
    case 0x8041E26u: goto L_8041E26;
    case 0x8041E28u: goto L_8041E28;
    case 0x8041E2Au: goto L_8041E2A;
    case 0x8041E2Cu: goto L_8041E2C;
    case 0x8041E2Eu: goto L_8041E2E;
    case 0x8041E30u: goto L_8041E30;
    case 0x8041E32u: goto L_8041E32;
    case 0x8041E34u: goto L_8041E34;
    default: goto bad;
    }
L_8041E20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041E22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041E24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8041E26: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8041E28: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8041E2A: cyc -= 2; r0 = 0x3003DBCu;
L_8041E2C: cyc -= 2; r0 = rd8(r0 + 0);
L_8041E2E: cyc -= 2; CMP(r0, 0x46u);
L_8041E30: cyc -= 2; if (!fc || fz) { pc = 0x8041E3Cu; goto out; }
L_8041E32: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041E34: cyc -= 2; { pc = 0x8041E78u; goto out; }
    pc = 0x8041E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2358(void)
{
    REGS();
    switch (pc) {
    case 0x8041E3Cu: goto L_8041E3C;
    case 0x8041E3Eu: goto L_8041E3E;
    case 0x8041E40u: goto L_8041E40;
    case 0x8041E42u: goto L_8041E42;
    case 0x8041E44u: goto L_8041E44;
    case 0x8041E46u: goto L_8041E46;
    case 0x8041E48u: goto L_8041E48;
    case 0x8041E4Au: goto L_8041E4A;
    case 0x8041E4Cu: goto L_8041E4C;
    case 0x8041E4Eu: goto L_8041E4E;
    case 0x8041E50u: goto L_8041E50;
    case 0x8041E52u: goto L_8041E52;
    case 0x8041E54u: goto L_8041E54;
    case 0x8041E56u: goto L_8041E56;
    case 0x8041E58u: goto L_8041E58;
    case 0x8041E5Au: goto L_8041E5A;
    case 0x8041E5Cu: goto L_8041E5C;
    case 0x8041E5Eu: goto L_8041E5E;
    case 0x8041E60u: goto L_8041E60;
    case 0x8041E62u: goto L_8041E62;
    case 0x8041E64u: goto L_8041E64;
    case 0x8041E66u: goto L_8041E66;
    case 0x8041E68u: goto L_8041E68;
    case 0x8041E6Au: goto L_8041E6A;
    case 0x8041E6Cu: goto L_8041E6C;
    default: goto bad;
    }
L_8041E3C: cyc -= 2; r7 = ldr32(r5 + 100);
L_8041E3E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8041E40: cyc -= 2; r0 = 0x30010A0u;
L_8041E42: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8041E44: cyc -= 2; r0 = rd8(r0 + 0);
L_8041E46: cyc -= 2; r0 = asr_r(r0, r6 & 255, &fc); NZ(r0);
L_8041E48: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041E4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8041E4C: cyc -= 2; CMP(r0, 0x0u);
L_8041E4E: cyc -= 2; if (fz) goto L_8041E66;
L_8041E50: cyc -= 2; r0 = 0x52u; NZ(r0);
L_8041E52: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041E54: cyc -= 2; r14 = 0x8049E58u;
L_8041E56: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8041E59u; pc = t & ~1u; goto out; }
L_8041E58: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041E5A: cyc -= 2; w8(r4 + 11, r6);
L_8041E5C: cyc -= 2; w32(r4 + 80, r5);
L_8041E5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8041E60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041E62: cyc -= 2; r14 = 0x806EE66u;
L_8041E64: cyc -= 2; { u32 t = r14 + 1534; r14 = 0x8041E67u; pc = t & ~1u; goto out; }
L_8041E66: cyc -= 2; CMP(r6, 0x0u);
L_8041E68: cyc -= 2; if (!fz) { pc = 0x8041E74u; goto out; }
L_8041E6A: cyc -= 2; w32(r7 + 20, r4);
L_8041E6C: cyc -= 2; { pc = 0x8041E76u; goto out; }
    pc = 0x8041E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2359(void)
{
    REGS();
    switch (pc) {
    case 0x8041E74u: goto L_8041E74;
    case 0x8041E76u: goto L_8041E76;
    case 0x8041E78u: goto L_8041E78;
    default: goto bad;
    }
L_8041E74: cyc -= 2; w32(r7 + 24, r4);
L_8041E76: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041E78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2360(void)
{
    REGS();
    switch (pc) {
    case 0x8041E7Cu: goto L_8041E7C;
    case 0x8041E7Eu: goto L_8041E7E;
    case 0x8041E80u: goto L_8041E80;
    case 0x8041E82u: goto L_8041E82;
    case 0x8041E84u: goto L_8041E84;
    case 0x8041E86u: goto L_8041E86;
    case 0x8041E88u: goto L_8041E88;
    case 0x8041E8Au: goto L_8041E8A;
    case 0x8041E8Cu: goto L_8041E8C;
    case 0x8041E8Eu: goto L_8041E8E;
    case 0x8041E90u: goto L_8041E90;
    case 0x8041E92u: goto L_8041E92;
    case 0x8041E94u: goto L_8041E94;
    case 0x8041E96u: goto L_8041E96;
    case 0x8041E98u: goto L_8041E98;
    case 0x8041E9Au: goto L_8041E9A;
    case 0x8041E9Cu: goto L_8041E9C;
    case 0x8041E9Eu: goto L_8041E9E;
    case 0x8041EA0u: goto L_8041EA0;
    case 0x8041EA2u: goto L_8041EA2;
    case 0x8041EA4u: goto L_8041EA4;
    case 0x8041EA6u: goto L_8041EA6;
    case 0x8041EA8u: goto L_8041EA8;
    case 0x8041EAAu: goto L_8041EAA;
    default: goto bad;
    }
L_8041E7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041E7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041E80: cyc -= 2; r0 = 0x3003DBCu;
L_8041E82: cyc -= 2; r0 = rd8(r0 + 0);
L_8041E84: cyc -= 2; CMP(r0, 0x4Cu);
L_8041E86: cyc -= 2; if (fc && !fz) { pc = 0x8041EB0u; goto out; }
L_8041E88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041E8A: cyc -= 2; r14 = 0x8040E8Eu;
L_8041E8C: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x8041E8Fu; pc = t & ~1u; goto out; }
L_8041E8E: cyc -= 2; CMP(r0, 0x0u);
L_8041E90: cyc -= 2; if (fz) { pc = 0x8041EB0u; goto out; }
L_8041E92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041E94: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8041E96: cyc -= 2; r14 = 0x8040E9Au;
L_8041E98: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x8041E9Bu; pc = t & ~1u; goto out; }
L_8041E9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041E9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8041E9E: cyc -= 2; r14 = 0x8040EA2u;
L_8041EA0: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x8041EA3u; pc = t & ~1u; goto out; }
L_8041EA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041EA4: cyc -= 2; r14 = 0x8040EA8u;
L_8041EA6: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x8041EA9u; pc = t & ~1u; goto out; }
L_8041EA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8041EAA: cyc -= 2; { pc = 0x8041EB2u; goto out; }
    pc = 0x8041EACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2361(void)
{
    REGS();
    switch (pc) {
    case 0x8041EB0u: goto L_8041EB0;
    case 0x8041EB2u: goto L_8041EB2;
    case 0x8041EB4u: goto L_8041EB4;
    case 0x8041EB6u: goto L_8041EB6;
    case 0x8041EB8u: goto L_8041EB8;
    case 0x8041EBAu: goto L_8041EBA;
    case 0x8041EBCu: goto L_8041EBC;
    case 0x8041EBEu: goto L_8041EBE;
    case 0x8041EC0u: goto L_8041EC0;
    case 0x8041EC2u: goto L_8041EC2;
    case 0x8041EC4u: goto L_8041EC4;
    case 0x8041EC6u: goto L_8041EC6;
    case 0x8041EC8u: goto L_8041EC8;
    case 0x8041ECAu: goto L_8041ECA;
    case 0x8041ECCu: goto L_8041ECC;
    case 0x8041ECEu: goto L_8041ECE;
    case 0x8041ED0u: goto L_8041ED0;
    case 0x8041ED2u: goto L_8041ED2;
    default: goto bad;
    }
L_8041EB0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8041EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8041EB4: cyc -= 2; r3 = 0x80D05CCu;
L_8041EB6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8041EB8: cyc -= 2; ADDS(r2, r2, 0x78u);
L_8041EBA: cyc -= 2; r1 = rd8(r2 + 0);
L_8041EBC: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8041EBE: cyc -= 2; w8(r2 + 0, r1);
L_8041EC0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8041EC2: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8041EC4: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8041EC6: cyc -= 2; r1 &= r2; NZ(r1);
L_8041EC8: cyc -= 2; ADDS(r1, r1, r3);
L_8041ECA: cyc -= 2; r1 = rd8(r1 + 0);
L_8041ECC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8041ECE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8041ED0: cyc -= 2; w16(r0 + 54, r1);
L_8041ED2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8041ED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2362(void)
{
    REGS();
    switch (pc) {
    case 0x8041ED8u: goto L_8041ED8;
    case 0x8041EDAu: goto L_8041EDA;
    case 0x8041EDCu: goto L_8041EDC;
    case 0x8041EDEu: goto L_8041EDE;
    case 0x8041EE0u: goto L_8041EE0;
    case 0x8041EE2u: goto L_8041EE2;
    case 0x8041EE4u: goto L_8041EE4;
    case 0x8041EE6u: goto L_8041EE6;
    case 0x8041EE8u: goto L_8041EE8;
    case 0x8041EEAu: goto L_8041EEA;
    case 0x8041EECu: goto L_8041EEC;
    case 0x8041EEEu: goto L_8041EEE;
    case 0x8041EF0u: goto L_8041EF0;
    case 0x8041EF2u: goto L_8041EF2;
    case 0x8041EF4u: goto L_8041EF4;
    case 0x8041EF6u: goto L_8041EF6;
    case 0x8041EF8u: goto L_8041EF8;
    case 0x8041EFAu: goto L_8041EFA;
    default: goto bad;
    }
L_8041ED8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8041EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041EDC: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8041EDE: cyc -= 2; w8(r4 + 12, r5);
L_8041EE0: cyc -= 2; r14 = 0x7FFFEE4u;
L_8041EE2: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x8041EE5u; pc = t & ~1u; goto out; }
L_8041EE4: cyc -= 2; r1 = 0x80D05D4u;
L_8041EE6: cyc -= 2; r0 &= r5; NZ(r0);
L_8041EE8: cyc -= 2; ADDS(r0, r0, r1);
L_8041EEA: cyc -= 2; r0 = rd8(r0 + 0);
L_8041EEC: cyc -= 2; w8(r4 + 14, r0);
L_8041EEE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8041EF0: cyc -= 2; w16(r4 + 36, r0);
L_8041EF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041EF4: cyc -= 2; r14 = 0x8041EF8u;
L_8041EF6: cyc -= 2; { u32 t = r14 + 52; r14 = 0x8041EF9u; pc = t & ~1u; goto out; }
L_8041EF8: cyc -= 2; w8(r4 + 21, r0);
L_8041EFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2363(void)
{
    REGS();
    switch (pc) {
    case 0x8041F00u: goto L_8041F00;
    case 0x8041F02u: goto L_8041F02;
    case 0x8041F04u: goto L_8041F04;
    case 0x8041F06u: goto L_8041F06;
    case 0x8041F08u: goto L_8041F08;
    case 0x8041F0Au: goto L_8041F0A;
    case 0x8041F0Cu: goto L_8041F0C;
    case 0x8041F0Eu: goto L_8041F0E;
    case 0x8041F10u: goto L_8041F10;
    case 0x8041F12u: goto L_8041F12;
    case 0x8041F14u: goto L_8041F14;
    case 0x8041F16u: goto L_8041F16;
    case 0x8041F18u: goto L_8041F18;
    case 0x8041F1Au: goto L_8041F1A;
    case 0x8041F1Cu: goto L_8041F1C;
    case 0x8041F1Eu: goto L_8041F1E;
    case 0x8041F20u: goto L_8041F20;
    case 0x8041F22u: goto L_8041F22;
    case 0x8041F24u: goto L_8041F24;
    case 0x8041F26u: goto L_8041F26;
    default: goto bad;
    }
L_8041F00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8041F02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041F04: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8041F06: cyc -= 2; w8(r4 + 12, r0);
L_8041F08: cyc -= 2; r14 = 0x7FFFF0Cu;
L_8041F0A: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8041F0Du; pc = t & ~1u; goto out; }
L_8041F0C: cyc -= 2; r2 = 0x80D05D8u;
L_8041F0E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8041F10: cyc -= 2; r1 &= r0; NZ(r1);
L_8041F12: cyc -= 2; ADDS(r1, r1, r2);
L_8041F14: cyc -= 2; r1 = rd8(r1 + 0);
L_8041F16: cyc -= 2; w8(r4 + 14, r1);
L_8041F18: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8041F1A: cyc -= 2; w16(r4 + 36, r1);
L_8041F1C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8041F1E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8041F20: cyc -= 2; r0 &= r1; NZ(r0);
L_8041F22: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8041F24: cyc -= 2; w8(r4 + 21, r0);
L_8041F26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2364(void)
{
    REGS();
    switch (pc) {
    case 0x8041F2Cu: goto L_8041F2C;
    case 0x8041F2Eu: goto L_8041F2E;
    case 0x8041F30u: goto L_8041F30;
    case 0x8041F32u: goto L_8041F32;
    case 0x8041F34u: goto L_8041F34;
    case 0x8041F36u: goto L_8041F36;
    case 0x8041F38u: goto L_8041F38;
    case 0x8041F3Au: goto L_8041F3A;
    case 0x8041F3Cu: goto L_8041F3C;
    case 0x8041F3Eu: goto L_8041F3E;
    case 0x8041F40u: goto L_8041F40;
    case 0x8041F42u: goto L_8041F42;
    case 0x8041F44u: goto L_8041F44;
    case 0x8041F46u: goto L_8041F46;
    case 0x8041F48u: goto L_8041F48;
    case 0x8041F4Au: goto L_8041F4A;
    case 0x8041F4Cu: goto L_8041F4C;
    case 0x8041F4Eu: goto L_8041F4E;
    case 0x8041F50u: goto L_8041F50;
    case 0x8041F52u: goto L_8041F52;
    case 0x8041F54u: goto L_8041F54;
    case 0x8041F56u: goto L_8041F56;
    case 0x8041F58u: goto L_8041F58;
    case 0x8041F5Au: goto L_8041F5A;
    case 0x8041F5Cu: goto L_8041F5C;
    case 0x8041F5Eu: goto L_8041F5E;
    case 0x8041F60u: goto L_8041F60;
    case 0x8041F62u: goto L_8041F62;
    case 0x8041F64u: goto L_8041F64;
    case 0x8041F66u: goto L_8041F66;
    case 0x8041F68u: goto L_8041F68;
    case 0x8041F6Au: goto L_8041F6A;
    case 0x8041F6Cu: goto L_8041F6C;
    case 0x8041F6Eu: goto L_8041F6E;
    case 0x8041F70u: goto L_8041F70;
    case 0x8041F72u: goto L_8041F72;
    case 0x8041F74u: goto L_8041F74;
    case 0x8041F76u: goto L_8041F76;
    case 0x8041F78u: goto L_8041F78;
    case 0x8041F7Au: goto L_8041F7A;
    case 0x8041F7Cu: goto L_8041F7C;
    case 0x8041F7Eu: goto L_8041F7E;
    case 0x8041F80u: goto L_8041F80;
    case 0x8041F82u: goto L_8041F82;
    case 0x8041F84u: goto L_8041F84;
    case 0x8041F86u: goto L_8041F86;
    case 0x8041F88u: goto L_8041F88;
    case 0x8041F8Au: goto L_8041F8A;
    case 0x8041F8Cu: goto L_8041F8C;
    case 0x8041F8Eu: goto L_8041F8E;
    case 0x8041F90u: goto L_8041F90;
    case 0x8041F92u: goto L_8041F92;
    case 0x8041F94u: goto L_8041F94;
    case 0x8041F96u: goto L_8041F96;
    case 0x8041F98u: goto L_8041F98;
    case 0x8041F9Au: goto L_8041F9A;
    case 0x8041F9Cu: goto L_8041F9C;
    case 0x8041F9Eu: goto L_8041F9E;
    case 0x8041FA0u: goto L_8041FA0;
    case 0x8041FA2u: goto L_8041FA2;
    case 0x8041FA4u: goto L_8041FA4;
    case 0x8041FA6u: goto L_8041FA6;
    case 0x8041FA8u: goto L_8041FA8;
    default: goto bad;
    }
L_8041F2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8041F2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8041F30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8041F32: cyc -= 2; r6 = ldrsh(r5 + r0);
L_8041F34: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8041F36: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8041F38: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8041F3A: cyc -= 2; SUBS(r7, r7, 0x10u);
L_8041F3C: cyc -= 2; r0 = ldr32(r5 + 100);
L_8041F3E: cyc -= 2; r4 = ldr32(r0 + 20);
L_8041F40: cyc -= 2; CMP(r4, 0x0u);
L_8041F42: cyc -= 2; if (fz) goto L_8041F68;
L_8041F44: cyc -= 2; r0 = rd8(r4 + 12);
L_8041F46: cyc -= 2; CMP(r0, 0x4u);
L_8041F48: cyc -= 2; if (!fc || fz) goto L_8041F68;
L_8041F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041F4C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8041F4E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8041F50: cyc -= 2; r3 = 0x30u; NZ(r3);
L_8041F52: cyc -= 2; r14 = 0x806EF56u;
L_8041F54: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8041F57u; pc = t & ~1u; goto out; }
L_8041F56: cyc -= 2; CMP(r0, 0x0u);
L_8041F58: cyc -= 2; if (fz) goto L_8041F68;
L_8041F5A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8041F5C: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8041F5E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8041F60: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8041F62: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8041F64: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8041F66: cyc -= 2; { pc = 0x8041FC8u; goto out; }
L_8041F68: cyc -= 2; r0 = ldr32(r5 + 100);
L_8041F6A: cyc -= 2; r4 = ldr32(r0 + 24);
L_8041F6C: cyc -= 2; CMP(r4, 0x0u);
L_8041F6E: cyc -= 2; if (fz) goto L_8041F94;
L_8041F70: cyc -= 2; r0 = rd8(r4 + 12);
L_8041F72: cyc -= 2; CMP(r0, 0x4u);
L_8041F74: cyc -= 2; if (!fc || fz) goto L_8041F94;
L_8041F76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8041F78: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8041F7A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8041F7C: cyc -= 2; r3 = 0x30u; NZ(r3);
L_8041F7E: cyc -= 2; r14 = 0x806EF82u;
L_8041F80: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x8041F83u; pc = t & ~1u; goto out; }
L_8041F82: cyc -= 2; CMP(r0, 0x0u);
L_8041F84: cyc -= 2; if (fz) goto L_8041F94;
L_8041F86: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8041F88: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8041F8A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8041F8C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8041F8E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8041F90: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8041F92: cyc -= 2; { pc = 0x8041FC8u; goto out; }
L_8041F94: cyc -= 2; r0 = 0x3001160u;
L_8041F96: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8041F98: cyc -= 2; r1 = ldrsh(r0 + r4);
L_8041F9A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8041F9C: cyc -= 2; CMP(r1, 0x3Fu);
L_8041F9E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8041FB4u; goto out; }
L_8041FA0: cyc -= 2; r0 = 0x3000BF0u;
L_8041FA2: cyc -= 2; r0 = ldr16(r0 + 8);
L_8041FA4: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8041FA6: cyc -= 2; ADDS(r3, r3, 0x18u);
L_8041FA8: cyc -= 2; { pc = 0x8041FBCu; goto out; }
    pc = 0x8041FAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2365(void)
{
    REGS();
    switch (pc) {
    case 0x8041FB4u: goto L_8041FB4;
    case 0x8041FB6u: goto L_8041FB6;
    case 0x8041FB8u: goto L_8041FB8;
    case 0x8041FBAu: goto L_8041FBA;
    case 0x8041FBCu: goto L_8041FBC;
    case 0x8041FBEu: goto L_8041FBE;
    case 0x8041FC0u: goto L_8041FC0;
    case 0x8041FC2u: goto L_8041FC2;
    case 0x8041FC4u: goto L_8041FC4;
    case 0x8041FC6u: goto L_8041FC6;
    case 0x8041FC8u: goto L_8041FC8;
    case 0x8041FCAu: goto L_8041FCA;
    case 0x8041FCCu: goto L_8041FCC;
    default: goto bad;
    }
L_8041FB4: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8041FB6: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8041FB8: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8041FBA: cyc -= 2; SUBS(r3, r3, 0x28u);
L_8041FBC: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8041FBE: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8041FC0: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8041FC2: cyc -= 2; r1 = ldrsh(r5 + r4);
L_8041FC4: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8041FC6: cyc -= 2; r2 = ldrsh(r2 + r4);
L_8041FC8: cyc -= 2; r14 = 0x8003FCCu;
L_8041FCA: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8041FCDu; pc = t & ~1u; goto out; }
L_8041FCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8041FCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2366(void)
{
    REGS();
    switch (pc) {
    case 0x8041FD0u: goto L_8041FD0;
    case 0x8041FD2u: goto L_8041FD2;
    case 0x8041FD4u: goto L_8041FD4;
    case 0x8041FD6u: goto L_8041FD6;
    case 0x8041FD8u: goto L_8041FD8;
    default: goto bad;
    }
L_8041FD0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8041FD2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8041FD4: cyc -= 2; w8(r0 + 12, r1);
L_8041FD6: cyc -= 2; w8(r0 + 13, r2);
L_8041FD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8041FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2367(void)
{
    REGS();
    switch (pc) {
    case 0x8041FDCu: goto L_8041FDC;
    case 0x8041FDEu: goto L_8041FDE;
    case 0x8041FE0u: goto L_8041FE0;
    case 0x8041FE2u: goto L_8041FE2;
    case 0x8041FE4u: goto L_8041FE4;
    case 0x8041FE6u: goto L_8041FE6;
    case 0x8041FE8u: goto L_8041FE8;
    case 0x8041FEAu: goto L_8041FEA;
    case 0x8041FECu: goto L_8041FEC;
    case 0x8041FEEu: goto L_8041FEE;
    case 0x8041FF0u: goto L_8041FF0;
    case 0x8041FF2u: goto L_8041FF2;
    case 0x8041FF4u: goto L_8041FF4;
    case 0x8041FF6u: goto L_8041FF6;
    case 0x8041FF8u: goto L_8041FF8;
    case 0x8041FFAu: goto L_8041FFA;
    case 0x8041FFCu: goto L_8041FFC;
    case 0x8041FFEu: goto L_8041FFE;
    case 0x8042000u: goto L_8042000;
    case 0x8042002u: goto L_8042002;
    case 0x8042004u: goto L_8042004;
    case 0x8042006u: goto L_8042006;
    case 0x8042008u: goto L_8042008;
    case 0x804200Au: goto L_804200A;
    case 0x804200Cu: goto L_804200C;
    case 0x804200Eu: goto L_804200E;
    case 0x8042010u: goto L_8042010;
    case 0x8042012u: goto L_8042012;
    case 0x8042014u: goto L_8042014;
    case 0x8042016u: goto L_8042016;
    case 0x8042018u: goto L_8042018;
    default: goto bad;
    }
L_8041FDC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8041FDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8041FE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8041FE2: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8041FE4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8041FE6: cyc -= 2; CMP(r0, 0x0u);
L_8041FE8: cyc -= 2; if (fz) goto L_8041FEE;
L_8041FEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8041FEC: cyc -= 2; { pc = 0x8042058u; goto out; }
L_8041FEE: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8041FF0: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8041FF2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8041FF4: cyc -= 2; SUBS(r1, r1, 0x44u);
L_8041FF6: cyc -= 2; r3 = 0x3001160u;
L_8041FF8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8041FFA: cyc -= 2; r0 = ldrsh(r3 + r2);
L_8041FFC: cyc -= 2; SUBS(r0, r0, r1);
L_8041FFE: cyc -= 2; CMP(r0, 0x60u);
L_8042000: cyc -= 2; if (fc && !fz) { pc = 0x804202Au; goto out; }
L_8042002: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_8042004: cyc -= 2; r2 = ldrsh(r4 + r6);
L_8042006: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8042008: cyc -= 2; SUBS(r0, r0, 0x38u);
L_804200A: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_804200C: cyc -= 2; r1 = ldrsh(r3 + r6);
L_804200E: cyc -= 2; SUBS(r0, r1, r0);
L_8042010: cyc -= 2; CMP(r0, 0x38u);
L_8042012: cyc -= 2; if (fc && !fz) { pc = 0x8042020u; goto out; }
L_8042014: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042016: cyc -= 2; r5 = ldr32(r0 + 24);
L_8042018: cyc -= 2; { pc = 0x804202Au; goto out; }
    pc = 0x804201Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2368(void)
{
    REGS();
    switch (pc) {
    case 0x8042020u: goto L_8042020;
    case 0x8042022u: goto L_8042022;
    case 0x8042024u: goto L_8042024;
    case 0x8042026u: goto L_8042026;
    case 0x8042028u: goto L_8042028;
    case 0x804202Au: goto L_804202A;
    case 0x804202Cu: goto L_804202C;
    case 0x804202Eu: goto L_804202E;
    case 0x8042030u: goto L_8042030;
    case 0x8042032u: goto L_8042032;
    case 0x8042034u: goto L_8042034;
    case 0x8042036u: goto L_8042036;
    case 0x8042038u: goto L_8042038;
    case 0x804203Au: goto L_804203A;
    case 0x804203Cu: goto L_804203C;
    case 0x804203Eu: goto L_804203E;
    case 0x8042040u: goto L_8042040;
    case 0x8042042u: goto L_8042042;
    case 0x8042044u: goto L_8042044;
    case 0x8042046u: goto L_8042046;
    case 0x8042048u: goto L_8042048;
    case 0x804204Au: goto L_804204A;
    case 0x804204Cu: goto L_804204C;
    case 0x804204Eu: goto L_804204E;
    case 0x8042050u: goto L_8042050;
    case 0x8042052u: goto L_8042052;
    case 0x8042054u: goto L_8042054;
    case 0x8042056u: goto L_8042056;
    case 0x8042058u: goto L_8042058;
    case 0x804205Au: goto L_804205A;
    default: goto bad;
    }
L_8042020: cyc -= 2; SUBS(r0, r1, r2);
L_8042022: cyc -= 2; CMP(r0, 0x38u);
L_8042024: cyc -= 2; if (fc && !fz) goto L_804202A;
L_8042026: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042028: cyc -= 2; r5 = ldr32(r0 + 20);
L_804202A: cyc -= 2; CMP(r5, 0x0u);
L_804202C: cyc -= 2; if (fz) goto L_8042052;
L_804202E: cyc -= 2; r0 = rd8(r5 + 12);
L_8042030: cyc -= 2; CMP(r0, 0x2u);
L_8042032: cyc -= 2; if (!fz) goto L_804205A;
L_8042034: cyc -= 2; r14 = 0x8000038u;
L_8042036: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8042039u; pc = t & ~1u; goto out; }
L_8042038: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804203A: cyc -= 2; r1 &= r0; NZ(r1);
L_804203C: cyc -= 2; CMP(r1, 0x0u);
L_804203E: cyc -= 2; if (fz) goto L_804205A;
L_8042040: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8042042: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8042044: cyc -= 2; w8(r5 + 12, r0);
L_8042046: cyc -= 2; w8(r5 + 13, r1);
L_8042048: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804204A: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_804204C: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_804204E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8042050: cyc -= 2; goto L_8042058;
L_8042052: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042054: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8042056: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042058: cyc -= 2; w16(r1 + 0, r0);
L_804205A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804205Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2369(void)
{
    REGS();
    switch (pc) {
    case 0x804205Cu: goto L_804205C;
    case 0x804205Eu: goto L_804205E;
    case 0x8042060u: goto L_8042060;
    case 0x8042062u: goto L_8042062;
    case 0x8042064u: goto L_8042064;
    case 0x8042066u: goto L_8042066;
    case 0x8042068u: goto L_8042068;
    case 0x804206Au: goto L_804206A;
    case 0x804206Cu: goto L_804206C;
    case 0x804206Eu: goto L_804206E;
    case 0x8042070u: goto L_8042070;
    case 0x8042072u: goto L_8042072;
    case 0x8042074u: goto L_8042074;
    case 0x8042076u: goto L_8042076;
    case 0x8042078u: goto L_8042078;
    case 0x804207Au: goto L_804207A;
    case 0x804207Cu: goto L_804207C;
    case 0x804207Eu: goto L_804207E;
    case 0x8042080u: goto L_8042080;
    case 0x8042082u: goto L_8042082;
    case 0x8042084u: goto L_8042084;
    case 0x8042086u: goto L_8042086;
    case 0x8042088u: goto L_8042088;
    case 0x804208Au: goto L_804208A;
    case 0x804208Cu: goto L_804208C;
    case 0x804208Eu: goto L_804208E;
    case 0x8042090u: goto L_8042090;
    case 0x8042092u: goto L_8042092;
    case 0x8042094u: goto L_8042094;
    case 0x8042096u: goto L_8042096;
    case 0x8042098u: goto L_8042098;
    case 0x804209Au: goto L_804209A;
    case 0x804209Cu: goto L_804209C;
    default: goto bad;
    }
L_804205C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804205E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042060: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8042062: cyc -= 2; ADDS(r5, r5, 0x7Eu);
L_8042064: cyc -= 2; r0 = ldr16(r5 + 0);
L_8042066: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8042068: cyc -= 2; CMP(r7, 0x0u);
L_804206A: cyc -= 2; if (fz) goto L_8042070;
L_804206C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804206E: cyc -= 2; { pc = 0x80420C0u; goto out; }
L_8042070: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8042072: cyc -= 2; ADDS(r6, r6, 0x79u);
L_8042074: cyc -= 2; r0 = rd8(r6 + 0);
L_8042076: cyc -= 2; CMP(r0, 0x0u);
L_8042078: cyc -= 2; if (!fz) { pc = 0x80420AEu; goto out; }
L_804207A: cyc -= 2; r14 = 0x800007Eu;
L_804207C: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x804207Fu; pc = t & ~1u; goto out; }
L_804207E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8042080: cyc -= 2; r0 &= r5; NZ(r0);
L_8042082: cyc -= 2; CMP(r0, 0x0u);
L_8042084: cyc -= 2; if (fz) { pc = 0x80420A4u; goto out; }
L_8042086: cyc -= 2; r0 = 0x30010A0u;
L_8042088: cyc -= 2; ADDS(r0, r0, 0x39u);
L_804208A: cyc -= 2; r1 = rd8(r0 + 0);
L_804208C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_804208E: cyc -= 2; r0 &= r1; NZ(r0);
L_8042090: cyc -= 2; CMP(r0, 0x0u);
L_8042092: cyc -= 2; if (fz) { pc = 0x80420A4u; goto out; }
L_8042094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042096: cyc -= 2; r14 = 0x804209Au;
L_8042098: cyc -= 2; { u32 t = r14 + 122; r14 = 0x804209Bu; pc = t & ~1u; goto out; }
L_804209A: cyc -= 2; w8(r6 + 0, r5);
L_804209C: cyc -= 2; { pc = 0x80420C2u; goto out; }
    pc = 0x804209Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2370(void)
{
    REGS();
    switch (pc) {
    case 0x80420A4u: goto L_80420A4;
    case 0x80420A6u: goto L_80420A6;
    case 0x80420A8u: goto L_80420A8;
    case 0x80420AAu: goto L_80420AA;
    case 0x80420ACu: goto L_80420AC;
    case 0x80420AEu: goto L_80420AE;
    case 0x80420B0u: goto L_80420B0;
    case 0x80420B2u: goto L_80420B2;
    case 0x80420B4u: goto L_80420B4;
    case 0x80420B6u: goto L_80420B6;
    case 0x80420B8u: goto L_80420B8;
    case 0x80420BAu: goto L_80420BA;
    case 0x80420BCu: goto L_80420BC;
    case 0x80420BEu: goto L_80420BE;
    case 0x80420C0u: goto L_80420C0;
    case 0x80420C2u: goto L_80420C2;
    case 0x80420C4u: goto L_80420C4;
    case 0x80420C6u: goto L_80420C6;
    case 0x80420C8u: goto L_80420C8;
    case 0x80420CAu: goto L_80420CA;
    case 0x80420CCu: goto L_80420CC;
    case 0x80420CEu: goto L_80420CE;
    case 0x80420D0u: goto L_80420D0;
    case 0x80420D2u: goto L_80420D2;
    case 0x80420D4u: goto L_80420D4;
    case 0x80420D6u: goto L_80420D6;
    case 0x80420D8u: goto L_80420D8;
    case 0x80420DAu: goto L_80420DA;
    case 0x80420DCu: goto L_80420DC;
    case 0x80420DEu: goto L_80420DE;
    case 0x80420E0u: goto L_80420E0;
    case 0x80420E2u: goto L_80420E2;
    case 0x80420E4u: goto L_80420E4;
    case 0x80420E6u: goto L_80420E6;
    case 0x80420E8u: goto L_80420E8;
    case 0x80420EAu: goto L_80420EA;
    case 0x80420ECu: goto L_80420EC;
    case 0x80420EEu: goto L_80420EE;
    case 0x80420F0u: goto L_80420F0;
    case 0x80420F2u: goto L_80420F2;
    case 0x80420F4u: goto L_80420F4;
    case 0x80420F6u: goto L_80420F6;
    case 0x80420F8u: goto L_80420F8;
    case 0x80420FAu: goto L_80420FA;
    case 0x80420FCu: goto L_80420FC;
    case 0x80420FEu: goto L_80420FE;
    case 0x8042100u: goto L_8042100;
    case 0x8042102u: goto L_8042102;
    case 0x8042104u: goto L_8042104;
    case 0x8042106u: goto L_8042106;
    case 0x8042108u: goto L_8042108;
    case 0x804210Au: goto L_804210A;
    case 0x804210Cu: goto L_804210C;
    case 0x804210Eu: goto L_804210E;
    case 0x8042110u: goto L_8042110;
    default: goto bad;
    }
L_80420A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80420A6: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_80420A8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80420AA: cyc -= 2; w16(r1 + 0, r0);
L_80420AC: cyc -= 2; goto L_80420C2;
L_80420AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80420B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80420B2: cyc -= 2; r14 = 0x80420B6u;
L_80420B4: cyc -= 2; { u32 t = r14 + 186; r14 = 0x80420B7u; pc = t & ~1u; goto out; }
L_80420B6: cyc -= 2; CMP(r0, 0x0u);
L_80420B8: cyc -= 2; if (fz) goto L_80420C2;
L_80420BA: cyc -= 2; w8(r6 + 0, r7);
L_80420BC: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80420BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80420C0: cyc -= 2; w16(r5 + 0, r0);
L_80420C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80420C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80420C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80420C8: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80420CA: cyc -= 2; ADDS(r6, r6, 0x7Eu);
L_80420CC: cyc -= 2; r0 = ldr16(r6 + 0);
L_80420CE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80420D0: cyc -= 2; CMP(r7, 0x0u);
L_80420D2: cyc -= 2; if (fz) goto L_80420D8;
L_80420D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80420D6: cyc -= 2; goto L_804210E;
L_80420D8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80420DA: cyc -= 2; ADDS(r5, r5, 0x79u);
L_80420DC: cyc -= 2; r0 = rd8(r5 + 0);
L_80420DE: cyc -= 2; CMP(r0, 0x0u);
L_80420E0: cyc -= 2; if (!fz) goto L_80420FE;
L_80420E2: cyc -= 2; r14 = 0x80000E6u;
L_80420E4: cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80420E7u; pc = t & ~1u; goto out; }
L_80420E6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80420E8: cyc -= 2; r1 &= r0; NZ(r1);
L_80420EA: cyc -= 2; CMP(r1, 0x0u);
L_80420EC: cyc -= 2; if (fz) goto L_80420FA;
L_80420EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80420F0: cyc -= 2; r14 = 0x80420F4u;
L_80420F2: cyc -= 2; { u32 t = r14 + 72; r14 = 0x80420F5u; pc = t & ~1u; goto out; }
L_80420F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80420F6: cyc -= 2; w8(r5 + 0, r0);
L_80420F8: cyc -= 2; goto L_8042110;
L_80420FA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80420FC: cyc -= 2; goto L_804210E;
L_80420FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042100: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8042102: cyc -= 2; r14 = 0x8042106u;
L_8042104: cyc -= 2; { u32 t = r14 + 106; r14 = 0x8042107u; pc = t & ~1u; goto out; }
L_8042106: cyc -= 2; CMP(r0, 0x0u);
L_8042108: cyc -= 2; if (fz) goto L_8042110;
L_804210A: cyc -= 2; w8(r5 + 0, r7);
L_804210C: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_804210E: cyc -= 2; w16(r6 + 0, r0);
L_8042110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2371(void)
{
    REGS();
    switch (pc) {
    case 0x8042114u: goto L_8042114;
    case 0x8042116u: goto L_8042116;
    case 0x8042118u: goto L_8042118;
    case 0x804211Au: goto L_804211A;
    case 0x804211Cu: goto L_804211C;
    case 0x804211Eu: goto L_804211E;
    case 0x8042120u: goto L_8042120;
    case 0x8042122u: goto L_8042122;
    case 0x8042124u: goto L_8042124;
    case 0x8042126u: goto L_8042126;
    case 0x8042128u: goto L_8042128;
    case 0x804212Au: goto L_804212A;
    case 0x804212Cu: goto L_804212C;
    case 0x804212Eu: goto L_804212E;
    case 0x8042130u: goto L_8042130;
    case 0x8042132u: goto L_8042132;
    case 0x8042134u: goto L_8042134;
    case 0x8042136u: goto L_8042136;
    case 0x8042138u: goto L_8042138;
    case 0x804213Au: goto L_804213A;
    case 0x804213Cu: goto L_804213C;
    case 0x804213Eu: goto L_804213E;
    case 0x8042140u: goto L_8042140;
    case 0x8042142u: goto L_8042142;
    case 0x8042144u: goto L_8042144;
    case 0x8042146u: goto L_8042146;
    case 0x8042148u: goto L_8042148;
    case 0x804214Au: goto L_804214A;
    case 0x804214Cu: goto L_804214C;
    case 0x804214Eu: goto L_804214E;
    case 0x8042150u: goto L_8042150;
    case 0x8042152u: goto L_8042152;
    case 0x8042154u: goto L_8042154;
    case 0x8042156u: goto L_8042156;
    case 0x8042158u: goto L_8042158;
    case 0x804215Au: goto L_804215A;
    case 0x804215Cu: goto L_804215C;
    case 0x804215Eu: goto L_804215E;
    case 0x8042160u: goto L_8042160;
    case 0x8042162u: goto L_8042162;
    case 0x8042164u: goto L_8042164;
    case 0x8042166u: goto L_8042166;
    case 0x8042168u: goto L_8042168;
    case 0x804216Au: goto L_804216A;
    case 0x804216Cu: goto L_804216C;
    default: goto bad;
    }
L_8042114: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042116: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042118: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804211A: cyc -= 2; r14 = 0x800411Eu;
L_804211C: cyc -= 2; { u32 t = r14 + 550; r14 = 0x804211Fu; pc = t & ~1u; goto out; }
L_804211E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042120: cyc -= 2; r1 = ldr32(r0 + 4);
L_8042122: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042124: cyc -= 2; w8(r1 + 13, r0);
L_8042126: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042128: cyc -= 2; r0 = ldr32(r0 + 4);
L_804212A: cyc -= 2; r1 = 0xDu; NZ(r1);
L_804212C: cyc -= 2; r14 = 0x8004130u;
L_804212E: cyc -= 2; { u32 t = r14 + 456; r14 = 0x8042131u; pc = t & ~1u; goto out; }
L_8042130: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042132: cyc -= 2; r0 = ldr32(r0 + 8);
L_8042134: cyc -= 2; r1 = 0x13u; NZ(r1);
L_8042136: cyc -= 2; r14 = 0x800413Au;
L_8042138: cyc -= 2; { u32 t = r14 + 446; r14 = 0x804213Bu; pc = t & ~1u; goto out; }
L_804213A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804213C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804213E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042140: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8042142: cyc -= 2; r14 = 0x8004146u;
L_8042144: cyc -= 2; { u32 t = r14 + 510; r14 = 0x8042147u; pc = t & ~1u; goto out; }
L_8042146: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042148: cyc -= 2; r1 = ldr32(r0 + 4);
L_804214A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804214C: cyc -= 2; w8(r1 + 13, r0);
L_804214E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042150: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042152: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8042154: cyc -= 2; r14 = 0x8004158u;
L_8042156: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8042159u; pc = t & ~1u; goto out; }
L_8042158: cyc -= 2; r0 = ldr32(r4 + 100);
L_804215A: cyc -= 2; r0 = ldr32(r0 + 8);
L_804215C: cyc -= 2; r1 = 0x13u; NZ(r1);
L_804215E: cyc -= 2; r14 = 0x8004162u;
L_8042160: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8042163u; pc = t & ~1u; goto out; }
L_8042162: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042164: cyc -= 2; r0 = ldr32(r0 + 12);
L_8042166: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_8042168: cyc -= 2; r14 = 0x800416Cu;
L_804216A: cyc -= 2; { u32 t = r14 + 396; r14 = 0x804216Du; pc = t & ~1u; goto out; }
L_804216C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804216Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2372(void)
{
    REGS();
    switch (pc) {
    case 0x8042170u: goto L_8042170;
    case 0x8042172u: goto L_8042172;
    case 0x8042174u: goto L_8042174;
    case 0x8042176u: goto L_8042176;
    case 0x8042178u: goto L_8042178;
    case 0x804217Au: goto L_804217A;
    case 0x804217Cu: goto L_804217C;
    case 0x804217Eu: goto L_804217E;
    case 0x8042180u: goto L_8042180;
    case 0x8042182u: goto L_8042182;
    case 0x8042184u: goto L_8042184;
    case 0x8042186u: goto L_8042186;
    case 0x8042188u: goto L_8042188;
    case 0x804218Au: goto L_804218A;
    case 0x804218Cu: goto L_804218C;
    case 0x804218Eu: goto L_804218E;
    case 0x8042190u: goto L_8042190;
    case 0x8042192u: goto L_8042192;
    case 0x8042194u: goto L_8042194;
    case 0x8042196u: goto L_8042196;
    case 0x8042198u: goto L_8042198;
    case 0x804219Au: goto L_804219A;
    case 0x804219Cu: goto L_804219C;
    case 0x804219Eu: goto L_804219E;
    case 0x80421A0u: goto L_80421A0;
    case 0x80421A2u: goto L_80421A2;
    case 0x80421A4u: goto L_80421A4;
    case 0x80421A6u: goto L_80421A6;
    case 0x80421A8u: goto L_80421A8;
    case 0x80421AAu: goto L_80421AA;
    case 0x80421ACu: goto L_80421AC;
    case 0x80421AEu: goto L_80421AE;
    case 0x80421B0u: goto L_80421B0;
    case 0x80421B2u: goto L_80421B2;
    case 0x80421B4u: goto L_80421B4;
    case 0x80421B6u: goto L_80421B6;
    case 0x80421B8u: goto L_80421B8;
    case 0x80421BAu: goto L_80421BA;
    case 0x80421BCu: goto L_80421BC;
    case 0x80421BEu: goto L_80421BE;
    case 0x80421C0u: goto L_80421C0;
    case 0x80421C2u: goto L_80421C2;
    case 0x80421C4u: goto L_80421C4;
    case 0x80421C6u: goto L_80421C6;
    case 0x80421C8u: goto L_80421C8;
    case 0x80421CAu: goto L_80421CA;
    case 0x80421CCu: goto L_80421CC;
    case 0x80421CEu: goto L_80421CE;
    case 0x80421D0u: goto L_80421D0;
    case 0x80421D2u: goto L_80421D2;
    case 0x80421D4u: goto L_80421D4;
    case 0x80421D6u: goto L_80421D6;
    case 0x80421D8u: goto L_80421D8;
    case 0x80421DAu: goto L_80421DA;
    case 0x80421DCu: goto L_80421DC;
    case 0x80421DEu: goto L_80421DE;
    case 0x80421E0u: goto L_80421E0;
    case 0x80421E2u: goto L_80421E2;
    case 0x80421E4u: goto L_80421E4;
    case 0x80421E6u: goto L_80421E6;
    case 0x80421E8u: goto L_80421E8;
    case 0x80421EAu: goto L_80421EA;
    case 0x80421ECu: goto L_80421EC;
    case 0x80421EEu: goto L_80421EE;
    case 0x80421F0u: goto L_80421F0;
    case 0x80421F2u: goto L_80421F2;
    case 0x80421F4u: goto L_80421F4;
    case 0x80421F6u: goto L_80421F6;
    case 0x80421F8u: goto L_80421F8;
    case 0x80421FAu: goto L_80421FA;
    case 0x80421FCu: goto L_80421FC;
    case 0x80421FEu: goto L_80421FE;
    case 0x8042200u: goto L_8042200;
    case 0x8042202u: goto L_8042202;
    case 0x8042204u: goto L_8042204;
    case 0x8042206u: goto L_8042206;
    case 0x8042208u: goto L_8042208;
    case 0x804220Au: goto L_804220A;
    default: goto bad;
    }
L_8042170: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8042172: cyc -= 2; r7 = r8_;
L_8042174: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8042176: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042178: cyc -= 2; r8_ = r1;
L_804217A: cyc -= 2; r14 = 0x800417Eu;
L_804217C: cyc -= 2; { u32 t = r14 + 466; r14 = 0x804217Fu; pc = t & ~1u; goto out; }
L_804217E: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042180: cyc -= 2; r0 = ldr32(r0 + 8);
L_8042182: cyc -= 2; r14 = 0x8004186u;
L_8042184: cyc -= 2; { u32 t = r14 + 390; r14 = 0x8042187u; pc = t & ~1u; goto out; }
L_8042186: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042188: cyc -= 2; r7 = ldr32(r0 + 4);
L_804218A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_804218C: cyc -= 2; r14 = 0x8004190u;
L_804218E: cyc -= 2; { u32 t = r14 + 380; r14 = 0x8042191u; pc = t & ~1u; goto out; }
L_8042190: cyc -= 2; r0 = r8_;
L_8042192: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8042194: cyc -= 2; ADDS(r6, r7, 0x0u);
L_8042196: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_8042198: cyc -= 2; r4 = rd8(r6 + 0);
L_804219A: cyc -= 2; CMP(r0, r4);
L_804219C: cyc -= 2; if (!fz) goto L_80421B6;
L_804219E: cyc -= 2; r0 = 0x21u; NZ(r0);
L_80421A0: cyc -= 2; r14 = 0x80A71A4u;
L_80421A2: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x80421A5u; pc = t & ~1u; goto out; }
L_80421A4: cyc -= 2; CMP(r0, 0x0u);
L_80421A6: cyc -= 2; if (fz) goto L_8042204;
L_80421A8: cyc -= 2; r1 = r8_;
L_80421AA: cyc -= 2; w8(r0 + 10, r1);
L_80421AC: cyc -= 2; w32(r0 + 80, r5);
L_80421AE: cyc -= 2; r0 = rd8(r6 + 0);
L_80421B0: cyc -= 2; r0 &= ~r4; NZ(r0);
L_80421B2: cyc -= 2; w8(r6 + 0, r0);
L_80421B4: cyc -= 2; goto L_8042204;
L_80421B6: cyc -= 2; CMP(r4, 0x4u);
L_80421B8: cyc -= 2; if (!fz) goto L_80421CA;
L_80421BA: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_80421BC: cyc -= 2; r4 &= r0; NZ(r4);
L_80421BE: cyc -= 2; w8(r6 + 0, r4);
L_80421C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80421C2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80421C4: cyc -= 2; r14 = 0x80041C8u;
L_80421C6: cyc -= 2; { u32 t = r14 + 380; r14 = 0x80421C9u; pc = t & ~1u; goto out; }
L_80421C8: cyc -= 2; goto L_8042204;
L_80421CA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80421CC: cyc -= 2; r4 &= r0; NZ(r4);
L_80421CE: cyc -= 2; CMP(r4, 0x0u);
L_80421D0: cyc -= 2; if (fz) goto L_8042204;
L_80421D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80421D4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80421D6: cyc -= 2; r14 = 0x80041DAu;
L_80421D8: cyc -= 2; { u32 t = r14 + 362; r14 = 0x80421DBu; pc = t & ~1u; goto out; }
L_80421DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80421DC: cyc -= 2; w8(r7 + 13, r0);
L_80421DE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80421E0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80421E2: cyc -= 2; r14 = 0x80041E6u;
L_80421E4: cyc -= 2; { u32 t = r14 + 274; r14 = 0x80421E7u; pc = t & ~1u; goto out; }
L_80421E6: cyc -= 2; r0 = ldr32(r5 + 100);
L_80421E8: cyc -= 2; r0 = ldr32(r0 + 8);
L_80421EA: cyc -= 2; r1 = 0x12u; NZ(r1);
L_80421EC: cyc -= 2; r14 = 0x80041F0u;
L_80421EE: cyc -= 2; { u32 t = r14 + 264; r14 = 0x80421F1u; pc = t & ~1u; goto out; }
L_80421F0: cyc -= 2; r0 = r8_;
L_80421F2: cyc -= 2; CMP(r0, 0x1u);
L_80421F4: cyc -= 2; if (!fz) goto L_8042200;
L_80421F6: cyc -= 2; r0 = ldr32(r5 + 100);
L_80421F8: cyc -= 2; r0 = ldr32(r0 + 12);
L_80421FA: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_80421FC: cyc -= 2; r14 = 0x8004200u;
L_80421FE: cyc -= 2; { u32 t = r14 + 248; r14 = 0x8042201u; pc = t & ~1u; goto out; }
L_8042200: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042202: cyc -= 2; goto L_8042206;
L_8042204: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8042206: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8042208: cyc -= 2; r8_ = r3;
L_804220A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804220Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2373(void)
{
    REGS();
    switch (pc) {
    case 0x804220Cu: goto L_804220C;
    case 0x804220Eu: goto L_804220E;
    case 0x8042210u: goto L_8042210;
    case 0x8042212u: goto L_8042212;
    case 0x8042214u: goto L_8042214;
    case 0x8042216u: goto L_8042216;
    case 0x8042218u: goto L_8042218;
    case 0x804221Au: goto L_804221A;
    case 0x804221Cu: goto L_804221C;
    case 0x804221Eu: goto L_804221E;
    case 0x8042220u: goto L_8042220;
    case 0x8042222u: goto L_8042222;
    case 0x8042224u: goto L_8042224;
    case 0x8042226u: goto L_8042226;
    case 0x8042228u: goto L_8042228;
    case 0x804222Au: goto L_804222A;
    case 0x804222Cu: goto L_804222C;
    case 0x804222Eu: goto L_804222E;
    case 0x8042230u: goto L_8042230;
    case 0x8042232u: goto L_8042232;
    case 0x8042234u: goto L_8042234;
    case 0x8042236u: goto L_8042236;
    case 0x8042238u: goto L_8042238;
    case 0x804223Au: goto L_804223A;
    case 0x804223Cu: goto L_804223C;
    case 0x804223Eu: goto L_804223E;
    case 0x8042240u: goto L_8042240;
    case 0x8042242u: goto L_8042242;
    case 0x8042244u: goto L_8042244;
    case 0x8042246u: goto L_8042246;
    case 0x8042248u: goto L_8042248;
    case 0x804224Au: goto L_804224A;
    case 0x804224Cu: goto L_804224C;
    case 0x804224Eu: goto L_804224E;
    case 0x8042250u: goto L_8042250;
    case 0x8042252u: goto L_8042252;
    default: goto bad;
    }
L_804220C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804220E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042210: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8042212: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8042214: cyc -= 2; w8(r4 + 12, r0);
L_8042216: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8042218: cyc -= 2; w8(r4 + 14, r0);
L_804221A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804221C: cyc -= 2; ADDS(r0, r0, 0x79u);
L_804221E: cyc -= 2; w8(r0 + 0, r1);
L_8042220: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042222: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8042224: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8042226: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8042228: cyc -= 2; w16(r1 + 0, r0);
L_804222A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804222C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804222E: cyc -= 2; r14 = 0x8004232u;
L_8042230: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8042233u; pc = t & ~1u; goto out; }
L_8042232: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042234: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042236: cyc -= 2; w8(r0 + 13, r5);
L_8042238: cyc -= 2; r1 = 0xCu; NZ(r1);
L_804223A: cyc -= 2; r14 = 0x800423Eu;
L_804223C: cyc -= 2; { u32 t = r14 + 186; r14 = 0x804223Fu; pc = t & ~1u; goto out; }
L_804223E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042240: cyc -= 2; r0 = ldr32(r0 + 8);
L_8042242: cyc -= 2; r1 = 0x12u; NZ(r1);
L_8042244: cyc -= 2; r14 = 0x8004248u;
L_8042246: cyc -= 2; { u32 t = r14 + 176; r14 = 0x8042249u; pc = t & ~1u; goto out; }
L_8042248: cyc -= 2; r0 = ldr32(r4 + 100);
L_804224A: cyc -= 2; r0 = ldr32(r0 + 12);
L_804224C: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_804224E: cyc -= 2; r14 = 0x8004252u;
L_8042250: cyc -= 2; { u32 t = r14 + 166; r14 = 0x8042253u; pc = t & ~1u; goto out; }
L_8042252: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042254u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2374(void)
{
    REGS();
    switch (pc) {
    case 0x8042254u: goto L_8042254;
    case 0x8042256u: goto L_8042256;
    case 0x8042258u: goto L_8042258;
    case 0x804225Au: goto L_804225A;
    case 0x804225Cu: goto L_804225C;
    case 0x804225Eu: goto L_804225E;
    case 0x8042260u: goto L_8042260;
    case 0x8042262u: goto L_8042262;
    case 0x8042264u: goto L_8042264;
    case 0x8042266u: goto L_8042266;
    case 0x8042268u: goto L_8042268;
    case 0x804226Au: goto L_804226A;
    case 0x804226Cu: goto L_804226C;
    case 0x804226Eu: goto L_804226E;
    case 0x8042270u: goto L_8042270;
    case 0x8042272u: goto L_8042272;
    case 0x8042274u: goto L_8042274;
    case 0x8042276u: goto L_8042276;
    case 0x8042278u: goto L_8042278;
    case 0x804227Au: goto L_804227A;
    case 0x804227Cu: goto L_804227C;
    case 0x804227Eu: goto L_804227E;
    case 0x8042280u: goto L_8042280;
    case 0x8042282u: goto L_8042282;
    case 0x8042284u: goto L_8042284;
    case 0x8042286u: goto L_8042286;
    case 0x8042288u: goto L_8042288;
    case 0x804228Au: goto L_804228A;
    case 0x804228Cu: goto L_804228C;
    case 0x804228Eu: goto L_804228E;
    case 0x8042290u: goto L_8042290;
    case 0x8042292u: goto L_8042292;
    case 0x8042294u: goto L_8042294;
    case 0x8042296u: goto L_8042296;
    case 0x8042298u: goto L_8042298;
    case 0x804229Au: goto L_804229A;
    case 0x804229Cu: goto L_804229C;
    case 0x804229Eu: goto L_804229E;
    case 0x80422A0u: goto L_80422A0;
    case 0x80422A2u: goto L_80422A2;
    case 0x80422A4u: goto L_80422A4;
    case 0x80422A6u: goto L_80422A6;
    case 0x80422A8u: goto L_80422A8;
    case 0x80422AAu: goto L_80422AA;
    case 0x80422ACu: goto L_80422AC;
    case 0x80422AEu: goto L_80422AE;
    case 0x80422B0u: goto L_80422B0;
    case 0x80422B2u: goto L_80422B2;
    case 0x80422B4u: goto L_80422B4;
    case 0x80422B6u: goto L_80422B6;
    case 0x80422B8u: goto L_80422B8;
    case 0x80422BAu: goto L_80422BA;
    case 0x80422BCu: goto L_80422BC;
    case 0x80422BEu: goto L_80422BE;
    case 0x80422C0u: goto L_80422C0;
    case 0x80422C2u: goto L_80422C2;
    case 0x80422C4u: goto L_80422C4;
    default: goto bad;
    }
L_8042254: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042256: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042258: cyc -= 2; r0 = ldr32(r4 + 100);
L_804225A: cyc -= 2; r0 = ldr32(r0 + 0);
L_804225C: cyc -= 2; r0 = ldr32(r0 + 4);
L_804225E: cyc -= 2; CMP(r0, 0x0u);
L_8042260: cyc -= 2; if (!fz) goto L_8042268;
L_8042262: cyc -= 2; w32(r4 + 100, r0);
L_8042264: cyc -= 2; r14 = 0x805D268u;
L_8042266: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8042269u; pc = t & ~1u; goto out; }
L_8042268: cyc -= 2; r1 = rd8(r4 + 12);
L_804226A: cyc -= 2; CMP(r1, 0x0u);
L_804226C: cyc -= 2; if (!fz) goto L_804227C;
L_804226E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042270: cyc -= 2; w8(r4 + 12, r0);
L_8042272: cyc -= 2; w8(r4 + 13, r1);
L_8042274: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042276: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8042278: cyc -= 2; r14 = 0x800427Cu;
L_804227A: cyc -= 2; { u32 t = r14 + 124; r14 = 0x804227Du; pc = t & ~1u; goto out; }
L_804227C: cyc -= 2; r0 = rd8(r4 + 13);
L_804227E: cyc -= 2; CMP(r0, 0x0u);
L_8042280: cyc -= 2; if (!fz) goto L_8042288;
L_8042282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042284: cyc -= 2; r14 = 0x8004288u;
L_8042286: cyc -= 2; { u32 t = r14 + 132; r14 = 0x8042289u; pc = t & ~1u; goto out; }
L_8042288: cyc -= 2; r0 = ldr32(r4 + 88);
L_804228A: cyc -= 2; r1 = 0x8000FFu;
L_804228C: cyc -= 2; r0 &= r1; NZ(r0);
L_804228E: cyc -= 2; SUBS(r1, r1, 0xF3u);
L_8042290: cyc -= 2; CMP(r0, r1);
L_8042292: cyc -= 2; if (!fz) goto L_80422AC;
L_8042294: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042296: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8042298: cyc -= 2; r14 = 0x800429Cu;
L_804229A: cyc -= 2; { u32 t = r14 + 92; r14 = 0x804229Du; pc = t & ~1u; goto out; }
L_804229C: cyc -= 2; r14 = 0x80002A0u;
L_804229E: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80422A1u; pc = t & ~1u; goto out; }
L_80422A0: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80422A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80422A4: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80422A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80422A8: cyc -= 2; ADDS(r1, r1, 0x59u);
L_80422AA: cyc -= 2; w8(r1 + 0, r0);
L_80422AC: cyc -= 2; r0 = ldr32(r4 + 100);
L_80422AE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80422B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80422B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80422B4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80422B6: cyc -= 2; r14 = 0x806F2BAu;
L_80422B8: cyc -= 2; { u32 t = r14 + 534; r14 = 0x80422BBu; pc = t & ~1u; goto out; }
L_80422BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80422BC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80422BE: cyc -= 2; r0 = rd8(r1 + 0);
L_80422C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80422C2: cyc -= 2; w8(r1 + 0, r0);
L_80422C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80422C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2375(void)
{
    REGS();
    switch (pc) {
    case 0x80422CCu: goto L_80422CC;
    case 0x80422CEu: goto L_80422CE;
    case 0x80422D0u: goto L_80422D0;
    case 0x80422D2u: goto L_80422D2;
    case 0x80422D4u: goto L_80422D4;
    case 0x80422D6u: goto L_80422D6;
    case 0x80422D8u: goto L_80422D8;
    case 0x80422DAu: goto L_80422DA;
    case 0x80422DCu: goto L_80422DC;
    case 0x80422DEu: goto L_80422DE;
    case 0x80422E0u: goto L_80422E0;
    case 0x80422E2u: goto L_80422E2;
    case 0x80422E4u: goto L_80422E4;
    case 0x80422E6u: goto L_80422E6;
    case 0x80422E8u: goto L_80422E8;
    case 0x80422EAu: goto L_80422EA;
    case 0x80422ECu: goto L_80422EC;
    case 0x80422EEu: goto L_80422EE;
    case 0x80422F0u: goto L_80422F0;
    case 0x80422F2u: goto L_80422F2;
    case 0x80422F4u: goto L_80422F4;
    case 0x80422F6u: goto L_80422F6;
    case 0x80422F8u: goto L_80422F8;
    case 0x80422FAu: goto L_80422FA;
    case 0x80422FCu: goto L_80422FC;
    case 0x80422FEu: goto L_80422FE;
    case 0x8042300u: goto L_8042300;
    case 0x8042302u: goto L_8042302;
    case 0x8042304u: goto L_8042304;
    case 0x8042306u: goto L_8042306;
    case 0x8042308u: goto L_8042308;
    case 0x804230Au: goto L_804230A;
    case 0x804230Cu: goto L_804230C;
    case 0x804230Eu: goto L_804230E;
    case 0x8042310u: goto L_8042310;
    case 0x8042312u: goto L_8042312;
    case 0x8042314u: goto L_8042314;
    case 0x8042316u: goto L_8042316;
    case 0x8042318u: goto L_8042318;
    case 0x804231Au: goto L_804231A;
    case 0x804231Cu: goto L_804231C;
    case 0x804231Eu: goto L_804231E;
    case 0x8042320u: goto L_8042320;
    case 0x8042322u: goto L_8042322;
    case 0x8042324u: goto L_8042324;
    case 0x8042326u: goto L_8042326;
    case 0x8042328u: goto L_8042328;
    case 0x804232Au: goto L_804232A;
    case 0x804232Cu: goto L_804232C;
    case 0x804232Eu: goto L_804232E;
    default: goto bad;
    }
L_80422CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80422CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80422D0: cyc -= 2; r0 = ldr32(r4 + 100);
L_80422D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80422D4: cyc -= 2; r0 = ldr32(r0 + 4);
L_80422D6: cyc -= 2; CMP(r0, 0x0u);
L_80422D8: cyc -= 2; if (!fz) goto L_80422E0;
L_80422DA: cyc -= 2; w32(r4 + 100, r0);
L_80422DC: cyc -= 2; r14 = 0x805D2E0u;
L_80422DE: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80422E1u; pc = t & ~1u; goto out; }
L_80422E0: cyc -= 2; r0 = rd8(r4 + 12);
L_80422E2: cyc -= 2; CMP(r0, 0x0u);
L_80422E4: cyc -= 2; if (!fz) goto L_80422F2;
L_80422E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80422E8: cyc -= 2; w8(r4 + 12, r0);
L_80422EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80422EC: cyc -= 2; r1 = 0x12u; NZ(r1);
L_80422EE: cyc -= 2; r14 = 0x80042F2u;
L_80422F0: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80422F3u; pc = t & ~1u; goto out; }
L_80422F2: cyc -= 2; r0 = ldr32(r4 + 100);
L_80422F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80422F6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80422F8: cyc -= 2; SUBS(r3, 0u, r3);
L_80422FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80422FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80422FE: cyc -= 2; r14 = 0x806F302u;
L_8042300: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8042303u; pc = t & ~1u; goto out; }
L_8042302: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042304: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8042306: cyc -= 2; r0 = rd8(r1 + 0);
L_8042308: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804230A: cyc -= 2; w8(r1 + 0, r0);
L_804230C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804230E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8042310: cyc -= 2; r0 = rd8(r0 + 0);
L_8042312: cyc -= 2; CMP(r0, 0x12u);
L_8042314: cyc -= 2; if (!fz) goto L_804232E;
L_8042316: cyc -= 2; r1 = 0x3001160u;
L_8042318: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804231A: cyc -= 2; r14 = 0x800431Eu;
L_804231C: cyc -= 2; { u32 t = r14 + 830; r14 = 0x804231Fu; pc = t & ~1u; goto out; }
L_804231E: cyc -= 2; r1 = 0x80D05DCu;
L_8042320: cyc -= 2; ADDS(r0, r0, r1);
L_8042322: cyc -= 2; r0 = rd8(r0 + 0);
L_8042324: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042326: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8042328: cyc -= 2; r1 = ldr16(r4 + 46);
L_804232A: cyc -= 2; ADDS(r0, r0, r1);
L_804232C: cyc -= 2; w16(r4 + 46, r0);
L_804232E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2376(void)
{
    REGS();
    switch (pc) {
    case 0x8042338u: goto L_8042338;
    case 0x804233Au: goto L_804233A;
    case 0x804233Cu: goto L_804233C;
    case 0x804233Eu: goto L_804233E;
    case 0x8042340u: goto L_8042340;
    case 0x8042342u: goto L_8042342;
    case 0x8042344u: goto L_8042344;
    case 0x8042346u: goto L_8042346;
    case 0x8042348u: goto L_8042348;
    case 0x804234Au: goto L_804234A;
    case 0x804234Cu: goto L_804234C;
    case 0x804234Eu: goto L_804234E;
    case 0x8042350u: goto L_8042350;
    case 0x8042352u: goto L_8042352;
    case 0x8042354u: goto L_8042354;
    case 0x8042356u: goto L_8042356;
    case 0x8042358u: goto L_8042358;
    case 0x804235Au: goto L_804235A;
    case 0x804235Cu: goto L_804235C;
    case 0x804235Eu: goto L_804235E;
    case 0x8042360u: goto L_8042360;
    case 0x8042362u: goto L_8042362;
    case 0x8042364u: goto L_8042364;
    case 0x8042366u: goto L_8042366;
    case 0x8042368u: goto L_8042368;
    case 0x804236Au: goto L_804236A;
    case 0x804236Cu: goto L_804236C;
    case 0x804236Eu: goto L_804236E;
    case 0x8042370u: goto L_8042370;
    case 0x8042372u: goto L_8042372;
    case 0x8042374u: goto L_8042374;
    case 0x8042376u: goto L_8042376;
    case 0x8042378u: goto L_8042378;
    case 0x804237Au: goto L_804237A;
    case 0x804237Cu: goto L_804237C;
    case 0x804237Eu: goto L_804237E;
    default: goto bad;
    }
L_8042338: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804233A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804233C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804233E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8042340: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042342: cyc -= 2; CMP(r0, 0x0u);
L_8042344: cyc -= 2; if (!fz) goto L_804234C;
L_8042346: cyc -= 2; w32(r4 + 100, r0);
L_8042348: cyc -= 2; r14 = 0x805D34Cu;
L_804234A: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x804234Du; pc = t & ~1u; goto out; }
L_804234C: cyc -= 2; r0 = rd8(r4 + 12);
L_804234E: cyc -= 2; CMP(r0, 0x0u);
L_8042350: cyc -= 2; if (!fz) goto L_804235E;
L_8042352: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042354: cyc -= 2; w8(r4 + 12, r0);
L_8042356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042358: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_804235A: cyc -= 2; r14 = 0x800335Eu;
L_804235C: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x804235Fu; pc = t & ~1u; goto out; }
L_804235E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042360: cyc -= 2; r0 = ldr32(r0 + 0);
L_8042362: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8042364: cyc -= 2; SUBS(r3, 0u, r3);
L_8042366: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042368: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804236A: cyc -= 2; r14 = 0x806F36Eu;
L_804236C: cyc -= 2; { u32 t = r14 + 354; r14 = 0x804236Fu; pc = t & ~1u; goto out; }
L_804236E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042370: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8042372: cyc -= 2; r0 = rd8(r1 + 0);
L_8042374: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8042376: cyc -= 2; w8(r1 + 0, r0);
L_8042378: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804237A: cyc -= 2; r14 = 0x800337Eu;
L_804237C: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x804237Fu; pc = t & ~1u; goto out; }
L_804237E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042380u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2377(void)
{
    REGS();
    switch (pc) {
    case 0x8042380u: goto L_8042380;
    case 0x8042382u: goto L_8042382;
    case 0x8042384u: goto L_8042384;
    case 0x8042386u: goto L_8042386;
    case 0x8042388u: goto L_8042388;
    case 0x804238Au: goto L_804238A;
    case 0x804238Cu: goto L_804238C;
    case 0x804238Eu: goto L_804238E;
    case 0x8042390u: goto L_8042390;
    case 0x8042392u: goto L_8042392;
    case 0x8042394u: goto L_8042394;
    case 0x8042396u: goto L_8042396;
    default: goto bad;
    }
L_8042380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8042382: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042384: cyc -= 2; r4 = 0x80D095Cu;
L_8042386: cyc -= 2; r14 = 0x800238Au;
L_8042388: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x804238Bu; pc = t & ~1u; goto out; }
L_804238A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804238C: cyc -= 2; ADDS(r0, r0, r4);
L_804238E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8042390: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042392: cyc -= 2; r14 = 0x8000396u;
L_8042394: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8042397u; pc = t & ~1u; goto out; }
L_8042396: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042398u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2378(void)
{
    REGS();
    switch (pc) {
    case 0x804239Cu: goto L_804239C;
    case 0x804239Eu: goto L_804239E;
    case 0x80423A0u: goto L_80423A0;
    case 0x80423A2u: goto L_80423A2;
    case 0x80423A4u: goto L_80423A4;
    case 0x80423A6u: goto L_80423A6;
    case 0x80423A8u: goto L_80423A8;
    case 0x80423AAu: goto L_80423AA;
    case 0x80423ACu: goto L_80423AC;
    default: goto bad;
    }
L_804239C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804239E: cyc -= 2; r2 = 0x80D0974u;
L_80423A0: cyc -= 2; r1 = rd8(r0 + 10);
L_80423A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80423A4: cyc -= 2; ADDS(r1, r1, r2);
L_80423A6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80423A8: cyc -= 2; r14 = 0x80003ACu;
L_80423AA: cyc -= 2; { u32 t = r14 + 2960; r14 = 0x80423ADu; pc = t & ~1u; goto out; }
L_80423AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80423AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2379(void)
{
    REGS();
    switch (pc) {
    case 0x80423B4u: goto L_80423B4;
    case 0x80423B6u: goto L_80423B6;
    case 0x80423B8u: goto L_80423B8;
    case 0x80423BAu: goto L_80423BA;
    case 0x80423BCu: goto L_80423BC;
    default: goto bad;
    }
L_80423B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80423B6: cyc -= 2; r1 = 0x80D095Cu;
L_80423B8: cyc -= 2; r14 = 0x804A3BCu;
L_80423BA: cyc -= 2; { u32 t = r14 + 912; r14 = 0x80423BDu; pc = t & ~1u; goto out; }
L_80423BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80423BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2380(void)
{
    REGS();
    switch (pc) {
    case 0x80423C4u: goto L_80423C4;
    default: goto bad;
    }
L_80423C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80423C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2381(void)
{
    REGS();
    switch (pc) {
    case 0x80423C8u: goto L_80423C8;
    case 0x80423CAu: goto L_80423CA;
    case 0x80423CCu: goto L_80423CC;
    case 0x80423CEu: goto L_80423CE;
    case 0x80423D0u: goto L_80423D0;
    case 0x80423D2u: goto L_80423D2;
    case 0x80423D4u: goto L_80423D4;
    case 0x80423D6u: goto L_80423D6;
    case 0x80423D8u: goto L_80423D8;
    default: goto bad;
    }
L_80423C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80423CA: cyc -= 2; r2 = 0x80D0988u;
L_80423CC: cyc -= 2; r1 = rd8(r0 + 12);
L_80423CE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80423D0: cyc -= 2; ADDS(r1, r1, r2);
L_80423D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80423D4: cyc -= 2; r14 = 0x80003D8u;
L_80423D6: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80423D9u; pc = t & ~1u; goto out; }
L_80423D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80423DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2382(void)
{
    REGS();
    switch (pc) {
    case 0x80423E0u: goto L_80423E0;
    case 0x80423E2u: goto L_80423E2;
    case 0x80423E4u: goto L_80423E4;
    case 0x80423E6u: goto L_80423E6;
    case 0x80423E8u: goto L_80423E8;
    case 0x80423EAu: goto L_80423EA;
    case 0x80423ECu: goto L_80423EC;
    case 0x80423EEu: goto L_80423EE;
    case 0x80423F0u: goto L_80423F0;
    case 0x80423F2u: goto L_80423F2;
    case 0x80423F4u: goto L_80423F4;
    case 0x80423F6u: goto L_80423F6;
    case 0x80423F8u: goto L_80423F8;
    case 0x80423FAu: goto L_80423FA;
    case 0x80423FCu: goto L_80423FC;
    case 0x80423FEu: goto L_80423FE;
    case 0x8042400u: goto L_8042400;
    case 0x8042402u: goto L_8042402;
    case 0x8042404u: goto L_8042404;
    case 0x8042406u: goto L_8042406;
    case 0x8042408u: goto L_8042408;
    case 0x804240Au: goto L_804240A;
    case 0x804240Cu: goto L_804240C;
    case 0x804240Eu: goto L_804240E;
    case 0x8042410u: goto L_8042410;
    case 0x8042412u: goto L_8042412;
    case 0x8042414u: goto L_8042414;
    case 0x8042416u: goto L_8042416;
    case 0x8042418u: goto L_8042418;
    case 0x804241Au: goto L_804241A;
    case 0x804241Cu: goto L_804241C;
    case 0x804241Eu: goto L_804241E;
    case 0x8042420u: goto L_8042420;
    case 0x8042422u: goto L_8042422;
    case 0x8042424u: goto L_8042424;
    case 0x8042426u: goto L_8042426;
    case 0x8042428u: goto L_8042428;
    case 0x804242Au: goto L_804242A;
    case 0x804242Cu: goto L_804242C;
    case 0x804242Eu: goto L_804242E;
    case 0x8042430u: goto L_8042430;
    case 0x8042432u: goto L_8042432;
    case 0x8042434u: goto L_8042434;
    case 0x8042436u: goto L_8042436;
    case 0x8042438u: goto L_8042438;
    case 0x804243Au: goto L_804243A;
    case 0x804243Cu: goto L_804243C;
    default: goto bad;
    }
L_80423E0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80423E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80423E4: cyc -= 2; r14 = 0x80433E8u;
L_80423E6: cyc -= 2; { u32 t = r14 + 544; r14 = 0x80423E9u; pc = t & ~1u; goto out; }
L_80423E8: cyc -= 2; CMP(r0, 0x0u);
L_80423EA: cyc -= 2; if (fz) { pc = 0x8042478u; goto out; }
L_80423EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80423EE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80423F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80423F2: cyc -= 2; w8(r0 + 0, r1);
L_80423F4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80423F6: cyc -= 2; w8(r0 + 0, r1);
L_80423F8: cyc -= 2; r5 = 0x30010A0u;
L_80423FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80423FC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80423FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8042400: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8042402: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8042404: cyc -= 2; r1 &= r0; NZ(r1);
L_8042406: cyc -= 2; CMP(r1, 0x0u);
L_8042408: cyc -= 2; if (fz) { pc = 0x8042460u; goto out; }
L_804240A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804240C: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_804240E: cyc -= 2; r0 = rd8(r0 + 0);
L_8042410: cyc -= 2; r1 = rd8(r4 + 11);
L_8042412: cyc -= 2; CMP(r0, r1);
L_8042414: cyc -= 2; if (!fz) { pc = 0x804244Cu; goto out; }
L_8042416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042418: cyc -= 2; r14 = 0x804341Cu;
L_804241A: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804241Du; pc = t & ~1u; goto out; }
L_804241C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804241E: cyc -= 2; r14 = 0x8043422u;
L_8042420: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8042423u; pc = t & ~1u; goto out; }
L_8042422: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042424: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8042426: cyc -= 2; r1 = rd8(r0 + 0);
L_8042428: cyc -= 2; r0 = rd8(r4 + 11);
L_804242A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_804242C: cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
L_804242E: cyc -= 2; r1 &= r6; NZ(r1);
L_8042430: cyc -= 2; CMP(r1, 0x0u);
L_8042432: cyc -= 2; if (fz) { pc = 0x8042444u; goto out; }
L_8042434: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8042436: cyc -= 2; w8(r4 + 12, r0);
L_8042438: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804243A: cyc -= 2; w8(r4 + 13, r0);
L_804243C: cyc -= 2; { pc = 0x8042478u; goto out; }
    pc = 0x804243Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2383(void)
{
    REGS();
    switch (pc) {
    case 0x8042444u: goto L_8042444;
    case 0x8042446u: goto L_8042446;
    case 0x8042448u: goto L_8042448;
    case 0x804244Au: goto L_804244A;
    case 0x804244Cu: goto L_804244C;
    case 0x804244Eu: goto L_804244E;
    case 0x8042450u: goto L_8042450;
    case 0x8042452u: goto L_8042452;
    case 0x8042454u: goto L_8042454;
    case 0x8042456u: goto L_8042456;
    case 0x8042458u: goto L_8042458;
    case 0x804245Au: goto L_804245A;
    case 0x804245Cu: goto L_804245C;
    case 0x804245Eu: goto L_804245E;
    case 0x8042460u: goto L_8042460;
    case 0x8042462u: goto L_8042462;
    case 0x8042464u: goto L_8042464;
    case 0x8042466u: goto L_8042466;
    case 0x8042468u: goto L_8042468;
    case 0x804246Au: goto L_804246A;
    case 0x804246Cu: goto L_804246C;
    case 0x804246Eu: goto L_804246E;
    case 0x8042470u: goto L_8042470;
    case 0x8042472u: goto L_8042472;
    case 0x8042474u: goto L_8042474;
    case 0x8042476u: goto L_8042476;
    case 0x8042478u: goto L_8042478;
    default: goto bad;
    }
L_8042444: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8042446: cyc -= 2; w8(r4 + 12, r0);
L_8042448: cyc -= 2; w8(r4 + 13, r1);
L_804244A: cyc -= 2; goto L_8042478;
L_804244C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804244E: cyc -= 2; r14 = 0x8043452u;
L_8042450: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x8042453u; pc = t & ~1u; goto out; }
L_8042452: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042454: cyc -= 2; r14 = 0x8043458u;
L_8042456: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8042459u; pc = t & ~1u; goto out; }
L_8042458: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804245A: cyc -= 2; r14 = 0x804345Eu;
L_804245C: cyc -= 2; { u32 t = r14 + 990; r14 = 0x804245Fu; pc = t & ~1u; goto out; }
L_804245E: cyc -= 2; goto L_8042478;
L_8042460: cyc -= 2; w8(r4 + 12, r6);
L_8042462: cyc -= 2; w8(r4 + 13, r1);
L_8042464: cyc -= 2; r2 = ldr32(r4 + 100);
L_8042466: cyc -= 2; r1 = 0x80D09ACu;
L_8042468: cyc -= 2; r0 = rd8(r4 + 11);
L_804246A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804246C: cyc -= 2; ADDS(r0, r0, r1);
L_804246E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8042470: cyc -= 2; w16(r2 + 32, r0);
L_8042472: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042474: cyc -= 2; r14 = 0x8042478u;
L_8042476: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8042479u; pc = t & ~1u; goto out; }
L_8042478: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804247Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2384(void)
{
    REGS();
    switch (pc) {
    case 0x8042480u: goto L_8042480;
    case 0x8042482u: goto L_8042482;
    case 0x8042484u: goto L_8042484;
    case 0x8042486u: goto L_8042486;
    case 0x8042488u: goto L_8042488;
    case 0x804248Au: goto L_804248A;
    case 0x804248Cu: goto L_804248C;
    case 0x804248Eu: goto L_804248E;
    case 0x8042490u: goto L_8042490;
    case 0x8042492u: goto L_8042492;
    case 0x8042494u: goto L_8042494;
    case 0x8042496u: goto L_8042496;
    case 0x8042498u: goto L_8042498;
    case 0x804249Au: goto L_804249A;
    case 0x804249Cu: goto L_804249C;
    case 0x804249Eu: goto L_804249E;
    default: goto bad;
    }
L_8042480: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8042482: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042484: cyc -= 2; r0 = rd8(r6 + 11);
L_8042486: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8042488: cyc -= 2; r0 = ldr32(r6 + 100);
L_804248A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804248C: cyc -= 2; ADDS(r2, r2, 0x18u);
L_804248E: cyc -= 2; r0 = rd8(r6 + 13);
L_8042490: cyc -= 2; CMP(r0, 0x4u);
L_8042492: cyc -= 2; if (!fc || fz) goto L_8042496;
L_8042494: cyc -= 2; { pc = 0x8042628u; goto out; }
L_8042496: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8042498: cyc -= 2; r1 = 0x80424A4u;
L_804249A: cyc -= 2; ADDS(r0, r0, r1);
L_804249C: cyc -= 2; r0 = ldr32(r0 + 0);
L_804249E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80424A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2385(void)
{
    REGS();
    switch (pc) {
    case 0x80424B8u: goto L_80424B8;
    case 0x80424BAu: goto L_80424BA;
    case 0x80424BCu: goto L_80424BC;
    case 0x80424BEu: goto L_80424BE;
    case 0x80424C0u: goto L_80424C0;
    case 0x80424C2u: goto L_80424C2;
    case 0x80424C4u: goto L_80424C4;
    case 0x80424C6u: goto L_80424C6;
    case 0x80424C8u: goto L_80424C8;
    case 0x80424CAu: goto L_80424CA;
    case 0x80424CCu: goto L_80424CC;
    case 0x80424CEu: goto L_80424CE;
    case 0x80424D0u: goto L_80424D0;
    case 0x80424D2u: goto L_80424D2;
    default: goto bad;
    }
L_80424B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80424BA: cyc -= 2; w8(r6 + 13, r0);
L_80424BC: cyc -= 2; r1 = 0x80D09B0u;
L_80424BE: cyc -= 2; r0 = rd8(r6 + 11);
L_80424C0: cyc -= 2; ADDS(r0, r0, r1);
L_80424C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80424C4: cyc -= 2; w8(r2 + 1, r0);
L_80424C6: cyc -= 2; r1 = 0x80D09B2u;
L_80424C8: cyc -= 2; r0 = rd8(r6 + 11);
L_80424CA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80424CC: cyc -= 2; ADDS(r0, r0, r1);
L_80424CE: cyc -= 2; r1 = rd8(r0 + 0);
L_80424D0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80424D2: cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x80424D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2386(void)
{
    REGS();
    switch (pc) {
    case 0x80424DCu: goto L_80424DC;
    case 0x80424DEu: goto L_80424DE;
    case 0x80424E0u: goto L_80424E0;
    case 0x80424E2u: goto L_80424E2;
    case 0x80424E4u: goto L_80424E4;
    case 0x80424E6u: goto L_80424E6;
    case 0x80424E8u: goto L_80424E8;
    case 0x80424EAu: goto L_80424EA;
    case 0x80424ECu: goto L_80424EC;
    case 0x80424EEu: goto L_80424EE;
    case 0x80424F0u: goto L_80424F0;
    case 0x80424F2u: goto L_80424F2;
    case 0x80424F4u: goto L_80424F4;
    case 0x80424F6u: goto L_80424F6;
    case 0x80424F8u: goto L_80424F8;
    case 0x80424FAu: goto L_80424FA;
    case 0x80424FCu: goto L_80424FC;
    case 0x80424FEu: goto L_80424FE;
    case 0x8042500u: goto L_8042500;
    case 0x8042502u: goto L_8042502;
    case 0x8042504u: goto L_8042504;
    case 0x8042506u: goto L_8042506;
    default: goto bad;
    }
L_80424DC: cyc -= 2; r0 = ldr16(r2 + 8);
L_80424DE: cyc -= 2; r1 = ldr16(r2 + 0);
L_80424E0: cyc -= 2; ADDS(r0, r0, r1);
L_80424E2: cyc -= 2; w16(r2 + 0, r0);
L_80424E4: cyc -= 2; r1 = ldr32(r6 + 100);
L_80424E6: cyc -= 2; ADDS(r1, r1, 0x34u);
L_80424E8: cyc -= 2; r0 = rd8(r1 + 0);
L_80424EA: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80424EC: cyc -= 2; w8(r1 + 0, r0);
L_80424EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80424F0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80424F2: cyc -= 2; CMP(r0, 0xBu);
L_80424F4: cyc -= 2; if (fc && !fz) goto L_80424F8;
L_80424F6: cyc -= 2; { pc = 0x804263Au; goto out; }
L_80424F8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80424FA: cyc -= 2; w8(r6 + 13, r0);
L_80424FC: cyc -= 2; r1 = 0x80D09B2u;
L_80424FE: cyc -= 2; ADDS(r0, r3, 0x1u);
L_8042500: cyc -= 2; ADDS(r0, r0, r1);
L_8042502: cyc -= 2; r1 = rd8(r0 + 0);
L_8042504: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042506: cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x8042508u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2387(void)
{
    REGS();
    switch (pc) {
    case 0x804250Cu: goto L_804250C;
    case 0x804250Eu: goto L_804250E;
    case 0x8042510u: goto L_8042510;
    case 0x8042512u: goto L_8042512;
    case 0x8042514u: goto L_8042514;
    case 0x8042516u: goto L_8042516;
    case 0x8042518u: goto L_8042518;
    case 0x804251Au: goto L_804251A;
    case 0x804251Cu: goto L_804251C;
    case 0x804251Eu: goto L_804251E;
    case 0x8042520u: goto L_8042520;
    case 0x8042522u: goto L_8042522;
    case 0x8042524u: goto L_8042524;
    case 0x8042526u: goto L_8042526;
    case 0x8042528u: goto L_8042528;
    case 0x804252Au: goto L_804252A;
    case 0x804252Cu: goto L_804252C;
    case 0x804252Eu: goto L_804252E;
    case 0x8042530u: goto L_8042530;
    case 0x8042532u: goto L_8042532;
    case 0x8042534u: goto L_8042534;
    case 0x8042536u: goto L_8042536;
    default: goto bad;
    }
L_804250C: cyc -= 2; r0 = ldr16(r2 + 8);
L_804250E: cyc -= 2; r1 = ldr16(r2 + 0);
L_8042510: cyc -= 2; ADDS(r0, r0, r1);
L_8042512: cyc -= 2; w16(r2 + 0, r0);
L_8042514: cyc -= 2; r1 = ldr32(r6 + 100);
L_8042516: cyc -= 2; ADDS(r1, r1, 0x44u);
L_8042518: cyc -= 2; r0 = rd8(r1 + 0);
L_804251A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_804251C: cyc -= 2; w8(r1 + 0, r0);
L_804251E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042520: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8042522: cyc -= 2; CMP(r0, 0xDu);
L_8042524: cyc -= 2; if (fc && !fz) goto L_8042528;
L_8042526: cyc -= 2; { pc = 0x804263Au; goto out; }
L_8042528: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804252A: cyc -= 2; w8(r6 + 13, r0);
L_804252C: cyc -= 2; r1 = 0x80D09B2u;
L_804252E: cyc -= 2; ADDS(r0, r3, 0x2u);
L_8042530: cyc -= 2; ADDS(r0, r0, r1);
L_8042532: cyc -= 2; r1 = rd8(r0 + 0);
L_8042534: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042536: cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x8042538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2388(void)
{
    REGS();
    switch (pc) {
    case 0x804253Cu: goto L_804253C;
    case 0x804253Eu: goto L_804253E;
    case 0x8042540u: goto L_8042540;
    case 0x8042542u: goto L_8042542;
    case 0x8042544u: goto L_8042544;
    case 0x8042546u: goto L_8042546;
    case 0x8042548u: goto L_8042548;
    case 0x804254Au: goto L_804254A;
    case 0x804254Cu: goto L_804254C;
    case 0x804254Eu: goto L_804254E;
    case 0x8042550u: goto L_8042550;
    case 0x8042552u: goto L_8042552;
    case 0x8042554u: goto L_8042554;
    case 0x8042556u: goto L_8042556;
    case 0x8042558u: goto L_8042558;
    case 0x804255Au: goto L_804255A;
    case 0x804255Cu: goto L_804255C;
    case 0x804255Eu: goto L_804255E;
    case 0x8042560u: goto L_8042560;
    case 0x8042562u: goto L_8042562;
    case 0x8042564u: goto L_8042564;
    default: goto bad;
    }
L_804253C: cyc -= 2; r0 = ldr16(r2 + 8);
L_804253E: cyc -= 2; r1 = ldr16(r2 + 0);
L_8042540: cyc -= 2; ADDS(r0, r0, r1);
L_8042542: cyc -= 2; w16(r2 + 0, r0);
L_8042544: cyc -= 2; r1 = ldr32(r6 + 100);
L_8042546: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8042548: cyc -= 2; r0 = rd8(r1 + 0);
L_804254A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_804254C: cyc -= 2; w8(r1 + 0, r0);
L_804254E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042550: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8042552: cyc -= 2; CMP(r0, 0xFu);
L_8042554: cyc -= 2; if (!fc || fz) { pc = 0x804263Au; goto out; }
L_8042556: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8042558: cyc -= 2; w8(r6 + 13, r0);
L_804255A: cyc -= 2; r1 = 0x80D09B2u;
L_804255C: cyc -= 2; ADDS(r0, r3, 0x3u);
L_804255E: cyc -= 2; ADDS(r0, r0, r1);
L_8042560: cyc -= 2; r1 = rd8(r0 + 0);
L_8042562: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042564: cyc -= 2; { pc = 0x804261Au; goto out; }
    pc = 0x8042566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2389(void)
{
    REGS();
    switch (pc) {
    case 0x804256Cu: goto L_804256C;
    case 0x804256Eu: goto L_804256E;
    case 0x8042570u: goto L_8042570;
    case 0x8042572u: goto L_8042572;
    case 0x8042574u: goto L_8042574;
    case 0x8042576u: goto L_8042576;
    case 0x8042578u: goto L_8042578;
    case 0x804257Au: goto L_804257A;
    case 0x804257Cu: goto L_804257C;
    case 0x804257Eu: goto L_804257E;
    case 0x8042580u: goto L_8042580;
    case 0x8042582u: goto L_8042582;
    case 0x8042584u: goto L_8042584;
    case 0x8042586u: goto L_8042586;
    case 0x8042588u: goto L_8042588;
    case 0x804258Au: goto L_804258A;
    case 0x804258Cu: goto L_804258C;
    case 0x804258Eu: goto L_804258E;
    case 0x8042590u: goto L_8042590;
    case 0x8042592u: goto L_8042592;
    case 0x8042594u: goto L_8042594;
    case 0x8042596u: goto L_8042596;
    case 0x8042598u: goto L_8042598;
    case 0x804259Au: goto L_804259A;
    case 0x804259Cu: goto L_804259C;
    case 0x804259Eu: goto L_804259E;
    case 0x80425A0u: goto L_80425A0;
    case 0x80425A2u: goto L_80425A2;
    case 0x80425A4u: goto L_80425A4;
    case 0x80425A6u: goto L_80425A6;
    case 0x80425A8u: goto L_80425A8;
    case 0x80425AAu: goto L_80425AA;
    case 0x80425ACu: goto L_80425AC;
    case 0x80425AEu: goto L_80425AE;
    case 0x80425B0u: goto L_80425B0;
    case 0x80425B2u: goto L_80425B2;
    case 0x80425B4u: goto L_80425B4;
    case 0x80425B6u: goto L_80425B6;
    case 0x80425B8u: goto L_80425B8;
    case 0x80425BAu: goto L_80425BA;
    case 0x80425BCu: goto L_80425BC;
    case 0x80425BEu: goto L_80425BE;
    case 0x80425C0u: goto L_80425C0;
    case 0x80425C2u: goto L_80425C2;
    case 0x80425C4u: goto L_80425C4;
    case 0x80425C6u: goto L_80425C6;
    case 0x80425C8u: goto L_80425C8;
    case 0x80425CAu: goto L_80425CA;
    case 0x80425CCu: goto L_80425CC;
    case 0x80425CEu: goto L_80425CE;
    case 0x80425D0u: goto L_80425D0;
    case 0x80425D2u: goto L_80425D2;
    case 0x80425D4u: goto L_80425D4;
    case 0x80425D6u: goto L_80425D6;
    case 0x80425D8u: goto L_80425D8;
    case 0x80425DAu: goto L_80425DA;
    case 0x80425DCu: goto L_80425DC;
    case 0x80425DEu: goto L_80425DE;
    case 0x80425E0u: goto L_80425E0;
    case 0x80425E2u: goto L_80425E2;
    case 0x80425E4u: goto L_80425E4;
    case 0x80425E6u: goto L_80425E6;
    case 0x80425E8u: goto L_80425E8;
    case 0x80425EAu: goto L_80425EA;
    case 0x80425ECu: goto L_80425EC;
    case 0x80425EEu: goto L_80425EE;
    case 0x80425F0u: goto L_80425F0;
    case 0x80425F2u: goto L_80425F2;
    case 0x80425F4u: goto L_80425F4;
    case 0x80425F6u: goto L_80425F6;
    case 0x80425F8u: goto L_80425F8;
    case 0x80425FAu: goto L_80425FA;
    case 0x80425FCu: goto L_80425FC;
    case 0x80425FEu: goto L_80425FE;
    case 0x8042600u: goto L_8042600;
    case 0x8042602u: goto L_8042602;
    case 0x8042604u: goto L_8042604;
    case 0x8042606u: goto L_8042606;
    case 0x8042608u: goto L_8042608;
    case 0x804260Au: goto L_804260A;
    case 0x804260Cu: goto L_804260C;
    case 0x804260Eu: goto L_804260E;
    case 0x8042610u: goto L_8042610;
    case 0x8042612u: goto L_8042612;
    case 0x8042614u: goto L_8042614;
    case 0x8042616u: goto L_8042616;
    case 0x8042618u: goto L_8042618;
    case 0x804261Au: goto L_804261A;
    case 0x804261Cu: goto L_804261C;
    case 0x804261Eu: goto L_804261E;
    case 0x8042620u: goto L_8042620;
    case 0x8042622u: goto L_8042622;
    case 0x8042624u: goto L_8042624;
    case 0x8042626u: goto L_8042626;
    case 0x8042628u: goto L_8042628;
    case 0x804262Au: goto L_804262A;
    case 0x804262Cu: goto L_804262C;
    case 0x804262Eu: goto L_804262E;
    case 0x8042630u: goto L_8042630;
    case 0x8042632u: goto L_8042632;
    case 0x8042634u: goto L_8042634;
    case 0x8042636u: goto L_8042636;
    case 0x8042638u: goto L_8042638;
    case 0x804263Au: goto L_804263A;
    case 0x804263Cu: goto L_804263C;
    case 0x804263Eu: goto L_804263E;
    case 0x8042640u: goto L_8042640;
    default: goto bad;
    }
L_804256C: cyc -= 2; r0 = ldr16(r2 + 8);
L_804256E: cyc -= 2; r1 = ldr16(r2 + 0);
L_8042570: cyc -= 2; ADDS(r0, r0, r1);
L_8042572: cyc -= 2; w16(r2 + 0, r0);
L_8042574: cyc -= 2; r1 = ldr32(r6 + 100);
L_8042576: cyc -= 2; ADDS(r1, r1, 0x64u);
L_8042578: cyc -= 2; r0 = rd8(r1 + 0);
L_804257A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_804257C: cyc -= 2; w8(r1 + 0, r0);
L_804257E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042580: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8042582: cyc -= 2; CMP(r0, 0x1Bu);
L_8042584: cyc -= 2; if (!fc || fz) goto L_804263A;
L_8042586: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8042588: cyc -= 2; w8(r6 + 13, r0);
L_804258A: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_804258C: cyc -= 2; w8(r6 + 14, r0);
L_804258E: cyc -= 2; r0 = ldr32(r6 + 100);
L_8042590: cyc -= 2; r1 = ldr32(r0 + 0);
L_8042592: cyc -= 2; r0 = rd8(r1 + 16);
L_8042594: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8042596: cyc -= 2; r0 |= r5; NZ(r0);
L_8042598: cyc -= 2; w8(r1 + 16, r0);
L_804259A: cyc -= 2; r0 = ldr32(r6 + 100);
L_804259C: cyc -= 2; r1 = ldr32(r0 + 0);
L_804259E: cyc -= 2; ADDS(r1, r1, 0x29u);
L_80425A0: cyc -= 2; r2 = rd8(r1 + 0);
L_80425A2: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80425A4: cyc -= 2; SUBS(r3, 0u, r3);
L_80425A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80425A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80425AA: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80425AC: cyc -= 2; r0 |= r4; NZ(r0);
L_80425AE: cyc -= 2; w8(r1 + 0, r0);
L_80425B0: cyc -= 2; r0 = ldr32(r6 + 100);
L_80425B2: cyc -= 2; r1 = ldr32(r0 + 4);
L_80425B4: cyc -= 2; r0 = rd8(r1 + 16);
L_80425B6: cyc -= 2; r0 |= r5; NZ(r0);
L_80425B8: cyc -= 2; w8(r1 + 16, r0);
L_80425BA: cyc -= 2; r0 = ldr32(r6 + 100);
L_80425BC: cyc -= 2; r1 = ldr32(r0 + 4);
L_80425BE: cyc -= 2; ADDS(r1, r1, 0x29u);
L_80425C0: cyc -= 2; r2 = rd8(r1 + 0);
L_80425C2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80425C4: cyc -= 2; r0 &= r2; NZ(r0);
L_80425C6: cyc -= 2; r0 |= r4; NZ(r0);
L_80425C8: cyc -= 2; w8(r1 + 0, r0);
L_80425CA: cyc -= 2; r0 = ldr32(r6 + 100);
L_80425CC: cyc -= 2; r1 = ldr32(r0 + 8);
L_80425CE: cyc -= 2; r0 = rd8(r1 + 16);
L_80425D0: cyc -= 2; r0 |= r5; NZ(r0);
L_80425D2: cyc -= 2; w8(r1 + 16, r0);
L_80425D4: cyc -= 2; r0 = ldr32(r6 + 100);
L_80425D6: cyc -= 2; r1 = ldr32(r0 + 8);
L_80425D8: cyc -= 2; ADDS(r1, r1, 0x29u);
L_80425DA: cyc -= 2; r2 = rd8(r1 + 0);
L_80425DC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80425DE: cyc -= 2; r0 &= r2; NZ(r0);
L_80425E0: cyc -= 2; r0 |= r4; NZ(r0);
L_80425E2: cyc -= 2; w8(r1 + 0, r0);
L_80425E4: cyc -= 2; r0 = ldr32(r6 + 100);
L_80425E6: cyc -= 2; r1 = ldr32(r0 + 12);
L_80425E8: cyc -= 2; r0 = rd8(r1 + 16);
L_80425EA: cyc -= 2; r0 |= r5; NZ(r0);
L_80425EC: cyc -= 2; w8(r1 + 16, r0);
L_80425EE: cyc -= 2; r0 = ldr32(r6 + 100);
L_80425F0: cyc -= 2; r1 = ldr32(r0 + 12);
L_80425F2: cyc -= 2; ADDS(r1, r1, 0x29u);
L_80425F4: cyc -= 2; r2 = rd8(r1 + 0);
L_80425F6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80425F8: cyc -= 2; r0 &= r2; NZ(r0);
L_80425FA: cyc -= 2; r0 |= r4; NZ(r0);
L_80425FC: cyc -= 2; w8(r1 + 0, r0);
L_80425FE: cyc -= 2; r0 = ldr32(r6 + 100);
L_8042600: cyc -= 2; r1 = ldr32(r0 + 16);
L_8042602: cyc -= 2; r0 = rd8(r1 + 16);
L_8042604: cyc -= 2; r0 |= r5; NZ(r0);
L_8042606: cyc -= 2; w8(r1 + 16, r0);
L_8042608: cyc -= 2; r0 = ldr32(r6 + 100);
L_804260A: cyc -= 2; r0 = ldr32(r0 + 16);
L_804260C: cyc -= 2; ADDS(r0, r0, 0x29u);
L_804260E: cyc -= 2; r1 = rd8(r0 + 0);
L_8042610: cyc -= 2; r3 &= r1; NZ(r3);
L_8042612: cyc -= 2; r3 |= r4; NZ(r3);
L_8042614: cyc -= 2; w8(r0 + 0, r3);
L_8042616: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042618: cyc -= 2; r1 = 0x7u; NZ(r1);
L_804261A: cyc -= 2; r14 = 0x800361Eu;
L_804261C: cyc -= 2; { u32 t = r14 + 3366; r14 = 0x804261Fu; pc = t & ~1u; goto out; }
L_804261E: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_8042620: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8042622: cyc -= 2; r14 = 0x80A2626u;
L_8042624: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8042627u; pc = t & ~1u; goto out; }
L_8042626: cyc -= 2; goto L_804263A;
L_8042628: cyc -= 2; r0 = rd8(r6 + 14);
L_804262A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804262C: cyc -= 2; w8(r6 + 14, r0);
L_804262E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042630: cyc -= 2; CMP(r0, 0x0u);
L_8042632: cyc -= 2; if (!fz) goto L_804263A;
L_8042634: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042636: cyc -= 2; r14 = 0x804363Au;
L_8042638: cyc -= 2; { u32 t = r14 + 954; r14 = 0x804263Bu; pc = t & ~1u; goto out; }
L_804263A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804263C: cyc -= 2; r14 = 0x8043640u;
L_804263E: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8042641u; pc = t & ~1u; goto out; }
L_8042640: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2390(void)
{
    REGS();
    switch (pc) {
    case 0x8042644u: goto L_8042644;
    case 0x8042646u: goto L_8042646;
    case 0x8042648u: goto L_8042648;
    case 0x804264Au: goto L_804264A;
    case 0x804264Cu: goto L_804264C;
    case 0x804264Eu: goto L_804264E;
    case 0x8042650u: goto L_8042650;
    case 0x8042652u: goto L_8042652;
    case 0x8042654u: goto L_8042654;
    case 0x8042656u: goto L_8042656;
    case 0x8042658u: goto L_8042658;
    case 0x804265Au: goto L_804265A;
    case 0x804265Cu: goto L_804265C;
    case 0x804265Eu: goto L_804265E;
    case 0x8042660u: goto L_8042660;
    case 0x8042662u: goto L_8042662;
    case 0x8042664u: goto L_8042664;
    case 0x8042666u: goto L_8042666;
    case 0x8042668u: goto L_8042668;
    case 0x804266Au: goto L_804266A;
    case 0x804266Cu: goto L_804266C;
    case 0x804266Eu: goto L_804266E;
    case 0x8042670u: goto L_8042670;
    case 0x8042672u: goto L_8042672;
    case 0x8042674u: goto L_8042674;
    case 0x8042676u: goto L_8042676;
    case 0x8042678u: goto L_8042678;
    case 0x804267Au: goto L_804267A;
    case 0x804267Cu: goto L_804267C;
    case 0x804267Eu: goto L_804267E;
    case 0x8042680u: goto L_8042680;
    case 0x8042682u: goto L_8042682;
    case 0x8042684u: goto L_8042684;
    case 0x8042686u: goto L_8042686;
    case 0x8042688u: goto L_8042688;
    case 0x804268Au: goto L_804268A;
    case 0x804268Cu: goto L_804268C;
    case 0x804268Eu: goto L_804268E;
    case 0x8042690u: goto L_8042690;
    case 0x8042692u: goto L_8042692;
    case 0x8042694u: goto L_8042694;
    case 0x8042696u: goto L_8042696;
    case 0x8042698u: goto L_8042698;
    case 0x804269Au: goto L_804269A;
    default: goto bad;
    }
L_8042644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042646: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042648: cyc -= 2; r14 = 0x804364Cu;
L_804264A: cyc -= 2; { u32 t = r14 + 1176; r14 = 0x804264Du; pc = t & ~1u; goto out; }
L_804264C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804264E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8042650: cyc -= 2; ADDS(r2, r2, 0x18u);
L_8042652: cyc -= 2; r1 = ldr16(r2 + 8);
L_8042654: cyc -= 2; r3 = ldr16(r0 + 24);
L_8042656: cyc -= 2; ADDS(r1, r1, r3);
L_8042658: cyc -= 2; w16(r0 + 24, r1);
L_804265A: cyc -= 2; r0 = rd8(r2 + 13);
L_804265C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804265E: cyc -= 2; w8(r2 + 13, r0);
L_8042660: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8042662: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042664: cyc -= 2; CMP(r0, 0x0u);
L_8042666: cyc -= 2; if (!fz) goto L_8042674;
L_8042668: cyc -= 2; r0 = 0x78u; NZ(r0);
L_804266A: cyc -= 2; w8(r2 + 13, r0);
L_804266C: cyc -= 2; r3 = 0x8u; NZ(r3);
L_804266E: cyc -= 2; r0 = ldrsh(r2 + r3);
L_8042670: cyc -= 2; SUBS(r0, 0u, r0);
L_8042672: cyc -= 2; w16(r2 + 8, r0);
L_8042674: cyc -= 2; r0 = ldr16(r2 + 10);
L_8042676: cyc -= 2; r3 = ldr16(r2 + 4);
L_8042678: cyc -= 2; ADDS(r0, r0, r3);
L_804267A: cyc -= 2; w16(r2 + 4, r0);
L_804267C: cyc -= 2; r0 = rd8(r2 + 14);
L_804267E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042680: cyc -= 2; w8(r2 + 14, r0);
L_8042682: cyc -= 2; r0 &= r1; NZ(r0);
L_8042684: cyc -= 2; CMP(r0, 0x0u);
L_8042686: cyc -= 2; if (!fz) goto L_8042694;
L_8042688: cyc -= 2; r0 = 0x50u; NZ(r0);
L_804268A: cyc -= 2; w8(r2 + 14, r0);
L_804268C: cyc -= 2; r1 = 0xAu; NZ(r1);
L_804268E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8042690: cyc -= 2; SUBS(r0, 0u, r0);
L_8042692: cyc -= 2; w16(r2 + 10, r0);
L_8042694: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042696: cyc -= 2; r14 = 0x804369Au;
L_8042698: cyc -= 2; { u32 t = r14 + 418; r14 = 0x804269Bu; pc = t & ~1u; goto out; }
L_804269A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804269Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2391(void)
{
    REGS();
    switch (pc) {
    case 0x804269Cu: goto L_804269C;
    case 0x804269Eu: goto L_804269E;
    case 0x80426A0u: goto L_80426A0;
    case 0x80426A2u: goto L_80426A2;
    case 0x80426A4u: goto L_80426A4;
    case 0x80426A6u: goto L_80426A6;
    case 0x80426A8u: goto L_80426A8;
    case 0x80426AAu: goto L_80426AA;
    case 0x80426ACu: goto L_80426AC;
    case 0x80426AEu: goto L_80426AE;
    case 0x80426B0u: goto L_80426B0;
    case 0x80426B2u: goto L_80426B2;
    case 0x80426B4u: goto L_80426B4;
    case 0x80426B6u: goto L_80426B6;
    case 0x80426B8u: goto L_80426B8;
    case 0x80426BAu: goto L_80426BA;
    default: goto bad;
    }
L_804269C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804269E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80426A0: cyc -= 2; r14 = 0x80436A4u;
L_80426A2: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80426A5u; pc = t & ~1u; goto out; }
L_80426A4: cyc -= 2; r1 = 0x80D09BCu;
L_80426A6: cyc -= 2; r0 = rd8(r4 + 13);
L_80426A8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80426AA: cyc -= 2; ADDS(r0, r0, r1);
L_80426AC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80426AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80426B0: cyc -= 2; r14 = 0x80006B4u;
L_80426B2: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80426B5u; pc = t & ~1u; goto out; }
L_80426B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80426B6: cyc -= 2; r14 = 0x80436BAu;
L_80426B8: cyc -= 2; { u32 t = r14 + 386; r14 = 0x80426BBu; pc = t & ~1u; goto out; }
L_80426BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80426BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2392(void)
{
    REGS();
    switch (pc) {
    case 0x80426C0u: goto L_80426C0;
    case 0x80426C2u: goto L_80426C2;
    case 0x80426C4u: goto L_80426C4;
    case 0x80426C6u: goto L_80426C6;
    case 0x80426C8u: goto L_80426C8;
    case 0x80426CAu: goto L_80426CA;
    case 0x80426CCu: goto L_80426CC;
    case 0x80426CEu: goto L_80426CE;
    case 0x80426D0u: goto L_80426D0;
    case 0x80426D2u: goto L_80426D2;
    default: goto bad;
    }
L_80426C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80426C2: cyc -= 2; w8(r0 + 13, r1);
L_80426C4: cyc -= 2; r2 = ldr32(r0 + 100);
L_80426C6: cyc -= 2; r1 = 0x80D09D8u;
L_80426C8: cyc -= 2; r0 = rd8(r0 + 11);
L_80426CA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80426CC: cyc -= 2; ADDS(r0, r0, r1);
L_80426CE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80426D0: cyc -= 2; w16(r2 + 32, r0);
L_80426D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80426D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2393(void)
{
    REGS();
    switch (pc) {
    case 0x80426D8u: goto L_80426D8;
    case 0x80426DAu: goto L_80426DA;
    case 0x80426DCu: goto L_80426DC;
    case 0x80426DEu: goto L_80426DE;
    case 0x80426E0u: goto L_80426E0;
    case 0x80426E2u: goto L_80426E2;
    case 0x80426E4u: goto L_80426E4;
    case 0x80426E6u: goto L_80426E6;
    case 0x80426E8u: goto L_80426E8;
    case 0x80426EAu: goto L_80426EA;
    case 0x80426ECu: goto L_80426EC;
    case 0x80426EEu: goto L_80426EE;
    case 0x80426F0u: goto L_80426F0;
    case 0x80426F2u: goto L_80426F2;
    case 0x80426F4u: goto L_80426F4;
    case 0x80426F6u: goto L_80426F6;
    case 0x80426F8u: goto L_80426F8;
    case 0x80426FAu: goto L_80426FA;
    case 0x80426FCu: goto L_80426FC;
    case 0x80426FEu: goto L_80426FE;
    case 0x8042700u: goto L_8042700;
    case 0x8042702u: goto L_8042702;
    case 0x8042704u: goto L_8042704;
    case 0x8042706u: goto L_8042706;
    case 0x8042708u: goto L_8042708;
    case 0x804270Au: goto L_804270A;
    case 0x804270Cu: goto L_804270C;
    case 0x804270Eu: goto L_804270E;
    case 0x8042710u: goto L_8042710;
    case 0x8042712u: goto L_8042712;
    default: goto bad;
    }
L_80426D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80426DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80426DC: cyc -= 2; r0 = ldr32(r4 + 100);
L_80426DE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80426E0: cyc -= 2; ADDS(r3, r3, 0x18u);
L_80426E2: cyc -= 2; r0 = rd8(r3 + 5);
L_80426E4: cyc -= 2; CMP(r0, 0x40u);
L_80426E6: cyc -= 2; if (fz) goto L_80426F8;
L_80426E8: cyc -= 2; CMP(r0, 0x40u);
L_80426EA: cyc -= 2; if (!fc || fz) goto L_80426F2;
L_80426EC: cyc -= 2; r0 = ldr16(r3 + 4);
L_80426EE: cyc -= 2; SUBS(r0, r0, 0x80u);
L_80426F0: cyc -= 2; goto L_80426F6;
L_80426F2: cyc -= 2; r0 = ldr16(r3 + 4);
L_80426F4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80426F6: cyc -= 2; w16(r3 + 4, r0);
L_80426F8: cyc -= 2; r1 = rd8(r3 + 1);
L_80426FA: cyc -= 2; r2 = 0x80D09DCu;
L_80426FC: cyc -= 2; r0 = rd8(r4 + 11);
L_80426FE: cyc -= 2; ADDS(r0, r0, r2);
L_8042700: cyc -= 2; r0 = rd8(r0 + 0);
L_8042702: cyc -= 2; SUBS(r1, r1, r0);
L_8042704: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8042706: cyc -= 2; CMP(r1, 0x2u);
L_8042708: cyc -= 2; if (!fc || fz) { pc = 0x8042718u; goto out; }
L_804270A: cyc -= 2; r0 = ldr16(r3 + 8);
L_804270C: cyc -= 2; r1 = ldr16(r3 + 0);
L_804270E: cyc -= 2; ADDS(r0, r0, r1);
L_8042710: cyc -= 2; w16(r3 + 0, r0);
L_8042712: cyc -= 2; { pc = 0x8042720u; goto out; }
    pc = 0x8042714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2394(void)
{
    REGS();
    switch (pc) {
    case 0x8042718u: goto L_8042718;
    case 0x804271Au: goto L_804271A;
    case 0x804271Cu: goto L_804271C;
    case 0x804271Eu: goto L_804271E;
    case 0x8042720u: goto L_8042720;
    case 0x8042722u: goto L_8042722;
    case 0x8042724u: goto L_8042724;
    case 0x8042726u: goto L_8042726;
    case 0x8042728u: goto L_8042728;
    case 0x804272Au: goto L_804272A;
    case 0x804272Cu: goto L_804272C;
    case 0x804272Eu: goto L_804272E;
    case 0x8042730u: goto L_8042730;
    case 0x8042732u: goto L_8042732;
    case 0x8042734u: goto L_8042734;
    case 0x8042736u: goto L_8042736;
    case 0x8042738u: goto L_8042738;
    case 0x804273Au: goto L_804273A;
    case 0x804273Cu: goto L_804273C;
    case 0x804273Eu: goto L_804273E;
    case 0x8042740u: goto L_8042740;
    case 0x8042742u: goto L_8042742;
    case 0x8042744u: goto L_8042744;
    case 0x8042746u: goto L_8042746;
    case 0x8042748u: goto L_8042748;
    case 0x804274Au: goto L_804274A;
    case 0x804274Cu: goto L_804274C;
    case 0x804274Eu: goto L_804274E;
    case 0x8042750u: goto L_8042750;
    case 0x8042752u: goto L_8042752;
    case 0x8042754u: goto L_8042754;
    case 0x8042756u: goto L_8042756;
    case 0x8042758u: goto L_8042758;
    case 0x804275Au: goto L_804275A;
    case 0x804275Cu: goto L_804275C;
    case 0x804275Eu: goto L_804275E;
    case 0x8042760u: goto L_8042760;
    case 0x8042762u: goto L_8042762;
    case 0x8042764u: goto L_8042764;
    case 0x8042766u: goto L_8042766;
    case 0x8042768u: goto L_8042768;
    default: goto bad;
    }
L_8042718: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804271A: cyc -= 2; w8(r4 + 13, r0);
L_804271C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_804271E: cyc -= 2; w8(r4 + 14, r0);
L_8042720: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042722: cyc -= 2; r14 = 0x8043726u;
L_8042724: cyc -= 2; { u32 t = r14 + 758; r14 = 0x8042727u; pc = t & ~1u; goto out; }
L_8042726: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8042728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804272A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804272C: cyc -= 2; r0 = rd8(r4 + 14);
L_804272E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042730: cyc -= 2; w8(r4 + 14, r0);
L_8042732: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042734: cyc -= 2; CMP(r0, 0x0u);
L_8042736: cyc -= 2; if (!fz) goto L_8042768;
L_8042738: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804273A: cyc -= 2; w8(r4 + 13, r0);
L_804273C: cyc -= 2; r1 = ldr32(r4 + 100);
L_804273E: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8042740: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8042742: cyc -= 2; r2 = ldrsh(r1 + r0);
L_8042744: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8042746: cyc -= 2; ADDS(r0, r0, r2);
L_8042748: cyc -= 2; SUBS(r0, 0u, r0);
L_804274A: cyc -= 2; w16(r1 + 8, r0);
L_804274C: cyc -= 2; r0 = 0x153u;
L_804274E: cyc -= 2; r14 = 0x80A2752u;
L_8042750: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8042753u; pc = t & ~1u; goto out; }
L_8042752: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8042754: cyc -= 2; r3 = 0x3Bu; NZ(r3);
L_8042756: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042758: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804275A: cyc -= 2; ADDS(r0, r0, r1);
L_804275C: cyc -= 2; r0 = ldr32(r0 + 0);
L_804275E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042760: cyc -= 2; w8(r0 + 0, r3);
L_8042762: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8042764: cyc -= 2; CMP(r2, 0x4u);
L_8042766: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042756u; goto out; } goto L_8042756; }
L_8042768: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804276Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2395(void)
{
    REGS();
    switch (pc) {
    case 0x8042770u: goto L_8042770;
    case 0x8042772u: goto L_8042772;
    case 0x8042774u: goto L_8042774;
    case 0x8042776u: goto L_8042776;
    case 0x8042778u: goto L_8042778;
    case 0x804277Au: goto L_804277A;
    case 0x804277Cu: goto L_804277C;
    case 0x804277Eu: goto L_804277E;
    case 0x8042780u: goto L_8042780;
    case 0x8042782u: goto L_8042782;
    case 0x8042784u: goto L_8042784;
    case 0x8042786u: goto L_8042786;
    case 0x8042788u: goto L_8042788;
    case 0x804278Au: goto L_804278A;
    case 0x804278Cu: goto L_804278C;
    case 0x804278Eu: goto L_804278E;
    case 0x8042790u: goto L_8042790;
    case 0x8042792u: goto L_8042792;
    case 0x8042794u: goto L_8042794;
    case 0x8042796u: goto L_8042796;
    case 0x8042798u: goto L_8042798;
    case 0x804279Au: goto L_804279A;
    case 0x804279Cu: goto L_804279C;
    case 0x804279Eu: goto L_804279E;
    case 0x80427A0u: goto L_80427A0;
    case 0x80427A2u: goto L_80427A2;
    case 0x80427A4u: goto L_80427A4;
    case 0x80427A6u: goto L_80427A6;
    case 0x80427A8u: goto L_80427A8;
    case 0x80427AAu: goto L_80427AA;
    case 0x80427ACu: goto L_80427AC;
    case 0x80427AEu: goto L_80427AE;
    case 0x80427B0u: goto L_80427B0;
    case 0x80427B2u: goto L_80427B2;
    case 0x80427B4u: goto L_80427B4;
    case 0x80427B6u: goto L_80427B6;
    case 0x80427B8u: goto L_80427B8;
    case 0x80427BAu: goto L_80427BA;
    case 0x80427BCu: goto L_80427BC;
    case 0x80427BEu: goto L_80427BE;
    case 0x80427C0u: goto L_80427C0;
    case 0x80427C2u: goto L_80427C2;
    case 0x80427C4u: goto L_80427C4;
    case 0x80427C6u: goto L_80427C6;
    case 0x80427C8u: goto L_80427C8;
    case 0x80427CAu: goto L_80427CA;
    case 0x80427CCu: goto L_80427CC;
    default: goto bad;
    }
L_8042770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8042772: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8042774: cyc -= 2; r2 = ldr32(r3 + 100);
L_8042776: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8042778: cyc -= 2; ADDS(r1, r1, 0x18u);
L_804277A: cyc -= 2; r0 = rd8(r1 + 1);
L_804277C: cyc -= 2; SUBS(r0, r0, 0x7Cu);
L_804277E: cyc -= 2; CMP(r0, 0x8u);
L_8042780: cyc -= 2; if (!fc || fz) goto L_804278C;
L_8042782: cyc -= 2; r0 = ldr16(r1 + 8);
L_8042784: cyc -= 2; r1 = ldr16(r2 + 24);
L_8042786: cyc -= 2; ADDS(r0, r0, r1);
L_8042788: cyc -= 2; w16(r2 + 24, r0);
L_804278A: cyc -= 2; goto L_8042794;
L_804278C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804278E: cyc -= 2; w8(r3 + 13, r0);
L_8042790: cyc -= 2; r0 = ldr16(r1 + 8);
L_8042792: cyc -= 2; w16(r3 + 36, r0);
L_8042794: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8042796: cyc -= 2; r14 = 0x804379Au;
L_8042798: cyc -= 2; { u32 t = r14 + 642; r14 = 0x804279Bu; pc = t & ~1u; goto out; }
L_804279A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804279C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804279E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80427A0: cyc -= 2; r4 = ldr32(r3 + 100);
L_80427A2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80427A4: cyc -= 2; ADDS(r2, r2, 0x18u);
L_80427A6: cyc -= 2; r0 = rd8(r2 + 1);
L_80427A8: cyc -= 2; r1 = 0x80D09DEu;
L_80427AA: cyc -= 2; r5 = rd8(r3 + 11);
L_80427AC: cyc -= 2; ADDS(r1, r5, r1);
L_80427AE: cyc -= 2; r1 = rd8(r1 + 0);
L_80427B0: cyc -= 2; SUBS(r0, r0, r1);
L_80427B2: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80427B4: cyc -= 2; CMP(r0, 0x4u);
L_80427B6: cyc -= 2; if (!fc || fz) { pc = 0x80427D8u; goto out; }
L_80427B8: cyc -= 2; r0 = 0x80D09E0u;
L_80427BA: cyc -= 2; ADDS(r0, r5, r0);
L_80427BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80427BE: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80427C0: cyc -= 2; r0 = ldr16(r2 + 8);
L_80427C2: cyc -= 2; ADDS(r1, r1, r0);
L_80427C4: cyc -= 2; w16(r2 + 8, r1);
L_80427C6: cyc -= 2; r0 = ldr16(r4 + 24);
L_80427C8: cyc -= 2; ADDS(r0, r0, r1);
L_80427CA: cyc -= 2; w16(r4 + 24, r0);
L_80427CC: cyc -= 2; { pc = 0x80427F6u; goto out; }
    pc = 0x80427CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2396(void)
{
    REGS();
    switch (pc) {
    case 0x80427D8u: goto L_80427D8;
    case 0x80427DAu: goto L_80427DA;
    case 0x80427DCu: goto L_80427DC;
    case 0x80427DEu: goto L_80427DE;
    case 0x80427E0u: goto L_80427E0;
    case 0x80427E2u: goto L_80427E2;
    case 0x80427E4u: goto L_80427E4;
    case 0x80427E6u: goto L_80427E6;
    case 0x80427E8u: goto L_80427E8;
    case 0x80427EAu: goto L_80427EA;
    case 0x80427ECu: goto L_80427EC;
    case 0x80427EEu: goto L_80427EE;
    case 0x80427F0u: goto L_80427F0;
    case 0x80427F2u: goto L_80427F2;
    case 0x80427F4u: goto L_80427F4;
    case 0x80427F6u: goto L_80427F6;
    case 0x80427F8u: goto L_80427F8;
    case 0x80427FAu: goto L_80427FA;
    case 0x80427FCu: goto L_80427FC;
    default: goto bad;
    }
L_80427D8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80427DA: cyc -= 2; w8(r3 + 13, r0);
L_80427DC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80427DE: cyc -= 2; w8(r3 + 14, r0);
L_80427E0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80427E2: cyc -= 2; r4 = 0x39u; NZ(r4);
L_80427E4: cyc -= 2; r0 = ldr32(r3 + 100);
L_80427E6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80427E8: cyc -= 2; ADDS(r0, r0, r1);
L_80427EA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80427EC: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80427EE: cyc -= 2; w8(r0 + 0, r4);
L_80427F0: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80427F2: cyc -= 2; CMP(r2, 0x4u);
L_80427F4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80427E4u; goto out; } goto L_80427E4; }
L_80427F6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80427F8: cyc -= 2; r14 = 0x80437FCu;
L_80427FA: cyc -= 2; { u32 t = r14 + 544; r14 = 0x80427FDu; pc = t & ~1u; goto out; }
L_80427FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80427FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2397(void)
{
    REGS();
    switch (pc) {
    case 0x8042800u: goto L_8042800;
    case 0x8042802u: goto L_8042802;
    case 0x8042804u: goto L_8042804;
    case 0x8042806u: goto L_8042806;
    case 0x8042808u: goto L_8042808;
    case 0x804280Au: goto L_804280A;
    case 0x804280Cu: goto L_804280C;
    case 0x804280Eu: goto L_804280E;
    case 0x8042810u: goto L_8042810;
    case 0x8042812u: goto L_8042812;
    case 0x8042814u: goto L_8042814;
    case 0x8042816u: goto L_8042816;
    case 0x8042818u: goto L_8042818;
    case 0x804281Au: goto L_804281A;
    case 0x804281Cu: goto L_804281C;
    case 0x804281Eu: goto L_804281E;
    case 0x8042820u: goto L_8042820;
    case 0x8042822u: goto L_8042822;
    case 0x8042824u: goto L_8042824;
    case 0x8042826u: goto L_8042826;
    case 0x8042828u: goto L_8042828;
    case 0x804282Au: goto L_804282A;
    case 0x804282Cu: goto L_804282C;
    case 0x804282Eu: goto L_804282E;
    case 0x8042830u: goto L_8042830;
    case 0x8042832u: goto L_8042832;
    case 0x8042834u: goto L_8042834;
    case 0x8042836u: goto L_8042836;
    case 0x8042838u: goto L_8042838;
    case 0x804283Au: goto L_804283A;
    case 0x804283Cu: goto L_804283C;
    case 0x804283Eu: goto L_804283E;
    case 0x8042840u: goto L_8042840;
    case 0x8042842u: goto L_8042842;
    case 0x8042844u: goto L_8042844;
    case 0x8042846u: goto L_8042846;
    case 0x8042848u: goto L_8042848;
    case 0x804284Au: goto L_804284A;
    case 0x804284Cu: goto L_804284C;
    case 0x804284Eu: goto L_804284E;
    case 0x8042850u: goto L_8042850;
    case 0x8042852u: goto L_8042852;
    default: goto bad;
    }
L_8042800: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042802: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8042804: cyc -= 2; r0 = rd8(r1 + 14);
L_8042806: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042808: cyc -= 2; w8(r1 + 14, r0);
L_804280A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804280C: cyc -= 2; CMP(r0, 0x0u);
L_804280E: cyc -= 2; if (!fz) goto L_8042826;
L_8042810: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8042812: cyc -= 2; w8(r1 + 13, r0);
L_8042814: cyc -= 2; r4 = ldr32(r1 + 100);
L_8042816: cyc -= 2; ADDS(r4, r4, 0x18u);
L_8042818: cyc -= 2; r2 = 0x24u; NZ(r2);
L_804281A: cyc -= 2; r0 = ldrsh(r1 + r2);
L_804281C: cyc -= 2; SUBS(r0, 0u, r0);
L_804281E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8042820: cyc -= 2; r14 = 0x8000824u;
L_8042822: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8042825u; pc = t & ~1u; goto out; }
L_8042824: cyc -= 2; w16(r4 + 8, r0);
L_8042826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8042828: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804282A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804282C: cyc -= 2; r3 = ldr32(r4 + 100);
L_804282E: cyc -= 2; ADDS(r5, r3, 0x0u);
L_8042830: cyc -= 2; ADDS(r5, r5, 0x18u);
L_8042832: cyc -= 2; r1 = rd8(r5 + 1);
L_8042834: cyc -= 2; r2 = 0x80D09E2u;
L_8042836: cyc -= 2; r0 = rd8(r4 + 11);
L_8042838: cyc -= 2; ADDS(r0, r0, r2);
L_804283A: cyc -= 2; r0 = rd8(r0 + 0);
L_804283C: cyc -= 2; SUBS(r1, r1, r0);
L_804283E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8042840: cyc -= 2; CMP(r1, 0x2u);
L_8042842: cyc -= 2; if (!fc || fz) { pc = 0x8042858u; goto out; }
L_8042844: cyc -= 2; r0 = ldr16(r5 + 8);
L_8042846: cyc -= 2; r1 = ldr16(r3 + 24);
L_8042848: cyc -= 2; ADDS(r0, r0, r1);
L_804284A: cyc -= 2; w16(r3 + 24, r0);
L_804284C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804284E: cyc -= 2; r14 = 0x8043852u;
L_8042850: cyc -= 2; { u32 t = r14 + 458; r14 = 0x8042853u; pc = t & ~1u; goto out; }
L_8042852: cyc -= 2; { pc = 0x8042866u; goto out; }
    pc = 0x8042854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2398(void)
{
    REGS();
    switch (pc) {
    case 0x8042858u: goto L_8042858;
    case 0x804285Au: goto L_804285A;
    case 0x804285Cu: goto L_804285C;
    case 0x804285Eu: goto L_804285E;
    case 0x8042860u: goto L_8042860;
    case 0x8042862u: goto L_8042862;
    case 0x8042864u: goto L_8042864;
    case 0x8042866u: goto L_8042866;
    case 0x8042868u: goto L_8042868;
    case 0x804286Au: goto L_804286A;
    case 0x804286Cu: goto L_804286C;
    case 0x804286Eu: goto L_804286E;
    case 0x8042870u: goto L_8042870;
    case 0x8042872u: goto L_8042872;
    case 0x8042874u: goto L_8042874;
    case 0x8042876u: goto L_8042876;
    case 0x8042878u: goto L_8042878;
    case 0x804287Au: goto L_804287A;
    case 0x804287Cu: goto L_804287C;
    case 0x804287Eu: goto L_804287E;
    case 0x8042880u: goto L_8042880;
    case 0x8042882u: goto L_8042882;
    case 0x8042884u: goto L_8042884;
    case 0x8042886u: goto L_8042886;
    case 0x8042888u: goto L_8042888;
    case 0x804288Au: goto L_804288A;
    case 0x804288Cu: goto L_804288C;
    case 0x804288Eu: goto L_804288E;
    case 0x8042890u: goto L_8042890;
    default: goto bad;
    }
L_8042858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804285A: cyc -= 2; r14 = 0x804385Eu;
L_804285C: cyc -= 2; { u32 t = r14 + 406; r14 = 0x804285Fu; pc = t & ~1u; goto out; }
L_804285E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042860: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8042862: cyc -= 2; r14 = 0x8003866u;
L_8042864: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x8042867u; pc = t & ~1u; goto out; }
L_8042866: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8042868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804286A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804286C: cyc -= 2; r1 = 0x80D09E4u;
L_804286E: cyc -= 2; r0 = rd8(r4 + 13);
L_8042870: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8042872: cyc -= 2; ADDS(r0, r0, r1);
L_8042874: cyc -= 2; r1 = ldr32(r0 + 0);
L_8042876: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042878: cyc -= 2; r14 = 0x800087Cu;
L_804287A: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x804287Du; pc = t & ~1u; goto out; }
L_804287C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804287E: cyc -= 2; r14 = 0x8042882u;
L_8042880: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8042883u; pc = t & ~1u; goto out; }
L_8042882: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042884: cyc -= 2; r1 = ldr32(r0 + 16);
L_8042886: cyc -= 2; ADDS(r4, r4, 0x78u);
L_8042888: cyc -= 2; r0 = ldr16(r1 + 54);
L_804288A: cyc -= 2; r4 = rd8(r4 + 0);
L_804288C: cyc -= 2; ADDS(r0, r0, r4);
L_804288E: cyc -= 2; w16(r1 + 54, r0);
L_8042890: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2399(void)
{
    REGS();
    switch (pc) {
    case 0x8042898u: goto L_8042898;
    case 0x804289Au: goto L_804289A;
    case 0x804289Cu: goto L_804289C;
    case 0x804289Eu: goto L_804289E;
    case 0x80428A0u: goto L_80428A0;
    case 0x80428A2u: goto L_80428A2;
    case 0x80428A4u: goto L_80428A4;
    case 0x80428A6u: goto L_80428A6;
    case 0x80428A8u: goto L_80428A8;
    case 0x80428AAu: goto L_80428AA;
    case 0x80428ACu: goto L_80428AC;
    case 0x80428AEu: goto L_80428AE;
    case 0x80428B0u: goto L_80428B0;
    default: goto bad;
    }
L_8042898: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804289A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804289C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804289E: cyc -= 2; w8(r3 + 13, r1);
L_80428A0: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80428A2: cyc -= 2; w8(r0 + 0, r2);
L_80428A4: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80428A6: cyc -= 2; w8(r0 + 0, r1);
L_80428A8: cyc -= 2; r1 = ldr32(r3 + 100);
L_80428AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80428AC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80428AE: cyc -= 2; w16(r1 + 34, r0);
L_80428B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80428B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2400(void)
{
    REGS();
    switch (pc) {
    case 0x80428B4u: goto L_80428B4;
    case 0x80428B6u: goto L_80428B6;
    case 0x80428B8u: goto L_80428B8;
    case 0x80428BAu: goto L_80428BA;
    case 0x80428BCu: goto L_80428BC;
    case 0x80428BEu: goto L_80428BE;
    case 0x80428C0u: goto L_80428C0;
    case 0x80428C2u: goto L_80428C2;
    case 0x80428C4u: goto L_80428C4;
    case 0x80428C6u: goto L_80428C6;
    case 0x80428C8u: goto L_80428C8;
    case 0x80428CAu: goto L_80428CA;
    case 0x80428CCu: goto L_80428CC;
    case 0x80428CEu: goto L_80428CE;
    case 0x80428D0u: goto L_80428D0;
    case 0x80428D2u: goto L_80428D2;
    default: goto bad;
    }
L_80428B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80428B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80428B8: cyc -= 2; r3 = ldr32(r4 + 100);
L_80428BA: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80428BC: cyc -= 2; ADDS(r2, r2, 0x18u);
L_80428BE: cyc -= 2; r1 = 0x80D09F4u;
L_80428C0: cyc -= 2; r0 = rd8(r4 + 11);
L_80428C2: cyc -= 2; ADDS(r0, r0, r1);
L_80428C4: cyc -= 2; r1 = rd8(r0 + 0);
L_80428C6: cyc -= 2; r0 = rd8(r2 + 1);
L_80428C8: cyc -= 2; CMP(r1, r0);
L_80428CA: cyc -= 2; if (fz) { pc = 0x80428E8u; goto out; }
L_80428CC: cyc -= 2; CMP(r1, r0);
L_80428CE: cyc -= 2; if (fc) { pc = 0x80428DCu; goto out; }
L_80428D0: cyc -= 2; r1 = 0xFFFFFF00u;
L_80428D2: cyc -= 2; { pc = 0x80428E0u; goto out; }
    pc = 0x80428D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2401(void)
{
    REGS();
    switch (pc) {
    case 0x80428DCu: goto L_80428DC;
    case 0x80428DEu: goto L_80428DE;
    case 0x80428E0u: goto L_80428E0;
    case 0x80428E2u: goto L_80428E2;
    case 0x80428E4u: goto L_80428E4;
    case 0x80428E6u: goto L_80428E6;
    case 0x80428E8u: goto L_80428E8;
    case 0x80428EAu: goto L_80428EA;
    case 0x80428ECu: goto L_80428EC;
    case 0x80428EEu: goto L_80428EE;
    case 0x80428F0u: goto L_80428F0;
    case 0x80428F2u: goto L_80428F2;
    case 0x80428F4u: goto L_80428F4;
    case 0x80428F6u: goto L_80428F6;
    case 0x80428F8u: goto L_80428F8;
    case 0x80428FAu: goto L_80428FA;
    case 0x80428FCu: goto L_80428FC;
    case 0x80428FEu: goto L_80428FE;
    case 0x8042900u: goto L_8042900;
    case 0x8042902u: goto L_8042902;
    case 0x8042904u: goto L_8042904;
    case 0x8042906u: goto L_8042906;
    case 0x8042908u: goto L_8042908;
    case 0x804290Au: goto L_804290A;
    case 0x804290Cu: goto L_804290C;
    case 0x804290Eu: goto L_804290E;
    case 0x8042910u: goto L_8042910;
    case 0x8042912u: goto L_8042912;
    default: goto bad;
    }
L_80428DC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80428DE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80428E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80428E2: cyc -= 2; r1 = ldr16(r3 + 24);
L_80428E4: cyc -= 2; ADDS(r0, r0, r1);
L_80428E6: cyc -= 2; w16(r3 + 24, r0);
L_80428E8: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80428EA: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80428EC: cyc -= 2; r1 = ldr16(r2 + 4);
L_80428EE: cyc -= 2; CMP(r0, r1);
L_80428F0: cyc -= 2; if (fn == fv) goto L_80428FA;
L_80428F2: cyc -= 2; r0 = ldr16(r2 + 10);
L_80428F4: cyc -= 2; SUBS(r0, r1, r0);
L_80428F6: cyc -= 2; w16(r2 + 4, r0);
L_80428F8: cyc -= 2; goto L_8042912;
L_80428FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80428FC: cyc -= 2; w16(r2 + 4, r0);
L_80428FE: cyc -= 2; r1 = 0x80D09F6u;
L_8042900: cyc -= 2; r0 = rd8(r4 + 11);
L_8042902: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8042904: cyc -= 2; ADDS(r0, r0, r1);
L_8042906: cyc -= 2; r0 = ldr16(r0 + 0);
L_8042908: cyc -= 2; w16(r2 + 8, r0);
L_804290A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804290C: cyc -= 2; w8(r4 + 13, r0);
L_804290E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8042910: cyc -= 2; w8(r4 + 14, r0);
L_8042912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2402(void)
{
    REGS();
    switch (pc) {
    case 0x8042918u: goto L_8042918;
    case 0x804291Au: goto L_804291A;
    case 0x804291Cu: goto L_804291C;
    case 0x804291Eu: goto L_804291E;
    case 0x8042920u: goto L_8042920;
    case 0x8042922u: goto L_8042922;
    case 0x8042924u: goto L_8042924;
    case 0x8042926u: goto L_8042926;
    case 0x8042928u: goto L_8042928;
    case 0x804292Au: goto L_804292A;
    case 0x804292Cu: goto L_804292C;
    case 0x804292Eu: goto L_804292E;
    case 0x8042930u: goto L_8042930;
    case 0x8042932u: goto L_8042932;
    case 0x8042934u: goto L_8042934;
    case 0x8042936u: goto L_8042936;
    case 0x8042938u: goto L_8042938;
    case 0x804293Au: goto L_804293A;
    case 0x804293Cu: goto L_804293C;
    case 0x804293Eu: goto L_804293E;
    case 0x8042940u: goto L_8042940;
    case 0x8042942u: goto L_8042942;
    case 0x8042944u: goto L_8042944;
    case 0x8042946u: goto L_8042946;
    case 0x8042948u: goto L_8042948;
    default: goto bad;
    }
L_8042918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804291A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804291C: cyc -= 2; r0 = rd8(r5 + 14);
L_804291E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042920: cyc -= 2; w8(r5 + 14, r0);
L_8042922: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042924: cyc -= 2; CMP(r0, 0x0u);
L_8042926: cyc -= 2; if (!fz) goto L_8042948;
L_8042928: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804292A: cyc -= 2; w8(r5 + 13, r0);
L_804292C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804292E: cyc -= 2; w8(r5 + 14, r0);
L_8042930: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042932: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042934: cyc -= 2; r4 = 0x3Du; NZ(r4);
L_8042936: cyc -= 2; w8(r0 + 0, r4);
L_8042938: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804293A: cyc -= 2; r1 = 0xEu; NZ(r1);
L_804293C: cyc -= 2; r14 = 0x8003940u;
L_804293E: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x8042941u; pc = t & ~1u; goto out; }
L_8042940: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042942: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042944: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042946: cyc -= 2; w8(r0 + 0, r4);
L_8042948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804294Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2403(void)
{
    REGS();
    switch (pc) {
    case 0x804294Cu: goto L_804294C;
    case 0x804294Eu: goto L_804294E;
    case 0x8042950u: goto L_8042950;
    case 0x8042952u: goto L_8042952;
    case 0x8042954u: goto L_8042954;
    case 0x8042956u: goto L_8042956;
    case 0x8042958u: goto L_8042958;
    case 0x804295Au: goto L_804295A;
    case 0x804295Cu: goto L_804295C;
    case 0x804295Eu: goto L_804295E;
    case 0x8042960u: goto L_8042960;
    case 0x8042962u: goto L_8042962;
    case 0x8042964u: goto L_8042964;
    case 0x8042966u: goto L_8042966;
    case 0x8042968u: goto L_8042968;
    case 0x804296Au: goto L_804296A;
    case 0x804296Cu: goto L_804296C;
    case 0x804296Eu: goto L_804296E;
    case 0x8042970u: goto L_8042970;
    case 0x8042972u: goto L_8042972;
    case 0x8042974u: goto L_8042974;
    case 0x8042976u: goto L_8042976;
    case 0x8042978u: goto L_8042978;
    case 0x804297Au: goto L_804297A;
    case 0x804297Cu: goto L_804297C;
    case 0x804297Eu: goto L_804297E;
    case 0x8042980u: goto L_8042980;
    case 0x8042982u: goto L_8042982;
    case 0x8042984u: goto L_8042984;
    case 0x8042986u: goto L_8042986;
    case 0x8042988u: goto L_8042988;
    case 0x804298Au: goto L_804298A;
    case 0x804298Cu: goto L_804298C;
    case 0x804298Eu: goto L_804298E;
    case 0x8042990u: goto L_8042990;
    case 0x8042992u: goto L_8042992;
    case 0x8042994u: goto L_8042994;
    case 0x8042996u: goto L_8042996;
    case 0x8042998u: goto L_8042998;
    case 0x804299Au: goto L_804299A;
    case 0x804299Cu: goto L_804299C;
    case 0x804299Eu: goto L_804299E;
    case 0x80429A0u: goto L_80429A0;
    case 0x80429A2u: goto L_80429A2;
    case 0x80429A4u: goto L_80429A4;
    case 0x80429A6u: goto L_80429A6;
    case 0x80429A8u: goto L_80429A8;
    case 0x80429AAu: goto L_80429AA;
    case 0x80429ACu: goto L_80429AC;
    case 0x80429AEu: goto L_80429AE;
    case 0x80429B0u: goto L_80429B0;
    case 0x80429B2u: goto L_80429B2;
    case 0x80429B4u: goto L_80429B4;
    case 0x80429B6u: goto L_80429B6;
    case 0x80429B8u: goto L_80429B8;
    case 0x80429BAu: goto L_80429BA;
    case 0x80429BCu: goto L_80429BC;
    case 0x80429BEu: goto L_80429BE;
    case 0x80429C0u: goto L_80429C0;
    case 0x80429C2u: goto L_80429C2;
    case 0x80429C4u: goto L_80429C4;
    case 0x80429C6u: goto L_80429C6;
    case 0x80429C8u: goto L_80429C8;
    case 0x80429CAu: goto L_80429CA;
    case 0x80429CCu: goto L_80429CC;
    case 0x80429CEu: goto L_80429CE;
    case 0x80429D0u: goto L_80429D0;
    case 0x80429D2u: goto L_80429D2;
    case 0x80429D4u: goto L_80429D4;
    case 0x80429D6u: goto L_80429D6;
    case 0x80429D8u: goto L_80429D8;
    case 0x80429DAu: goto L_80429DA;
    case 0x80429DCu: goto L_80429DC;
    case 0x80429DEu: goto L_80429DE;
    case 0x80429E0u: goto L_80429E0;
    case 0x80429E2u: goto L_80429E2;
    case 0x80429E4u: goto L_80429E4;
    case 0x80429E6u: goto L_80429E6;
    case 0x80429E8u: goto L_80429E8;
    case 0x80429EAu: goto L_80429EA;
    case 0x80429ECu: goto L_80429EC;
    case 0x80429EEu: goto L_80429EE;
    case 0x80429F0u: goto L_80429F0;
    case 0x80429F2u: goto L_80429F2;
    case 0x80429F4u: goto L_80429F4;
    case 0x80429F6u: goto L_80429F6;
    case 0x80429F8u: goto L_80429F8;
    case 0x80429FAu: goto L_80429FA;
    case 0x80429FCu: goto L_80429FC;
    case 0x80429FEu: goto L_80429FE;
    case 0x8042A00u: goto L_8042A00;
    case 0x8042A02u: goto L_8042A02;
    case 0x8042A04u: goto L_8042A04;
    case 0x8042A06u: goto L_8042A06;
    default: goto bad;
    }
L_804294C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804294E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042950: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042952: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8042954: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8042956: cyc -= 2; r0 = rd8(r1 + 5);
L_8042958: cyc -= 2; CMP(r0, 0x7Au);
L_804295A: cyc -= 2; if (fc && !fz) goto L_804296A;
L_804295C: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_804295E: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8042960: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8042962: cyc -= 2; r2 = ldr16(r1 + 4);
L_8042964: cyc -= 2; ADDS(r0, r0, r2);
L_8042966: cyc -= 2; w16(r1 + 4, r0);
L_8042968: cyc -= 2; goto L_804296E;
L_804296A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804296C: cyc -= 2; w8(r1 + 5, r0);
L_804296E: cyc -= 2; r0 = rd8(r1 + 5);
L_8042970: cyc -= 2; CMP(r0, 0x30u);
L_8042972: cyc -= 2; if (!fc || fz) goto L_804297C;
L_8042974: cyc -= 2; r0 = ldr16(r1 + 8);
L_8042976: cyc -= 2; r2 = ldr16(r1 + 0);
L_8042978: cyc -= 2; ADDS(r0, r0, r2);
L_804297A: cyc -= 2; w16(r1 + 0, r0);
L_804297C: cyc -= 2; r0 = ldr32(r5 + 100);
L_804297E: cyc -= 2; r0 = ldr32(r0 + 12);
L_8042980: cyc -= 2; r0 = rd8(r0 + 24);
L_8042982: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8042984: cyc -= 2; CMP(r0, 0x0u);
L_8042986: cyc -= 2; if (fz) { pc = 0x8042A0Cu; goto out; }
L_8042988: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804298A: cyc -= 2; r14 = 0x804398Eu;
L_804298C: cyc -= 2; { u32 t = r14 + 222; r14 = 0x804298Fu; pc = t & ~1u; goto out; }
L_804298E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8042990: cyc -= 2; r7 = 0xAu; NZ(r7);
L_8042992: cyc -= 2; SUBS(r7, 0u, r7);
L_8042994: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042996: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8042998: cyc -= 2; ADDS(r0, r0, r1);
L_804299A: cyc -= 2; r4 = ldr32(r0 + 0);
L_804299C: cyc -= 2; r1 = 0x36u; NZ(r1);
L_804299E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80429A0: cyc -= 2; CMP(r0, r7);
L_80429A2: cyc -= 2; if (fn != fv) goto L_8042A00;
L_80429A4: cyc -= 2; r0 = rd8(r4 + 24);
L_80429A6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80429A8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80429AA: cyc -= 2; CMP(r0, 0x1u);
L_80429AC: cyc -= 2; if (!fz) goto L_8042A00;
L_80429AE: cyc -= 2; CMP(r6, 0x0u);
L_80429B0: cyc -= 2; if (!fz) goto L_80429E6;
L_80429B2: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_80429B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80429B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80429B8: cyc -= 2; r14 = 0x80A19BCu;
L_80429BA: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x80429BDu; pc = t & ~1u; goto out; }
L_80429BC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80429BE: cyc -= 2; CMP(r1, 0x0u);
L_80429C0: cyc -= 2; if (fz) goto L_80429C8;
L_80429C2: cyc -= 2; r0 = ldr32(r5 + 100);
L_80429C4: cyc -= 2; r0 = ldr32(r0 + 16);
L_80429C6: cyc -= 2; w32(r1 + 80, r0);
L_80429C8: cyc -= 2; r0 = ldr32(r5 + 100);
L_80429CA: cyc -= 2; r0 = ldr32(r0 + 16);
L_80429CC: cyc -= 2; w32(r0 + 104, r1);
L_80429CE: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_80429D0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80429D2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80429D4: cyc -= 2; r14 = 0x80A19D8u;
L_80429D6: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x80429D9u; pc = t & ~1u; goto out; }
L_80429D8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80429DA: cyc -= 2; CMP(r1, 0x0u);
L_80429DC: cyc -= 2; if (fz) goto L_80429E6;
L_80429DE: cyc -= 2; r0 = ldr32(r5 + 100);
L_80429E0: cyc -= 2; r0 = ldr32(r0 + 16);
L_80429E2: cyc -= 2; r14 = 0x806E9E6u;
L_80429E4: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x80429E7u; pc = t & ~1u; goto out; }
L_80429E6: cyc -= 2; r1 = rd8(r4 + 16);
L_80429E8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80429EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80429EC: cyc -= 2; w8(r4 + 16, r0);
L_80429EE: cyc -= 2; r0 = rd8(r4 + 24);
L_80429F0: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80429F2: cyc -= 2; SUBS(r2, 0u, r2);
L_80429F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80429F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80429F8: cyc -= 2; w8(r4 + 24, r0);
L_80429FA: cyc -= 2; r0 = 0x161u;
L_80429FC: cyc -= 2; r14 = 0x80A2A00u;
L_80429FE: cyc -= 2; { u32 t = r14 + 128; r14 = 0x8042A01u; pc = t & ~1u; goto out; }
L_8042A00: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8042A02: cyc -= 2; CMP(r6, 0x3u);
L_8042A04: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042994u; goto out; } goto L_8042994; }
L_8042A06: cyc -= 2; { pc = 0x8042A3Eu; goto out; }
    pc = 0x8042A08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2404(void)
{
    REGS();
    switch (pc) {
    case 0x8042A0Cu: goto L_8042A0C;
    case 0x8042A0Eu: goto L_8042A0E;
    case 0x8042A10u: goto L_8042A10;
    case 0x8042A12u: goto L_8042A12;
    case 0x8042A14u: goto L_8042A14;
    case 0x8042A16u: goto L_8042A16;
    case 0x8042A18u: goto L_8042A18;
    case 0x8042A1Au: goto L_8042A1A;
    case 0x8042A1Cu: goto L_8042A1C;
    case 0x8042A1Eu: goto L_8042A1E;
    case 0x8042A20u: goto L_8042A20;
    case 0x8042A22u: goto L_8042A22;
    case 0x8042A24u: goto L_8042A24;
    case 0x8042A26u: goto L_8042A26;
    case 0x8042A28u: goto L_8042A28;
    case 0x8042A2Au: goto L_8042A2A;
    case 0x8042A2Cu: goto L_8042A2C;
    case 0x8042A2Eu: goto L_8042A2E;
    case 0x8042A30u: goto L_8042A30;
    case 0x8042A32u: goto L_8042A32;
    case 0x8042A34u: goto L_8042A34;
    case 0x8042A36u: goto L_8042A36;
    case 0x8042A38u: goto L_8042A38;
    case 0x8042A3Au: goto L_8042A3A;
    case 0x8042A3Cu: goto L_8042A3C;
    case 0x8042A3Eu: goto L_8042A3E;
    default: goto bad;
    }
L_8042A0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042A0E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8042A10: cyc -= 2; r1 = rd8(r0 + 0);
L_8042A12: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8042A14: cyc -= 2; w8(r0 + 0, r1);
L_8042A16: cyc -= 2; r0 = rd8(r5 + 14);
L_8042A18: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042A1A: cyc -= 2; w8(r5 + 14, r0);
L_8042A1C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042A1E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8042A20: cyc -= 2; CMP(r1, 0x0u);
L_8042A22: cyc -= 2; if (!fz) goto L_8042A3E;
L_8042A24: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8042A26: cyc -= 2; w8(r5 + 12, r0);
L_8042A28: cyc -= 2; w8(r5 + 13, r1);
L_8042A2A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8042A2C: cyc -= 2; w8(r5 + 14, r0);
L_8042A2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042A30: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042A32: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8042A34: cyc -= 2; w8(r0 + 0, r1);
L_8042A36: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042A38: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042A3A: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042A3C: cyc -= 2; w8(r0 + 0, r1);
L_8042A3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2405(void)
{
    REGS();
    switch (pc) {
    case 0x8042A40u: goto L_8042A40;
    case 0x8042A42u: goto L_8042A42;
    case 0x8042A44u: goto L_8042A44;
    case 0x8042A46u: goto L_8042A46;
    case 0x8042A48u: goto L_8042A48;
    case 0x8042A4Au: goto L_8042A4A;
    case 0x8042A4Cu: goto L_8042A4C;
    case 0x8042A4Eu: goto L_8042A4E;
    case 0x8042A50u: goto L_8042A50;
    case 0x8042A52u: goto L_8042A52;
    case 0x8042A54u: goto L_8042A54;
    case 0x8042A56u: goto L_8042A56;
    case 0x8042A58u: goto L_8042A58;
    case 0x8042A5Au: goto L_8042A5A;
    default: goto bad;
    }
L_8042A40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042A42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042A44: cyc -= 2; r1 = 0x80D09FCu;
L_8042A46: cyc -= 2; r0 = rd8(r4 + 13);
L_8042A48: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8042A4A: cyc -= 2; ADDS(r0, r0, r1);
L_8042A4C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8042A4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042A50: cyc -= 2; r14 = 0x8000A54u;
L_8042A52: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8042A55u; pc = t & ~1u; goto out; }
L_8042A54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042A56: cyc -= 2; r14 = 0x8042A5Au;
L_8042A58: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8042A5Bu; pc = t & ~1u; goto out; }
L_8042A5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2406(void)
{
    REGS();
    switch (pc) {
    case 0x8042A60u: goto L_8042A60;
    case 0x8042A62u: goto L_8042A62;
    case 0x8042A64u: goto L_8042A64;
    case 0x8042A66u: goto L_8042A66;
    case 0x8042A68u: goto L_8042A68;
    case 0x8042A6Au: goto L_8042A6A;
    case 0x8042A6Cu: goto L_8042A6C;
    case 0x8042A6Eu: goto L_8042A6E;
    case 0x8042A70u: goto L_8042A70;
    case 0x8042A72u: goto L_8042A72;
    case 0x8042A74u: goto L_8042A74;
    case 0x8042A76u: goto L_8042A76;
    case 0x8042A78u: goto L_8042A78;
    case 0x8042A7Au: goto L_8042A7A;
    case 0x8042A7Cu: goto L_8042A7C;
    case 0x8042A7Eu: goto L_8042A7E;
    case 0x8042A80u: goto L_8042A80;
    case 0x8042A82u: goto L_8042A82;
    case 0x8042A84u: goto L_8042A84;
    case 0x8042A86u: goto L_8042A86;
    case 0x8042A88u: goto L_8042A88;
    case 0x8042A8Au: goto L_8042A8A;
    case 0x8042A8Cu: goto L_8042A8C;
    case 0x8042A8Eu: goto L_8042A8E;
    case 0x8042A90u: goto L_8042A90;
    case 0x8042A92u: goto L_8042A92;
    case 0x8042A94u: goto L_8042A94;
    case 0x8042A96u: goto L_8042A96;
    case 0x8042A98u: goto L_8042A98;
    case 0x8042A9Au: goto L_8042A9A;
    case 0x8042A9Cu: goto L_8042A9C;
    case 0x8042A9Eu: goto L_8042A9E;
    case 0x8042AA0u: goto L_8042AA0;
    case 0x8042AA2u: goto L_8042AA2;
    case 0x8042AA4u: goto L_8042AA4;
    case 0x8042AA6u: goto L_8042AA6;
    case 0x8042AA8u: goto L_8042AA8;
    case 0x8042AAAu: goto L_8042AAA;
    case 0x8042AACu: goto L_8042AAC;
    case 0x8042AAEu: goto L_8042AAE;
    case 0x8042AB0u: goto L_8042AB0;
    case 0x8042AB2u: goto L_8042AB2;
    case 0x8042AB4u: goto L_8042AB4;
    case 0x8042AB6u: goto L_8042AB6;
    case 0x8042AB8u: goto L_8042AB8;
    case 0x8042ABAu: goto L_8042ABA;
    case 0x8042ABCu: goto L_8042ABC;
    case 0x8042ABEu: goto L_8042ABE;
    case 0x8042AC0u: goto L_8042AC0;
    case 0x8042AC2u: goto L_8042AC2;
    case 0x8042AC4u: goto L_8042AC4;
    case 0x8042AC6u: goto L_8042AC6;
    case 0x8042AC8u: goto L_8042AC8;
    case 0x8042ACAu: goto L_8042ACA;
    case 0x8042ACCu: goto L_8042ACC;
    case 0x8042ACEu: goto L_8042ACE;
    case 0x8042AD0u: goto L_8042AD0;
    case 0x8042AD2u: goto L_8042AD2;
    case 0x8042AD4u: goto L_8042AD4;
    case 0x8042AD6u: goto L_8042AD6;
    case 0x8042AD8u: goto L_8042AD8;
    case 0x8042ADAu: goto L_8042ADA;
    case 0x8042ADCu: goto L_8042ADC;
    case 0x8042ADEu: goto L_8042ADE;
    case 0x8042AE0u: goto L_8042AE0;
    case 0x8042AE2u: goto L_8042AE2;
    case 0x8042AE4u: goto L_8042AE4;
    case 0x8042AE6u: goto L_8042AE6;
    case 0x8042AE8u: goto L_8042AE8;
    case 0x8042AEAu: goto L_8042AEA;
    case 0x8042AECu: goto L_8042AEC;
    case 0x8042AEEu: goto L_8042AEE;
    case 0x8042AF0u: goto L_8042AF0;
    case 0x8042AF2u: goto L_8042AF2;
    case 0x8042AF4u: goto L_8042AF4;
    case 0x8042AF6u: goto L_8042AF6;
    case 0x8042AF8u: goto L_8042AF8;
    case 0x8042AFAu: goto L_8042AFA;
    case 0x8042AFCu: goto L_8042AFC;
    case 0x8042AFEu: goto L_8042AFE;
    case 0x8042B00u: goto L_8042B00;
    case 0x8042B02u: goto L_8042B02;
    case 0x8042B04u: goto L_8042B04;
    case 0x8042B06u: goto L_8042B06;
    case 0x8042B08u: goto L_8042B08;
    case 0x8042B0Au: goto L_8042B0A;
    case 0x8042B0Cu: goto L_8042B0C;
    case 0x8042B0Eu: goto L_8042B0E;
    case 0x8042B10u: goto L_8042B10;
    case 0x8042B12u: goto L_8042B12;
    case 0x8042B14u: goto L_8042B14;
    case 0x8042B16u: goto L_8042B16;
    case 0x8042B18u: goto L_8042B18;
    case 0x8042B1Au: goto L_8042B1A;
    case 0x8042B1Cu: goto L_8042B1C;
    case 0x8042B1Eu: goto L_8042B1E;
    case 0x8042B20u: goto L_8042B20;
    case 0x8042B22u: goto L_8042B22;
    case 0x8042B24u: goto L_8042B24;
    case 0x8042B26u: goto L_8042B26;
    case 0x8042B28u: goto L_8042B28;
    case 0x8042B2Au: goto L_8042B2A;
    case 0x8042B2Cu: goto L_8042B2C;
    case 0x8042B2Eu: goto L_8042B2E;
    case 0x8042B30u: goto L_8042B30;
    case 0x8042B32u: goto L_8042B32;
    case 0x8042B34u: goto L_8042B34;
    case 0x8042B36u: goto L_8042B36;
    case 0x8042B38u: goto L_8042B38;
    case 0x8042B3Au: goto L_8042B3A;
    case 0x8042B3Cu: goto L_8042B3C;
    case 0x8042B3Eu: goto L_8042B3E;
    default: goto bad;
    }
L_8042A60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8042A62: cyc -= 2; r7 = r8_;
L_8042A64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8042A66: cyc -= 2; r13 -= 4;
L_8042A68: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8042A6A: cyc -= 2; r0 = rd8(r7 + 14);
L_8042A6C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042A6E: cyc -= 2; w8(r7 + 14, r0);
L_8042A70: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042A72: cyc -= 2; CMP(r0, 0x0u);
L_8042A74: cyc -= 2; if (!fz) goto L_8042B38;
L_8042A76: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042A78: cyc -= 2; w8(r7 + 14, r0);
L_8042A7A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8042A7C: cyc -= 2; w8(r7 + 15, r0);
L_8042A7E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042A80: cyc -= 2; w8(r7 + 13, r0);
L_8042A82: cyc -= 2; r14 = 0x8000A86u;
L_8042A84: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8042A87u; pc = t & ~1u; goto out; }
L_8042A86: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8042A88: cyc -= 2; r1 &= r0; NZ(r1);
L_8042A8A: cyc -= 2; r0 = 0x80D0A24u;
L_8042A8C: cyc -= 2; ADDS(r1, r1, r0);
L_8042A8E: cyc -= 2; r3 = 0x3001160u;
L_8042A90: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8042A92: cyc -= 2; r2 = ldrsh(r3 + r0);
L_8042A94: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8042A96: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8042A98: cyc -= 2; ADDS(r6, r2, r0);
L_8042A9A: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8042A9C: cyc -= 2; r2 = ldrsh(r3 + r0);
L_8042A9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042AA0: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8042AA2: cyc -= 2; ADDS(r5, r2, r0);
L_8042AA4: cyc -= 2; r3 = 0x3000BF0u;
L_8042AA6: cyc -= 2; r2 = ldr16(r3 + 6);
L_8042AA8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8042AAA: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8042AAC: cyc -= 2; CMP(r0, r6);
L_8042AAE: cyc -= 2; if (fz || fn != fv) goto L_8042AB2;
L_8042AB0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042AB2: cyc -= 2; r0 = ldr16(r3 + 30);
L_8042AB4: cyc -= 2; ADDS(r0, r2, r0);
L_8042AB6: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8042AB8: cyc -= 2; CMP(r0, r6);
L_8042ABA: cyc -= 2; if (fn == fv) goto L_8042ABE;
L_8042ABC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042ABE: cyc -= 2; r1 = ldr16(r3 + 8);
L_8042AC0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8042AC2: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8042AC4: cyc -= 2; CMP(r0, r5);
L_8042AC6: cyc -= 2; if (fz || fn != fv) goto L_8042ACA;
L_8042AC8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042ACA: cyc -= 2; r0 = ldr16(r3 + 32);
L_8042ACC: cyc -= 2; ADDS(r0, r1, r0);
L_8042ACE: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8042AD0: cyc -= 2; CMP(r0, r5);
L_8042AD2: cyc -= 2; if (fn == fv) goto L_8042AD6;
L_8042AD4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042AD6: cyc -= 2; SUBS(r0, r6, r2);
L_8042AD8: cyc -= 2; SUBS(r0, r0, 0x90u);
L_8042ADA: cyc -= 2; CMP(r0, 0x40u);
L_8042ADC: cyc -= 2; if (fc && !fz) goto L_8042AEE;
L_8042ADE: cyc -= 2; SUBS(r0, r5, r1);
L_8042AE0: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8042AE2: cyc -= 2; CMP(r0, 0x40u);
L_8042AE4: cyc -= 2; if (fc && !fz) goto L_8042AEE;
L_8042AE6: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8042AE8: cyc -= 2; ADDS(r6, r6, 0xB0u);
L_8042AEA: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8042AEC: cyc -= 2; ADDS(r5, r5, 0x40u);
L_8042AEE: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8042AF0: cyc -= 2; r8_ = r4;
L_8042AF2: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8042AF4: cyc -= 2; r0 = ldr32(r7 + 100);
L_8042AF6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8042AF8: cyc -= 2; ADDS(r0, r0, r1);
L_8042AFA: cyc -= 2; r2 = ldr32(r0 + 0);
L_8042AFC: cyc -= 2; w16(r2 + 46, r6);
L_8042AFE: cyc -= 2; w16(r2 + 50, r5);
L_8042B00: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8042B02: cyc -= 2; w16(r2 + 54, r0);
L_8042B04: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8042B06: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8042B08: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8042B0A: cyc -= 2; w8(r1 + 0, r0);
L_8042B0C: cyc -= 2; r1 = ldr32(r7 + 100);
L_8042B0E: cyc -= 2; ADDS(r1, r1, r3);
L_8042B10: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8042B12: cyc -= 2; w16(r1 + 0, r0);
L_8042B14: cyc -= 2; r0 = r8_;
L_8042B16: cyc -= 2; w16(r1 + 4, r0);
L_8042B18: cyc -= 2; r0 = 0x80D0B45u;
L_8042B1A: cyc -= 2; ADDS(r0, r4, r0);
L_8042B1C: cyc -= 2; r0 = rd8(r0 + 0);
L_8042B1E: cyc -= 2; w8(r1 + 12, r0);
L_8042B20: cyc -= 2; CMP(r4, 0x0u);
L_8042B22: cyc -= 2; if (fz) goto L_8042B30;
L_8042B24: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8042B26: cyc -= 2; r1 = 0x12u; NZ(r1);
L_8042B28: cyc -= 2; w32(r13 + 0, r3);
L_8042B2A: cyc -= 2; r14 = 0x8003B2Eu;
L_8042B2C: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8042B2Fu; pc = t & ~1u; goto out; }
L_8042B2E: cyc -= 2; r3 = ldr32(r13 + 0);
L_8042B30: cyc -= 2; ADDS(r3, r3, 0x10u);
L_8042B32: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8042B34: cyc -= 2; CMP(r4, 0x3u);
L_8042B36: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042AF4u; goto out; } goto L_8042AF4; }
L_8042B38: cyc -= 2; r13 += 4;
L_8042B3A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8042B3C: cyc -= 2; r8_ = r3;
L_8042B3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2407(void)
{
    REGS();
    switch (pc) {
    case 0x8042B50u: goto L_8042B50;
    case 0x8042B52u: goto L_8042B52;
    case 0x8042B54u: goto L_8042B54;
    case 0x8042B56u: goto L_8042B56;
    case 0x8042B58u: goto L_8042B58;
    case 0x8042B5Au: goto L_8042B5A;
    case 0x8042B5Cu: goto L_8042B5C;
    case 0x8042B5Eu: goto L_8042B5E;
    case 0x8042B60u: goto L_8042B60;
    case 0x8042B62u: goto L_8042B62;
    case 0x8042B64u: goto L_8042B64;
    case 0x8042B66u: goto L_8042B66;
    case 0x8042B68u: goto L_8042B68;
    case 0x8042B6Au: goto L_8042B6A;
    case 0x8042B6Cu: goto L_8042B6C;
    case 0x8042B6Eu: goto L_8042B6E;
    case 0x8042B70u: goto L_8042B70;
    case 0x8042B72u: goto L_8042B72;
    case 0x8042B74u: goto L_8042B74;
    case 0x8042B76u: goto L_8042B76;
    case 0x8042B78u: goto L_8042B78;
    case 0x8042B7Au: goto L_8042B7A;
    case 0x8042B7Cu: goto L_8042B7C;
    case 0x8042B7Eu: goto L_8042B7E;
    case 0x8042B80u: goto L_8042B80;
    case 0x8042B82u: goto L_8042B82;
    case 0x8042B84u: goto L_8042B84;
    case 0x8042B86u: goto L_8042B86;
    case 0x8042B88u: goto L_8042B88;
    case 0x8042B8Au: goto L_8042B8A;
    case 0x8042B8Cu: goto L_8042B8C;
    case 0x8042B8Eu: goto L_8042B8E;
    case 0x8042B90u: goto L_8042B90;
    case 0x8042B92u: goto L_8042B92;
    case 0x8042B94u: goto L_8042B94;
    default: goto bad;
    }
L_8042B50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042B52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042B54: cyc -= 2; r0 = rd8(r4 + 14);
L_8042B56: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042B58: cyc -= 2; w8(r4 + 14, r0);
L_8042B5A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042B5C: cyc -= 2; CMP(r0, 0x0u);
L_8042B5E: cyc -= 2; if (!fz) goto L_8042B94;
L_8042B60: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8042B62: cyc -= 2; w8(r4 + 13, r0);
L_8042B64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042B66: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042B68: cyc -= 2; r1 = 0x3Du; NZ(r1);
L_8042B6A: cyc -= 2; w8(r0 + 0, r1);
L_8042B6C: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042B6E: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042B70: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042B72: cyc -= 2; w8(r0 + 0, r1);
L_8042B74: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_8042B76: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8042B78: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8042B7A: cyc -= 2; r14 = 0x80A1B7Eu;
L_8042B7C: cyc -= 2; { u32 t = r14 + 1534; r14 = 0x8042B7Fu; pc = t & ~1u; goto out; }
L_8042B7E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8042B80: cyc -= 2; CMP(r1, 0x0u);
L_8042B82: cyc -= 2; if (fz) goto L_8042B8A;
L_8042B84: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042B86: cyc -= 2; r0 = ldr32(r0 + 12);
L_8042B88: cyc -= 2; w32(r1 + 80, r0);
L_8042B8A: cyc -= 2; w32(r4 + 104, r1);
L_8042B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042B8E: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8042B90: cyc -= 2; r14 = 0x8003B94u;
L_8042B92: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x8042B95u; pc = t & ~1u; goto out; }
L_8042B94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2408(void)
{
    REGS();
    switch (pc) {
    case 0x8042B98u: goto L_8042B98;
    case 0x8042B9Au: goto L_8042B9A;
    case 0x8042B9Cu: goto L_8042B9C;
    case 0x8042B9Eu: goto L_8042B9E;
    case 0x8042BA0u: goto L_8042BA0;
    case 0x8042BA2u: goto L_8042BA2;
    case 0x8042BA4u: goto L_8042BA4;
    case 0x8042BA6u: goto L_8042BA6;
    case 0x8042BA8u: goto L_8042BA8;
    case 0x8042BAAu: goto L_8042BAA;
    case 0x8042BACu: goto L_8042BAC;
    case 0x8042BAEu: goto L_8042BAE;
    case 0x8042BB0u: goto L_8042BB0;
    case 0x8042BB2u: goto L_8042BB2;
    case 0x8042BB4u: goto L_8042BB4;
    case 0x8042BB6u: goto L_8042BB6;
    case 0x8042BB8u: goto L_8042BB8;
    case 0x8042BBAu: goto L_8042BBA;
    case 0x8042BBCu: goto L_8042BBC;
    case 0x8042BBEu: goto L_8042BBE;
    case 0x8042BC0u: goto L_8042BC0;
    case 0x8042BC2u: goto L_8042BC2;
    case 0x8042BC4u: goto L_8042BC4;
    case 0x8042BC6u: goto L_8042BC6;
    case 0x8042BC8u: goto L_8042BC8;
    case 0x8042BCAu: goto L_8042BCA;
    case 0x8042BCCu: goto L_8042BCC;
    case 0x8042BCEu: goto L_8042BCE;
    case 0x8042BD0u: goto L_8042BD0;
    case 0x8042BD2u: goto L_8042BD2;
    case 0x8042BD4u: goto L_8042BD4;
    case 0x8042BD6u: goto L_8042BD6;
    case 0x8042BD8u: goto L_8042BD8;
    case 0x8042BDAu: goto L_8042BDA;
    case 0x8042BDCu: goto L_8042BDC;
    case 0x8042BDEu: goto L_8042BDE;
    case 0x8042BE0u: goto L_8042BE0;
    case 0x8042BE2u: goto L_8042BE2;
    case 0x8042BE4u: goto L_8042BE4;
    case 0x8042BE6u: goto L_8042BE6;
    case 0x8042BE8u: goto L_8042BE8;
    case 0x8042BEAu: goto L_8042BEA;
    case 0x8042BECu: goto L_8042BEC;
    case 0x8042BEEu: goto L_8042BEE;
    case 0x8042BF0u: goto L_8042BF0;
    case 0x8042BF2u: goto L_8042BF2;
    case 0x8042BF4u: goto L_8042BF4;
    case 0x8042BF6u: goto L_8042BF6;
    case 0x8042BF8u: goto L_8042BF8;
    case 0x8042BFAu: goto L_8042BFA;
    case 0x8042BFCu: goto L_8042BFC;
    case 0x8042BFEu: goto L_8042BFE;
    case 0x8042C00u: goto L_8042C00;
    case 0x8042C02u: goto L_8042C02;
    case 0x8042C04u: goto L_8042C04;
    case 0x8042C06u: goto L_8042C06;
    case 0x8042C08u: goto L_8042C08;
    case 0x8042C0Au: goto L_8042C0A;
    case 0x8042C0Cu: goto L_8042C0C;
    case 0x8042C0Eu: goto L_8042C0E;
    case 0x8042C10u: goto L_8042C10;
    case 0x8042C12u: goto L_8042C12;
    case 0x8042C14u: goto L_8042C14;
    case 0x8042C16u: goto L_8042C16;
    case 0x8042C18u: goto L_8042C18;
    case 0x8042C1Au: goto L_8042C1A;
    case 0x8042C1Cu: goto L_8042C1C;
    case 0x8042C1Eu: goto L_8042C1E;
    case 0x8042C20u: goto L_8042C20;
    case 0x8042C22u: goto L_8042C22;
    case 0x8042C24u: goto L_8042C24;
    case 0x8042C26u: goto L_8042C26;
    case 0x8042C28u: goto L_8042C28;
    case 0x8042C2Au: goto L_8042C2A;
    case 0x8042C2Cu: goto L_8042C2C;
    case 0x8042C2Eu: goto L_8042C2E;
    case 0x8042C30u: goto L_8042C30;
    case 0x8042C32u: goto L_8042C32;
    case 0x8042C34u: goto L_8042C34;
    case 0x8042C36u: goto L_8042C36;
    case 0x8042C38u: goto L_8042C38;
    case 0x8042C3Au: goto L_8042C3A;
    case 0x8042C3Cu: goto L_8042C3C;
    case 0x8042C3Eu: goto L_8042C3E;
    case 0x8042C40u: goto L_8042C40;
    case 0x8042C42u: goto L_8042C42;
    case 0x8042C44u: goto L_8042C44;
    case 0x8042C46u: goto L_8042C46;
    case 0x8042C48u: goto L_8042C48;
    default: goto bad;
    }
L_8042B98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8042B9A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042B9C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8042B9E: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042BA0: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8042BA2: cyc -= 2; ADDS(r0, r0, r1);
L_8042BA4: cyc -= 2; r4 = ldr32(r0 + 0);
L_8042BA6: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8042BA8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8042BAA: cyc -= 2; CMP(r0, 0x3u);
L_8042BAC: cyc -= 2; if (!fz && fn == fv) goto L_8042BF0;
L_8042BAE: cyc -= 2; CMP(r6, 0x2u);
L_8042BB0: cyc -= 2; if (fz) goto L_8042BBA;
L_8042BB2: cyc -= 2; r1 = rd8(r4 + 16);
L_8042BB4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8042BB6: cyc -= 2; r0 |= r1; NZ(r0);
L_8042BB8: cyc -= 2; w8(r4 + 16, r0);
L_8042BBA: cyc -= 2; r0 = rd8(r4 + 24);
L_8042BBC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8042BBE: cyc -= 2; CMP(r0, 0x0u);
L_8042BC0: cyc -= 2; if (!fz) goto L_8042BE0;
L_8042BC2: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_8042BC4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8042BC6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8042BC8: cyc -= 2; r14 = 0x80A1BCCu;
L_8042BCA: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8042BCDu; pc = t & ~1u; goto out; }
L_8042BCC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8042BCE: cyc -= 2; CMP(r1, 0x0u);
L_8042BD0: cyc -= 2; if (fz) goto L_8042BE0;
L_8042BD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042BD4: cyc -= 2; r14 = 0x806EBD8u;
L_8042BD6: cyc -= 2; { u32 t = r14 + 2188; r14 = 0x8042BD9u; pc = t & ~1u; goto out; }
L_8042BD8: cyc -= 2; r0 = 0xB3u; NZ(r0);
L_8042BDA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8042BDC: cyc -= 2; r14 = 0x80A1BE0u;
L_8042BDE: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x8042BE1u; pc = t & ~1u; goto out; }
L_8042BE0: cyc -= 2; r0 = rd8(r4 + 24);
L_8042BE2: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8042BE4: cyc -= 2; SUBS(r2, 0u, r2);
L_8042BE6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8042BE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8042BEA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8042BEC: cyc -= 2; r0 |= r1; NZ(r0);
L_8042BEE: cyc -= 2; w8(r4 + 24, r0);
L_8042BF0: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8042BF2: cyc -= 2; CMP(r6, 0x3u);
L_8042BF4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042B9Eu; goto out; } goto L_8042B9E; }
L_8042BF6: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042BF8: cyc -= 2; r4 = ldr32(r0 + 12);
L_8042BFA: cyc -= 2; r2 = ldr16(r4 + 54);
L_8042BFC: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8042BFE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8042C00: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8042C02: cyc -= 2; SUBS(r0, 0u, r0);
L_8042C04: cyc -= 2; CMP(r1, r0);
L_8042C06: cyc -= 2; if (!fz && fn == fv) { pc = 0x8042C54u; goto out; }
L_8042C08: cyc -= 2; r0 = 0xFFFBu;
L_8042C0A: cyc -= 2; w16(r4 + 54, r0);
L_8042C0C: cyc -= 2; r2 = ldr32(r5 + 100);
L_8042C0E: cyc -= 2; r1 = 0x80D0A2Cu;
L_8042C10: cyc -= 2; r0 = rd8(r5 + 11);
L_8042C12: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8042C14: cyc -= 2; ADDS(r0, r0, r1);
L_8042C16: cyc -= 2; r0 = ldr16(r0 + 0);
L_8042C18: cyc -= 2; w16(r2 + 32, r0);
L_8042C1A: cyc -= 2; r1 = ldr32(r5 + 100);
L_8042C1C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8042C1E: cyc -= 2; w16(r1 + 34, r0);
L_8042C20: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8042C22: cyc -= 2; w8(r5 + 13, r0);
L_8042C24: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8042C26: cyc -= 2; w8(r5 + 14, r0);
L_8042C28: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042C2A: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042C2C: cyc -= 2; r4 = 0x39u; NZ(r4);
L_8042C2E: cyc -= 2; w8(r0 + 0, r4);
L_8042C30: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8042C32: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8042C34: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8042C36: cyc -= 2; w8(r1 + 0, r0);
L_8042C38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042C3A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8042C3C: cyc -= 2; r14 = 0x8003C40u;
L_8042C3E: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8042C41u; pc = t & ~1u; goto out; }
L_8042C40: cyc -= 2; r0 = ldr32(r5 + 100);
L_8042C42: cyc -= 2; r0 = ldr32(r0 + 4);
L_8042C44: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042C46: cyc -= 2; w8(r0 + 0, r4);
L_8042C48: cyc -= 2; { pc = 0x8042C58u; goto out; }
    pc = 0x8042C4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2409(void)
{
    REGS();
    switch (pc) {
    case 0x8042C54u: goto L_8042C54;
    case 0x8042C56u: goto L_8042C56;
    case 0x8042C58u: goto L_8042C58;
    default: goto bad;
    }
L_8042C54: cyc -= 2; SUBS(r0, r2, 0x2u);
L_8042C56: cyc -= 2; w16(r4 + 54, r0);
L_8042C58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2410(void)
{
    REGS();
    switch (pc) {
    case 0x8042C5Cu: goto L_8042C5C;
    case 0x8042C5Eu: goto L_8042C5E;
    case 0x8042C60u: goto L_8042C60;
    case 0x8042C62u: goto L_8042C62;
    case 0x8042C64u: goto L_8042C64;
    case 0x8042C66u: goto L_8042C66;
    case 0x8042C68u: goto L_8042C68;
    case 0x8042C6Au: goto L_8042C6A;
    case 0x8042C6Cu: goto L_8042C6C;
    case 0x8042C6Eu: goto L_8042C6E;
    case 0x8042C70u: goto L_8042C70;
    case 0x8042C72u: goto L_8042C72;
    case 0x8042C74u: goto L_8042C74;
    case 0x8042C76u: goto L_8042C76;
    case 0x8042C78u: goto L_8042C78;
    case 0x8042C7Au: goto L_8042C7A;
    case 0x8042C7Cu: goto L_8042C7C;
    case 0x8042C7Eu: goto L_8042C7E;
    case 0x8042C80u: goto L_8042C80;
    case 0x8042C82u: goto L_8042C82;
    case 0x8042C84u: goto L_8042C84;
    case 0x8042C86u: goto L_8042C86;
    case 0x8042C88u: goto L_8042C88;
    case 0x8042C8Au: goto L_8042C8A;
    case 0x8042C8Cu: goto L_8042C8C;
    case 0x8042C8Eu: goto L_8042C8E;
    case 0x8042C90u: goto L_8042C90;
    case 0x8042C92u: goto L_8042C92;
    case 0x8042C94u: goto L_8042C94;
    case 0x8042C96u: goto L_8042C96;
    case 0x8042C98u: goto L_8042C98;
    case 0x8042C9Au: goto L_8042C9A;
    case 0x8042C9Cu: goto L_8042C9C;
    case 0x8042C9Eu: goto L_8042C9E;
    case 0x8042CA0u: goto L_8042CA0;
    case 0x8042CA2u: goto L_8042CA2;
    case 0x8042CA4u: goto L_8042CA4;
    case 0x8042CA6u: goto L_8042CA6;
    case 0x8042CA8u: goto L_8042CA8;
    case 0x8042CAAu: goto L_8042CAA;
    case 0x8042CACu: goto L_8042CAC;
    case 0x8042CAEu: goto L_8042CAE;
    case 0x8042CB0u: goto L_8042CB0;
    case 0x8042CB2u: goto L_8042CB2;
    case 0x8042CB4u: goto L_8042CB4;
    case 0x8042CB6u: goto L_8042CB6;
    case 0x8042CB8u: goto L_8042CB8;
    case 0x8042CBAu: goto L_8042CBA;
    case 0x8042CBCu: goto L_8042CBC;
    case 0x8042CBEu: goto L_8042CBE;
    case 0x8042CC0u: goto L_8042CC0;
    case 0x8042CC2u: goto L_8042CC2;
    case 0x8042CC4u: goto L_8042CC4;
    case 0x8042CC6u: goto L_8042CC6;
    case 0x8042CC8u: goto L_8042CC8;
    case 0x8042CCAu: goto L_8042CCA;
    case 0x8042CCCu: goto L_8042CCC;
    case 0x8042CCEu: goto L_8042CCE;
    case 0x8042CD0u: goto L_8042CD0;
    case 0x8042CD2u: goto L_8042CD2;
    case 0x8042CD4u: goto L_8042CD4;
    case 0x8042CD6u: goto L_8042CD6;
    case 0x8042CD8u: goto L_8042CD8;
    case 0x8042CDAu: goto L_8042CDA;
    case 0x8042CDCu: goto L_8042CDC;
    case 0x8042CDEu: goto L_8042CDE;
    case 0x8042CE0u: goto L_8042CE0;
    case 0x8042CE2u: goto L_8042CE2;
    case 0x8042CE4u: goto L_8042CE4;
    case 0x8042CE6u: goto L_8042CE6;
    case 0x8042CE8u: goto L_8042CE8;
    case 0x8042CEAu: goto L_8042CEA;
    case 0x8042CECu: goto L_8042CEC;
    case 0x8042CEEu: goto L_8042CEE;
    case 0x8042CF0u: goto L_8042CF0;
    case 0x8042CF2u: goto L_8042CF2;
    case 0x8042CF4u: goto L_8042CF4;
    case 0x8042CF6u: goto L_8042CF6;
    case 0x8042CF8u: goto L_8042CF8;
    case 0x8042CFAu: goto L_8042CFA;
    case 0x8042CFCu: goto L_8042CFC;
    case 0x8042CFEu: goto L_8042CFE;
    default: goto bad;
    }
L_8042C5C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8042C5E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042C60: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8042C62: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_8042C64: cyc -= 2; r0 = rd8(r1 + 0);
L_8042C66: cyc -= 2; CMP(r0, 0x0u);
L_8042C68: cyc -= 2; if (!fz) goto L_8042C76;
L_8042C6A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042C6C: cyc -= 2; r14 = 0x8042C70u;
L_8042C6E: cyc -= 2; { u32 t = r14 + 3668; r14 = 0x8042C71u; pc = t & ~1u; goto out; }
L_8042C70: cyc -= 2; CMP(r0, 0x0u);
L_8042C72: cyc -= 2; if (!fz) { pc = 0x8042D1Cu; goto out; }
L_8042C74: cyc -= 2; goto L_8042C7A;
L_8042C76: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042C78: cyc -= 2; w8(r1 + 0, r0);
L_8042C7A: cyc -= 2; r7 = ldr32(r6 + 100);
L_8042C7C: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8042C7E: cyc -= 2; ADDS(r5, r5, 0x18u);
L_8042C80: cyc -= 2; r0 = rd8(r6 + 14);
L_8042C82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042C84: cyc -= 2; w8(r6 + 14, r0);
L_8042C86: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042C88: cyc -= 2; CMP(r0, 0x0u);
L_8042C8A: cyc -= 2; if (!fz) goto L_8042CDE;
L_8042C8C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8042C8E: cyc -= 2; w8(r6 + 13, r0);
L_8042C90: cyc -= 2; r14 = 0x8000C94u;
L_8042C92: cyc -= 2; { u32 t = r14 + 516; r14 = 0x8042C95u; pc = t & ~1u; goto out; }
L_8042C94: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8042C96: cyc -= 2; r0 &= r1; NZ(r0);
L_8042C98: cyc -= 2; ADDS(r0, r0, 0x28u);
L_8042C9A: cyc -= 2; w8(r6 + 14, r0);
L_8042C9C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8042C9E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8042CA0: cyc -= 2; w16(r6 + 36, r0);
L_8042CA2: cyc -= 2; r0 = rd8(r5 + 1);
L_8042CA4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8042CA6: cyc -= 2; w8(r6 + 21, r0);
L_8042CA8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8042CAA: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8042CAC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8042CAE: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8042CB0: cyc -= 2; r3 = 0x3000BF0u;
L_8042CB2: cyc -= 2; r2 = ldr16(r3 + 6);
L_8042CB4: cyc -= 2; r4 = 0x88u; NZ(r4);
L_8042CB6: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8042CB8: cyc -= 2; ADDS(r2, r2, r4);
L_8042CBA: cyc -= 2; r3 = ldr16(r3 + 8);
L_8042CBC: cyc -= 2; ADDS(r3, r3, 0x60u);
L_8042CBE: cyc -= 2; r14 = 0x8003CC2u;
L_8042CC0: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8042CC3u; pc = t & ~1u; goto out; }
L_8042CC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042CC4: cyc -= 2; r14 = 0x8000CC8u;
L_8042CC6: cyc -= 2; { u32 t = r14 + 464; r14 = 0x8042CC9u; pc = t & ~1u; goto out; }
L_8042CC8: cyc -= 2; r2 = 0x80D0A30u;
L_8042CCA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8042CCC: cyc -= 2; r1 &= r0; NZ(r1);
L_8042CCE: cyc -= 2; ADDS(r1, r1, r2);
L_8042CD0: cyc -= 2; r0 = rd8(r1 + 0);
L_8042CD2: cyc -= 2; ADDS(r0, r0, r4);
L_8042CD4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8042CD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8042CD8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8042CDA: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8042CDC: cyc -= 2; w8(r1 + 0, r0);
L_8042CDE: cyc -= 2; r0 = ldr16(r5 + 8);
L_8042CE0: cyc -= 2; r1 = ldr16(r7 + 24);
L_8042CE2: cyc -= 2; ADDS(r0, r0, r1);
L_8042CE4: cyc -= 2; w16(r7 + 24, r0);
L_8042CE6: cyc -= 2; r0 = ldr16(r5 + 10);
L_8042CE8: cyc -= 2; r2 = ldr16(r5 + 4);
L_8042CEA: cyc -= 2; ADDS(r1, r0, r2);
L_8042CEC: cyc -= 2; w16(r5 + 4, r1);
L_8042CEE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8042CF0: cyc -= 2; CMP(r0, 0x0u);
L_8042CF2: cyc -= 2; if (fz || fn != fv) { pc = 0x8042D08u; goto out; }
L_8042CF4: cyc -= 2; r0 = rd8(r5 + 5);
L_8042CF6: cyc -= 2; CMP(r0, 0x18u);
L_8042CF8: cyc -= 2; if (!fc || fz) { pc = 0x8042D16u; goto out; }
L_8042CFA: cyc -= 2; r4 = 0xAu; NZ(r4);
L_8042CFC: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8042CFE: cyc -= 2; { pc = 0x8042D12u; goto out; }
    pc = 0x8042D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2411(void)
{
    REGS();
    switch (pc) {
    case 0x8042D08u: goto L_8042D08;
    case 0x8042D0Au: goto L_8042D0A;
    case 0x8042D0Cu: goto L_8042D0C;
    case 0x8042D0Eu: goto L_8042D0E;
    case 0x8042D10u: goto L_8042D10;
    case 0x8042D12u: goto L_8042D12;
    case 0x8042D14u: goto L_8042D14;
    case 0x8042D16u: goto L_8042D16;
    case 0x8042D18u: goto L_8042D18;
    case 0x8042D1Au: goto L_8042D1A;
    case 0x8042D1Cu: goto L_8042D1C;
    default: goto bad;
    }
L_8042D08: cyc -= 2; r0 = rd8(r5 + 5);
L_8042D0A: cyc -= 2; CMP(r0, 0x3u);
L_8042D0C: cyc -= 2; if (fc && !fz) goto L_8042D16;
L_8042D0E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8042D10: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8042D12: cyc -= 2; SUBS(r0, 0u, r0);
L_8042D14: cyc -= 2; w16(r5 + 10, r0);
L_8042D16: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042D18: cyc -= 2; r14 = 0x8003D1Cu;
L_8042D1A: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8042D1Du; pc = t & ~1u; goto out; }
L_8042D1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2412(void)
{
    REGS();
    switch (pc) {
    case 0x8042D20u: goto L_8042D20;
    case 0x8042D22u: goto L_8042D22;
    case 0x8042D24u: goto L_8042D24;
    case 0x8042D26u: goto L_8042D26;
    case 0x8042D28u: goto L_8042D28;
    case 0x8042D2Au: goto L_8042D2A;
    case 0x8042D2Cu: goto L_8042D2C;
    case 0x8042D2Eu: goto L_8042D2E;
    case 0x8042D30u: goto L_8042D30;
    case 0x8042D32u: goto L_8042D32;
    case 0x8042D34u: goto L_8042D34;
    case 0x8042D36u: goto L_8042D36;
    case 0x8042D38u: goto L_8042D38;
    case 0x8042D3Au: goto L_8042D3A;
    case 0x8042D3Cu: goto L_8042D3C;
    case 0x8042D3Eu: goto L_8042D3E;
    case 0x8042D40u: goto L_8042D40;
    case 0x8042D42u: goto L_8042D42;
    case 0x8042D44u: goto L_8042D44;
    case 0x8042D46u: goto L_8042D46;
    case 0x8042D48u: goto L_8042D48;
    case 0x8042D4Au: goto L_8042D4A;
    case 0x8042D4Cu: goto L_8042D4C;
    case 0x8042D4Eu: goto L_8042D4E;
    case 0x8042D50u: goto L_8042D50;
    case 0x8042D52u: goto L_8042D52;
    case 0x8042D54u: goto L_8042D54;
    case 0x8042D56u: goto L_8042D56;
    case 0x8042D58u: goto L_8042D58;
    case 0x8042D5Au: goto L_8042D5A;
    case 0x8042D5Cu: goto L_8042D5C;
    case 0x8042D5Eu: goto L_8042D5E;
    case 0x8042D60u: goto L_8042D60;
    default: goto bad;
    }
L_8042D20: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8042D22: cyc -= 2; r7 = r8_;
L_8042D24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8042D26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042D28: cyc -= 2; r14 = 0x8003D2Cu;
L_8042D2A: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8042D2Du; pc = t & ~1u; goto out; }
L_8042D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042D2E: cyc -= 2; r14 = 0x8042D32u;
L_8042D30: cyc -= 2; { u32 t = r14 + 3474; r14 = 0x8042D33u; pc = t & ~1u; goto out; }
L_8042D32: cyc -= 2; CMP(r0, 0x0u);
L_8042D34: cyc -= 2; if (!fz) { pc = 0x8042DFAu; goto out; }
L_8042D36: cyc -= 2; r0 = rd8(r4 + 14);
L_8042D38: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042D3A: cyc -= 2; w8(r4 + 14, r0);
L_8042D3C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042D3E: cyc -= 2; CMP(r0, 0x0u);
L_8042D40: cyc -= 2; if (!fz) { pc = 0x8042D7Au; goto out; }
L_8042D42: cyc -= 2; r0 = 0x3001160u;
L_8042D44: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8042D46: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8042D48: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8042D4A: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8042D4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042D4E: cyc -= 2; r3 = 0x50u; NZ(r3);
L_8042D50: cyc -= 2; r14 = 0x806ED54u;
L_8042D52: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8042D55u; pc = t & ~1u; goto out; }
L_8042D54: cyc -= 2; CMP(r0, 0x0u);
L_8042D56: cyc -= 2; if (fz) { pc = 0x8042D68u; goto out; }
L_8042D58: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8042D5A: cyc -= 2; w8(r4 + 13, r0);
L_8042D5C: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8042D5E: cyc -= 2; w8(r4 + 14, r0);
L_8042D60: cyc -= 2; { pc = 0x8042D7Au; goto out; }
    pc = 0x8042D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2413(void)
{
    REGS();
    switch (pc) {
    case 0x8042D68u: goto L_8042D68;
    case 0x8042D6Au: goto L_8042D6A;
    case 0x8042D6Cu: goto L_8042D6C;
    case 0x8042D6Eu: goto L_8042D6E;
    case 0x8042D70u: goto L_8042D70;
    case 0x8042D72u: goto L_8042D72;
    case 0x8042D74u: goto L_8042D74;
    case 0x8042D76u: goto L_8042D76;
    case 0x8042D78u: goto L_8042D78;
    case 0x8042D7Au: goto L_8042D7A;
    case 0x8042D7Cu: goto L_8042D7C;
    case 0x8042D7Eu: goto L_8042D7E;
    case 0x8042D80u: goto L_8042D80;
    case 0x8042D82u: goto L_8042D82;
    case 0x8042D84u: goto L_8042D84;
    case 0x8042D86u: goto L_8042D86;
    case 0x8042D88u: goto L_8042D88;
    case 0x8042D8Au: goto L_8042D8A;
    case 0x8042D8Cu: goto L_8042D8C;
    case 0x8042D8Eu: goto L_8042D8E;
    case 0x8042D90u: goto L_8042D90;
    case 0x8042D92u: goto L_8042D92;
    case 0x8042D94u: goto L_8042D94;
    case 0x8042D96u: goto L_8042D96;
    case 0x8042D98u: goto L_8042D98;
    case 0x8042D9Au: goto L_8042D9A;
    case 0x8042D9Cu: goto L_8042D9C;
    case 0x8042D9Eu: goto L_8042D9E;
    case 0x8042DA0u: goto L_8042DA0;
    case 0x8042DA2u: goto L_8042DA2;
    case 0x8042DA4u: goto L_8042DA4;
    case 0x8042DA6u: goto L_8042DA6;
    case 0x8042DA8u: goto L_8042DA8;
    case 0x8042DAAu: goto L_8042DAA;
    case 0x8042DACu: goto L_8042DAC;
    case 0x8042DAEu: goto L_8042DAE;
    case 0x8042DB0u: goto L_8042DB0;
    case 0x8042DB2u: goto L_8042DB2;
    case 0x8042DB4u: goto L_8042DB4;
    case 0x8042DB6u: goto L_8042DB6;
    case 0x8042DB8u: goto L_8042DB8;
    case 0x8042DBAu: goto L_8042DBA;
    case 0x8042DBCu: goto L_8042DBC;
    case 0x8042DBEu: goto L_8042DBE;
    case 0x8042DC0u: goto L_8042DC0;
    case 0x8042DC2u: goto L_8042DC2;
    case 0x8042DC4u: goto L_8042DC4;
    case 0x8042DC6u: goto L_8042DC6;
    case 0x8042DC8u: goto L_8042DC8;
    case 0x8042DCAu: goto L_8042DCA;
    case 0x8042DCCu: goto L_8042DCC;
    case 0x8042DCEu: goto L_8042DCE;
    case 0x8042DD0u: goto L_8042DD0;
    case 0x8042DD2u: goto L_8042DD2;
    case 0x8042DD4u: goto L_8042DD4;
    case 0x8042DD6u: goto L_8042DD6;
    case 0x8042DD8u: goto L_8042DD8;
    case 0x8042DDAu: goto L_8042DDA;
    case 0x8042DDCu: goto L_8042DDC;
    case 0x8042DDEu: goto L_8042DDE;
    case 0x8042DE0u: goto L_8042DE0;
    case 0x8042DE2u: goto L_8042DE2;
    case 0x8042DE4u: goto L_8042DE4;
    case 0x8042DE6u: goto L_8042DE6;
    case 0x8042DE8u: goto L_8042DE8;
    case 0x8042DEAu: goto L_8042DEA;
    case 0x8042DECu: goto L_8042DEC;
    case 0x8042DEEu: goto L_8042DEE;
    case 0x8042DF0u: goto L_8042DF0;
    case 0x8042DF2u: goto L_8042DF2;
    case 0x8042DF4u: goto L_8042DF4;
    case 0x8042DF6u: goto L_8042DF6;
    case 0x8042DF8u: goto L_8042DF8;
    case 0x8042DFAu: goto L_8042DFA;
    case 0x8042DFCu: goto L_8042DFC;
    case 0x8042DFEu: goto L_8042DFE;
    default: goto bad;
    }
L_8042D68: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8042D6A: cyc -= 2; w8(r4 + 13, r0);
L_8042D6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042D6E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8042D70: cyc -= 2; r14 = 0x8003D74u;
L_8042D72: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8042D75u; pc = t & ~1u; goto out; }
L_8042D74: cyc -= 2; r0 = 0x19Bu;
L_8042D76: cyc -= 2; r14 = 0x80A1D7Au;
L_8042D78: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8042D7Bu; pc = t & ~1u; goto out; }
L_8042D7A: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042D7C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8042D7E: cyc -= 2; ADDS(r7, r7, 0x18u);
L_8042D80: cyc -= 2; r0 = rd8(r7 + 5);
L_8042D82: cyc -= 2; CMP(r0, 0x1Fu);
L_8042D84: cyc -= 2; if (fc && !fz) goto L_8042D92;
L_8042D86: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8042D88: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8042D8A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8042D8C: cyc -= 2; r2 = ldr16(r7 + 4);
L_8042D8E: cyc -= 2; ADDS(r0, r0, r2);
L_8042D90: cyc -= 2; w16(r7 + 4, r0);
L_8042D92: cyc -= 2; r0 = ldr32(r4 + 80);
L_8042D94: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8042D96: cyc -= 2; r3 = ldrsh(r0 + r1);
L_8042D98: cyc -= 2; r8_ = r3;
L_8042D9A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8042D9C: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8042D9E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042DA0: cyc -= 2; SUBS(r6, r6, 0x10u);
L_8042DA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042DA4: cyc -= 2; r1 = r8_;
L_8042DA6: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8042DA8: cyc -= 2; r3 = 0x30u; NZ(r3);
L_8042DAA: cyc -= 2; r14 = 0x806EDAEu;
L_8042DAC: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x8042DAFu; pc = t & ~1u; goto out; }
L_8042DAE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8042DB0: cyc -= 2; ADDS(r5, r5, 0x79u);
L_8042DB2: cyc -= 2; CMP(r0, 0x0u);
L_8042DB4: cyc -= 2; if (fz) goto L_8042DD8;
L_8042DB6: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8042DB8: cyc -= 2; r0 = ldrsh(r4 + r3);
L_8042DBA: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8042DBC: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8042DBE: cyc -= 2; r2 = r8_;
L_8042DC0: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8042DC2: cyc -= 2; r14 = 0x8003DC6u;
L_8042DC4: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8042DC7u; pc = t & ~1u; goto out; }
L_8042DC6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8042DC8: cyc -= 2; r0 = rd8(r5 + 0);
L_8042DCA: cyc -= 2; SUBS(r0, r0, r1);
L_8042DCC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8042DCE: cyc -= 2; CMP(r0, 0x8u);
L_8042DD0: cyc -= 2; if (fc && !fz) goto L_8042DD8;
L_8042DD2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8042DD4: cyc -= 2; r1 ^= r0; NZ(r1);
L_8042DD6: cyc -= 2; w8(r5 + 0, r1);
L_8042DD8: cyc -= 2; r0 = rd8(r5 + 0);
L_8042DDA: cyc -= 2; r3 = rd8(r4 + 21);
L_8042DDC: cyc -= 2; CMP(r0, r3);
L_8042DDE: cyc -= 2; if (fz) goto L_8042DEE;
L_8042DE0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8042DE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042DE4: cyc -= 2; r14 = 0x8003DE8u;
L_8042DE6: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8042DE9u; pc = t & ~1u; goto out; }
L_8042DE8: cyc -= 2; r0 = rd8(r4 + 21);
L_8042DEA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8042DEC: cyc -= 2; w8(r7 + 1, r0);
L_8042DEE: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042DF0: cyc -= 2; r0 = ldr32(r0 + 12);
L_8042DF2: cyc -= 2; r1 = rd8(r4 + 21);
L_8042DF4: cyc -= 2; w8(r0 + 21, r1);
L_8042DF6: cyc -= 2; r14 = 0x80ADDFAu;
L_8042DF8: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8042DFBu; pc = t & ~1u; goto out; }
L_8042DFA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8042DFC: cyc -= 2; r8_ = r3;
L_8042DFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2414(void)
{
    REGS();
    switch (pc) {
    case 0x8042E04u: goto L_8042E04;
    case 0x8042E06u: goto L_8042E06;
    case 0x8042E08u: goto L_8042E08;
    case 0x8042E0Au: goto L_8042E0A;
    case 0x8042E0Cu: goto L_8042E0C;
    case 0x8042E0Eu: goto L_8042E0E;
    case 0x8042E10u: goto L_8042E10;
    case 0x8042E12u: goto L_8042E12;
    case 0x8042E14u: goto L_8042E14;
    case 0x8042E16u: goto L_8042E16;
    case 0x8042E18u: goto L_8042E18;
    case 0x8042E1Au: goto L_8042E1A;
    case 0x8042E1Cu: goto L_8042E1C;
    case 0x8042E1Eu: goto L_8042E1E;
    case 0x8042E20u: goto L_8042E20;
    case 0x8042E22u: goto L_8042E22;
    case 0x8042E24u: goto L_8042E24;
    case 0x8042E26u: goto L_8042E26;
    case 0x8042E28u: goto L_8042E28;
    case 0x8042E2Au: goto L_8042E2A;
    case 0x8042E2Cu: goto L_8042E2C;
    case 0x8042E2Eu: goto L_8042E2E;
    case 0x8042E30u: goto L_8042E30;
    case 0x8042E32u: goto L_8042E32;
    case 0x8042E34u: goto L_8042E34;
    case 0x8042E36u: goto L_8042E36;
    case 0x8042E38u: goto L_8042E38;
    case 0x8042E3Au: goto L_8042E3A;
    case 0x8042E3Cu: goto L_8042E3C;
    case 0x8042E3Eu: goto L_8042E3E;
    case 0x8042E40u: goto L_8042E40;
    case 0x8042E42u: goto L_8042E42;
    case 0x8042E44u: goto L_8042E44;
    case 0x8042E46u: goto L_8042E46;
    case 0x8042E48u: goto L_8042E48;
    case 0x8042E4Au: goto L_8042E4A;
    case 0x8042E4Cu: goto L_8042E4C;
    case 0x8042E4Eu: goto L_8042E4E;
    case 0x8042E50u: goto L_8042E50;
    case 0x8042E52u: goto L_8042E52;
    case 0x8042E54u: goto L_8042E54;
    case 0x8042E56u: goto L_8042E56;
    case 0x8042E58u: goto L_8042E58;
    case 0x8042E5Au: goto L_8042E5A;
    case 0x8042E5Cu: goto L_8042E5C;
    case 0x8042E5Eu: goto L_8042E5E;
    case 0x8042E60u: goto L_8042E60;
    case 0x8042E62u: goto L_8042E62;
    case 0x8042E64u: goto L_8042E64;
    case 0x8042E66u: goto L_8042E66;
    case 0x8042E68u: goto L_8042E68;
    case 0x8042E6Au: goto L_8042E6A;
    case 0x8042E6Cu: goto L_8042E6C;
    case 0x8042E6Eu: goto L_8042E6E;
    case 0x8042E70u: goto L_8042E70;
    case 0x8042E72u: goto L_8042E72;
    default: goto bad;
    }
L_8042E04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8042E06: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8042E08: cyc -= 2; r14 = 0x8003E0Cu;
L_8042E0A: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x8042E0Du; pc = t & ~1u; goto out; }
L_8042E0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042E0E: cyc -= 2; r14 = 0x8042E12u;
L_8042E10: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8042E13u; pc = t & ~1u; goto out; }
L_8042E12: cyc -= 2; CMP(r0, 0x0u);
L_8042E14: cyc -= 2; if (!fz) goto L_8042E72;
L_8042E16: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8042E18: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_8042E1A: cyc -= 2; r1 = rd8(r6 + 0);
L_8042E1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8042E1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8042E20: cyc -= 2; CMP(r0, 0x0u);
L_8042E22: cyc -= 2; if (fz) goto L_8042E44;
L_8042E24: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8042E26: cyc -= 2; r14 = 0x80A6E2Au;
L_8042E28: cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8042E2Bu; pc = t & ~1u; goto out; }
L_8042E2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042E2C: cyc -= 2; CMP(r4, 0x0u);
L_8042E2E: cyc -= 2; if (fz) goto L_8042E72;
L_8042E30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042E32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8042E34: cyc -= 2; r14 = 0x806EE38u;
L_8042E36: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8042E39u; pc = t & ~1u; goto out; }
L_8042E38: cyc -= 2; r0 = ldr16(r4 + 54);
L_8042E3A: cyc -= 2; SUBS(r0, r0, 0x18u);
L_8042E3C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8042E3E: cyc -= 2; w16(r4 + 54, r0);
L_8042E40: cyc -= 2; w8(r6 + 0, r1);
L_8042E42: cyc -= 2; goto L_8042E72;
L_8042E44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8042E46: cyc -= 2; r0 &= r1; NZ(r0);
L_8042E48: cyc -= 2; CMP(r0, 0x0u);
L_8042E4A: cyc -= 2; if (fz) goto L_8042E72;
L_8042E4C: cyc -= 2; r0 = rd8(r5 + 15);
L_8042E4E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042E50: cyc -= 2; w8(r5 + 15, r0);
L_8042E52: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042E54: cyc -= 2; CMP(r0, 0x0u);
L_8042E56: cyc -= 2; if (!fz) goto L_8042E62;
L_8042E58: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8042E5A: cyc -= 2; w8(r5 + 13, r0);
L_8042E5C: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042E5E: cyc -= 2; w8(r5 + 14, r0);
L_8042E60: cyc -= 2; goto L_8042E72;
L_8042E62: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8042E64: cyc -= 2; w8(r5 + 13, r0);
L_8042E66: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042E68: cyc -= 2; w8(r5 + 14, r0);
L_8042E6A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8042E6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8042E6E: cyc -= 2; r14 = 0x8003E72u;
L_8042E70: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8042E73u; pc = t & ~1u; goto out; }
L_8042E72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2415(void)
{
    REGS();
    switch (pc) {
    case 0x8042E74u: goto L_8042E74;
    case 0x8042E76u: goto L_8042E76;
    case 0x8042E78u: goto L_8042E78;
    case 0x8042E7Au: goto L_8042E7A;
    case 0x8042E7Cu: goto L_8042E7C;
    case 0x8042E7Eu: goto L_8042E7E;
    case 0x8042E80u: goto L_8042E80;
    case 0x8042E82u: goto L_8042E82;
    case 0x8042E84u: goto L_8042E84;
    case 0x8042E86u: goto L_8042E86;
    case 0x8042E88u: goto L_8042E88;
    case 0x8042E8Au: goto L_8042E8A;
    case 0x8042E8Cu: goto L_8042E8C;
    case 0x8042E8Eu: goto L_8042E8E;
    case 0x8042E90u: goto L_8042E90;
    case 0x8042E92u: goto L_8042E92;
    case 0x8042E94u: goto L_8042E94;
    case 0x8042E96u: goto L_8042E96;
    case 0x8042E98u: goto L_8042E98;
    case 0x8042E9Au: goto L_8042E9A;
    case 0x8042E9Cu: goto L_8042E9C;
    case 0x8042E9Eu: goto L_8042E9E;
    case 0x8042EA0u: goto L_8042EA0;
    case 0x8042EA2u: goto L_8042EA2;
    case 0x8042EA4u: goto L_8042EA4;
    case 0x8042EA6u: goto L_8042EA6;
    case 0x8042EA8u: goto L_8042EA8;
    case 0x8042EAAu: goto L_8042EAA;
    case 0x8042EACu: goto L_8042EAC;
    case 0x8042EAEu: goto L_8042EAE;
    case 0x8042EB0u: goto L_8042EB0;
    case 0x8042EB2u: goto L_8042EB2;
    case 0x8042EB4u: goto L_8042EB4;
    case 0x8042EB6u: goto L_8042EB6;
    case 0x8042EB8u: goto L_8042EB8;
    case 0x8042EBAu: goto L_8042EBA;
    default: goto bad;
    }
L_8042E74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042E76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042E78: cyc -= 2; r14 = 0x8042E7Cu;
L_8042E7A: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8042E7Du; pc = t & ~1u; goto out; }
L_8042E7C: cyc -= 2; CMP(r0, 0x0u);
L_8042E7E: cyc -= 2; if (!fz) { pc = 0x8042EF8u; goto out; }
L_8042E80: cyc -= 2; r2 = ldr32(r4 + 100);
L_8042E82: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8042E84: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8042E86: cyc -= 2; r0 = rd8(r1 + 5);
L_8042E88: cyc -= 2; CMP(r0, 0x4Fu);
L_8042E8A: cyc -= 2; if (fc && !fz) { pc = 0x8042EC0u; goto out; }
L_8042E8C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8042E8E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8042E90: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8042E92: cyc -= 2; r3 = ldr16(r1 + 4);
L_8042E94: cyc -= 2; ADDS(r0, r0, r3);
L_8042E96: cyc -= 2; w16(r1 + 4, r0);
L_8042E98: cyc -= 2; r0 = rd8(r1 + 5);
L_8042E9A: cyc -= 2; CMP(r0, 0x4Fu);
L_8042E9C: cyc -= 2; if (!fc || fz) { pc = 0x8042EF2u; goto out; }
L_8042E9E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8042EA0: cyc -= 2; r3 = 0x3Bu; NZ(r3);
L_8042EA2: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042EA4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8042EA6: cyc -= 2; ADDS(r0, r0, r1);
L_8042EA8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8042EAA: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042EAC: cyc -= 2; w8(r0 + 0, r3);
L_8042EAE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8042EB0: cyc -= 2; CMP(r2, 0x4u);
L_8042EB2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042EA2u; goto out; } goto L_8042EA2; }
L_8042EB4: cyc -= 2; r0 = 0x153u;
L_8042EB6: cyc -= 2; r14 = 0x80A1EBAu;
L_8042EB8: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8042EBBu; pc = t & ~1u; goto out; }
L_8042EBA: cyc -= 2; { pc = 0x8042EF2u; goto out; }
    pc = 0x8042EBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2416(void)
{
    REGS();
    switch (pc) {
    case 0x8042EC0u: goto L_8042EC0;
    case 0x8042EC2u: goto L_8042EC2;
    case 0x8042EC4u: goto L_8042EC4;
    case 0x8042EC6u: goto L_8042EC6;
    case 0x8042EC8u: goto L_8042EC8;
    case 0x8042ECAu: goto L_8042ECA;
    case 0x8042ECCu: goto L_8042ECC;
    case 0x8042ECEu: goto L_8042ECE;
    case 0x8042ED0u: goto L_8042ED0;
    case 0x8042ED2u: goto L_8042ED2;
    case 0x8042ED4u: goto L_8042ED4;
    case 0x8042ED6u: goto L_8042ED6;
    case 0x8042ED8u: goto L_8042ED8;
    case 0x8042EDAu: goto L_8042EDA;
    case 0x8042EDCu: goto L_8042EDC;
    case 0x8042EDEu: goto L_8042EDE;
    case 0x8042EE0u: goto L_8042EE0;
    case 0x8042EE2u: goto L_8042EE2;
    case 0x8042EE4u: goto L_8042EE4;
    case 0x8042EE6u: goto L_8042EE6;
    case 0x8042EE8u: goto L_8042EE8;
    case 0x8042EEAu: goto L_8042EEA;
    case 0x8042EECu: goto L_8042EEC;
    case 0x8042EEEu: goto L_8042EEE;
    case 0x8042EF0u: goto L_8042EF0;
    case 0x8042EF2u: goto L_8042EF2;
    case 0x8042EF4u: goto L_8042EF4;
    case 0x8042EF6u: goto L_8042EF6;
    case 0x8042EF8u: goto L_8042EF8;
    default: goto bad;
    }
L_8042EC0: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8042EC2: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8042EC4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8042EC6: cyc -= 2; r1 = ldr16(r2 + 24);
L_8042EC8: cyc -= 2; ADDS(r0, r0, r1);
L_8042ECA: cyc -= 2; w16(r2 + 24, r0);
L_8042ECC: cyc -= 2; r0 = rd8(r4 + 14);
L_8042ECE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042ED0: cyc -= 2; w8(r4 + 14, r0);
L_8042ED2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042ED4: cyc -= 2; CMP(r0, 0x0u);
L_8042ED6: cyc -= 2; if (!fz) goto L_8042EF2;
L_8042ED8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8042EDA: cyc -= 2; w8(r4 + 13, r0);
L_8042EDC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8042EDE: cyc -= 2; r3 = 0x39u; NZ(r3);
L_8042EE0: cyc -= 2; r0 = ldr32(r4 + 100);
L_8042EE2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8042EE4: cyc -= 2; ADDS(r0, r0, r1);
L_8042EE6: cyc -= 2; r0 = ldr32(r0 + 0);
L_8042EE8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8042EEA: cyc -= 2; w8(r0 + 0, r3);
L_8042EEC: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8042EEE: cyc -= 2; CMP(r2, 0x4u);
L_8042EF0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042EE0u; goto out; } goto L_8042EE0; }
L_8042EF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042EF4: cyc -= 2; r14 = 0x8042EF8u;
L_8042EF6: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x8042EF9u; pc = t & ~1u; goto out; }
L_8042EF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042EFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2417(void)
{
    REGS();
    switch (pc) {
    case 0x8042EFCu: goto L_8042EFC;
    case 0x8042EFEu: goto L_8042EFE;
    case 0x8042F00u: goto L_8042F00;
    case 0x8042F02u: goto L_8042F02;
    case 0x8042F04u: goto L_8042F04;
    case 0x8042F06u: goto L_8042F06;
    case 0x8042F08u: goto L_8042F08;
    case 0x8042F0Au: goto L_8042F0A;
    case 0x8042F0Cu: goto L_8042F0C;
    case 0x8042F0Eu: goto L_8042F0E;
    case 0x8042F10u: goto L_8042F10;
    case 0x8042F12u: goto L_8042F12;
    case 0x8042F14u: goto L_8042F14;
    case 0x8042F16u: goto L_8042F16;
    case 0x8042F18u: goto L_8042F18;
    case 0x8042F1Au: goto L_8042F1A;
    case 0x8042F1Cu: goto L_8042F1C;
    case 0x8042F1Eu: goto L_8042F1E;
    case 0x8042F20u: goto L_8042F20;
    case 0x8042F22u: goto L_8042F22;
    case 0x8042F24u: goto L_8042F24;
    case 0x8042F26u: goto L_8042F26;
    case 0x8042F28u: goto L_8042F28;
    case 0x8042F2Au: goto L_8042F2A;
    case 0x8042F2Cu: goto L_8042F2C;
    case 0x8042F2Eu: goto L_8042F2E;
    case 0x8042F30u: goto L_8042F30;
    case 0x8042F32u: goto L_8042F32;
    case 0x8042F34u: goto L_8042F34;
    case 0x8042F36u: goto L_8042F36;
    case 0x8042F38u: goto L_8042F38;
    case 0x8042F3Au: goto L_8042F3A;
    default: goto bad;
    }
L_8042EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8042EFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8042F00: cyc -= 2; r14 = 0x8042F04u;
L_8042F02: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x8042F05u; pc = t & ~1u; goto out; }
L_8042F04: cyc -= 2; CMP(r0, 0x0u);
L_8042F06: cyc -= 2; if (!fz) { pc = 0x8042F54u; goto out; }
L_8042F08: cyc -= 2; r1 = ldr32(r4 + 100);
L_8042F0A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8042F0C: cyc -= 2; ADDS(r2, r2, 0x18u);
L_8042F0E: cyc -= 2; r0 = ldr16(r2 + 8);
L_8042F10: cyc -= 2; r3 = ldr16(r1 + 24);
L_8042F12: cyc -= 2; ADDS(r0, r0, r3);
L_8042F14: cyc -= 2; w16(r1 + 24, r0);
L_8042F16: cyc -= 2; r1 = 0xFFFFFF00u;
L_8042F18: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8042F1A: cyc -= 2; r3 = ldr16(r2 + 4);
L_8042F1C: cyc -= 2; ADDS(r0, r0, r3);
L_8042F1E: cyc -= 2; w16(r2 + 4, r0);
L_8042F20: cyc -= 2; r0 = rd8(r2 + 5);
L_8042F22: cyc -= 2; CMP(r0, 0x17u);
L_8042F24: cyc -= 2; if (fc && !fz) { pc = 0x8042F54u; goto out; }
L_8042F26: cyc -= 2; r0 = rd8(r4 + 15);
L_8042F28: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042F2A: cyc -= 2; w8(r4 + 15, r0);
L_8042F2C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042F2E: cyc -= 2; CMP(r0, 0x0u);
L_8042F30: cyc -= 2; if (!fz) { pc = 0x8042F40u; goto out; }
L_8042F32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8042F34: cyc -= 2; w8(r4 + 13, r0);
L_8042F36: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042F38: cyc -= 2; w8(r4 + 14, r0);
L_8042F3A: cyc -= 2; { pc = 0x8042F54u; goto out; }
    pc = 0x8042F3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2418(void)
{
    REGS();
    switch (pc) {
    case 0x8042F40u: goto L_8042F40;
    case 0x8042F42u: goto L_8042F42;
    case 0x8042F44u: goto L_8042F44;
    case 0x8042F46u: goto L_8042F46;
    case 0x8042F48u: goto L_8042F48;
    case 0x8042F4Au: goto L_8042F4A;
    case 0x8042F4Cu: goto L_8042F4C;
    case 0x8042F4Eu: goto L_8042F4E;
    case 0x8042F50u: goto L_8042F50;
    case 0x8042F52u: goto L_8042F52;
    case 0x8042F54u: goto L_8042F54;
    default: goto bad;
    }
L_8042F40: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8042F42: cyc -= 2; w8(r4 + 13, r0);
L_8042F44: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8042F46: cyc -= 2; w8(r4 + 14, r0);
L_8042F48: cyc -= 2; r0 = 0xFF40u;
L_8042F4A: cyc -= 2; w16(r2 + 10, r0);
L_8042F4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8042F4E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8042F50: cyc -= 2; r14 = 0x8003F54u;
L_8042F52: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x8042F55u; pc = t & ~1u; goto out; }
L_8042F54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8042F56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2419(void)
{
    REGS();
    switch (pc) {
    case 0x8042F5Cu: goto L_8042F5C;
    case 0x8042F5Eu: goto L_8042F5E;
    case 0x8042F60u: goto L_8042F60;
    case 0x8042F62u: goto L_8042F62;
    case 0x8042F64u: goto L_8042F64;
    case 0x8042F66u: goto L_8042F66;
    case 0x8042F68u: goto L_8042F68;
    case 0x8042F6Au: goto L_8042F6A;
    case 0x8042F6Cu: goto L_8042F6C;
    case 0x8042F6Eu: goto L_8042F6E;
    case 0x8042F70u: goto L_8042F70;
    case 0x8042F72u: goto L_8042F72;
    case 0x8042F74u: goto L_8042F74;
    case 0x8042F76u: goto L_8042F76;
    case 0x8042F78u: goto L_8042F78;
    case 0x8042F7Au: goto L_8042F7A;
    case 0x8042F7Cu: goto L_8042F7C;
    case 0x8042F7Eu: goto L_8042F7E;
    case 0x8042F80u: goto L_8042F80;
    case 0x8042F82u: goto L_8042F82;
    case 0x8042F84u: goto L_8042F84;
    case 0x8042F86u: goto L_8042F86;
    case 0x8042F88u: goto L_8042F88;
    case 0x8042F8Au: goto L_8042F8A;
    case 0x8042F8Cu: goto L_8042F8C;
    case 0x8042F8Eu: goto L_8042F8E;
    case 0x8042F90u: goto L_8042F90;
    case 0x8042F92u: goto L_8042F92;
    case 0x8042F94u: goto L_8042F94;
    case 0x8042F96u: goto L_8042F96;
    case 0x8042F98u: goto L_8042F98;
    case 0x8042F9Au: goto L_8042F9A;
    case 0x8042F9Cu: goto L_8042F9C;
    case 0x8042F9Eu: goto L_8042F9E;
    case 0x8042FA0u: goto L_8042FA0;
    case 0x8042FA2u: goto L_8042FA2;
    case 0x8042FA4u: goto L_8042FA4;
    case 0x8042FA6u: goto L_8042FA6;
    case 0x8042FA8u: goto L_8042FA8;
    case 0x8042FAAu: goto L_8042FAA;
    case 0x8042FACu: goto L_8042FAC;
    case 0x8042FAEu: goto L_8042FAE;
    case 0x8042FB0u: goto L_8042FB0;
    case 0x8042FB2u: goto L_8042FB2;
    case 0x8042FB4u: goto L_8042FB4;
    case 0x8042FB6u: goto L_8042FB6;
    case 0x8042FB8u: goto L_8042FB8;
    case 0x8042FBAu: goto L_8042FBA;
    case 0x8042FBCu: goto L_8042FBC;
    case 0x8042FBEu: goto L_8042FBE;
    case 0x8042FC0u: goto L_8042FC0;
    case 0x8042FC2u: goto L_8042FC2;
    case 0x8042FC4u: goto L_8042FC4;
    case 0x8042FC6u: goto L_8042FC6;
    case 0x8042FC8u: goto L_8042FC8;
    case 0x8042FCAu: goto L_8042FCA;
    case 0x8042FCCu: goto L_8042FCC;
    case 0x8042FCEu: goto L_8042FCE;
    case 0x8042FD0u: goto L_8042FD0;
    case 0x8042FD2u: goto L_8042FD2;
    case 0x8042FD4u: goto L_8042FD4;
    case 0x8042FD6u: goto L_8042FD6;
    case 0x8042FD8u: goto L_8042FD8;
    case 0x8042FDAu: goto L_8042FDA;
    case 0x8042FDCu: goto L_8042FDC;
    case 0x8042FDEu: goto L_8042FDE;
    case 0x8042FE0u: goto L_8042FE0;
    case 0x8042FE2u: goto L_8042FE2;
    case 0x8042FE4u: goto L_8042FE4;
    case 0x8042FE6u: goto L_8042FE6;
    case 0x8042FE8u: goto L_8042FE8;
    case 0x8042FEAu: goto L_8042FEA;
    case 0x8042FECu: goto L_8042FEC;
    case 0x8042FEEu: goto L_8042FEE;
    case 0x8042FF0u: goto L_8042FF0;
    case 0x8042FF2u: goto L_8042FF2;
    case 0x8042FF4u: goto L_8042FF4;
    case 0x8042FF6u: goto L_8042FF6;
    case 0x8042FF8u: goto L_8042FF8;
    case 0x8042FFAu: goto L_8042FFA;
    case 0x8042FFCu: goto L_8042FFC;
    case 0x8042FFEu: goto L_8042FFE;
    case 0x8043000u: goto L_8043000;
    case 0x8043002u: goto L_8043002;
    case 0x8043004u: goto L_8043004;
    case 0x8043006u: goto L_8043006;
    case 0x8043008u: goto L_8043008;
    case 0x804300Au: goto L_804300A;
    case 0x804300Cu: goto L_804300C;
    default: goto bad;
    }
L_8042F5C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8042F5E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8042F60: cyc -= 2; r1 = ldr32(r6 + 100);
L_8042F62: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8042F64: cyc -= 2; ADDS(r4, r4, 0x18u);
L_8042F66: cyc -= 2; r0 = rd8(r4 + 5);
L_8042F68: cyc -= 2; CMP(r0, 0x0u);
L_8042F6A: cyc -= 2; if (fz) goto L_8042F8C;
L_8042F6C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042F6E: cyc -= 2; r14 = 0x8042F72u;
L_8042F70: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x8042F73u; pc = t & ~1u; goto out; }
L_8042F72: cyc -= 2; CMP(r0, 0x0u);
L_8042F74: cyc -= 2; if (!fz) goto L_804300C;
L_8042F76: cyc -= 2; r0 = rd8(r4 + 5);
L_8042F78: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042F7A: cyc -= 2; w8(r4 + 5, r0);
L_8042F7C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8042F7E: cyc -= 2; CMP(r0, 0x0u);
L_8042F80: cyc -= 2; if (!fz) goto L_804300C;
L_8042F82: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8042F84: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8042F86: cyc -= 2; r14 = 0x8003F8Au;
L_8042F88: cyc -= 2; { u32 t = r14 + 954; r14 = 0x8042F8Bu; pc = t & ~1u; goto out; }
L_8042F8A: cyc -= 2; goto L_804300C;
L_8042F8C: cyc -= 2; r0 = rd8(r6 + 14);
L_8042F8E: cyc -= 2; CMP(r0, 0x0u);
L_8042F90: cyc -= 2; if (fz) goto L_8042FB2;
L_8042F92: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042F94: cyc -= 2; w8(r6 + 14, r0);
L_8042F96: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8042F98: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8042F9A: cyc -= 2; r0 = ldr32(r6 + 100);
L_8042F9C: cyc -= 2; ADDS(r4, r0, r1);
L_8042F9E: cyc -= 2; r0 = rd8(r4 + 5);
L_8042FA0: cyc -= 2; CMP(r0, 0x0u);
L_8042FA2: cyc -= 2; if (fz) goto L_8042FA8;
L_8042FA4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8042FA6: cyc -= 2; w8(r4 + 5, r0);
L_8042FA8: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8042FAA: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8042FAC: cyc -= 2; CMP(r5, 0x3u);
L_8042FAE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042F9Au; goto out; } goto L_8042F9A; }
L_8042FB0: cyc -= 2; goto L_804300C;
L_8042FB2: cyc -= 2; r1 = ldr32(r1 + 12);
L_8042FB4: cyc -= 2; r0 = ldr16(r1 + 54);
L_8042FB6: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8042FB8: cyc -= 2; w16(r1 + 54, r0);
L_8042FBA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8042FBC: cyc -= 2; r7 = 0x4u; NZ(r7);
L_8042FBE: cyc -= 2; SUBS(r7, 0u, r7);
L_8042FC0: cyc -= 2; r0 = ldr32(r6 + 100);
L_8042FC2: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8042FC4: cyc -= 2; ADDS(r0, r0, r1);
L_8042FC6: cyc -= 2; r4 = ldr32(r0 + 0);
L_8042FC8: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8042FCA: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8042FCC: cyc -= 2; CMP(r0, r7);
L_8042FCE: cyc -= 2; if (fz || fn != fv) goto L_8042FF0;
L_8042FD0: cyc -= 2; r0 = rd8(r4 + 16);
L_8042FD2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8042FD4: cyc -= 2; r1 &= r0; NZ(r1);
L_8042FD6: cyc -= 2; w8(r4 + 16, r1);
L_8042FD8: cyc -= 2; r0 = rd8(r4 + 24);
L_8042FDA: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8042FDC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8042FDE: cyc -= 2; CMP(r0, 0x1u);
L_8042FE0: cyc -= 2; if (!fz) goto L_8042FE8;
L_8042FE2: cyc -= 2; r0 = 0x161u;
L_8042FE4: cyc -= 2; r14 = 0x80A1FE8u;
L_8042FE6: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8042FE9u; pc = t & ~1u; goto out; }
L_8042FE8: cyc -= 2; r1 = rd8(r4 + 24);
L_8042FEA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8042FEC: cyc -= 2; r0 &= r1; NZ(r0);
L_8042FEE: cyc -= 2; w8(r4 + 24, r0);
L_8042FF0: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8042FF2: cyc -= 2; CMP(r5, 0x3u);
L_8042FF4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8042FC0u; goto out; } goto L_8042FC0; }
L_8042FF6: cyc -= 2; r0 = rd8(r6 + 24);
L_8042FF8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8042FFA: cyc -= 2; CMP(r0, 0x0u);
L_8042FFC: cyc -= 2; if (!fz) goto L_804300C;
L_8042FFE: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8043000: cyc -= 2; w8(r6 + 13, r0);
L_8043002: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8043004: cyc -= 2; w8(r6 + 14, r0);
L_8043006: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8043008: cyc -= 2; r14 = 0x804A00Cu;
L_804300A: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x804300Du; pc = t & ~1u; goto out; }
L_804300C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804300Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2420(void)
{
    REGS();
    switch (pc) {
    case 0x8043014u: goto L_8043014;
    case 0x8043016u: goto L_8043016;
    case 0x8043018u: goto L_8043018;
    case 0x804301Au: goto L_804301A;
    case 0x804301Cu: goto L_804301C;
    case 0x804301Eu: goto L_804301E;
    case 0x8043020u: goto L_8043020;
    case 0x8043022u: goto L_8043022;
    case 0x8043024u: goto L_8043024;
    case 0x8043026u: goto L_8043026;
    case 0x8043028u: goto L_8043028;
    case 0x804302Au: goto L_804302A;
    case 0x804302Cu: goto L_804302C;
    case 0x804302Eu: goto L_804302E;
    case 0x8043030u: goto L_8043030;
    case 0x8043032u: goto L_8043032;
    case 0x8043034u: goto L_8043034;
    case 0x8043036u: goto L_8043036;
    case 0x8043038u: goto L_8043038;
    case 0x804303Au: goto L_804303A;
    case 0x804303Cu: goto L_804303C;
    case 0x804303Eu: goto L_804303E;
    case 0x8043040u: goto L_8043040;
    case 0x8043042u: goto L_8043042;
    case 0x8043044u: goto L_8043044;
    case 0x8043046u: goto L_8043046;
    case 0x8043048u: goto L_8043048;
    case 0x804304Au: goto L_804304A;
    case 0x804304Cu: goto L_804304C;
    case 0x804304Eu: goto L_804304E;
    case 0x8043050u: goto L_8043050;
    case 0x8043052u: goto L_8043052;
    case 0x8043054u: goto L_8043054;
    case 0x8043056u: goto L_8043056;
    case 0x8043058u: goto L_8043058;
    case 0x804305Au: goto L_804305A;
    case 0x804305Cu: goto L_804305C;
    case 0x804305Eu: goto L_804305E;
    case 0x8043060u: goto L_8043060;
    case 0x8043062u: goto L_8043062;
    case 0x8043064u: goto L_8043064;
    case 0x8043066u: goto L_8043066;
    case 0x8043068u: goto L_8043068;
    case 0x804306Au: goto L_804306A;
    case 0x804306Cu: goto L_804306C;
    case 0x804306Eu: goto L_804306E;
    case 0x8043070u: goto L_8043070;
    case 0x8043072u: goto L_8043072;
    case 0x8043074u: goto L_8043074;
    case 0x8043076u: goto L_8043076;
    case 0x8043078u: goto L_8043078;
    case 0x804307Au: goto L_804307A;
    default: goto bad;
    }
L_8043014: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8043016: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043018: cyc -= 2; r0 = rd8(r4 + 14);
L_804301A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804301C: cyc -= 2; w8(r4 + 14, r0);
L_804301E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043020: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8043022: cyc -= 2; CMP(r1, 0x0u);
L_8043024: cyc -= 2; if (!fz) goto L_804307A;
L_8043026: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8043028: cyc -= 2; w8(r4 + 12, r0);
L_804302A: cyc -= 2; w8(r4 + 13, r1);
L_804302C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804302E: cyc -= 2; r7 = 0x80D0A38u;
L_8043030: cyc -= 2; r6 = 0x18u; NZ(r6);
L_8043032: cyc -= 2; r1 = ldr32(r4 + 100);
L_8043034: cyc -= 2; ADDS(r1, r1, r6);
L_8043036: cyc -= 2; r0 = rd8(r4 + 11);
L_8043038: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804303A: cyc -= 2; ADDS(r0, r0, r7);
L_804303C: cyc -= 2; r0 = ldr16(r0 + 0);
L_804303E: cyc -= 2; w16(r1 + 0, r0);
L_8043040: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8043042: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8043044: cyc -= 2; w16(r1 + 4, r0);
L_8043046: cyc -= 2; r0 = 0x80D0B40u;
L_8043048: cyc -= 2; ADDS(r0, r5, r0);
L_804304A: cyc -= 2; r0 = rd8(r0 + 0);
L_804304C: cyc -= 2; w8(r1 + 12, r0);
L_804304E: cyc -= 2; CMP(r5, 0x3u);
L_8043050: cyc -= 2; if (!fz) goto L_804305C;
L_8043052: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043054: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043056: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8043058: cyc -= 2; r14 = 0x800405Cu;
L_804305A: cyc -= 2; { u32 t = r14 + 668; r14 = 0x804305Du; pc = t & ~1u; goto out; }
L_804305C: cyc -= 2; ADDS(r6, r6, 0x10u);
L_804305E: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8043060: cyc -= 2; CMP(r5, 0x3u);
L_8043062: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043032u; goto out; } goto L_8043032; }
L_8043064: cyc -= 2; r2 = ldr32(r4 + 100);
L_8043066: cyc -= 2; r1 = 0x80D0A3Cu;
L_8043068: cyc -= 2; r0 = rd8(r4 + 11);
L_804306A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804306C: cyc -= 2; ADDS(r0, r0, r1);
L_804306E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8043070: cyc -= 2; w16(r2 + 32, r0);
L_8043072: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043074: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8043076: cyc -= 2; r14 = 0x800407Au;
L_8043078: cyc -= 2; { u32 t = r14 + 714; r14 = 0x804307Bu; pc = t & ~1u; goto out; }
L_804307A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804307Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2421(void)
{
    REGS();
    switch (pc) {
    case 0x8043088u: goto L_8043088;
    case 0x804308Au: goto L_804308A;
    case 0x804308Cu: goto L_804308C;
    case 0x804308Eu: goto L_804308E;
    case 0x8043090u: goto L_8043090;
    case 0x8043092u: goto L_8043092;
    case 0x8043094u: goto L_8043094;
    case 0x8043096u: goto L_8043096;
    case 0x8043098u: goto L_8043098;
    case 0x804309Au: goto L_804309A;
    case 0x804309Cu: goto L_804309C;
    case 0x804309Eu: goto L_804309E;
    case 0x80430A0u: goto L_80430A0;
    case 0x80430A2u: goto L_80430A2;
    case 0x80430A4u: goto L_80430A4;
    case 0x80430A6u: goto L_80430A6;
    case 0x80430A8u: goto L_80430A8;
    case 0x80430AAu: goto L_80430AA;
    case 0x80430ACu: goto L_80430AC;
    case 0x80430AEu: goto L_80430AE;
    case 0x80430B0u: goto L_80430B0;
    case 0x80430B2u: goto L_80430B2;
    case 0x80430B4u: goto L_80430B4;
    case 0x80430B6u: goto L_80430B6;
    case 0x80430B8u: goto L_80430B8;
    case 0x80430BAu: goto L_80430BA;
    case 0x80430BCu: goto L_80430BC;
    case 0x80430BEu: goto L_80430BE;
    case 0x80430C0u: goto L_80430C0;
    case 0x80430C2u: goto L_80430C2;
    case 0x80430C4u: goto L_80430C4;
    case 0x80430C6u: goto L_80430C6;
    default: goto bad;
    }
L_8043088: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804308A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804308C: cyc -= 2; r14 = 0x8043090u;
L_804308E: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x8043091u; pc = t & ~1u; goto out; }
L_8043090: cyc -= 2; r0 = 0x80D0A40u;
L_8043092: cyc -= 2; r1 = rd8(r4 + 13);
L_8043094: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043096: cyc -= 2; ADDS(r1, r1, r0);
L_8043098: cyc -= 2; r1 = ldr32(r1 + 0);
L_804309A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804309C: cyc -= 2; r14 = 0x80000A0u;
L_804309E: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80430A1u; pc = t & ~1u; goto out; }
L_80430A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80430A2: cyc -= 2; r14 = 0x80430A6u;
L_80430A4: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x80430A7u; pc = t & ~1u; goto out; }
L_80430A6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80430A8: cyc -= 2; ADDS(r2, r2, 0x78u);
L_80430AA: cyc -= 2; r0 = rd8(r2 + 0);
L_80430AC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80430AE: cyc -= 2; CMP(r1, 0x0u);
L_80430B0: cyc -= 2; if (fz) { pc = 0x80430D0u; goto out; }
L_80430B2: cyc -= 2; CMP(r1, 0x2u);
L_80430B4: cyc -= 2; if (!fc || fz) { pc = 0x80430CCu; goto out; }
L_80430B6: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80430B8: cyc -= 2; w8(r2 + 0, r0);
L_80430BA: cyc -= 2; r0 = ldr32(r4 + 100);
L_80430BC: cyc -= 2; r1 = ldr32(r0 + 16);
L_80430BE: cyc -= 2; r0 = ldr16(r1 + 54);
L_80430C0: cyc -= 2; r2 = rd8(r2 + 0);
L_80430C2: cyc -= 2; ADDS(r0, r0, r2);
L_80430C4: cyc -= 2; w16(r1 + 54, r0);
L_80430C6: cyc -= 2; { pc = 0x80430D0u; goto out; }
    pc = 0x80430C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2422(void)
{
    REGS();
    switch (pc) {
    case 0x80430CCu: goto L_80430CC;
    case 0x80430CEu: goto L_80430CE;
    case 0x80430D0u: goto L_80430D0;
    default: goto bad;
    }
L_80430CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80430CE: cyc -= 2; w8(r2 + 0, r0);
L_80430D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80430D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2423(void)
{
    REGS();
    switch (pc) {
    case 0x80430D4u: goto L_80430D4;
    case 0x80430D6u: goto L_80430D6;
    case 0x80430D8u: goto L_80430D8;
    case 0x80430DAu: goto L_80430DA;
    case 0x80430DCu: goto L_80430DC;
    case 0x80430DEu: goto L_80430DE;
    case 0x80430E0u: goto L_80430E0;
    case 0x80430E2u: goto L_80430E2;
    case 0x80430E4u: goto L_80430E4;
    case 0x80430E6u: goto L_80430E6;
    case 0x80430E8u: goto L_80430E8;
    case 0x80430EAu: goto L_80430EA;
    case 0x80430ECu: goto L_80430EC;
    case 0x80430EEu: goto L_80430EE;
    case 0x80430F0u: goto L_80430F0;
    case 0x80430F2u: goto L_80430F2;
    case 0x80430F4u: goto L_80430F4;
    case 0x80430F6u: goto L_80430F6;
    case 0x80430F8u: goto L_80430F8;
    case 0x80430FAu: goto L_80430FA;
    case 0x80430FCu: goto L_80430FC;
    case 0x80430FEu: goto L_80430FE;
    case 0x8043100u: goto L_8043100;
    case 0x8043102u: goto L_8043102;
    case 0x8043104u: goto L_8043104;
    case 0x8043106u: goto L_8043106;
    case 0x8043108u: goto L_8043108;
    case 0x804310Au: goto L_804310A;
    case 0x804310Cu: goto L_804310C;
    case 0x804310Eu: goto L_804310E;
    case 0x8043110u: goto L_8043110;
    case 0x8043112u: goto L_8043112;
    case 0x8043114u: goto L_8043114;
    case 0x8043116u: goto L_8043116;
    case 0x8043118u: goto L_8043118;
    case 0x804311Au: goto L_804311A;
    case 0x804311Cu: goto L_804311C;
    case 0x804311Eu: goto L_804311E;
    case 0x8043120u: goto L_8043120;
    case 0x8043122u: goto L_8043122;
    case 0x8043124u: goto L_8043124;
    case 0x8043126u: goto L_8043126;
    case 0x8043128u: goto L_8043128;
    case 0x804312Au: goto L_804312A;
    case 0x804312Cu: goto L_804312C;
    case 0x804312Eu: goto L_804312E;
    case 0x8043130u: goto L_8043130;
    case 0x8043132u: goto L_8043132;
    case 0x8043134u: goto L_8043134;
    case 0x8043136u: goto L_8043136;
    case 0x8043138u: goto L_8043138;
    case 0x804313Au: goto L_804313A;
    case 0x804313Cu: goto L_804313C;
    case 0x804313Eu: goto L_804313E;
    case 0x8043140u: goto L_8043140;
    case 0x8043142u: goto L_8043142;
    case 0x8043144u: goto L_8043144;
    case 0x8043146u: goto L_8043146;
    case 0x8043148u: goto L_8043148;
    case 0x804314Au: goto L_804314A;
    case 0x804314Cu: goto L_804314C;
    case 0x804314Eu: goto L_804314E;
    case 0x8043150u: goto L_8043150;
    case 0x8043152u: goto L_8043152;
    case 0x8043154u: goto L_8043154;
    case 0x8043156u: goto L_8043156;
    case 0x8043158u: goto L_8043158;
    case 0x804315Au: goto L_804315A;
    case 0x804315Cu: goto L_804315C;
    case 0x804315Eu: goto L_804315E;
    case 0x8043160u: goto L_8043160;
    case 0x8043162u: goto L_8043162;
    case 0x8043164u: goto L_8043164;
    case 0x8043166u: goto L_8043166;
    case 0x8043168u: goto L_8043168;
    case 0x804316Au: goto L_804316A;
    case 0x804316Cu: goto L_804316C;
    case 0x804316Eu: goto L_804316E;
    case 0x8043170u: goto L_8043170;
    case 0x8043172u: goto L_8043172;
    case 0x8043174u: goto L_8043174;
    default: goto bad;
    }
L_80430D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80430D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80430D8: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80430DA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80430DC: cyc -= 2; r0 = ldr32(r4 + 100);
L_80430DE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80430E0: cyc -= 2; ADDS(r1, r1, 0x48u);
L_80430E2: cyc -= 2; r0 = rd8(r1 + 12);
L_80430E4: cyc -= 2; CMP(r0, 0x2u);
L_80430E6: cyc -= 2; if (!fc || fz) goto L_80430EE;
L_80430E8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80430EA: cyc -= 2; w8(r1 + 12, r0);
L_80430EC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80430EE: cyc -= 2; SUBS(r3, r3, 0x1u);
L_80430F0: cyc -= 2; CMP(r3, 0x0u);
L_80430F2: cyc -= 2; if (fn != fv) goto L_804310C;
L_80430F4: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80430F6: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80430F8: cyc -= 2; r1 = ldr32(r4 + 100);
L_80430FA: cyc -= 2; ADDS(r1, r1, r0);
L_80430FC: cyc -= 2; r0 = rd8(r1 + 12);
L_80430FE: cyc -= 2; CMP(r0, 0x2u);
L_8043100: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80430EEu; goto out; } goto L_80430EE; }
L_8043102: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043104: cyc -= 2; w8(r1 + 12, r0);
L_8043106: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8043108: cyc -= 2; CMP(r2, 0x1u);
L_804310A: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80430EEu; goto out; } goto L_80430EE; }
L_804310C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804310E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8043110: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8043112: cyc -= 2; r0 = rd8(r1 + 5);
L_8043114: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8043116: cyc -= 2; w8(r1 + 5, r0);
L_8043118: cyc -= 2; r3 = 0x0u; NZ(r3);
L_804311A: cyc -= 2; r6 = 0x80u; NZ(r6);
L_804311C: cyc -= 2; r7 = 0x4u; NZ(r7);
L_804311E: cyc -= 2; SUBS(r7, 0u, r7);
L_8043120: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8043122: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043124: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043126: cyc -= 2; ADDS(r0, r0, r1);
L_8043128: cyc -= 2; r2 = ldr32(r0 + 0);
L_804312A: cyc -= 2; r1 = 0x36u; NZ(r1);
L_804312C: cyc -= 2; r0 = ldrsh(r2 + r1);
L_804312E: cyc -= 2; CMP(r0, 0x3u);
L_8043130: cyc -= 2; if (!fz && fn == fv) goto L_8043142;
L_8043132: cyc -= 2; r0 = rd8(r2 + 16);
L_8043134: cyc -= 2; r0 |= r6; NZ(r0);
L_8043136: cyc -= 2; w8(r2 + 16, r0);
L_8043138: cyc -= 2; r1 = rd8(r2 + 24);
L_804313A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_804313C: cyc -= 2; r0 &= r1; NZ(r0);
L_804313E: cyc -= 2; r0 |= r5; NZ(r0);
L_8043140: cyc -= 2; w8(r2 + 24, r0);
L_8043142: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8043144: cyc -= 2; CMP(r3, 0x3u);
L_8043146: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8043122u; goto out; } goto L_8043122; }
L_8043148: cyc -= 2; r1 = ldr32(r4 + 100);
L_804314A: cyc -= 2; r0 = ldr32(r1 + 0);
L_804314C: cyc -= 2; r0 = rd8(r0 + 24);
L_804314E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8043150: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
L_8043152: cyc -= 2; CMP(r2, 0x1u);
L_8043154: cyc -= 2; if (!fz) goto L_8043174;
L_8043156: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043158: cyc -= 2; ADDS(r0, r0, 0x34u);
L_804315A: cyc -= 2; r0 = rd8(r0 + 0);
L_804315C: cyc -= 2; CMP(r0, 0x2u);
L_804315E: cyc -= 2; if (fc && !fz) goto L_8043174;
L_8043160: cyc -= 2; w8(r4 + 13, r2);
L_8043162: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8043164: cyc -= 2; w8(r4 + 14, r0);
L_8043166: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8043168: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_804316A: cyc -= 2; w16(r1 + 28, r0);
L_804316C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804316E: cyc -= 2; r0 = ldr32(r0 + 16);
L_8043170: cyc -= 2; r14 = 0x804A174u;
L_8043172: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8043175u; pc = t & ~1u; goto out; }
L_8043174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2424(void)
{
    REGS();
    switch (pc) {
    case 0x8043178u: goto L_8043178;
    case 0x804317Au: goto L_804317A;
    case 0x804317Cu: goto L_804317C;
    case 0x804317Eu: goto L_804317E;
    case 0x8043180u: goto L_8043180;
    case 0x8043182u: goto L_8043182;
    case 0x8043184u: goto L_8043184;
    case 0x8043186u: goto L_8043186;
    case 0x8043188u: goto L_8043188;
    case 0x804318Au: goto L_804318A;
    case 0x804318Cu: goto L_804318C;
    case 0x804318Eu: goto L_804318E;
    case 0x8043190u: goto L_8043190;
    case 0x8043192u: goto L_8043192;
    case 0x8043194u: goto L_8043194;
    case 0x8043196u: goto L_8043196;
    case 0x8043198u: goto L_8043198;
    case 0x804319Au: goto L_804319A;
    case 0x804319Cu: goto L_804319C;
    case 0x804319Eu: goto L_804319E;
    case 0x80431A0u: goto L_80431A0;
    case 0x80431A2u: goto L_80431A2;
    case 0x80431A4u: goto L_80431A4;
    case 0x80431A6u: goto L_80431A6;
    case 0x80431A8u: goto L_80431A8;
    case 0x80431AAu: goto L_80431AA;
    case 0x80431ACu: goto L_80431AC;
    case 0x80431AEu: goto L_80431AE;
    case 0x80431B0u: goto L_80431B0;
    case 0x80431B2u: goto L_80431B2;
    case 0x80431B4u: goto L_80431B4;
    case 0x80431B6u: goto L_80431B6;
    case 0x80431B8u: goto L_80431B8;
    case 0x80431BAu: goto L_80431BA;
    case 0x80431BCu: goto L_80431BC;
    case 0x80431BEu: goto L_80431BE;
    case 0x80431C0u: goto L_80431C0;
    case 0x80431C2u: goto L_80431C2;
    case 0x80431C4u: goto L_80431C4;
    case 0x80431C6u: goto L_80431C6;
    case 0x80431C8u: goto L_80431C8;
    case 0x80431CAu: goto L_80431CA;
    case 0x80431CCu: goto L_80431CC;
    case 0x80431CEu: goto L_80431CE;
    case 0x80431D0u: goto L_80431D0;
    case 0x80431D2u: goto L_80431D2;
    case 0x80431D4u: goto L_80431D4;
    case 0x80431D6u: goto L_80431D6;
    default: goto bad;
    }
L_8043178: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804317A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804317C: cyc -= 2; r0 = rd8(r4 + 14);
L_804317E: cyc -= 2; CMP(r0, 0x0u);
L_8043180: cyc -= 2; if (fz) goto L_80431B4;
L_8043182: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043184: cyc -= 2; w8(r4 + 14, r0);
L_8043186: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043188: cyc -= 2; CMP(r0, 0x0u);
L_804318A: cyc -= 2; if (!fz) { pc = 0x8043248u; goto out; }
L_804318C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804318E: cyc -= 2; r7 = 0x80u; NZ(r7);
L_8043190: cyc -= 2; r6 = 0x4u; NZ(r6);
L_8043192: cyc -= 2; SUBS(r6, 0u, r6);
L_8043194: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8043196: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043198: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804319A: cyc -= 2; ADDS(r0, r0, r1);
L_804319C: cyc -= 2; r2 = ldr32(r0 + 0);
L_804319E: cyc -= 2; r0 = rd8(r2 + 16);
L_80431A0: cyc -= 2; r0 |= r7; NZ(r0);
L_80431A2: cyc -= 2; w8(r2 + 16, r0);
L_80431A4: cyc -= 2; r1 = rd8(r2 + 24);
L_80431A6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80431A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80431AA: cyc -= 2; r0 |= r3; NZ(r0);
L_80431AC: cyc -= 2; w8(r2 + 24, r0);
L_80431AE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80431B0: cyc -= 2; CMP(r5, 0x4u);
L_80431B2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043196u; goto out; } goto L_8043196; }
L_80431B4: cyc -= 2; r3 = ldr32(r4 + 100);
L_80431B6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80431B8: cyc -= 2; ADDS(r2, r2, 0x18u);
L_80431BA: cyc -= 2; r1 = 0x80D0A48u;
L_80431BC: cyc -= 2; r0 = rd8(r4 + 11);
L_80431BE: cyc -= 2; ADDS(r0, r0, r1);
L_80431C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80431C2: cyc -= 2; r1 = rd8(r2 + 1);
L_80431C4: cyc -= 2; SUBS(r0, r0, r1);
L_80431C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80431C8: cyc -= 2; CMP(r0, 0x2u);
L_80431CA: cyc -= 2; if (!fc || fz) { pc = 0x80431DCu; goto out; }
L_80431CC: cyc -= 2; r0 = ldr16(r2 + 8);
L_80431CE: cyc -= 2; r1 = ldr16(r3 + 24);
L_80431D0: cyc -= 2; ADDS(r0, r0, r1);
L_80431D2: cyc -= 2; w16(r3 + 24, r0);
L_80431D4: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80431D6: cyc -= 2; { pc = 0x80431DEu; goto out; }
    pc = 0x80431D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2425(void)
{
    REGS();
    switch (pc) {
    case 0x80431DCu: goto L_80431DC;
    case 0x80431DEu: goto L_80431DE;
    case 0x80431E0u: goto L_80431E0;
    case 0x80431E2u: goto L_80431E2;
    case 0x80431E4u: goto L_80431E4;
    case 0x80431E6u: goto L_80431E6;
    case 0x80431E8u: goto L_80431E8;
    case 0x80431EAu: goto L_80431EA;
    case 0x80431ECu: goto L_80431EC;
    case 0x80431EEu: goto L_80431EE;
    case 0x80431F0u: goto L_80431F0;
    case 0x80431F2u: goto L_80431F2;
    case 0x80431F4u: goto L_80431F4;
    case 0x80431F6u: goto L_80431F6;
    case 0x80431F8u: goto L_80431F8;
    case 0x80431FAu: goto L_80431FA;
    case 0x80431FCu: goto L_80431FC;
    case 0x80431FEu: goto L_80431FE;
    case 0x8043200u: goto L_8043200;
    case 0x8043202u: goto L_8043202;
    case 0x8043204u: goto L_8043204;
    case 0x8043206u: goto L_8043206;
    case 0x8043208u: goto L_8043208;
    case 0x804320Au: goto L_804320A;
    case 0x804320Cu: goto L_804320C;
    default: goto bad;
    }
L_80431DC: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80431DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80431E0: cyc -= 2; r14 = 0x80431E4u;
L_80431E2: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x80431E5u; pc = t & ~1u; goto out; }
L_80431E4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80431E6: cyc -= 2; r6 = 0x18u; NZ(r6);
L_80431E8: cyc -= 2; r0 = ldr32(r4 + 100);
L_80431EA: cyc -= 2; ADDS(r2, r0, r6);
L_80431EC: cyc -= 2; r0 = 0x80D0B40u;
L_80431EE: cyc -= 2; ADDS(r0, r5, r0);
L_80431F0: cyc -= 2; r1 = rd8(r2 + 12);
L_80431F2: cyc -= 2; r3 = rd8(r0 + 0);
L_80431F4: cyc -= 2; CMP(r3, r1);
L_80431F6: cyc -= 2; if (!fc || fz) { pc = 0x8043214u; goto out; }
L_80431F8: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80431FA: cyc -= 2; w8(r2 + 12, r0);
L_80431FC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80431FE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8043200: cyc -= 2; CMP(r3, r0);
L_8043202: cyc -= 2; if (!fz) { pc = 0x8043248u; goto out; }
L_8043204: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_8043206: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8043208: cyc -= 2; r14 = 0x80A220Cu;
L_804320A: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x804320Du; pc = t & ~1u; goto out; }
L_804320C: cyc -= 2; { pc = 0x8043248u; goto out; }
    pc = 0x804320Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2426(void)
{
    REGS();
    switch (pc) {
    case 0x8043214u: goto L_8043214;
    case 0x8043216u: goto L_8043216;
    case 0x8043218u: goto L_8043218;
    case 0x804321Au: goto L_804321A;
    case 0x804321Cu: goto L_804321C;
    case 0x804321Eu: goto L_804321E;
    case 0x8043220u: goto L_8043220;
    case 0x8043222u: goto L_8043222;
    case 0x8043224u: goto L_8043224;
    case 0x8043226u: goto L_8043226;
    case 0x8043228u: goto L_8043228;
    case 0x804322Au: goto L_804322A;
    case 0x804322Cu: goto L_804322C;
    case 0x804322Eu: goto L_804322E;
    case 0x8043230u: goto L_8043230;
    case 0x8043232u: goto L_8043232;
    case 0x8043234u: goto L_8043234;
    case 0x8043236u: goto L_8043236;
    case 0x8043238u: goto L_8043238;
    case 0x804323Au: goto L_804323A;
    case 0x804323Cu: goto L_804323C;
    case 0x804323Eu: goto L_804323E;
    case 0x8043240u: goto L_8043240;
    case 0x8043242u: goto L_8043242;
    case 0x8043244u: goto L_8043244;
    case 0x8043246u: goto L_8043246;
    case 0x8043248u: goto L_8043248;
    default: goto bad;
    }
L_8043214: cyc -= 2; CMP(r7, 0x0u);
L_8043216: cyc -= 2; if (fz) goto L_8043240;
L_8043218: cyc -= 2; CMP(r5, 0x4u);
L_804321A: cyc -= 2; if (!fz) goto L_8043240;
L_804321C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804321E: cyc -= 2; r14 = 0x8043222u;
L_8043220: cyc -= 2; { u32 t = r14 + 2002; r14 = 0x8043223u; pc = t & ~1u; goto out; }
L_8043222: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043224: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8043226: cyc -= 2; r14 = 0x800422Au;
L_8043228: cyc -= 2; { u32 t = r14 + 282; r14 = 0x804322Bu; pc = t & ~1u; goto out; }
L_804322A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804322C: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_804322E: cyc -= 2; r0 = rd8(r1 + 0);
L_8043230: cyc -= 2; CMP(r0, 0x0u);
L_8043232: cyc -= 2; if (fz) goto L_8043240;
L_8043234: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8043236: cyc -= 2; w8(r1 + 0, r0);
L_8043238: cyc -= 2; r0 = ldr32(r4 + 100);
L_804323A: cyc -= 2; r1 = ldr32(r0 + 20);
L_804323C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804323E: cyc -= 2; w8(r1 + 13, r0);
L_8043240: cyc -= 2; ADDS(r6, r6, 0x10u);
L_8043242: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8043244: cyc -= 2; CMP(r5, 0x4u);
L_8043246: cyc -= 2; if (!fc || fz) { pc = 0x80431E8u; goto out; }
L_8043248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804324Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2427(void)
{
    REGS();
    switch (pc) {
    case 0x804324Cu: goto L_804324C;
    case 0x804324Eu: goto L_804324E;
    case 0x8043250u: goto L_8043250;
    case 0x8043252u: goto L_8043252;
    case 0x8043254u: goto L_8043254;
    case 0x8043256u: goto L_8043256;
    case 0x8043258u: goto L_8043258;
    case 0x804325Au: goto L_804325A;
    case 0x804325Cu: goto L_804325C;
    case 0x804325Eu: goto L_804325E;
    case 0x8043260u: goto L_8043260;
    case 0x8043262u: goto L_8043262;
    case 0x8043264u: goto L_8043264;
    case 0x8043266u: goto L_8043266;
    default: goto bad;
    }
L_804324C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804324E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043250: cyc -= 2; r1 = 0x80D0A4Cu;
L_8043252: cyc -= 2; r0 = rd8(r4 + 13);
L_8043254: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8043256: cyc -= 2; ADDS(r0, r0, r1);
L_8043258: cyc -= 2; r1 = ldr32(r0 + 0);
L_804325A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804325C: cyc -= 2; r14 = 0x8000260u;
L_804325E: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8043261u; pc = t & ~1u; goto out; }
L_8043260: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043262: cyc -= 2; r14 = 0x8043266u;
L_8043264: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8043267u; pc = t & ~1u; goto out; }
L_8043266: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043268u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2428(void)
{
    REGS();
    switch (pc) {
    case 0x804326Cu: goto L_804326C;
    case 0x804326Eu: goto L_804326E;
    case 0x8043270u: goto L_8043270;
    case 0x8043272u: goto L_8043272;
    case 0x8043274u: goto L_8043274;
    case 0x8043276u: goto L_8043276;
    case 0x8043278u: goto L_8043278;
    case 0x804327Au: goto L_804327A;
    case 0x804327Cu: goto L_804327C;
    case 0x804327Eu: goto L_804327E;
    case 0x8043280u: goto L_8043280;
    case 0x8043282u: goto L_8043282;
    case 0x8043284u: goto L_8043284;
    case 0x8043286u: goto L_8043286;
    case 0x8043288u: goto L_8043288;
    case 0x804328Au: goto L_804328A;
    case 0x804328Cu: goto L_804328C;
    case 0x804328Eu: goto L_804328E;
    case 0x8043290u: goto L_8043290;
    case 0x8043292u: goto L_8043292;
    case 0x8043294u: goto L_8043294;
    case 0x8043296u: goto L_8043296;
    case 0x8043298u: goto L_8043298;
    case 0x804329Au: goto L_804329A;
    case 0x804329Cu: goto L_804329C;
    case 0x804329Eu: goto L_804329E;
    case 0x80432A0u: goto L_80432A0;
    case 0x80432A2u: goto L_80432A2;
    case 0x80432A4u: goto L_80432A4;
    case 0x80432A6u: goto L_80432A6;
    case 0x80432A8u: goto L_80432A8;
    case 0x80432AAu: goto L_80432AA;
    case 0x80432ACu: goto L_80432AC;
    case 0x80432AEu: goto L_80432AE;
    case 0x80432B0u: goto L_80432B0;
    case 0x80432B2u: goto L_80432B2;
    case 0x80432B4u: goto L_80432B4;
    case 0x80432B6u: goto L_80432B6;
    case 0x80432B8u: goto L_80432B8;
    default: goto bad;
    }
L_804326C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804326E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8043270: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043272: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8043274: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8043276: cyc -= 2; r4 = 0x18u; NZ(r4);
L_8043278: cyc -= 2; r0 = ldr32(r3 + 100);
L_804327A: cyc -= 2; ADDS(r1, r0, r4);
L_804327C: cyc -= 2; r0 = rd8(r1 + 5);
L_804327E: cyc -= 2; CMP(r0, 0x10u);
L_8043280: cyc -= 2; if (!fc || fz) goto L_804328A;
L_8043282: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8043284: cyc -= 2; w8(r1 + 5, r0);
L_8043286: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8043288: cyc -= 2; goto L_804328C;
L_804328A: cyc -= 2; w16(r1 + 4, r6);
L_804328C: cyc -= 2; ADDS(r4, r4, 0x10u);
L_804328E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8043290: cyc -= 2; CMP(r2, 0x4u);
L_8043292: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043278u; goto out; } goto L_8043278; }
L_8043294: cyc -= 2; CMP(r5, 0x0u);
L_8043296: cyc -= 2; if (!fz) goto L_80432B8;
L_8043298: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804329A: cyc -= 2; r4 = 0x80u; NZ(r4);
L_804329C: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_804329E: cyc -= 2; r0 = ldr32(r3 + 100);
L_80432A0: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80432A2: cyc -= 2; ADDS(r0, r0, r1);
L_80432A4: cyc -= 2; w16(r0 + 24, r4);
L_80432A6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80432A8: cyc -= 2; CMP(r2, 0x4u);
L_80432AA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804329Eu; goto out; } goto L_804329E; }
L_80432AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80432AE: cyc -= 2; w8(r3 + 13, r0);
L_80432B0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80432B2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80432B4: cyc -= 2; r14 = 0x80042B8u;
L_80432B6: cyc -= 2; { u32 t = r14 + 140; r14 = 0x80432B9u; pc = t & ~1u; goto out; }
L_80432B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80432BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2429(void)
{
    REGS();
    switch (pc) {
    case 0x80432BCu: goto L_80432BC;
    case 0x80432BEu: goto L_80432BE;
    case 0x80432C0u: goto L_80432C0;
    case 0x80432C2u: goto L_80432C2;
    case 0x80432C4u: goto L_80432C4;
    case 0x80432C6u: goto L_80432C6;
    case 0x80432C8u: goto L_80432C8;
    case 0x80432CAu: goto L_80432CA;
    case 0x80432CCu: goto L_80432CC;
    case 0x80432CEu: goto L_80432CE;
    case 0x80432D0u: goto L_80432D0;
    case 0x80432D2u: goto L_80432D2;
    case 0x80432D4u: goto L_80432D4;
    case 0x80432D6u: goto L_80432D6;
    case 0x80432D8u: goto L_80432D8;
    case 0x80432DAu: goto L_80432DA;
    case 0x80432DCu: goto L_80432DC;
    case 0x80432DEu: goto L_80432DE;
    case 0x80432E0u: goto L_80432E0;
    case 0x80432E2u: goto L_80432E2;
    case 0x80432E4u: goto L_80432E4;
    case 0x80432E6u: goto L_80432E6;
    case 0x80432E8u: goto L_80432E8;
    case 0x80432EAu: goto L_80432EA;
    case 0x80432ECu: goto L_80432EC;
    case 0x80432EEu: goto L_80432EE;
    case 0x80432F0u: goto L_80432F0;
    case 0x80432F2u: goto L_80432F2;
    case 0x80432F4u: goto L_80432F4;
    case 0x80432F6u: goto L_80432F6;
    case 0x80432F8u: goto L_80432F8;
    case 0x80432FAu: goto L_80432FA;
    case 0x80432FCu: goto L_80432FC;
    case 0x80432FEu: goto L_80432FE;
    case 0x8043300u: goto L_8043300;
    case 0x8043302u: goto L_8043302;
    case 0x8043304u: goto L_8043304;
    case 0x8043306u: goto L_8043306;
    case 0x8043308u: goto L_8043308;
    case 0x804330Au: goto L_804330A;
    case 0x804330Cu: goto L_804330C;
    case 0x804330Eu: goto L_804330E;
    case 0x8043310u: goto L_8043310;
    case 0x8043312u: goto L_8043312;
    case 0x8043314u: goto L_8043314;
    case 0x8043316u: goto L_8043316;
    case 0x8043318u: goto L_8043318;
    case 0x804331Au: goto L_804331A;
    case 0x804331Cu: goto L_804331C;
    case 0x804331Eu: goto L_804331E;
    case 0x8043320u: goto L_8043320;
    case 0x8043322u: goto L_8043322;
    case 0x8043324u: goto L_8043324;
    case 0x8043326u: goto L_8043326;
    case 0x8043328u: goto L_8043328;
    case 0x804332Au: goto L_804332A;
    case 0x804332Cu: goto L_804332C;
    case 0x804332Eu: goto L_804332E;
    case 0x8043330u: goto L_8043330;
    case 0x8043332u: goto L_8043332;
    case 0x8043334u: goto L_8043334;
    case 0x8043336u: goto L_8043336;
    case 0x8043338u: goto L_8043338;
    case 0x804333Au: goto L_804333A;
    case 0x804333Cu: goto L_804333C;
    case 0x804333Eu: goto L_804333E;
    case 0x8043340u: goto L_8043340;
    case 0x8043342u: goto L_8043342;
    case 0x8043344u: goto L_8043344;
    case 0x8043346u: goto L_8043346;
    default: goto bad;
    }
L_80432BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80432BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80432C0: cyc -= 2; r0 = ldr32(r4 + 100);
L_80432C2: cyc -= 2; r0 = ldr32(r0 + 16);
L_80432C4: cyc -= 2; r12 = r0;
L_80432C6: cyc -= 2; r1 = ldr16(r0 + 54);
L_80432C8: cyc -= 2; r2 = 0x36u; NZ(r2);
L_80432CA: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80432CC: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80432CE: cyc -= 2; SUBS(r2, 0u, r2);
L_80432D0: cyc -= 2; CMP(r0, r2);
L_80432D2: cyc -= 2; if (fn == fv) goto L_80432F0;
L_80432D4: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80432D6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80432D8: cyc -= 2; r3 = r12;
L_80432DA: cyc -= 2; w32(r3 + 32, r0);
L_80432DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80432DE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80432E0: cyc -= 2; w8(r4 + 13, r1);
L_80432E2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80432E4: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_80432E6: cyc -= 2; w8(r2 + 0, r0);
L_80432E8: cyc -= 2; r0 = ldr32(r4 + 100);
L_80432EA: cyc -= 2; r0 = ldr32(r0 + 20);
L_80432EC: cyc -= 2; w8(r0 + 13, r1);
L_80432EE: cyc -= 2; goto L_8043340;
L_80432F0: cyc -= 2; SUBS(r0, r1, 0x2u);
L_80432F2: cyc -= 2; r1 = r12;
L_80432F4: cyc -= 2; w16(r1 + 54, r0);
L_80432F6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80432F8: cyc -= 2; CMP(r0, 0x0u);
L_80432FA: cyc -= 2; if (fn == fv) goto L_8043340;
L_80432FC: cyc -= 2; r0 = rd8(r1 + 16);
L_80432FE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8043300: cyc -= 2; r0 |= r3; NZ(r0);
L_8043302: cyc -= 2; w8(r1 + 16, r0);
L_8043304: cyc -= 2; r1 = rd8(r1 + 24);
L_8043306: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8043308: cyc -= 2; r0 &= r1; NZ(r0);
L_804330A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804330C: cyc -= 2; r0 |= r1; NZ(r0);
L_804330E: cyc -= 2; r2 = r12;
L_8043310: cyc -= 2; w8(r2 + 24, r0);
L_8043312: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8043314: cyc -= 2; r1 = rd8(r2 + 0);
L_8043316: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8043318: cyc -= 2; r0 &= r1; NZ(r0);
L_804331A: cyc -= 2; w8(r2 + 0, r0);
L_804331C: cyc -= 2; r1 = r12;
L_804331E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8043320: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_8043322: cyc -= 2; w8(r1 + 0, r0);
L_8043324: cyc -= 2; r0 = 0x80FC994u;
L_8043326: cyc -= 2; r1 = r12;
L_8043328: cyc -= 2; w32(r1 + 72, r0);
L_804332A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804332C: cyc -= 2; r1 = ldr32(r0 + 8);
L_804332E: cyc -= 2; r0 = rd8(r1 + 16);
L_8043330: cyc -= 2; r3 |= r0; NZ(r3);
L_8043332: cyc -= 2; w8(r1 + 16, r3);
L_8043334: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043336: cyc -= 2; r2 = ldr32(r0 + 12);
L_8043338: cyc -= 2; r1 = rd8(r2 + 16);
L_804333A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804333C: cyc -= 2; r0 &= r1; NZ(r0);
L_804333E: cyc -= 2; w8(r2 + 16, r0);
L_8043340: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043342: cyc -= 2; r14 = 0x8004346u;
L_8043344: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8043347u; pc = t & ~1u; goto out; }
L_8043346: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2430(void)
{
    REGS();
    switch (pc) {
    case 0x804334Cu: goto L_804334C;
    case 0x804334Eu: goto L_804334E;
    case 0x8043350u: goto L_8043350;
    case 0x8043352u: goto L_8043352;
    case 0x8043354u: goto L_8043354;
    case 0x8043356u: goto L_8043356;
    case 0x8043358u: goto L_8043358;
    case 0x804335Au: goto L_804335A;
    case 0x804335Cu: goto L_804335C;
    case 0x804335Eu: goto L_804335E;
    case 0x8043360u: goto L_8043360;
    case 0x8043362u: goto L_8043362;
    case 0x8043364u: goto L_8043364;
    case 0x8043366u: goto L_8043366;
    case 0x8043368u: goto L_8043368;
    case 0x804336Au: goto L_804336A;
    case 0x804336Cu: goto L_804336C;
    case 0x804336Eu: goto L_804336E;
    case 0x8043370u: goto L_8043370;
    case 0x8043372u: goto L_8043372;
    case 0x8043374u: goto L_8043374;
    case 0x8043376u: goto L_8043376;
    case 0x8043378u: goto L_8043378;
    case 0x804337Au: goto L_804337A;
    case 0x804337Cu: goto L_804337C;
    case 0x804337Eu: goto L_804337E;
    case 0x8043380u: goto L_8043380;
    case 0x8043382u: goto L_8043382;
    default: goto bad;
    }
L_804334C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804334E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8043350: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043352: cyc -= 2; r4 = ldr32(r0 + 16);
L_8043354: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_8043356: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8043358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804335A: cyc -= 2; r14 = 0x800335Eu;
L_804335C: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x804335Fu; pc = t & ~1u; goto out; }
L_804335E: cyc -= 2; r0 = ldr32(r4 + 32);
L_8043360: cyc -= 2; CMP(r0, 0x0u);
L_8043362: cyc -= 2; if (fn == fv) goto L_8043382;
L_8043364: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8043366: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8043368: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804336A: cyc -= 2; SUBS(r0, 0u, r0);
L_804336C: cyc -= 2; CMP(r1, r0);
L_804336E: cyc -= 2; if (fz || fn != fv) goto L_8043382;
L_8043370: cyc -= 2; r0 = 0xFFFAu;
L_8043372: cyc -= 2; w16(r4 + 54, r0);
L_8043374: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8043376: cyc -= 2; w8(r5 + 13, r0);
L_8043378: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804337A: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_804337C: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_804337E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8043380: cyc -= 2; w16(r1 + 0, r0);
L_8043382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2431(void)
{
    REGS();
    switch (pc) {
    case 0x8043388u: goto L_8043388;
    case 0x804338Au: goto L_804338A;
    case 0x804338Cu: goto L_804338C;
    case 0x804338Eu: goto L_804338E;
    case 0x8043390u: goto L_8043390;
    case 0x8043392u: goto L_8043392;
    case 0x8043394u: goto L_8043394;
    case 0x8043396u: goto L_8043396;
    case 0x8043398u: goto L_8043398;
    case 0x804339Au: goto L_804339A;
    case 0x804339Cu: goto L_804339C;
    case 0x804339Eu: goto L_804339E;
    case 0x80433A0u: goto L_80433A0;
    case 0x80433A2u: goto L_80433A2;
    case 0x80433A4u: goto L_80433A4;
    case 0x80433A6u: goto L_80433A6;
    case 0x80433A8u: goto L_80433A8;
    case 0x80433AAu: goto L_80433AA;
    case 0x80433ACu: goto L_80433AC;
    case 0x80433AEu: goto L_80433AE;
    case 0x80433B0u: goto L_80433B0;
    case 0x80433B2u: goto L_80433B2;
    case 0x80433B4u: goto L_80433B4;
    case 0x80433B6u: goto L_80433B6;
    case 0x80433B8u: goto L_80433B8;
    case 0x80433BAu: goto L_80433BA;
    case 0x80433BCu: goto L_80433BC;
    case 0x80433BEu: goto L_80433BE;
    case 0x80433C0u: goto L_80433C0;
    case 0x80433C2u: goto L_80433C2;
    case 0x80433C4u: goto L_80433C4;
    case 0x80433C6u: goto L_80433C6;
    case 0x80433C8u: goto L_80433C8;
    case 0x80433CAu: goto L_80433CA;
    case 0x80433CCu: goto L_80433CC;
    case 0x80433CEu: goto L_80433CE;
    case 0x80433D0u: goto L_80433D0;
    case 0x80433D2u: goto L_80433D2;
    case 0x80433D4u: goto L_80433D4;
    case 0x80433D6u: goto L_80433D6;
    case 0x80433D8u: goto L_80433D8;
    case 0x80433DAu: goto L_80433DA;
    case 0x80433DCu: goto L_80433DC;
    case 0x80433DEu: goto L_80433DE;
    case 0x80433E0u: goto L_80433E0;
    case 0x80433E2u: goto L_80433E2;
    case 0x80433E4u: goto L_80433E4;
    case 0x80433E6u: goto L_80433E6;
    case 0x80433E8u: goto L_80433E8;
    case 0x80433EAu: goto L_80433EA;
    case 0x80433ECu: goto L_80433EC;
    case 0x80433EEu: goto L_80433EE;
    case 0x80433F0u: goto L_80433F0;
    case 0x80433F2u: goto L_80433F2;
    case 0x80433F4u: goto L_80433F4;
    case 0x80433F6u: goto L_80433F6;
    case 0x80433F8u: goto L_80433F8;
    case 0x80433FAu: goto L_80433FA;
    case 0x80433FCu: goto L_80433FC;
    case 0x80433FEu: goto L_80433FE;
    case 0x8043400u: goto L_8043400;
    case 0x8043402u: goto L_8043402;
    case 0x8043404u: goto L_8043404;
    case 0x8043406u: goto L_8043406;
    case 0x8043408u: goto L_8043408;
    case 0x804340Au: goto L_804340A;
    case 0x804340Cu: goto L_804340C;
    case 0x804340Eu: goto L_804340E;
    case 0x8043410u: goto L_8043410;
    case 0x8043412u: goto L_8043412;
    case 0x8043414u: goto L_8043414;
    case 0x8043416u: goto L_8043416;
    case 0x8043418u: goto L_8043418;
    case 0x804341Au: goto L_804341A;
    default: goto bad;
    }
L_8043388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804338A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804338C: cyc -= 2; r14 = 0x8043390u;
L_804338E: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8043391u; pc = t & ~1u; goto out; }
L_8043390: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8043392: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8043394: cyc -= 2; r0 = ldr16(r1 + 0);
L_8043396: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043398: cyc -= 2; w16(r1 + 0, r0);
L_804339A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804339C: cyc -= 2; CMP(r0, 0x0u);
L_804339E: cyc -= 2; if (!fz) goto L_80433A4;
L_80433A0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80433A2: cyc -= 2; w8(r4 + 13, r0);
L_80433A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80433A6: cyc -= 2; r14 = 0x80033AAu;
L_80433A8: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80433ABu; pc = t & ~1u; goto out; }
L_80433AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80433AC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80433AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80433B0: cyc -= 2; r0 = ldr32(r4 + 100);
L_80433B2: cyc -= 2; r1 = ldr32(r0 + 16);
L_80433B4: cyc -= 2; r0 = ldr16(r1 + 54);
L_80433B6: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80433B8: cyc -= 2; w16(r1 + 54, r0);
L_80433BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80433BC: cyc -= 2; r5 = 0x4u; NZ(r5);
L_80433BE: cyc -= 2; SUBS(r5, 0u, r5);
L_80433C0: cyc -= 2; r6 = 0x7Fu; NZ(r6);
L_80433C2: cyc -= 2; r0 = ldr32(r4 + 100);
L_80433C4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80433C6: cyc -= 2; ADDS(r0, r0, r1);
L_80433C8: cyc -= 2; r3 = ldr32(r0 + 0);
L_80433CA: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80433CC: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80433CE: cyc -= 2; CMP(r0, r5);
L_80433D0: cyc -= 2; if (fz || fn != fv) goto L_80433E2;
L_80433D2: cyc -= 2; r1 = rd8(r3 + 16);
L_80433D4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80433D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80433D8: cyc -= 2; w8(r3 + 16, r0);
L_80433DA: cyc -= 2; r1 = rd8(r3 + 24);
L_80433DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80433DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80433E0: cyc -= 2; w8(r3 + 24, r0);
L_80433E2: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80433E4: cyc -= 2; CMP(r2, 0x4u);
L_80433E6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80433C2u; goto out; } goto L_80433C2; }
L_80433E8: cyc -= 2; r0 = rd8(r4 + 24);
L_80433EA: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80433EC: cyc -= 2; CMP(r0, 0x0u);
L_80433EE: cyc -= 2; if (!fz) goto L_804341A;
L_80433F0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80433F2: cyc -= 2; w8(r4 + 13, r0);
L_80433F4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80433F6: cyc -= 2; w8(r4 + 14, r0);
L_80433F8: cyc -= 2; r0 = ldr32(r4 + 100);
L_80433FA: cyc -= 2; r3 = ldr32(r0 + 16);
L_80433FC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80433FE: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8043400: cyc -= 2; r1 = rd8(r2 + 0);
L_8043402: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8043404: cyc -= 2; r0 |= r1; NZ(r0);
L_8043406: cyc -= 2; w8(r2 + 0, r0);
L_8043408: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804340A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_804340C: cyc -= 2; r0 = 0x39u; NZ(r0);
L_804340E: cyc -= 2; w8(r1 + 0, r0);
L_8043410: cyc -= 2; r0 = 0x80FCA7Cu;
L_8043412: cyc -= 2; w32(r3 + 72, r0);
L_8043414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043416: cyc -= 2; r14 = 0x804A41Au;
L_8043418: cyc -= 2; { u32 t = r14 + 798; r14 = 0x804341Bu; pc = t & ~1u; goto out; }
L_804341A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804341Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2432(void)
{
    REGS();
    switch (pc) {
    case 0x8043420u: goto L_8043420;
    case 0x8043422u: goto L_8043422;
    case 0x8043424u: goto L_8043424;
    case 0x8043426u: goto L_8043426;
    case 0x8043428u: goto L_8043428;
    case 0x804342Au: goto L_804342A;
    case 0x804342Cu: goto L_804342C;
    case 0x804342Eu: goto L_804342E;
    case 0x8043430u: goto L_8043430;
    case 0x8043432u: goto L_8043432;
    case 0x8043434u: goto L_8043434;
    case 0x8043436u: goto L_8043436;
    case 0x8043438u: goto L_8043438;
    case 0x804343Au: goto L_804343A;
    case 0x804343Cu: goto L_804343C;
    case 0x804343Eu: goto L_804343E;
    case 0x8043440u: goto L_8043440;
    case 0x8043442u: goto L_8043442;
    case 0x8043444u: goto L_8043444;
    case 0x8043446u: goto L_8043446;
    case 0x8043448u: goto L_8043448;
    case 0x804344Au: goto L_804344A;
    case 0x804344Cu: goto L_804344C;
    case 0x804344Eu: goto L_804344E;
    case 0x8043450u: goto L_8043450;
    case 0x8043452u: goto L_8043452;
    case 0x8043454u: goto L_8043454;
    case 0x8043456u: goto L_8043456;
    case 0x8043458u: goto L_8043458;
    case 0x804345Au: goto L_804345A;
    case 0x804345Cu: goto L_804345C;
    case 0x804345Eu: goto L_804345E;
    case 0x8043460u: goto L_8043460;
    case 0x8043462u: goto L_8043462;
    case 0x8043464u: goto L_8043464;
    case 0x8043466u: goto L_8043466;
    case 0x8043468u: goto L_8043468;
    case 0x804346Au: goto L_804346A;
    case 0x804346Cu: goto L_804346C;
    case 0x804346Eu: goto L_804346E;
    case 0x8043470u: goto L_8043470;
    case 0x8043472u: goto L_8043472;
    case 0x8043474u: goto L_8043474;
    case 0x8043476u: goto L_8043476;
    case 0x8043478u: goto L_8043478;
    case 0x804347Au: goto L_804347A;
    case 0x804347Cu: goto L_804347C;
    case 0x804347Eu: goto L_804347E;
    case 0x8043480u: goto L_8043480;
    case 0x8043482u: goto L_8043482;
    default: goto bad;
    }
L_8043420: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8043422: cyc -= 2; r7 = r9;
L_8043424: cyc -= 2; r6 = r8_;
L_8043426: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8043428: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804342A: cyc -= 2; r0 = rd8(r4 + 14);
L_804342C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804342E: cyc -= 2; w8(r4 + 14, r0);
L_8043430: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043432: cyc -= 2; CMP(r0, 0x0u);
L_8043434: cyc -= 2; if (!fz) { pc = 0x80434A0u; goto out; }
L_8043436: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8043438: cyc -= 2; w8(r4 + 12, r0);
L_804343A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804343C: cyc -= 2; w8(r4 + 13, r0);
L_804343E: cyc -= 2; w8(r4 + 14, r0);
L_8043440: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8043442: cyc -= 2; r0 = 0x80D0A64u;
L_8043444: cyc -= 2; r9 = r0;
L_8043446: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8043448: cyc -= 2; r8_ = r0;
L_804344A: cyc -= 2; r6 = 0x18u; NZ(r6);
L_804344C: cyc -= 2; r7 = 0x80D0A68u;
L_804344E: cyc -= 2; r1 = ldr32(r4 + 100);
L_8043450: cyc -= 2; ADDS(r1, r1, r6);
L_8043452: cyc -= 2; r0 = rd8(r4 + 11);
L_8043454: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8043456: cyc -= 2; r0 = r0 + r9;
L_8043458: cyc -= 2; r0 = ldr16(r0 + 0);
L_804345A: cyc -= 2; w16(r1 + 0, r0);
L_804345C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804345E: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8043460: cyc -= 2; w16(r1 + 4, r0);
L_8043462: cyc -= 2; r0 = r8_;
L_8043464: cyc -= 2; w8(r1 + 12, r0);
L_8043466: cyc -= 2; r0 = rd8(r4 + 11);
L_8043468: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804346A: cyc -= 2; ADDS(r0, r0, r7);
L_804346C: cyc -= 2; r0 = ldr16(r0 + 0);
L_804346E: cyc -= 2; w16(r1 + 8, r0);
L_8043470: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043472: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043474: cyc -= 2; ADDS(r0, r0, r1);
L_8043476: cyc -= 2; r2 = ldr32(r0 + 0);
L_8043478: cyc -= 2; CMP(r5, 0x0u);
L_804347A: cyc -= 2; if (!fz) { pc = 0x804348Cu; goto out; }
L_804347C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804347E: cyc -= 2; r14 = 0x8043482u;
L_8043480: cyc -= 2; { u32 t = r14 + 1350; r14 = 0x8043483u; pc = t & ~1u; goto out; }
L_8043482: cyc -= 2; { pc = 0x8043498u; goto out; }
    pc = 0x8043484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2433(void)
{
    REGS();
    switch (pc) {
    case 0x804348Cu: goto L_804348C;
    case 0x804348Eu: goto L_804348E;
    case 0x8043490u: goto L_8043490;
    case 0x8043492u: goto L_8043492;
    case 0x8043494u: goto L_8043494;
    case 0x8043496u: goto L_8043496;
    case 0x8043498u: goto L_8043498;
    case 0x804349Au: goto L_804349A;
    case 0x804349Cu: goto L_804349C;
    case 0x804349Eu: goto L_804349E;
    case 0x80434A0u: goto L_80434A0;
    case 0x80434A2u: goto L_80434A2;
    case 0x80434A4u: goto L_80434A4;
    case 0x80434A6u: goto L_80434A6;
    default: goto bad;
    }
L_804348C: cyc -= 2; r0 = 0x80D0A6Cu;
L_804348E: cyc -= 2; ADDS(r0, r5, r0);
L_8043490: cyc -= 2; r1 = rd8(r0 + 0);
L_8043492: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8043494: cyc -= 2; r14 = 0x8003498u;
L_8043496: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8043499u; pc = t & ~1u; goto out; }
L_8043498: cyc -= 2; ADDS(r6, r6, 0x10u);
L_804349A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_804349C: cyc -= 2; CMP(r5, 0x4u);
L_804349E: cyc -= 2; if (!fc || fz) { pc = 0x804344Eu; goto out; }
L_80434A0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80434A2: cyc -= 2; r8_ = r3;
L_80434A4: cyc -= 2; r9 = r4;
L_80434A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80434A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2434(void)
{
    REGS();
    switch (pc) {
    case 0x80434ACu: goto L_80434AC;
    case 0x80434AEu: goto L_80434AE;
    case 0x80434B0u: goto L_80434B0;
    case 0x80434B2u: goto L_80434B2;
    case 0x80434B4u: goto L_80434B4;
    case 0x80434B6u: goto L_80434B6;
    case 0x80434B8u: goto L_80434B8;
    case 0x80434BAu: goto L_80434BA;
    case 0x80434BCu: goto L_80434BC;
    default: goto bad;
    }
L_80434AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80434AE: cyc -= 2; r2 = 0x80D0A74u;
L_80434B0: cyc -= 2; r1 = rd8(r0 + 13);
L_80434B2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80434B4: cyc -= 2; ADDS(r1, r1, r2);
L_80434B6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80434B8: cyc -= 2; r14 = 0x80004BCu;
L_80434BA: cyc -= 2; { u32 t = r14 + 2688; r14 = 0x80434BDu; pc = t & ~1u; goto out; }
L_80434BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80434BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2435(void)
{
    REGS();
    switch (pc) {
    case 0x80434C4u: goto L_80434C4;
    case 0x80434C6u: goto L_80434C6;
    case 0x80434C8u: goto L_80434C8;
    case 0x80434CAu: goto L_80434CA;
    case 0x80434CCu: goto L_80434CC;
    case 0x80434CEu: goto L_80434CE;
    case 0x80434D0u: goto L_80434D0;
    case 0x80434D2u: goto L_80434D2;
    case 0x80434D4u: goto L_80434D4;
    case 0x80434D6u: goto L_80434D6;
    case 0x80434D8u: goto L_80434D8;
    case 0x80434DAu: goto L_80434DA;
    case 0x80434DCu: goto L_80434DC;
    case 0x80434DEu: goto L_80434DE;
    case 0x80434E0u: goto L_80434E0;
    case 0x80434E2u: goto L_80434E2;
    case 0x80434E4u: goto L_80434E4;
    case 0x80434E6u: goto L_80434E6;
    case 0x80434E8u: goto L_80434E8;
    case 0x80434EAu: goto L_80434EA;
    case 0x80434ECu: goto L_80434EC;
    case 0x80434EEu: goto L_80434EE;
    case 0x80434F0u: goto L_80434F0;
    case 0x80434F2u: goto L_80434F2;
    case 0x80434F4u: goto L_80434F4;
    case 0x80434F6u: goto L_80434F6;
    case 0x80434F8u: goto L_80434F8;
    case 0x80434FAu: goto L_80434FA;
    case 0x80434FCu: goto L_80434FC;
    case 0x80434FEu: goto L_80434FE;
    case 0x8043500u: goto L_8043500;
    case 0x8043502u: goto L_8043502;
    case 0x8043504u: goto L_8043504;
    case 0x8043506u: goto L_8043506;
    case 0x8043508u: goto L_8043508;
    case 0x804350Au: goto L_804350A;
    case 0x804350Cu: goto L_804350C;
    case 0x804350Eu: goto L_804350E;
    case 0x8043510u: goto L_8043510;
    case 0x8043512u: goto L_8043512;
    case 0x8043514u: goto L_8043514;
    case 0x8043516u: goto L_8043516;
    case 0x8043518u: goto L_8043518;
    case 0x804351Au: goto L_804351A;
    case 0x804351Cu: goto L_804351C;
    case 0x804351Eu: goto L_804351E;
    case 0x8043520u: goto L_8043520;
    case 0x8043522u: goto L_8043522;
    case 0x8043524u: goto L_8043524;
    case 0x8043526u: goto L_8043526;
    case 0x8043528u: goto L_8043528;
    default: goto bad;
    }
L_80434C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80434C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80434C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80434CA: cyc -= 2; w8(r4 + 13, r0);
L_80434CC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80434CE: cyc -= 2; w8(r4 + 14, r0);
L_80434D0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80434D2: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_80434D4: cyc -= 2; r0 = ldr32(r4 + 100);
L_80434D6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80434D8: cyc -= 2; ADDS(r0, r0, r1);
L_80434DA: cyc -= 2; r2 = ldr32(r0 + 0);
L_80434DC: cyc -= 2; r1 = rd8(r2 + 16);
L_80434DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80434E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80434E2: cyc -= 2; w8(r2 + 16, r0);
L_80434E4: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80434E6: cyc -= 2; CMP(r3, 0x4u);
L_80434E8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80434D4u; goto out; } goto L_80434D4; }
L_80434EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80434EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80434EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80434F0: cyc -= 2; r0 = rd8(r4 + 14);
L_80434F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80434F4: cyc -= 2; w8(r4 + 14, r0);
L_80434F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80434F8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80434FA: cyc -= 2; CMP(r5, 0x0u);
L_80434FC: cyc -= 2; if (!fz) goto L_8043528;
L_80434FE: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8043500: cyc -= 2; w8(r4 + 14, r0);
L_8043502: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8043504: cyc -= 2; w8(r4 + 13, r0);
L_8043506: cyc -= 2; r1 = rd8(r4 + 24);
L_8043508: cyc -= 2; SUBS(r0, r0, 0x6u);
L_804350A: cyc -= 2; r0 &= r1; NZ(r0);
L_804350C: cyc -= 2; w8(r4 + 24, r0);
L_804350E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043510: cyc -= 2; r0 = ldr32(r0 + 4);
L_8043512: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8043514: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043516: cyc -= 2; r14 = 0x80A151Au;
L_8043518: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x804351Bu; pc = t & ~1u; goto out; }
L_804351A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804351C: cyc -= 2; r0 = ldr32(r0 + 4);
L_804351E: cyc -= 2; w32(r0 + 100, r5);
L_8043520: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043522: cyc -= 2; r0 = ldr32(r0 + 4);
L_8043524: cyc -= 2; r14 = 0x805D528u;
L_8043526: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x8043529u; pc = t & ~1u; goto out; }
L_8043528: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804352Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2436(void)
{
    REGS();
    switch (pc) {
    case 0x804352Cu: goto L_804352C;
    case 0x804352Eu: goto L_804352E;
    case 0x8043530u: goto L_8043530;
    case 0x8043532u: goto L_8043532;
    case 0x8043534u: goto L_8043534;
    case 0x8043536u: goto L_8043536;
    case 0x8043538u: goto L_8043538;
    case 0x804353Au: goto L_804353A;
    case 0x804353Cu: goto L_804353C;
    case 0x804353Eu: goto L_804353E;
    case 0x8043540u: goto L_8043540;
    case 0x8043542u: goto L_8043542;
    case 0x8043544u: goto L_8043544;
    case 0x8043546u: goto L_8043546;
    case 0x8043548u: goto L_8043548;
    case 0x804354Au: goto L_804354A;
    case 0x804354Cu: goto L_804354C;
    case 0x804354Eu: goto L_804354E;
    case 0x8043550u: goto L_8043550;
    case 0x8043552u: goto L_8043552;
    case 0x8043554u: goto L_8043554;
    case 0x8043556u: goto L_8043556;
    case 0x8043558u: goto L_8043558;
    case 0x804355Au: goto L_804355A;
    case 0x804355Cu: goto L_804355C;
    case 0x804355Eu: goto L_804355E;
    case 0x8043560u: goto L_8043560;
    default: goto bad;
    }
L_804352C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804352E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043530: cyc -= 2; r0 = rd8(r4 + 14);
L_8043532: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043534: cyc -= 2; w8(r4 + 14, r0);
L_8043536: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043538: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_804353A: cyc -= 2; CMP(r5, 0x0u);
L_804353C: cyc -= 2; if (!fz) goto L_8043560;
L_804353E: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8043540: cyc -= 2; w8(r4 + 14, r0);
L_8043542: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8043544: cyc -= 2; w8(r4 + 13, r0);
L_8043546: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043548: cyc -= 2; r0 = ldr32(r0 + 8);
L_804354A: cyc -= 2; r1 = 0x51u; NZ(r1);
L_804354C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804354E: cyc -= 2; r14 = 0x80A1552u;
L_8043550: cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8043553u; pc = t & ~1u; goto out; }
L_8043552: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043554: cyc -= 2; r0 = ldr32(r0 + 8);
L_8043556: cyc -= 2; w32(r0 + 100, r5);
L_8043558: cyc -= 2; r0 = ldr32(r4 + 100);
L_804355A: cyc -= 2; r0 = ldr32(r0 + 8);
L_804355C: cyc -= 2; r14 = 0x805D560u;
L_804355E: cyc -= 2; { u32 t = r14 + 3300; r14 = 0x8043561u; pc = t & ~1u; goto out; }
L_8043560: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2437(void)
{
    REGS();
    switch (pc) {
    case 0x8043564u: goto L_8043564;
    case 0x8043566u: goto L_8043566;
    case 0x8043568u: goto L_8043568;
    case 0x804356Au: goto L_804356A;
    case 0x804356Cu: goto L_804356C;
    case 0x804356Eu: goto L_804356E;
    case 0x8043570u: goto L_8043570;
    case 0x8043572u: goto L_8043572;
    case 0x8043574u: goto L_8043574;
    case 0x8043576u: goto L_8043576;
    case 0x8043578u: goto L_8043578;
    case 0x804357Au: goto L_804357A;
    case 0x804357Cu: goto L_804357C;
    case 0x804357Eu: goto L_804357E;
    case 0x8043580u: goto L_8043580;
    case 0x8043582u: goto L_8043582;
    case 0x8043584u: goto L_8043584;
    case 0x8043586u: goto L_8043586;
    case 0x8043588u: goto L_8043588;
    case 0x804358Au: goto L_804358A;
    case 0x804358Cu: goto L_804358C;
    case 0x804358Eu: goto L_804358E;
    case 0x8043590u: goto L_8043590;
    case 0x8043592u: goto L_8043592;
    case 0x8043594u: goto L_8043594;
    case 0x8043596u: goto L_8043596;
    case 0x8043598u: goto L_8043598;
    default: goto bad;
    }
L_8043564: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8043566: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043568: cyc -= 2; r0 = rd8(r4 + 14);
L_804356A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804356C: cyc -= 2; w8(r4 + 14, r0);
L_804356E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043570: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_8043572: cyc -= 2; CMP(r5, 0x0u);
L_8043574: cyc -= 2; if (!fz) goto L_8043598;
L_8043576: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8043578: cyc -= 2; w8(r4 + 14, r0);
L_804357A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804357C: cyc -= 2; w8(r4 + 13, r0);
L_804357E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043580: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043582: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8043584: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043586: cyc -= 2; r14 = 0x80A158Au;
L_8043588: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x804358Bu; pc = t & ~1u; goto out; }
L_804358A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804358C: cyc -= 2; r0 = ldr32(r0 + 12);
L_804358E: cyc -= 2; w32(r0 + 100, r5);
L_8043590: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043592: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043594: cyc -= 2; r14 = 0x805D598u;
L_8043596: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x8043599u; pc = t & ~1u; goto out; }
L_8043598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804359Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2438(void)
{
    REGS();
    switch (pc) {
    case 0x804359Cu: goto L_804359C;
    case 0x804359Eu: goto L_804359E;
    case 0x80435A0u: goto L_80435A0;
    case 0x80435A2u: goto L_80435A2;
    case 0x80435A4u: goto L_80435A4;
    case 0x80435A6u: goto L_80435A6;
    case 0x80435A8u: goto L_80435A8;
    case 0x80435AAu: goto L_80435AA;
    case 0x80435ACu: goto L_80435AC;
    case 0x80435AEu: goto L_80435AE;
    case 0x80435B0u: goto L_80435B0;
    case 0x80435B2u: goto L_80435B2;
    case 0x80435B4u: goto L_80435B4;
    case 0x80435B6u: goto L_80435B6;
    case 0x80435B8u: goto L_80435B8;
    case 0x80435BAu: goto L_80435BA;
    case 0x80435BCu: goto L_80435BC;
    case 0x80435BEu: goto L_80435BE;
    case 0x80435C0u: goto L_80435C0;
    case 0x80435C2u: goto L_80435C2;
    case 0x80435C4u: goto L_80435C4;
    case 0x80435C6u: goto L_80435C6;
    case 0x80435C8u: goto L_80435C8;
    case 0x80435CAu: goto L_80435CA;
    case 0x80435CCu: goto L_80435CC;
    case 0x80435CEu: goto L_80435CE;
    case 0x80435D0u: goto L_80435D0;
    case 0x80435D2u: goto L_80435D2;
    case 0x80435D4u: goto L_80435D4;
    default: goto bad;
    }
L_804359C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804359E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80435A0: cyc -= 2; r0 = rd8(r2 + 14);
L_80435A2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80435A4: cyc -= 2; w8(r2 + 14, r0);
L_80435A6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80435A8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80435AA: cyc -= 2; CMP(r4, 0x0u);
L_80435AC: cyc -= 2; if (!fz) { pc = 0x8043604u; goto out; }
L_80435AE: cyc -= 2; r0 = ldr32(r2 + 100);
L_80435B0: cyc -= 2; r3 = ldr32(r0 + 20);
L_80435B2: cyc -= 2; r0 = 0x30010A0u;
L_80435B4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80435B6: cyc -= 2; ADDS(r5, r5, 0x39u);
L_80435B8: cyc -= 2; r1 = rd8(r5 + 0);
L_80435BA: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80435BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80435BE: cyc -= 2; CMP(r0, 0x0u);
L_80435C0: cyc -= 2; if (!fz) goto L_80435C6;
L_80435C2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80435C4: cyc -= 2; w8(r3 + 13, r0);
L_80435C6: cyc -= 2; r0 = rd8(r2 + 11);
L_80435C8: cyc -= 2; CMP(r0, 0x0u);
L_80435CA: cyc -= 2; if (!fz) { pc = 0x80435DCu; goto out; }
L_80435CC: cyc -= 2; r0 = ldr32(r3 + 100);
L_80435CE: cyc -= 2; w32(r0 + 20, r4);
L_80435D0: cyc -= 2; r1 = rd8(r5 + 0);
L_80435D2: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80435D4: cyc -= 2; { pc = 0x80435E4u; goto out; }
    pc = 0x80435D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2439(void)
{
    REGS();
    switch (pc) {
    case 0x80435DCu: goto L_80435DC;
    case 0x80435DEu: goto L_80435DE;
    case 0x80435E0u: goto L_80435E0;
    case 0x80435E2u: goto L_80435E2;
    case 0x80435E4u: goto L_80435E4;
    case 0x80435E6u: goto L_80435E6;
    case 0x80435E8u: goto L_80435E8;
    case 0x80435EAu: goto L_80435EA;
    case 0x80435ECu: goto L_80435EC;
    case 0x80435EEu: goto L_80435EE;
    case 0x80435F0u: goto L_80435F0;
    case 0x80435F2u: goto L_80435F2;
    case 0x80435F4u: goto L_80435F4;
    case 0x80435F6u: goto L_80435F6;
    case 0x80435F8u: goto L_80435F8;
    case 0x80435FAu: goto L_80435FA;
    case 0x80435FCu: goto L_80435FC;
    case 0x80435FEu: goto L_80435FE;
    case 0x8043600u: goto L_8043600;
    case 0x8043602u: goto L_8043602;
    case 0x8043604u: goto L_8043604;
    default: goto bad;
    }
L_80435DC: cyc -= 2; r0 = ldr32(r3 + 100);
L_80435DE: cyc -= 2; w32(r0 + 24, r4);
L_80435E0: cyc -= 2; r1 = rd8(r5 + 0);
L_80435E2: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80435E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80435E6: cyc -= 2; w8(r5 + 0, r0);
L_80435E8: cyc -= 2; r0 = ldr32(r2 + 100);
L_80435EA: cyc -= 2; r0 = ldr32(r0 + 16);
L_80435EC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80435EE: cyc -= 2; w32(r0 + 100, r1);
L_80435F0: cyc -= 2; r0 = ldr32(r2 + 100);
L_80435F2: cyc -= 2; r0 = ldr32(r0 + 16);
L_80435F4: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80435F6: cyc -= 2; w8(r0 + 0, r1);
L_80435F8: cyc -= 2; r1 = ldr32(r2 + 104);
L_80435FA: cyc -= 2; r0 = ldr32(r2 + 100);
L_80435FC: cyc -= 2; r0 = ldr32(r0 + 16);
L_80435FE: cyc -= 2; w32(r1 + 80, r0);
L_8043600: cyc -= 2; r14 = 0x805D604u;
L_8043602: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8043605u; pc = t & ~1u; goto out; }
L_8043604: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043606u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2440(void)
{
    REGS();
    switch (pc) {
    case 0x8043608u: goto L_8043608;
    case 0x804360Au: goto L_804360A;
    case 0x804360Cu: goto L_804360C;
    case 0x804360Eu: goto L_804360E;
    case 0x8043610u: goto L_8043610;
    case 0x8043612u: goto L_8043612;
    case 0x8043614u: goto L_8043614;
    case 0x8043616u: goto L_8043616;
    case 0x8043618u: goto L_8043618;
    case 0x804361Au: goto L_804361A;
    case 0x804361Cu: goto L_804361C;
    case 0x804361Eu: goto L_804361E;
    case 0x8043620u: goto L_8043620;
    case 0x8043622u: goto L_8043622;
    case 0x8043624u: goto L_8043624;
    case 0x8043626u: goto L_8043626;
    case 0x8043628u: goto L_8043628;
    case 0x804362Au: goto L_804362A;
    case 0x804362Cu: goto L_804362C;
    case 0x804362Eu: goto L_804362E;
    case 0x8043630u: goto L_8043630;
    case 0x8043632u: goto L_8043632;
    case 0x8043634u: goto L_8043634;
    case 0x8043636u: goto L_8043636;
    case 0x8043638u: goto L_8043638;
    case 0x804363Au: goto L_804363A;
    case 0x804363Cu: goto L_804363C;
    case 0x804363Eu: goto L_804363E;
    case 0x8043640u: goto L_8043640;
    case 0x8043642u: goto L_8043642;
    case 0x8043644u: goto L_8043644;
    case 0x8043646u: goto L_8043646;
    case 0x8043648u: goto L_8043648;
    case 0x804364Au: goto L_804364A;
    case 0x804364Cu: goto L_804364C;
    case 0x804364Eu: goto L_804364E;
    case 0x8043650u: goto L_8043650;
    case 0x8043652u: goto L_8043652;
    case 0x8043654u: goto L_8043654;
    case 0x8043656u: goto L_8043656;
    case 0x8043658u: goto L_8043658;
    case 0x804365Au: goto L_804365A;
    case 0x804365Cu: goto L_804365C;
    case 0x804365Eu: goto L_804365E;
    case 0x8043660u: goto L_8043660;
    case 0x8043662u: goto L_8043662;
    case 0x8043664u: goto L_8043664;
    case 0x8043666u: goto L_8043666;
    case 0x8043668u: goto L_8043668;
    case 0x804366Au: goto L_804366A;
    case 0x804366Cu: goto L_804366C;
    case 0x804366Eu: goto L_804366E;
    case 0x8043670u: goto L_8043670;
    case 0x8043672u: goto L_8043672;
    case 0x8043674u: goto L_8043674;
    case 0x8043676u: goto L_8043676;
    case 0x8043678u: goto L_8043678;
    case 0x804367Au: goto L_804367A;
    case 0x804367Cu: goto L_804367C;
    case 0x804367Eu: goto L_804367E;
    case 0x8043680u: goto L_8043680;
    case 0x8043682u: goto L_8043682;
    case 0x8043684u: goto L_8043684;
    case 0x8043686u: goto L_8043686;
    case 0x8043688u: goto L_8043688;
    case 0x804368Au: goto L_804368A;
    case 0x804368Cu: goto L_804368C;
    case 0x804368Eu: goto L_804368E;
    case 0x8043690u: goto L_8043690;
    case 0x8043692u: goto L_8043692;
    case 0x8043694u: goto L_8043694;
    case 0x8043696u: goto L_8043696;
    case 0x8043698u: goto L_8043698;
    case 0x804369Au: goto L_804369A;
    case 0x804369Cu: goto L_804369C;
    case 0x804369Eu: goto L_804369E;
    case 0x80436A0u: goto L_80436A0;
    case 0x80436A2u: goto L_80436A2;
    case 0x80436A4u: goto L_80436A4;
    case 0x80436A6u: goto L_80436A6;
    case 0x80436A8u: goto L_80436A8;
    case 0x80436AAu: goto L_80436AA;
    case 0x80436ACu: goto L_80436AC;
    case 0x80436AEu: goto L_80436AE;
    case 0x80436B0u: goto L_80436B0;
    case 0x80436B2u: goto L_80436B2;
    case 0x80436B4u: goto L_80436B4;
    case 0x80436B6u: goto L_80436B6;
    case 0x80436B8u: goto L_80436B8;
    case 0x80436BAu: goto L_80436BA;
    case 0x80436BCu: goto L_80436BC;
    case 0x80436BEu: goto L_80436BE;
    case 0x80436C0u: goto L_80436C0;
    case 0x80436C2u: goto L_80436C2;
    case 0x80436C4u: goto L_80436C4;
    case 0x80436C6u: goto L_80436C6;
    case 0x80436C8u: goto L_80436C8;
    case 0x80436CAu: goto L_80436CA;
    case 0x80436CCu: goto L_80436CC;
    case 0x80436CEu: goto L_80436CE;
    case 0x80436D0u: goto L_80436D0;
    case 0x80436D2u: goto L_80436D2;
    case 0x80436D4u: goto L_80436D4;
    case 0x80436D6u: goto L_80436D6;
    case 0x80436D8u: goto L_80436D8;
    case 0x80436DAu: goto L_80436DA;
    case 0x80436DCu: goto L_80436DC;
    case 0x80436DEu: goto L_80436DE;
    case 0x80436E0u: goto L_80436E0;
    case 0x80436E2u: goto L_80436E2;
    case 0x80436E4u: goto L_80436E4;
    case 0x80436E6u: goto L_80436E6;
    case 0x80436E8u: goto L_80436E8;
    case 0x80436EAu: goto L_80436EA;
    case 0x80436ECu: goto L_80436EC;
    case 0x80436EEu: goto L_80436EE;
    case 0x80436F0u: goto L_80436F0;
    case 0x80436F2u: goto L_80436F2;
    case 0x80436F4u: goto L_80436F4;
    case 0x80436F6u: goto L_80436F6;
    case 0x80436F8u: goto L_80436F8;
    case 0x80436FAu: goto L_80436FA;
    case 0x80436FCu: goto L_80436FC;
    case 0x80436FEu: goto L_80436FE;
    case 0x8043700u: goto L_8043700;
    case 0x8043702u: goto L_8043702;
    case 0x8043704u: goto L_8043704;
    case 0x8043706u: goto L_8043706;
    case 0x8043708u: goto L_8043708;
    case 0x804370Au: goto L_804370A;
    case 0x804370Cu: goto L_804370C;
    case 0x804370Eu: goto L_804370E;
    case 0x8043710u: goto L_8043710;
    case 0x8043712u: goto L_8043712;
    case 0x8043714u: goto L_8043714;
    case 0x8043716u: goto L_8043716;
    case 0x8043718u: goto L_8043718;
    case 0x804371Au: goto L_804371A;
    case 0x804371Cu: goto L_804371C;
    case 0x804371Eu: goto L_804371E;
    case 0x8043720u: goto L_8043720;
    case 0x8043722u: goto L_8043722;
    case 0x8043724u: goto L_8043724;
    case 0x8043726u: goto L_8043726;
    case 0x8043728u: goto L_8043728;
    case 0x804372Au: goto L_804372A;
    case 0x804372Cu: goto L_804372C;
    case 0x804372Eu: goto L_804372E;
    case 0x8043730u: goto L_8043730;
    case 0x8043732u: goto L_8043732;
    case 0x8043734u: goto L_8043734;
    case 0x8043736u: goto L_8043736;
    case 0x8043738u: goto L_8043738;
    case 0x804373Au: goto L_804373A;
    case 0x804373Cu: goto L_804373C;
    case 0x804373Eu: goto L_804373E;
    case 0x8043740u: goto L_8043740;
    case 0x8043742u: goto L_8043742;
    case 0x8043744u: goto L_8043744;
    case 0x8043746u: goto L_8043746;
    case 0x8043748u: goto L_8043748;
    case 0x804374Au: goto L_804374A;
    case 0x804374Cu: goto L_804374C;
    case 0x804374Eu: goto L_804374E;
    case 0x8043750u: goto L_8043750;
    case 0x8043752u: goto L_8043752;
    case 0x8043754u: goto L_8043754;
    default: goto bad;
    }
L_8043608: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804360A: cyc -= 2; r7 = r8_;
L_804360C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_804360E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8043610: cyc -= 2; r0 = 0x3003DBCu;
L_8043612: cyc -= 2; r0 = rd8(r0 + 0);
L_8043614: cyc -= 2; CMP(r0, 0x43u);
L_8043616: cyc -= 2; if (!fc || fz) goto L_804361A;
L_8043618: cyc -= 2; { pc = 0x8043760u; goto out; }
L_804361A: cyc -= 2; r0 = 0x68u; NZ(r0);
L_804361C: cyc -= 2; r14 = 0x801D620u;
L_804361E: cyc -= 2; { u32 t = r14 + 760; r14 = 0x8043621u; pc = t & ~1u; goto out; }
L_8043620: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8043622: cyc -= 2; CMP(r7, 0x0u);
L_8043624: cyc -= 2; if (!fz) goto L_8043628;
L_8043626: cyc -= 2; { pc = 0x8043760u; goto out; }
L_8043628: cyc -= 2; ADDS(r2, r6, 0x0u);
L_804362A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_804362C: cyc -= 2; r1 = rd8(r2 + 0);
L_804362E: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8043630: cyc -= 2; SUBS(r4, 0u, r4);
L_8043632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043634: cyc -= 2; r0 &= r1; NZ(r0);
L_8043636: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8043638: cyc -= 2; r8_ = r1;
L_804363A: cyc -= 2; r1 = r8_;
L_804363C: cyc -= 2; r0 |= r1; NZ(r0);
L_804363E: cyc -= 2; w8(r2 + 0, r0);
L_8043640: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8043642: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8043644: cyc -= 2; r0 = rd8(r1 + 0);
L_8043646: cyc -= 2; r5 = 0x10u; NZ(r5);
L_8043648: cyc -= 2; r0 |= r5; NZ(r0);
L_804364A: cyc -= 2; w8(r1 + 0, r0);
L_804364C: cyc -= 2; w32(r6 + 100, r7);
L_804364E: cyc -= 2; w32(r7 + 0, r6);
L_8043650: cyc -= 2; r0 = 0x52u; NZ(r0);
L_8043652: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8043654: cyc -= 2; r14 = 0x804A658u;
L_8043656: cyc -= 2; { u32 t = r14 + 292; r14 = 0x8043659u; pc = t & ~1u; goto out; }
L_8043658: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804365A: cyc -= 2; ADDS(r3, r2, 0x0u);
L_804365C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_804365E: cyc -= 2; r1 = rd8(r3 + 0);
L_8043660: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043662: cyc -= 2; r0 &= r1; NZ(r0);
L_8043664: cyc -= 2; r1 = r8_;
L_8043666: cyc -= 2; r0 |= r1; NZ(r0);
L_8043668: cyc -= 2; w8(r3 + 0, r0);
L_804366A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804366C: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_804366E: cyc -= 2; r0 = rd8(r1 + 0);
L_8043670: cyc -= 2; r0 |= r5; NZ(r0);
L_8043672: cyc -= 2; w8(r1 + 0, r0);
L_8043674: cyc -= 2; w32(r2 + 100, r7);
L_8043676: cyc -= 2; w32(r7 + 4, r2);
L_8043678: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804367A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804367C: cyc -= 2; r14 = 0x806E680u;
L_804367E: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8043681u; pc = t & ~1u; goto out; }
L_8043680: cyc -= 2; r0 = 0x52u; NZ(r0);
L_8043682: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8043684: cyc -= 2; r14 = 0x804A688u;
L_8043686: cyc -= 2; { u32 t = r14 + 244; r14 = 0x8043689u; pc = t & ~1u; goto out; }
L_8043688: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804368A: cyc -= 2; ADDS(r3, r2, 0x0u);
L_804368C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_804368E: cyc -= 2; r1 = rd8(r3 + 0);
L_8043690: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043692: cyc -= 2; r0 &= r1; NZ(r0);
L_8043694: cyc -= 2; r1 = r8_;
L_8043696: cyc -= 2; r0 |= r1; NZ(r0);
L_8043698: cyc -= 2; w8(r3 + 0, r0);
L_804369A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804369C: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_804369E: cyc -= 2; r0 = rd8(r1 + 0);
L_80436A0: cyc -= 2; r0 |= r5; NZ(r0);
L_80436A2: cyc -= 2; w8(r1 + 0, r0);
L_80436A4: cyc -= 2; w32(r2 + 100, r7);
L_80436A6: cyc -= 2; w32(r7 + 8, r2);
L_80436A8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80436AA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80436AC: cyc -= 2; r14 = 0x806E6B0u;
L_80436AE: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x80436B1u; pc = t & ~1u; goto out; }
L_80436B0: cyc -= 2; r0 = 0x52u; NZ(r0);
L_80436B2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80436B4: cyc -= 2; r14 = 0x804A6B8u;
L_80436B6: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80436B9u; pc = t & ~1u; goto out; }
L_80436B8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80436BA: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80436BC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80436BE: cyc -= 2; r1 = rd8(r3 + 0);
L_80436C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80436C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80436C4: cyc -= 2; r1 = r8_;
L_80436C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80436C8: cyc -= 2; w8(r3 + 0, r0);
L_80436CA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80436CC: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80436CE: cyc -= 2; r0 = rd8(r1 + 0);
L_80436D0: cyc -= 2; r0 |= r5; NZ(r0);
L_80436D2: cyc -= 2; w8(r1 + 0, r0);
L_80436D4: cyc -= 2; w32(r2 + 100, r7);
L_80436D6: cyc -= 2; w32(r7 + 12, r2);
L_80436D8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80436DA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80436DC: cyc -= 2; r14 = 0x806E6E0u;
L_80436DE: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x80436E1u; pc = t & ~1u; goto out; }
L_80436E0: cyc -= 2; r0 = 0x52u; NZ(r0);
L_80436E2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80436E4: cyc -= 2; r14 = 0x804A6E8u;
L_80436E6: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80436E9u; pc = t & ~1u; goto out; }
L_80436E8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80436EA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80436EC: cyc -= 2; ADDS(r1, r1, 0x29u);
L_80436EE: cyc -= 2; r0 = rd8(r1 + 0);
L_80436F0: cyc -= 2; r4 &= r0; NZ(r4);
L_80436F2: cyc -= 2; r0 = r8_;
L_80436F4: cyc -= 2; r4 |= r0; NZ(r4);
L_80436F6: cyc -= 2; w8(r1 + 0, r4);
L_80436F8: cyc -= 2; ADDS(r1, r1, 0x13u);
L_80436FA: cyc -= 2; r0 = rd8(r1 + 0);
L_80436FC: cyc -= 2; r5 |= r0; NZ(r5);
L_80436FE: cyc -= 2; w8(r1 + 0, r5);
L_8043700: cyc -= 2; w32(r2 + 100, r7);
L_8043702: cyc -= 2; w32(r7 + 16, r2);
L_8043704: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8043706: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8043708: cyc -= 2; r14 = 0x806E70Cu;
L_804370A: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x804370Du; pc = t & ~1u; goto out; }
L_804370C: cyc -= 2; r0 = ldr32(r6 + 80);
L_804370E: cyc -= 2; w32(r7 + 20, r0);
L_8043710: cyc -= 2; r1 = 0x80D0A88u;
L_8043712: cyc -= 2; r0 = rd8(r6 + 11);
L_8043714: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8043716: cyc -= 2; ADDS(r0, r0, r1);
L_8043718: cyc -= 2; r2 = ldr16(r0 + 0);
L_804371A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_804371C: cyc -= 2; w16(r7 + 24, r2);
L_804371E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8043720: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8043722: cyc -= 2; w16(r7 + 28, r1);
L_8043724: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8043726: cyc -= 2; ADDS(r0, r0, 0x24u);
L_8043728: cyc -= 2; w8(r0 + 0, r3);
L_804372A: cyc -= 2; w16(r7 + 40, r2);
L_804372C: cyc -= 2; w16(r7 + 44, r1);
L_804372E: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8043730: cyc -= 2; w8(r0 + 0, r3);
L_8043732: cyc -= 2; w16(r7 + 56, r2);
L_8043734: cyc -= 2; w16(r7 + 60, r1);
L_8043736: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8043738: cyc -= 2; w8(r0 + 0, r3);
L_804373A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_804373C: cyc -= 2; w16(r0 + 0, r2);
L_804373E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8043740: cyc -= 2; w16(r0 + 0, r1);
L_8043742: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8043744: cyc -= 2; w8(r0 + 0, r3);
L_8043746: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8043748: cyc -= 2; w16(r0 + 0, r2);
L_804374A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_804374C: cyc -= 2; w16(r0 + 0, r1);
L_804374E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8043750: cyc -= 2; w8(r0 + 0, r3);
L_8043752: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8043754: cyc -= 2; { pc = 0x8043762u; goto out; }
    pc = 0x8043756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2441(void)
{
    REGS();
    switch (pc) {
    case 0x8043760u: goto L_8043760;
    case 0x8043762u: goto L_8043762;
    case 0x8043764u: goto L_8043764;
    case 0x8043766u: goto L_8043766;
    case 0x8043768u: goto L_8043768;
    case 0x804376Au: goto L_804376A;
    case 0x804376Cu: goto L_804376C;
    case 0x804376Eu: goto L_804376E;
    case 0x8043770u: goto L_8043770;
    case 0x8043772u: goto L_8043772;
    case 0x8043774u: goto L_8043774;
    case 0x8043776u: goto L_8043776;
    case 0x8043778u: goto L_8043778;
    case 0x804377Au: goto L_804377A;
    case 0x804377Cu: goto L_804377C;
    case 0x804377Eu: goto L_804377E;
    case 0x8043780u: goto L_8043780;
    case 0x8043782u: goto L_8043782;
    case 0x8043784u: goto L_8043784;
    case 0x8043786u: goto L_8043786;
    case 0x8043788u: goto L_8043788;
    case 0x804378Au: goto L_804378A;
    case 0x804378Cu: goto L_804378C;
    case 0x804378Eu: goto L_804378E;
    case 0x8043790u: goto L_8043790;
    case 0x8043792u: goto L_8043792;
    case 0x8043794u: goto L_8043794;
    case 0x8043796u: goto L_8043796;
    case 0x8043798u: goto L_8043798;
    case 0x804379Au: goto L_804379A;
    case 0x804379Cu: goto L_804379C;
    case 0x804379Eu: goto L_804379E;
    case 0x80437A0u: goto L_80437A0;
    default: goto bad;
    }
L_8043760: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8043762: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8043764: cyc -= 2; r8_ = r3;
L_8043766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043768: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804376A: cyc -= 2; r7 = r8_;
L_804376C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_804376E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8043770: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043772: cyc -= 2; r1 = ldr32(r0 + 0);
L_8043774: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043776: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8043778: cyc -= 2; r0 = rd8(r0 + 0);
L_804377A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_804377C: cyc -= 2; CMP(r2, 0x0u);
L_804377E: cyc -= 2; if (fz) { pc = 0x80437A8u; goto out; }
L_8043780: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043782: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8043784: cyc -= 2; r0 = rd8(r0 + 0);
L_8043786: cyc -= 2; r1 = rd8(r5 + 10);
L_8043788: cyc -= 2; CMP(r0, r1);
L_804378A: cyc -= 2; if (fc && !fz) { pc = 0x80437A8u; goto out; }
L_804378C: cyc -= 2; r4 = 0x80D0A8Eu;
L_804378E: cyc -= 2; r3 = rd8(r5 + 10);
L_8043790: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8043792: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_8043794: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8043796: cyc -= 2; r0 &= r2; NZ(r0);
L_8043798: cyc -= 2; ADDS(r1, r1, r0);
L_804379A: cyc -= 2; ADDS(r1, r1, r4);
L_804379C: cyc -= 2; r4 = rd8(r1 + 0);
L_804379E: cyc -= 2; ADDS(r6, r3, 0x0u);
L_80437A0: cyc -= 2; { pc = 0x80437ACu; goto out; }
    pc = 0x80437A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2442(void)
{
    REGS();
    switch (pc) {
    case 0x80437A8u: goto L_80437A8;
    case 0x80437AAu: goto L_80437AA;
    case 0x80437ACu: goto L_80437AC;
    case 0x80437AEu: goto L_80437AE;
    case 0x80437B0u: goto L_80437B0;
    case 0x80437B2u: goto L_80437B2;
    case 0x80437B4u: goto L_80437B4;
    case 0x80437B6u: goto L_80437B6;
    case 0x80437B8u: goto L_80437B8;
    case 0x80437BAu: goto L_80437BA;
    case 0x80437BCu: goto L_80437BC;
    case 0x80437BEu: goto L_80437BE;
    case 0x80437C0u: goto L_80437C0;
    case 0x80437C2u: goto L_80437C2;
    case 0x80437C4u: goto L_80437C4;
    case 0x80437C6u: goto L_80437C6;
    case 0x80437C8u: goto L_80437C8;
    case 0x80437CAu: goto L_80437CA;
    case 0x80437CCu: goto L_80437CC;
    case 0x80437CEu: goto L_80437CE;
    case 0x80437D0u: goto L_80437D0;
    case 0x80437D2u: goto L_80437D2;
    case 0x80437D4u: goto L_80437D4;
    case 0x80437D6u: goto L_80437D6;
    case 0x80437D8u: goto L_80437D8;
    case 0x80437DAu: goto L_80437DA;
    case 0x80437DCu: goto L_80437DC;
    case 0x80437DEu: goto L_80437DE;
    case 0x80437E0u: goto L_80437E0;
    case 0x80437E2u: goto L_80437E2;
    case 0x80437E4u: goto L_80437E4;
    case 0x80437E6u: goto L_80437E6;
    case 0x80437E8u: goto L_80437E8;
    case 0x80437EAu: goto L_80437EA;
    case 0x80437ECu: goto L_80437EC;
    case 0x80437EEu: goto L_80437EE;
    case 0x80437F0u: goto L_80437F0;
    case 0x80437F2u: goto L_80437F2;
    case 0x80437F4u: goto L_80437F4;
    case 0x80437F6u: goto L_80437F6;
    case 0x80437F8u: goto L_80437F8;
    case 0x80437FAu: goto L_80437FA;
    case 0x80437FCu: goto L_80437FC;
    case 0x80437FEu: goto L_80437FE;
    case 0x8043800u: goto L_8043800;
    case 0x8043802u: goto L_8043802;
    case 0x8043804u: goto L_8043804;
    case 0x8043806u: goto L_8043806;
    case 0x8043808u: goto L_8043808;
    case 0x804380Au: goto L_804380A;
    case 0x804380Cu: goto L_804380C;
    case 0x804380Eu: goto L_804380E;
    case 0x8043810u: goto L_8043810;
    case 0x8043812u: goto L_8043812;
    case 0x8043814u: goto L_8043814;
    case 0x8043816u: goto L_8043816;
    case 0x8043818u: goto L_8043818;
    case 0x804381Au: goto L_804381A;
    case 0x804381Cu: goto L_804381C;
    case 0x804381Eu: goto L_804381E;
    case 0x8043820u: goto L_8043820;
    case 0x8043822u: goto L_8043822;
    case 0x8043824u: goto L_8043824;
    case 0x8043826u: goto L_8043826;
    case 0x8043828u: goto L_8043828;
    case 0x804382Au: goto L_804382A;
    case 0x804382Cu: goto L_804382C;
    case 0x804382Eu: goto L_804382E;
    case 0x8043830u: goto L_8043830;
    case 0x8043832u: goto L_8043832;
    case 0x8043834u: goto L_8043834;
    case 0x8043836u: goto L_8043836;
    default: goto bad;
    }
L_80437A8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80437AA: cyc -= 2; r6 = rd8(r5 + 10);
L_80437AC: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80437AE: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80437B0: cyc -= 2; r2 = ldr32(r5 + 100);
L_80437B2: cyc -= 2; r12 = r2;
L_80437B4: cyc -= 2; ADDS(r2, r2, r0);
L_80437B6: cyc -= 2; r0 = rd8(r2 + 12);
L_80437B8: cyc -= 2; ADDS(r0, r4, r0);
L_80437BA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_80437BC: cyc -= 2; r3 = 0x80C8888u;
L_80437BE: cyc -= 2; r1 = rd8(r2 + 5);
L_80437C0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80437C2: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80437C4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80437C6: cyc -= 2; ADDS(r0, r0, r3);
L_80437C8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80437CA: cyc -= 2; r0 = ldrsh(r0 + r7);
L_80437CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80437CE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80437D0: cyc -= 2; r7 *= r4; NZ(r7); cyc -= 3;
L_80437D2: cyc -= 2; r8_ = r7;
L_80437D4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80437D6: cyc -= 2; r1 &= r0; NZ(r1);
L_80437D8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80437DA: cyc -= 2; ADDS(r1, r1, r3);
L_80437DC: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80437DE: cyc -= 2; r0 = ldrsh(r1 + r7);
L_80437E0: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_80437E2: cyc -= 2; CMP(r0, 0x0u);
L_80437E4: cyc -= 2; if (fn == fv) goto L_80437E8;
L_80437E6: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80437E8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r4 = (u32)((s32)v >> 8); NZ(r4); }
L_80437EA: cyc -= 2; r1 = rd8(r2 + 1);
L_80437EC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80437EE: cyc -= 2; ADDS(r0, r0, r3);
L_80437F0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80437F2: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80437F4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80437F6: cyc -= 2; r2 *= r4; NZ(r2); cyc -= 3;
L_80437F8: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80437FA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80437FC: cyc -= 2; ADDS(r1, r1, r3);
L_80437FE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8043800: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8043802: cyc -= 2; SUBS(r0, 0u, r0);
L_8043804: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8043806: cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
L_8043808: cyc -= 2; ADDS(r0, r6, 0x1u);
L_804380A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804380C: cyc -= 2; r0 = r0 + r12;
L_804380E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043810: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8043812: cyc -= 2; r14 = 0x806E816u;
L_8043814: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x8043817u; pc = t & ~1u; goto out; }
L_8043816: cyc -= 2; r0 = ldr32(r5 + 52);
L_8043818: cyc -= 2; r0 = r0 + r8_;
L_804381A: cyc -= 2; w32(r5 + 52, r0);
L_804381C: cyc -= 2; r1 = ldr32(r5 + 100);
L_804381E: cyc -= 2; r0 = rd8(r5 + 10);
L_8043820: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8043822: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8043824: cyc -= 2; ADDS(r1, r1, r0);
L_8043826: cyc -= 2; r0 = ldr32(r1 + 0);
L_8043828: cyc -= 2; ADDS(r0, r0, 0x63u);
L_804382A: cyc -= 2; r1 = rd8(r0 + 0);
L_804382C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804382E: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8043830: cyc -= 2; w8(r0 + 0, r1);
L_8043832: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8043834: cyc -= 2; r8_ = r3;
L_8043836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2443(void)
{
    REGS();
    switch (pc) {
    case 0x804383Cu: goto L_804383C;
    case 0x804383Eu: goto L_804383E;
    case 0x8043840u: goto L_8043840;
    case 0x8043842u: goto L_8043842;
    case 0x8043844u: goto L_8043844;
    case 0x8043846u: goto L_8043846;
    case 0x8043848u: goto L_8043848;
    case 0x804384Au: goto L_804384A;
    case 0x804384Cu: goto L_804384C;
    case 0x804384Eu: goto L_804384E;
    case 0x8043850u: goto L_8043850;
    case 0x8043852u: goto L_8043852;
    case 0x8043854u: goto L_8043854;
    case 0x8043856u: goto L_8043856;
    case 0x8043858u: goto L_8043858;
    case 0x804385Au: goto L_804385A;
    case 0x804385Cu: goto L_804385C;
    case 0x804385Eu: goto L_804385E;
    case 0x8043860u: goto L_8043860;
    case 0x8043862u: goto L_8043862;
    case 0x8043864u: goto L_8043864;
    case 0x8043866u: goto L_8043866;
    case 0x8043868u: goto L_8043868;
    case 0x804386Au: goto L_804386A;
    case 0x804386Cu: goto L_804386C;
    case 0x804386Eu: goto L_804386E;
    case 0x8043870u: goto L_8043870;
    case 0x8043872u: goto L_8043872;
    case 0x8043874u: goto L_8043874;
    case 0x8043876u: goto L_8043876;
    case 0x8043878u: goto L_8043878;
    case 0x804387Au: goto L_804387A;
    case 0x804387Cu: goto L_804387C;
    case 0x804387Eu: goto L_804387E;
    case 0x8043880u: goto L_8043880;
    case 0x8043882u: goto L_8043882;
    case 0x8043884u: goto L_8043884;
    case 0x8043886u: goto L_8043886;
    case 0x8043888u: goto L_8043888;
    case 0x804388Au: goto L_804388A;
    case 0x804388Cu: goto L_804388C;
    case 0x804388Eu: goto L_804388E;
    case 0x8043890u: goto L_8043890;
    case 0x8043892u: goto L_8043892;
    case 0x8043894u: goto L_8043894;
    case 0x8043896u: goto L_8043896;
    case 0x8043898u: goto L_8043898;
    case 0x804389Au: goto L_804389A;
    case 0x804389Cu: goto L_804389C;
    case 0x804389Eu: goto L_804389E;
    case 0x80438A0u: goto L_80438A0;
    case 0x80438A2u: goto L_80438A2;
    default: goto bad;
    }
L_804383C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804383E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043840: cyc -= 2; r14 = 0x8043844u;
L_8043842: cyc -= 2; { u32 t = r14 + 356; r14 = 0x8043845u; pc = t & ~1u; goto out; }
L_8043844: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043846: cyc -= 2; r0 = ldr32(r0 + 16);
L_8043848: cyc -= 2; r14 = 0x804284Cu;
L_804384A: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x804384Du; pc = t & ~1u; goto out; }
L_804384C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804384E: cyc -= 2; r1 = ldr32(r0 + 16);
L_8043850: cyc -= 2; r0 = ldr16(r1 + 50);
L_8043852: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8043854: cyc -= 2; w16(r1 + 50, r0);
L_8043856: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043858: cyc -= 2; r1 = ldr32(r0 + 16);
L_804385A: cyc -= 2; r0 = ldr16(r1 + 54);
L_804385C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_804385E: cyc -= 2; w16(r1 + 54, r0);
L_8043860: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043862: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043864: cyc -= 2; r14 = 0x8042868u;
L_8043866: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8043869u; pc = t & ~1u; goto out; }
L_8043868: cyc -= 2; r0 = ldr32(r4 + 100);
L_804386A: cyc -= 2; r0 = ldr32(r0 + 8);
L_804386C: cyc -= 2; r14 = 0x8042870u;
L_804386E: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8043871u; pc = t & ~1u; goto out; }
L_8043870: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043872: cyc -= 2; r0 = ldr32(r0 + 4);
L_8043874: cyc -= 2; r14 = 0x8042878u;
L_8043876: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x8043879u; pc = t & ~1u; goto out; }
L_8043878: cyc -= 2; r0 = ldr32(r4 + 100);
L_804387A: cyc -= 2; r0 = ldr32(r0 + 0);
L_804387C: cyc -= 2; r14 = 0x8042880u;
L_804387E: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8043881u; pc = t & ~1u; goto out; }
L_8043880: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043882: cyc -= 2; r1 = ldr32(r0 + 0);
L_8043884: cyc -= 2; r0 = ldr16(r1 + 50);
L_8043886: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8043888: cyc -= 2; w16(r1 + 50, r0);
L_804388A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804388C: cyc -= 2; r1 = ldr32(r0 + 0);
L_804388E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8043890: cyc -= 2; r0 = rd8(r1 + 0);
L_8043892: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043894: cyc -= 2; w8(r1 + 0, r0);
L_8043896: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_8043898: cyc -= 2; r0 = rd8(r4 + 0);
L_804389A: cyc -= 2; CMP(r0, 0x0u);
L_804389C: cyc -= 2; if (fz) goto L_80438A2;
L_804389E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80438A0: cyc -= 2; w8(r4 + 0, r0);
L_80438A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80438A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2444(void)
{
    REGS();
    switch (pc) {
    case 0x80438A4u: goto L_80438A4;
    case 0x80438A6u: goto L_80438A6;
    case 0x80438A8u: goto L_80438A8;
    case 0x80438AAu: goto L_80438AA;
    case 0x80438ACu: goto L_80438AC;
    case 0x80438AEu: goto L_80438AE;
    case 0x80438B0u: goto L_80438B0;
    case 0x80438B2u: goto L_80438B2;
    case 0x80438B4u: goto L_80438B4;
    case 0x80438B6u: goto L_80438B6;
    case 0x80438B8u: goto L_80438B8;
    case 0x80438BAu: goto L_80438BA;
    case 0x80438BCu: goto L_80438BC;
    case 0x80438BEu: goto L_80438BE;
    case 0x80438C0u: goto L_80438C0;
    case 0x80438C2u: goto L_80438C2;
    case 0x80438C4u: goto L_80438C4;
    case 0x80438C6u: goto L_80438C6;
    case 0x80438C8u: goto L_80438C8;
    case 0x80438CAu: goto L_80438CA;
    case 0x80438CCu: goto L_80438CC;
    case 0x80438CEu: goto L_80438CE;
    case 0x80438D0u: goto L_80438D0;
    case 0x80438D2u: goto L_80438D2;
    case 0x80438D4u: goto L_80438D4;
    case 0x80438D6u: goto L_80438D6;
    case 0x80438D8u: goto L_80438D8;
    case 0x80438DAu: goto L_80438DA;
    case 0x80438DCu: goto L_80438DC;
    case 0x80438DEu: goto L_80438DE;
    case 0x80438E0u: goto L_80438E0;
    case 0x80438E2u: goto L_80438E2;
    case 0x80438E4u: goto L_80438E4;
    default: goto bad;
    }
L_80438A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80438A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80438A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80438AA: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80438AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80438AE: cyc -= 2; w8(r1 + 0, r0);
L_80438B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80438B2: cyc -= 2; r14 = 0x80438B6u;
L_80438B4: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80438B7u; pc = t & ~1u; goto out; }
L_80438B6: cyc -= 2; r0 = ldr32(r4 + 100);
L_80438B8: cyc -= 2; r0 = ldr32(r0 + 8);
L_80438BA: cyc -= 2; r14 = 0x80428BEu;
L_80438BC: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x80438BFu; pc = t & ~1u; goto out; }
L_80438BE: cyc -= 2; r0 = ldr32(r4 + 100);
L_80438C0: cyc -= 2; r0 = ldr32(r0 + 4);
L_80438C2: cyc -= 2; r14 = 0x80428C6u;
L_80438C4: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x80438C7u; pc = t & ~1u; goto out; }
L_80438C6: cyc -= 2; r0 = ldr32(r4 + 100);
L_80438C8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80438CA: cyc -= 2; r14 = 0x80428CEu;
L_80438CC: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x80438CFu; pc = t & ~1u; goto out; }
L_80438CE: cyc -= 2; r0 = ldr32(r4 + 100);
L_80438D0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80438D2: cyc -= 2; r0 = ldr16(r1 + 50);
L_80438D4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80438D6: cyc -= 2; w16(r1 + 50, r0);
L_80438D8: cyc -= 2; r0 = ldr32(r4 + 100);
L_80438DA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80438DC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80438DE: cyc -= 2; r0 = rd8(r1 + 0);
L_80438E0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80438E2: cyc -= 2; w8(r1 + 0, r0);
L_80438E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80438E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2445(void)
{
    REGS();
    switch (pc) {
    case 0x80438E8u: goto L_80438E8;
    case 0x80438EAu: goto L_80438EA;
    case 0x80438ECu: goto L_80438EC;
    case 0x80438EEu: goto L_80438EE;
    case 0x80438F0u: goto L_80438F0;
    case 0x80438F2u: goto L_80438F2;
    case 0x80438F4u: goto L_80438F4;
    case 0x80438F6u: goto L_80438F6;
    case 0x80438F8u: goto L_80438F8;
    case 0x80438FAu: goto L_80438FA;
    case 0x80438FCu: goto L_80438FC;
    case 0x80438FEu: goto L_80438FE;
    case 0x8043900u: goto L_8043900;
    case 0x8043902u: goto L_8043902;
    case 0x8043904u: goto L_8043904;
    case 0x8043906u: goto L_8043906;
    case 0x8043908u: goto L_8043908;
    case 0x804390Au: goto L_804390A;
    case 0x804390Cu: goto L_804390C;
    case 0x804390Eu: goto L_804390E;
    case 0x8043910u: goto L_8043910;
    case 0x8043912u: goto L_8043912;
    case 0x8043914u: goto L_8043914;
    case 0x8043916u: goto L_8043916;
    case 0x8043918u: goto L_8043918;
    case 0x804391Au: goto L_804391A;
    case 0x804391Cu: goto L_804391C;
    case 0x804391Eu: goto L_804391E;
    case 0x8043920u: goto L_8043920;
    case 0x8043922u: goto L_8043922;
    case 0x8043924u: goto L_8043924;
    case 0x8043926u: goto L_8043926;
    case 0x8043928u: goto L_8043928;
    case 0x804392Au: goto L_804392A;
    case 0x804392Cu: goto L_804392C;
    case 0x804392Eu: goto L_804392E;
    case 0x8043930u: goto L_8043930;
    default: goto bad;
    }
L_80438E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80438EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80438EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80438EE: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80438F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80438F2: cyc -= 2; w8(r1 + 0, r0);
L_80438F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80438F6: cyc -= 2; r14 = 0x80438FAu;
L_80438F8: cyc -= 2; { u32 t = r14 + 174; r14 = 0x80438FBu; pc = t & ~1u; goto out; }
L_80438FA: cyc -= 2; r0 = ldr32(r4 + 100);
L_80438FC: cyc -= 2; r0 = ldr32(r0 + 12);
L_80438FE: cyc -= 2; r14 = 0x8042902u;
L_8043900: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8043903u; pc = t & ~1u; goto out; }
L_8043902: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043904: cyc -= 2; r0 = ldr32(r0 + 8);
L_8043906: cyc -= 2; r14 = 0x804290Au;
L_8043908: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x804390Bu; pc = t & ~1u; goto out; }
L_804390A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804390C: cyc -= 2; r0 = ldr32(r0 + 4);
L_804390E: cyc -= 2; r14 = 0x8042912u;
L_8043910: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x8043913u; pc = t & ~1u; goto out; }
L_8043912: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043914: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043916: cyc -= 2; r14 = 0x804291Au;
L_8043918: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x804391Bu; pc = t & ~1u; goto out; }
L_804391A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804391C: cyc -= 2; r1 = ldr32(r0 + 0);
L_804391E: cyc -= 2; r0 = ldr16(r1 + 50);
L_8043920: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8043922: cyc -= 2; w16(r1 + 50, r0);
L_8043924: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043926: cyc -= 2; r1 = ldr32(r0 + 0);
L_8043928: cyc -= 2; ADDS(r1, r1, 0x63u);
L_804392A: cyc -= 2; r0 = rd8(r1 + 0);
L_804392C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804392E: cyc -= 2; w8(r1 + 0, r0);
L_8043930: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2446(void)
{
    REGS();
    switch (pc) {
    case 0x8043934u: goto L_8043934;
    case 0x8043936u: goto L_8043936;
    case 0x8043938u: goto L_8043938;
    case 0x804393Au: goto L_804393A;
    case 0x804393Cu: goto L_804393C;
    case 0x804393Eu: goto L_804393E;
    case 0x8043940u: goto L_8043940;
    case 0x8043942u: goto L_8043942;
    case 0x8043944u: goto L_8043944;
    case 0x8043946u: goto L_8043946;
    case 0x8043948u: goto L_8043948;
    case 0x804394Au: goto L_804394A;
    case 0x804394Cu: goto L_804394C;
    case 0x804394Eu: goto L_804394E;
    case 0x8043950u: goto L_8043950;
    case 0x8043952u: goto L_8043952;
    case 0x8043954u: goto L_8043954;
    case 0x8043956u: goto L_8043956;
    case 0x8043958u: goto L_8043958;
    case 0x804395Au: goto L_804395A;
    case 0x804395Cu: goto L_804395C;
    case 0x804395Eu: goto L_804395E;
    case 0x8043960u: goto L_8043960;
    case 0x8043962u: goto L_8043962;
    case 0x8043964u: goto L_8043964;
    case 0x8043966u: goto L_8043966;
    case 0x8043968u: goto L_8043968;
    default: goto bad;
    }
L_8043934: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8043936: cyc -= 2; r3 = rd8(r0 + 10);
L_8043938: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_804393A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804393C: cyc -= 2; ADDS(r4, r4, 0x8u);
L_804393E: cyc -= 2; r2 = ldr32(r0 + 100);
L_8043940: cyc -= 2; ADDS(r6, r2, r4);
L_8043942: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8043944: cyc -= 2; ADDS(r4, r2, r1);
L_8043946: cyc -= 2; r0 = 0x80D0ADEu;
L_8043948: cyc -= 2; ADDS(r3, r3, r0);
L_804394A: cyc -= 2; r5 = rd8(r3 + 0);
L_804394C: cyc -= 2; r0 = ldr32(r2 + 0);
L_804394E: cyc -= 2; r0 = rd8(r0 + 11);
L_8043950: cyc -= 2; CMP(r0, 0x0u);
L_8043952: cyc -= 2; if (!fz) { pc = 0x8043970u; goto out; }
L_8043954: cyc -= 2; r1 = rd8(r6 + 1);
L_8043956: cyc -= 2; r0 = rd8(r4 + 1);
L_8043958: cyc -= 2; SUBS(r0, r1, r0);
L_804395A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804395C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_804395E: cyc -= 2; CMP(r5, r3);
L_8043960: cyc -= 2; if (fc) { pc = 0x804398Au; goto out; }
L_8043962: cyc -= 2; CMP(r3, 0x0u);
L_8043964: cyc -= 2; if (fz || fn != fv) { pc = 0x8043982u; goto out; }
L_8043966: cyc -= 2; SUBS(r0, r1, r5);
L_8043968: cyc -= 2; { pc = 0x8043988u; goto out; }
    pc = 0x804396Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2447(void)
{
    REGS();
    switch (pc) {
    case 0x8043970u: goto L_8043970;
    case 0x8043972u: goto L_8043972;
    case 0x8043974u: goto L_8043974;
    case 0x8043976u: goto L_8043976;
    case 0x8043978u: goto L_8043978;
    case 0x804397Au: goto L_804397A;
    case 0x804397Cu: goto L_804397C;
    case 0x804397Eu: goto L_804397E;
    case 0x8043980u: goto L_8043980;
    case 0x8043982u: goto L_8043982;
    case 0x8043984u: goto L_8043984;
    case 0x8043986u: goto L_8043986;
    case 0x8043988u: goto L_8043988;
    case 0x804398Au: goto L_804398A;
    case 0x804398Cu: goto L_804398C;
    case 0x804398Eu: goto L_804398E;
    case 0x8043990u: goto L_8043990;
    case 0x8043992u: goto L_8043992;
    case 0x8043994u: goto L_8043994;
    case 0x8043996u: goto L_8043996;
    case 0x8043998u: goto L_8043998;
    case 0x804399Au: goto L_804399A;
    case 0x804399Cu: goto L_804399C;
    case 0x804399Eu: goto L_804399E;
    case 0x80439A0u: goto L_80439A0;
    case 0x80439A2u: goto L_80439A2;
    case 0x80439A4u: goto L_80439A4;
    default: goto bad;
    }
L_8043970: cyc -= 2; r0 = rd8(r4 + 1);
L_8043972: cyc -= 2; r1 = rd8(r6 + 1);
L_8043974: cyc -= 2; SUBS(r0, r0, r1);
L_8043976: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043978: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_804397A: cyc -= 2; CMP(r5, r3);
L_804397C: cyc -= 2; if (fc) goto L_804398A;
L_804397E: cyc -= 2; CMP(r3, 0x0u);
L_8043980: cyc -= 2; if (fn == fv) goto L_8043986;
L_8043982: cyc -= 2; w8(r4 + 1, r1);
L_8043984: cyc -= 2; goto L_804398A;
L_8043986: cyc -= 2; ADDS(r0, r1, r5);
L_8043988: cyc -= 2; w8(r4 + 1, r0);
L_804398A: cyc -= 2; r2 = rd8(r6 + 5);
L_804398C: cyc -= 2; r0 = rd8(r4 + 5);
L_804398E: cyc -= 2; SUBS(r3, r2, r0);
L_8043990: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8043992: cyc -= 2; ADDS(r0, r3, r5);
L_8043994: cyc -= 2; CMP(r1, r0);
L_8043996: cyc -= 2; if (fc) goto L_80439A4;
L_8043998: cyc -= 2; CMP(r3, 0x0u);
L_804399A: cyc -= 2; if (fz || fn != fv) goto L_80439A0;
L_804399C: cyc -= 2; SUBS(r0, r2, r5);
L_804399E: cyc -= 2; goto L_80439A2;
L_80439A0: cyc -= 2; ADDS(r0, r2, r5);
L_80439A2: cyc -= 2; w8(r4 + 5, r0);
L_80439A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80439A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2448(void)
{
    REGS();
    switch (pc) {
    case 0x80439A8u: goto L_80439A8;
    case 0x80439AAu: goto L_80439AA;
    case 0x80439ACu: goto L_80439AC;
    case 0x80439AEu: goto L_80439AE;
    case 0x80439B0u: goto L_80439B0;
    case 0x80439B2u: goto L_80439B2;
    case 0x80439B4u: goto L_80439B4;
    case 0x80439B6u: goto L_80439B6;
    case 0x80439B8u: goto L_80439B8;
    case 0x80439BAu: goto L_80439BA;
    case 0x80439BCu: goto L_80439BC;
    case 0x80439BEu: goto L_80439BE;
    case 0x80439C0u: goto L_80439C0;
    case 0x80439C2u: goto L_80439C2;
    case 0x80439C4u: goto L_80439C4;
    default: goto bad;
    }
L_80439A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80439AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80439AC: cyc -= 2; r0 = ldr32(r4 + 100);
L_80439AE: cyc -= 2; r0 = ldr32(r0 + 4);
L_80439B0: cyc -= 2; r14 = 0x80429B4u;
L_80439B2: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x80439B5u; pc = t & ~1u; goto out; }
L_80439B4: cyc -= 2; r0 = ldr32(r4 + 100);
L_80439B6: cyc -= 2; r0 = ldr32(r0 + 8);
L_80439B8: cyc -= 2; r14 = 0x80429BCu;
L_80439BA: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80439BDu; pc = t & ~1u; goto out; }
L_80439BC: cyc -= 2; r0 = ldr32(r4 + 100);
L_80439BE: cyc -= 2; r0 = ldr32(r0 + 12);
L_80439C0: cyc -= 2; r14 = 0x80429C4u;
L_80439C2: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x80439C5u; pc = t & ~1u; goto out; }
L_80439C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80439C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2449(void)
{
    REGS();
    switch (pc) {
    case 0x80439C8u: goto L_80439C8;
    case 0x80439CAu: goto L_80439CA;
    case 0x80439CCu: goto L_80439CC;
    case 0x80439CEu: goto L_80439CE;
    case 0x80439D0u: goto L_80439D0;
    case 0x80439D2u: goto L_80439D2;
    case 0x80439D4u: goto L_80439D4;
    case 0x80439D6u: goto L_80439D6;
    case 0x80439D8u: goto L_80439D8;
    case 0x80439DAu: goto L_80439DA;
    case 0x80439DCu: goto L_80439DC;
    case 0x80439DEu: goto L_80439DE;
    case 0x80439E0u: goto L_80439E0;
    case 0x80439E2u: goto L_80439E2;
    case 0x80439E4u: goto L_80439E4;
    case 0x80439E6u: goto L_80439E6;
    case 0x80439E8u: goto L_80439E8;
    case 0x80439EAu: goto L_80439EA;
    case 0x80439ECu: goto L_80439EC;
    default: goto bad;
    }
L_80439C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80439CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80439CC: cyc -= 2; r0 = ldr32(r2 + 100);
L_80439CE: cyc -= 2; r0 = rd8(r0 + 25);
L_80439D0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80439D2: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80439D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80439D6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80439D8: cyc -= 2; r1 = 0x80D0AE3u;
L_80439DA: cyc -= 2; ADDS(r0, r0, r1);
L_80439DC: cyc -= 2; r1 = rd8(r0 + 0);
L_80439DE: cyc -= 2; r0 = rd8(r2 + 30);
L_80439E0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80439E2: cyc -= 2; CMP(r1, r0);
L_80439E4: cyc -= 2; if (fz) goto L_80439EC;
L_80439E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80439E8: cyc -= 2; r14 = 0x80039ECu;
L_80439EA: cyc -= 2; { u32 t = r14 + 2392; r14 = 0x80439EDu; pc = t & ~1u; goto out; }
L_80439EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80439EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2450(void)
{
    REGS();
    switch (pc) {
    case 0x80439F4u: goto L_80439F4;
    case 0x80439F6u: goto L_80439F6;
    case 0x80439F8u: goto L_80439F8;
    case 0x80439FAu: goto L_80439FA;
    case 0x80439FCu: goto L_80439FC;
    case 0x80439FEu: goto L_80439FE;
    case 0x8043A00u: goto L_8043A00;
    case 0x8043A02u: goto L_8043A02;
    case 0x8043A04u: goto L_8043A04;
    case 0x8043A06u: goto L_8043A06;
    case 0x8043A08u: goto L_8043A08;
    case 0x8043A0Au: goto L_8043A0A;
    case 0x8043A0Cu: goto L_8043A0C;
    case 0x8043A0Eu: goto L_8043A0E;
    case 0x8043A10u: goto L_8043A10;
    case 0x8043A12u: goto L_8043A12;
    case 0x8043A14u: goto L_8043A14;
    default: goto bad;
    }
L_80439F4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80439F6: cyc -= 2; w8(r0 + 12, r1);
L_80439F8: cyc -= 2; r2 = rd8(r0 + 11);
L_80439FA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80439FC: cyc -= 2; r1 = 0x80D0B04u;
L_80439FE: cyc -= 2; ADDS(r2, r2, r1);
L_8043A00: cyc -= 2; r1 = ldr32(r0 + 100);
L_8043A02: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8043A04: cyc -= 2; r0 = ldr16(r2 + 0);
L_8043A06: cyc -= 2; w16(r1 + 8, r0);
L_8043A08: cyc -= 2; r0 = ldr16(r2 + 2);
L_8043A0A: cyc -= 2; w16(r1 + 10, r0);
L_8043A0C: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_8043A0E: cyc -= 2; w8(r1 + 13, r0);
L_8043A10: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8043A12: cyc -= 2; w8(r1 + 14, r0);
L_8043A14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8043A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2451(void)
{
    REGS();
    switch (pc) {
    case 0x8043A1Cu: goto L_8043A1C;
    case 0x8043A1Eu: goto L_8043A1E;
    case 0x8043A20u: goto L_8043A20;
    case 0x8043A22u: goto L_8043A22;
    case 0x8043A24u: goto L_8043A24;
    case 0x8043A26u: goto L_8043A26;
    case 0x8043A28u: goto L_8043A28;
    case 0x8043A2Au: goto L_8043A2A;
    case 0x8043A2Cu: goto L_8043A2C;
    case 0x8043A2Eu: goto L_8043A2E;
    case 0x8043A30u: goto L_8043A30;
    case 0x8043A32u: goto L_8043A32;
    case 0x8043A34u: goto L_8043A34;
    case 0x8043A36u: goto L_8043A36;
    case 0x8043A38u: goto L_8043A38;
    case 0x8043A3Au: goto L_8043A3A;
    case 0x8043A3Cu: goto L_8043A3C;
    case 0x8043A3Eu: goto L_8043A3E;
    case 0x8043A40u: goto L_8043A40;
    case 0x8043A42u: goto L_8043A42;
    case 0x8043A44u: goto L_8043A44;
    case 0x8043A46u: goto L_8043A46;
    case 0x8043A48u: goto L_8043A48;
    case 0x8043A4Au: goto L_8043A4A;
    case 0x8043A4Cu: goto L_8043A4C;
    case 0x8043A4Eu: goto L_8043A4E;
    case 0x8043A50u: goto L_8043A50;
    case 0x8043A52u: goto L_8043A52;
    case 0x8043A54u: goto L_8043A54;
    case 0x8043A56u: goto L_8043A56;
    case 0x8043A58u: goto L_8043A58;
    case 0x8043A5Au: goto L_8043A5A;
    case 0x8043A5Cu: goto L_8043A5C;
    case 0x8043A5Eu: goto L_8043A5E;
    case 0x8043A60u: goto L_8043A60;
    case 0x8043A62u: goto L_8043A62;
    case 0x8043A64u: goto L_8043A64;
    case 0x8043A66u: goto L_8043A66;
    case 0x8043A68u: goto L_8043A68;
    case 0x8043A6Au: goto L_8043A6A;
    default: goto bad;
    }
L_8043A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8043A1E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8043A20: cyc -= 2; r0 = ldr32(r2 + 100);
L_8043A22: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8043A24: cyc -= 2; ADDS(r1, r1, 0x18u);
L_8043A26: cyc -= 2; r0 = rd8(r2 + 11);
L_8043A28: cyc -= 2; CMP(r0, 0x0u);
L_8043A2A: cyc -= 2; if (!fz) goto L_8043A44;
L_8043A2C: cyc -= 2; r0 = rd8(r1 + 1);
L_8043A2E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8043A30: cyc -= 2; CMP(r0, 0x2Fu);
L_8043A32: cyc -= 2; if (!fc || fz) goto L_8043A5A;
L_8043A34: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8043A36: cyc -= 2; CMP(r0, 0x5Fu);
L_8043A38: cyc -= 2; if (!fc || fz) goto L_8043A5A;
L_8043A3A: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8043A3C: cyc -= 2; CMP(r0, 0x8Fu);
L_8043A3E: cyc -= 2; if (fc && !fz) goto L_8043A5A;
L_8043A40: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8043A42: cyc -= 2; goto L_8043A5A;
L_8043A44: cyc -= 2; r0 = rd8(r1 + 1);
L_8043A46: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8043A48: cyc -= 2; CMP(r0, 0xD0u);
L_8043A4A: cyc -= 2; if (fc && !fz) goto L_8043A5A;
L_8043A4C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8043A4E: cyc -= 2; CMP(r0, 0xA0u);
L_8043A50: cyc -= 2; if (fc && !fz) goto L_8043A5A;
L_8043A52: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8043A54: cyc -= 2; CMP(r0, 0x70u);
L_8043A56: cyc -= 2; if (!fc || fz) goto L_8043A5A;
L_8043A58: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8043A5A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8043A5C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8043A5E: cyc -= 2; r0 = rd8(r0 + 0);
L_8043A60: cyc -= 2; CMP(r0, r1);
L_8043A62: cyc -= 2; if (fz) goto L_8043A6A;
L_8043A64: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8043A66: cyc -= 2; r14 = 0x8003A6Au;
L_8043A68: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x8043A6Bu; pc = t & ~1u; goto out; }
L_8043A6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2452(void)
{
    REGS();
    switch (pc) {
    case 0x8043A6Cu: goto L_8043A6C;
    case 0x8043A6Eu: goto L_8043A6E;
    case 0x8043A70u: goto L_8043A70;
    case 0x8043A72u: goto L_8043A72;
    case 0x8043A74u: goto L_8043A74;
    case 0x8043A76u: goto L_8043A76;
    case 0x8043A78u: goto L_8043A78;
    default: goto bad;
    }
L_8043A6C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8043A6E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8043A70: cyc -= 2; r0 = rd8(r1 + 5);
L_8043A72: cyc -= 2; CMP(r0, 0x1Fu);
L_8043A74: cyc -= 2; if (fc && !fz) { pc = 0x8043A80u; goto out; }
L_8043A76: cyc -= 2; r6 = 0x80D0B0Cu;
L_8043A78: cyc -= 2; { pc = 0x8043A94u; goto out; }
    pc = 0x8043A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2453(void)
{
    REGS();
    switch (pc) {
    case 0x8043A80u: goto L_8043A80;
    case 0x8043A82u: goto L_8043A82;
    case 0x8043A84u: goto L_8043A84;
    case 0x8043A86u: goto L_8043A86;
    default: goto bad;
    }
L_8043A80: cyc -= 2; CMP(r0, 0x2Fu);
L_8043A82: cyc -= 2; if (fc && !fz) { pc = 0x8043A8Cu; goto out; }
L_8043A84: cyc -= 2; r6 = 0x80D0B0Fu;
L_8043A86: cyc -= 2; { pc = 0x8043A94u; goto out; }
    pc = 0x8043A88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2454(void)
{
    REGS();
    switch (pc) {
    case 0x8043A8Cu: goto L_8043A8C;
    case 0x8043A8Eu: goto L_8043A8E;
    case 0x8043A90u: goto L_8043A90;
    case 0x8043A92u: goto L_8043A92;
    case 0x8043A94u: goto L_8043A94;
    case 0x8043A96u: goto L_8043A96;
    case 0x8043A98u: goto L_8043A98;
    case 0x8043A9Au: goto L_8043A9A;
    case 0x8043A9Cu: goto L_8043A9C;
    case 0x8043A9Eu: goto L_8043A9E;
    case 0x8043AA0u: goto L_8043AA0;
    case 0x8043AA2u: goto L_8043AA2;
    case 0x8043AA4u: goto L_8043AA4;
    case 0x8043AA6u: goto L_8043AA6;
    case 0x8043AA8u: goto L_8043AA8;
    case 0x8043AAAu: goto L_8043AAA;
    case 0x8043AACu: goto L_8043AAC;
    case 0x8043AAEu: goto L_8043AAE;
    default: goto bad;
    }
L_8043A8C: cyc -= 2; r6 = 0x80D0B0Cu;
L_8043A8E: cyc -= 2; CMP(r0, 0x77u);
L_8043A90: cyc -= 2; if (fc && !fz) goto L_8043A94;
L_8043A92: cyc -= 2; ADDS(r6, r6, 0x6u);
L_8043A94: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8043A96: cyc -= 2; r5 = 0x28u; NZ(r5);
L_8043A98: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043A9A: cyc -= 2; ADDS(r3, r0, r5);
L_8043A9C: cyc -= 2; ADDS(r0, r6, r4);
L_8043A9E: cyc -= 2; r1 = rd8(r3 + 12);
L_8043AA0: cyc -= 2; r2 = rd8(r0 + 0);
L_8043AA2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043AA4: cyc -= 2; CMP(r2, r0);
L_8043AA6: cyc -= 2; if (fz) { pc = 0x8043AB8u; goto out; }
L_8043AA8: cyc -= 2; CMP(r2, r0);
L_8043AAA: cyc -= 2; if (fc) { pc = 0x8043AB4u; goto out; }
L_8043AAC: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8043AAE: cyc -= 2; { pc = 0x8043AB6u; goto out; }
    pc = 0x8043AB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2455(void)
{
    REGS();
    switch (pc) {
    case 0x8043AB4u: goto L_8043AB4;
    case 0x8043AB6u: goto L_8043AB6;
    case 0x8043AB8u: goto L_8043AB8;
    case 0x8043ABAu: goto L_8043ABA;
    case 0x8043ABCu: goto L_8043ABC;
    case 0x8043ABEu: goto L_8043ABE;
    case 0x8043AC0u: goto L_8043AC0;
    default: goto bad;
    }
L_8043AB4: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8043AB6: cyc -= 2; w8(r3 + 12, r0);
L_8043AB8: cyc -= 2; ADDS(r5, r5, 0x10u);
L_8043ABA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8043ABC: cyc -= 2; CMP(r4, 0x2u);
L_8043ABE: cyc -= 2; if (!fc || fz) { pc = 0x8043A98u; goto out; }
L_8043AC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2456(void)
{
    REGS();
    switch (pc) {
    case 0x8043AC4u: goto L_8043AC4;
    case 0x8043AC6u: goto L_8043AC6;
    case 0x8043AC8u: goto L_8043AC8;
    case 0x8043ACAu: goto L_8043ACA;
    case 0x8043ACCu: goto L_8043ACC;
    case 0x8043ACEu: goto L_8043ACE;
    case 0x8043AD0u: goto L_8043AD0;
    case 0x8043AD2u: goto L_8043AD2;
    case 0x8043AD4u: goto L_8043AD4;
    case 0x8043AD6u: goto L_8043AD6;
    case 0x8043AD8u: goto L_8043AD8;
    case 0x8043ADAu: goto L_8043ADA;
    case 0x8043ADCu: goto L_8043ADC;
    case 0x8043ADEu: goto L_8043ADE;
    case 0x8043AE0u: goto L_8043AE0;
    default: goto bad;
    }
L_8043AC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8043AC6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8043AC8: cyc -= 2; r0 = ldr32(r1 + 100);
L_8043ACA: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043ACC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8043ACE: cyc -= 2; r0 = rd8(r0 + 0);
L_8043AD0: cyc -= 2; CMP(r0, 0x9Du);
L_8043AD2: cyc -= 2; if (fz) goto L_8043AD8;
L_8043AD4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8043AD6: cyc -= 2; goto L_8043AE0;
L_8043AD8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043ADA: cyc -= 2; r14 = 0x8043ADEu;
L_8043ADC: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8043ADFu; pc = t & ~1u; goto out; }
L_8043ADE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8043AE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2457(void)
{
    REGS();
    switch (pc) {
    case 0x8043AE4u: goto L_8043AE4;
    case 0x8043AE6u: goto L_8043AE6;
    case 0x8043AE8u: goto L_8043AE8;
    case 0x8043AEAu: goto L_8043AEA;
    case 0x8043AECu: goto L_8043AEC;
    case 0x8043AEEu: goto L_8043AEE;
    case 0x8043AF0u: goto L_8043AF0;
    case 0x8043AF2u: goto L_8043AF2;
    case 0x8043AF4u: goto L_8043AF4;
    case 0x8043AF6u: goto L_8043AF6;
    case 0x8043AF8u: goto L_8043AF8;
    case 0x8043AFAu: goto L_8043AFA;
    case 0x8043AFCu: goto L_8043AFC;
    case 0x8043AFEu: goto L_8043AFE;
    case 0x8043B00u: goto L_8043B00;
    case 0x8043B02u: goto L_8043B02;
    case 0x8043B04u: goto L_8043B04;
    case 0x8043B06u: goto L_8043B06;
    case 0x8043B08u: goto L_8043B08;
    case 0x8043B0Au: goto L_8043B0A;
    case 0x8043B0Cu: goto L_8043B0C;
    case 0x8043B0Eu: goto L_8043B0E;
    case 0x8043B10u: goto L_8043B10;
    case 0x8043B12u: goto L_8043B12;
    case 0x8043B14u: goto L_8043B14;
    default: goto bad;
    }
L_8043AE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8043AE6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8043AE8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043AEA: cyc -= 2; ADDS(r4, r3, 0x0u);
L_8043AEC: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_8043AEE: cyc -= 2; r5 = 0x78u; NZ(r5);
L_8043AF0: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8043AF2: cyc -= 2; ADDS(r0, r0, r3);
L_8043AF4: cyc -= 2; r12 = r0;
L_8043AF6: cyc -= 2; r0 = ldr32(r3 + 100);
L_8043AF8: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043AFA: cyc -= 2; ADDS(r0, r0, r1);
L_8043AFC: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043AFE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8043B00: cyc -= 2; r0 = rd8(r0 + 0);
L_8043B02: cyc -= 2; CMP(r0, 0x9Du);
L_8043B04: cyc -= 2; if (!fz) goto L_8043B0E;
L_8043B06: cyc -= 2; w8(r4 + 0, r5);
L_8043B08: cyc -= 2; r0 = r12;
L_8043B0A: cyc -= 2; w8(r0 + 0, r2);
L_8043B0C: cyc -= 2; goto L_8043B14;
L_8043B0E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8043B10: cyc -= 2; CMP(r2, 0x4u);
L_8043B12: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043AF6u; goto out; } goto L_8043AF6; }
L_8043B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2458(void)
{
    REGS();
    switch (pc) {
    case 0x8043B18u: goto L_8043B18;
    case 0x8043B1Au: goto L_8043B1A;
    case 0x8043B1Cu: goto L_8043B1C;
    case 0x8043B1Eu: goto L_8043B1E;
    case 0x8043B20u: goto L_8043B20;
    case 0x8043B22u: goto L_8043B22;
    case 0x8043B24u: goto L_8043B24;
    case 0x8043B26u: goto L_8043B26;
    case 0x8043B28u: goto L_8043B28;
    case 0x8043B2Au: goto L_8043B2A;
    case 0x8043B2Cu: goto L_8043B2C;
    case 0x8043B2Eu: goto L_8043B2E;
    case 0x8043B30u: goto L_8043B30;
    case 0x8043B32u: goto L_8043B32;
    case 0x8043B34u: goto L_8043B34;
    case 0x8043B36u: goto L_8043B36;
    case 0x8043B38u: goto L_8043B38;
    case 0x8043B3Au: goto L_8043B3A;
    case 0x8043B3Cu: goto L_8043B3C;
    case 0x8043B3Eu: goto L_8043B3E;
    case 0x8043B40u: goto L_8043B40;
    case 0x8043B42u: goto L_8043B42;
    case 0x8043B44u: goto L_8043B44;
    case 0x8043B46u: goto L_8043B46;
    case 0x8043B48u: goto L_8043B48;
    case 0x8043B4Au: goto L_8043B4A;
    case 0x8043B4Cu: goto L_8043B4C;
    case 0x8043B4Eu: goto L_8043B4E;
    case 0x8043B50u: goto L_8043B50;
    case 0x8043B52u: goto L_8043B52;
    case 0x8043B54u: goto L_8043B54;
    case 0x8043B56u: goto L_8043B56;
    case 0x8043B58u: goto L_8043B58;
    case 0x8043B5Au: goto L_8043B5A;
    case 0x8043B5Cu: goto L_8043B5C;
    case 0x8043B5Eu: goto L_8043B5E;
    case 0x8043B60u: goto L_8043B60;
    case 0x8043B62u: goto L_8043B62;
    case 0x8043B64u: goto L_8043B64;
    case 0x8043B66u: goto L_8043B66;
    case 0x8043B68u: goto L_8043B68;
    case 0x8043B6Au: goto L_8043B6A;
    case 0x8043B6Cu: goto L_8043B6C;
    case 0x8043B6Eu: goto L_8043B6E;
    case 0x8043B70u: goto L_8043B70;
    case 0x8043B72u: goto L_8043B72;
    case 0x8043B74u: goto L_8043B74;
    case 0x8043B76u: goto L_8043B76;
    case 0x8043B78u: goto L_8043B78;
    case 0x8043B7Au: goto L_8043B7A;
    case 0x8043B7Cu: goto L_8043B7C;
    case 0x8043B7Eu: goto L_8043B7E;
    case 0x8043B80u: goto L_8043B80;
    case 0x8043B82u: goto L_8043B82;
    case 0x8043B84u: goto L_8043B84;
    case 0x8043B86u: goto L_8043B86;
    case 0x8043B88u: goto L_8043B88;
    case 0x8043B8Au: goto L_8043B8A;
    case 0x8043B8Cu: goto L_8043B8C;
    case 0x8043B8Eu: goto L_8043B8E;
    case 0x8043B90u: goto L_8043B90;
    case 0x8043B92u: goto L_8043B92;
    case 0x8043B94u: goto L_8043B94;
    case 0x8043B96u: goto L_8043B96;
    case 0x8043B98u: goto L_8043B98;
    case 0x8043B9Au: goto L_8043B9A;
    case 0x8043B9Cu: goto L_8043B9C;
    case 0x8043B9Eu: goto L_8043B9E;
    case 0x8043BA0u: goto L_8043BA0;
    case 0x8043BA2u: goto L_8043BA2;
    case 0x8043BA4u: goto L_8043BA4;
    case 0x8043BA6u: goto L_8043BA6;
    case 0x8043BA8u: goto L_8043BA8;
    case 0x8043BAAu: goto L_8043BAA;
    case 0x8043BACu: goto L_8043BAC;
    case 0x8043BAEu: goto L_8043BAE;
    case 0x8043BB0u: goto L_8043BB0;
    case 0x8043BB2u: goto L_8043BB2;
    case 0x8043BB4u: goto L_8043BB4;
    case 0x8043BB6u: goto L_8043BB6;
    case 0x8043BB8u: goto L_8043BB8;
    case 0x8043BBAu: goto L_8043BBA;
    default: goto bad;
    }
L_8043B18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8043B1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8043B1C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8043B1E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8043B20: cyc -= 2; w8(r5 + 12, r0);
L_8043B22: cyc -= 2; w8(r5 + 13, r1);
L_8043B24: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8043B26: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8043B28: cyc -= 2; r14 = 0x8003B2Cu;
L_8043B2A: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8043B2Du; pc = t & ~1u; goto out; }
L_8043B2C: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043B2E: cyc -= 2; r4 = ldr32(r0 + 16);
L_8043B30: cyc -= 2; r1 = rd8(r4 + 16);
L_8043B32: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8043B34: cyc -= 2; r0 &= r1; NZ(r0);
L_8043B36: cyc -= 2; w8(r4 + 16, r0);
L_8043B38: cyc -= 2; r1 = rd8(r4 + 24);
L_8043B3A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8043B3C: cyc -= 2; SUBS(r0, 0u, r0);
L_8043B3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8043B40: cyc -= 2; w8(r4 + 24, r0);
L_8043B42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043B44: cyc -= 2; r1 = 0x13u; NZ(r1);
L_8043B46: cyc -= 2; r14 = 0x8003B4Au;
L_8043B48: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x8043B4Bu; pc = t & ~1u; goto out; }
L_8043B4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043B4C: cyc -= 2; r14 = 0x8049B50u;
L_8043B4E: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x8043B51u; pc = t & ~1u; goto out; }
L_8043B50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043B52: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8043B54: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043B56: cyc -= 2; r14 = 0x80A1B5Au;
L_8043B58: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x8043B5Bu; pc = t & ~1u; goto out; }
L_8043B5A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8043B5C: cyc -= 2; CMP(r2, 0x0u);
L_8043B5E: cyc -= 2; if (fz) goto L_8043B88;
L_8043B60: cyc -= 2; r1 = 0x80D0B15u;
L_8043B62: cyc -= 2; r0 = rd8(r5 + 11);
L_8043B64: cyc -= 2; ADDS(r0, r0, r1);
L_8043B66: cyc -= 2; r0 = rd8(r0 + 0);
L_8043B68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043B6A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8043B6C: cyc -= 2; r1 = ldr16(r2 + 46);
L_8043B6E: cyc -= 2; ADDS(r0, r0, r1);
L_8043B70: cyc -= 2; w16(r2 + 46, r0);
L_8043B72: cyc -= 2; r0 = ldr16(r2 + 50);
L_8043B74: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8043B76: cyc -= 2; w16(r2 + 50, r0);
L_8043B78: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8043B7A: cyc -= 2; r1 = rd8(r2 + 0);
L_8043B7C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8043B7E: cyc -= 2; SUBS(r0, 0u, r0);
L_8043B80: cyc -= 2; r0 &= r1; NZ(r0);
L_8043B82: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8043B84: cyc -= 2; r0 |= r1; NZ(r0);
L_8043B86: cyc -= 2; w8(r2 + 0, r0);
L_8043B88: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043B8A: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043B8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8043B8E: cyc -= 2; r14 = 0x806EB92u;
L_8043B90: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8043B93u; pc = t & ~1u; goto out; }
L_8043B92: cyc -= 2; r1 = ldr32(r5 + 100);
L_8043B94: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8043B96: cyc -= 2; r0 = ldr16(r4 + 54);
L_8043B98: cyc -= 2; r1 = rd8(r1 + 0);
L_8043B9A: cyc -= 2; ADDS(r0, r0, r1);
L_8043B9C: cyc -= 2; w16(r4 + 54, r0);
L_8043B9E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043BA0: cyc -= 2; r3 = 0x39u; NZ(r3);
L_8043BA2: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043BA4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043BA6: cyc -= 2; ADDS(r0, r0, r1);
L_8043BA8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043BAA: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8043BAC: cyc -= 2; w8(r0 + 0, r3);
L_8043BAE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8043BB0: cyc -= 2; CMP(r2, 0x4u);
L_8043BB2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043BA2u; goto out; } goto L_8043BA2; }
L_8043BB4: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8043BB6: cyc -= 2; r14 = 0x8003BBAu;
L_8043BB8: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8043BBBu; pc = t & ~1u; goto out; }
L_8043BBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2459(void)
{
    REGS();
    switch (pc) {
    case 0x8043BC0u: goto L_8043BC0;
    case 0x8043BC2u: goto L_8043BC2;
    case 0x8043BC4u: goto L_8043BC4;
    case 0x8043BC6u: goto L_8043BC6;
    case 0x8043BC8u: goto L_8043BC8;
    case 0x8043BCAu: goto L_8043BCA;
    case 0x8043BCCu: goto L_8043BCC;
    case 0x8043BCEu: goto L_8043BCE;
    case 0x8043BD0u: goto L_8043BD0;
    case 0x8043BD2u: goto L_8043BD2;
    case 0x8043BD4u: goto L_8043BD4;
    case 0x8043BD6u: goto L_8043BD6;
    case 0x8043BD8u: goto L_8043BD8;
    case 0x8043BDAu: goto L_8043BDA;
    case 0x8043BDCu: goto L_8043BDC;
    case 0x8043BDEu: goto L_8043BDE;
    case 0x8043BE0u: goto L_8043BE0;
    case 0x8043BE2u: goto L_8043BE2;
    case 0x8043BE4u: goto L_8043BE4;
    case 0x8043BE6u: goto L_8043BE6;
    case 0x8043BE8u: goto L_8043BE8;
    case 0x8043BEAu: goto L_8043BEA;
    case 0x8043BECu: goto L_8043BEC;
    case 0x8043BEEu: goto L_8043BEE;
    case 0x8043BF0u: goto L_8043BF0;
    case 0x8043BF2u: goto L_8043BF2;
    case 0x8043BF4u: goto L_8043BF4;
    case 0x8043BF6u: goto L_8043BF6;
    case 0x8043BF8u: goto L_8043BF8;
    case 0x8043BFAu: goto L_8043BFA;
    case 0x8043BFCu: goto L_8043BFC;
    case 0x8043BFEu: goto L_8043BFE;
    case 0x8043C00u: goto L_8043C00;
    case 0x8043C02u: goto L_8043C02;
    case 0x8043C04u: goto L_8043C04;
    case 0x8043C06u: goto L_8043C06;
    case 0x8043C08u: goto L_8043C08;
    case 0x8043C0Au: goto L_8043C0A;
    case 0x8043C0Cu: goto L_8043C0C;
    case 0x8043C0Eu: goto L_8043C0E;
    case 0x8043C10u: goto L_8043C10;
    case 0x8043C12u: goto L_8043C12;
    case 0x8043C14u: goto L_8043C14;
    case 0x8043C16u: goto L_8043C16;
    case 0x8043C18u: goto L_8043C18;
    case 0x8043C1Au: goto L_8043C1A;
    case 0x8043C1Cu: goto L_8043C1C;
    case 0x8043C1Eu: goto L_8043C1E;
    case 0x8043C20u: goto L_8043C20;
    case 0x8043C22u: goto L_8043C22;
    case 0x8043C24u: goto L_8043C24;
    case 0x8043C26u: goto L_8043C26;
    case 0x8043C28u: goto L_8043C28;
    case 0x8043C2Au: goto L_8043C2A;
    case 0x8043C2Cu: goto L_8043C2C;
    case 0x8043C2Eu: goto L_8043C2E;
    case 0x8043C30u: goto L_8043C30;
    case 0x8043C32u: goto L_8043C32;
    case 0x8043C34u: goto L_8043C34;
    case 0x8043C36u: goto L_8043C36;
    case 0x8043C38u: goto L_8043C38;
    case 0x8043C3Au: goto L_8043C3A;
    case 0x8043C3Cu: goto L_8043C3C;
    case 0x8043C3Eu: goto L_8043C3E;
    case 0x8043C40u: goto L_8043C40;
    case 0x8043C42u: goto L_8043C42;
    case 0x8043C44u: goto L_8043C44;
    case 0x8043C46u: goto L_8043C46;
    case 0x8043C48u: goto L_8043C48;
    case 0x8043C4Au: goto L_8043C4A;
    case 0x8043C4Cu: goto L_8043C4C;
    case 0x8043C4Eu: goto L_8043C4E;
    case 0x8043C50u: goto L_8043C50;
    case 0x8043C52u: goto L_8043C52;
    case 0x8043C54u: goto L_8043C54;
    default: goto bad;
    }
L_8043BC0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8043BC2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8043BC4: cyc -= 2; r0 = 0x3003F80u;
L_8043BC6: cyc -= 2; r0 = ldr32(r0 + 48);
L_8043BC8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8043BCA: cyc -= 2; r0 &= r1; NZ(r0);
L_8043BCC: cyc -= 2; CMP(r0, 0x0u);
L_8043BCE: cyc -= 2; if (fz) { pc = 0x8043CBCu; goto out; }
L_8043BD0: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043BD2: cyc -= 2; r2 = ldr32(r0 + 12);
L_8043BD4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8043BD6: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8043BD8: cyc -= 2; r6 = 0x3000BF0u;
L_8043BDA: cyc -= 2; r1 = ldr16(r6 + 6);
L_8043BDC: cyc -= 2; SUBS(r0, r0, r1);
L_8043BDE: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8043BE0: cyc -= 2; r1 = ldrsh(r2 + r3);
L_8043BE2: cyc -= 2; r2 = ldr16(r6 + 8);
L_8043BE4: cyc -= 2; SUBS(r1, r1, r2);
L_8043BE6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8043BE8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8043BEA: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8043BEC: cyc -= 2; r14 = 0x8001BF0u;
L_8043BEE: cyc -= 2; { u32 t = r14 + 3574; r14 = 0x8043BF1u; pc = t & ~1u; goto out; }
L_8043BF0: cyc -= 2; CMP(r0, 0x0u);
L_8043BF2: cyc -= 2; if (fz) { pc = 0x8043CBCu; goto out; }
L_8043BF4: cyc -= 2; r0 = 0x80D0B18u;
L_8043BF6: cyc -= 2; r14 = 0x807FBFAu;
L_8043BF8: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8043BFBu; pc = t & ~1u; goto out; }
L_8043BFA: cyc -= 2; r4 = 0x30010A0u;
L_8043BFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043BFE: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8043C00: cyc -= 2; r1 = rd8(r0 + 0);
L_8043C02: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8043C04: cyc -= 2; r0 &= r1; NZ(r0);
L_8043C06: cyc -= 2; CMP(r0, 0x3u);
L_8043C08: cyc -= 2; if (fz) goto L_8043C0E;
L_8043C0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8043C0C: cyc -= 2; w8(r4 + 13, r0);
L_8043C0E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8043C10: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8043C12: cyc -= 2; r0 = ldr16(r0 + 0);
L_8043C14: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8043C16: cyc -= 2; r14 = 0x8000C1Au;
L_8043C18: cyc -= 2; { u32 t = r14 + 782; r14 = 0x8043C1Bu; pc = t & ~1u; goto out; }
L_8043C1A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8043C1C: cyc -= 2; SUBS(r1, r1, r0);
L_8043C1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043C20: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8043C22: cyc -= 2; w8(r0 + 0, r1);
L_8043C24: cyc -= 2; r1 = rd8(r5 + 11);
L_8043C26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043C28: cyc -= 2; w8(r0 + 0, r1);
L_8043C2A: cyc -= 2; r0 = ldr32(r5 + 100);
L_8043C2C: cyc -= 2; r2 = ldr32(r0 + 20);
L_8043C2E: cyc -= 2; r1 = ldr16(r2 + 46);
L_8043C30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043C32: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8043C34: cyc -= 2; w16(r0 + 0, r1);
L_8043C36: cyc -= 2; r0 = ldr16(r2 + 50);
L_8043C38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8043C3A: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8043C3C: cyc -= 2; w16(r1 + 0, r0);
L_8043C3E: cyc -= 2; r0 = ldr32(r2 + 100);
L_8043C40: cyc -= 2; r3 = ldr32(r0 + 20);
L_8043C42: cyc -= 2; CMP(r3, 0x0u);
L_8043C44: cyc -= 2; if (fz) { pc = 0x8043C68u; goto out; }
L_8043C46: cyc -= 2; r1 = ldr16(r3 + 46);
L_8043C48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043C4A: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8043C4C: cyc -= 2; w16(r0 + 0, r1);
L_8043C4E: cyc -= 2; r1 = ldr16(r3 + 50);
L_8043C50: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8043C52: cyc -= 2; w16(r0 + 0, r1);
L_8043C54: cyc -= 2; { pc = 0x8043C80u; goto out; }
    pc = 0x8043C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2460(void)
{
    REGS();
    switch (pc) {
    case 0x8043C68u: goto L_8043C68;
    case 0x8043C6Au: goto L_8043C6A;
    case 0x8043C6Cu: goto L_8043C6C;
    case 0x8043C6Eu: goto L_8043C6E;
    case 0x8043C70u: goto L_8043C70;
    case 0x8043C72u: goto L_8043C72;
    case 0x8043C74u: goto L_8043C74;
    case 0x8043C76u: goto L_8043C76;
    case 0x8043C78u: goto L_8043C78;
    case 0x8043C7Au: goto L_8043C7A;
    case 0x8043C7Cu: goto L_8043C7C;
    case 0x8043C7Eu: goto L_8043C7E;
    case 0x8043C80u: goto L_8043C80;
    case 0x8043C82u: goto L_8043C82;
    case 0x8043C84u: goto L_8043C84;
    case 0x8043C86u: goto L_8043C86;
    case 0x8043C88u: goto L_8043C88;
    case 0x8043C8Au: goto L_8043C8A;
    case 0x8043C8Cu: goto L_8043C8C;
    case 0x8043C8Eu: goto L_8043C8E;
    case 0x8043C90u: goto L_8043C90;
    case 0x8043C92u: goto L_8043C92;
    case 0x8043C94u: goto L_8043C94;
    case 0x8043C96u: goto L_8043C96;
    case 0x8043C98u: goto L_8043C98;
    default: goto bad;
    }
L_8043C68: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8043C6A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8043C6C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043C6E: cyc -= 2; r3 = ldr16(r6 + 6);
L_8043C70: cyc -= 2; ADDS(r0, r0, r3);
L_8043C72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8043C74: cyc -= 2; ADDS(r1, r1, 0x44u);
L_8043C76: cyc -= 2; w16(r1 + 0, r0);
L_8043C78: cyc -= 2; r0 = ldr16(r6 + 8);
L_8043C7A: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8043C7C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8043C7E: cyc -= 2; w16(r1 + 0, r0);
L_8043C80: cyc -= 2; r0 = ldr32(r2 + 100);
L_8043C82: cyc -= 2; r3 = ldr32(r0 + 24);
L_8043C84: cyc -= 2; CMP(r3, 0x0u);
L_8043C86: cyc -= 2; if (fz) { pc = 0x8043CA0u; goto out; }
L_8043C88: cyc -= 2; r1 = 0x30010A0u;
L_8043C8A: cyc -= 2; r2 = ldr16(r3 + 46);
L_8043C8C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043C8E: cyc -= 2; ADDS(r0, r0, 0x48u);
L_8043C90: cyc -= 2; w16(r0 + 0, r2);
L_8043C92: cyc -= 2; r0 = ldr16(r3 + 50);
L_8043C94: cyc -= 2; ADDS(r1, r1, 0x4Au);
L_8043C96: cyc -= 2; w16(r1 + 0, r0);
L_8043C98: cyc -= 2; { pc = 0x8043CBCu; goto out; }
    pc = 0x8043C9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2461(void)
{
    REGS();
    switch (pc) {
    case 0x8043CA0u: goto L_8043CA0;
    case 0x8043CA2u: goto L_8043CA2;
    case 0x8043CA4u: goto L_8043CA4;
    case 0x8043CA6u: goto L_8043CA6;
    case 0x8043CA8u: goto L_8043CA8;
    case 0x8043CAAu: goto L_8043CAA;
    case 0x8043CACu: goto L_8043CAC;
    case 0x8043CAEu: goto L_8043CAE;
    case 0x8043CB0u: goto L_8043CB0;
    case 0x8043CB2u: goto L_8043CB2;
    case 0x8043CB4u: goto L_8043CB4;
    case 0x8043CB6u: goto L_8043CB6;
    case 0x8043CB8u: goto L_8043CB8;
    case 0x8043CBAu: goto L_8043CBA;
    case 0x8043CBCu: goto L_8043CBC;
    default: goto bad;
    }
L_8043CA0: cyc -= 2; r2 = 0x30010A0u;
L_8043CA2: cyc -= 2; r3 = 0x3000BF0u;
L_8043CA4: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8043CA6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8043CA8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043CAA: cyc -= 2; r1 = ldr16(r3 + 6);
L_8043CAC: cyc -= 2; ADDS(r0, r0, r1);
L_8043CAE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8043CB0: cyc -= 2; ADDS(r1, r1, 0x48u);
L_8043CB2: cyc -= 2; w16(r1 + 0, r0);
L_8043CB4: cyc -= 2; r0 = ldr16(r3 + 8);
L_8043CB6: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8043CB8: cyc -= 2; ADDS(r2, r2, 0x4Au);
L_8043CBA: cyc -= 2; w16(r2 + 0, r0);
L_8043CBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043CBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2462(void)
{
    REGS();
    switch (pc) {
    case 0x8043CC8u: goto L_8043CC8;
    case 0x8043CCAu: goto L_8043CCA;
    case 0x8043CCCu: goto L_8043CCC;
    case 0x8043CCEu: goto L_8043CCE;
    case 0x8043CD0u: goto L_8043CD0;
    case 0x8043CD2u: goto L_8043CD2;
    case 0x8043CD4u: goto L_8043CD4;
    case 0x8043CD6u: goto L_8043CD6;
    case 0x8043CD8u: goto L_8043CD8;
    case 0x8043CDAu: goto L_8043CDA;
    case 0x8043CDCu: goto L_8043CDC;
    case 0x8043CDEu: goto L_8043CDE;
    case 0x8043CE0u: goto L_8043CE0;
    case 0x8043CE2u: goto L_8043CE2;
    case 0x8043CE4u: goto L_8043CE4;
    case 0x8043CE6u: goto L_8043CE6;
    case 0x8043CE8u: goto L_8043CE8;
    case 0x8043CEAu: goto L_8043CEA;
    case 0x8043CECu: goto L_8043CEC;
    case 0x8043CEEu: goto L_8043CEE;
    case 0x8043CF0u: goto L_8043CF0;
    case 0x8043CF2u: goto L_8043CF2;
    case 0x8043CF4u: goto L_8043CF4;
    case 0x8043CF6u: goto L_8043CF6;
    case 0x8043CF8u: goto L_8043CF8;
    case 0x8043CFAu: goto L_8043CFA;
    case 0x8043CFCu: goto L_8043CFC;
    case 0x8043CFEu: goto L_8043CFE;
    case 0x8043D00u: goto L_8043D00;
    case 0x8043D02u: goto L_8043D02;
    case 0x8043D04u: goto L_8043D04;
    case 0x8043D06u: goto L_8043D06;
    case 0x8043D08u: goto L_8043D08;
    case 0x8043D0Au: goto L_8043D0A;
    case 0x8043D0Cu: goto L_8043D0C;
    case 0x8043D0Eu: goto L_8043D0E;
    case 0x8043D10u: goto L_8043D10;
    case 0x8043D12u: goto L_8043D12;
    case 0x8043D14u: goto L_8043D14;
    case 0x8043D16u: goto L_8043D16;
    case 0x8043D18u: goto L_8043D18;
    case 0x8043D1Au: goto L_8043D1A;
    case 0x8043D1Cu: goto L_8043D1C;
    case 0x8043D1Eu: goto L_8043D1E;
    case 0x8043D20u: goto L_8043D20;
    case 0x8043D22u: goto L_8043D22;
    case 0x8043D24u: goto L_8043D24;
    case 0x8043D26u: goto L_8043D26;
    case 0x8043D28u: goto L_8043D28;
    case 0x8043D2Au: goto L_8043D2A;
    case 0x8043D2Cu: goto L_8043D2C;
    case 0x8043D2Eu: goto L_8043D2E;
    case 0x8043D30u: goto L_8043D30;
    case 0x8043D32u: goto L_8043D32;
    case 0x8043D34u: goto L_8043D34;
    case 0x8043D36u: goto L_8043D36;
    case 0x8043D38u: goto L_8043D38;
    case 0x8043D3Au: goto L_8043D3A;
    case 0x8043D3Cu: goto L_8043D3C;
    case 0x8043D3Eu: goto L_8043D3E;
    case 0x8043D40u: goto L_8043D40;
    case 0x8043D42u: goto L_8043D42;
    case 0x8043D44u: goto L_8043D44;
    case 0x8043D46u: goto L_8043D46;
    case 0x8043D48u: goto L_8043D48;
    case 0x8043D4Au: goto L_8043D4A;
    case 0x8043D4Cu: goto L_8043D4C;
    case 0x8043D4Eu: goto L_8043D4E;
    case 0x8043D50u: goto L_8043D50;
    case 0x8043D52u: goto L_8043D52;
    case 0x8043D54u: goto L_8043D54;
    case 0x8043D56u: goto L_8043D56;
    case 0x8043D58u: goto L_8043D58;
    case 0x8043D5Au: goto L_8043D5A;
    case 0x8043D5Cu: goto L_8043D5C;
    case 0x8043D5Eu: goto L_8043D5E;
    case 0x8043D60u: goto L_8043D60;
    case 0x8043D62u: goto L_8043D62;
    case 0x8043D64u: goto L_8043D64;
    case 0x8043D66u: goto L_8043D66;
    case 0x8043D68u: goto L_8043D68;
    case 0x8043D6Au: goto L_8043D6A;
    case 0x8043D6Cu: goto L_8043D6C;
    case 0x8043D6Eu: goto L_8043D6E;
    case 0x8043D70u: goto L_8043D70;
    case 0x8043D72u: goto L_8043D72;
    case 0x8043D74u: goto L_8043D74;
    case 0x8043D76u: goto L_8043D76;
    case 0x8043D78u: goto L_8043D78;
    case 0x8043D7Au: goto L_8043D7A;
    case 0x8043D7Cu: goto L_8043D7C;
    default: goto bad;
    }
L_8043CC8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8043CCA: cyc -= 2; r7 = r8_;
L_8043CCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8043CCE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8043CD0: cyc -= 2; r0 = rd8(r7 + 16);
L_8043CD2: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8043CD4: cyc -= 2; r0 |= r5; NZ(r0);
L_8043CD6: cyc -= 2; w8(r7 + 16, r0);
L_8043CD8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8043CDA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8043CDC: cyc -= 2; r1 = rd8(r2 + 0);
L_8043CDE: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8043CE0: cyc -= 2; SUBS(r4, 0u, r4);
L_8043CE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043CE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8043CE6: cyc -= 2; r6 = 0x4u; NZ(r6);
L_8043CE8: cyc -= 2; r0 |= r6; NZ(r0);
L_8043CEA: cyc -= 2; w8(r2 + 0, r0);
L_8043CEC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8043CEE: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8043CF0: cyc -= 2; r14 = 0x8003CF4u;
L_8043CF2: cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8043CF5u; pc = t & ~1u; goto out; }
L_8043CF4: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043CF6: cyc -= 2; r3 = ldr32(r0 + 4);
L_8043CF8: cyc -= 2; r0 = rd8(r3 + 16);
L_8043CFA: cyc -= 2; r0 |= r5; NZ(r0);
L_8043CFC: cyc -= 2; w8(r3 + 16, r0);
L_8043CFE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8043D00: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8043D02: cyc -= 2; r1 = rd8(r2 + 0);
L_8043D04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043D06: cyc -= 2; r0 &= r1; NZ(r0);
L_8043D08: cyc -= 2; r0 |= r6; NZ(r0);
L_8043D0A: cyc -= 2; w8(r2 + 0, r0);
L_8043D0C: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043D0E: cyc -= 2; r3 = ldr32(r0 + 8);
L_8043D10: cyc -= 2; r0 = rd8(r3 + 16);
L_8043D12: cyc -= 2; r0 |= r5; NZ(r0);
L_8043D14: cyc -= 2; w8(r3 + 16, r0);
L_8043D16: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8043D18: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8043D1A: cyc -= 2; r1 = rd8(r2 + 0);
L_8043D1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043D1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8043D20: cyc -= 2; r0 |= r6; NZ(r0);
L_8043D22: cyc -= 2; w8(r2 + 0, r0);
L_8043D24: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043D26: cyc -= 2; r3 = ldr32(r0 + 12);
L_8043D28: cyc -= 2; r1 = rd8(r3 + 16);
L_8043D2A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8043D2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8043D2E: cyc -= 2; w8(r3 + 16, r0);
L_8043D30: cyc -= 2; r2 = rd8(r3 + 24);
L_8043D32: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8043D34: cyc -= 2; SUBS(r1, 0u, r1);
L_8043D36: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043D38: cyc -= 2; r0 &= r2; NZ(r0);
L_8043D3A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8043D3C: cyc -= 2; r8_ = r2;
L_8043D3E: cyc -= 2; r2 = r8_;
L_8043D40: cyc -= 2; r0 |= r2; NZ(r0);
L_8043D42: cyc -= 2; w8(r3 + 24, r0);
L_8043D44: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8043D46: cyc -= 2; r2 = rd8(r3 + 0);
L_8043D48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043D4A: cyc -= 2; r0 &= r2; NZ(r0);
L_8043D4C: cyc -= 2; r0 |= r6; NZ(r0);
L_8043D4E: cyc -= 2; w8(r3 + 0, r0);
L_8043D50: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043D52: cyc -= 2; r3 = ldr32(r0 + 16);
L_8043D54: cyc -= 2; r0 = rd8(r3 + 16);
L_8043D56: cyc -= 2; r5 |= r0; NZ(r5);
L_8043D58: cyc -= 2; w8(r3 + 16, r5);
L_8043D5A: cyc -= 2; r0 = rd8(r3 + 24);
L_8043D5C: cyc -= 2; r1 &= r0; NZ(r1);
L_8043D5E: cyc -= 2; r0 = r8_;
L_8043D60: cyc -= 2; r1 |= r0; NZ(r1);
L_8043D62: cyc -= 2; w8(r3 + 24, r1);
L_8043D64: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8043D66: cyc -= 2; ADDS(r1, r1, 0x29u);
L_8043D68: cyc -= 2; r0 = rd8(r1 + 0);
L_8043D6A: cyc -= 2; r4 &= r0; NZ(r4);
L_8043D6C: cyc -= 2; r4 |= r6; NZ(r4);
L_8043D6E: cyc -= 2; w8(r1 + 0, r4);
L_8043D70: cyc -= 2; r0 = rd8(r7 + 11);
L_8043D72: cyc -= 2; CMP(r0, 0x0u);
L_8043D74: cyc -= 2; if (!fz) { pc = 0x8043D84u; goto out; }
L_8043D76: cyc -= 2; r1 = 0x30010A0u;
L_8043D78: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043D7A: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8043D7C: cyc -= 2; { pc = 0x8043D8Au; goto out; }
    pc = 0x8043D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2463(void)
{
    REGS();
    switch (pc) {
    case 0x8043D84u: goto L_8043D84;
    case 0x8043D86u: goto L_8043D86;
    case 0x8043D88u: goto L_8043D88;
    case 0x8043D8Au: goto L_8043D8A;
    case 0x8043D8Cu: goto L_8043D8C;
    case 0x8043D8Eu: goto L_8043D8E;
    case 0x8043D90u: goto L_8043D90;
    case 0x8043D92u: goto L_8043D92;
    case 0x8043D94u: goto L_8043D94;
    case 0x8043D96u: goto L_8043D96;
    case 0x8043D98u: goto L_8043D98;
    default: goto bad;
    }
L_8043D84: cyc -= 2; r1 = 0x30010A0u;
L_8043D86: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043D88: cyc -= 2; ADDS(r0, r0, 0x48u);
L_8043D8A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8043D8C: cyc -= 2; w16(r3 + 46, r0);
L_8043D8E: cyc -= 2; r0 = rd8(r7 + 11);
L_8043D90: cyc -= 2; CMP(r0, 0x0u);
L_8043D92: cyc -= 2; if (!fz) { pc = 0x8043DA0u; goto out; }
L_8043D94: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043D96: cyc -= 2; ADDS(r0, r0, 0x46u);
L_8043D98: cyc -= 2; { pc = 0x8043DA4u; goto out; }
    pc = 0x8043D9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2464(void)
{
    REGS();
    switch (pc) {
    case 0x8043DA0u: goto L_8043DA0;
    case 0x8043DA2u: goto L_8043DA2;
    case 0x8043DA4u: goto L_8043DA4;
    case 0x8043DA6u: goto L_8043DA6;
    case 0x8043DA8u: goto L_8043DA8;
    case 0x8043DAAu: goto L_8043DAA;
    case 0x8043DACu: goto L_8043DAC;
    case 0x8043DAEu: goto L_8043DAE;
    case 0x8043DB0u: goto L_8043DB0;
    case 0x8043DB2u: goto L_8043DB2;
    case 0x8043DB4u: goto L_8043DB4;
    case 0x8043DB6u: goto L_8043DB6;
    case 0x8043DB8u: goto L_8043DB8;
    case 0x8043DBAu: goto L_8043DBA;
    case 0x8043DBCu: goto L_8043DBC;
    case 0x8043DBEu: goto L_8043DBE;
    case 0x8043DC0u: goto L_8043DC0;
    case 0x8043DC2u: goto L_8043DC2;
    case 0x8043DC4u: goto L_8043DC4;
    case 0x8043DC6u: goto L_8043DC6;
    case 0x8043DC8u: goto L_8043DC8;
    case 0x8043DCAu: goto L_8043DCA;
    case 0x8043DCCu: goto L_8043DCC;
    case 0x8043DCEu: goto L_8043DCE;
    case 0x8043DD0u: goto L_8043DD0;
    case 0x8043DD2u: goto L_8043DD2;
    case 0x8043DD4u: goto L_8043DD4;
    case 0x8043DD6u: goto L_8043DD6;
    case 0x8043DD8u: goto L_8043DD8;
    case 0x8043DDAu: goto L_8043DDA;
    case 0x8043DDCu: goto L_8043DDC;
    case 0x8043DDEu: goto L_8043DDE;
    case 0x8043DE0u: goto L_8043DE0;
    case 0x8043DE2u: goto L_8043DE2;
    case 0x8043DE4u: goto L_8043DE4;
    case 0x8043DE6u: goto L_8043DE6;
    case 0x8043DE8u: goto L_8043DE8;
    case 0x8043DEAu: goto L_8043DEA;
    case 0x8043DECu: goto L_8043DEC;
    case 0x8043DEEu: goto L_8043DEE;
    case 0x8043DF0u: goto L_8043DF0;
    case 0x8043DF2u: goto L_8043DF2;
    case 0x8043DF4u: goto L_8043DF4;
    case 0x8043DF6u: goto L_8043DF6;
    case 0x8043DF8u: goto L_8043DF8;
    case 0x8043DFAu: goto L_8043DFA;
    case 0x8043DFCu: goto L_8043DFC;
    case 0x8043DFEu: goto L_8043DFE;
    case 0x8043E00u: goto L_8043E00;
    case 0x8043E02u: goto L_8043E02;
    case 0x8043E04u: goto L_8043E04;
    case 0x8043E06u: goto L_8043E06;
    default: goto bad;
    }
L_8043DA0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8043DA2: cyc -= 2; ADDS(r0, r0, 0x4Au);
L_8043DA4: cyc -= 2; r1 = ldr16(r0 + 0);
L_8043DA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8043DA8: cyc -= 2; w16(r3 + 50, r1);
L_8043DAA: cyc -= 2; w16(r3 + 54, r0);
L_8043DAC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8043DAE: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8043DB0: cyc -= 2; r1 = rd8(r2 + 0);
L_8043DB2: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8043DB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8043DB6: cyc -= 2; w8(r2 + 0, r0);
L_8043DB8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8043DBA: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8043DBC: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_8043DBE: cyc -= 2; w8(r1 + 0, r0);
L_8043DC0: cyc -= 2; r0 = 0x80FC994u;
L_8043DC2: cyc -= 2; w32(r3 + 72, r0);
L_8043DC4: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_8043DC6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8043DC8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043DCA: cyc -= 2; r14 = 0x80A1DCEu;
L_8043DCC: cyc -= 2; { u32 t = r14 + 942; r14 = 0x8043DCFu; pc = t & ~1u; goto out; }
L_8043DCE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8043DD0: cyc -= 2; CMP(r3, 0x0u);
L_8043DD2: cyc -= 2; if (fz) goto L_8043DDA;
L_8043DD4: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043DD6: cyc -= 2; r0 = ldr32(r0 + 12);
L_8043DD8: cyc -= 2; w32(r3 + 80, r0);
L_8043DDA: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043DDC: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043DDE: cyc -= 2; w32(r0 + 104, r3);
L_8043DE0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8043DE2: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8043DE4: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8043DE6: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_8043DE8: cyc -= 2; r4 = 0x80D0B45u;
L_8043DEA: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8043DEC: cyc -= 2; r0 = ldr32(r7 + 100);
L_8043DEE: cyc -= 2; ADDS(r0, r0, r3);
L_8043DF0: cyc -= 2; w16(r0 + 0, r5);
L_8043DF2: cyc -= 2; w16(r0 + 4, r6);
L_8043DF4: cyc -= 2; ADDS(r1, r2, r4);
L_8043DF6: cyc -= 2; r1 = rd8(r1 + 0);
L_8043DF8: cyc -= 2; w8(r0 + 12, r1);
L_8043DFA: cyc -= 2; ADDS(r3, r3, 0x10u);
L_8043DFC: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8043DFE: cyc -= 2; CMP(r2, 0x4u);
L_8043E00: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043DECu; goto out; } goto L_8043DEC; }
L_8043E02: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8043E04: cyc -= 2; r8_ = r3;
L_8043E06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043E08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2465(void)
{
    REGS();
    switch (pc) {
    case 0x8043E10u: goto L_8043E10;
    case 0x8043E12u: goto L_8043E12;
    case 0x8043E14u: goto L_8043E14;
    case 0x8043E16u: goto L_8043E16;
    case 0x8043E18u: goto L_8043E18;
    case 0x8043E1Au: goto L_8043E1A;
    case 0x8043E1Cu: goto L_8043E1C;
    case 0x8043E1Eu: goto L_8043E1E;
    case 0x8043E20u: goto L_8043E20;
    case 0x8043E22u: goto L_8043E22;
    case 0x8043E24u: goto L_8043E24;
    case 0x8043E26u: goto L_8043E26;
    case 0x8043E28u: goto L_8043E28;
    case 0x8043E2Au: goto L_8043E2A;
    case 0x8043E2Cu: goto L_8043E2C;
    case 0x8043E2Eu: goto L_8043E2E;
    case 0x8043E30u: goto L_8043E30;
    case 0x8043E32u: goto L_8043E32;
    case 0x8043E34u: goto L_8043E34;
    case 0x8043E36u: goto L_8043E36;
    case 0x8043E38u: goto L_8043E38;
    case 0x8043E3Au: goto L_8043E3A;
    case 0x8043E3Cu: goto L_8043E3C;
    case 0x8043E3Eu: goto L_8043E3E;
    case 0x8043E40u: goto L_8043E40;
    case 0x8043E42u: goto L_8043E42;
    case 0x8043E44u: goto L_8043E44;
    case 0x8043E46u: goto L_8043E46;
    case 0x8043E48u: goto L_8043E48;
    case 0x8043E4Au: goto L_8043E4A;
    case 0x8043E4Cu: goto L_8043E4C;
    case 0x8043E4Eu: goto L_8043E4E;
    case 0x8043E50u: goto L_8043E50;
    case 0x8043E52u: goto L_8043E52;
    case 0x8043E54u: goto L_8043E54;
    case 0x8043E56u: goto L_8043E56;
    case 0x8043E58u: goto L_8043E58;
    case 0x8043E5Au: goto L_8043E5A;
    case 0x8043E5Cu: goto L_8043E5C;
    case 0x8043E5Eu: goto L_8043E5E;
    case 0x8043E60u: goto L_8043E60;
    case 0x8043E62u: goto L_8043E62;
    case 0x8043E64u: goto L_8043E64;
    case 0x8043E66u: goto L_8043E66;
    case 0x8043E68u: goto L_8043E68;
    case 0x8043E6Au: goto L_8043E6A;
    case 0x8043E6Cu: goto L_8043E6C;
    case 0x8043E6Eu: goto L_8043E6E;
    case 0x8043E70u: goto L_8043E70;
    case 0x8043E72u: goto L_8043E72;
    case 0x8043E74u: goto L_8043E74;
    case 0x8043E76u: goto L_8043E76;
    case 0x8043E78u: goto L_8043E78;
    case 0x8043E7Au: goto L_8043E7A;
    case 0x8043E7Cu: goto L_8043E7C;
    default: goto bad;
    }
L_8043E10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8043E12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043E14: cyc -= 2; r0 = rd8(r4 + 11);
L_8043E16: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043E18: cyc -= 2; ADDS(r1, r1, r0);
L_8043E1A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8043E1C: cyc -= 2; r0 = 0x80D0B2Cu;
L_8043E1E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8043E20: cyc -= 2; r2 = 0x80D0B40u;
L_8043E22: cyc -= 2; r12 = r2;
L_8043E24: cyc -= 2; r7 = 0x8u; NZ(r7);
L_8043E26: cyc -= 2; SUBS(r7, 0u, r7);
L_8043E28: cyc -= 2; ADDS(r5, r1, r0);
L_8043E2A: cyc -= 2; r6 = 0x18u; NZ(r6);
L_8043E2C: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043E2E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043E30: cyc -= 2; ADDS(r0, r0, r1);
L_8043E32: cyc -= 2; r2 = ldr32(r0 + 0);
L_8043E34: cyc -= 2; r1 = rd8(r2 + 16);
L_8043E36: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8043E38: cyc -= 2; r0 |= r1; NZ(r0);
L_8043E3A: cyc -= 2; w8(r2 + 16, r0);
L_8043E3C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8043E3E: cyc -= 2; r1 = rd8(r2 + 0);
L_8043E40: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8043E42: cyc -= 2; r0 &= r1; NZ(r0);
L_8043E44: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8043E46: cyc -= 2; r0 |= r1; NZ(r0);
L_8043E48: cyc -= 2; w8(r2 + 0, r0);
L_8043E4A: cyc -= 2; r1 = ldr32(r4 + 100);
L_8043E4C: cyc -= 2; ADDS(r1, r1, r6);
L_8043E4E: cyc -= 2; r0 = ldr16(r5 + 0);
L_8043E50: cyc -= 2; w16(r1 + 0, r0);
L_8043E52: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8043E54: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8043E56: cyc -= 2; w16(r1 + 4, r0);
L_8043E58: cyc -= 2; r2 = r12;
L_8043E5A: cyc -= 2; ADDS(r0, r3, r2);
L_8043E5C: cyc -= 2; r0 = rd8(r0 + 0);
L_8043E5E: cyc -= 2; w8(r1 + 12, r0);
L_8043E60: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8043E62: cyc -= 2; ADDS(r6, r6, 0x10u);
L_8043E64: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8043E66: cyc -= 2; CMP(r3, 0x4u);
L_8043E68: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8043E2Cu; goto out; } goto L_8043E2C; }
L_8043E6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043E6C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8043E6E: cyc -= 2; r14 = 0x8003E72u;
L_8043E70: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8043E73u; pc = t & ~1u; goto out; }
L_8043E72: cyc -= 2; r1 = ldr32(r4 + 100);
L_8043E74: cyc -= 2; r0 = ldr32(r1 + 20);
L_8043E76: cyc -= 2; r1 = ldr32(r1 + 16);
L_8043E78: cyc -= 2; r14 = 0x806EE7Cu;
L_8043E7A: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8043E7Du; pc = t & ~1u; goto out; }
L_8043E7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2466(void)
{
    REGS();
    switch (pc) {
    case 0x8043E88u: goto L_8043E88;
    case 0x8043E8Au: goto L_8043E8A;
    case 0x8043E8Cu: goto L_8043E8C;
    case 0x8043E8Eu: goto L_8043E8E;
    case 0x8043E90u: goto L_8043E90;
    case 0x8043E92u: goto L_8043E92;
    case 0x8043E94u: goto L_8043E94;
    case 0x8043E96u: goto L_8043E96;
    case 0x8043E98u: goto L_8043E98;
    case 0x8043E9Au: goto L_8043E9A;
    case 0x8043E9Cu: goto L_8043E9C;
    case 0x8043E9Eu: goto L_8043E9E;
    case 0x8043EA0u: goto L_8043EA0;
    case 0x8043EA2u: goto L_8043EA2;
    case 0x8043EA4u: goto L_8043EA4;
    case 0x8043EA6u: goto L_8043EA6;
    case 0x8043EA8u: goto L_8043EA8;
    case 0x8043EAAu: goto L_8043EAA;
    case 0x8043EACu: goto L_8043EAC;
    case 0x8043EAEu: goto L_8043EAE;
    case 0x8043EB0u: goto L_8043EB0;
    case 0x8043EB2u: goto L_8043EB2;
    case 0x8043EB4u: goto L_8043EB4;
    case 0x8043EB6u: goto L_8043EB6;
    case 0x8043EB8u: goto L_8043EB8;
    case 0x8043EBAu: goto L_8043EBA;
    case 0x8043EBCu: goto L_8043EBC;
    case 0x8043EBEu: goto L_8043EBE;
    case 0x8043EC0u: goto L_8043EC0;
    case 0x8043EC2u: goto L_8043EC2;
    case 0x8043EC4u: goto L_8043EC4;
    default: goto bad;
    }
L_8043E88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8043E8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043E8C: cyc -= 2; r0 = rd8(r4 + 12);
L_8043E8E: cyc -= 2; CMP(r0, 0x0u);
L_8043E90: cyc -= 2; if (!fz) { pc = 0x8043ED4u; goto out; }
L_8043E92: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8043E94: cyc -= 2; w8(r4 + 12, r2);
L_8043E96: cyc -= 2; r0 = rd8(r4 + 10);
L_8043E98: cyc -= 2; CMP(r0, 0x3u);
L_8043E9A: cyc -= 2; if (!fz) goto L_8043EBC;
L_8043E9C: cyc -= 2; r3 = 0x30010A0u;
L_8043E9E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8043EA0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8043EA2: cyc -= 2; r1 = rd8(r0 + 0);
L_8043EA4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8043EA6: cyc -= 2; r0 &= r1; NZ(r0);
L_8043EA8: cyc -= 2; CMP(r0, 0x0u);
L_8043EAA: cyc -= 2; if (fz) { pc = 0x8043ECCu; goto out; }
L_8043EAC: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043EAE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043EB0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8043EB2: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8043EB4: cyc -= 2; r0 = rd8(r0 + 11);
L_8043EB6: cyc -= 2; r1 = rd8(r1 + 0);
L_8043EB8: cyc -= 2; CMP(r0, r1);
L_8043EBA: cyc -= 2; if (!fz) { pc = 0x8043ECCu; goto out; }
L_8043EBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043EBE: cyc -= 2; r1 = 0x12u; NZ(r1);
L_8043EC0: cyc -= 2; r14 = 0x8003EC4u;
L_8043EC2: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8043EC5u; pc = t & ~1u; goto out; }
L_8043EC4: cyc -= 2; { pc = 0x8043ED4u; goto out; }
    pc = 0x8043EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2467(void)
{
    REGS();
    switch (pc) {
    case 0x8043ECCu: goto L_8043ECC;
    case 0x8043ECEu: goto L_8043ECE;
    case 0x8043ED0u: goto L_8043ED0;
    case 0x8043ED2u: goto L_8043ED2;
    case 0x8043ED4u: goto L_8043ED4;
    case 0x8043ED6u: goto L_8043ED6;
    case 0x8043ED8u: goto L_8043ED8;
    case 0x8043EDAu: goto L_8043EDA;
    case 0x8043EDCu: goto L_8043EDC;
    case 0x8043EDEu: goto L_8043EDE;
    case 0x8043EE0u: goto L_8043EE0;
    case 0x8043EE2u: goto L_8043EE2;
    case 0x8043EE4u: goto L_8043EE4;
    case 0x8043EE6u: goto L_8043EE6;
    case 0x8043EE8u: goto L_8043EE8;
    case 0x8043EEAu: goto L_8043EEA;
    case 0x8043EECu: goto L_8043EEC;
    case 0x8043EEEu: goto L_8043EEE;
    case 0x8043EF0u: goto L_8043EF0;
    case 0x8043EF2u: goto L_8043EF2;
    case 0x8043EF4u: goto L_8043EF4;
    case 0x8043EF6u: goto L_8043EF6;
    case 0x8043EF8u: goto L_8043EF8;
    case 0x8043EFAu: goto L_8043EFA;
    case 0x8043EFCu: goto L_8043EFC;
    case 0x8043EFEu: goto L_8043EFE;
    case 0x8043F00u: goto L_8043F00;
    case 0x8043F02u: goto L_8043F02;
    case 0x8043F04u: goto L_8043F04;
    case 0x8043F06u: goto L_8043F06;
    case 0x8043F08u: goto L_8043F08;
    case 0x8043F0Au: goto L_8043F0A;
    case 0x8043F0Cu: goto L_8043F0C;
    case 0x8043F0Eu: goto L_8043F0E;
    case 0x8043F10u: goto L_8043F10;
    default: goto bad;
    }
L_8043ECC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043ECE: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8043ED0: cyc -= 2; r14 = 0x8003ED4u;
L_8043ED2: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x8043ED5u; pc = t & ~1u; goto out; }
L_8043ED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043ED6: cyc -= 2; r14 = 0x8003EDAu;
L_8043ED8: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8043EDBu; pc = t & ~1u; goto out; }
L_8043EDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043EDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8043EDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043EE0: cyc -= 2; r0 = rd8(r4 + 12);
L_8043EE2: cyc -= 2; CMP(r0, 0x0u);
L_8043EE4: cyc -= 2; if (!fz) { pc = 0x8043F20u; goto out; }
L_8043EE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8043EE8: cyc -= 2; w8(r4 + 12, r0);
L_8043EEA: cyc -= 2; r2 = 0x30010A0u;
L_8043EEC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8043EEE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8043EF0: cyc -= 2; r1 = rd8(r1 + 0);
L_8043EF2: cyc -= 2; r0 &= r1; NZ(r0);
L_8043EF4: cyc -= 2; CMP(r0, 0x0u);
L_8043EF6: cyc -= 2; if (fz) { pc = 0x8043F18u; goto out; }
L_8043EF8: cyc -= 2; r0 = ldr32(r4 + 100);
L_8043EFA: cyc -= 2; r0 = ldr32(r0 + 0);
L_8043EFC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8043EFE: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8043F00: cyc -= 2; r0 = rd8(r0 + 11);
L_8043F02: cyc -= 2; r1 = rd8(r1 + 0);
L_8043F04: cyc -= 2; CMP(r0, r1);
L_8043F06: cyc -= 2; if (!fz) { pc = 0x8043F18u; goto out; }
L_8043F08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043F0A: cyc -= 2; r1 = 0x13u; NZ(r1);
L_8043F0C: cyc -= 2; r14 = 0x8003F10u;
L_8043F0E: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8043F11u; pc = t & ~1u; goto out; }
L_8043F10: cyc -= 2; { pc = 0x8043F20u; goto out; }
    pc = 0x8043F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2468(void)
{
    REGS();
    switch (pc) {
    case 0x8043F18u: goto L_8043F18;
    case 0x8043F1Au: goto L_8043F1A;
    case 0x8043F1Cu: goto L_8043F1C;
    case 0x8043F1Eu: goto L_8043F1E;
    case 0x8043F20u: goto L_8043F20;
    case 0x8043F22u: goto L_8043F22;
    case 0x8043F24u: goto L_8043F24;
    case 0x8043F26u: goto L_8043F26;
    case 0x8043F28u: goto L_8043F28;
    case 0x8043F2Au: goto L_8043F2A;
    case 0x8043F2Cu: goto L_8043F2C;
    case 0x8043F2Eu: goto L_8043F2E;
    case 0x8043F30u: goto L_8043F30;
    case 0x8043F32u: goto L_8043F32;
    case 0x8043F34u: goto L_8043F34;
    case 0x8043F36u: goto L_8043F36;
    case 0x8043F38u: goto L_8043F38;
    case 0x8043F3Au: goto L_8043F3A;
    case 0x8043F3Cu: goto L_8043F3C;
    case 0x8043F3Eu: goto L_8043F3E;
    default: goto bad;
    }
L_8043F18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043F1A: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8043F1C: cyc -= 2; r14 = 0x8003F20u;
L_8043F1E: cyc -= 2; { u32 t = r14 + 984; r14 = 0x8043F21u; pc = t & ~1u; goto out; }
L_8043F20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043F22: cyc -= 2; r14 = 0x8003F26u;
L_8043F24: cyc -= 2; { u32 t = r14 + 998; r14 = 0x8043F27u; pc = t & ~1u; goto out; }
L_8043F26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043F28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8043F2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8043F2C: cyc -= 2; r4 = 0x80D0CB4u;
L_8043F2E: cyc -= 2; r14 = 0x8001F32u;
L_8043F30: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8043F33u; pc = t & ~1u; goto out; }
L_8043F32: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8043F34: cyc -= 2; ADDS(r0, r0, r4);
L_8043F36: cyc -= 2; r1 = ldr32(r0 + 0);
L_8043F38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8043F3A: cyc -= 2; r14 = 0x7FFFF3Eu;
L_8043F3C: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x8043F3Fu; pc = t & ~1u; goto out; }
L_8043F3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043F40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2469(void)
{
    REGS();
    switch (pc) {
    case 0x8043F44u: goto L_8043F44;
    case 0x8043F46u: goto L_8043F46;
    case 0x8043F48u: goto L_8043F48;
    case 0x8043F4Au: goto L_8043F4A;
    case 0x8043F4Cu: goto L_8043F4C;
    case 0x8043F4Eu: goto L_8043F4E;
    case 0x8043F50u: goto L_8043F50;
    case 0x8043F52u: goto L_8043F52;
    case 0x8043F54u: goto L_8043F54;
    default: goto bad;
    }
L_8043F44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8043F46: cyc -= 2; r2 = 0x80D0CCCu;
L_8043F48: cyc -= 2; r1 = rd8(r0 + 12);
L_8043F4A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043F4C: cyc -= 2; ADDS(r1, r1, r2);
L_8043F4E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8043F50: cyc -= 2; r14 = 0x7FFFF54u;
L_8043F52: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x8043F55u; pc = t & ~1u; goto out; }
L_8043F54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043F56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2470(void)
{
    REGS();
    switch (pc) {
    case 0x8043F5Cu: goto L_8043F5C;
    case 0x8043F5Eu: goto L_8043F5E;
    case 0x8043F60u: goto L_8043F60;
    case 0x8043F62u: goto L_8043F62;
    case 0x8043F64u: goto L_8043F64;
    default: goto bad;
    }
L_8043F5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8043F5E: cyc -= 2; r1 = 0x80D0CB4u;
L_8043F60: cyc -= 2; r14 = 0x8049F64u;
L_8043F62: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8043F65u; pc = t & ~1u; goto out; }
L_8043F64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8043F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2471(void)
{
    REGS();
    switch (pc) {
    case 0x8043F6Cu: goto L_8043F6C;
    case 0x8043F6Eu: goto L_8043F6E;
    case 0x8043F70u: goto L_8043F70;
    case 0x8043F72u: goto L_8043F72;
    case 0x8043F74u: goto L_8043F74;
    case 0x8043F76u: goto L_8043F76;
    case 0x8043F78u: goto L_8043F78;
    case 0x8043F7Au: goto L_8043F7A;
    case 0x8043F7Cu: goto L_8043F7C;
    case 0x8043F7Eu: goto L_8043F7E;
    case 0x8043F80u: goto L_8043F80;
    case 0x8043F82u: goto L_8043F82;
    case 0x8043F84u: goto L_8043F84;
    case 0x8043F86u: goto L_8043F86;
    case 0x8043F88u: goto L_8043F88;
    case 0x8043F8Au: goto L_8043F8A;
    case 0x8043F8Cu: goto L_8043F8C;
    case 0x8043F8Eu: goto L_8043F8E;
    case 0x8043F90u: goto L_8043F90;
    case 0x8043F92u: goto L_8043F92;
    case 0x8043F94u: goto L_8043F94;
    case 0x8043F96u: goto L_8043F96;
    case 0x8043F98u: goto L_8043F98;
    case 0x8043F9Au: goto L_8043F9A;
    case 0x8043F9Cu: goto L_8043F9C;
    case 0x8043F9Eu: goto L_8043F9E;
    case 0x8043FA0u: goto L_8043FA0;
    case 0x8043FA2u: goto L_8043FA2;
    case 0x8043FA4u: goto L_8043FA4;
    case 0x8043FA6u: goto L_8043FA6;
    case 0x8043FA8u: goto L_8043FA8;
    case 0x8043FAAu: goto L_8043FAA;
    case 0x8043FACu: goto L_8043FAC;
    case 0x8043FAEu: goto L_8043FAE;
    case 0x8043FB0u: goto L_8043FB0;
    case 0x8043FB2u: goto L_8043FB2;
    case 0x8043FB4u: goto L_8043FB4;
    case 0x8043FB6u: goto L_8043FB6;
    case 0x8043FB8u: goto L_8043FB8;
    default: goto bad;
    }
L_8043F6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8043F6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043F70: cyc -= 2; r0 = rd8(r4 + 10);
L_8043F72: cyc -= 2; CMP(r0, 0x0u);
L_8043F74: cyc -= 2; if (!fz) goto L_8043F9E;
L_8043F76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043F78: cyc -= 2; r14 = 0x806DF7Cu;
L_8043F7A: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8043F7Du; pc = t & ~1u; goto out; }
L_8043F7C: cyc -= 2; CMP(r0, 0x0u);
L_8043F7E: cyc -= 2; if (fz) goto L_8043F98;
L_8043F80: cyc -= 2; r0 = rd8(r4 + 14);
L_8043F82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8043F84: cyc -= 2; w8(r4 + 14, r0);
L_8043F86: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8043F88: cyc -= 2; CMP(r0, 0x0u);
L_8043F8A: cyc -= 2; if (!fz) { pc = 0x8043FCAu; goto out; }
L_8043F8C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8043F8E: cyc -= 2; w8(r4 + 14, r0);
L_8043F90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043F92: cyc -= 2; r14 = 0x8043F96u;
L_8043F94: cyc -= 2; { u32 t = r14 + 390; r14 = 0x8043F97u; pc = t & ~1u; goto out; }
L_8043F96: cyc -= 2; { pc = 0x8043FCAu; goto out; }
L_8043F98: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8043F9A: cyc -= 2; w8(r4 + 14, r0);
L_8043F9C: cyc -= 2; { pc = 0x8043FCAu; goto out; }
L_8043F9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043FA0: cyc -= 2; r14 = 0x806DFA4u;
L_8043FA2: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8043FA5u; pc = t & ~1u; goto out; }
L_8043FA4: cyc -= 2; CMP(r0, 0x0u);
L_8043FA6: cyc -= 2; if (fz) { pc = 0x8043FC0u; goto out; }
L_8043FA8: cyc -= 2; r0 = 0x80D0CD4u;
L_8043FAA: cyc -= 2; r1 = rd8(r4 + 13);
L_8043FAC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8043FAE: cyc -= 2; ADDS(r1, r1, r0);
L_8043FB0: cyc -= 2; r1 = ldr32(r1 + 0);
L_8043FB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043FB4: cyc -= 2; r14 = 0x7FFFFB8u;
L_8043FB6: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x8043FB9u; pc = t & ~1u; goto out; }
L_8043FB8: cyc -= 2; { pc = 0x8043FCAu; goto out; }
    pc = 0x8043FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2472(void)
{
    REGS();
    switch (pc) {
    case 0x8043FC0u: goto L_8043FC0;
    case 0x8043FC2u: goto L_8043FC2;
    case 0x8043FC4u: goto L_8043FC4;
    case 0x8043FC6u: goto L_8043FC6;
    case 0x8043FC8u: goto L_8043FC8;
    case 0x8043FCAu: goto L_8043FCA;
    case 0x8043FCCu: goto L_8043FCC;
    case 0x8043FCEu: goto L_8043FCE;
    case 0x8043FD0u: goto L_8043FD0;
    default: goto bad;
    }
L_8043FC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043FC2: cyc -= 2; r14 = 0x8043FC6u;
L_8043FC4: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8043FC7u; pc = t & ~1u; goto out; }
L_8043FC6: cyc -= 2; r14 = 0x805DFCAu;
L_8043FC8: cyc -= 2; { u32 t = r14 + 574; r14 = 0x8043FCBu; pc = t & ~1u; goto out; }
L_8043FCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043FCC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8043FCE: cyc -= 2; w8(r0 + 13, r1);
L_8043FD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8043FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2473(void)
{
    REGS();
    switch (pc) {
    case 0x8043FD4u: goto L_8043FD4;
    case 0x8043FD6u: goto L_8043FD6;
    case 0x8043FD8u: goto L_8043FD8;
    case 0x8043FDAu: goto L_8043FDA;
    case 0x8043FDCu: goto L_8043FDC;
    case 0x8043FDEu: goto L_8043FDE;
    case 0x8043FE0u: goto L_8043FE0;
    case 0x8043FE2u: goto L_8043FE2;
    case 0x8043FE4u: goto L_8043FE4;
    case 0x8043FE6u: goto L_8043FE6;
    case 0x8043FE8u: goto L_8043FE8;
    case 0x8043FEAu: goto L_8043FEA;
    case 0x8043FECu: goto L_8043FEC;
    case 0x8043FEEu: goto L_8043FEE;
    case 0x8043FF0u: goto L_8043FF0;
    case 0x8043FF2u: goto L_8043FF2;
    case 0x8043FF4u: goto L_8043FF4;
    case 0x8043FF6u: goto L_8043FF6;
    case 0x8043FF8u: goto L_8043FF8;
    case 0x8043FFAu: goto L_8043FFA;
    case 0x8043FFCu: goto L_8043FFC;
    case 0x8043FFEu: goto L_8043FFE;
    case 0x8044000u: goto L_8044000;
    case 0x8044002u: goto L_8044002;
    case 0x8044004u: goto L_8044004;
    case 0x8044006u: goto L_8044006;
    case 0x8044008u: goto L_8044008;
    case 0x804400Au: goto L_804400A;
    case 0x804400Cu: goto L_804400C;
    case 0x804400Eu: goto L_804400E;
    case 0x8044010u: goto L_8044010;
    case 0x8044012u: goto L_8044012;
    case 0x8044014u: goto L_8044014;
    case 0x8044016u: goto L_8044016;
    case 0x8044018u: goto L_8044018;
    case 0x804401Au: goto L_804401A;
    case 0x804401Cu: goto L_804401C;
    case 0x804401Eu: goto L_804401E;
    case 0x8044020u: goto L_8044020;
    case 0x8044022u: goto L_8044022;
    case 0x8044024u: goto L_8044024;
    case 0x8044026u: goto L_8044026;
    case 0x8044028u: goto L_8044028;
    case 0x804402Au: goto L_804402A;
    case 0x804402Cu: goto L_804402C;
    case 0x804402Eu: goto L_804402E;
    case 0x8044030u: goto L_8044030;
    case 0x8044032u: goto L_8044032;
    case 0x8044034u: goto L_8044034;
    case 0x8044036u: goto L_8044036;
    case 0x8044038u: goto L_8044038;
    case 0x804403Au: goto L_804403A;
    case 0x804403Cu: goto L_804403C;
    case 0x804403Eu: goto L_804403E;
    case 0x8044040u: goto L_8044040;
    case 0x8044042u: goto L_8044042;
    case 0x8044044u: goto L_8044044;
    case 0x8044046u: goto L_8044046;
    case 0x8044048u: goto L_8044048;
    case 0x804404Au: goto L_804404A;
    case 0x804404Cu: goto L_804404C;
    case 0x804404Eu: goto L_804404E;
    case 0x8044050u: goto L_8044050;
    case 0x8044052u: goto L_8044052;
    case 0x8044054u: goto L_8044054;
    case 0x8044056u: goto L_8044056;
    case 0x8044058u: goto L_8044058;
    case 0x804405Au: goto L_804405A;
    case 0x804405Cu: goto L_804405C;
    case 0x804405Eu: goto L_804405E;
    case 0x8044060u: goto L_8044060;
    case 0x8044062u: goto L_8044062;
    case 0x8044064u: goto L_8044064;
    case 0x8044066u: goto L_8044066;
    case 0x8044068u: goto L_8044068;
    case 0x804406Au: goto L_804406A;
    case 0x804406Cu: goto L_804406C;
    case 0x804406Eu: goto L_804406E;
    case 0x8044070u: goto L_8044070;
    case 0x8044072u: goto L_8044072;
    case 0x8044074u: goto L_8044074;
    case 0x8044076u: goto L_8044076;
    case 0x8044078u: goto L_8044078;
    case 0x804407Au: goto L_804407A;
    case 0x804407Cu: goto L_804407C;
    case 0x804407Eu: goto L_804407E;
    case 0x8044080u: goto L_8044080;
    case 0x8044082u: goto L_8044082;
    case 0x8044084u: goto L_8044084;
    default: goto bad;
    }
L_8043FD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8043FD6: cyc -= 2; r14 = 0x806DFDAu;
L_8043FD8: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8043FDBu; pc = t & ~1u; goto out; }
L_8043FDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043FDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8043FDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043FE0: cyc -= 2; r14 = 0x806DFE4u;
L_8043FE2: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8043FE5u; pc = t & ~1u; goto out; }
L_8043FE4: cyc -= 2; CMP(r0, 0x0u);
L_8043FE6: cyc -= 2; if (fz) goto L_8043FEE;
L_8043FE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8043FEA: cyc -= 2; r14 = 0x8049FEEu;
L_8043FEC: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8043FEFu; pc = t & ~1u; goto out; }
L_8043FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8043FF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8043FF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8043FF4: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8043FF6: cyc -= 2; r14 = 0x807BFFAu;
L_8043FF8: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8043FFBu; pc = t & ~1u; goto out; }
L_8043FFA: cyc -= 2; CMP(r0, 0x0u);
L_8043FFC: cyc -= 2; if (fz) goto L_8044002;
L_8043FFE: cyc -= 2; r14 = 0x805E002u;
L_8044000: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8044003u; pc = t & ~1u; goto out; }
L_8044002: cyc -= 2; r7 = rd8(r4 + 10);
L_8044004: cyc -= 2; CMP(r7, 0x0u);
L_8044006: cyc -= 2; if (!fz) { pc = 0x8044090u; goto out; }
L_8044008: cyc -= 2; r0 = 0xF5u; NZ(r0);
L_804400A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804400C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804400E: cyc -= 2; r14 = 0x80AD012u;
L_8044010: cyc -= 2; { u32 t = r14 + 130; r14 = 0x8044013u; pc = t & ~1u; goto out; }
L_8044012: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8044014: cyc -= 2; r1 = rd8(r6 + 0);
L_8044016: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044018: cyc -= 2; ADDS(r0, r0, r1);
L_804401A: cyc -= 2; ADDS(r5, r0, 0x1u);
L_804401C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804401E: cyc -= 2; r14 = 0x801D022u;
L_8044020: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8044023u; pc = t & ~1u; goto out; }
L_8044022: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8044024: cyc -= 2; w32(r4 + 100, r1);
L_8044026: cyc -= 2; CMP(r1, 0x0u);
L_8044028: cyc -= 2; if (fz) { pc = 0x80440A6u; goto out; }
L_804402A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804402C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_804402E: cyc -= 2; r14 = 0x801D032u;
L_8044030: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8044033u; pc = t & ~1u; goto out; }
L_8044032: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8044034: cyc -= 2; ADDS(r1, r1, 0x28u);
L_8044036: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8044038: cyc -= 2; w8(r1 + 0, r0);
L_804403A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804403C: cyc -= 2; r0 = rd8(r0 + 0);
L_804403E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8044040: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8044042: cyc -= 2; r14 = 0x801D046u;
L_8044044: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8044047u; pc = t & ~1u; goto out; }
L_8044046: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8044048: cyc -= 2; CMP(r2, 0x0u);
L_804404A: cyc -= 2; if (!fz) goto L_8044054;
L_804404C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804404E: cyc -= 2; r14 = 0x801D052u;
L_8044050: cyc -= 2; { u32 t = r14 + 2546; r14 = 0x8044053u; pc = t & ~1u; goto out; }
L_8044052: cyc -= 2; { pc = 0x80440A6u; goto out; }
L_8044054: cyc -= 2; w32(r4 + 72, r2);
L_8044056: cyc -= 2; r0 = 0x80FC6CCu;
L_8044058: cyc -= 2; r1 = ldr32(r0 + 4);
L_804405A: cyc -= 2; r0 = ldr32(r0 + 0);
L_804405C: cyc -= 2; w32(r2 + 0, r0);
L_804405E: cyc -= 2; w32(r2 + 4, r1);
L_8044060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044062: cyc -= 2; r14 = 0x8044066u;
L_8044064: cyc -= 2; { u32 t = r14 + 98; r14 = 0x8044067u; pc = t & ~1u; goto out; }
L_8044066: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044068: cyc -= 2; w8(r4 + 30, r0);
L_804406A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804406C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_804406E: cyc -= 2; r0 = rd8(r2 + 0);
L_8044070: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8044072: cyc -= 2; r0 |= r1; NZ(r0);
L_8044074: cyc -= 2; w8(r2 + 0, r0);
L_8044076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044078: cyc -= 2; ADDS(r0, r0, 0x75u);
L_804407A: cyc -= 2; w8(r0 + 0, r7);
L_804407C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804407E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8044080: cyc -= 2; r0 = 0xFFFFu;
L_8044082: cyc -= 2; w16(r1 + 0, r0);
L_8044084: cyc -= 2; { pc = 0x804409Eu; goto out; }
    pc = 0x8044086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2474(void)
{
    REGS();
    switch (pc) {
    case 0x8044090u: goto L_8044090;
    case 0x8044092u: goto L_8044092;
    case 0x8044094u: goto L_8044094;
    case 0x8044096u: goto L_8044096;
    case 0x8044098u: goto L_8044098;
    case 0x804409Au: goto L_804409A;
    case 0x804409Cu: goto L_804409C;
    case 0x804409Eu: goto L_804409E;
    case 0x80440A0u: goto L_80440A0;
    case 0x80440A2u: goto L_80440A2;
    case 0x80440A4u: goto L_80440A4;
    case 0x80440A6u: goto L_80440A6;
    default: goto bad;
    }
L_8044090: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8044092: cyc -= 2; w8(r4 + 30, r0);
L_8044094: cyc -= 2; w16(r4 + 36, r0);
L_8044096: cyc -= 2; r0 = 0x80FC6ACu;
L_8044098: cyc -= 2; w32(r4 + 72, r0);
L_804409A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804409C: cyc -= 2; w8(r4 + 28, r0);
L_804409E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80440A0: cyc -= 2; w8(r4 + 12, r0);
L_80440A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80440A4: cyc -= 2; w8(r4 + 14, r0);
L_80440A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80440A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2475(void)
{
    REGS();
    switch (pc) {
    case 0x80440ACu: goto L_80440AC;
    case 0x80440AEu: goto L_80440AE;
    case 0x80440B0u: goto L_80440B0;
    case 0x80440B2u: goto L_80440B2;
    case 0x80440B4u: goto L_80440B4;
    case 0x80440B6u: goto L_80440B6;
    case 0x80440B8u: goto L_80440B8;
    case 0x80440BAu: goto L_80440BA;
    case 0x80440BCu: goto L_80440BC;
    case 0x80440BEu: goto L_80440BE;
    case 0x80440C0u: goto L_80440C0;
    case 0x80440C2u: goto L_80440C2;
    case 0x80440C4u: goto L_80440C4;
    default: goto bad;
    }
L_80440AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80440AE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80440B0: cyc -= 2; r0 = rd8(r1 + 10);
L_80440B2: cyc -= 2; CMP(r0, 0x0u);
L_80440B4: cyc -= 2; if (!fz) goto L_80440BE;
L_80440B6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80440B8: cyc -= 2; r14 = 0x80440BCu;
L_80440BA: cyc -= 2; { u32 t = r14 + 488; r14 = 0x80440BDu; pc = t & ~1u; goto out; }
L_80440BC: cyc -= 2; goto L_80440C4;
L_80440BE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80440C0: cyc -= 2; r14 = 0x80440C4u;
L_80440C2: cyc -= 2; { u32 t = r14 + 664; r14 = 0x80440C5u; pc = t & ~1u; goto out; }
L_80440C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80440C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2476(void)
{
    REGS();
    switch (pc) {
    case 0x80440C8u: goto L_80440C8;
    case 0x80440CAu: goto L_80440CA;
    case 0x80440CCu: goto L_80440CC;
    case 0x80440CEu: goto L_80440CE;
    case 0x80440D0u: goto L_80440D0;
    case 0x80440D2u: goto L_80440D2;
    case 0x80440D4u: goto L_80440D4;
    case 0x80440D6u: goto L_80440D6;
    case 0x80440D8u: goto L_80440D8;
    case 0x80440DAu: goto L_80440DA;
    case 0x80440DCu: goto L_80440DC;
    case 0x80440DEu: goto L_80440DE;
    case 0x80440E0u: goto L_80440E0;
    case 0x80440E2u: goto L_80440E2;
    case 0x80440E4u: goto L_80440E4;
    case 0x80440E6u: goto L_80440E6;
    case 0x80440E8u: goto L_80440E8;
    case 0x80440EAu: goto L_80440EA;
    case 0x80440ECu: goto L_80440EC;
    case 0x80440EEu: goto L_80440EE;
    case 0x80440F0u: goto L_80440F0;
    case 0x80440F2u: goto L_80440F2;
    case 0x80440F4u: goto L_80440F4;
    case 0x80440F6u: goto L_80440F6;
    case 0x80440F8u: goto L_80440F8;
    case 0x80440FAu: goto L_80440FA;
    case 0x80440FCu: goto L_80440FC;
    case 0x80440FEu: goto L_80440FE;
    case 0x8044100u: goto L_8044100;
    case 0x8044102u: goto L_8044102;
    case 0x8044104u: goto L_8044104;
    case 0x8044106u: goto L_8044106;
    case 0x8044108u: goto L_8044108;
    case 0x804410Au: goto L_804410A;
    case 0x804410Cu: goto L_804410C;
    case 0x804410Eu: goto L_804410E;
    case 0x8044110u: goto L_8044110;
    case 0x8044112u: goto L_8044112;
    case 0x8044114u: goto L_8044114;
    case 0x8044116u: goto L_8044116;
    default: goto bad;
    }
L_80440C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80440CA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80440CC: cyc -= 2; r5 = 0x80D0CE0u;
L_80440CE: cyc -= 2; r0 = ldr32(r3 + 100);
L_80440D0: cyc -= 2; r6 = rd8(r0 + 0);
L_80440D2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80440D4: cyc -= 2; CMP(r4, r6);
L_80440D6: cyc -= 2; if (fc) goto L_8044110;
L_80440D8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80440DA: cyc -= 2; r1 = ldr32(r3 + 72);
L_80440DC: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80440DE: cyc -= 2; ADDS(r1, r2, r1);
L_80440E0: cyc -= 2; r0 = rd8(r5 + 0);
L_80440E2: cyc -= 2; w8(r1 + 12, r0);
L_80440E4: cyc -= 2; r0 = ldr32(r3 + 72);
L_80440E6: cyc -= 2; ADDS(r0, r2, r0);
L_80440E8: cyc -= 2; r1 = rd8(r5 + 1);
L_80440EA: cyc -= 2; w8(r0 + 13, r1);
L_80440EC: cyc -= 2; r0 = ldr32(r3 + 72);
L_80440EE: cyc -= 2; ADDS(r0, r2, r0);
L_80440F0: cyc -= 2; r1 = rd8(r5 + 2);
L_80440F2: cyc -= 2; w8(r0 + 14, r1);
L_80440F4: cyc -= 2; r0 = ldr32(r3 + 72);
L_80440F6: cyc -= 2; ADDS(r0, r2, r0);
L_80440F8: cyc -= 2; r1 = rd8(r5 + 3);
L_80440FA: cyc -= 2; w8(r0 + 15, r1);
L_80440FC: cyc -= 2; r0 = ldr32(r3 + 72);
L_80440FE: cyc -= 2; ADDS(r0, r2, r0);
L_8044100: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8044102: cyc -= 2; w8(r0 + 4, r7);
L_8044104: cyc -= 2; r0 = ldr32(r3 + 72);
L_8044106: cyc -= 2; ADDS(r2, r2, r0);
L_8044108: cyc -= 2; w8(r2 + 17, r4);
L_804410A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_804410C: cyc -= 2; CMP(r4, r6);
L_804410E: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80440DAu; goto out; } goto L_80440DA; }
L_8044110: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8044112: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8044114: cyc -= 2; w8(r0 + 0, r6);
L_8044116: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2477(void)
{
    REGS();
    switch (pc) {
    case 0x804411Cu: goto L_804411C;
    case 0x804411Eu: goto L_804411E;
    case 0x8044120u: goto L_8044120;
    case 0x8044122u: goto L_8044122;
    case 0x8044124u: goto L_8044124;
    case 0x8044126u: goto L_8044126;
    case 0x8044128u: goto L_8044128;
    case 0x804412Au: goto L_804412A;
    case 0x804412Cu: goto L_804412C;
    case 0x804412Eu: goto L_804412E;
    case 0x8044130u: goto L_8044130;
    case 0x8044132u: goto L_8044132;
    case 0x8044134u: goto L_8044134;
    case 0x8044136u: goto L_8044136;
    case 0x8044138u: goto L_8044138;
    case 0x804413Au: goto L_804413A;
    case 0x804413Cu: goto L_804413C;
    case 0x804413Eu: goto L_804413E;
    default: goto bad;
    }
L_804411C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804411E: cyc -= 2; r7 = r8_;
L_8044120: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8044122: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8044124: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_8044126: cyc -= 2; r6 = 0xFFu; NZ(r6);
L_8044128: cyc -= 2; r0 = 0x3001160u;
L_804412A: cyc -= 2; r0 = rd8(r0 + 20);
L_804412C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_804412E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8044130: cyc -= 2; r1 &= r0; NZ(r1);
L_8044132: cyc -= 2; CMP(r1, 0x1u);
L_8044134: cyc -= 2; if (fz) { pc = 0x8044176u; goto out; }
L_8044136: cyc -= 2; CMP(r1, 0x1u);
L_8044138: cyc -= 2; if (!fz && fn == fv) { pc = 0x8044144u; goto out; }
L_804413A: cyc -= 2; CMP(r1, 0x0u);
L_804413C: cyc -= 2; if (fz) { pc = 0x804414Eu; goto out; }
L_804413E: cyc -= 2; { pc = 0x80441F6u; goto out; }
    pc = 0x8044140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2478(void)
{
    REGS();
    switch (pc) {
    case 0x8044144u: goto L_8044144;
    case 0x8044146u: goto L_8044146;
    case 0x8044148u: goto L_8044148;
    case 0x804414Au: goto L_804414A;
    case 0x804414Cu: goto L_804414C;
    case 0x804414Eu: goto L_804414E;
    case 0x8044150u: goto L_8044150;
    case 0x8044152u: goto L_8044152;
    case 0x8044154u: goto L_8044154;
    case 0x8044156u: goto L_8044156;
    case 0x8044158u: goto L_8044158;
    case 0x804415Au: goto L_804415A;
    case 0x804415Cu: goto L_804415C;
    case 0x804415Eu: goto L_804415E;
    case 0x8044160u: goto L_8044160;
    case 0x8044162u: goto L_8044162;
    case 0x8044164u: goto L_8044164;
    case 0x8044166u: goto L_8044166;
    case 0x8044168u: goto L_8044168;
    case 0x804416Au: goto L_804416A;
    case 0x804416Cu: goto L_804416C;
    case 0x804416Eu: goto L_804416E;
    case 0x8044170u: goto L_8044170;
    case 0x8044172u: goto L_8044172;
    case 0x8044174u: goto L_8044174;
    case 0x8044176u: goto L_8044176;
    case 0x8044178u: goto L_8044178;
    case 0x804417Au: goto L_804417A;
    case 0x804417Cu: goto L_804417C;
    case 0x804417Eu: goto L_804417E;
    case 0x8044180u: goto L_8044180;
    case 0x8044182u: goto L_8044182;
    case 0x8044184u: goto L_8044184;
    case 0x8044186u: goto L_8044186;
    case 0x8044188u: goto L_8044188;
    case 0x804418Au: goto L_804418A;
    case 0x804418Cu: goto L_804418C;
    case 0x804418Eu: goto L_804418E;
    case 0x8044190u: goto L_8044190;
    case 0x8044192u: goto L_8044192;
    case 0x8044194u: goto L_8044194;
    case 0x8044196u: goto L_8044196;
    case 0x8044198u: goto L_8044198;
    case 0x804419Au: goto L_804419A;
    case 0x804419Cu: goto L_804419C;
    case 0x804419Eu: goto L_804419E;
    case 0x80441A0u: goto L_80441A0;
    case 0x80441A2u: goto L_80441A2;
    case 0x80441A4u: goto L_80441A4;
    case 0x80441A6u: goto L_80441A6;
    case 0x80441A8u: goto L_80441A8;
    case 0x80441AAu: goto L_80441AA;
    case 0x80441ACu: goto L_80441AC;
    case 0x80441AEu: goto L_80441AE;
    case 0x80441B0u: goto L_80441B0;
    case 0x80441B2u: goto L_80441B2;
    case 0x80441B4u: goto L_80441B4;
    case 0x80441B6u: goto L_80441B6;
    case 0x80441B8u: goto L_80441B8;
    case 0x80441BAu: goto L_80441BA;
    case 0x80441BCu: goto L_80441BC;
    case 0x80441BEu: goto L_80441BE;
    case 0x80441C0u: goto L_80441C0;
    case 0x80441C2u: goto L_80441C2;
    case 0x80441C4u: goto L_80441C4;
    case 0x80441C6u: goto L_80441C6;
    case 0x80441C8u: goto L_80441C8;
    case 0x80441CAu: goto L_80441CA;
    case 0x80441CCu: goto L_80441CC;
    case 0x80441CEu: goto L_80441CE;
    case 0x80441D0u: goto L_80441D0;
    case 0x80441D2u: goto L_80441D2;
    case 0x80441D4u: goto L_80441D4;
    case 0x80441D6u: goto L_80441D6;
    case 0x80441D8u: goto L_80441D8;
    case 0x80441DAu: goto L_80441DA;
    case 0x80441DCu: goto L_80441DC;
    case 0x80441DEu: goto L_80441DE;
    case 0x80441E0u: goto L_80441E0;
    case 0x80441E2u: goto L_80441E2;
    case 0x80441E4u: goto L_80441E4;
    case 0x80441E6u: goto L_80441E6;
    case 0x80441E8u: goto L_80441E8;
    case 0x80441EAu: goto L_80441EA;
    case 0x80441ECu: goto L_80441EC;
    case 0x80441EEu: goto L_80441EE;
    case 0x80441F0u: goto L_80441F0;
    case 0x80441F2u: goto L_80441F2;
    case 0x80441F4u: goto L_80441F4;
    case 0x80441F6u: goto L_80441F6;
    case 0x80441F8u: goto L_80441F8;
    case 0x80441FAu: goto L_80441FA;
    case 0x80441FCu: goto L_80441FC;
    case 0x80441FEu: goto L_80441FE;
    case 0x8044200u: goto L_8044200;
    case 0x8044202u: goto L_8044202;
    case 0x8044204u: goto L_8044204;
    case 0x8044206u: goto L_8044206;
    case 0x8044208u: goto L_8044208;
    case 0x804420Au: goto L_804420A;
    case 0x804420Cu: goto L_804420C;
    case 0x804420Eu: goto L_804420E;
    case 0x8044210u: goto L_8044210;
    case 0x8044212u: goto L_8044212;
    case 0x8044214u: goto L_8044214;
    case 0x8044216u: goto L_8044216;
    case 0x8044218u: goto L_8044218;
    case 0x804421Au: goto L_804421A;
    case 0x804421Cu: goto L_804421C;
    case 0x804421Eu: goto L_804421E;
    case 0x8044220u: goto L_8044220;
    case 0x8044222u: goto L_8044222;
    case 0x8044224u: goto L_8044224;
    case 0x8044226u: goto L_8044226;
    case 0x8044228u: goto L_8044228;
    case 0x804422Au: goto L_804422A;
    case 0x804422Cu: goto L_804422C;
    case 0x804422Eu: goto L_804422E;
    case 0x8044230u: goto L_8044230;
    case 0x8044232u: goto L_8044232;
    case 0x8044234u: goto L_8044234;
    case 0x8044236u: goto L_8044236;
    case 0x8044238u: goto L_8044238;
    case 0x804423Au: goto L_804423A;
    case 0x804423Cu: goto L_804423C;
    case 0x804423Eu: goto L_804423E;
    case 0x8044240u: goto L_8044240;
    case 0x8044242u: goto L_8044242;
    case 0x8044244u: goto L_8044244;
    case 0x8044246u: goto L_8044246;
    case 0x8044248u: goto L_8044248;
    case 0x804424Au: goto L_804424A;
    case 0x804424Cu: goto L_804424C;
    case 0x804424Eu: goto L_804424E;
    case 0x8044250u: goto L_8044250;
    case 0x8044252u: goto L_8044252;
    case 0x8044254u: goto L_8044254;
    case 0x8044256u: goto L_8044256;
    case 0x8044258u: goto L_8044258;
    case 0x804425Au: goto L_804425A;
    case 0x804425Cu: goto L_804425C;
    case 0x804425Eu: goto L_804425E;
    case 0x8044260u: goto L_8044260;
    case 0x8044262u: goto L_8044262;
    case 0x8044264u: goto L_8044264;
    case 0x8044266u: goto L_8044266;
    case 0x8044268u: goto L_8044268;
    case 0x804426Au: goto L_804426A;
    case 0x804426Cu: goto L_804426C;
    case 0x804426Eu: goto L_804426E;
    case 0x8044270u: goto L_8044270;
    case 0x8044272u: goto L_8044272;
    case 0x8044274u: goto L_8044274;
    case 0x8044276u: goto L_8044276;
    case 0x8044278u: goto L_8044278;
    case 0x804427Au: goto L_804427A;
    case 0x804427Cu: goto L_804427C;
    case 0x804427Eu: goto L_804427E;
    case 0x8044280u: goto L_8044280;
    case 0x8044282u: goto L_8044282;
    case 0x8044284u: goto L_8044284;
    case 0x8044286u: goto L_8044286;
    case 0x8044288u: goto L_8044288;
    case 0x804428Au: goto L_804428A;
    case 0x804428Cu: goto L_804428C;
    case 0x804428Eu: goto L_804428E;
    case 0x8044290u: goto L_8044290;
    case 0x8044292u: goto L_8044292;
    case 0x8044294u: goto L_8044294;
    case 0x8044296u: goto L_8044296;
    case 0x8044298u: goto L_8044298;
    case 0x804429Au: goto L_804429A;
    case 0x804429Cu: goto L_804429C;
    case 0x804429Eu: goto L_804429E;
    case 0x80442A0u: goto L_80442A0;
    case 0x80442A2u: goto L_80442A2;
    default: goto bad;
    }
L_8044144: cyc -= 2; CMP(r1, 0x2u);
L_8044146: cyc -= 2; if (fz) goto L_804419E;
L_8044148: cyc -= 2; CMP(r1, 0x3u);
L_804414A: cyc -= 2; if (fz) goto L_80441D0;
L_804414C: cyc -= 2; goto L_80441F6;
L_804414E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044150: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044152: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8044154: cyc -= 2; r0 = rd8(r0 + 0);
L_8044156: cyc -= 2; CMP(r2, r0);
L_8044158: cyc -= 2; if (fc) goto L_80441F6;
L_804415A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804415C: cyc -= 2; r1 = ldr32(r5 + 72);
L_804415E: cyc -= 2; r0 = rd8(r1 + 16);
L_8044160: cyc -= 2; CMP(r0, 0x0u);
L_8044162: cyc -= 2; if (!fz) goto L_804416C;
L_8044164: cyc -= 2; r0 = rd8(r1 + 13);
L_8044166: cyc -= 2; CMP(r6, r0);
L_8044168: cyc -= 2; if (!fc || fz) goto L_804416C;
L_804416A: cyc -= 2; ADDS(r4, r2, 0x0u);
L_804416C: cyc -= 2; ADDS(r1, r1, 0x8u);
L_804416E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8044170: cyc -= 2; CMP(r2, r3);
L_8044172: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804415Eu; goto out; } goto L_804415E; }
L_8044174: cyc -= 2; goto L_80441F6;
L_8044176: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044178: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804417A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_804417C: cyc -= 2; r0 = rd8(r0 + 0);
L_804417E: cyc -= 2; CMP(r2, r0);
L_8044180: cyc -= 2; if (fc) goto L_80441F6;
L_8044182: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8044184: cyc -= 2; r1 = ldr32(r5 + 72);
L_8044186: cyc -= 2; r0 = rd8(r1 + 16);
L_8044188: cyc -= 2; CMP(r0, 0x0u);
L_804418A: cyc -= 2; if (!fz) goto L_8044194;
L_804418C: cyc -= 2; r0 = rd8(r1 + 14);
L_804418E: cyc -= 2; CMP(r6, r0);
L_8044190: cyc -= 2; if (!fc || fz) goto L_8044194;
L_8044192: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8044194: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8044196: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8044198: cyc -= 2; CMP(r2, r3);
L_804419A: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8044186u; goto out; } goto L_8044186; }
L_804419C: cyc -= 2; goto L_80441F6;
L_804419E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80441A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80441A2: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80441A4: cyc -= 2; r0 = rd8(r0 + 0);
L_80441A6: cyc -= 2; CMP(r2, r0);
L_80441A8: cyc -= 2; if (fc) goto L_80441F6;
L_80441AA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80441AC: cyc -= 2; r1 = ldr32(r5 + 72);
L_80441AE: cyc -= 2; r0 = rd8(r1 + 16);
L_80441B0: cyc -= 2; CMP(r0, 0x0u);
L_80441B2: cyc -= 2; if (!fz) goto L_80441BC;
L_80441B4: cyc -= 2; r0 = rd8(r1 + 12);
L_80441B6: cyc -= 2; CMP(r6, r0);
L_80441B8: cyc -= 2; if (!fc || fz) goto L_80441BC;
L_80441BA: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80441BC: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80441BE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80441C0: cyc -= 2; CMP(r2, r3);
L_80441C2: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80441AEu; goto out; } goto L_80441AE; }
L_80441C4: cyc -= 2; goto L_80441F6;
L_80441C6: cyc -= 2; r1 = r8_;
L_80441C8: cyc -= 2; ADDS(r0, r1, r4);
L_80441CA: cyc -= 2; r0 = rd8(r0 + 17);
L_80441CC: cyc -= 2; w8(r3 + 5, r0);
L_80441CE: cyc -= 2; goto L_804429E;
L_80441D0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80441D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80441D4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80441D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80441D8: cyc -= 2; CMP(r2, r0);
L_80441DA: cyc -= 2; if (fc) goto L_80441F6;
L_80441DC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80441DE: cyc -= 2; r1 = ldr32(r5 + 72);
L_80441E0: cyc -= 2; r0 = rd8(r1 + 16);
L_80441E2: cyc -= 2; CMP(r0, 0x0u);
L_80441E4: cyc -= 2; if (!fz) goto L_80441EE;
L_80441E6: cyc -= 2; r0 = rd8(r1 + 15);
L_80441E8: cyc -= 2; CMP(r6, r0);
L_80441EA: cyc -= 2; if (!fc || fz) goto L_80441EE;
L_80441EC: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80441EE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80441F0: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80441F2: cyc -= 2; CMP(r2, r3);
L_80441F4: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80441E0u; goto out; } goto L_80441E0; }
L_80441F6: cyc -= 2; CMP(r4, 0xFFu);
L_80441F8: cyc -= 2; if (fz) goto L_804429E;
L_80441FA: cyc -= 2; r0 = ldr32(r5 + 72);
L_80441FC: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_80441FE: cyc -= 2; ADDS(r0, r4, r0);
L_8044200: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8044202: cyc -= 2; w8(r0 + 16, r1);
L_8044204: cyc -= 2; r1 = ldr32(r5 + 100);
L_8044206: cyc -= 2; r0 = rd8(r1 + 0);
L_8044208: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804420A: cyc -= 2; w8(r1 + 0, r0);
L_804420C: cyc -= 2; r2 = ldr32(r5 + 100);
L_804420E: cyc -= 2; r1 = rd8(r2 + 0);
L_8044210: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044212: cyc -= 2; ADDS(r0, r0, r1);
L_8044214: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044216: cyc -= 2; ADDS(r7, r2, r0);
L_8044218: cyc -= 2; r0 = ldr32(r5 + 72);
L_804421A: cyc -= 2; ADDS(r0, r4, r0);
L_804421C: cyc -= 2; r1 = rd8(r0 + 17);
L_804421E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044220: cyc -= 2; ADDS(r0, r0, r1);
L_8044222: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044224: cyc -= 2; ADDS(r6, r2, r0);
L_8044226: cyc -= 2; r0 = 0x53u; NZ(r0);
L_8044228: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804422A: cyc -= 2; r14 = 0x804A22Eu;
L_804422C: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x804422Fu; pc = t & ~1u; goto out; }
L_804422E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8044230: cyc -= 2; r8_ = r4;
L_8044232: cyc -= 2; CMP(r1, 0x0u);
L_8044234: cyc -= 2; if (fz) goto L_804424C;
L_8044236: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044238: cyc -= 2; r2 = ldrsb(r6 + r2);
L_804423A: cyc -= 2; ADDS(r2, r2, 0x8u);
L_804423C: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_804423E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8044240: cyc -= 2; r3 = ldrsb(r6 + r3);
L_8044242: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8044244: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8044246: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044248: cyc -= 2; r14 = 0x806F24Cu;
L_804424A: cyc -= 2; { u32 t = r14 + 572; r14 = 0x804424Du; pc = t & ~1u; goto out; }
L_804424C: cyc -= 2; r0 = ldr32(r5 + 100);
L_804424E: cyc -= 2; r0 = rd8(r0 + 0);
L_8044250: cyc -= 2; CMP(r0, 0x0u);
L_8044252: cyc -= 2; if (!fz) goto L_8044264;
L_8044254: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8044256: cyc -= 2; r14 = 0x807C25Au;
L_8044258: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x804425Bu; pc = t & ~1u; goto out; }
L_804425A: cyc -= 2; r0 = 0x72u; NZ(r0);
L_804425C: cyc -= 2; r14 = 0x80A2260u;
L_804425E: cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8044261u; pc = t & ~1u; goto out; }
L_8044260: cyc -= 2; r14 = 0x805D264u;
L_8044262: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x8044265u; pc = t & ~1u; goto out; }
L_8044264: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044266: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8044268: cyc -= 2; ADDS(r3, r3, 0x74u);
L_804426A: cyc -= 2; ADDS(r0, r6, r2);
L_804426C: cyc -= 2; ADDS(r1, r7, r2);
L_804426E: cyc -= 2; r1 = rd8(r1 + 0);
L_8044270: cyc -= 2; w8(r0 + 0, r1);
L_8044272: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8044274: cyc -= 2; CMP(r2, 0x4u);
L_8044276: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804426Au; goto out; } goto L_804426A; }
L_8044278: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804427A: cyc -= 2; r1 = rd8(r3 + 0);
L_804427C: cyc -= 2; CMP(r2, r1);
L_804427E: cyc -= 2; if (fc) goto L_804429E;
L_8044280: cyc -= 2; r4 = ldr32(r5 + 72);
L_8044282: cyc -= 2; r0 = ldr32(r5 + 100);
L_8044284: cyc -= 2; r6 = rd8(r0 + 0);
L_8044286: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8044288: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804428A: cyc -= 2; ADDS(r3, r3, 0xCu);
L_804428C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804428E: cyc -= 2; r0 = rd8(r1 + 17);
L_8044290: cyc -= 2; CMP(r0, r6);
L_8044292: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80441C6u; goto out; } goto L_80441C6; }
L_8044294: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8044296: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8044298: cyc -= 2; ADDS(r2, r2, 0x1u);
L_804429A: cyc -= 2; CMP(r2, r5);
L_804429C: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804428Eu; goto out; } goto L_804428E; }
L_804429E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80442A0: cyc -= 2; r8_ = r3;
L_80442A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80442A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2479(void)
{
    REGS();
    switch (pc) {
    case 0x80442A4u: goto L_80442A4;
    case 0x80442A6u: goto L_80442A6;
    case 0x80442A8u: goto L_80442A8;
    case 0x80442AAu: goto L_80442AA;
    case 0x80442ACu: goto L_80442AC;
    case 0x80442AEu: goto L_80442AE;
    case 0x80442B0u: goto L_80442B0;
    case 0x80442B2u: goto L_80442B2;
    case 0x80442B4u: goto L_80442B4;
    case 0x80442B6u: goto L_80442B6;
    case 0x80442B8u: goto L_80442B8;
    case 0x80442BAu: goto L_80442BA;
    case 0x80442BCu: goto L_80442BC;
    case 0x80442BEu: goto L_80442BE;
    case 0x80442C0u: goto L_80442C0;
    case 0x80442C2u: goto L_80442C2;
    case 0x80442C4u: goto L_80442C4;
    case 0x80442C6u: goto L_80442C6;
    case 0x80442C8u: goto L_80442C8;
    case 0x80442CAu: goto L_80442CA;
    case 0x80442CCu: goto L_80442CC;
    case 0x80442CEu: goto L_80442CE;
    case 0x80442D0u: goto L_80442D0;
    case 0x80442D2u: goto L_80442D2;
    case 0x80442D4u: goto L_80442D4;
    case 0x80442D6u: goto L_80442D6;
    case 0x80442D8u: goto L_80442D8;
    case 0x80442DAu: goto L_80442DA;
    case 0x80442DCu: goto L_80442DC;
    case 0x80442DEu: goto L_80442DE;
    case 0x80442E0u: goto L_80442E0;
    case 0x80442E2u: goto L_80442E2;
    case 0x80442E4u: goto L_80442E4;
    case 0x80442E6u: goto L_80442E6;
    case 0x80442E8u: goto L_80442E8;
    case 0x80442EAu: goto L_80442EA;
    case 0x80442ECu: goto L_80442EC;
    case 0x80442EEu: goto L_80442EE;
    case 0x80442F0u: goto L_80442F0;
    case 0x80442F2u: goto L_80442F2;
    case 0x80442F4u: goto L_80442F4;
    case 0x80442F6u: goto L_80442F6;
    case 0x80442F8u: goto L_80442F8;
    case 0x80442FAu: goto L_80442FA;
    case 0x80442FCu: goto L_80442FC;
    case 0x80442FEu: goto L_80442FE;
    case 0x8044300u: goto L_8044300;
    case 0x8044302u: goto L_8044302;
    case 0x8044304u: goto L_8044304;
    case 0x8044306u: goto L_8044306;
    case 0x8044308u: goto L_8044308;
    case 0x804430Au: goto L_804430A;
    case 0x804430Cu: goto L_804430C;
    case 0x804430Eu: goto L_804430E;
    case 0x8044310u: goto L_8044310;
    case 0x8044312u: goto L_8044312;
    case 0x8044314u: goto L_8044314;
    case 0x8044316u: goto L_8044316;
    case 0x8044318u: goto L_8044318;
    case 0x804431Au: goto L_804431A;
    case 0x804431Cu: goto L_804431C;
    case 0x804431Eu: goto L_804431E;
    case 0x8044320u: goto L_8044320;
    case 0x8044322u: goto L_8044322;
    case 0x8044324u: goto L_8044324;
    case 0x8044326u: goto L_8044326;
    case 0x8044328u: goto L_8044328;
    case 0x804432Au: goto L_804432A;
    case 0x804432Cu: goto L_804432C;
    case 0x804432Eu: goto L_804432E;
    case 0x8044330u: goto L_8044330;
    case 0x8044332u: goto L_8044332;
    case 0x8044334u: goto L_8044334;
    case 0x8044336u: goto L_8044336;
    case 0x8044338u: goto L_8044338;
    case 0x804433Au: goto L_804433A;
    case 0x804433Cu: goto L_804433C;
    case 0x804433Eu: goto L_804433E;
    case 0x8044340u: goto L_8044340;
    case 0x8044342u: goto L_8044342;
    default: goto bad;
    }
L_80442A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80442A6: cyc -= 2; r12 = r0;
L_80442A8: cyc -= 2; r6 = 0x3001160u;
L_80442AA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80442AC: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80442AE: cyc -= 2; r3 = 0x3000BF0u;
L_80442B0: cyc -= 2; r1 = ldr16(r3 + 6);
L_80442B2: cyc -= 2; SUBS(r0, r0, r1);
L_80442B4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80442B6: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80442B8: cyc -= 2; r4 &= r2; NZ(r4);
L_80442BA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80442BC: cyc -= 2; r0 = ldrsh(r6 + r5);
L_80442BE: cyc -= 2; r1 = ldr16(r3 + 8);
L_80442C0: cyc -= 2; SUBS(r0, r0, r1);
L_80442C2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80442C4: cyc -= 2; r0 &= r2; NZ(r0);
L_80442C6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80442C8: cyc -= 2; r4 |= r0; NZ(r4);
L_80442CA: cyc -= 2; r0 = 0x3003F80u;
L_80442CC: cyc -= 2; ADDS(r0, r0, 0x92u);
L_80442CE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80442D0: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80442D2: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80442D4: cyc -= 2; r1 &= r0; NZ(r1);
L_80442D6: cyc -= 2; r2 = r12;
L_80442D8: cyc -= 2; ADDS(r2, r2, 0x75u);
L_80442DA: cyc -= 2; r0 = rd8(r2 + 0);
L_80442DC: cyc -= 2; CMP(r1, r0);
L_80442DE: cyc -= 2; if (!fz) goto L_80442EA;
L_80442E0: cyc -= 2; r0 = r12;
L_80442E2: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80442E4: cyc -= 2; r0 = ldr16(r0 + 0);
L_80442E6: cyc -= 2; CMP(r4, r0);
L_80442E8: cyc -= 2; if (fz) { pc = 0x8044358u; goto out; }
L_80442EA: cyc -= 2; w8(r2 + 0, r1);
L_80442EC: cyc -= 2; r0 = r12;
L_80442EE: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80442F0: cyc -= 2; w16(r0 + 0, r4);
L_80442F2: cyc -= 2; r1 = r12;
L_80442F4: cyc -= 2; r0 = ldr32(r1 + 100);
L_80442F6: cyc -= 2; ADDS(r2, r0, 0x1u);
L_80442F8: cyc -= 2; r4 = rd8(r0 + 0);
L_80442FA: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80442FC: cyc -= 2; r1 = ldrsh(r6 + r3);
L_80442FE: cyc -= 2; r5 = r12;
L_8044300: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8044302: cyc -= 2; r0 = ldrsh(r5 + r3);
L_8044304: cyc -= 2; SUBS(r5, r1, r0);
L_8044306: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044308: cyc -= 2; r1 = ldrsh(r6 + r0);
L_804430A: cyc -= 2; r3 = r12;
L_804430C: cyc -= 2; r6 = 0x32u; NZ(r6);
L_804430E: cyc -= 2; r0 = ldrsh(r3 + r6);
L_8044310: cyc -= 2; SUBS(r1, r1, r0);
L_8044312: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8044314: cyc -= 2; CMP(r3, r4);
L_8044316: cyc -= 2; if (fc) { pc = 0x8044358u; goto out; }
L_8044318: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804431A: cyc -= 2; r0 = ldrsb(r2 + r0);
L_804431C: cyc -= 2; SUBS(r0, r5, r0);
L_804431E: cyc -= 2; CMP(r0, 0xFu);
L_8044320: cyc -= 2; if (fc && !fz) { pc = 0x8044350u; goto out; }
L_8044322: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044324: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8044326: cyc -= 2; SUBS(r0, r1, r0);
L_8044328: cyc -= 2; CMP(r0, 0xFu);
L_804432A: cyc -= 2; if (fc && !fz) { pc = 0x8044350u; goto out; }
L_804432C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804432E: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8044330: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044332: cyc -= 2; r14 = 0x80A1336u;
L_8044334: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x8044337u; pc = t & ~1u; goto out; }
L_8044336: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8044338: cyc -= 2; CMP(r1, 0x0u);
L_804433A: cyc -= 2; if (fz) { pc = 0x8044358u; goto out; }
L_804433C: cyc -= 2; r0 = 0x3001160u;
L_804433E: cyc -= 2; r14 = 0x806F342u;
L_8044340: cyc -= 2; { u32 t = r14 + 290; r14 = 0x8044343u; pc = t & ~1u; goto out; }
L_8044342: cyc -= 2; { pc = 0x8044358u; goto out; }
    pc = 0x8044344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2480(void)
{
    REGS();
    switch (pc) {
    case 0x8044350u: goto L_8044350;
    case 0x8044352u: goto L_8044352;
    case 0x8044354u: goto L_8044354;
    case 0x8044356u: goto L_8044356;
    case 0x8044358u: goto L_8044358;
    default: goto bad;
    }
L_8044350: cyc -= 2; ADDS(r2, r2, 0x5u);
L_8044352: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8044354: cyc -= 2; CMP(r3, r4);
L_8044356: cyc -= 2; if (!fc) { pc = 0x8044318u; goto out; }
L_8044358: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804435Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2481(void)
{
    REGS();
    switch (pc) {
    case 0x804435Cu: goto L_804435C;
    case 0x804435Eu: goto L_804435E;
    case 0x8044360u: goto L_8044360;
    case 0x8044362u: goto L_8044362;
    case 0x8044364u: goto L_8044364;
    case 0x8044366u: goto L_8044366;
    case 0x8044368u: goto L_8044368;
    case 0x804436Au: goto L_804436A;
    case 0x804436Cu: goto L_804436C;
    case 0x804436Eu: goto L_804436E;
    case 0x8044370u: goto L_8044370;
    case 0x8044372u: goto L_8044372;
    case 0x8044374u: goto L_8044374;
    case 0x8044376u: goto L_8044376;
    case 0x8044378u: goto L_8044378;
    case 0x804437Au: goto L_804437A;
    case 0x804437Cu: goto L_804437C;
    case 0x804437Eu: goto L_804437E;
    case 0x8044380u: goto L_8044380;
    case 0x8044382u: goto L_8044382;
    case 0x8044384u: goto L_8044384;
    case 0x8044386u: goto L_8044386;
    case 0x8044388u: goto L_8044388;
    case 0x804438Au: goto L_804438A;
    case 0x804438Cu: goto L_804438C;
    case 0x804438Eu: goto L_804438E;
    case 0x8044390u: goto L_8044390;
    case 0x8044392u: goto L_8044392;
    case 0x8044394u: goto L_8044394;
    case 0x8044396u: goto L_8044396;
    case 0x8044398u: goto L_8044398;
    case 0x804439Au: goto L_804439A;
    case 0x804439Cu: goto L_804439C;
    case 0x804439Eu: goto L_804439E;
    case 0x80443A0u: goto L_80443A0;
    case 0x80443A2u: goto L_80443A2;
    case 0x80443A4u: goto L_80443A4;
    case 0x80443A6u: goto L_80443A6;
    case 0x80443A8u: goto L_80443A8;
    case 0x80443AAu: goto L_80443AA;
    case 0x80443ACu: goto L_80443AC;
    case 0x80443AEu: goto L_80443AE;
    case 0x80443B0u: goto L_80443B0;
    case 0x80443B2u: goto L_80443B2;
    default: goto bad;
    }
L_804435C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804435E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8044360: cyc -= 2; r0 = 0x3003F80u;
L_8044362: cyc -= 2; r1 = rd8(r0 + 28);
L_8044364: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8044366: cyc -= 2; r0 &= r1; NZ(r0);
L_8044368: cyc -= 2; CMP(r0, 0x1u);
L_804436A: cyc -= 2; if (!fz) { pc = 0x80443C0u; goto out; }
L_804436C: cyc -= 2; r1 = ldr16(r6 + 36);
L_804436E: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8044370: cyc -= 2; r0 = ldrsh(r6 + r2);
L_8044372: cyc -= 2; CMP(r0, 0xFFu);
L_8044374: cyc -= 2; if (!fz && fn == fv) goto L_804437C;
L_8044376: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8044378: cyc -= 2; ADDS(r0, r0, 0x10u);
L_804437A: cyc -= 2; w16(r6 + 36, r0);
L_804437C: cyc -= 2; r5 = 0x3001160u;
L_804437E: cyc -= 2; r0 = rd8(r5 + 20);
L_8044380: cyc -= 2; r4 = 0xEu; NZ(r4);
L_8044382: cyc -= 2; r4 &= r0; NZ(r4);
L_8044384: cyc -= 2; r0 = 0x812661Cu;
L_8044386: cyc -= 2; ADDS(r4, r4, r0);
L_8044388: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_804438A: cyc -= 2; r0 = ldrsh(r6 + r3);
L_804438C: cyc -= 2; r7 = 0x32u; NZ(r7);
L_804438E: cyc -= 2; r1 = ldrsh(r6 + r7);
L_8044390: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8044392: cyc -= 2; r2 = ldrsh(r5 + r3);
L_8044394: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8044396: cyc -= 2; r3 = ldrsb(r4 + r3);
L_8044398: cyc -= 2; ADDS(r2, r2, r3);
L_804439A: cyc -= 2; r7 = 0x32u; NZ(r7);
L_804439C: cyc -= 2; r3 = ldrsh(r5 + r7);
L_804439E: cyc -= 2; r4 = rd8(r4 + 1);
L_80443A0: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_80443A2: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = (u32)((s32)v >> 24); NZ(r4); }
L_80443A4: cyc -= 2; ADDS(r3, r3, r4);
L_80443A6: cyc -= 2; r14 = 0x80043AAu;
L_80443A8: cyc -= 2; { u32 t = r14 + 706; r14 = 0x80443ABu; pc = t & ~1u; goto out; }
L_80443AA: cyc -= 2; w8(r6 + 21, r0);
L_80443AC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80443AE: cyc -= 2; r14 = 0x806E3B2u;
L_80443B0: cyc -= 2; { u32 t = r14 + 3370; r14 = 0x80443B3u; pc = t & ~1u; goto out; }
L_80443B2: cyc -= 2; { pc = 0x80443CAu; goto out; }
    pc = 0x80443B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2482(void)
{
    REGS();
    switch (pc) {
    case 0x80443C0u: goto L_80443C0;
    case 0x80443C2u: goto L_80443C2;
    case 0x80443C4u: goto L_80443C4;
    case 0x80443C6u: goto L_80443C6;
    case 0x80443C8u: goto L_80443C8;
    case 0x80443CAu: goto L_80443CA;
    case 0x80443CCu: goto L_80443CC;
    case 0x80443CEu: goto L_80443CE;
    case 0x80443D0u: goto L_80443D0;
    case 0x80443D2u: goto L_80443D2;
    case 0x80443D4u: goto L_80443D4;
    case 0x80443D6u: goto L_80443D6;
    case 0x80443D8u: goto L_80443D8;
    case 0x80443DAu: goto L_80443DA;
    case 0x80443DCu: goto L_80443DC;
    case 0x80443DEu: goto L_80443DE;
    case 0x80443E0u: goto L_80443E0;
    case 0x80443E2u: goto L_80443E2;
    case 0x80443E4u: goto L_80443E4;
    case 0x80443E6u: goto L_80443E6;
    case 0x80443E8u: goto L_80443E8;
    case 0x80443EAu: goto L_80443EA;
    case 0x80443ECu: goto L_80443EC;
    case 0x80443EEu: goto L_80443EE;
    case 0x80443F0u: goto L_80443F0;
    case 0x80443F2u: goto L_80443F2;
    case 0x80443F4u: goto L_80443F4;
    case 0x80443F6u: goto L_80443F6;
    case 0x80443F8u: goto L_80443F8;
    case 0x80443FAu: goto L_80443FA;
    case 0x80443FCu: goto L_80443FC;
    case 0x80443FEu: goto L_80443FE;
    case 0x8044400u: goto L_8044400;
    case 0x8044402u: goto L_8044402;
    case 0x8044404u: goto L_8044404;
    case 0x8044406u: goto L_8044406;
    case 0x8044408u: goto L_8044408;
    case 0x804440Au: goto L_804440A;
    case 0x804440Cu: goto L_804440C;
    case 0x804440Eu: goto L_804440E;
    case 0x8044410u: goto L_8044410;
    case 0x8044412u: goto L_8044412;
    case 0x8044414u: goto L_8044414;
    case 0x8044416u: goto L_8044416;
    case 0x8044418u: goto L_8044418;
    case 0x804441Au: goto L_804441A;
    case 0x804441Cu: goto L_804441C;
    case 0x804441Eu: goto L_804441E;
    case 0x8044420u: goto L_8044420;
    case 0x8044422u: goto L_8044422;
    case 0x8044424u: goto L_8044424;
    case 0x8044426u: goto L_8044426;
    case 0x8044428u: goto L_8044428;
    case 0x804442Au: goto L_804442A;
    case 0x804442Cu: goto L_804442C;
    case 0x804442Eu: goto L_804442E;
    case 0x8044430u: goto L_8044430;
    case 0x8044432u: goto L_8044432;
    case 0x8044434u: goto L_8044434;
    case 0x8044436u: goto L_8044436;
    case 0x8044438u: goto L_8044438;
    case 0x804443Au: goto L_804443A;
    case 0x804443Cu: goto L_804443C;
    case 0x804443Eu: goto L_804443E;
    case 0x8044440u: goto L_8044440;
    case 0x8044442u: goto L_8044442;
    case 0x8044444u: goto L_8044444;
    case 0x8044446u: goto L_8044446;
    case 0x8044448u: goto L_8044448;
    case 0x804444Au: goto L_804444A;
    case 0x804444Cu: goto L_804444C;
    case 0x804444Eu: goto L_804444E;
    case 0x8044450u: goto L_8044450;
    case 0x8044452u: goto L_8044452;
    case 0x8044454u: goto L_8044454;
    case 0x8044456u: goto L_8044456;
    case 0x8044458u: goto L_8044458;
    case 0x804445Au: goto L_804445A;
    case 0x804445Cu: goto L_804445C;
    case 0x804445Eu: goto L_804445E;
    case 0x8044460u: goto L_8044460;
    case 0x8044462u: goto L_8044462;
    case 0x8044464u: goto L_8044464;
    case 0x8044466u: goto L_8044466;
    case 0x8044468u: goto L_8044468;
    case 0x804446Au: goto L_804446A;
    case 0x804446Cu: goto L_804446C;
    case 0x804446Eu: goto L_804446E;
    case 0x8044470u: goto L_8044470;
    case 0x8044472u: goto L_8044472;
    case 0x8044474u: goto L_8044474;
    case 0x8044476u: goto L_8044476;
    case 0x8044478u: goto L_8044478;
    case 0x804447Au: goto L_804447A;
    case 0x804447Cu: goto L_804447C;
    case 0x804447Eu: goto L_804447E;
    case 0x8044480u: goto L_8044480;
    case 0x8044482u: goto L_8044482;
    case 0x8044484u: goto L_8044484;
    case 0x8044486u: goto L_8044486;
    case 0x8044488u: goto L_8044488;
    case 0x804448Au: goto L_804448A;
    case 0x804448Cu: goto L_804448C;
    default: goto bad;
    }
L_80443C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80443C2: cyc -= 2; r14 = 0x80443C6u;
L_80443C4: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80443C7u; pc = t & ~1u; goto out; }
L_80443C6: cyc -= 2; r14 = 0x805D3CAu;
L_80443C8: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80443CBu; pc = t & ~1u; goto out; }
L_80443CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80443CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80443CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80443D0: cyc -= 2; r0 = 0x21u; NZ(r0);
L_80443D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80443D4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80443D6: cyc -= 2; r14 = 0x80A13DAu;
L_80443D8: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x80443DBu; pc = t & ~1u; goto out; }
L_80443DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80443DC: cyc -= 2; CMP(r1, 0x0u);
L_80443DE: cyc -= 2; if (fz) goto L_80443E6;
L_80443E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80443E2: cyc -= 2; r14 = 0x806F3E6u;
L_80443E4: cyc -= 2; { u32 t = r14 + 126; r14 = 0x80443E7u; pc = t & ~1u; goto out; }
L_80443E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80443E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80443EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80443EC: cyc -= 2; r5 = ldr32(r4 + 80);
L_80443EE: cyc -= 2; r0 = rd8(r4 + 12);
L_80443F0: cyc -= 2; CMP(r0, 0x0u);
L_80443F2: cyc -= 2; if (fz) goto L_8044410;
L_80443F4: cyc -= 2; CMP(r0, 0x3u);
L_80443F6: cyc -= 2; if (fz) goto L_8044410;
L_80443F8: cyc -= 2; r1 = ldr32(r5 + 44);
L_80443FA: cyc -= 2; r0 = ldr32(r5 + 120);
L_80443FC: cyc -= 2; SUBS(r1, r1, r0);
L_80443FE: cyc -= 2; r0 = ldr32(r4 + 44);
L_8044400: cyc -= 2; ADDS(r0, r0, r1);
L_8044402: cyc -= 2; w32(r4 + 44, r0);
L_8044404: cyc -= 2; r1 = ldr32(r5 + 48);
L_8044406: cyc -= 2; r0 = ldr32(r5 + 124);
L_8044408: cyc -= 2; SUBS(r1, r1, r0);
L_804440A: cyc -= 2; r0 = ldr32(r4 + 48);
L_804440C: cyc -= 2; ADDS(r0, r0, r1);
L_804440E: cyc -= 2; w32(r4 + 48, r0);
L_8044410: cyc -= 2; r1 = 0x80D0D30u;
L_8044412: cyc -= 2; r0 = rd8(r4 + 12);
L_8044414: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044416: cyc -= 2; ADDS(r0, r0, r1);
L_8044418: cyc -= 2; r1 = ldr32(r0 + 0);
L_804441A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804441C: cyc -= 2; r14 = 0x8000420u;
L_804441E: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8044421u; pc = t & ~1u; goto out; }
L_8044420: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044422: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8044424: cyc -= 2; r0 = rd8(r0 + 0);
L_8044426: cyc -= 2; CMP(r0, 0x0u);
L_8044428: cyc -= 2; if (fz) goto L_8044432;
L_804442A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804442C: cyc -= 2; ADDS(r1, r1, 0x45u);
L_804442E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8044430: cyc -= 2; w8(r1 + 0, r0);
L_8044432: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044434: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8044436: cyc -= 2; r1 = rd8(r0 + 0);
L_8044438: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804443A: cyc -= 2; r0 &= r1; NZ(r0);
L_804443C: cyc -= 2; CMP(r0, 0x0u);
L_804443E: cyc -= 2; if (fz) goto L_804448C;
L_8044440: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8044442: cyc -= 2; r0 &= r1; NZ(r0);
L_8044444: cyc -= 2; CMP(r0, 0x0u);
L_8044446: cyc -= 2; if (!fz) goto L_8044456;
L_8044448: cyc -= 2; r0 = rd8(r4 + 12);
L_804444A: cyc -= 2; CMP(r0, 0x6u);
L_804444C: cyc -= 2; if (!fz) goto L_8044456;
L_804444E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8044450: cyc -= 2; SUBS(r0, 0u, r0);
L_8044452: cyc -= 2; r14 = 0x8051456u;
L_8044454: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8044457u; pc = t & ~1u; goto out; }
L_8044456: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8044458: cyc -= 2; ADDS(r2, r2, 0x45u);
L_804445A: cyc -= 2; r0 = rd8(r2 + 0);
L_804445C: cyc -= 2; CMP(r0, 0xF9u);
L_804445E: cyc -= 2; if (fc && !fz) goto L_804448C;
L_8044460: cyc -= 2; r1 = rd8(r4 + 24);
L_8044462: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044464: cyc -= 2; SUBS(r0, 0u, r0);
L_8044466: cyc -= 2; r0 &= r1; NZ(r0);
L_8044468: cyc -= 2; w8(r4 + 24, r0);
L_804446A: cyc -= 2; r1 = rd8(r4 + 16);
L_804446C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804446E: cyc -= 2; r0 &= r1; NZ(r0);
L_8044470: cyc -= 2; w8(r4 + 16, r0);
L_8044472: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8044474: cyc -= 2; w8(r2 + 0, r0);
L_8044476: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8044478: cyc -= 2; ADDS(r1, r1, 0x80u);
L_804447A: cyc -= 2; r0 = rd8(r1 + 0);
L_804447C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804447E: cyc -= 2; w8(r1 + 0, r0);
L_8044480: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044482: cyc -= 2; r14 = 0x80A1486u;
L_8044484: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8044487u; pc = t & ~1u; goto out; }
L_8044486: cyc -= 2; r0 = 0x1C3u;
L_8044488: cyc -= 2; r14 = 0x80A248Cu;
L_804448A: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x804448Du; pc = t & ~1u; goto out; }
L_804448C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804448Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2483(void)
{
    REGS();
    switch (pc) {
    case 0x8044498u: goto L_8044498;
    case 0x804449Au: goto L_804449A;
    case 0x804449Cu: goto L_804449C;
    case 0x804449Eu: goto L_804449E;
    case 0x80444A0u: goto L_80444A0;
    case 0x80444A2u: goto L_80444A2;
    case 0x80444A4u: goto L_80444A4;
    case 0x80444A6u: goto L_80444A6;
    case 0x80444A8u: goto L_80444A8;
    case 0x80444AAu: goto L_80444AA;
    case 0x80444ACu: goto L_80444AC;
    case 0x80444AEu: goto L_80444AE;
    case 0x80444B0u: goto L_80444B0;
    case 0x80444B2u: goto L_80444B2;
    case 0x80444B4u: goto L_80444B4;
    case 0x80444B6u: goto L_80444B6;
    case 0x80444B8u: goto L_80444B8;
    case 0x80444BAu: goto L_80444BA;
    case 0x80444BCu: goto L_80444BC;
    case 0x80444BEu: goto L_80444BE;
    case 0x80444C0u: goto L_80444C0;
    case 0x80444C2u: goto L_80444C2;
    case 0x80444C4u: goto L_80444C4;
    case 0x80444C6u: goto L_80444C6;
    case 0x80444C8u: goto L_80444C8;
    case 0x80444CAu: goto L_80444CA;
    case 0x80444CCu: goto L_80444CC;
    case 0x80444CEu: goto L_80444CE;
    case 0x80444D0u: goto L_80444D0;
    case 0x80444D2u: goto L_80444D2;
    case 0x80444D4u: goto L_80444D4;
    case 0x80444D6u: goto L_80444D6;
    case 0x80444D8u: goto L_80444D8;
    case 0x80444DAu: goto L_80444DA;
    case 0x80444DCu: goto L_80444DC;
    case 0x80444DEu: goto L_80444DE;
    case 0x80444E0u: goto L_80444E0;
    case 0x80444E2u: goto L_80444E2;
    case 0x80444E4u: goto L_80444E4;
    case 0x80444E6u: goto L_80444E6;
    case 0x80444E8u: goto L_80444E8;
    case 0x80444EAu: goto L_80444EA;
    case 0x80444ECu: goto L_80444EC;
    case 0x80444EEu: goto L_80444EE;
    case 0x80444F0u: goto L_80444F0;
    case 0x80444F2u: goto L_80444F2;
    case 0x80444F4u: goto L_80444F4;
    case 0x80444F6u: goto L_80444F6;
    case 0x80444F8u: goto L_80444F8;
    case 0x80444FAu: goto L_80444FA;
    case 0x80444FCu: goto L_80444FC;
    case 0x80444FEu: goto L_80444FE;
    case 0x8044500u: goto L_8044500;
    case 0x8044502u: goto L_8044502;
    case 0x8044504u: goto L_8044504;
    case 0x8044506u: goto L_8044506;
    case 0x8044508u: goto L_8044508;
    case 0x804450Au: goto L_804450A;
    case 0x804450Cu: goto L_804450C;
    case 0x804450Eu: goto L_804450E;
    case 0x8044510u: goto L_8044510;
    case 0x8044512u: goto L_8044512;
    case 0x8044514u: goto L_8044514;
    case 0x8044516u: goto L_8044516;
    case 0x8044518u: goto L_8044518;
    case 0x804451Au: goto L_804451A;
    case 0x804451Cu: goto L_804451C;
    case 0x804451Eu: goto L_804451E;
    case 0x8044520u: goto L_8044520;
    case 0x8044522u: goto L_8044522;
    case 0x8044524u: goto L_8044524;
    case 0x8044526u: goto L_8044526;
    case 0x8044528u: goto L_8044528;
    case 0x804452Au: goto L_804452A;
    case 0x804452Cu: goto L_804452C;
    default: goto bad;
    }
L_8044498: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804449A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804449C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804449E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80444A0: cyc -= 2; r5 = 0x3u; NZ(r5);
L_80444A2: cyc -= 2; w8(r0 + 0, r5);
L_80444A4: cyc -= 2; r1 = rd8(r4 + 25);
L_80444A6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80444A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80444AA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80444AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80444AE: cyc -= 2; w8(r4 + 25, r0);
L_80444B0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80444B2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80444B4: cyc -= 2; r1 = rd8(r2 + 0);
L_80444B6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80444B8: cyc -= 2; SUBS(r0, 0u, r0);
L_80444BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80444BC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80444BE: cyc -= 2; r0 |= r1; NZ(r0);
L_80444C0: cyc -= 2; w8(r2 + 0, r0);
L_80444C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80444C4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80444C6: cyc -= 2; w8(r0 + 0, r6);
L_80444C8: cyc -= 2; r3 = rd8(r4 + 10);
L_80444CA: cyc -= 2; CMP(r3, 0x0u);
L_80444CC: cyc -= 2; if (fz) goto L_80444D4;
L_80444CE: cyc -= 2; CMP(r3, 0x1u);
L_80444D0: cyc -= 2; if (fz) { pc = 0x8044534u; goto out; }
L_80444D2: cyc -= 2; { pc = 0x8044556u; goto out; }
L_80444D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80444D6: cyc -= 2; w8(r4 + 12, r0);
L_80444D8: cyc -= 2; w8(r4 + 14, r0);
L_80444DA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80444DC: cyc -= 2; ADDS(r2, r2, 0x79u);
L_80444DE: cyc -= 2; r0 = rd8(r2 + 0);
L_80444E0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80444E2: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80444E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80444E6: cyc -= 2; w8(r4 + 21, r0);
L_80444E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80444EA: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80444EC: cyc -= 2; w8(r0 + 0, r3);
L_80444EE: cyc -= 2; ADDS(r0, r0, 0xBu);
L_80444F0: cyc -= 2; w8(r0 + 0, r3);
L_80444F2: cyc -= 2; r1 = rd8(r4 + 24);
L_80444F4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80444F6: cyc -= 2; SUBS(r0, 0u, r0);
L_80444F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80444FA: cyc -= 2; w8(r4 + 24, r0);
L_80444FC: cyc -= 2; r0 = rd8(r2 + 0);
L_80444FE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8044500: cyc -= 2; r1 &= r0; NZ(r1);
L_8044502: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8044504: cyc -= 2; r0 = 0x80D0D4Cu;
L_8044506: cyc -= 2; ADDS(r1, r1, r0);
L_8044508: cyc -= 2; r0 = ldr32(r4 + 80);
L_804450A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804450C: cyc -= 2; r2 = ldrsb(r1 + r2);
L_804450E: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8044510: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8044512: cyc -= 2; r3 = ldrsb(r1 + r3);
L_8044514: cyc -= 2; SUBS(r3, r3, 0x10u);
L_8044516: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8044518: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804451A: cyc -= 2; r14 = 0x806E51Eu;
L_804451C: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x804451Fu; pc = t & ~1u; goto out; }
L_804451E: cyc -= 2; r0 = ldr32(r4 + 80);
L_8044520: cyc -= 2; r0 = ldr16(r0 + 54);
L_8044522: cyc -= 2; w16(r4 + 54, r0);
L_8044524: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044526: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044528: cyc -= 2; r14 = 0x800352Cu;
L_804452A: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x804452Du; pc = t & ~1u; goto out; }
L_804452C: cyc -= 2; { pc = 0x8044556u; goto out; }
    pc = 0x804452Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2484(void)
{
    REGS();
    switch (pc) {
    case 0x8044534u: goto L_8044534;
    case 0x8044536u: goto L_8044536;
    case 0x8044538u: goto L_8044538;
    case 0x804453Au: goto L_804453A;
    case 0x804453Cu: goto L_804453C;
    case 0x804453Eu: goto L_804453E;
    case 0x8044540u: goto L_8044540;
    case 0x8044542u: goto L_8044542;
    case 0x8044544u: goto L_8044544;
    case 0x8044546u: goto L_8044546;
    case 0x8044548u: goto L_8044548;
    case 0x804454Au: goto L_804454A;
    case 0x804454Cu: goto L_804454C;
    case 0x804454Eu: goto L_804454E;
    case 0x8044550u: goto L_8044550;
    case 0x8044552u: goto L_8044552;
    case 0x8044554u: goto L_8044554;
    case 0x8044556u: goto L_8044556;
    case 0x8044558u: goto L_8044558;
    case 0x804455Au: goto L_804455A;
    case 0x804455Cu: goto L_804455C;
    case 0x804455Eu: goto L_804455E;
    case 0x8044560u: goto L_8044560;
    case 0x8044562u: goto L_8044562;
    case 0x8044564u: goto L_8044564;
    case 0x8044566u: goto L_8044566;
    case 0x8044568u: goto L_8044568;
    case 0x804456Au: goto L_804456A;
    case 0x804456Cu: goto L_804456C;
    case 0x804456Eu: goto L_804456E;
    case 0x8044570u: goto L_8044570;
    case 0x8044572u: goto L_8044572;
    case 0x8044574u: goto L_8044574;
    case 0x8044576u: goto L_8044576;
    case 0x8044578u: goto L_8044578;
    case 0x804457Au: goto L_804457A;
    case 0x804457Cu: goto L_804457C;
    case 0x804457Eu: goto L_804457E;
    case 0x8044580u: goto L_8044580;
    case 0x8044582u: goto L_8044582;
    case 0x8044584u: goto L_8044584;
    case 0x8044586u: goto L_8044586;
    case 0x8044588u: goto L_8044588;
    case 0x804458Au: goto L_804458A;
    case 0x804458Cu: goto L_804458C;
    case 0x804458Eu: goto L_804458E;
    case 0x8044590u: goto L_8044590;
    case 0x8044592u: goto L_8044592;
    case 0x8044594u: goto L_8044594;
    case 0x8044596u: goto L_8044596;
    case 0x8044598u: goto L_8044598;
    case 0x804459Au: goto L_804459A;
    case 0x804459Cu: goto L_804459C;
    case 0x804459Eu: goto L_804459E;
    case 0x80445A0u: goto L_80445A0;
    case 0x80445A2u: goto L_80445A2;
    case 0x80445A4u: goto L_80445A4;
    case 0x80445A6u: goto L_80445A6;
    case 0x80445A8u: goto L_80445A8;
    case 0x80445AAu: goto L_80445AA;
    case 0x80445ACu: goto L_80445AC;
    case 0x80445AEu: goto L_80445AE;
    case 0x80445B0u: goto L_80445B0;
    case 0x80445B2u: goto L_80445B2;
    case 0x80445B4u: goto L_80445B4;
    case 0x80445B6u: goto L_80445B6;
    case 0x80445B8u: goto L_80445B8;
    case 0x80445BAu: goto L_80445BA;
    case 0x80445BCu: goto L_80445BC;
    case 0x80445BEu: goto L_80445BE;
    case 0x80445C0u: goto L_80445C0;
    case 0x80445C2u: goto L_80445C2;
    case 0x80445C4u: goto L_80445C4;
    case 0x80445C6u: goto L_80445C6;
    case 0x80445C8u: goto L_80445C8;
    case 0x80445CAu: goto L_80445CA;
    case 0x80445CCu: goto L_80445CC;
    case 0x80445CEu: goto L_80445CE;
    case 0x80445D0u: goto L_80445D0;
    case 0x80445D2u: goto L_80445D2;
    case 0x80445D4u: goto L_80445D4;
    case 0x80445D6u: goto L_80445D6;
    case 0x80445D8u: goto L_80445D8;
    case 0x80445DAu: goto L_80445DA;
    case 0x80445DCu: goto L_80445DC;
    case 0x80445DEu: goto L_80445DE;
    case 0x80445E0u: goto L_80445E0;
    case 0x80445E2u: goto L_80445E2;
    case 0x80445E4u: goto L_80445E4;
    case 0x80445E6u: goto L_80445E6;
    case 0x80445E8u: goto L_80445E8;
    default: goto bad;
    }
L_8044534: cyc -= 2; w8(r4 + 12, r5);
L_8044536: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044538: cyc -= 2; ADDS(r0, r0, 0x74u);
L_804453A: cyc -= 2; w8(r0 + 0, r6);
L_804453C: cyc -= 2; ADDS(r0, r0, 0xFu);
L_804453E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8044540: cyc -= 2; w8(r0 + 0, r3);
L_8044542: cyc -= 2; r1 = rd8(r4 + 24);
L_8044544: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044546: cyc -= 2; SUBS(r0, 0u, r0);
L_8044548: cyc -= 2; r0 &= r1; NZ(r0);
L_804454A: cyc -= 2; r0 |= r2; NZ(r0);
L_804454C: cyc -= 2; w8(r4 + 24, r0);
L_804454E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044550: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8044552: cyc -= 2; r14 = 0x8003556u;
L_8044554: cyc -= 2; { u32 t = r14 + 3566; r14 = 0x8044557u; pc = t & ~1u; goto out; }
L_8044556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8044558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804455A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804455C: cyc -= 2; r0 = ldr32(r4 + 80);
L_804455E: cyc -= 2; r2 = rd8(r0 + 12);
L_8044560: cyc -= 2; CMP(r2, 0x3u);
L_8044562: cyc -= 2; if (fz) goto L_8044578;
L_8044564: cyc -= 2; CMP(r2, 0x3u);
L_8044566: cyc -= 2; if (!fz && fn == fv) goto L_804456E;
L_8044568: cyc -= 2; CMP(r2, 0x2u);
L_804456A: cyc -= 2; if (fz) goto L_80445A6;
L_804456C: cyc -= 2; goto L_80445B4;
L_804456E: cyc -= 2; CMP(r2, 0x5u);
L_8044570: cyc -= 2; if (fz) goto L_8044586;
L_8044572: cyc -= 2; CMP(r2, 0x6u);
L_8044574: cyc -= 2; if (fz) goto L_8044596;
L_8044576: cyc -= 2; goto L_80445B4;
L_8044578: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804457A: cyc -= 2; w8(r4 + 12, r2);
L_804457C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804457E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8044580: cyc -= 2; w8(r0 + 0, r1);
L_8044582: cyc -= 2; w8(r4 + 14, r1);
L_8044584: cyc -= 2; goto L_80445B4;
L_8044586: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8044588: cyc -= 2; w8(r4 + 12, r2);
L_804458A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804458C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_804458E: cyc -= 2; w8(r1 + 0, r0);
L_8044590: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044592: cyc -= 2; w8(r4 + 15, r0);
L_8044594: cyc -= 2; goto L_80445B4;
L_8044596: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8044598: cyc -= 2; w8(r4 + 12, r2);
L_804459A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804459C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_804459E: cyc -= 2; w8(r1 + 0, r0);
L_80445A0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80445A2: cyc -= 2; w8(r4 + 15, r0);
L_80445A4: cyc -= 2; goto L_80445B4;
L_80445A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80445A8: cyc -= 2; w8(r4 + 12, r2);
L_80445AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80445AC: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80445AE: cyc -= 2; w8(r0 + 0, r1);
L_80445B0: cyc -= 2; SUBS(r0, r0, 0x35u);
L_80445B2: cyc -= 2; w8(r0 + 0, r1);
L_80445B4: cyc -= 2; r0 = rd8(r4 + 12);
L_80445B6: cyc -= 2; CMP(r0, 0x1u);
L_80445B8: cyc -= 2; if (fz) goto L_80445C2;
L_80445BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80445BC: cyc -= 2; r14 = 0x80035C0u;
L_80445BE: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x80445C1u; pc = t & ~1u; goto out; }
L_80445C0: cyc -= 2; goto L_80445E8;
L_80445C2: cyc -= 2; r0 = rd8(r4 + 14);
L_80445C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80445C6: cyc -= 2; w8(r4 + 14, r0);
L_80445C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80445CA: cyc -= 2; CMP(r0, 0x0u);
L_80445CC: cyc -= 2; if (!fz) goto L_80445DC;
L_80445CE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80445D0: cyc -= 2; w8(r4 + 14, r0);
L_80445D2: cyc -= 2; r0 = rd8(r4 + 21);
L_80445D4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80445D6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80445D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80445DA: cyc -= 2; w8(r4 + 21, r0);
L_80445DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80445DE: cyc -= 2; r14 = 0x806E5E2u;
L_80445E0: cyc -= 2; { u32 t = r14 + 2810; r14 = 0x80445E3u; pc = t & ~1u; goto out; }
L_80445E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80445E4: cyc -= 2; r14 = 0x80035E8u;
L_80445E6: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80445E9u; pc = t & ~1u; goto out; }
L_80445E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80445EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2485(void)
{
    REGS();
    switch (pc) {
    case 0x80445ECu: goto L_80445EC;
    case 0x80445EEu: goto L_80445EE;
    case 0x80445F0u: goto L_80445F0;
    case 0x80445F2u: goto L_80445F2;
    case 0x80445F4u: goto L_80445F4;
    case 0x80445F6u: goto L_80445F6;
    case 0x80445F8u: goto L_80445F8;
    case 0x80445FAu: goto L_80445FA;
    case 0x80445FCu: goto L_80445FC;
    case 0x80445FEu: goto L_80445FE;
    case 0x8044600u: goto L_8044600;
    case 0x8044602u: goto L_8044602;
    case 0x8044604u: goto L_8044604;
    case 0x8044606u: goto L_8044606;
    case 0x8044608u: goto L_8044608;
    case 0x804460Au: goto L_804460A;
    case 0x804460Cu: goto L_804460C;
    case 0x804460Eu: goto L_804460E;
    case 0x8044610u: goto L_8044610;
    case 0x8044612u: goto L_8044612;
    case 0x8044614u: goto L_8044614;
    case 0x8044616u: goto L_8044616;
    case 0x8044618u: goto L_8044618;
    case 0x804461Au: goto L_804461A;
    case 0x804461Cu: goto L_804461C;
    case 0x804461Eu: goto L_804461E;
    case 0x8044620u: goto L_8044620;
    case 0x8044622u: goto L_8044622;
    case 0x8044624u: goto L_8044624;
    case 0x8044626u: goto L_8044626;
    case 0x8044628u: goto L_8044628;
    case 0x804462Au: goto L_804462A;
    case 0x804462Cu: goto L_804462C;
    case 0x804462Eu: goto L_804462E;
    case 0x8044630u: goto L_8044630;
    case 0x8044632u: goto L_8044632;
    case 0x8044634u: goto L_8044634;
    case 0x8044636u: goto L_8044636;
    case 0x8044638u: goto L_8044638;
    case 0x804463Au: goto L_804463A;
    case 0x804463Cu: goto L_804463C;
    case 0x804463Eu: goto L_804463E;
    case 0x8044640u: goto L_8044640;
    case 0x8044642u: goto L_8044642;
    case 0x8044644u: goto L_8044644;
    case 0x8044646u: goto L_8044646;
    case 0x8044648u: goto L_8044648;
    case 0x804464Au: goto L_804464A;
    case 0x804464Cu: goto L_804464C;
    case 0x804464Eu: goto L_804464E;
    case 0x8044650u: goto L_8044650;
    case 0x8044652u: goto L_8044652;
    case 0x8044654u: goto L_8044654;
    case 0x8044656u: goto L_8044656;
    case 0x8044658u: goto L_8044658;
    case 0x804465Au: goto L_804465A;
    case 0x804465Cu: goto L_804465C;
    case 0x804465Eu: goto L_804465E;
    case 0x8044660u: goto L_8044660;
    case 0x8044662u: goto L_8044662;
    case 0x8044664u: goto L_8044664;
    case 0x8044666u: goto L_8044666;
    case 0x8044668u: goto L_8044668;
    case 0x804466Au: goto L_804466A;
    case 0x804466Cu: goto L_804466C;
    case 0x804466Eu: goto L_804466E;
    case 0x8044670u: goto L_8044670;
    default: goto bad;
    }
L_80445EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80445EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80445F0: cyc -= 2; r3 = ldr32(r4 + 80);
L_80445F2: cyc -= 2; r0 = rd8(r3 + 12);
L_80445F4: cyc -= 2; CMP(r0, 0x1u);
L_80445F6: cyc -= 2; if (!fz) goto L_8044624;
L_80445F8: cyc -= 2; w8(r4 + 12, r0);
L_80445FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80445FC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80445FE: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_8044600: cyc -= 2; w8(r1 + 0, r0);
L_8044602: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044604: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044606: cyc -= 2; r14 = 0x804460Au;
L_8044608: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x804460Bu; pc = t & ~1u; goto out; }
L_804460A: cyc -= 2; r1 = rd8(r4 + 16);
L_804460C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804460E: cyc -= 2; r0 &= r1; NZ(r0);
L_8044610: cyc -= 2; CMP(r0, 0x0u);
L_8044612: cyc -= 2; if (fz) goto L_8044670;
L_8044614: cyc -= 2; r0 = rd8(r4 + 24);
L_8044616: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8044618: cyc -= 2; SUBS(r1, 0u, r1);
L_804461A: cyc -= 2; r1 &= r0; NZ(r1);
L_804461C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804461E: cyc -= 2; r1 |= r0; NZ(r1);
L_8044620: cyc -= 2; w8(r4 + 24, r1);
L_8044622: cyc -= 2; goto L_8044670;
L_8044624: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8044626: cyc -= 2; ADDS(r1, r1, 0x77u);
L_8044628: cyc -= 2; r0 = rd8(r1 + 0);
L_804462A: cyc -= 2; ADDS(r2, r0, 0x1u);
L_804462C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804462E: cyc -= 2; r2 &= r0; NZ(r2);
L_8044630: cyc -= 2; w8(r1 + 0, r2);
L_8044632: cyc -= 2; r1 = rd8(r4 + 16);
L_8044634: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8044636: cyc -= 2; r0 &= r1; NZ(r0);
L_8044638: cyc -= 2; CMP(r0, 0x0u);
L_804463A: cyc -= 2; if (fz) goto L_804465E;
L_804463C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804463E: cyc -= 2; r0 &= r2; NZ(r0);
L_8044640: cyc -= 2; CMP(r0, 0x0u);
L_8044642: cyc -= 2; if (fz) goto L_8044654;
L_8044644: cyc -= 2; r0 = rd8(r4 + 24);
L_8044646: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8044648: cyc -= 2; SUBS(r1, 0u, r1);
L_804464A: cyc -= 2; r1 &= r0; NZ(r1);
L_804464C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804464E: cyc -= 2; r1 |= r0; NZ(r1);
L_8044650: cyc -= 2; w8(r4 + 24, r1);
L_8044652: cyc -= 2; goto L_804465E;
L_8044654: cyc -= 2; r1 = rd8(r4 + 24);
L_8044656: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044658: cyc -= 2; SUBS(r0, 0u, r0);
L_804465A: cyc -= 2; r0 &= r1; NZ(r0);
L_804465C: cyc -= 2; w8(r4 + 24, r0);
L_804465E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8044660: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8044662: cyc -= 2; r0 = rd8(r0 + 0);
L_8044664: cyc -= 2; CMP(r0, 0x2u);
L_8044666: cyc -= 2; if (!fz) goto L_8044670;
L_8044668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804466A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804466C: cyc -= 2; r14 = 0x8044670u;
L_804466E: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8044671u; pc = t & ~1u; goto out; }
L_8044670: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044672u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2486(void)
{
    REGS();
    switch (pc) {
    case 0x8044674u: goto L_8044674;
    case 0x8044676u: goto L_8044676;
    case 0x8044678u: goto L_8044678;
    case 0x804467Au: goto L_804467A;
    case 0x804467Cu: goto L_804467C;
    case 0x804467Eu: goto L_804467E;
    case 0x8044680u: goto L_8044680;
    case 0x8044682u: goto L_8044682;
    case 0x8044684u: goto L_8044684;
    case 0x8044686u: goto L_8044686;
    case 0x8044688u: goto L_8044688;
    case 0x804468Au: goto L_804468A;
    case 0x804468Cu: goto L_804468C;
    case 0x804468Eu: goto L_804468E;
    case 0x8044690u: goto L_8044690;
    case 0x8044692u: goto L_8044692;
    case 0x8044694u: goto L_8044694;
    case 0x8044696u: goto L_8044696;
    case 0x8044698u: goto L_8044698;
    case 0x804469Au: goto L_804469A;
    case 0x804469Cu: goto L_804469C;
    case 0x804469Eu: goto L_804469E;
    case 0x80446A0u: goto L_80446A0;
    case 0x80446A2u: goto L_80446A2;
    case 0x80446A4u: goto L_80446A4;
    case 0x80446A6u: goto L_80446A6;
    case 0x80446A8u: goto L_80446A8;
    case 0x80446AAu: goto L_80446AA;
    case 0x80446ACu: goto L_80446AC;
    case 0x80446AEu: goto L_80446AE;
    case 0x80446B0u: goto L_80446B0;
    case 0x80446B2u: goto L_80446B2;
    case 0x80446B4u: goto L_80446B4;
    case 0x80446B6u: goto L_80446B6;
    case 0x80446B8u: goto L_80446B8;
    case 0x80446BAu: goto L_80446BA;
    case 0x80446BCu: goto L_80446BC;
    case 0x80446BEu: goto L_80446BE;
    case 0x80446C0u: goto L_80446C0;
    case 0x80446C2u: goto L_80446C2;
    case 0x80446C4u: goto L_80446C4;
    case 0x80446C6u: goto L_80446C6;
    case 0x80446C8u: goto L_80446C8;
    case 0x80446CAu: goto L_80446CA;
    case 0x80446CCu: goto L_80446CC;
    case 0x80446CEu: goto L_80446CE;
    case 0x80446D0u: goto L_80446D0;
    case 0x80446D2u: goto L_80446D2;
    case 0x80446D4u: goto L_80446D4;
    case 0x80446D6u: goto L_80446D6;
    case 0x80446D8u: goto L_80446D8;
    case 0x80446DAu: goto L_80446DA;
    case 0x80446DCu: goto L_80446DC;
    case 0x80446DEu: goto L_80446DE;
    case 0x80446E0u: goto L_80446E0;
    case 0x80446E2u: goto L_80446E2;
    case 0x80446E4u: goto L_80446E4;
    case 0x80446E6u: goto L_80446E6;
    case 0x80446E8u: goto L_80446E8;
    case 0x80446EAu: goto L_80446EA;
    case 0x80446ECu: goto L_80446EC;
    case 0x80446EEu: goto L_80446EE;
    case 0x80446F0u: goto L_80446F0;
    case 0x80446F2u: goto L_80446F2;
    case 0x80446F4u: goto L_80446F4;
    case 0x80446F6u: goto L_80446F6;
    case 0x80446F8u: goto L_80446F8;
    case 0x80446FAu: goto L_80446FA;
    case 0x80446FCu: goto L_80446FC;
    case 0x80446FEu: goto L_80446FE;
    case 0x8044700u: goto L_8044700;
    case 0x8044702u: goto L_8044702;
    case 0x8044704u: goto L_8044704;
    case 0x8044706u: goto L_8044706;
    case 0x8044708u: goto L_8044708;
    case 0x804470Au: goto L_804470A;
    case 0x804470Cu: goto L_804470C;
    case 0x804470Eu: goto L_804470E;
    case 0x8044710u: goto L_8044710;
    case 0x8044712u: goto L_8044712;
    case 0x8044714u: goto L_8044714;
    case 0x8044716u: goto L_8044716;
    case 0x8044718u: goto L_8044718;
    case 0x804471Au: goto L_804471A;
    case 0x804471Cu: goto L_804471C;
    case 0x804471Eu: goto L_804471E;
    case 0x8044720u: goto L_8044720;
    case 0x8044722u: goto L_8044722;
    case 0x8044724u: goto L_8044724;
    case 0x8044726u: goto L_8044726;
    case 0x8044728u: goto L_8044728;
    case 0x804472Au: goto L_804472A;
    case 0x804472Cu: goto L_804472C;
    case 0x804472Eu: goto L_804472E;
    case 0x8044730u: goto L_8044730;
    case 0x8044732u: goto L_8044732;
    case 0x8044734u: goto L_8044734;
    case 0x8044736u: goto L_8044736;
    case 0x8044738u: goto L_8044738;
    case 0x804473Au: goto L_804473A;
    case 0x804473Cu: goto L_804473C;
    case 0x804473Eu: goto L_804473E;
    case 0x8044740u: goto L_8044740;
    case 0x8044742u: goto L_8044742;
    case 0x8044744u: goto L_8044744;
    case 0x8044746u: goto L_8044746;
    case 0x8044748u: goto L_8044748;
    case 0x804474Au: goto L_804474A;
    case 0x804474Cu: goto L_804474C;
    case 0x804474Eu: goto L_804474E;
    case 0x8044750u: goto L_8044750;
    case 0x8044752u: goto L_8044752;
    case 0x8044754u: goto L_8044754;
    case 0x8044756u: goto L_8044756;
    case 0x8044758u: goto L_8044758;
    case 0x804475Au: goto L_804475A;
    case 0x804475Cu: goto L_804475C;
    case 0x804475Eu: goto L_804475E;
    case 0x8044760u: goto L_8044760;
    case 0x8044762u: goto L_8044762;
    case 0x8044764u: goto L_8044764;
    case 0x8044766u: goto L_8044766;
    case 0x8044768u: goto L_8044768;
    case 0x804476Au: goto L_804476A;
    case 0x804476Cu: goto L_804476C;
    case 0x804476Eu: goto L_804476E;
    case 0x8044770u: goto L_8044770;
    case 0x8044772u: goto L_8044772;
    case 0x8044774u: goto L_8044774;
    case 0x8044776u: goto L_8044776;
    case 0x8044778u: goto L_8044778;
    case 0x804477Au: goto L_804477A;
    case 0x804477Cu: goto L_804477C;
    case 0x804477Eu: goto L_804477E;
    case 0x8044780u: goto L_8044780;
    case 0x8044782u: goto L_8044782;
    case 0x8044784u: goto L_8044784;
    case 0x8044786u: goto L_8044786;
    case 0x8044788u: goto L_8044788;
    case 0x804478Au: goto L_804478A;
    case 0x804478Cu: goto L_804478C;
    case 0x804478Eu: goto L_804478E;
    case 0x8044790u: goto L_8044790;
    case 0x8044792u: goto L_8044792;
    case 0x8044794u: goto L_8044794;
    case 0x8044796u: goto L_8044796;
    case 0x8044798u: goto L_8044798;
    case 0x804479Au: goto L_804479A;
    case 0x804479Cu: goto L_804479C;
    case 0x804479Eu: goto L_804479E;
    case 0x80447A0u: goto L_80447A0;
    case 0x80447A2u: goto L_80447A2;
    case 0x80447A4u: goto L_80447A4;
    case 0x80447A6u: goto L_80447A6;
    case 0x80447A8u: goto L_80447A8;
    case 0x80447AAu: goto L_80447AA;
    case 0x80447ACu: goto L_80447AC;
    case 0x80447AEu: goto L_80447AE;
    case 0x80447B0u: goto L_80447B0;
    case 0x80447B2u: goto L_80447B2;
    case 0x80447B4u: goto L_80447B4;
    case 0x80447B6u: goto L_80447B6;
    case 0x80447B8u: goto L_80447B8;
    case 0x80447BAu: goto L_80447BA;
    case 0x80447BCu: goto L_80447BC;
    case 0x80447BEu: goto L_80447BE;
    case 0x80447C0u: goto L_80447C0;
    case 0x80447C2u: goto L_80447C2;
    case 0x80447C4u: goto L_80447C4;
    case 0x80447C6u: goto L_80447C6;
    case 0x80447C8u: goto L_80447C8;
    case 0x80447CAu: goto L_80447CA;
    case 0x80447CCu: goto L_80447CC;
    case 0x80447CEu: goto L_80447CE;
    case 0x80447D0u: goto L_80447D0;
    case 0x80447D2u: goto L_80447D2;
    case 0x80447D4u: goto L_80447D4;
    case 0x80447D6u: goto L_80447D6;
    case 0x80447D8u: goto L_80447D8;
    case 0x80447DAu: goto L_80447DA;
    case 0x80447DCu: goto L_80447DC;
    case 0x80447DEu: goto L_80447DE;
    case 0x80447E0u: goto L_80447E0;
    case 0x80447E2u: goto L_80447E2;
    case 0x80447E4u: goto L_80447E4;
    case 0x80447E6u: goto L_80447E6;
    case 0x80447E8u: goto L_80447E8;
    case 0x80447EAu: goto L_80447EA;
    case 0x80447ECu: goto L_80447EC;
    case 0x80447EEu: goto L_80447EE;
    case 0x80447F0u: goto L_80447F0;
    case 0x80447F2u: goto L_80447F2;
    case 0x80447F4u: goto L_80447F4;
    case 0x80447F6u: goto L_80447F6;
    case 0x80447F8u: goto L_80447F8;
    case 0x80447FAu: goto L_80447FA;
    case 0x80447FCu: goto L_80447FC;
    case 0x80447FEu: goto L_80447FE;
    case 0x8044800u: goto L_8044800;
    default: goto bad;
    }
L_8044674: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8044676: cyc -= 2; r7 = r8_;
L_8044678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_804467A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804467C: cyc -= 2; r5 = ldr32(r4 + 80);
L_804467E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044680: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8044682: cyc -= 2; r0 = rd8(r0 + 0);
L_8044684: cyc -= 2; CMP(r0, 0x3u);
L_8044686: cyc -= 2; if (!fz) goto L_804468A;
L_8044688: cyc -= 2; goto L_80447D4;
L_804468A: cyc -= 2; CMP(r0, 0x3u);
L_804468C: cyc -= 2; if (!fz && fn == fv) goto L_804469A;
L_804468E: cyc -= 2; CMP(r0, 0x1u);
L_8044690: cyc -= 2; if (fz) goto L_8044754;
L_8044692: cyc -= 2; CMP(r0, 0x2u);
L_8044694: cyc -= 2; if (!fz) goto L_8044698;
L_8044696: cyc -= 2; goto L_80447BA;
L_8044698: cyc -= 2; goto L_80447F6;
L_804469A: cyc -= 2; CMP(r0, 0xFEu);
L_804469C: cyc -= 2; if (fz) goto L_80446A4;
L_804469E: cyc -= 2; CMP(r0, 0xFFu);
L_80446A0: cyc -= 2; if (fz) goto L_80446C2;
L_80446A2: cyc -= 2; goto L_80447F6;
L_80446A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80446A6: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80446A8: cyc -= 2; r0 = rd8(r0 + 0);
L_80446AA: cyc -= 2; CMP(r0, 0x0u);
L_80446AC: cyc -= 2; if (!fz) goto L_80446B0;
L_80446AE: cyc -= 2; goto L_80447F6;
L_80446B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80446B2: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80446B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80446B6: cyc -= 2; CMP(r0, 0x2u);
L_80446B8: cyc -= 2; if (fz) goto L_80446BC;
L_80446BA: cyc -= 2; goto L_80447F6;
L_80446BC: cyc -= 2; r14 = 0x805D6C0u;
L_80446BE: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80446C1u; pc = t & ~1u; goto out; }
L_80446C0: cyc -= 2; goto L_80447F6;
L_80446C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80446C4: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80446C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80446C8: cyc -= 2; CMP(r0, 0x0u);
L_80446CA: cyc -= 2; if (!fz) goto L_80446CE;
L_80446CC: cyc -= 2; goto L_80447F6;
L_80446CE: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80446D0: cyc -= 2; ADDS(r6, r6, 0x74u);
L_80446D2: cyc -= 2; r0 = rd8(r6 + 0);
L_80446D4: cyc -= 2; CMP(r0, 0x0u);
L_80446D6: cyc -= 2; if (fz) goto L_80446DE;
L_80446D8: cyc -= 2; CMP(r0, 0x1u);
L_80446DA: cyc -= 2; if (fz) goto L_804470C;
L_80446DC: cyc -= 2; goto L_80447F6;
L_80446DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80446E0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80446E2: cyc -= 2; r1 = rd8(r0 + 0);
L_80446E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80446E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80446E8: cyc -= 2; CMP(r0, 0x0u);
L_80446EA: cyc -= 2; if (!fz) goto L_80446EE;
L_80446EC: cyc -= 2; goto L_80447F6;
L_80446EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80446F0: cyc -= 2; w8(r6 + 0, r0);
L_80446F2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80446F4: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80446F6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80446F8: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80446FA: cyc -= 2; SUBS(r2, r2, 0x10u);
L_80446FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80446FE: cyc -= 2; r14 = 0x8003702u;
L_8044700: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8044703u; pc = t & ~1u; goto out; }
L_8044702: cyc -= 2; w8(r4 + 21, r0);
L_8044704: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8044706: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8044708: cyc -= 2; w16(r4 + 36, r0);
L_804470A: cyc -= 2; goto L_80447F6;
L_804470C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804470E: cyc -= 2; r14 = 0x806E712u;
L_8044710: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8044713u; pc = t & ~1u; goto out; }
L_8044712: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8044714: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8044716: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044718: cyc -= 2; r2 = ldrsh(r5 + r0);
L_804471A: cyc -= 2; SUBS(r2, r2, 0x10u);
L_804471C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804471E: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8044720: cyc -= 2; r14 = 0x806E724u;
L_8044722: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x8044725u; pc = t & ~1u; goto out; }
L_8044724: cyc -= 2; CMP(r0, 0x0u);
L_8044726: cyc -= 2; if (fz) goto L_8044740;
L_8044728: cyc -= 2; r0 = rd8(r6 + 0);
L_804472A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804472C: cyc -= 2; w8(r6 + 0, r0);
L_804472E: cyc -= 2; r0 = ldr16(r5 + 46);
L_8044730: cyc -= 2; w16(r4 + 46, r0);
L_8044732: cyc -= 2; r0 = ldr16(r5 + 50);
L_8044734: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8044736: cyc -= 2; w16(r4 + 50, r0);
L_8044738: cyc -= 2; r0 = rd8(r5 + 14);
L_804473A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804473C: cyc -= 2; w8(r5 + 14, r0);
L_804473E: cyc -= 2; goto L_80447F6;
L_8044740: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8044742: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8044744: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044746: cyc -= 2; r2 = ldrsh(r5 + r0);
L_8044748: cyc -= 2; SUBS(r2, r2, 0x10u);
L_804474A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804474C: cyc -= 2; r14 = 0x8003750u;
L_804474E: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8044751u; pc = t & ~1u; goto out; }
L_8044750: cyc -= 2; w8(r4 + 21, r0);
L_8044752: cyc -= 2; goto L_80447F6;
L_8044754: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8044756: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8044758: cyc -= 2; r0 = rd8(r1 + 0);
L_804475A: cyc -= 2; CMP(r0, 0x0u);
L_804475C: cyc -= 2; if (!fz) goto L_8044770;
L_804475E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044760: cyc -= 2; w8(r1 + 0, r0);
L_8044762: cyc -= 2; r1 = rd8(r4 + 24);
L_8044764: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044766: cyc -= 2; SUBS(r0, 0u, r0);
L_8044768: cyc -= 2; r0 &= r1; NZ(r0);
L_804476A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804476C: cyc -= 2; r0 |= r1; NZ(r0);
L_804476E: cyc -= 2; w8(r4 + 24, r0);
L_8044770: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044772: cyc -= 2; r14 = 0x8044776u;
L_8044774: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x8044777u; pc = t & ~1u; goto out; }
L_8044776: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044778: cyc -= 2; ADDS(r0, r0, 0x86u);
L_804477A: cyc -= 2; r0 = rd8(r0 + 0);
L_804477C: cyc -= 2; CMP(r0, 0x1u);
L_804477E: cyc -= 2; if (!fc || fz) goto L_80447B4;
L_8044780: cyc -= 2; r0 = rd8(r4 + 24);
L_8044782: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8044784: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r6 = v >> 30; NZ(r6); }
L_8044786: cyc -= 2; CMP(r6, 0x1u);
L_8044788: cyc -= 2; if (!fz) goto L_80447B4;
L_804478A: cyc -= 2; r0 = 0x84u; NZ(r0);
L_804478C: cyc -= 2; ADDS(r0, r0, r4);
L_804478E: cyc -= 2; r8_ = r0;
L_8044790: cyc -= 2; r7 = rd8(r0 + 0);
L_8044792: cyc -= 2; CMP(r7, 0x0u);
L_8044794: cyc -= 2; if (!fz) goto L_80447B4;
L_8044796: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044798: cyc -= 2; r1 = 0x18u; NZ(r1);
L_804479A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804479C: cyc -= 2; r14 = 0x80497A0u;
L_804479E: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x80447A1u; pc = t & ~1u; goto out; }
L_80447A0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80447A2: cyc -= 2; CMP(r5, 0x0u);
L_80447A4: cyc -= 2; if (fz) goto L_80447B4;
L_80447A6: cyc -= 2; w8(r5 + 11, r6);
L_80447A8: cyc -= 2; w32(r5 + 80, r4);
L_80447AA: cyc -= 2; r0 = r8_;
L_80447AC: cyc -= 2; w8(r0 + 0, r6);
L_80447AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80447B0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80447B2: cyc -= 2; w8(r0 + 0, r7);
L_80447B4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80447B6: cyc -= 2; w8(r4 + 14, r0);
L_80447B8: cyc -= 2; goto L_80447F6;
L_80447BA: cyc -= 2; r0 = rd8(r4 + 14);
L_80447BC: cyc -= 2; CMP(r0, 0x0u);
L_80447BE: cyc -= 2; if (fz) goto L_80447F6;
L_80447C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80447C2: cyc -= 2; w8(r4 + 14, r0);
L_80447C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80447C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80447C8: cyc -= 2; CMP(r0, 0x10u);
L_80447CA: cyc -= 2; if (fc && !fz) goto L_80447F6;
L_80447CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80447CE: cyc -= 2; r14 = 0x806E7D2u;
L_80447D0: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x80447D3u; pc = t & ~1u; goto out; }
L_80447D2: cyc -= 2; goto L_80447F6;
L_80447D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80447D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80447D8: cyc -= 2; r14 = 0x80447DCu;
L_80447DA: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x80447DDu; pc = t & ~1u; goto out; }
L_80447DC: cyc -= 2; r0 = rd8(r4 + 24);
L_80447DE: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80447E0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80447E2: cyc -= 2; CMP(r0, 0x1u);
L_80447E4: cyc -= 2; if (!fz) goto L_80447EE;
L_80447E6: cyc -= 2; r1 = rd8(r4 + 16);
L_80447E8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80447EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80447EC: cyc -= 2; goto L_80447F4;
L_80447EE: cyc -= 2; r1 = rd8(r4 + 16);
L_80447F0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80447F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80447F4: cyc -= 2; w8(r4 + 16, r0);
L_80447F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80447F8: cyc -= 2; r14 = 0x80037FCu;
L_80447FA: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x80447FDu; pc = t & ~1u; goto out; }
L_80447FC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80447FE: cyc -= 2; r8_ = r3;
L_8044800: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2487(void)
{
    REGS();
    switch (pc) {
    case 0x8044804u: goto L_8044804;
    case 0x8044806u: goto L_8044806;
    case 0x8044808u: goto L_8044808;
    case 0x804480Au: goto L_804480A;
    case 0x804480Cu: goto L_804480C;
    case 0x804480Eu: goto L_804480E;
    case 0x8044810u: goto L_8044810;
    case 0x8044812u: goto L_8044812;
    case 0x8044814u: goto L_8044814;
    case 0x8044816u: goto L_8044816;
    case 0x8044818u: goto L_8044818;
    case 0x804481Au: goto L_804481A;
    case 0x804481Cu: goto L_804481C;
    case 0x804481Eu: goto L_804481E;
    case 0x8044820u: goto L_8044820;
    case 0x8044822u: goto L_8044822;
    case 0x8044824u: goto L_8044824;
    case 0x8044826u: goto L_8044826;
    case 0x8044828u: goto L_8044828;
    case 0x804482Au: goto L_804482A;
    case 0x804482Cu: goto L_804482C;
    case 0x804482Eu: goto L_804482E;
    case 0x8044830u: goto L_8044830;
    case 0x8044832u: goto L_8044832;
    case 0x8044834u: goto L_8044834;
    case 0x8044836u: goto L_8044836;
    case 0x8044838u: goto L_8044838;
    case 0x804483Au: goto L_804483A;
    case 0x804483Cu: goto L_804483C;
    case 0x804483Eu: goto L_804483E;
    case 0x8044840u: goto L_8044840;
    case 0x8044842u: goto L_8044842;
    case 0x8044844u: goto L_8044844;
    case 0x8044846u: goto L_8044846;
    case 0x8044848u: goto L_8044848;
    case 0x804484Au: goto L_804484A;
    case 0x804484Cu: goto L_804484C;
    case 0x804484Eu: goto L_804484E;
    case 0x8044850u: goto L_8044850;
    case 0x8044852u: goto L_8044852;
    case 0x8044854u: goto L_8044854;
    case 0x8044856u: goto L_8044856;
    case 0x8044858u: goto L_8044858;
    case 0x804485Au: goto L_804485A;
    case 0x804485Cu: goto L_804485C;
    case 0x804485Eu: goto L_804485E;
    case 0x8044860u: goto L_8044860;
    case 0x8044862u: goto L_8044862;
    case 0x8044864u: goto L_8044864;
    case 0x8044866u: goto L_8044866;
    case 0x8044868u: goto L_8044868;
    case 0x804486Au: goto L_804486A;
    case 0x804486Cu: goto L_804486C;
    case 0x804486Eu: goto L_804486E;
    case 0x8044870u: goto L_8044870;
    case 0x8044872u: goto L_8044872;
    case 0x8044874u: goto L_8044874;
    case 0x8044876u: goto L_8044876;
    case 0x8044878u: goto L_8044878;
    case 0x804487Au: goto L_804487A;
    case 0x804487Cu: goto L_804487C;
    case 0x804487Eu: goto L_804487E;
    case 0x8044880u: goto L_8044880;
    case 0x8044882u: goto L_8044882;
    case 0x8044884u: goto L_8044884;
    case 0x8044886u: goto L_8044886;
    case 0x8044888u: goto L_8044888;
    case 0x804488Au: goto L_804488A;
    case 0x804488Cu: goto L_804488C;
    case 0x804488Eu: goto L_804488E;
    case 0x8044890u: goto L_8044890;
    case 0x8044892u: goto L_8044892;
    case 0x8044894u: goto L_8044894;
    case 0x8044896u: goto L_8044896;
    case 0x8044898u: goto L_8044898;
    case 0x804489Au: goto L_804489A;
    case 0x804489Cu: goto L_804489C;
    case 0x804489Eu: goto L_804489E;
    case 0x80448A0u: goto L_80448A0;
    case 0x80448A2u: goto L_80448A2;
    case 0x80448A4u: goto L_80448A4;
    case 0x80448A6u: goto L_80448A6;
    case 0x80448A8u: goto L_80448A8;
    case 0x80448AAu: goto L_80448AA;
    case 0x80448ACu: goto L_80448AC;
    case 0x80448AEu: goto L_80448AE;
    case 0x80448B0u: goto L_80448B0;
    case 0x80448B2u: goto L_80448B2;
    case 0x80448B4u: goto L_80448B4;
    case 0x80448B6u: goto L_80448B6;
    case 0x80448B8u: goto L_80448B8;
    case 0x80448BAu: goto L_80448BA;
    case 0x80448BCu: goto L_80448BC;
    case 0x80448BEu: goto L_80448BE;
    case 0x80448C0u: goto L_80448C0;
    case 0x80448C2u: goto L_80448C2;
    case 0x80448C4u: goto L_80448C4;
    case 0x80448C6u: goto L_80448C6;
    case 0x80448C8u: goto L_80448C8;
    case 0x80448CAu: goto L_80448CA;
    case 0x80448CCu: goto L_80448CC;
    case 0x80448CEu: goto L_80448CE;
    case 0x80448D0u: goto L_80448D0;
    case 0x80448D2u: goto L_80448D2;
    case 0x80448D4u: goto L_80448D4;
    case 0x80448D6u: goto L_80448D6;
    case 0x80448D8u: goto L_80448D8;
    case 0x80448DAu: goto L_80448DA;
    case 0x80448DCu: goto L_80448DC;
    case 0x80448DEu: goto L_80448DE;
    case 0x80448E0u: goto L_80448E0;
    case 0x80448E2u: goto L_80448E2;
    case 0x80448E4u: goto L_80448E4;
    case 0x80448E6u: goto L_80448E6;
    case 0x80448E8u: goto L_80448E8;
    case 0x80448EAu: goto L_80448EA;
    case 0x80448ECu: goto L_80448EC;
    case 0x80448EEu: goto L_80448EE;
    case 0x80448F0u: goto L_80448F0;
    case 0x80448F2u: goto L_80448F2;
    case 0x80448F4u: goto L_80448F4;
    case 0x80448F6u: goto L_80448F6;
    case 0x80448F8u: goto L_80448F8;
    case 0x80448FAu: goto L_80448FA;
    case 0x80448FCu: goto L_80448FC;
    case 0x80448FEu: goto L_80448FE;
    case 0x8044900u: goto L_8044900;
    case 0x8044902u: goto L_8044902;
    case 0x8044904u: goto L_8044904;
    case 0x8044906u: goto L_8044906;
    case 0x8044908u: goto L_8044908;
    case 0x804490Au: goto L_804490A;
    case 0x804490Cu: goto L_804490C;
    case 0x804490Eu: goto L_804490E;
    default: goto bad;
    }
L_8044804: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8044806: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8044808: cyc -= 2; r4 = ldr32(r5 + 80);
L_804480A: cyc -= 2; r14 = 0x800380Eu;
L_804480C: cyc -= 2; { u32 t = r14 + 2882; r14 = 0x804480Fu; pc = t & ~1u; goto out; }
L_804480E: cyc -= 2; r0 = rd8(r4 + 12);
L_8044810: cyc -= 2; CMP(r0, 0x1u);
L_8044812: cyc -= 2; if (fz) goto L_804489C;
L_8044814: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8044816: cyc -= 2; ADDS(r6, r6, 0x74u);
L_8044818: cyc -= 2; r0 = rd8(r6 + 0);
L_804481A: cyc -= 2; CMP(r0, 0x1u);
L_804481C: cyc -= 2; if (fz) goto L_8044876;
L_804481E: cyc -= 2; CMP(r0, 0x1u);
L_8044820: cyc -= 2; if (!fz && fn == fv) goto L_8044828;
L_8044822: cyc -= 2; CMP(r0, 0x0u);
L_8044824: cyc -= 2; if (fz) goto L_8044832;
L_8044826: cyc -= 2; goto L_804490E;
L_8044828: cyc -= 2; CMP(r0, 0x2u);
L_804482A: cyc -= 2; if (fz) goto L_80448D2;
L_804482C: cyc -= 2; CMP(r0, 0x3u);
L_804482E: cyc -= 2; if (fz) goto L_8044904;
L_8044830: cyc -= 2; goto L_804490E;
L_8044832: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044834: cyc -= 2; r14 = 0x806E838u;
L_8044836: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x8044839u; pc = t & ~1u; goto out; }
L_8044838: cyc -= 2; r0 = rd8(r5 + 14);
L_804483A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804483C: cyc -= 2; w8(r5 + 14, r0);
L_804483E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044840: cyc -= 2; CMP(r0, 0x0u);
L_8044842: cyc -= 2; if (!fz) goto L_804490E;
L_8044844: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8044846: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8044848: cyc -= 2; r0 = rd8(r1 + 0);
L_804484A: cyc -= 2; CMP(r0, 0x0u);
L_804484C: cyc -= 2; if (!fz) goto L_8044858;
L_804484E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044850: cyc -= 2; w8(r1 + 0, r0);
L_8044852: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8044854: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044856: cyc -= 2; w16(r5 + 36, r0);
L_8044858: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804485A: cyc -= 2; w8(r5 + 14, r0);
L_804485C: cyc -= 2; r0 = rd8(r5 + 21);
L_804485E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044860: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8044862: cyc -= 2; r0 &= r1; NZ(r0);
L_8044864: cyc -= 2; w8(r5 + 21, r0);
L_8044866: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044868: cyc -= 2; ADDS(r0, r0, 0x80u);
L_804486A: cyc -= 2; r0 = rd8(r0 + 0);
L_804486C: cyc -= 2; CMP(r0, 0x0u);
L_804486E: cyc -= 2; if (!fz) goto L_804490E;
L_8044870: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044872: cyc -= 2; w8(r6 + 0, r0);
L_8044874: cyc -= 2; goto L_804490E;
L_8044876: cyc -= 2; r0 = rd8(r5 + 14);
L_8044878: cyc -= 2; CMP(r0, 0x2u);
L_804487A: cyc -= 2; if (fz) goto L_8044890;
L_804487C: cyc -= 2; CMP(r0, 0x2u);
L_804487E: cyc -= 2; if (!fz && fn == fv) goto L_8044886;
L_8044880: cyc -= 2; CMP(r0, 0x1u);
L_8044882: cyc -= 2; if (fz) goto L_80448A6;
L_8044884: cyc -= 2; goto L_804490E;
L_8044886: cyc -= 2; CMP(r0, 0x3u);
L_8044888: cyc -= 2; if (fz) goto L_80448C6;
L_804488A: cyc -= 2; CMP(r0, 0x4u);
L_804488C: cyc -= 2; if (fz) goto L_80448C0;
L_804488E: cyc -= 2; goto L_804490E;
L_8044890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044892: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8044894: cyc -= 2; r0 = rd8(r0 + 0);
L_8044896: cyc -= 2; CMP(r0, 0x0u);
L_8044898: cyc -= 2; if (!fz) goto L_804490E;
L_804489A: cyc -= 2; w8(r5 + 15, r0);
L_804489C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804489E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80448A0: cyc -= 2; r14 = 0x80448A4u;
L_80448A2: cyc -= 2; { u32 t = r14 + 988; r14 = 0x80448A5u; pc = t & ~1u; goto out; }
L_80448A4: cyc -= 2; goto L_804490E;
L_80448A6: cyc -= 2; r0 = rd8(r5 + 21);
L_80448A8: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80448AA: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_80448AC: cyc -= 2; r0 &= r4; NZ(r0);
L_80448AE: cyc -= 2; w8(r5 + 21, r0);
L_80448B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80448B2: cyc -= 2; r14 = 0x806E8B6u;
L_80448B4: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80448B7u; pc = t & ~1u; goto out; }
L_80448B6: cyc -= 2; r0 = rd8(r5 + 21);
L_80448B8: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80448BA: cyc -= 2; r0 &= r4; NZ(r0);
L_80448BC: cyc -= 2; w8(r5 + 21, r0);
L_80448BE: cyc -= 2; goto L_80448CC;
L_80448C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80448C2: cyc -= 2; r14 = 0x806E8C6u;
L_80448C4: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x80448C7u; pc = t & ~1u; goto out; }
L_80448C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80448C8: cyc -= 2; r14 = 0x806E8CCu;
L_80448CA: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x80448CDu; pc = t & ~1u; goto out; }
L_80448CC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80448CE: cyc -= 2; w8(r5 + 14, r0);
L_80448D0: cyc -= 2; goto L_804490E;
L_80448D2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80448D4: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80448D6: cyc -= 2; r0 = rd8(r1 + 0);
L_80448D8: cyc -= 2; CMP(r0, 0x0u);
L_80448DA: cyc -= 2; if (!fz) goto L_804490E;
L_80448DC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80448DE: cyc -= 2; w8(r1 + 0, r0);
L_80448E0: cyc -= 2; r0 = rd8(r5 + 24);
L_80448E2: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80448E4: cyc -= 2; CMP(r0, 0x0u);
L_80448E6: cyc -= 2; if (fz) goto L_804490E;
L_80448E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80448EA: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80448EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80448EE: cyc -= 2; r14 = 0x80498F2u;
L_80448F0: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80448F3u; pc = t & ~1u; goto out; }
L_80448F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80448F4: cyc -= 2; CMP(r4, 0x0u);
L_80448F6: cyc -= 2; if (fz) goto L_804490E;
L_80448F8: cyc -= 2; r0 = ldr16(r4 + 50);
L_80448FA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80448FC: cyc -= 2; w16(r4 + 50, r0);
L_80448FE: cyc -= 2; w32(r4 + 80, r5);
L_8044900: cyc -= 2; w32(r5 + 84, r4);
L_8044902: cyc -= 2; goto L_804490E;
L_8044904: cyc -= 2; r0 = rd8(r5 + 15);
L_8044906: cyc -= 2; CMP(r0, 0x0u);
L_8044908: cyc -= 2; if (fz) goto L_804490E;
L_804490A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804490C: cyc -= 2; w8(r5 + 15, r0);
L_804490E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2488(void)
{
    REGS();
    switch (pc) {
    case 0x8044910u: goto L_8044910;
    case 0x8044912u: goto L_8044912;
    case 0x8044914u: goto L_8044914;
    case 0x8044916u: goto L_8044916;
    case 0x8044918u: goto L_8044918;
    case 0x804491Au: goto L_804491A;
    case 0x804491Cu: goto L_804491C;
    case 0x804491Eu: goto L_804491E;
    case 0x8044920u: goto L_8044920;
    case 0x8044922u: goto L_8044922;
    case 0x8044924u: goto L_8044924;
    case 0x8044926u: goto L_8044926;
    case 0x8044928u: goto L_8044928;
    case 0x804492Au: goto L_804492A;
    case 0x804492Cu: goto L_804492C;
    case 0x804492Eu: goto L_804492E;
    case 0x8044930u: goto L_8044930;
    case 0x8044932u: goto L_8044932;
    case 0x8044934u: goto L_8044934;
    case 0x8044936u: goto L_8044936;
    case 0x8044938u: goto L_8044938;
    case 0x804493Au: goto L_804493A;
    case 0x804493Cu: goto L_804493C;
    case 0x804493Eu: goto L_804493E;
    case 0x8044940u: goto L_8044940;
    case 0x8044942u: goto L_8044942;
    case 0x8044944u: goto L_8044944;
    case 0x8044946u: goto L_8044946;
    case 0x8044948u: goto L_8044948;
    case 0x804494Au: goto L_804494A;
    case 0x804494Cu: goto L_804494C;
    case 0x804494Eu: goto L_804494E;
    case 0x8044950u: goto L_8044950;
    case 0x8044952u: goto L_8044952;
    case 0x8044954u: goto L_8044954;
    case 0x8044956u: goto L_8044956;
    case 0x8044958u: goto L_8044958;
    case 0x804495Au: goto L_804495A;
    case 0x804495Cu: goto L_804495C;
    case 0x804495Eu: goto L_804495E;
    case 0x8044960u: goto L_8044960;
    case 0x8044962u: goto L_8044962;
    case 0x8044964u: goto L_8044964;
    case 0x8044966u: goto L_8044966;
    case 0x8044968u: goto L_8044968;
    case 0x804496Au: goto L_804496A;
    case 0x804496Cu: goto L_804496C;
    case 0x804496Eu: goto L_804496E;
    case 0x8044970u: goto L_8044970;
    case 0x8044972u: goto L_8044972;
    case 0x8044974u: goto L_8044974;
    case 0x8044976u: goto L_8044976;
    case 0x8044978u: goto L_8044978;
    case 0x804497Au: goto L_804497A;
    case 0x804497Cu: goto L_804497C;
    case 0x804497Eu: goto L_804497E;
    case 0x8044980u: goto L_8044980;
    case 0x8044982u: goto L_8044982;
    case 0x8044984u: goto L_8044984;
    case 0x8044986u: goto L_8044986;
    case 0x8044988u: goto L_8044988;
    case 0x804498Au: goto L_804498A;
    case 0x804498Cu: goto L_804498C;
    case 0x804498Eu: goto L_804498E;
    case 0x8044990u: goto L_8044990;
    case 0x8044992u: goto L_8044992;
    case 0x8044994u: goto L_8044994;
    case 0x8044996u: goto L_8044996;
    case 0x8044998u: goto L_8044998;
    case 0x804499Au: goto L_804499A;
    case 0x804499Cu: goto L_804499C;
    case 0x804499Eu: goto L_804499E;
    case 0x80449A0u: goto L_80449A0;
    case 0x80449A2u: goto L_80449A2;
    case 0x80449A4u: goto L_80449A4;
    case 0x80449A6u: goto L_80449A6;
    case 0x80449A8u: goto L_80449A8;
    case 0x80449AAu: goto L_80449AA;
    case 0x80449ACu: goto L_80449AC;
    case 0x80449AEu: goto L_80449AE;
    case 0x80449B0u: goto L_80449B0;
    case 0x80449B2u: goto L_80449B2;
    case 0x80449B4u: goto L_80449B4;
    case 0x80449B6u: goto L_80449B6;
    case 0x80449B8u: goto L_80449B8;
    case 0x80449BAu: goto L_80449BA;
    case 0x80449BCu: goto L_80449BC;
    case 0x80449BEu: goto L_80449BE;
    case 0x80449C0u: goto L_80449C0;
    case 0x80449C2u: goto L_80449C2;
    case 0x80449C4u: goto L_80449C4;
    case 0x80449C6u: goto L_80449C6;
    case 0x80449C8u: goto L_80449C8;
    case 0x80449CAu: goto L_80449CA;
    case 0x80449CCu: goto L_80449CC;
    case 0x80449CEu: goto L_80449CE;
    case 0x80449D0u: goto L_80449D0;
    case 0x80449D2u: goto L_80449D2;
    case 0x80449D4u: goto L_80449D4;
    case 0x80449D6u: goto L_80449D6;
    case 0x80449D8u: goto L_80449D8;
    case 0x80449DAu: goto L_80449DA;
    case 0x80449DCu: goto L_80449DC;
    case 0x80449DEu: goto L_80449DE;
    case 0x80449E0u: goto L_80449E0;
    case 0x80449E2u: goto L_80449E2;
    case 0x80449E4u: goto L_80449E4;
    case 0x80449E6u: goto L_80449E6;
    case 0x80449E8u: goto L_80449E8;
    case 0x80449EAu: goto L_80449EA;
    case 0x80449ECu: goto L_80449EC;
    case 0x80449EEu: goto L_80449EE;
    case 0x80449F0u: goto L_80449F0;
    case 0x80449F2u: goto L_80449F2;
    case 0x80449F4u: goto L_80449F4;
    case 0x80449F6u: goto L_80449F6;
    case 0x80449F8u: goto L_80449F8;
    case 0x80449FAu: goto L_80449FA;
    case 0x80449FCu: goto L_80449FC;
    case 0x80449FEu: goto L_80449FE;
    case 0x8044A00u: goto L_8044A00;
    case 0x8044A02u: goto L_8044A02;
    case 0x8044A04u: goto L_8044A04;
    case 0x8044A06u: goto L_8044A06;
    case 0x8044A08u: goto L_8044A08;
    case 0x8044A0Au: goto L_8044A0A;
    case 0x8044A0Cu: goto L_8044A0C;
    case 0x8044A0Eu: goto L_8044A0E;
    case 0x8044A10u: goto L_8044A10;
    case 0x8044A12u: goto L_8044A12;
    case 0x8044A14u: goto L_8044A14;
    case 0x8044A16u: goto L_8044A16;
    case 0x8044A18u: goto L_8044A18;
    case 0x8044A1Au: goto L_8044A1A;
    case 0x8044A1Cu: goto L_8044A1C;
    case 0x8044A1Eu: goto L_8044A1E;
    case 0x8044A20u: goto L_8044A20;
    case 0x8044A22u: goto L_8044A22;
    case 0x8044A24u: goto L_8044A24;
    case 0x8044A26u: goto L_8044A26;
    case 0x8044A28u: goto L_8044A28;
    case 0x8044A2Au: goto L_8044A2A;
    case 0x8044A2Cu: goto L_8044A2C;
    case 0x8044A2Eu: goto L_8044A2E;
    case 0x8044A30u: goto L_8044A30;
    case 0x8044A32u: goto L_8044A32;
    case 0x8044A34u: goto L_8044A34;
    case 0x8044A36u: goto L_8044A36;
    case 0x8044A38u: goto L_8044A38;
    case 0x8044A3Au: goto L_8044A3A;
    case 0x8044A3Cu: goto L_8044A3C;
    case 0x8044A3Eu: goto L_8044A3E;
    case 0x8044A40u: goto L_8044A40;
    case 0x8044A42u: goto L_8044A42;
    case 0x8044A44u: goto L_8044A44;
    case 0x8044A46u: goto L_8044A46;
    case 0x8044A48u: goto L_8044A48;
    case 0x8044A4Au: goto L_8044A4A;
    case 0x8044A4Cu: goto L_8044A4C;
    case 0x8044A4Eu: goto L_8044A4E;
    case 0x8044A50u: goto L_8044A50;
    case 0x8044A52u: goto L_8044A52;
    case 0x8044A54u: goto L_8044A54;
    case 0x8044A56u: goto L_8044A56;
    case 0x8044A58u: goto L_8044A58;
    case 0x8044A5Au: goto L_8044A5A;
    case 0x8044A5Cu: goto L_8044A5C;
    case 0x8044A5Eu: goto L_8044A5E;
    case 0x8044A60u: goto L_8044A60;
    case 0x8044A62u: goto L_8044A62;
    case 0x8044A64u: goto L_8044A64;
    case 0x8044A66u: goto L_8044A66;
    case 0x8044A68u: goto L_8044A68;
    case 0x8044A6Au: goto L_8044A6A;
    case 0x8044A6Cu: goto L_8044A6C;
    case 0x8044A6Eu: goto L_8044A6E;
    case 0x8044A70u: goto L_8044A70;
    case 0x8044A72u: goto L_8044A72;
    case 0x8044A74u: goto L_8044A74;
    case 0x8044A76u: goto L_8044A76;
    case 0x8044A78u: goto L_8044A78;
    case 0x8044A7Au: goto L_8044A7A;
    case 0x8044A7Cu: goto L_8044A7C;
    case 0x8044A7Eu: goto L_8044A7E;
    case 0x8044A80u: goto L_8044A80;
    case 0x8044A82u: goto L_8044A82;
    case 0x8044A84u: goto L_8044A84;
    case 0x8044A86u: goto L_8044A86;
    case 0x8044A88u: goto L_8044A88;
    case 0x8044A8Au: goto L_8044A8A;
    case 0x8044A8Cu: goto L_8044A8C;
    case 0x8044A8Eu: goto L_8044A8E;
    case 0x8044A90u: goto L_8044A90;
    case 0x8044A92u: goto L_8044A92;
    case 0x8044A94u: goto L_8044A94;
    case 0x8044A96u: goto L_8044A96;
    case 0x8044A98u: goto L_8044A98;
    case 0x8044A9Au: goto L_8044A9A;
    case 0x8044A9Cu: goto L_8044A9C;
    case 0x8044A9Eu: goto L_8044A9E;
    case 0x8044AA0u: goto L_8044AA0;
    case 0x8044AA2u: goto L_8044AA2;
    case 0x8044AA4u: goto L_8044AA4;
    case 0x8044AA6u: goto L_8044AA6;
    case 0x8044AA8u: goto L_8044AA8;
    case 0x8044AAAu: goto L_8044AAA;
    case 0x8044AACu: goto L_8044AAC;
    case 0x8044AAEu: goto L_8044AAE;
    case 0x8044AB0u: goto L_8044AB0;
    case 0x8044AB2u: goto L_8044AB2;
    case 0x8044AB4u: goto L_8044AB4;
    case 0x8044AB6u: goto L_8044AB6;
    case 0x8044AB8u: goto L_8044AB8;
    case 0x8044ABAu: goto L_8044ABA;
    case 0x8044ABCu: goto L_8044ABC;
    case 0x8044ABEu: goto L_8044ABE;
    case 0x8044AC0u: goto L_8044AC0;
    case 0x8044AC2u: goto L_8044AC2;
    case 0x8044AC4u: goto L_8044AC4;
    case 0x8044AC6u: goto L_8044AC6;
    case 0x8044AC8u: goto L_8044AC8;
    case 0x8044ACAu: goto L_8044ACA;
    case 0x8044ACCu: goto L_8044ACC;
    case 0x8044ACEu: goto L_8044ACE;
    case 0x8044AD0u: goto L_8044AD0;
    case 0x8044AD2u: goto L_8044AD2;
    case 0x8044AD4u: goto L_8044AD4;
    case 0x8044AD6u: goto L_8044AD6;
    case 0x8044AD8u: goto L_8044AD8;
    case 0x8044ADAu: goto L_8044ADA;
    case 0x8044ADCu: goto L_8044ADC;
    case 0x8044ADEu: goto L_8044ADE;
    case 0x8044AE0u: goto L_8044AE0;
    case 0x8044AE2u: goto L_8044AE2;
    case 0x8044AE4u: goto L_8044AE4;
    case 0x8044AE6u: goto L_8044AE6;
    case 0x8044AE8u: goto L_8044AE8;
    case 0x8044AEAu: goto L_8044AEA;
    case 0x8044AECu: goto L_8044AEC;
    case 0x8044AEEu: goto L_8044AEE;
    case 0x8044AF0u: goto L_8044AF0;
    case 0x8044AF2u: goto L_8044AF2;
    case 0x8044AF4u: goto L_8044AF4;
    case 0x8044AF6u: goto L_8044AF6;
    case 0x8044AF8u: goto L_8044AF8;
    case 0x8044AFAu: goto L_8044AFA;
    case 0x8044AFCu: goto L_8044AFC;
    case 0x8044AFEu: goto L_8044AFE;
    case 0x8044B00u: goto L_8044B00;
    case 0x8044B02u: goto L_8044B02;
    case 0x8044B04u: goto L_8044B04;
    case 0x8044B06u: goto L_8044B06;
    case 0x8044B08u: goto L_8044B08;
    case 0x8044B0Au: goto L_8044B0A;
    case 0x8044B0Cu: goto L_8044B0C;
    case 0x8044B0Eu: goto L_8044B0E;
    case 0x8044B10u: goto L_8044B10;
    case 0x8044B12u: goto L_8044B12;
    case 0x8044B14u: goto L_8044B14;
    case 0x8044B16u: goto L_8044B16;
    default: goto bad;
    }
L_8044910: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8044912: cyc -= 2; r7 = r8_;
L_8044914: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8044916: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044918: cyc -= 2; r6 = ldr32(r4 + 80);
L_804491A: cyc -= 2; r14 = 0x800391Eu;
L_804491C: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x804491Fu; pc = t & ~1u; goto out; }
L_804491E: cyc -= 2; r0 = rd8(r6 + 12);
L_8044920: cyc -= 2; CMP(r0, 0x1u);
L_8044922: cyc -= 2; if (!fz) goto L_8044932;
L_8044924: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044926: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044928: cyc -= 2; r14 = 0x804492Cu;
L_804492A: cyc -= 2; { u32 t = r14 + 852; r14 = 0x804492Du; pc = t & ~1u; goto out; }
L_804492C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804492E: cyc -= 2; w8(r4 + 14, r0);
L_8044930: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044932: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8044934: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8044936: cyc -= 2; r5 = rd8(r0 + 0);
L_8044938: cyc -= 2; CMP(r5, 0x1u);
L_804493A: cyc -= 2; if (!fz) goto L_804493E;
L_804493C: cyc -= 2; { pc = 0x8044B1Cu; goto out; }
L_804493E: cyc -= 2; CMP(r5, 0x1u);
L_8044940: cyc -= 2; if (!fz && fn == fv) goto L_8044948;
L_8044942: cyc -= 2; CMP(r5, 0x0u);
L_8044944: cyc -= 2; if (fz) goto L_8044956;
L_8044946: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044948: cyc -= 2; CMP(r5, 0x2u);
L_804494A: cyc -= 2; if (!fz) goto L_804494E;
L_804494C: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_804494E: cyc -= 2; CMP(r5, 0x3u);
L_8044950: cyc -= 2; if (!fz) goto L_8044954;
L_8044952: cyc -= 2; { pc = 0x8044B76u; goto out; }
L_8044954: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044958: cyc -= 2; r14 = 0x806E95Cu;
L_804495A: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x804495Du; pc = t & ~1u; goto out; }
L_804495C: cyc -= 2; ADDS(r7, r4, 0x0u);
L_804495E: cyc -= 2; ADDS(r7, r7, 0x74u);
L_8044960: cyc -= 2; r0 = rd8(r7 + 0);
L_8044962: cyc -= 2; r8_ = r7;
L_8044964: cyc -= 2; CMP(r0, 0x1u);
L_8044966: cyc -= 2; if (fz) goto L_8044A00;
L_8044968: cyc -= 2; CMP(r0, 0x1u);
L_804496A: cyc -= 2; if (!fz && fn == fv) goto L_8044972;
L_804496C: cyc -= 2; CMP(r0, 0x0u);
L_804496E: cyc -= 2; if (fz) goto L_804497E;
L_8044970: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044972: cyc -= 2; CMP(r0, 0x2u);
L_8044974: cyc -= 2; if (fz) goto L_8044A58;
L_8044976: cyc -= 2; CMP(r0, 0x3u);
L_8044978: cyc -= 2; if (!fz) goto L_804497C;
L_804497A: cyc -= 2; goto L_8044AA8;
L_804497C: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_804497E: cyc -= 2; r0 = rd8(r4 + 14);
L_8044980: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044982: cyc -= 2; w8(r4 + 14, r0);
L_8044984: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044986: cyc -= 2; CMP(r0, 0x0u);
L_8044988: cyc -= 2; if (!fz) goto L_80449A4;
L_804498A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804498C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_804498E: cyc -= 2; r0 = rd8(r0 + 0);
L_8044990: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8044992: cyc -= 2; CMP(r0, 0x0u);
L_8044994: cyc -= 2; if (fz) goto L_8044998;
L_8044996: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8044998: cyc -= 2; w8(r4 + 14, r1);
L_804499A: cyc -= 2; r0 = rd8(r4 + 21);
L_804499C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804499E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80449A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80449A2: cyc -= 2; w8(r4 + 21, r0);
L_80449A4: cyc -= 2; r0 = rd8(r4 + 15);
L_80449A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80449A8: cyc -= 2; w8(r4 + 15, r0);
L_80449AA: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_80449AC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80449AE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80449B0: cyc -= 2; CMP(r3, 0x0u);
L_80449B2: cyc -= 2; if (fz) goto L_80449B6;
L_80449B4: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_80449B6: cyc -= 2; r0 = rd8(r4 + 14);
L_80449B8: cyc -= 2; CMP(r0, 0x2u);
L_80449BA: cyc -= 2; if (fz) goto L_80449C2;
L_80449BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80449BE: cyc -= 2; w8(r4 + 15, r0);
L_80449C0: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_80449C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80449C4: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80449C6: cyc -= 2; r0 = rd8(r1 + 0);
L_80449C8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80449CA: cyc -= 2; w8(r1 + 0, r0);
L_80449CC: cyc -= 2; r0 &= r2; NZ(r0);
L_80449CE: cyc -= 2; CMP(r0, 0x2u);
L_80449D0: cyc -= 2; if (!fc || fz) goto L_80449E6;
L_80449D2: cyc -= 2; r2 = r8_;
L_80449D4: cyc -= 2; r0 = rd8(r2 + 0);
L_80449D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80449D8: cyc -= 2; w8(r2 + 0, r0);
L_80449DA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80449DC: cyc -= 2; w8(r1 + 0, r0);
L_80449DE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80449E0: cyc -= 2; w8(r4 + 14, r0);
L_80449E2: cyc -= 2; w8(r4 + 15, r3);
L_80449E4: cyc -= 2; goto L_80449EA;
L_80449E6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80449E8: cyc -= 2; w8(r4 + 15, r0);
L_80449EA: cyc -= 2; r0 = rd8(r1 + 0);
L_80449EC: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80449EE: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80449F0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80449F2: cyc -= 2; CMP(r0, 0x0u);
L_80449F4: cyc -= 2; if (fz) goto L_80449FC;
L_80449F6: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80449F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80449FA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80449FC: cyc -= 2; w16(r4 + 36, r1);
L_80449FE: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A00: cyc -= 2; r0 = rd8(r4 + 14);
L_8044A02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044A04: cyc -= 2; w8(r4 + 14, r0);
L_8044A06: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8044A08: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044A0A: cyc -= 2; CMP(r0, 0x0u);
L_8044A0C: cyc -= 2; if (fz) goto L_8044A10;
L_8044A0E: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A10: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8044A12: cyc -= 2; w8(r4 + 14, r0);
L_8044A14: cyc -= 2; r0 = rd8(r4 + 21);
L_8044A16: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044A18: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_8044A1A: cyc -= 2; r8_ = r2;
L_8044A1C: cyc -= 2; r2 = r8_;
L_8044A1E: cyc -= 2; r0 &= r2; NZ(r0);
L_8044A20: cyc -= 2; w8(r4 + 21, r0);
L_8044A22: cyc -= 2; r0 = rd8(r4 + 15);
L_8044A24: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044A26: cyc -= 2; w8(r4 + 15, r0);
L_8044A28: cyc -= 2; r0 &= r1; NZ(r0);
L_8044A2A: cyc -= 2; CMP(r0, 0x30u);
L_8044A2C: cyc -= 2; if (fz) goto L_8044A30;
L_8044A2E: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8044A32: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8044A34: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044A36: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8044A38: cyc -= 2; SUBS(r2, r2, 0x10u);
L_8044A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044A3C: cyc -= 2; r14 = 0x8003A40u;
L_8044A3E: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8044A41u; pc = t & ~1u; goto out; }
L_8044A40: cyc -= 2; w16(r4 + 36, r5);
L_8044A42: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8044A44: cyc -= 2; r1 = r8_;
L_8044A46: cyc -= 2; r0 &= r1; NZ(r0);
L_8044A48: cyc -= 2; w8(r4 + 21, r0);
L_8044A4A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8044A4C: cyc -= 2; w8(r4 + 14, r0);
L_8044A4E: cyc -= 2; w8(r4 + 15, r0);
L_8044A50: cyc -= 2; r0 = rd8(r7 + 0);
L_8044A52: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044A54: cyc -= 2; w8(r7 + 0, r0);
L_8044A56: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A58: cyc -= 2; r0 = rd8(r4 + 15);
L_8044A5A: cyc -= 2; CMP(r0, 0x0u);
L_8044A5C: cyc -= 2; if (!fz) goto L_8044AAE;
L_8044A5E: cyc -= 2; r0 = rd8(r4 + 14);
L_8044A60: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044A62: cyc -= 2; w8(r4 + 14, r0);
L_8044A64: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044A66: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_8044A68: cyc -= 2; CMP(r5, 0x4u);
L_8044A6A: cyc -= 2; if (fz) goto L_8044ABA;
L_8044A6C: cyc -= 2; CMP(r5, 0x4u);
L_8044A6E: cyc -= 2; if (!fz && fn == fv) goto L_8044A76;
L_8044A70: cyc -= 2; CMP(r5, 0x0u);
L_8044A72: cyc -= 2; if (fz) goto L_8044A84;
L_8044A74: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A76: cyc -= 2; CMP(r5, 0xCu);
L_8044A78: cyc -= 2; if (fz) goto L_8044A7C;
L_8044A7A: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A7C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8044A7E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8044A80: cyc -= 2; w16(r4 + 36, r0);
L_8044A82: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044A84: cyc -= 2; r0 = rd8(r7 + 0);
L_8044A86: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044A88: cyc -= 2; w8(r7 + 0, r0);
L_8044A8A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8044A8C: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8044A8E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044A90: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8044A92: cyc -= 2; SUBS(r2, r2, 0x10u);
L_8044A94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044A96: cyc -= 2; r14 = 0x8003A9Au;
L_8044A98: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x8044A9Bu; pc = t & ~1u; goto out; }
L_8044A9A: cyc -= 2; w8(r4 + 21, r0);
L_8044A9C: cyc -= 2; w16(r4 + 36, r5);
L_8044A9E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044AA0: cyc -= 2; w8(r4 + 14, r0);
L_8044AA2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8044AA4: cyc -= 2; w8(r4 + 15, r0);
L_8044AA6: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044AA8: cyc -= 2; r0 = rd8(r4 + 15);
L_8044AAA: cyc -= 2; CMP(r0, 0x0u);
L_8044AAC: cyc -= 2; if (fz) goto L_8044AC2;
L_8044AAE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044AB0: cyc -= 2; w8(r4 + 15, r0);
L_8044AB2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044AB4: cyc -= 2; CMP(r0, 0x0u);
L_8044AB6: cyc -= 2; if (fz) goto L_8044ABA;
L_8044AB8: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044ABA: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8044ABC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044ABE: cyc -= 2; w16(r4 + 36, r0);
L_8044AC0: cyc -= 2; { pc = 0x8044BF2u; goto out; }
L_8044AC2: cyc -= 2; r0 = rd8(r4 + 14);
L_8044AC4: cyc -= 2; CMP(r0, 0x0u);
L_8044AC6: cyc -= 2; if (fz) goto L_8044ADE;
L_8044AC8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044ACA: cyc -= 2; w8(r4 + 14, r0);
L_8044ACC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044ACE: cyc -= 2; CMP(r0, 0x0u);
L_8044AD0: cyc -= 2; if (!fz) goto L_8044ADE;
L_8044AD2: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8044AD4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8044AD6: cyc -= 2; w16(r4 + 36, r0);
L_8044AD8: cyc -= 2; r0 = 0x14Fu;
L_8044ADA: cyc -= 2; r14 = 0x80A1ADEu;
L_8044ADC: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8044ADFu; pc = t & ~1u; goto out; }
L_8044ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044AE0: cyc -= 2; ADDS(r0, r0, 0x79u);
L_8044AE2: cyc -= 2; r0 = rd8(r0 + 0);
L_8044AE4: cyc -= 2; CMP(r0, 0x3u);
L_8044AE6: cyc -= 2; if (!fz) goto L_8044B04;
L_8044AE8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8044AEA: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8044AEC: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044AEE: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8044AF0: cyc -= 2; SUBS(r2, r2, 0x10u);
L_8044AF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044AF4: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8044AF6: cyc -= 2; r14 = 0x806EAFAu;
L_8044AF8: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x8044AFBu; pc = t & ~1u; goto out; }
L_8044AFA: cyc -= 2; CMP(r0, 0x0u);
L_8044AFC: cyc -= 2; if (fz) goto L_8044B04;
L_8044AFE: cyc -= 2; r0 = rd8(r6 + 14);
L_8044B00: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044B02: cyc -= 2; w8(r6 + 14, r0);
L_8044B04: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8044B06: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8044B08: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8044B0A: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8044B0C: cyc -= 2; SUBS(r2, r2, 0x10u);
L_8044B0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044B10: cyc -= 2; r14 = 0x8003B14u;
L_8044B12: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8044B15u; pc = t & ~1u; goto out; }
L_8044B14: cyc -= 2; w8(r4 + 21, r0);
L_8044B16: cyc -= 2; { pc = 0x8044BF2u; goto out; }
    pc = 0x8044B18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2489(void)
{
    REGS();
    switch (pc) {
    case 0x8044B1Cu: goto L_8044B1C;
    case 0x8044B1Eu: goto L_8044B1E;
    case 0x8044B20u: goto L_8044B20;
    case 0x8044B22u: goto L_8044B22;
    case 0x8044B24u: goto L_8044B24;
    case 0x8044B26u: goto L_8044B26;
    case 0x8044B28u: goto L_8044B28;
    case 0x8044B2Au: goto L_8044B2A;
    case 0x8044B2Cu: goto L_8044B2C;
    case 0x8044B2Eu: goto L_8044B2E;
    case 0x8044B30u: goto L_8044B30;
    case 0x8044B32u: goto L_8044B32;
    case 0x8044B34u: goto L_8044B34;
    case 0x8044B36u: goto L_8044B36;
    case 0x8044B38u: goto L_8044B38;
    case 0x8044B3Au: goto L_8044B3A;
    case 0x8044B3Cu: goto L_8044B3C;
    case 0x8044B3Eu: goto L_8044B3E;
    case 0x8044B40u: goto L_8044B40;
    case 0x8044B42u: goto L_8044B42;
    case 0x8044B44u: goto L_8044B44;
    case 0x8044B46u: goto L_8044B46;
    case 0x8044B48u: goto L_8044B48;
    case 0x8044B4Au: goto L_8044B4A;
    case 0x8044B4Cu: goto L_8044B4C;
    case 0x8044B4Eu: goto L_8044B4E;
    case 0x8044B50u: goto L_8044B50;
    case 0x8044B52u: goto L_8044B52;
    case 0x8044B54u: goto L_8044B54;
    default: goto bad;
    }
L_8044B1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8044B1E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8044B20: cyc -= 2; r0 = rd8(r1 + 0);
L_8044B22: cyc -= 2; CMP(r0, 0x1u);
L_8044B24: cyc -= 2; if (fz) { pc = 0x8044B5Cu; goto out; }
L_8044B26: cyc -= 2; CMP(r0, 0x3u);
L_8044B28: cyc -= 2; if (!fz) { pc = 0x8044BF2u; goto out; }
L_8044B2A: cyc -= 2; w8(r1 + 0, r5);
L_8044B2C: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8044B2E: cyc -= 2; w8(r4 + 14, r0);
L_8044B30: cyc -= 2; r1 = rd8(r4 + 16);
L_8044B32: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8044B34: cyc -= 2; r0 &= r1; NZ(r0);
L_8044B36: cyc -= 2; w8(r4 + 16, r0);
L_8044B38: cyc -= 2; r3 = 0xFFF00000u;
L_8044B3A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8044B3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8044B3E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044B40: cyc -= 2; r14 = 0x806EB44u;
L_8044B42: cyc -= 2; { u32 t = r14 + 2372; r14 = 0x8044B45u; pc = t & ~1u; goto out; }
L_8044B44: cyc -= 2; r0 = rd8(r4 + 15);
L_8044B46: cyc -= 2; CMP(r0, 0x0u);
L_8044B48: cyc -= 2; if (fz) { pc = 0x8044BF2u; goto out; }
L_8044B4A: cyc -= 2; r1 = rd8(r4 + 24);
L_8044B4C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044B4E: cyc -= 2; SUBS(r0, 0u, r0);
L_8044B50: cyc -= 2; r0 &= r1; NZ(r0);
L_8044B52: cyc -= 2; w8(r4 + 24, r0);
L_8044B54: cyc -= 2; { pc = 0x8044BF2u; goto out; }
    pc = 0x8044B56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2490(void)
{
    REGS();
    switch (pc) {
    case 0x8044B5Cu: goto L_8044B5C;
    case 0x8044B5Eu: goto L_8044B5E;
    case 0x8044B60u: goto L_8044B60;
    case 0x8044B62u: goto L_8044B62;
    case 0x8044B64u: goto L_8044B64;
    case 0x8044B66u: goto L_8044B66;
    case 0x8044B68u: goto L_8044B68;
    case 0x8044B6Au: goto L_8044B6A;
    case 0x8044B6Cu: goto L_8044B6C;
    case 0x8044B6Eu: goto L_8044B6E;
    case 0x8044B70u: goto L_8044B70;
    case 0x8044B72u: goto L_8044B72;
    case 0x8044B74u: goto L_8044B74;
    case 0x8044B76u: goto L_8044B76;
    case 0x8044B78u: goto L_8044B78;
    case 0x8044B7Au: goto L_8044B7A;
    case 0x8044B7Cu: goto L_8044B7C;
    case 0x8044B7Eu: goto L_8044B7E;
    case 0x8044B80u: goto L_8044B80;
    case 0x8044B82u: goto L_8044B82;
    case 0x8044B84u: goto L_8044B84;
    case 0x8044B86u: goto L_8044B86;
    case 0x8044B88u: goto L_8044B88;
    case 0x8044B8Au: goto L_8044B8A;
    case 0x8044B8Cu: goto L_8044B8C;
    case 0x8044B8Eu: goto L_8044B8E;
    case 0x8044B90u: goto L_8044B90;
    case 0x8044B92u: goto L_8044B92;
    case 0x8044B94u: goto L_8044B94;
    case 0x8044B96u: goto L_8044B96;
    case 0x8044B98u: goto L_8044B98;
    case 0x8044B9Au: goto L_8044B9A;
    case 0x8044B9Cu: goto L_8044B9C;
    case 0x8044B9Eu: goto L_8044B9E;
    case 0x8044BA0u: goto L_8044BA0;
    case 0x8044BA2u: goto L_8044BA2;
    case 0x8044BA4u: goto L_8044BA4;
    case 0x8044BA6u: goto L_8044BA6;
    case 0x8044BA8u: goto L_8044BA8;
    case 0x8044BAAu: goto L_8044BAA;
    case 0x8044BACu: goto L_8044BAC;
    case 0x8044BAEu: goto L_8044BAE;
    case 0x8044BB0u: goto L_8044BB0;
    case 0x8044BB2u: goto L_8044BB2;
    case 0x8044BB4u: goto L_8044BB4;
    case 0x8044BB6u: goto L_8044BB6;
    case 0x8044BB8u: goto L_8044BB8;
    case 0x8044BBAu: goto L_8044BBA;
    case 0x8044BBCu: goto L_8044BBC;
    case 0x8044BBEu: goto L_8044BBE;
    case 0x8044BC0u: goto L_8044BC0;
    case 0x8044BC2u: goto L_8044BC2;
    case 0x8044BC4u: goto L_8044BC4;
    case 0x8044BC6u: goto L_8044BC6;
    case 0x8044BC8u: goto L_8044BC8;
    case 0x8044BCAu: goto L_8044BCA;
    case 0x8044BCCu: goto L_8044BCC;
    case 0x8044BCEu: goto L_8044BCE;
    case 0x8044BD0u: goto L_8044BD0;
    case 0x8044BD2u: goto L_8044BD2;
    case 0x8044BD4u: goto L_8044BD4;
    case 0x8044BD6u: goto L_8044BD6;
    case 0x8044BD8u: goto L_8044BD8;
    case 0x8044BDAu: goto L_8044BDA;
    case 0x8044BDCu: goto L_8044BDC;
    case 0x8044BDEu: goto L_8044BDE;
    case 0x8044BE0u: goto L_8044BE0;
    case 0x8044BE2u: goto L_8044BE2;
    case 0x8044BE4u: goto L_8044BE4;
    case 0x8044BE6u: goto L_8044BE6;
    case 0x8044BE8u: goto L_8044BE8;
    case 0x8044BEAu: goto L_8044BEA;
    case 0x8044BECu: goto L_8044BEC;
    case 0x8044BEEu: goto L_8044BEE;
    case 0x8044BF0u: goto L_8044BF0;
    case 0x8044BF2u: goto L_8044BF2;
    case 0x8044BF4u: goto L_8044BF4;
    case 0x8044BF6u: goto L_8044BF6;
    default: goto bad;
    }
L_8044B5C: cyc -= 2; r0 = rd8(r4 + 14);
L_8044B5E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044B60: cyc -= 2; w8(r4 + 14, r0);
L_8044B62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044B64: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8044B66: cyc -= 2; CMP(r0, 0x0u);
L_8044B68: cyc -= 2; if (!fz) goto L_8044BF2;
L_8044B6A: cyc -= 2; w8(r1 + 0, r0);
L_8044B6C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8044B6E: cyc -= 2; w8(r4 + 14, r0);
L_8044B70: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044B72: cyc -= 2; w8(r4 + 15, r0);
L_8044B74: cyc -= 2; goto L_8044BF2;
L_8044B76: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8044B78: cyc -= 2; ADDS(r5, r5, 0x74u);
L_8044B7A: cyc -= 2; r0 = rd8(r5 + 0);
L_8044B7C: cyc -= 2; CMP(r0, 0x1u);
L_8044B7E: cyc -= 2; if (fz) goto L_8044BB0;
L_8044B80: cyc -= 2; CMP(r0, 0x1u);
L_8044B82: cyc -= 2; if (!fz && fn == fv) goto L_8044B8A;
L_8044B84: cyc -= 2; CMP(r0, 0x0u);
L_8044B86: cyc -= 2; if (fz) goto L_8044B90;
L_8044B88: cyc -= 2; goto L_8044BF2;
L_8044B8A: cyc -= 2; CMP(r0, 0x2u);
L_8044B8C: cyc -= 2; if (fz) goto L_8044BCA;
L_8044B8E: cyc -= 2; goto L_8044BF2;
L_8044B90: cyc -= 2; r0 = rd8(r4 + 15);
L_8044B92: cyc -= 2; CMP(r0, 0x0u);
L_8044B94: cyc -= 2; if (fz) goto L_8044BF2;
L_8044B96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044B98: cyc -= 2; w8(r4 + 15, r0);
L_8044B9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044B9C: cyc -= 2; CMP(r0, 0x0u);
L_8044B9E: cyc -= 2; if (!fz) goto L_8044BF2;
L_8044BA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044BA2: cyc -= 2; r14 = 0x8044BA6u;
L_8044BA4: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8044BA7u; pc = t & ~1u; goto out; }
L_8044BA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044BA8: cyc -= 2; w8(r5 + 0, r0);
L_8044BAA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8044BAC: cyc -= 2; w8(r4 + 14, r0);
L_8044BAE: cyc -= 2; goto L_8044BF2;
L_8044BB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044BB2: cyc -= 2; r14 = 0x806EBB6u;
L_8044BB4: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x8044BB7u; pc = t & ~1u; goto out; }
L_8044BB6: cyc -= 2; r0 = rd8(r4 + 14);
L_8044BB8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044BBA: cyc -= 2; w8(r4 + 14, r0);
L_8044BBC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044BBE: cyc -= 2; CMP(r0, 0x0u);
L_8044BC0: cyc -= 2; if (!fz) goto L_8044BF2;
L_8044BC2: cyc -= 2; r0 = rd8(r5 + 0);
L_8044BC4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044BC6: cyc -= 2; w8(r5 + 0, r0);
L_8044BC8: cyc -= 2; goto L_8044BF2;
L_8044BCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044BCC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8044BCE: cyc -= 2; r14 = 0x8044BD2u;
L_8044BD0: cyc -= 2; { u32 t = r14 + 174; r14 = 0x8044BD3u; pc = t & ~1u; goto out; }
L_8044BD2: cyc -= 2; r0 = rd8(r4 + 24);
L_8044BD4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8044BD6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8044BD8: cyc -= 2; CMP(r0, 0x1u);
L_8044BDA: cyc -= 2; if (!fz) goto L_8044BE4;
L_8044BDC: cyc -= 2; r1 = rd8(r4 + 16);
L_8044BDE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8044BE0: cyc -= 2; r0 |= r1; NZ(r0);
L_8044BE2: cyc -= 2; goto L_8044BEA;
L_8044BE4: cyc -= 2; r1 = rd8(r4 + 16);
L_8044BE6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8044BE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8044BEA: cyc -= 2; w8(r4 + 16, r0);
L_8044BEC: cyc -= 2; r0 = rd8(r6 + 14);
L_8044BEE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8044BF0: cyc -= 2; w8(r6 + 14, r0);
L_8044BF2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8044BF4: cyc -= 2; r8_ = r3;
L_8044BF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044BF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2491(void)
{
    REGS();
    switch (pc) {
    case 0x8044BF8u: goto L_8044BF8;
    case 0x8044BFAu: goto L_8044BFA;
    case 0x8044BFCu: goto L_8044BFC;
    case 0x8044BFEu: goto L_8044BFE;
    case 0x8044C00u: goto L_8044C00;
    case 0x8044C02u: goto L_8044C02;
    case 0x8044C04u: goto L_8044C04;
    case 0x8044C06u: goto L_8044C06;
    case 0x8044C08u: goto L_8044C08;
    case 0x8044C0Au: goto L_8044C0A;
    case 0x8044C0Cu: goto L_8044C0C;
    case 0x8044C0Eu: goto L_8044C0E;
    case 0x8044C10u: goto L_8044C10;
    case 0x8044C12u: goto L_8044C12;
    case 0x8044C14u: goto L_8044C14;
    case 0x8044C16u: goto L_8044C16;
    case 0x8044C18u: goto L_8044C18;
    case 0x8044C1Au: goto L_8044C1A;
    case 0x8044C1Cu: goto L_8044C1C;
    case 0x8044C1Eu: goto L_8044C1E;
    case 0x8044C20u: goto L_8044C20;
    case 0x8044C22u: goto L_8044C22;
    case 0x8044C24u: goto L_8044C24;
    case 0x8044C26u: goto L_8044C26;
    case 0x8044C28u: goto L_8044C28;
    case 0x8044C2Au: goto L_8044C2A;
    case 0x8044C2Cu: goto L_8044C2C;
    case 0x8044C2Eu: goto L_8044C2E;
    case 0x8044C30u: goto L_8044C30;
    case 0x8044C32u: goto L_8044C32;
    case 0x8044C34u: goto L_8044C34;
    case 0x8044C36u: goto L_8044C36;
    case 0x8044C38u: goto L_8044C38;
    case 0x8044C3Au: goto L_8044C3A;
    case 0x8044C3Cu: goto L_8044C3C;
    case 0x8044C3Eu: goto L_8044C3E;
    case 0x8044C40u: goto L_8044C40;
    case 0x8044C42u: goto L_8044C42;
    case 0x8044C44u: goto L_8044C44;
    case 0x8044C46u: goto L_8044C46;
    case 0x8044C48u: goto L_8044C48;
    case 0x8044C4Au: goto L_8044C4A;
    case 0x8044C4Cu: goto L_8044C4C;
    case 0x8044C4Eu: goto L_8044C4E;
    case 0x8044C50u: goto L_8044C50;
    case 0x8044C52u: goto L_8044C52;
    case 0x8044C54u: goto L_8044C54;
    case 0x8044C56u: goto L_8044C56;
    case 0x8044C58u: goto L_8044C58;
    case 0x8044C5Au: goto L_8044C5A;
    case 0x8044C5Cu: goto L_8044C5C;
    case 0x8044C5Eu: goto L_8044C5E;
    case 0x8044C60u: goto L_8044C60;
    case 0x8044C62u: goto L_8044C62;
    case 0x8044C64u: goto L_8044C64;
    case 0x8044C66u: goto L_8044C66;
    case 0x8044C68u: goto L_8044C68;
    case 0x8044C6Au: goto L_8044C6A;
    case 0x8044C6Cu: goto L_8044C6C;
    case 0x8044C6Eu: goto L_8044C6E;
    case 0x8044C70u: goto L_8044C70;
    case 0x8044C72u: goto L_8044C72;
    case 0x8044C74u: goto L_8044C74;
    default: goto bad;
    }
L_8044BF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8044BFA: cyc -= 2; r12 = r0;
L_8044BFC: cyc -= 2; r0 = ldr32(r0 + 80);
L_8044BFE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8044C00: cyc -= 2; r1 = r12;
L_8044C02: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8044C04: cyc -= 2; r0 = rd8(r0 + 0);
L_8044C06: cyc -= 2; r1 = rd8(r1 + 0);
L_8044C08: cyc -= 2; CMP(r0, r1);
L_8044C0A: cyc -= 2; if (!fc || fz) goto L_8044C26;
L_8044C0C: cyc -= 2; r0 = r12;
L_8044C0E: cyc -= 2; r1 = rd8(r0 + 24);
L_8044C10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044C12: cyc -= 2; SUBS(r0, 0u, r0);
L_8044C14: cyc -= 2; r0 &= r1; NZ(r0);
L_8044C16: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8044C18: cyc -= 2; r0 |= r1; NZ(r0);
L_8044C1A: cyc -= 2; r1 = r12;
L_8044C1C: cyc -= 2; w8(r1 + 24, r0);
L_8044C1E: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8044C20: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8044C22: cyc -= 2; w8(r1 + 0, r0);
L_8044C24: cyc -= 2; goto L_8044C32;
L_8044C26: cyc -= 2; r2 = r12;
L_8044C28: cyc -= 2; r1 = rd8(r2 + 24);
L_8044C2A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044C2C: cyc -= 2; SUBS(r0, 0u, r0);
L_8044C2E: cyc -= 2; r0 &= r1; NZ(r0);
L_8044C30: cyc -= 2; w8(r2 + 24, r0);
L_8044C32: cyc -= 2; r0 = r12;
L_8044C34: cyc -= 2; r1 = rd8(r0 + 16);
L_8044C36: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8044C38: cyc -= 2; r0 &= r1; NZ(r0);
L_8044C3A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044C3C: cyc -= 2; r2 = r12;
L_8044C3E: cyc -= 2; w8(r2 + 16, r0);
L_8044C40: cyc -= 2; r0 = r12;
L_8044C42: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8044C44: cyc -= 2; w8(r0 + 0, r1);
L_8044C46: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8044C48: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044C4A: cyc -= 2; w16(r2 + 36, r0);
L_8044C4C: cyc -= 2; r0 = ldr32(r2 + 80);
L_8044C4E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8044C50: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8044C52: cyc -= 2; r1 = rd8(r1 + 0);
L_8044C54: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8044C56: cyc -= 2; r2 = 0x80D0D54u;
L_8044C58: cyc -= 2; r3 = r12;
L_8044C5A: cyc -= 2; ADDS(r3, r3, 0x79u);
L_8044C5C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8044C5E: cyc -= 2; r3 = rd8(r3 + 0);
L_8044C60: cyc -= 2; ADDS(r1, r1, r3);
L_8044C62: cyc -= 2; ADDS(r1, r1, r2);
L_8044C64: cyc -= 2; r1 = rd8(r1 + 0);
L_8044C66: cyc -= 2; r2 = r12;
L_8044C68: cyc -= 2; w8(r2 + 21, r1);
L_8044C6A: cyc -= 2; r3 = 0xFFF00000u;
L_8044C6C: cyc -= 2; r1 = r12;
L_8044C6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044C70: cyc -= 2; r14 = 0x806EC74u;
L_8044C72: cyc -= 2; { u32 t = r14 + 2068; r14 = 0x8044C75u; pc = t & ~1u; goto out; }
L_8044C74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2492(void)
{
    REGS();
    switch (pc) {
    case 0x8044C80u: goto L_8044C80;
    case 0x8044C82u: goto L_8044C82;
    case 0x8044C84u: goto L_8044C84;
    case 0x8044C86u: goto L_8044C86;
    case 0x8044C88u: goto L_8044C88;
    case 0x8044C8Au: goto L_8044C8A;
    case 0x8044C8Cu: goto L_8044C8C;
    case 0x8044C8Eu: goto L_8044C8E;
    case 0x8044C90u: goto L_8044C90;
    case 0x8044C92u: goto L_8044C92;
    case 0x8044C94u: goto L_8044C94;
    case 0x8044C96u: goto L_8044C96;
    case 0x8044C98u: goto L_8044C98;
    case 0x8044C9Au: goto L_8044C9A;
    case 0x8044C9Cu: goto L_8044C9C;
    case 0x8044C9Eu: goto L_8044C9E;
    case 0x8044CA0u: goto L_8044CA0;
    case 0x8044CA2u: goto L_8044CA2;
    case 0x8044CA4u: goto L_8044CA4;
    case 0x8044CA6u: goto L_8044CA6;
    case 0x8044CA8u: goto L_8044CA8;
    case 0x8044CAAu: goto L_8044CAA;
    case 0x8044CACu: goto L_8044CAC;
    case 0x8044CAEu: goto L_8044CAE;
    case 0x8044CB0u: goto L_8044CB0;
    case 0x8044CB2u: goto L_8044CB2;
    case 0x8044CB4u: goto L_8044CB4;
    case 0x8044CB6u: goto L_8044CB6;
    case 0x8044CB8u: goto L_8044CB8;
    case 0x8044CBAu: goto L_8044CBA;
    case 0x8044CBCu: goto L_8044CBC;
    case 0x8044CBEu: goto L_8044CBE;
    case 0x8044CC0u: goto L_8044CC0;
    case 0x8044CC2u: goto L_8044CC2;
    case 0x8044CC4u: goto L_8044CC4;
    case 0x8044CC6u: goto L_8044CC6;
    case 0x8044CC8u: goto L_8044CC8;
    case 0x8044CCAu: goto L_8044CCA;
    case 0x8044CCCu: goto L_8044CCC;
    case 0x8044CCEu: goto L_8044CCE;
    case 0x8044CD0u: goto L_8044CD0;
    case 0x8044CD2u: goto L_8044CD2;
    case 0x8044CD4u: goto L_8044CD4;
    case 0x8044CD6u: goto L_8044CD6;
    case 0x8044CD8u: goto L_8044CD8;
    case 0x8044CDAu: goto L_8044CDA;
    default: goto bad;
    }
L_8044C80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8044C82: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8044C84: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8044C86: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8044C88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8044C8A: cyc -= 2; w8(r5 + 12, r1);
L_8044C8C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8044C8E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8044C90: cyc -= 2; w8(r1 + 0, r0);
L_8044C92: cyc -= 2; CMP(r2, 0x1u);
L_8044C94: cyc -= 2; if (fz) { pc = 0x8044CE0u; goto out; }
L_8044C96: cyc -= 2; CMP(r2, 0x1u);
L_8044C98: cyc -= 2; if (!fc) { pc = 0x8044CF0u; goto out; }
L_8044C9A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8044C9C: cyc -= 2; ADDS(r6, r6, 0x78u);
L_8044C9E: cyc -= 2; CMP(r2, 0x2u);
L_8044CA0: cyc -= 2; if (!fz) { pc = 0x8044D4Au; goto out; }
L_8044CA2: cyc -= 2; w8(r5 + 12, r2);
L_8044CA4: cyc -= 2; r0 = rd8(r5 + 21);
L_8044CA6: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8044CA8: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_8044CAA: cyc -= 2; r0 &= r4; NZ(r0);
L_8044CAC: cyc -= 2; w8(r5 + 21, r0);
L_8044CAE: cyc -= 2; r0 = ldr32(r5 + 80);
L_8044CB0: cyc -= 2; r3 = 0xFFF00000u;
L_8044CB2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8044CB4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044CB6: cyc -= 2; r14 = 0x806ECBAu;
L_8044CB8: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8044CBBu; pc = t & ~1u; goto out; }
L_8044CBA: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8044CBC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8044CBE: cyc -= 2; w16(r5 + 36, r0);
L_8044CC0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044CC2: cyc -= 2; r14 = 0x806ECC6u;
L_8044CC4: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8044CC7u; pc = t & ~1u; goto out; }
L_8044CC6: cyc -= 2; r0 = rd8(r5 + 21);
L_8044CC8: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8044CCA: cyc -= 2; r0 &= r4; NZ(r0);
L_8044CCC: cyc -= 2; w8(r5 + 21, r0);
L_8044CCE: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8044CD0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8044CD2: cyc -= 2; w16(r5 + 36, r0);
L_8044CD4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044CD6: cyc -= 2; r14 = 0x806ECDAu;
L_8044CD8: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8044CDBu; pc = t & ~1u; goto out; }
L_8044CDA: cyc -= 2; { pc = 0x8044D4Au; goto out; }
    pc = 0x8044CDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2493(void)
{
    REGS();
    switch (pc) {
    case 0x8044CE0u: goto L_8044CE0;
    case 0x8044CE2u: goto L_8044CE2;
    case 0x8044CE4u: goto L_8044CE4;
    case 0x8044CE6u: goto L_8044CE6;
    case 0x8044CE8u: goto L_8044CE8;
    case 0x8044CEAu: goto L_8044CEA;
    case 0x8044CECu: goto L_8044CEC;
    case 0x8044CEEu: goto L_8044CEE;
    case 0x8044CF0u: goto L_8044CF0;
    case 0x8044CF2u: goto L_8044CF2;
    case 0x8044CF4u: goto L_8044CF4;
    case 0x8044CF6u: goto L_8044CF6;
    case 0x8044CF8u: goto L_8044CF8;
    case 0x8044CFAu: goto L_8044CFA;
    case 0x8044CFCu: goto L_8044CFC;
    case 0x8044CFEu: goto L_8044CFE;
    case 0x8044D00u: goto L_8044D00;
    case 0x8044D02u: goto L_8044D02;
    case 0x8044D04u: goto L_8044D04;
    case 0x8044D06u: goto L_8044D06;
    case 0x8044D08u: goto L_8044D08;
    case 0x8044D0Au: goto L_8044D0A;
    case 0x8044D0Cu: goto L_8044D0C;
    case 0x8044D0Eu: goto L_8044D0E;
    case 0x8044D10u: goto L_8044D10;
    case 0x8044D12u: goto L_8044D12;
    case 0x8044D14u: goto L_8044D14;
    case 0x8044D16u: goto L_8044D16;
    case 0x8044D18u: goto L_8044D18;
    case 0x8044D1Au: goto L_8044D1A;
    case 0x8044D1Cu: goto L_8044D1C;
    case 0x8044D1Eu: goto L_8044D1E;
    case 0x8044D20u: goto L_8044D20;
    case 0x8044D22u: goto L_8044D22;
    case 0x8044D24u: goto L_8044D24;
    case 0x8044D26u: goto L_8044D26;
    case 0x8044D28u: goto L_8044D28;
    case 0x8044D2Au: goto L_8044D2A;
    case 0x8044D2Cu: goto L_8044D2C;
    case 0x8044D2Eu: goto L_8044D2E;
    case 0x8044D30u: goto L_8044D30;
    case 0x8044D32u: goto L_8044D32;
    case 0x8044D34u: goto L_8044D34;
    case 0x8044D36u: goto L_8044D36;
    case 0x8044D38u: goto L_8044D38;
    case 0x8044D3Au: goto L_8044D3A;
    case 0x8044D3Cu: goto L_8044D3C;
    case 0x8044D3Eu: goto L_8044D3E;
    case 0x8044D40u: goto L_8044D40;
    case 0x8044D42u: goto L_8044D42;
    case 0x8044D44u: goto L_8044D44;
    case 0x8044D46u: goto L_8044D46;
    case 0x8044D48u: goto L_8044D48;
    case 0x8044D4Au: goto L_8044D4A;
    case 0x8044D4Cu: goto L_8044D4C;
    case 0x8044D4Eu: goto L_8044D4E;
    case 0x8044D50u: goto L_8044D50;
    case 0x8044D52u: goto L_8044D52;
    case 0x8044D54u: goto L_8044D54;
    case 0x8044D56u: goto L_8044D56;
    case 0x8044D58u: goto L_8044D58;
    default: goto bad;
    }
L_8044CE0: cyc -= 2; r0 = rd8(r5 + 21);
L_8044CE2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8044CE4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8044CE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8044CE8: cyc -= 2; w8(r5 + 21, r0);
L_8044CEA: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8044CEC: cyc -= 2; ADDS(r6, r6, 0x78u);
L_8044CEE: cyc -= 2; goto L_8044D4A;
L_8044CF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044CF2: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8044CF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8044CF6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8044CF8: cyc -= 2; CMP(r1, 0x0u);
L_8044CFA: cyc -= 2; if (fz) goto L_8044D3E;
L_8044CFC: cyc -= 2; r0 = rd8(r5 + 14);
L_8044CFE: cyc -= 2; CMP(r0, 0x1u);
L_8044D00: cyc -= 2; if (fz) goto L_8044D24;
L_8044D02: cyc -= 2; CMP(r0, 0x1u);
L_8044D04: cyc -= 2; if (fn != fv) goto L_8044D4A;
L_8044D06: cyc -= 2; CMP(r0, 0x4u);
L_8044D08: cyc -= 2; if (!fz && fn == fv) goto L_8044D4A;
L_8044D0A: cyc -= 2; CMP(r0, 0x3u);
L_8044D0C: cyc -= 2; if (fn != fv) goto L_8044D4A;
L_8044D0E: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_8044D10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044D12: cyc -= 2; r14 = 0x806ED16u;
L_8044D14: cyc -= 2; { u32 t = r14 + 966; r14 = 0x8044D17u; pc = t & ~1u; goto out; }
L_8044D16: cyc -= 2; r0 = rd8(r5 + 14);
L_8044D18: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044D1A: cyc -= 2; w8(r5 + 14, r0);
L_8044D1C: cyc -= 2; r0 &= r4; NZ(r0);
L_8044D1E: cyc -= 2; CMP(r0, 0x2u);
L_8044D20: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8044D10u; goto out; } goto L_8044D10; }
L_8044D22: cyc -= 2; goto L_8044D4A;
L_8044D24: cyc -= 2; r0 = rd8(r5 + 21);
L_8044D26: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8044D28: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_8044D2A: cyc -= 2; r0 &= r4; NZ(r0);
L_8044D2C: cyc -= 2; w8(r5 + 21, r0);
L_8044D2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044D30: cyc -= 2; r14 = 0x806ED34u;
L_8044D32: cyc -= 2; { u32 t = r14 + 936; r14 = 0x8044D35u; pc = t & ~1u; goto out; }
L_8044D34: cyc -= 2; r0 = rd8(r5 + 21);
L_8044D36: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8044D38: cyc -= 2; r0 &= r4; NZ(r0);
L_8044D3A: cyc -= 2; w8(r5 + 21, r0);
L_8044D3C: cyc -= 2; goto L_8044D4A;
L_8044D3E: cyc -= 2; r0 = rd8(r5 + 14);
L_8044D40: cyc -= 2; CMP(r0, 0x2u);
L_8044D42: cyc -= 2; if (!fz) goto L_8044D4A;
L_8044D44: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044D46: cyc -= 2; r14 = 0x806ED4Au;
L_8044D48: cyc -= 2; { u32 t = r14 + 914; r14 = 0x8044D4Bu; pc = t & ~1u; goto out; }
L_8044D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8044D4C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8044D4E: cyc -= 2; w8(r5 + 14, r1);
L_8044D50: cyc -= 2; w8(r6 + 0, r0);
L_8044D52: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8044D54: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8044D56: cyc -= 2; w16(r5 + 36, r0);
L_8044D58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044D5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2494(void)
{
    REGS();
    switch (pc) {
    case 0x8044D5Cu: goto L_8044D5C;
    case 0x8044D5Eu: goto L_8044D5E;
    case 0x8044D60u: goto L_8044D60;
    case 0x8044D62u: goto L_8044D62;
    case 0x8044D64u: goto L_8044D64;
    case 0x8044D66u: goto L_8044D66;
    case 0x8044D68u: goto L_8044D68;
    case 0x8044D6Au: goto L_8044D6A;
    case 0x8044D6Cu: goto L_8044D6C;
    case 0x8044D6Eu: goto L_8044D6E;
    case 0x8044D70u: goto L_8044D70;
    case 0x8044D72u: goto L_8044D72;
    case 0x8044D74u: goto L_8044D74;
    default: goto bad;
    }
L_8044D5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8044D5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044D60: cyc -= 2; r1 = 0x80D0DD0u;
L_8044D62: cyc -= 2; r14 = 0x8000D66u;
L_8044D64: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x8044D67u; pc = t & ~1u; goto out; }
L_8044D66: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8044D68: cyc -= 2; SUBS(r3, 0u, r3);
L_8044D6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044D6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044D6E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8044D70: cyc -= 2; r14 = 0x8049D74u;
L_8044D72: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8044D75u; pc = t & ~1u; goto out; }
L_8044D74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044D76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2495(void)
{
    REGS();
    switch (pc) {
    case 0x8044D7Cu: goto L_8044D7C;
    case 0x8044D7Eu: goto L_8044D7E;
    case 0x8044D80u: goto L_8044D80;
    case 0x8044D82u: goto L_8044D82;
    case 0x8044D84u: goto L_8044D84;
    case 0x8044D86u: goto L_8044D86;
    case 0x8044D88u: goto L_8044D88;
    case 0x8044D8Au: goto L_8044D8A;
    case 0x8044D8Cu: goto L_8044D8C;
    default: goto bad;
    }
L_8044D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8044D7E: cyc -= 2; r2 = 0x80D0DE8u;
L_8044D80: cyc -= 2; r1 = rd8(r0 + 12);
L_8044D82: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8044D84: cyc -= 2; ADDS(r1, r1, r2);
L_8044D86: cyc -= 2; r1 = ldr32(r1 + 0);
L_8044D88: cyc -= 2; r14 = 0x8000D8Cu;
L_8044D8A: cyc -= 2; { u32 t = r14 + 432; r14 = 0x8044D8Du; pc = t & ~1u; goto out; }
L_8044D8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2496(void)
{
    REGS();
    switch (pc) {
    case 0x8044D94u: goto L_8044D94;
    case 0x8044D96u: goto L_8044D96;
    case 0x8044D98u: goto L_8044D98;
    case 0x8044D9Au: goto L_8044D9A;
    case 0x8044D9Cu: goto L_8044D9C;
    case 0x8044D9Eu: goto L_8044D9E;
    case 0x8044DA0u: goto L_8044DA0;
    case 0x8044DA2u: goto L_8044DA2;
    case 0x8044DA4u: goto L_8044DA4;
    case 0x8044DA6u: goto L_8044DA6;
    case 0x8044DA8u: goto L_8044DA8;
    case 0x8044DAAu: goto L_8044DAA;
    case 0x8044DACu: goto L_8044DAC;
    case 0x8044DAEu: goto L_8044DAE;
    case 0x8044DB0u: goto L_8044DB0;
    case 0x8044DB2u: goto L_8044DB2;
    case 0x8044DB4u: goto L_8044DB4;
    case 0x8044DB6u: goto L_8044DB6;
    case 0x8044DB8u: goto L_8044DB8;
    case 0x8044DBAu: goto L_8044DBA;
    case 0x8044DBCu: goto L_8044DBC;
    case 0x8044DBEu: goto L_8044DBE;
    case 0x8044DC0u: goto L_8044DC0;
    case 0x8044DC2u: goto L_8044DC2;
    case 0x8044DC4u: goto L_8044DC4;
    case 0x8044DC6u: goto L_8044DC6;
    case 0x8044DC8u: goto L_8044DC8;
    default: goto bad;
    }
L_8044D94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8044D96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044D98: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8044D9A: cyc -= 2; r1 = rd8(r0 + 0);
L_8044D9C: cyc -= 2; CMP(r1, 0x0u);
L_8044D9E: cyc -= 2; if (fz) goto L_8044DAE;
L_8044DA0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8044DA2: cyc -= 2; r0 = rd8(r0 + 0);
L_8044DA4: cyc -= 2; CMP(r0, r1);
L_8044DA6: cyc -= 2; if (fz) goto L_8044DAE;
L_8044DA8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8044DAA: cyc -= 2; w8(r4 + 12, r0);
L_8044DAC: cyc -= 2; goto L_8044DB6;
L_8044DAE: cyc -= 2; r1 = 0x80D0DD0u;
L_8044DB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044DB2: cyc -= 2; r14 = 0x8049DB6u;
L_8044DB4: cyc -= 2; { u32 t = r14 + 2454; r14 = 0x8044DB7u; pc = t & ~1u; goto out; }
L_8044DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044DB8: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8044DBA: cyc -= 2; r0 = rd8(r0 + 0);
L_8044DBC: cyc -= 2; CMP(r0, 0x0u);
L_8044DBE: cyc -= 2; if (fz) goto L_8044DC8;
L_8044DC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044DC2: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8044DC4: cyc -= 2; r14 = 0x8049DC8u;
L_8044DC6: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x8044DC9u; pc = t & ~1u; goto out; }
L_8044DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2497(void)
{
    REGS();
    switch (pc) {
    case 0x8044DD0u: goto L_8044DD0;
    default: goto bad;
    }
L_8044DD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8044DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2498(void)
{
    REGS();
    switch (pc) {
    case 0x8044DD4u: goto L_8044DD4;
    case 0x8044DD6u: goto L_8044DD6;
    case 0x8044DD8u: goto L_8044DD8;
    case 0x8044DDAu: goto L_8044DDA;
    case 0x8044DDCu: goto L_8044DDC;
    case 0x8044DDEu: goto L_8044DDE;
    case 0x8044DE0u: goto L_8044DE0;
    case 0x8044DE2u: goto L_8044DE2;
    case 0x8044DE4u: goto L_8044DE4;
    case 0x8044DE6u: goto L_8044DE6;
    case 0x8044DE8u: goto L_8044DE8;
    case 0x8044DEAu: goto L_8044DEA;
    case 0x8044DECu: goto L_8044DEC;
    case 0x8044DEEu: goto L_8044DEE;
    case 0x8044DF0u: goto L_8044DF0;
    case 0x8044DF2u: goto L_8044DF2;
    case 0x8044DF4u: goto L_8044DF4;
    case 0x8044DF6u: goto L_8044DF6;
    case 0x8044DF8u: goto L_8044DF8;
    case 0x8044DFAu: goto L_8044DFA;
    case 0x8044DFCu: goto L_8044DFC;
    case 0x8044DFEu: goto L_8044DFE;
    case 0x8044E00u: goto L_8044E00;
    default: goto bad;
    }
L_8044DD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8044DD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044DD8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8044DDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044DDC: cyc -= 2; w8(r4 + 12, r0);
L_8044DDE: cyc -= 2; r1 = rd8(r4 + 24);
L_8044DE0: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8044DE2: cyc -= 2; r0 &= r1; NZ(r0);
L_8044DE4: cyc -= 2; r0 |= r2; NZ(r0);
L_8044DE6: cyc -= 2; w8(r4 + 24, r0);
L_8044DE8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8044DEA: cyc -= 2; w16(r4 + 36, r0);
L_8044DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044DEE: cyc -= 2; r14 = 0x8049DF2u;
L_8044DF0: cyc -= 2; { u32 t = r14 + 1610; r14 = 0x8044DF3u; pc = t & ~1u; goto out; }
L_8044DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044DF4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044DF6: cyc -= 2; r14 = 0x8003DFAu;
L_8044DF8: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8044DFBu; pc = t & ~1u; goto out; }
L_8044DFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044DFC: cyc -= 2; r14 = 0x8044E00u;
L_8044DFE: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8044E01u; pc = t & ~1u; goto out; }
L_8044E00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2499(void)
{
    REGS();
    switch (pc) {
    case 0x8044E04u: goto L_8044E04;
    case 0x8044E06u: goto L_8044E06;
    case 0x8044E08u: goto L_8044E08;
    case 0x8044E0Au: goto L_8044E0A;
    case 0x8044E0Cu: goto L_8044E0C;
    case 0x8044E0Eu: goto L_8044E0E;
    case 0x8044E10u: goto L_8044E10;
    case 0x8044E12u: goto L_8044E12;
    case 0x8044E14u: goto L_8044E14;
    case 0x8044E16u: goto L_8044E16;
    case 0x8044E18u: goto L_8044E18;
    case 0x8044E1Au: goto L_8044E1A;
    case 0x8044E1Cu: goto L_8044E1C;
    case 0x8044E1Eu: goto L_8044E1E;
    case 0x8044E20u: goto L_8044E20;
    case 0x8044E22u: goto L_8044E22;
    case 0x8044E24u: goto L_8044E24;
    case 0x8044E26u: goto L_8044E26;
    case 0x8044E28u: goto L_8044E28;
    case 0x8044E2Au: goto L_8044E2A;
    case 0x8044E2Cu: goto L_8044E2C;
    case 0x8044E2Eu: goto L_8044E2E;
    case 0x8044E30u: goto L_8044E30;
    case 0x8044E32u: goto L_8044E32;
    case 0x8044E34u: goto L_8044E34;
    case 0x8044E36u: goto L_8044E36;
    case 0x8044E38u: goto L_8044E38;
    case 0x8044E3Au: goto L_8044E3A;
    case 0x8044E3Cu: goto L_8044E3C;
    case 0x8044E3Eu: goto L_8044E3E;
    case 0x8044E40u: goto L_8044E40;
    case 0x8044E42u: goto L_8044E42;
    case 0x8044E44u: goto L_8044E44;
    case 0x8044E46u: goto L_8044E46;
    case 0x8044E48u: goto L_8044E48;
    case 0x8044E4Au: goto L_8044E4A;
    case 0x8044E4Cu: goto L_8044E4C;
    case 0x8044E4Eu: goto L_8044E4E;
    case 0x8044E50u: goto L_8044E50;
    case 0x8044E52u: goto L_8044E52;
    case 0x8044E54u: goto L_8044E54;
    case 0x8044E56u: goto L_8044E56;
    case 0x8044E58u: goto L_8044E58;
    case 0x8044E5Au: goto L_8044E5A;
    case 0x8044E5Cu: goto L_8044E5C;
    case 0x8044E5Eu: goto L_8044E5E;
    case 0x8044E60u: goto L_8044E60;
    case 0x8044E62u: goto L_8044E62;
    case 0x8044E64u: goto L_8044E64;
    case 0x8044E66u: goto L_8044E66;
    case 0x8044E68u: goto L_8044E68;
    case 0x8044E6Au: goto L_8044E6A;
    case 0x8044E6Cu: goto L_8044E6C;
    case 0x8044E6Eu: goto L_8044E6E;
    case 0x8044E70u: goto L_8044E70;
    case 0x8044E72u: goto L_8044E72;
    case 0x8044E74u: goto L_8044E74;
    case 0x8044E76u: goto L_8044E76;
    case 0x8044E78u: goto L_8044E78;
    case 0x8044E7Au: goto L_8044E7A;
    case 0x8044E7Cu: goto L_8044E7C;
    case 0x8044E7Eu: goto L_8044E7E;
    case 0x8044E80u: goto L_8044E80;
    case 0x8044E82u: goto L_8044E82;
    case 0x8044E84u: goto L_8044E84;
    case 0x8044E86u: goto L_8044E86;
    case 0x8044E88u: goto L_8044E88;
    case 0x8044E8Au: goto L_8044E8A;
    case 0x8044E8Cu: goto L_8044E8C;
    case 0x8044E8Eu: goto L_8044E8E;
    case 0x8044E90u: goto L_8044E90;
    case 0x8044E92u: goto L_8044E92;
    default: goto bad;
    }
L_8044E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8044E06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044E08: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8044E0A: cyc -= 2; w8(r4 + 12, r0);
L_8044E0C: cyc -= 2; r14 = 0x8000E10u;
L_8044E0E: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8044E11u; pc = t & ~1u; goto out; }
L_8044E10: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8044E12: cyc -= 2; r0 &= r1; NZ(r0);
L_8044E14: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8044E16: cyc -= 2; w8(r4 + 14, r0);
L_8044E18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044E1A: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8044E1C: cyc -= 2; r0 = rd8(r0 + 0);
L_8044E1E: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8044E20: cyc -= 2; w8(r4 + 0, r0);
L_8044E22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8044E24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8044E26: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8044E28: cyc -= 2; r14 = 0x8003E2Cu;
L_8044E2A: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x8044E2Du; pc = t & ~1u; goto out; }
L_8044E2C: cyc -= 2; r0 = rd8(r5 + 14);
L_8044E2E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044E30: cyc -= 2; w8(r5 + 14, r0);
L_8044E32: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044E34: cyc -= 2; CMP(r0, 0x0u);
L_8044E36: cyc -= 2; if (!fz) goto L_8044E92;
L_8044E38: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8044E3A: cyc -= 2; w8(r5 + 12, r4);
L_8044E3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044E3E: cyc -= 2; w8(r5 + 14, r0);
L_8044E40: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8044E42: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8044E44: cyc -= 2; CMP(r0, 0x0u);
L_8044E46: cyc -= 2; if (fz || fn != fv) goto L_8044E58;
L_8044E48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8044E4A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8044E4C: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8044E4E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8044E50: cyc -= 2; r14 = 0x806EE54u;
L_8044E52: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8044E55u; pc = t & ~1u; goto out; }
L_8044E54: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8044E56: cyc -= 2; w8(r5 + 14, r0);
L_8044E58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044E5A: cyc -= 2; r14 = 0x8048E5Eu;
L_8044E5C: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x8044E5Fu; pc = t & ~1u; goto out; }
L_8044E5E: cyc -= 2; CMP(r0, 0x0u);
L_8044E60: cyc -= 2; if (!fz) goto L_8044E88;
L_8044E62: cyc -= 2; r14 = 0x8000E66u;
L_8044E64: cyc -= 2; { u32 t = r14 + 50; r14 = 0x8044E67u; pc = t & ~1u; goto out; }
L_8044E66: cyc -= 2; r0 &= r4; NZ(r0);
L_8044E68: cyc -= 2; CMP(r0, 0x0u);
L_8044E6A: cyc -= 2; if (fz) goto L_8044E88;
L_8044E6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8044E6E: cyc -= 2; r14 = 0x8048E72u;
L_8044E70: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x8044E73u; pc = t & ~1u; goto out; }
L_8044E72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044E74: cyc -= 2; r14 = 0x8000E78u;
L_8044E76: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8044E79u; pc = t & ~1u; goto out; }
L_8044E78: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8044E7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8044E7C: cyc -= 2; ADDS(r0, r0, 0xFCu);
L_8044E7E: cyc -= 2; ADDS(r4, r4, r0);
L_8044E80: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8044E82: cyc -= 2; r4 &= r0; NZ(r4);
L_8044E84: cyc -= 2; w8(r5 + 21, r4);
L_8044E86: cyc -= 2; goto L_8044E92;
L_8044E88: cyc -= 2; r14 = 0x8000E8Cu;
L_8044E8A: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8044E8Du; pc = t & ~1u; goto out; }
L_8044E8C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8044E8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8044E90: cyc -= 2; w8(r5 + 21, r0);
L_8044E92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044E94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2500(void)
{
    REGS();
    switch (pc) {
    case 0x8044E94u: goto L_8044E94;
    case 0x8044E96u: goto L_8044E96;
    case 0x8044E98u: goto L_8044E98;
    case 0x8044E9Au: goto L_8044E9A;
    case 0x8044E9Cu: goto L_8044E9C;
    case 0x8044E9Eu: goto L_8044E9E;
    case 0x8044EA0u: goto L_8044EA0;
    case 0x8044EA2u: goto L_8044EA2;
    case 0x8044EA4u: goto L_8044EA4;
    case 0x8044EA6u: goto L_8044EA6;
    case 0x8044EA8u: goto L_8044EA8;
    case 0x8044EAAu: goto L_8044EAA;
    case 0x8044EACu: goto L_8044EAC;
    case 0x8044EAEu: goto L_8044EAE;
    case 0x8044EB0u: goto L_8044EB0;
    case 0x8044EB2u: goto L_8044EB2;
    case 0x8044EB4u: goto L_8044EB4;
    case 0x8044EB6u: goto L_8044EB6;
    case 0x8044EB8u: goto L_8044EB8;
    case 0x8044EBAu: goto L_8044EBA;
    case 0x8044EBCu: goto L_8044EBC;
    case 0x8044EBEu: goto L_8044EBE;
    case 0x8044EC0u: goto L_8044EC0;
    case 0x8044EC2u: goto L_8044EC2;
    case 0x8044EC4u: goto L_8044EC4;
    case 0x8044EC6u: goto L_8044EC6;
    case 0x8044EC8u: goto L_8044EC8;
    case 0x8044ECAu: goto L_8044ECA;
    case 0x8044ECCu: goto L_8044ECC;
    case 0x8044ECEu: goto L_8044ECE;
    case 0x8044ED0u: goto L_8044ED0;
    case 0x8044ED2u: goto L_8044ED2;
    case 0x8044ED4u: goto L_8044ED4;
    case 0x8044ED6u: goto L_8044ED6;
    case 0x8044ED8u: goto L_8044ED8;
    case 0x8044EDAu: goto L_8044EDA;
    case 0x8044EDCu: goto L_8044EDC;
    case 0x8044EDEu: goto L_8044EDE;
    case 0x8044EE0u: goto L_8044EE0;
    case 0x8044EE2u: goto L_8044EE2;
    case 0x8044EE4u: goto L_8044EE4;
    case 0x8044EE6u: goto L_8044EE6;
    case 0x8044EE8u: goto L_8044EE8;
    case 0x8044EEAu: goto L_8044EEA;
    case 0x8044EECu: goto L_8044EEC;
    case 0x8044EEEu: goto L_8044EEE;
    case 0x8044EF0u: goto L_8044EF0;
    case 0x8044EF2u: goto L_8044EF2;
    case 0x8044EF4u: goto L_8044EF4;
    case 0x8044EF6u: goto L_8044EF6;
    case 0x8044EF8u: goto L_8044EF8;
    case 0x8044EFAu: goto L_8044EFA;
    case 0x8044EFCu: goto L_8044EFC;
    case 0x8044EFEu: goto L_8044EFE;
    case 0x8044F00u: goto L_8044F00;
    case 0x8044F02u: goto L_8044F02;
    case 0x8044F04u: goto L_8044F04;
    case 0x8044F06u: goto L_8044F06;
    case 0x8044F08u: goto L_8044F08;
    case 0x8044F0Au: goto L_8044F0A;
    case 0x8044F0Cu: goto L_8044F0C;
    case 0x8044F0Eu: goto L_8044F0E;
    case 0x8044F10u: goto L_8044F10;
    case 0x8044F12u: goto L_8044F12;
    case 0x8044F14u: goto L_8044F14;
    case 0x8044F16u: goto L_8044F16;
    case 0x8044F18u: goto L_8044F18;
    case 0x8044F1Au: goto L_8044F1A;
    case 0x8044F1Cu: goto L_8044F1C;
    case 0x8044F1Eu: goto L_8044F1E;
    case 0x8044F20u: goto L_8044F20;
    case 0x8044F22u: goto L_8044F22;
    case 0x8044F24u: goto L_8044F24;
    case 0x8044F26u: goto L_8044F26;
    case 0x8044F28u: goto L_8044F28;
    case 0x8044F2Au: goto L_8044F2A;
    case 0x8044F2Cu: goto L_8044F2C;
    case 0x8044F2Eu: goto L_8044F2E;
    case 0x8044F30u: goto L_8044F30;
    case 0x8044F32u: goto L_8044F32;
    case 0x8044F34u: goto L_8044F34;
    case 0x8044F36u: goto L_8044F36;
    case 0x8044F38u: goto L_8044F38;
    case 0x8044F3Au: goto L_8044F3A;
    case 0x8044F3Cu: goto L_8044F3C;
    case 0x8044F3Eu: goto L_8044F3E;
    case 0x8044F40u: goto L_8044F40;
    case 0x8044F42u: goto L_8044F42;
    case 0x8044F44u: goto L_8044F44;
    case 0x8044F46u: goto L_8044F46;
    case 0x8044F48u: goto L_8044F48;
    case 0x8044F4Au: goto L_8044F4A;
    case 0x8044F4Cu: goto L_8044F4C;
    case 0x8044F4Eu: goto L_8044F4E;
    case 0x8044F50u: goto L_8044F50;
    case 0x8044F52u: goto L_8044F52;
    case 0x8044F54u: goto L_8044F54;
    case 0x8044F56u: goto L_8044F56;
    case 0x8044F58u: goto L_8044F58;
    case 0x8044F5Au: goto L_8044F5A;
    case 0x8044F5Cu: goto L_8044F5C;
    case 0x8044F5Eu: goto L_8044F5E;
    case 0x8044F60u: goto L_8044F60;
    case 0x8044F62u: goto L_8044F62;
    case 0x8044F64u: goto L_8044F64;
    case 0x8044F66u: goto L_8044F66;
    case 0x8044F68u: goto L_8044F68;
    case 0x8044F6Au: goto L_8044F6A;
    case 0x8044F6Cu: goto L_8044F6C;
    case 0x8044F6Eu: goto L_8044F6E;
    case 0x8044F70u: goto L_8044F70;
    case 0x8044F72u: goto L_8044F72;
    case 0x8044F74u: goto L_8044F74;
    default: goto bad;
    }
L_8044E94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8044E96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8044E98: cyc -= 2; r14 = 0x80ADE9Cu;
L_8044E9A: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8044E9Du; pc = t & ~1u; goto out; }
L_8044E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044E9E: cyc -= 2; r14 = 0x8003EA2u;
L_8044EA0: cyc -= 2; { u32 t = r14 + 1130; r14 = 0x8044EA3u; pc = t & ~1u; goto out; }
L_8044EA2: cyc -= 2; r0 = rd8(r4 + 14);
L_8044EA4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044EA6: cyc -= 2; w8(r4 + 14, r0);
L_8044EA8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8044EAA: cyc -= 2; CMP(r0, 0x0u);
L_8044EAC: cyc -= 2; if (!fz) goto L_8044EB2;
L_8044EAE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044EB0: cyc -= 2; w8(r4 + 12, r0);
L_8044EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8044EB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8044EB6: cyc -= 2; r7 = r9;
L_8044EB8: cyc -= 2; r6 = r8_;
L_8044EBA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8044EBC: cyc -= 2; r13 -= 16;
L_8044EBE: cyc -= 2; r8_ = r0;
L_8044EC0: cyc -= 2; r1 = 0x80D0DFCu;
L_8044EC2: cyc -= 2; r0 = rd8(r0 + 10);
L_8044EC4: cyc -= 2; ADDS(r0, r0, r1);
L_8044EC6: cyc -= 2; r7 = rd8(r0 + 0);
L_8044EC8: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8044ECA: cyc -= 2; SUBS(r0, r0, r7);
L_8044ECC: cyc -= 2; r1 = 0x3003DBCu;
L_8044ECE: cyc -= 2; r1 = rd8(r1 + 0);
L_8044ED0: cyc -= 2; CMP(r0, r1);
L_8044ED2: cyc -= 2; if (fz || fn != fv) goto L_8044F6C;
L_8044ED4: cyc -= 2; CMP(r7, 0x0u);
L_8044ED6: cyc -= 2; if (fz) goto L_8044EEE;
L_8044ED8: cyc -= 2; r4 = r13;
L_8044EDA: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8044EDC: cyc -= 2; r0 = r8_;
L_8044EDE: cyc -= 2; r1 = rd8(r0 + 10);
L_8044EE0: cyc -= 2; r0 = 0x57u; NZ(r0);
L_8044EE2: cyc -= 2; r14 = 0x8049EE6u;
L_8044EE4: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8044EE7u; pc = t & ~1u; goto out; }
L_8044EE6: cyc -= 2; { u32 base = r4, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r4 = nb; }
L_8044EE8: cyc -= 2; SUBS(r5, r5, 0x1u);
L_8044EEA: cyc -= 2; CMP(r5, 0x0u);
L_8044EEC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8044EDCu; goto out; } goto L_8044EDC; }
L_8044EEE: cyc -= 2; r2 = 0x80D0E00u;
L_8044EF0: cyc -= 2; r9 = r2;
L_8044EF2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8044EF4: cyc -= 2; CMP(r5, r7);
L_8044EF6: cyc -= 2; if (fn == fv) goto L_8044F4E;
L_8044EF8: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044EFA: cyc -= 2; r0 = r0 + r13;
L_8044EFC: cyc -= 2; r6 = ldr32(r0 + 0);
L_8044EFE: cyc -= 2; ADDS(r4, r5, 0x1u);
L_8044F00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044F02: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8044F04: cyc -= 2; r14 = 0x8000F08u;
L_8044F06: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8044F09u; pc = t & ~1u; goto out; }
L_8044F08: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044F0A: cyc -= 2; r0 = r0 + r13;
L_8044F0C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8044F0E: cyc -= 2; w32(r6 + 84, r0);
L_8044F10: cyc -= 2; ADDS(r0, r5, r7);
L_8044F12: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8044F14: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8044F16: cyc -= 2; r14 = 0x8000F1Au;
L_8044F18: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8044F1Bu; pc = t & ~1u; goto out; }
L_8044F1A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8044F1C: cyc -= 2; r0 = r0 + r13;
L_8044F1E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8044F20: cyc -= 2; w32(r6 + 80, r0);
L_8044F22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8044F24: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8044F26: cyc -= 2; w8(r6 + 11, r0);
L_8044F28: cyc -= 2; w16(r6 + 54, r1);
L_8044F2A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8044F2C: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8044F2E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8044F30: cyc -= 2; w8(r1 + 0, r0);
L_8044F32: cyc -= 2; r0 = r9;
L_8044F34: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044F36: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8044F38: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8044F3A: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8044F3C: cyc -= 2; r0 = r8_;
L_8044F3E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8044F40: cyc -= 2; r14 = 0x8044F44u;
L_8044F42: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8044F45u; pc = t & ~1u; goto out; }
L_8044F44: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8044F46: cyc -= 2; r9 = r9 + r2;
L_8044F48: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8044F4A: cyc -= 2; CMP(r5, r7);
L_8044F4C: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x8044EF8u; goto out; } goto L_8044EF8; }
L_8044F4E: cyc -= 2; r0 = r8_;
L_8044F50: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8044F52: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8044F54: cyc -= 2; r14 = 0x80A1F58u;
L_8044F56: cyc -= 2; { u32 t = r14 + 624; r14 = 0x8044F59u; pc = t & ~1u; goto out; }
L_8044F58: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8044F5A: cyc -= 2; CMP(r6, 0x0u);
L_8044F5C: cyc -= 2; if (fz) goto L_8044F66;
L_8044F5E: cyc -= 2; r0 = r8_;
L_8044F60: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8044F62: cyc -= 2; r14 = 0x806EF66u;
L_8044F64: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8044F67u; pc = t & ~1u; goto out; }
L_8044F66: cyc -= 2; r0 = r8_;
L_8044F68: cyc -= 2; r14 = 0x805DF6Cu;
L_8044F6A: cyc -= 2; { u32 t = r14 + 728; r14 = 0x8044F6Du; pc = t & ~1u; goto out; }
L_8044F6C: cyc -= 2; r13 += 16;
L_8044F6E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8044F70: cyc -= 2; r8_ = r3;
L_8044F72: cyc -= 2; r9 = r4;
L_8044F74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

