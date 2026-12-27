#include "rec.h"

void rec_242(void)
{
    REGS();
    switch (pc) {
    case 0x801A51Cu: goto L_801A51C;
    case 0x801A51Eu: goto L_801A51E;
    case 0x801A520u: goto L_801A520;
    case 0x801A522u: goto L_801A522;
    case 0x801A524u: goto L_801A524;
    case 0x801A526u: goto L_801A526;
    case 0x801A528u: goto L_801A528;
    case 0x801A52Au: goto L_801A52A;
    case 0x801A52Cu: goto L_801A52C;
    case 0x801A52Eu: goto L_801A52E;
    case 0x801A530u: goto L_801A530;
    case 0x801A532u: goto L_801A532;
    case 0x801A534u: goto L_801A534;
    case 0x801A536u: goto L_801A536;
    case 0x801A538u: goto L_801A538;
    case 0x801A53Au: goto L_801A53A;
    case 0x801A53Cu: goto L_801A53C;
    case 0x801A53Eu: goto L_801A53E;
    case 0x801A540u: goto L_801A540;
    case 0x801A542u: goto L_801A542;
    case 0x801A544u: goto L_801A544;
    case 0x801A546u: goto L_801A546;
    case 0x801A548u: goto L_801A548;
    case 0x801A54Au: goto L_801A54A;
    case 0x801A54Cu: goto L_801A54C;
    case 0x801A54Eu: goto L_801A54E;
    case 0x801A550u: goto L_801A550;
    case 0x801A552u: goto L_801A552;
    case 0x801A554u: goto L_801A554;
    case 0x801A556u: goto L_801A556;
    case 0x801A558u: goto L_801A558;
    case 0x801A55Au: goto L_801A55A;
    case 0x801A55Cu: goto L_801A55C;
    case 0x801A55Eu: goto L_801A55E;
    case 0x801A560u: goto L_801A560;
    default: goto bad;
    }
L_801A51C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A51E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801A520: cyc -= 2; r8_ = r3;
L_801A522: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801A524: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801A526: cyc -= 2; r4 = 0x3003F80u;
L_801A528: cyc -= 2; r0 = ldr32(r4 + 48);
L_801A52A: cyc -= 2; r5 = 0x80u; NZ(r5);
L_801A52C: cyc -= 2; r0 &= r5; NZ(r0);
L_801A52E: cyc -= 2; CMP(r0, 0x0u);
L_801A530: cyc -= 2; if (fz) { pc = 0x801A570u; goto out; }
L_801A532: cyc -= 2; r0 = 0x45u; NZ(r0);
L_801A534: cyc -= 2; r14 = 0x807B538u;
L_801A536: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x801A539u; pc = t & ~1u; goto out; }
L_801A538: cyc -= 2; CMP(r0, 0x1u);
L_801A53A: cyc -= 2; if (!fz) { pc = 0x801A590u; goto out; }
L_801A53C: cyc -= 2; r1 = rd8(r4 + 13);
L_801A53E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801A540: cyc -= 2; r0 &= r1; NZ(r0);
L_801A542: cyc -= 2; CMP(r0, 0x0u);
L_801A544: cyc -= 2; if (!fz) { pc = 0x801A590u; goto out; }
L_801A546: cyc -= 2; r2 = 0x3001160u;
L_801A548: cyc -= 2; r0 = rd8(r2 + 21);
L_801A54A: cyc -= 2; CMP(r1, r0);
L_801A54C: cyc -= 2; if (!fz) { pc = 0x801A590u; goto out; }
L_801A54E: cyc -= 2; r0 = rd8(r2 + 21);
L_801A550: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801A552: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801A554: cyc -= 2; r0 &= r1; NZ(r0);
L_801A556: cyc -= 2; r1 = 0x80B3BC8u;
L_801A558: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801A55A: cyc -= 2; ADDS(r0, r0, r1);
L_801A55C: cyc -= 2; r1 = ldr16(r0 + 0);
L_801A55E: cyc -= 2; r0 = ldr16(r2 + 42);
L_801A560: cyc -= 2; { pc = 0x801A58Au; goto out; }
    pc = 0x801A562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_243(void)
{
    REGS();
    switch (pc) {
    case 0x801A570u: goto L_801A570;
    case 0x801A572u: goto L_801A572;
    case 0x801A574u: goto L_801A574;
    case 0x801A576u: goto L_801A576;
    case 0x801A578u: goto L_801A578;
    case 0x801A57Au: goto L_801A57A;
    case 0x801A57Cu: goto L_801A57C;
    case 0x801A57Eu: goto L_801A57E;
    case 0x801A580u: goto L_801A580;
    case 0x801A582u: goto L_801A582;
    case 0x801A584u: goto L_801A584;
    case 0x801A586u: goto L_801A586;
    case 0x801A588u: goto L_801A588;
    case 0x801A58Au: goto L_801A58A;
    case 0x801A58Cu: goto L_801A58C;
    case 0x801A58Eu: goto L_801A58E;
    case 0x801A590u: goto L_801A590;
    case 0x801A592u: goto L_801A592;
    default: goto bad;
    }
L_801A570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A572: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A574: cyc -= 2; r0 = rd8(r0 + 0);
L_801A576: cyc -= 2; r1 = rd8(r4 + 13);
L_801A578: cyc -= 2; r0 |= r1; NZ(r0);
L_801A57A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801A57C: cyc -= 2; r0 &= r1; NZ(r0);
L_801A57E: cyc -= 2; CMP(r0, 0x0u);
L_801A580: cyc -= 2; if (!fz) goto L_801A590;
L_801A582: cyc -= 2; r0 = 0x3001160u;
L_801A584: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801A586: cyc -= 2; r1 = rd8(r0 + 0);
L_801A588: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A58A: cyc -= 2; r0 &= r1; NZ(r0);
L_801A58C: cyc -= 2; CMP(r0, 0x0u);
L_801A58E: cyc -= 2; if (!fz) { pc = 0x801A598u; goto out; }
L_801A590: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A592: cyc -= 2; { pc = 0x801A59Au; goto out; }
    pc = 0x801A594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_244(void)
{
    REGS();
    switch (pc) {
    case 0x801A598u: goto L_801A598;
    case 0x801A59Au: goto L_801A59A;
    case 0x801A59Cu: goto L_801A59C;
    case 0x801A59Eu: goto L_801A59E;
    case 0x801A5A0u: goto L_801A5A0;
    case 0x801A5A2u: goto L_801A5A2;
    case 0x801A5A4u: goto L_801A5A4;
    case 0x801A5A6u: goto L_801A5A6;
    case 0x801A5A8u: goto L_801A5A8;
    case 0x801A5AAu: goto L_801A5AA;
    case 0x801A5ACu: goto L_801A5AC;
    case 0x801A5AEu: goto L_801A5AE;
    case 0x801A5B0u: goto L_801A5B0;
    default: goto bad;
    }
L_801A598: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A59A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801A59C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801A59E: cyc -= 2; r7 = r10;
L_801A5A0: cyc -= 2; r6 = r9;
L_801A5A2: cyc -= 2; r5 = r8_;
L_801A5A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801A5A6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801A5A8: cyc -= 2; r10 = r1;
L_801A5AA: cyc -= 2; CMP(r6, 0x0u);
L_801A5AC: cyc -= 2; if (!fz) { pc = 0x801A5B8u; goto out; }
L_801A5AE: cyc -= 2; r0 = 0xFFFFu;
L_801A5B0: cyc -= 2; { pc = 0x801A8EEu; goto out; }
    pc = 0x801A5B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_245(void)
{
    REGS();
    switch (pc) {
    case 0x801A5B8u: goto L_801A5B8;
    case 0x801A5BAu: goto L_801A5BA;
    case 0x801A5BCu: goto L_801A5BC;
    case 0x801A5BEu: goto L_801A5BE;
    case 0x801A5C0u: goto L_801A5C0;
    case 0x801A5C2u: goto L_801A5C2;
    case 0x801A5C4u: goto L_801A5C4;
    case 0x801A5C6u: goto L_801A5C6;
    case 0x801A5C8u: goto L_801A5C8;
    case 0x801A5CAu: goto L_801A5CA;
    case 0x801A5CCu: goto L_801A5CC;
    case 0x801A5CEu: goto L_801A5CE;
    case 0x801A5D0u: goto L_801A5D0;
    case 0x801A5D2u: goto L_801A5D2;
    case 0x801A5D4u: goto L_801A5D4;
    case 0x801A5D6u: goto L_801A5D6;
    case 0x801A5D8u: goto L_801A5D8;
    case 0x801A5DAu: goto L_801A5DA;
    case 0x801A5DCu: goto L_801A5DC;
    case 0x801A5DEu: goto L_801A5DE;
    case 0x801A5E0u: goto L_801A5E0;
    case 0x801A5E2u: goto L_801A5E2;
    case 0x801A5E4u: goto L_801A5E4;
    case 0x801A5E6u: goto L_801A5E6;
    case 0x801A5E8u: goto L_801A5E8;
    case 0x801A5EAu: goto L_801A5EA;
    case 0x801A5ECu: goto L_801A5EC;
    case 0x801A5EEu: goto L_801A5EE;
    case 0x801A5F0u: goto L_801A5F0;
    case 0x801A5F2u: goto L_801A5F2;
    case 0x801A5F4u: goto L_801A5F4;
    case 0x801A5F6u: goto L_801A5F6;
    case 0x801A5F8u: goto L_801A5F8;
    case 0x801A5FAu: goto L_801A5FA;
    case 0x801A5FCu: goto L_801A5FC;
    case 0x801A5FEu: goto L_801A5FE;
    case 0x801A600u: goto L_801A600;
    case 0x801A602u: goto L_801A602;
    case 0x801A604u: goto L_801A604;
    case 0x801A606u: goto L_801A606;
    case 0x801A608u: goto L_801A608;
    case 0x801A60Au: goto L_801A60A;
    case 0x801A60Cu: goto L_801A60C;
    case 0x801A60Eu: goto L_801A60E;
    case 0x801A610u: goto L_801A610;
    case 0x801A612u: goto L_801A612;
    case 0x801A614u: goto L_801A614;
    case 0x801A616u: goto L_801A616;
    case 0x801A618u: goto L_801A618;
    case 0x801A61Au: goto L_801A61A;
    case 0x801A61Cu: goto L_801A61C;
    case 0x801A61Eu: goto L_801A61E;
    case 0x801A620u: goto L_801A620;
    case 0x801A622u: goto L_801A622;
    case 0x801A624u: goto L_801A624;
    case 0x801A626u: goto L_801A626;
    case 0x801A628u: goto L_801A628;
    case 0x801A62Au: goto L_801A62A;
    case 0x801A62Cu: goto L_801A62C;
    case 0x801A62Eu: goto L_801A62E;
    case 0x801A630u: goto L_801A630;
    case 0x801A632u: goto L_801A632;
    case 0x801A634u: goto L_801A634;
    case 0x801A636u: goto L_801A636;
    case 0x801A638u: goto L_801A638;
    case 0x801A63Au: goto L_801A63A;
    case 0x801A63Cu: goto L_801A63C;
    case 0x801A63Eu: goto L_801A63E;
    case 0x801A640u: goto L_801A640;
    case 0x801A642u: goto L_801A642;
    case 0x801A644u: goto L_801A644;
    case 0x801A646u: goto L_801A646;
    case 0x801A648u: goto L_801A648;
    case 0x801A64Au: goto L_801A64A;
    case 0x801A64Cu: goto L_801A64C;
    case 0x801A64Eu: goto L_801A64E;
    case 0x801A650u: goto L_801A650;
    case 0x801A652u: goto L_801A652;
    case 0x801A654u: goto L_801A654;
    case 0x801A656u: goto L_801A656;
    case 0x801A658u: goto L_801A658;
    case 0x801A65Au: goto L_801A65A;
    case 0x801A65Cu: goto L_801A65C;
    case 0x801A65Eu: goto L_801A65E;
    case 0x801A660u: goto L_801A660;
    case 0x801A662u: goto L_801A662;
    case 0x801A664u: goto L_801A664;
    case 0x801A666u: goto L_801A666;
    case 0x801A668u: goto L_801A668;
    case 0x801A66Au: goto L_801A66A;
    case 0x801A66Cu: goto L_801A66C;
    case 0x801A66Eu: goto L_801A66E;
    case 0x801A670u: goto L_801A670;
    case 0x801A672u: goto L_801A672;
    case 0x801A674u: goto L_801A674;
    case 0x801A676u: goto L_801A676;
    case 0x801A678u: goto L_801A678;
    case 0x801A67Au: goto L_801A67A;
    case 0x801A67Cu: goto L_801A67C;
    case 0x801A67Eu: goto L_801A67E;
    case 0x801A680u: goto L_801A680;
    case 0x801A682u: goto L_801A682;
    case 0x801A684u: goto L_801A684;
    case 0x801A686u: goto L_801A686;
    case 0x801A688u: goto L_801A688;
    case 0x801A68Au: goto L_801A68A;
    case 0x801A68Cu: goto L_801A68C;
    case 0x801A68Eu: goto L_801A68E;
    case 0x801A690u: goto L_801A690;
    case 0x801A692u: goto L_801A692;
    default: goto bad;
    }
L_801A5B8: cyc -= 2; ADDS(r4, r6, 0x0u);
L_801A5BA: cyc -= 2; ADDS(r4, r4, 0x38u);
L_801A5BC: cyc -= 2; r0 = rd8(r4 + 0);
L_801A5BE: cyc -= 2; r14 = 0x807F5C2u;
L_801A5C0: cyc -= 2; { u32 t = r14 + 3434; r14 = 0x801A5C3u; pc = t & ~1u; goto out; }
L_801A5C2: cyc -= 2; r8_ = r0;
L_801A5C4: cyc -= 2; r0 = 0x5004u;
L_801A5C6: cyc -= 2; r0 = r0 + r8_;
L_801A5C8: cyc -= 2; r12 = r0;
L_801A5CA: cyc -= 2; r5 = 0x4u; NZ(r5);
L_801A5CC: cyc -= 2; r7 = 0x2u; NZ(r7);
L_801A5CE: cyc -= 2; r0 = rd8(r6 + 20);
L_801A5D0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801A5D2: cyc -= 2; r9 = r4;
L_801A5D4: cyc -= 2; CMP(r0, 0x1u);
L_801A5D6: cyc -= 2; if (fz) { pc = 0x801A6A4u; goto out; }
L_801A5D8: cyc -= 2; CMP(r0, 0x1u);
L_801A5DA: cyc -= 2; if (fz || fn != fv) goto L_801A5E8;
L_801A5DC: cyc -= 2; CMP(r0, 0x2u);
L_801A5DE: cyc -= 2; if (!fz) goto L_801A5E2;
L_801A5E0: cyc -= 2; { pc = 0x801A768u; goto out; }
L_801A5E2: cyc -= 2; CMP(r0, 0x3u);
L_801A5E4: cyc -= 2; if (!fz) goto L_801A5E8;
L_801A5E6: cyc -= 2; { pc = 0x801A828u; goto out; }
L_801A5E8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_801A5EA: cyc -= 2; r0 = ldrsh(r6 + r1);
L_801A5EC: cyc -= 2; r2 = 0x3000BF0u;
L_801A5EE: cyc -= 2; r1 = ldr16(r2 + 6);
L_801A5F0: cyc -= 2; SUBS(r0, r0, r1);
L_801A5F2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_801A5F4: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801A5F6: cyc -= 2; r4 &= r3; NZ(r4);
L_801A5F8: cyc -= 2; r1 = 0x32u; NZ(r1);
L_801A5FA: cyc -= 2; r0 = ldrsh(r6 + r1);
L_801A5FC: cyc -= 2; r1 = ldr16(r2 + 8);
L_801A5FE: cyc -= 2; ADDS(r1, r1, 0xAu);
L_801A600: cyc -= 2; SUBS(r0, r0, r1);
L_801A602: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A604: cyc -= 2; r0 &= r3; NZ(r0);
L_801A606: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A608: cyc -= 2; r4 |= r0; NZ(r4);
L_801A60A: cyc -= 2; r2 = r8_;
L_801A60C: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801A60E: cyc -= 2; r3 = 0xDCu; NZ(r3);
L_801A610: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_801A612: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A614: cyc -= 2; ADDS(r1, r0, r2);
L_801A616: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A618: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A61A: cyc -= 2; r0 = r0 + r12;
L_801A61C: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A61E: cyc -= 2; CMP(r0, r3);
L_801A620: cyc -= 2; if (fz) goto L_801A62C;
L_801A622: cyc -= 2; SUBS(r1, r1, 0x2u);
L_801A624: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801A626: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801A628: cyc -= 2; CMP(r5, 0x0u);
L_801A62A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A616u; goto out; } goto L_801A616; }
L_801A62C: cyc -= 2; SUBS(r4, r4, 0x40u);
L_801A62E: cyc -= 2; r3 = 0xDDu; NZ(r3);
L_801A630: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_801A632: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A634: cyc -= 2; ADDS(r1, r0, r2);
L_801A636: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A638: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A63A: cyc -= 2; r0 = r0 + r12;
L_801A63C: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A63E: cyc -= 2; CMP(r0, r3);
L_801A640: cyc -= 2; if (!fz) goto L_801A64C;
L_801A642: cyc -= 2; ADDS(r7, r7, 0x1u);
L_801A644: cyc -= 2; SUBS(r1, r1, 0x80u);
L_801A646: cyc -= 2; SUBS(r4, r4, 0x40u);
L_801A648: cyc -= 2; CMP(r7, 0x3u);
L_801A64A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A636u; goto out; } goto L_801A636; }
L_801A64C: cyc -= 2; r2 = r10;
L_801A64E: cyc -= 2; CMP(r2, 0x0u);
L_801A650: cyc -= 2; if (!fz) goto L_801A654;
L_801A652: cyc -= 2; { pc = 0x801A8ECu; goto out; }
L_801A654: cyc -= 2; r0 = r9;
L_801A656: cyc -= 2; r1 = rd8(r0 + 0);
L_801A658: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A65A: cyc -= 2; r14 = 0x7FFF65Eu;
L_801A65C: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x801A65Fu; pc = t & ~1u; goto out; }
L_801A65E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A660: cyc -= 2; r1 = 0xFFFFFC97u;
L_801A662: cyc -= 2; ADDS(r0, r5, r1);
L_801A664: cyc -= 2; CMP(r0, 0x1u);
L_801A666: cyc -= 2; if (!fc || fz) goto L_801A66A;
L_801A668: cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A66A: cyc -= 2; r2 = 0x1FC4u;
L_801A66C: cyc -= 2; ADDS(r0, r4, r2);
L_801A66E: cyc -= 2; r2 = r8_;
L_801A670: cyc -= 2; ADDS(r1, r2, r0);
L_801A672: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801A674: cyc -= 2; CMP(r5, r7);
L_801A676: cyc -= 2; if (!fc) goto L_801A67A;
L_801A678: cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A67A: cyc -= 2; r0 = rd8(r1 + 0);
L_801A67C: cyc -= 2; CMP(r0, 0x0u);
L_801A67E: cyc -= 2; if (fz) goto L_801A682;
L_801A680: cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A682: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801A684: cyc -= 2; CMP(r5, r7);
L_801A686: cyc -= 2; if (!fc) goto L_801A68A;
L_801A688: cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A68A: cyc -= 2; ADDS(r0, r1, r5);
L_801A68C: cyc -= 2; r0 = rd8(r0 + 0);
L_801A68E: cyc -= 2; CMP(r0, 0x0u);
L_801A690: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A682u; goto out; } goto L_801A682; }
L_801A692: cyc -= 2; { pc = 0x801A8E0u; goto out; }
    pc = 0x801A694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_246(void)
{
    REGS();
    switch (pc) {
    case 0x801A6A4u: goto L_801A6A4;
    case 0x801A6A6u: goto L_801A6A6;
    case 0x801A6A8u: goto L_801A6A8;
    case 0x801A6AAu: goto L_801A6AA;
    case 0x801A6ACu: goto L_801A6AC;
    case 0x801A6AEu: goto L_801A6AE;
    case 0x801A6B0u: goto L_801A6B0;
    case 0x801A6B2u: goto L_801A6B2;
    case 0x801A6B4u: goto L_801A6B4;
    case 0x801A6B6u: goto L_801A6B6;
    case 0x801A6B8u: goto L_801A6B8;
    case 0x801A6BAu: goto L_801A6BA;
    case 0x801A6BCu: goto L_801A6BC;
    case 0x801A6BEu: goto L_801A6BE;
    case 0x801A6C0u: goto L_801A6C0;
    case 0x801A6C2u: goto L_801A6C2;
    case 0x801A6C4u: goto L_801A6C4;
    case 0x801A6C6u: goto L_801A6C6;
    case 0x801A6C8u: goto L_801A6C8;
    case 0x801A6CAu: goto L_801A6CA;
    case 0x801A6CCu: goto L_801A6CC;
    case 0x801A6CEu: goto L_801A6CE;
    case 0x801A6D0u: goto L_801A6D0;
    case 0x801A6D2u: goto L_801A6D2;
    case 0x801A6D4u: goto L_801A6D4;
    case 0x801A6D6u: goto L_801A6D6;
    case 0x801A6D8u: goto L_801A6D8;
    case 0x801A6DAu: goto L_801A6DA;
    case 0x801A6DCu: goto L_801A6DC;
    case 0x801A6DEu: goto L_801A6DE;
    case 0x801A6E0u: goto L_801A6E0;
    case 0x801A6E2u: goto L_801A6E2;
    case 0x801A6E4u: goto L_801A6E4;
    case 0x801A6E6u: goto L_801A6E6;
    case 0x801A6E8u: goto L_801A6E8;
    case 0x801A6EAu: goto L_801A6EA;
    case 0x801A6ECu: goto L_801A6EC;
    case 0x801A6EEu: goto L_801A6EE;
    case 0x801A6F0u: goto L_801A6F0;
    case 0x801A6F2u: goto L_801A6F2;
    case 0x801A6F4u: goto L_801A6F4;
    case 0x801A6F6u: goto L_801A6F6;
    case 0x801A6F8u: goto L_801A6F8;
    case 0x801A6FAu: goto L_801A6FA;
    case 0x801A6FCu: goto L_801A6FC;
    case 0x801A6FEu: goto L_801A6FE;
    case 0x801A700u: goto L_801A700;
    case 0x801A702u: goto L_801A702;
    case 0x801A704u: goto L_801A704;
    case 0x801A706u: goto L_801A706;
    case 0x801A708u: goto L_801A708;
    case 0x801A70Au: goto L_801A70A;
    case 0x801A70Cu: goto L_801A70C;
    case 0x801A70Eu: goto L_801A70E;
    case 0x801A710u: goto L_801A710;
    case 0x801A712u: goto L_801A712;
    case 0x801A714u: goto L_801A714;
    case 0x801A716u: goto L_801A716;
    case 0x801A718u: goto L_801A718;
    case 0x801A71Au: goto L_801A71A;
    case 0x801A71Cu: goto L_801A71C;
    case 0x801A71Eu: goto L_801A71E;
    case 0x801A720u: goto L_801A720;
    case 0x801A722u: goto L_801A722;
    case 0x801A724u: goto L_801A724;
    case 0x801A726u: goto L_801A726;
    case 0x801A728u: goto L_801A728;
    case 0x801A72Au: goto L_801A72A;
    case 0x801A72Cu: goto L_801A72C;
    case 0x801A72Eu: goto L_801A72E;
    case 0x801A730u: goto L_801A730;
    case 0x801A732u: goto L_801A732;
    case 0x801A734u: goto L_801A734;
    case 0x801A736u: goto L_801A736;
    case 0x801A738u: goto L_801A738;
    case 0x801A73Au: goto L_801A73A;
    case 0x801A73Cu: goto L_801A73C;
    case 0x801A73Eu: goto L_801A73E;
    case 0x801A740u: goto L_801A740;
    case 0x801A742u: goto L_801A742;
    case 0x801A744u: goto L_801A744;
    case 0x801A746u: goto L_801A746;
    case 0x801A748u: goto L_801A748;
    case 0x801A74Au: goto L_801A74A;
    case 0x801A74Cu: goto L_801A74C;
    case 0x801A74Eu: goto L_801A74E;
    case 0x801A750u: goto L_801A750;
    case 0x801A752u: goto L_801A752;
    case 0x801A754u: goto L_801A754;
    case 0x801A756u: goto L_801A756;
    case 0x801A758u: goto L_801A758;
    default: goto bad;
    }
L_801A6A4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_801A6A6: cyc -= 2; r1 = ldrsh(r6 + r0);
L_801A6A8: cyc -= 2; r3 = 0x3000BF0u;
L_801A6AA: cyc -= 2; r0 = ldr16(r3 + 6);
L_801A6AC: cyc -= 2; SUBS(r0, r0, 0xAu);
L_801A6AE: cyc -= 2; SUBS(r1, r1, r0);
L_801A6B0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_801A6B2: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_801A6B4: cyc -= 2; r4 &= r2; NZ(r4);
L_801A6B6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_801A6B8: cyc -= 2; r0 = ldrsh(r6 + r1);
L_801A6BA: cyc -= 2; r1 = ldr16(r3 + 8);
L_801A6BC: cyc -= 2; SUBS(r0, r0, r1);
L_801A6BE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A6C0: cyc -= 2; r0 &= r2; NZ(r0);
L_801A6C2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A6C4: cyc -= 2; r4 |= r0; NZ(r4);
L_801A6C6: cyc -= 2; r2 = r8_;
L_801A6C8: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801A6CA: cyc -= 2; r3 = r12;
L_801A6CC: cyc -= 2; r6 = 0xDCu; NZ(r6);
L_801A6CE: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_801A6D0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A6D2: cyc -= 2; ADDS(r1, r0, r2);
L_801A6D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A6D6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A6D8: cyc -= 2; ADDS(r0, r3, r0);
L_801A6DA: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A6DC: cyc -= 2; CMP(r0, r6);
L_801A6DE: cyc -= 2; if (fz) goto L_801A6EA;
L_801A6E0: cyc -= 2; ADDS(r1, r1, 0x80u);
L_801A6E2: cyc -= 2; ADDS(r4, r4, 0x40u);
L_801A6E4: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801A6E6: cyc -= 2; CMP(r5, 0x0u);
L_801A6E8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A6D4u; goto out; } goto L_801A6D4; }
L_801A6EA: cyc -= 2; SUBS(r4, r4, 0x40u);
L_801A6EC: cyc -= 2; r3 = 0xDDu; NZ(r3);
L_801A6EE: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_801A6F0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A6F2: cyc -= 2; ADDS(r1, r0, r2);
L_801A6F4: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A6F6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A6F8: cyc -= 2; r0 = r0 + r12;
L_801A6FA: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A6FC: cyc -= 2; CMP(r0, r3);
L_801A6FE: cyc -= 2; if (!fz) goto L_801A70A;
L_801A700: cyc -= 2; ADDS(r7, r7, 0x1u);
L_801A702: cyc -= 2; SUBS(r1, r1, 0x80u);
L_801A704: cyc -= 2; SUBS(r4, r4, 0x40u);
L_801A706: cyc -= 2; CMP(r7, 0x3u);
L_801A708: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A6F4u; goto out; } goto L_801A6F4; }
L_801A70A: cyc -= 2; r2 = r10;
L_801A70C: cyc -= 2; CMP(r2, 0x0u);
L_801A70E: cyc -= 2; if (!fz) goto L_801A712;
L_801A710: cyc -= 2; { pc = 0x801A8ECu; goto out; }
L_801A712: cyc -= 2; r0 = r9;
L_801A714: cyc -= 2; r1 = rd8(r0 + 0);
L_801A716: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A718: cyc -= 2; r14 = 0x7FFF71Cu;
L_801A71A: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x801A71Du; pc = t & ~1u; goto out; }
L_801A71C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A71E: cyc -= 2; r0 = 0x369u;
L_801A720: cyc -= 2; CMP(r5, r0);
L_801A722: cyc -= 2; if (fz) goto L_801A72C;
L_801A724: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801A726: cyc -= 2; CMP(r5, r0);
L_801A728: cyc -= 2; if (fz) goto L_801A72C;
L_801A72A: cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A72C: cyc -= 2; ADDS(r0, r4, r7);
L_801A72E: cyc -= 2; r1 = 0x2004u;
L_801A730: cyc -= 2; ADDS(r0, r0, r1);
L_801A732: cyc -= 2; r2 = r8_;
L_801A734: cyc -= 2; ADDS(r1, r2, r0);
L_801A736: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801A738: cyc -= 2; CMP(r5, r7);
L_801A73A: cyc -= 2; if (!fc) goto L_801A73E;
L_801A73C: cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A73E: cyc -= 2; r0 = rd8(r1 + 0);
L_801A740: cyc -= 2; CMP(r0, 0x0u);
L_801A742: cyc -= 2; if (fz) goto L_801A746;
L_801A744: cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A746: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801A748: cyc -= 2; CMP(r5, r7);
L_801A74A: cyc -= 2; if (!fc) goto L_801A74E;
L_801A74C: cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A74E: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A750: cyc -= 2; ADDS(r0, r0, r1);
L_801A752: cyc -= 2; r0 = rd8(r0 + 0);
L_801A754: cyc -= 2; CMP(r0, 0x0u);
L_801A756: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A746u; goto out; } goto L_801A746; }
L_801A758: cyc -= 2; { pc = 0x801A8E0u; goto out; }
    pc = 0x801A75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_247(void)
{
    REGS();
    switch (pc) {
    case 0x801A768u: goto L_801A768;
    case 0x801A76Au: goto L_801A76A;
    case 0x801A76Cu: goto L_801A76C;
    case 0x801A76Eu: goto L_801A76E;
    case 0x801A770u: goto L_801A770;
    case 0x801A772u: goto L_801A772;
    case 0x801A774u: goto L_801A774;
    case 0x801A776u: goto L_801A776;
    case 0x801A778u: goto L_801A778;
    case 0x801A77Au: goto L_801A77A;
    case 0x801A77Cu: goto L_801A77C;
    case 0x801A77Eu: goto L_801A77E;
    case 0x801A780u: goto L_801A780;
    case 0x801A782u: goto L_801A782;
    case 0x801A784u: goto L_801A784;
    case 0x801A786u: goto L_801A786;
    case 0x801A788u: goto L_801A788;
    case 0x801A78Au: goto L_801A78A;
    case 0x801A78Cu: goto L_801A78C;
    case 0x801A78Eu: goto L_801A78E;
    case 0x801A790u: goto L_801A790;
    case 0x801A792u: goto L_801A792;
    case 0x801A794u: goto L_801A794;
    case 0x801A796u: goto L_801A796;
    case 0x801A798u: goto L_801A798;
    case 0x801A79Au: goto L_801A79A;
    case 0x801A79Cu: goto L_801A79C;
    case 0x801A79Eu: goto L_801A79E;
    case 0x801A7A0u: goto L_801A7A0;
    case 0x801A7A2u: goto L_801A7A2;
    case 0x801A7A4u: goto L_801A7A4;
    case 0x801A7A6u: goto L_801A7A6;
    case 0x801A7A8u: goto L_801A7A8;
    case 0x801A7AAu: goto L_801A7AA;
    case 0x801A7ACu: goto L_801A7AC;
    case 0x801A7AEu: goto L_801A7AE;
    case 0x801A7B0u: goto L_801A7B0;
    case 0x801A7B2u: goto L_801A7B2;
    case 0x801A7B4u: goto L_801A7B4;
    case 0x801A7B6u: goto L_801A7B6;
    case 0x801A7B8u: goto L_801A7B8;
    case 0x801A7BAu: goto L_801A7BA;
    case 0x801A7BCu: goto L_801A7BC;
    case 0x801A7BEu: goto L_801A7BE;
    case 0x801A7C0u: goto L_801A7C0;
    case 0x801A7C2u: goto L_801A7C2;
    case 0x801A7C4u: goto L_801A7C4;
    case 0x801A7C6u: goto L_801A7C6;
    case 0x801A7C8u: goto L_801A7C8;
    case 0x801A7CAu: goto L_801A7CA;
    case 0x801A7CCu: goto L_801A7CC;
    case 0x801A7CEu: goto L_801A7CE;
    case 0x801A7D0u: goto L_801A7D0;
    case 0x801A7D2u: goto L_801A7D2;
    case 0x801A7D4u: goto L_801A7D4;
    case 0x801A7D6u: goto L_801A7D6;
    case 0x801A7D8u: goto L_801A7D8;
    case 0x801A7DAu: goto L_801A7DA;
    case 0x801A7DCu: goto L_801A7DC;
    case 0x801A7DEu: goto L_801A7DE;
    case 0x801A7E0u: goto L_801A7E0;
    case 0x801A7E2u: goto L_801A7E2;
    case 0x801A7E4u: goto L_801A7E4;
    case 0x801A7E6u: goto L_801A7E6;
    case 0x801A7E8u: goto L_801A7E8;
    case 0x801A7EAu: goto L_801A7EA;
    case 0x801A7ECu: goto L_801A7EC;
    case 0x801A7EEu: goto L_801A7EE;
    case 0x801A7F0u: goto L_801A7F0;
    case 0x801A7F2u: goto L_801A7F2;
    case 0x801A7F4u: goto L_801A7F4;
    case 0x801A7F6u: goto L_801A7F6;
    case 0x801A7F8u: goto L_801A7F8;
    case 0x801A7FAu: goto L_801A7FA;
    case 0x801A7FCu: goto L_801A7FC;
    case 0x801A7FEu: goto L_801A7FE;
    case 0x801A800u: goto L_801A800;
    case 0x801A802u: goto L_801A802;
    case 0x801A804u: goto L_801A804;
    case 0x801A806u: goto L_801A806;
    case 0x801A808u: goto L_801A808;
    case 0x801A80Au: goto L_801A80A;
    case 0x801A80Cu: goto L_801A80C;
    case 0x801A80Eu: goto L_801A80E;
    case 0x801A810u: goto L_801A810;
    default: goto bad;
    }
L_801A768: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_801A76A: cyc -= 2; r0 = ldrsh(r6 + r1);
L_801A76C: cyc -= 2; r2 = 0x3000BF0u;
L_801A76E: cyc -= 2; r1 = ldr16(r2 + 6);
L_801A770: cyc -= 2; SUBS(r0, r0, r1);
L_801A772: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_801A774: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801A776: cyc -= 2; r4 &= r3; NZ(r4);
L_801A778: cyc -= 2; r1 = 0x32u; NZ(r1);
L_801A77A: cyc -= 2; r0 = ldrsh(r6 + r1);
L_801A77C: cyc -= 2; r1 = ldr16(r2 + 8);
L_801A77E: cyc -= 2; SUBS(r1, r1, 0xAu);
L_801A780: cyc -= 2; SUBS(r0, r0, r1);
L_801A782: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A784: cyc -= 2; r0 &= r3; NZ(r0);
L_801A786: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A788: cyc -= 2; r4 |= r0; NZ(r4);
L_801A78A: cyc -= 2; r2 = r8_;
L_801A78C: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801A78E: cyc -= 2; r3 = r12;
L_801A790: cyc -= 2; r6 = 0x36Fu;
L_801A792: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A794: cyc -= 2; ADDS(r1, r0, r2);
L_801A796: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A798: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A79A: cyc -= 2; ADDS(r0, r3, r0);
L_801A79C: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A79E: cyc -= 2; CMP(r0, r6);
L_801A7A0: cyc -= 2; if (fz) goto L_801A7AC;
L_801A7A2: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801A7A4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801A7A6: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801A7A8: cyc -= 2; CMP(r5, 0x0u);
L_801A7AA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A796u; goto out; } goto L_801A796; }
L_801A7AC: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801A7AE: cyc -= 2; r3 = 0x372u;
L_801A7B0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A7B2: cyc -= 2; ADDS(r1, r0, r2);
L_801A7B4: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A7B6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A7B8: cyc -= 2; r0 = r0 + r12;
L_801A7BA: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A7BC: cyc -= 2; CMP(r0, r3);
L_801A7BE: cyc -= 2; if (!fz) goto L_801A7CA;
L_801A7C0: cyc -= 2; ADDS(r7, r7, 0x1u);
L_801A7C2: cyc -= 2; SUBS(r1, r1, 0x2u);
L_801A7C4: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801A7C6: cyc -= 2; CMP(r7, 0x3u);
L_801A7C8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A7B4u; goto out; } goto L_801A7B4; }
L_801A7CA: cyc -= 2; r2 = r10;
L_801A7CC: cyc -= 2; CMP(r2, 0x0u);
L_801A7CE: cyc -= 2; if (!fz) goto L_801A7D2;
L_801A7D0: cyc -= 2; { pc = 0x801A8ECu; goto out; }
L_801A7D2: cyc -= 2; r0 = r9;
L_801A7D4: cyc -= 2; r1 = rd8(r0 + 0);
L_801A7D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A7D8: cyc -= 2; r14 = 0x7FFF7DCu;
L_801A7DA: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x801A7DDu; pc = t & ~1u; goto out; }
L_801A7DC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A7DE: cyc -= 2; r0 = 0x369u;
L_801A7E0: cyc -= 2; CMP(r5, r0);
L_801A7E2: cyc -= 2; if (fz) goto L_801A7EA;
L_801A7E4: cyc -= 2; ADDS(r0, r0, 0x2u);
L_801A7E6: cyc -= 2; CMP(r5, r0);
L_801A7E8: cyc -= 2; if (!fz) { pc = 0x801A8E0u; goto out; }
L_801A7EA: cyc -= 2; { u32 v = r7; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A7EC: cyc -= 2; ADDS(r0, r4, r0);
L_801A7EE: cyc -= 2; r1 = 0x2004u;
L_801A7F0: cyc -= 2; ADDS(r0, r0, r1);
L_801A7F2: cyc -= 2; r2 = r8_;
L_801A7F4: cyc -= 2; ADDS(r1, r2, r0);
L_801A7F6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801A7F8: cyc -= 2; CMP(r5, r7);
L_801A7FA: cyc -= 2; if (fc) { pc = 0x801A8E2u; goto out; }
L_801A7FC: cyc -= 2; r0 = rd8(r1 + 0);
L_801A7FE: cyc -= 2; CMP(r0, 0x0u);
L_801A800: cyc -= 2; if (!fz) { pc = 0x801A8E0u; goto out; }
L_801A802: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801A804: cyc -= 2; CMP(r5, r7);
L_801A806: cyc -= 2; if (fc) { pc = 0x801A8E2u; goto out; }
L_801A808: cyc -= 2; ADDS(r0, r1, r5);
L_801A80A: cyc -= 2; r0 = rd8(r0 + 0);
L_801A80C: cyc -= 2; CMP(r0, 0x0u);
L_801A80E: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A802u; goto out; } goto L_801A802; }
L_801A810: cyc -= 2; { pc = 0x801A8E0u; goto out; }
    pc = 0x801A812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_248(void)
{
    REGS();
    switch (pc) {
    case 0x801A828u: goto L_801A828;
    case 0x801A82Au: goto L_801A82A;
    case 0x801A82Cu: goto L_801A82C;
    case 0x801A82Eu: goto L_801A82E;
    case 0x801A830u: goto L_801A830;
    case 0x801A832u: goto L_801A832;
    case 0x801A834u: goto L_801A834;
    case 0x801A836u: goto L_801A836;
    case 0x801A838u: goto L_801A838;
    case 0x801A83Au: goto L_801A83A;
    case 0x801A83Cu: goto L_801A83C;
    case 0x801A83Eu: goto L_801A83E;
    case 0x801A840u: goto L_801A840;
    case 0x801A842u: goto L_801A842;
    case 0x801A844u: goto L_801A844;
    case 0x801A846u: goto L_801A846;
    case 0x801A848u: goto L_801A848;
    case 0x801A84Au: goto L_801A84A;
    case 0x801A84Cu: goto L_801A84C;
    case 0x801A84Eu: goto L_801A84E;
    case 0x801A850u: goto L_801A850;
    case 0x801A852u: goto L_801A852;
    case 0x801A854u: goto L_801A854;
    case 0x801A856u: goto L_801A856;
    case 0x801A858u: goto L_801A858;
    case 0x801A85Au: goto L_801A85A;
    case 0x801A85Cu: goto L_801A85C;
    case 0x801A85Eu: goto L_801A85E;
    case 0x801A860u: goto L_801A860;
    case 0x801A862u: goto L_801A862;
    case 0x801A864u: goto L_801A864;
    case 0x801A866u: goto L_801A866;
    case 0x801A868u: goto L_801A868;
    case 0x801A86Au: goto L_801A86A;
    case 0x801A86Cu: goto L_801A86C;
    case 0x801A86Eu: goto L_801A86E;
    case 0x801A870u: goto L_801A870;
    case 0x801A872u: goto L_801A872;
    case 0x801A874u: goto L_801A874;
    case 0x801A876u: goto L_801A876;
    case 0x801A878u: goto L_801A878;
    case 0x801A87Au: goto L_801A87A;
    case 0x801A87Cu: goto L_801A87C;
    case 0x801A87Eu: goto L_801A87E;
    case 0x801A880u: goto L_801A880;
    case 0x801A882u: goto L_801A882;
    case 0x801A884u: goto L_801A884;
    case 0x801A886u: goto L_801A886;
    case 0x801A888u: goto L_801A888;
    case 0x801A88Au: goto L_801A88A;
    case 0x801A88Cu: goto L_801A88C;
    case 0x801A88Eu: goto L_801A88E;
    case 0x801A890u: goto L_801A890;
    case 0x801A892u: goto L_801A892;
    case 0x801A894u: goto L_801A894;
    case 0x801A896u: goto L_801A896;
    case 0x801A898u: goto L_801A898;
    case 0x801A89Au: goto L_801A89A;
    case 0x801A89Cu: goto L_801A89C;
    case 0x801A89Eu: goto L_801A89E;
    case 0x801A8A0u: goto L_801A8A0;
    case 0x801A8A2u: goto L_801A8A2;
    case 0x801A8A4u: goto L_801A8A4;
    case 0x801A8A6u: goto L_801A8A6;
    case 0x801A8A8u: goto L_801A8A8;
    case 0x801A8AAu: goto L_801A8AA;
    case 0x801A8ACu: goto L_801A8AC;
    case 0x801A8AEu: goto L_801A8AE;
    case 0x801A8B0u: goto L_801A8B0;
    case 0x801A8B2u: goto L_801A8B2;
    case 0x801A8B4u: goto L_801A8B4;
    case 0x801A8B6u: goto L_801A8B6;
    case 0x801A8B8u: goto L_801A8B8;
    default: goto bad;
    }
L_801A828: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_801A82A: cyc -= 2; r1 = ldrsh(r6 + r0);
L_801A82C: cyc -= 2; r3 = 0x3000BF0u;
L_801A82E: cyc -= 2; r0 = ldr16(r3 + 6);
L_801A830: cyc -= 2; ADDS(r0, r0, 0xAu);
L_801A832: cyc -= 2; SUBS(r1, r1, r0);
L_801A834: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_801A836: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_801A838: cyc -= 2; r4 &= r2; NZ(r4);
L_801A83A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_801A83C: cyc -= 2; r0 = ldrsh(r6 + r1);
L_801A83E: cyc -= 2; r1 = ldr16(r3 + 8);
L_801A840: cyc -= 2; SUBS(r0, r0, r1);
L_801A842: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A844: cyc -= 2; r0 &= r2; NZ(r0);
L_801A846: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A848: cyc -= 2; r4 |= r0; NZ(r4);
L_801A84A: cyc -= 2; r2 = r8_;
L_801A84C: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801A84E: cyc -= 2; r3 = r12;
L_801A850: cyc -= 2; r6 = 0x36Fu;
L_801A852: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A854: cyc -= 2; ADDS(r1, r0, r2);
L_801A856: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A858: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A85A: cyc -= 2; ADDS(r0, r3, r0);
L_801A85C: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A85E: cyc -= 2; CMP(r0, r6);
L_801A860: cyc -= 2; if (fz) goto L_801A86C;
L_801A862: cyc -= 2; SUBS(r1, r1, 0x80u);
L_801A864: cyc -= 2; SUBS(r4, r4, 0x40u);
L_801A866: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801A868: cyc -= 2; CMP(r5, 0x0u);
L_801A86A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A856u; goto out; } goto L_801A856; }
L_801A86C: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801A86E: cyc -= 2; r3 = 0x372u;
L_801A870: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A872: cyc -= 2; ADDS(r1, r0, r2);
L_801A874: cyc -= 2; r0 = ldr16(r1 + 0);
L_801A876: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A878: cyc -= 2; r0 = r0 + r12;
L_801A87A: cyc -= 2; r0 = ldr16(r0 + 0);
L_801A87C: cyc -= 2; CMP(r0, r3);
L_801A87E: cyc -= 2; if (!fz) goto L_801A88A;
L_801A880: cyc -= 2; ADDS(r7, r7, 0x1u);
L_801A882: cyc -= 2; SUBS(r1, r1, 0x2u);
L_801A884: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801A886: cyc -= 2; CMP(r7, 0x3u);
L_801A888: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A874u; goto out; } goto L_801A874; }
L_801A88A: cyc -= 2; r2 = r10;
L_801A88C: cyc -= 2; CMP(r2, 0x0u);
L_801A88E: cyc -= 2; if (fz) { pc = 0x801A8ECu; goto out; }
L_801A890: cyc -= 2; r0 = r9;
L_801A892: cyc -= 2; r1 = rd8(r0 + 0);
L_801A894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A896: cyc -= 2; r14 = 0x7FFF89Au;
L_801A898: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x801A89Bu; pc = t & ~1u; goto out; }
L_801A89A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A89C: cyc -= 2; r0 = 0x369u;
L_801A89E: cyc -= 2; CMP(r5, r0);
L_801A8A0: cyc -= 2; if (fz) goto L_801A8A8;
L_801A8A2: cyc -= 2; ADDS(r0, r0, 0x3u);
L_801A8A4: cyc -= 2; CMP(r5, r0);
L_801A8A6: cyc -= 2; if (!fz) { pc = 0x801A8E0u; goto out; }
L_801A8A8: cyc -= 2; r1 = 0x2003u;
L_801A8AA: cyc -= 2; ADDS(r0, r4, r1);
L_801A8AC: cyc -= 2; r2 = r8_;
L_801A8AE: cyc -= 2; ADDS(r1, r2, r0);
L_801A8B0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801A8B2: cyc -= 2; CMP(r5, r7);
L_801A8B4: cyc -= 2; if (fc) { pc = 0x801A8E2u; goto out; }
L_801A8B6: cyc -= 2; r0 = rd8(r1 + 0);
L_801A8B8: cyc -= 2; { pc = 0x801A8DCu; goto out; }
    pc = 0x801A8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_249(void)
{
    REGS();
    switch (pc) {
    case 0x801A8D0u: goto L_801A8D0;
    case 0x801A8D2u: goto L_801A8D2;
    case 0x801A8D4u: goto L_801A8D4;
    case 0x801A8D6u: goto L_801A8D6;
    case 0x801A8D8u: goto L_801A8D8;
    case 0x801A8DAu: goto L_801A8DA;
    case 0x801A8DCu: goto L_801A8DC;
    case 0x801A8DEu: goto L_801A8DE;
    case 0x801A8E0u: goto L_801A8E0;
    case 0x801A8E2u: goto L_801A8E2;
    case 0x801A8E4u: goto L_801A8E4;
    case 0x801A8E6u: goto L_801A8E6;
    case 0x801A8E8u: goto L_801A8E8;
    case 0x801A8EAu: goto L_801A8EA;
    case 0x801A8ECu: goto L_801A8EC;
    case 0x801A8EEu: goto L_801A8EE;
    case 0x801A8F0u: goto L_801A8F0;
    case 0x801A8F2u: goto L_801A8F2;
    case 0x801A8F4u: goto L_801A8F4;
    case 0x801A8F6u: goto L_801A8F6;
    default: goto bad;
    }
L_801A8D0: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801A8D2: cyc -= 2; CMP(r5, r7);
L_801A8D4: cyc -= 2; if (fc) goto L_801A8E2;
L_801A8D6: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A8D8: cyc -= 2; ADDS(r0, r0, r1);
L_801A8DA: cyc -= 2; r0 = rd8(r0 + 0);
L_801A8DC: cyc -= 2; CMP(r0, 0x0u);
L_801A8DE: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A8D0u; goto out; } goto L_801A8D0; }
L_801A8E0: cyc -= 2; r4 = 0xFFFFu;
L_801A8E2: cyc -= 2; r0 = r10;
L_801A8E4: cyc -= 2; CMP(r0, 0x0u);
L_801A8E6: cyc -= 2; if (fz) goto L_801A8EC;
L_801A8E8: cyc -= 2; { u32 v = r7; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_801A8EA: cyc -= 2; r4 |= r0; NZ(r4);
L_801A8EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A8EE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801A8F0: cyc -= 2; r8_ = r3;
L_801A8F2: cyc -= 2; r9 = r4;
L_801A8F4: cyc -= 2; r10 = r5;
L_801A8F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A8F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_250(void)
{
    REGS();
    switch (pc) {
    case 0x801A8FCu: goto L_801A8FC;
    case 0x801A8FEu: goto L_801A8FE;
    case 0x801A900u: goto L_801A900;
    case 0x801A902u: goto L_801A902;
    case 0x801A904u: goto L_801A904;
    case 0x801A906u: goto L_801A906;
    case 0x801A908u: goto L_801A908;
    case 0x801A90Au: goto L_801A90A;
    case 0x801A90Cu: goto L_801A90C;
    case 0x801A90Eu: goto L_801A90E;
    case 0x801A910u: goto L_801A910;
    case 0x801A912u: goto L_801A912;
    case 0x801A914u: goto L_801A914;
    case 0x801A916u: goto L_801A916;
    case 0x801A918u: goto L_801A918;
    case 0x801A91Au: goto L_801A91A;
    case 0x801A91Cu: goto L_801A91C;
    case 0x801A91Eu: goto L_801A91E;
    case 0x801A920u: goto L_801A920;
    case 0x801A922u: goto L_801A922;
    case 0x801A924u: goto L_801A924;
    case 0x801A926u: goto L_801A926;
    case 0x801A928u: goto L_801A928;
    case 0x801A92Au: goto L_801A92A;
    case 0x801A92Cu: goto L_801A92C;
    case 0x801A92Eu: goto L_801A92E;
    case 0x801A930u: goto L_801A930;
    case 0x801A932u: goto L_801A932;
    case 0x801A934u: goto L_801A934;
    case 0x801A936u: goto L_801A936;
    case 0x801A938u: goto L_801A938;
    case 0x801A93Au: goto L_801A93A;
    case 0x801A93Cu: goto L_801A93C;
    case 0x801A93Eu: goto L_801A93E;
    case 0x801A940u: goto L_801A940;
    case 0x801A942u: goto L_801A942;
    case 0x801A944u: goto L_801A944;
    case 0x801A946u: goto L_801A946;
    default: goto bad;
    }
L_801A8FC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801A8FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A900: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801A902: cyc -= 2; CMP(r5, 0x0u);
L_801A904: cyc -= 2; if (fz) { pc = 0x801A9A4u; goto out; }
L_801A906: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801A908: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A90A: cyc -= 2; r0 = rd8(r0 + 0);
L_801A90C: cyc -= 2; r14 = 0x807F910u;
L_801A90E: cyc -= 2; { u32 t = r14 + 2588; r14 = 0x801A911u; pc = t & ~1u; goto out; }
L_801A910: cyc -= 2; ADDS(r6, r0, 0x4u);
L_801A912: cyc -= 2; CMP(r4, 0x0u);
L_801A914: cyc -= 2; if (!fz) { pc = 0x801A958u; goto out; }
L_801A916: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_801A918: cyc -= 2; r0 = ldrsh(r5 + r1);
L_801A91A: cyc -= 2; r2 = 0x3000BF0u;
L_801A91C: cyc -= 2; r1 = ldr16(r2 + 6);
L_801A91E: cyc -= 2; SUBS(r0, r0, r1);
L_801A920: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_801A922: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801A924: cyc -= 2; r4 &= r3; NZ(r4);
L_801A926: cyc -= 2; r1 = 0x32u; NZ(r1);
L_801A928: cyc -= 2; r0 = ldrsh(r5 + r1);
L_801A92A: cyc -= 2; r1 = ldr16(r2 + 8);
L_801A92C: cyc -= 2; ADDS(r1, r1, 0x8u);
L_801A92E: cyc -= 2; SUBS(r0, r0, r1);
L_801A930: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A932: cyc -= 2; r0 &= r3; NZ(r0);
L_801A934: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A936: cyc -= 2; r4 |= r0; NZ(r4);
L_801A938: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A93A: cyc -= 2; ADDS(r0, r0, r6);
L_801A93C: cyc -= 2; r1 = ldr16(r0 + 0);
L_801A93E: cyc -= 2; r0 = 0x4055u;
L_801A940: cyc -= 2; CMP(r1, r0);
L_801A942: cyc -= 2; if (!fz) { pc = 0x801A950u; goto out; }
L_801A944: cyc -= 2; SUBS(r0, r4, 0x1u);
L_801A946: cyc -= 2; { pc = 0x801A9A6u; goto out; }
    pc = 0x801A948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_251(void)
{
    REGS();
    switch (pc) {
    case 0x801A950u: goto L_801A950;
    case 0x801A952u: goto L_801A952;
    default: goto bad;
    }
L_801A950: cyc -= 2; r0 = 0x4056u;
L_801A952: cyc -= 2; { pc = 0x801A996u; goto out; }
    pc = 0x801A954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_252(void)
{
    REGS();
    switch (pc) {
    case 0x801A958u: goto L_801A958;
    case 0x801A95Au: goto L_801A95A;
    case 0x801A95Cu: goto L_801A95C;
    case 0x801A95Eu: goto L_801A95E;
    case 0x801A960u: goto L_801A960;
    case 0x801A962u: goto L_801A962;
    case 0x801A964u: goto L_801A964;
    case 0x801A966u: goto L_801A966;
    case 0x801A968u: goto L_801A968;
    case 0x801A96Au: goto L_801A96A;
    case 0x801A96Cu: goto L_801A96C;
    case 0x801A96Eu: goto L_801A96E;
    case 0x801A970u: goto L_801A970;
    case 0x801A972u: goto L_801A972;
    case 0x801A974u: goto L_801A974;
    case 0x801A976u: goto L_801A976;
    case 0x801A978u: goto L_801A978;
    case 0x801A97Au: goto L_801A97A;
    case 0x801A97Cu: goto L_801A97C;
    case 0x801A97Eu: goto L_801A97E;
    case 0x801A980u: goto L_801A980;
    case 0x801A982u: goto L_801A982;
    case 0x801A984u: goto L_801A984;
    case 0x801A986u: goto L_801A986;
    case 0x801A988u: goto L_801A988;
    case 0x801A98Au: goto L_801A98A;
    default: goto bad;
    }
L_801A958: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_801A95A: cyc -= 2; r1 = ldrsh(r5 + r0);
L_801A95C: cyc -= 2; r3 = 0x3000BF0u;
L_801A95E: cyc -= 2; r0 = ldr16(r3 + 6);
L_801A960: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801A962: cyc -= 2; SUBS(r1, r1, r0);
L_801A964: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_801A966: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_801A968: cyc -= 2; r4 &= r2; NZ(r4);
L_801A96A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_801A96C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_801A96E: cyc -= 2; r1 = ldr16(r3 + 8);
L_801A970: cyc -= 2; SUBS(r0, r0, r1);
L_801A972: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A974: cyc -= 2; r0 &= r2; NZ(r0);
L_801A976: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801A978: cyc -= 2; r4 |= r0; NZ(r4);
L_801A97A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A97C: cyc -= 2; ADDS(r0, r0, r6);
L_801A97E: cyc -= 2; r1 = ldr16(r0 + 0);
L_801A980: cyc -= 2; r0 = 0x4057u;
L_801A982: cyc -= 2; CMP(r1, r0);
L_801A984: cyc -= 2; if (!fz) { pc = 0x801A994u; goto out; }
L_801A986: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A988: cyc -= 2; SUBS(r0, r0, 0x40u);
L_801A98A: cyc -= 2; { pc = 0x801A9A6u; goto out; }
    pc = 0x801A98Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_253(void)
{
    REGS();
    switch (pc) {
    case 0x801A994u: goto L_801A994;
    case 0x801A996u: goto L_801A996;
    case 0x801A998u: goto L_801A998;
    case 0x801A99Au: goto L_801A99A;
    case 0x801A99Cu: goto L_801A99C;
    default: goto bad;
    }
L_801A994: cyc -= 2; r0 = 0x4058u;
L_801A996: cyc -= 2; CMP(r1, r0);
L_801A998: cyc -= 2; if (!fz) { pc = 0x801A9A4u; goto out; }
L_801A99A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A99C: cyc -= 2; { pc = 0x801A9A6u; goto out; }
    pc = 0x801A99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_254(void)
{
    REGS();
    switch (pc) {
    case 0x801A9A4u: goto L_801A9A4;
    case 0x801A9A6u: goto L_801A9A6;
    default: goto bad;
    }
L_801A9A4: cyc -= 2; r0 = 0xFFFFu;
L_801A9A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_255(void)
{
    REGS();
    switch (pc) {
    case 0x801A9ACu: goto L_801A9AC;
    case 0x801A9AEu: goto L_801A9AE;
    case 0x801A9B0u: goto L_801A9B0;
    case 0x801A9B2u: goto L_801A9B2;
    case 0x801A9B4u: goto L_801A9B4;
    case 0x801A9B6u: goto L_801A9B6;
    case 0x801A9B8u: goto L_801A9B8;
    case 0x801A9BAu: goto L_801A9BA;
    case 0x801A9BCu: goto L_801A9BC;
    case 0x801A9BEu: goto L_801A9BE;
    case 0x801A9C0u: goto L_801A9C0;
    case 0x801A9C2u: goto L_801A9C2;
    case 0x801A9C4u: goto L_801A9C4;
    case 0x801A9C6u: goto L_801A9C6;
    case 0x801A9C8u: goto L_801A9C8;
    case 0x801A9CAu: goto L_801A9CA;
    case 0x801A9CCu: goto L_801A9CC;
    case 0x801A9CEu: goto L_801A9CE;
    case 0x801A9D0u: goto L_801A9D0;
    case 0x801A9D2u: goto L_801A9D2;
    case 0x801A9D4u: goto L_801A9D4;
    case 0x801A9D6u: goto L_801A9D6;
    case 0x801A9D8u: goto L_801A9D8;
    case 0x801A9DAu: goto L_801A9DA;
    case 0x801A9DCu: goto L_801A9DC;
    case 0x801A9DEu: goto L_801A9DE;
    case 0x801A9E0u: goto L_801A9E0;
    case 0x801A9E2u: goto L_801A9E2;
    case 0x801A9E4u: goto L_801A9E4;
    case 0x801A9E6u: goto L_801A9E6;
    case 0x801A9E8u: goto L_801A9E8;
    case 0x801A9EAu: goto L_801A9EA;
    case 0x801A9ECu: goto L_801A9EC;
    case 0x801A9EEu: goto L_801A9EE;
    case 0x801A9F0u: goto L_801A9F0;
    case 0x801A9F2u: goto L_801A9F2;
    case 0x801A9F4u: goto L_801A9F4;
    case 0x801A9F6u: goto L_801A9F6;
    case 0x801A9F8u: goto L_801A9F8;
    case 0x801A9FAu: goto L_801A9FA;
    case 0x801A9FCu: goto L_801A9FC;
    case 0x801A9FEu: goto L_801A9FE;
    case 0x801AA00u: goto L_801AA00;
    case 0x801AA02u: goto L_801AA02;
    case 0x801AA04u: goto L_801AA04;
    case 0x801AA06u: goto L_801AA06;
    case 0x801AA08u: goto L_801AA08;
    case 0x801AA0Au: goto L_801AA0A;
    default: goto bad;
    }
L_801A9AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801A9AE: cyc -= 2; r4 = 0x3001160u;
L_801A9B0: cyc -= 2; ADDS(r6, r4, 0x0u);
L_801A9B2: cyc -= 2; ADDS(r6, r6, 0x38u);
L_801A9B4: cyc -= 2; r0 = rd8(r6 + 0);
L_801A9B6: cyc -= 2; r14 = 0x807F9BAu;
L_801A9B8: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x801A9BBu; pc = t & ~1u; goto out; }
L_801A9BA: cyc -= 2; r0 = rd8(r4 + 20);
L_801A9BC: cyc -= 2; r2 = 0x6u; NZ(r2);
L_801A9BE: cyc -= 2; r2 &= r0; NZ(r2);
L_801A9C0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801A9C2: cyc -= 2; r0 = 0x80B3BD0u;
L_801A9C4: cyc -= 2; ADDS(r2, r2, r0);
L_801A9C6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_801A9C8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_801A9CA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801A9CC: cyc -= 2; r1 = ldrsh(r2 + r3);
L_801A9CE: cyc -= 2; ADDS(r0, r0, r1);
L_801A9D0: cyc -= 2; r5 = 0x3000BF0u;
L_801A9D2: cyc -= 2; r1 = ldr16(r5 + 6);
L_801A9D4: cyc -= 2; SUBS(r0, r0, r1);
L_801A9D6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801A9D8: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801A9DA: cyc -= 2; r0 &= r3; NZ(r0);
L_801A9DC: cyc -= 2; r7 = 0x32u; NZ(r7);
L_801A9DE: cyc -= 2; r1 = ldrsh(r4 + r7);
L_801A9E0: cyc -= 2; r4 = 0x2u; NZ(r4);
L_801A9E2: cyc -= 2; r2 = ldrsh(r2 + r4);
L_801A9E4: cyc -= 2; ADDS(r1, r1, r2);
L_801A9E6: cyc -= 2; r2 = ldr16(r5 + 8);
L_801A9E8: cyc -= 2; SUBS(r1, r1, r2);
L_801A9EA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801A9EC: cyc -= 2; r1 &= r3; NZ(r1);
L_801A9EE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801A9F0: cyc -= 2; r0 |= r1; NZ(r0);
L_801A9F2: cyc -= 2; r1 = rd8(r6 + 0);
L_801A9F4: cyc -= 2; r14 = 0x7FFF9F8u;
L_801A9F6: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x801A9F9u; pc = t & ~1u; goto out; }
L_801A9F8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801A9FA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_801A9FC: cyc -= 2; r0 = 0x3FFFu;
L_801A9FE: cyc -= 2; CMP(r1, r0);
L_801AA00: cyc -= 2; if (fc && !fz) goto L_801AA08;
L_801AA02: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801AA04: cyc -= 2; r14 = 0x7FFFA08u;
L_801AA06: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x801AA09u; pc = t & ~1u; goto out; }
L_801AA08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AA0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AA0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_256(void)
{
    REGS();
    switch (pc) {
    case 0x801AA1Cu: goto L_801AA1C;
    case 0x801AA1Eu: goto L_801AA1E;
    case 0x801AA20u: goto L_801AA20;
    case 0x801AA22u: goto L_801AA22;
    case 0x801AA24u: goto L_801AA24;
    case 0x801AA26u: goto L_801AA26;
    case 0x801AA28u: goto L_801AA28;
    case 0x801AA2Au: goto L_801AA2A;
    case 0x801AA2Cu: goto L_801AA2C;
    case 0x801AA2Eu: goto L_801AA2E;
    case 0x801AA30u: goto L_801AA30;
    case 0x801AA32u: goto L_801AA32;
    case 0x801AA34u: goto L_801AA34;
    default: goto bad;
    }
L_801AA1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801AA1E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801AA20: cyc -= 2; ADDS(r4, r2, 0x0u);
L_801AA22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801AA24: cyc -= 2; r5 = 0xFFFFFCA0u;
L_801AA26: cyc -= 2; ADDS(r0, r1, r5);
L_801AA28: cyc -= 2; CMP(r0, 0x4u);
L_801AA2A: cyc -= 2; if (fc && !fz) { pc = 0x801AA6Cu; goto out; }
L_801AA2C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801AA2E: cyc -= 2; r1 = 0x801AA40u;
L_801AA30: cyc -= 2; ADDS(r0, r0, r1);
L_801AA32: cyc -= 2; r0 = ldr32(r0 + 0);
L_801AA34: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801AA36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_257(void)
{
    REGS();
    switch (pc) {
    case 0x801AA54u: goto L_801AA54;
    case 0x801AA56u: goto L_801AA56;
    case 0x801AA58u: goto L_801AA58;
    case 0x801AA5Au: goto L_801AA5A;
    case 0x801AA5Cu: goto L_801AA5C;
    case 0x801AA5Eu: goto L_801AA5E;
    case 0x801AA60u: goto L_801AA60;
    case 0x801AA62u: goto L_801AA62;
    case 0x801AA64u: goto L_801AA64;
    case 0x801AA66u: goto L_801AA66;
    case 0x801AA68u: goto L_801AA68;
    case 0x801AA6Au: goto L_801AA6A;
    case 0x801AA6Cu: goto L_801AA6C;
    case 0x801AA6Eu: goto L_801AA6E;
    case 0x801AA70u: goto L_801AA70;
    case 0x801AA72u: goto L_801AA72;
    case 0x801AA74u: goto L_801AA74;
    case 0x801AA76u: goto L_801AA76;
    case 0x801AA78u: goto L_801AA78;
    case 0x801AA7Au: goto L_801AA7A;
    default: goto bad;
    }
L_801AA54: cyc -= 2; CMP(r3, 0x0u);
L_801AA56: cyc -= 2; if (!fz) goto L_801AA6C;
L_801AA58: cyc -= 2; goto L_801AA70;
L_801AA5A: cyc -= 2; CMP(r3, 0x8u);
L_801AA5C: cyc -= 2; if (!fz) goto L_801AA6C;
L_801AA5E: cyc -= 2; goto L_801AA70;
L_801AA60: cyc -= 2; CMP(r3, 0x10u);
L_801AA62: cyc -= 2; if (!fz) goto L_801AA6C;
L_801AA64: cyc -= 2; goto L_801AA70;
L_801AA66: cyc -= 2; CMP(r3, 0x18u);
L_801AA68: cyc -= 2; if (!fz) goto L_801AA6C;
L_801AA6A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801AA6C: cyc -= 2; CMP(r2, 0x0u);
L_801AA6E: cyc -= 2; if (fz) { pc = 0x801AA80u; goto out; }
L_801AA70: cyc -= 2; r0 = 0x3001160u;
L_801AA72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801AA74: cyc -= 2; ADDS(r2, r3, 0x0u);
L_801AA76: cyc -= 2; r14 = 0x801AA7Au;
L_801AA78: cyc -= 2; { u32 t = r14 + 10; r14 = 0x801AA7Bu; pc = t & ~1u; goto out; }
L_801AA7A: cyc -= 2; { pc = 0x801AA82u; goto out; }
    pc = 0x801AA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_258(void)
{
    REGS();
    switch (pc) {
    case 0x801AA80u: goto L_801AA80;
    case 0x801AA82u: goto L_801AA82;
    case 0x801AA84u: goto L_801AA84;
    case 0x801AA86u: goto L_801AA86;
    case 0x801AA88u: goto L_801AA88;
    case 0x801AA8Au: goto L_801AA8A;
    case 0x801AA8Cu: goto L_801AA8C;
    case 0x801AA8Eu: goto L_801AA8E;
    case 0x801AA90u: goto L_801AA90;
    case 0x801AA92u: goto L_801AA92;
    case 0x801AA94u: goto L_801AA94;
    case 0x801AA96u: goto L_801AA96;
    case 0x801AA98u: goto L_801AA98;
    case 0x801AA9Au: goto L_801AA9A;
    case 0x801AA9Cu: goto L_801AA9C;
    case 0x801AA9Eu: goto L_801AA9E;
    case 0x801AAA0u: goto L_801AAA0;
    case 0x801AAA2u: goto L_801AAA2;
    case 0x801AAA4u: goto L_801AAA4;
    case 0x801AAA6u: goto L_801AAA6;
    case 0x801AAA8u: goto L_801AAA8;
    case 0x801AAAAu: goto L_801AAAA;
    case 0x801AAACu: goto L_801AAAC;
    case 0x801AAAEu: goto L_801AAAE;
    case 0x801AAB0u: goto L_801AAB0;
    case 0x801AAB2u: goto L_801AAB2;
    case 0x801AAB4u: goto L_801AAB4;
    case 0x801AAB6u: goto L_801AAB6;
    case 0x801AAB8u: goto L_801AAB8;
    case 0x801AABAu: goto L_801AABA;
    case 0x801AABCu: goto L_801AABC;
    case 0x801AABEu: goto L_801AABE;
    case 0x801AAC0u: goto L_801AAC0;
    case 0x801AAC2u: goto L_801AAC2;
    case 0x801AAC4u: goto L_801AAC4;
    case 0x801AAC6u: goto L_801AAC6;
    case 0x801AAC8u: goto L_801AAC8;
    case 0x801AACAu: goto L_801AACA;
    case 0x801AACCu: goto L_801AACC;
    case 0x801AACEu: goto L_801AACE;
    case 0x801AAD0u: goto L_801AAD0;
    case 0x801AAD2u: goto L_801AAD2;
    case 0x801AAD4u: goto L_801AAD4;
    case 0x801AAD6u: goto L_801AAD6;
    case 0x801AAD8u: goto L_801AAD8;
    case 0x801AADAu: goto L_801AADA;
    case 0x801AADCu: goto L_801AADC;
    case 0x801AADEu: goto L_801AADE;
    case 0x801AAE0u: goto L_801AAE0;
    case 0x801AAE2u: goto L_801AAE2;
    case 0x801AAE4u: goto L_801AAE4;
    case 0x801AAE6u: goto L_801AAE6;
    case 0x801AAE8u: goto L_801AAE8;
    case 0x801AAEAu: goto L_801AAEA;
    case 0x801AAECu: goto L_801AAEC;
    case 0x801AAEEu: goto L_801AAEE;
    case 0x801AAF0u: goto L_801AAF0;
    case 0x801AAF2u: goto L_801AAF2;
    case 0x801AAF4u: goto L_801AAF4;
    case 0x801AAF6u: goto L_801AAF6;
    case 0x801AAF8u: goto L_801AAF8;
    case 0x801AAFAu: goto L_801AAFA;
    case 0x801AAFCu: goto L_801AAFC;
    case 0x801AAFEu: goto L_801AAFE;
    case 0x801AB00u: goto L_801AB00;
    case 0x801AB02u: goto L_801AB02;
    case 0x801AB04u: goto L_801AB04;
    case 0x801AB06u: goto L_801AB06;
    case 0x801AB08u: goto L_801AB08;
    case 0x801AB0Au: goto L_801AB0A;
    case 0x801AB0Cu: goto L_801AB0C;
    case 0x801AB0Eu: goto L_801AB0E;
    case 0x801AB10u: goto L_801AB10;
    case 0x801AB12u: goto L_801AB12;
    case 0x801AB14u: goto L_801AB14;
    case 0x801AB16u: goto L_801AB16;
    case 0x801AB18u: goto L_801AB18;
    case 0x801AB1Au: goto L_801AB1A;
    default: goto bad;
    }
L_801AA80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AA82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801AA84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801AA86: cyc -= 2; r7 = r8_;
L_801AA88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801AA8A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801AA8C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801AA8E: cyc -= 2; ADDS(r7, r2, 0x0u);
L_801AA90: cyc -= 2; r0 = 0x38u; NZ(r0);
L_801AA92: cyc -= 2; ADDS(r0, r0, r6);
L_801AA94: cyc -= 2; r8_ = r0;
L_801AA96: cyc -= 2; r0 = rd8(r0 + 0);
L_801AA98: cyc -= 2; r14 = 0x807FA9Cu;
L_801AA9A: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x801AA9Du; pc = t & ~1u; goto out; }
L_801AA9C: cyc -= 2; r2 = 0x80B3BB0u;
L_801AA9E: cyc -= 2; { u32 v = r7; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_801AAA0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801AAA2: cyc -= 2; ADDS(r1, r1, r2);
L_801AAA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801AAA6: cyc -= 2; r1 = ldrsh(r1 + r2);
L_801AAA8: cyc -= 2; ADDS(r1, r5, r1);
L_801AAAA: cyc -= 2; r2 = 0x2004u;
L_801AAAC: cyc -= 2; ADDS(r0, r0, r2);
L_801AAAE: cyc -= 2; ADDS(r0, r0, r1);
L_801AAB0: cyc -= 2; r0 = rd8(r0 + 0);
L_801AAB2: cyc -= 2; CMP(r0, 0x0u);
L_801AAB4: cyc -= 2; if (fz) goto L_801AAC0;
L_801AAB6: cyc -= 2; SUBS(r0, r0, 0x20u);
L_801AAB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801AABA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801AABC: cyc -= 2; CMP(r0, 0x1Fu);
L_801AABE: cyc -= 2; if (fc && !fz) { pc = 0x801AB2Cu; goto out; }
L_801AAC0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801AAC2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801AAC4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801AAC6: cyc -= 2; r14 = 0x80A1ACAu;
L_801AAC8: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x801AACBu; pc = t & ~1u; goto out; }
L_801AACA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AACC: cyc -= 2; CMP(r4, 0x0u);
L_801AACE: cyc -= 2; if (fz) { pc = 0x801AB2Cu; goto out; }
L_801AAD0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801AAD2: cyc -= 2; w8(r4 + 21, r7);
L_801AAD4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801AAD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801AAD8: cyc -= 2; r0 &= r1; NZ(r0);
L_801AADA: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801AADC: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801AADE: cyc -= 2; r2 = 0x3000BF0u;
L_801AAE0: cyc -= 2; r1 = ldr16(r2 + 6);
L_801AAE2: cyc -= 2; ADDS(r1, r1, r0);
L_801AAE4: cyc -= 2; w16(r4 + 46, r1);
L_801AAE6: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_801AAE8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801AAEA: cyc -= 2; r0 &= r5; NZ(r0);
L_801AAEC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801AAEE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801AAF0: cyc -= 2; r1 = ldr16(r2 + 8);
L_801AAF2: cyc -= 2; ADDS(r1, r1, r0);
L_801AAF4: cyc -= 2; w16(r4 + 50, r1);
L_801AAF6: cyc -= 2; r0 = r8_;
L_801AAF8: cyc -= 2; r1 = rd8(r0 + 0);
L_801AAFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801AAFC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801AAFE: cyc -= 2; w8(r0 + 0, r1);
L_801AB00: cyc -= 2; r2 = 0x3003F80u;
L_801AB02: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801AB04: cyc -= 2; w8(r2 + 6, r0);
L_801AB06: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801AB08: cyc -= 2; w8(r2 + 12, r0);
L_801AB0A: cyc -= 2; r0 = ldr32(r2 + 48);
L_801AB0C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801AB0E: cyc -= 2; r0 |= r1; NZ(r0);
L_801AB10: cyc -= 2; w32(r2 + 48, r0);
L_801AB12: cyc -= 2; w16(r6 + 44, r3);
L_801AB14: cyc -= 2; w16(r6 + 48, r3);
L_801AB16: cyc -= 2; w8(r6 + 21, r7);
L_801AB18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801AB1A: cyc -= 2; { pc = 0x801AB2Eu; goto out; }
    pc = 0x801AB1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_259(void)
{
    REGS();
    switch (pc) {
    case 0x801AB2Cu: goto L_801AB2C;
    case 0x801AB2Eu: goto L_801AB2E;
    case 0x801AB30u: goto L_801AB30;
    case 0x801AB32u: goto L_801AB32;
    case 0x801AB34u: goto L_801AB34;
    case 0x801AB36u: goto L_801AB36;
    case 0x801AB38u: goto L_801AB38;
    case 0x801AB3Au: goto L_801AB3A;
    case 0x801AB3Cu: goto L_801AB3C;
    case 0x801AB3Eu: goto L_801AB3E;
    case 0x801AB40u: goto L_801AB40;
    case 0x801AB42u: goto L_801AB42;
    case 0x801AB44u: goto L_801AB44;
    case 0x801AB46u: goto L_801AB46;
    case 0x801AB48u: goto L_801AB48;
    case 0x801AB4Au: goto L_801AB4A;
    case 0x801AB4Cu: goto L_801AB4C;
    case 0x801AB4Eu: goto L_801AB4E;
    case 0x801AB50u: goto L_801AB50;
    case 0x801AB52u: goto L_801AB52;
    case 0x801AB54u: goto L_801AB54;
    case 0x801AB56u: goto L_801AB56;
    case 0x801AB58u: goto L_801AB58;
    case 0x801AB5Au: goto L_801AB5A;
    case 0x801AB5Cu: goto L_801AB5C;
    case 0x801AB5Eu: goto L_801AB5E;
    case 0x801AB60u: goto L_801AB60;
    case 0x801AB62u: goto L_801AB62;
    case 0x801AB64u: goto L_801AB64;
    case 0x801AB66u: goto L_801AB66;
    case 0x801AB68u: goto L_801AB68;
    case 0x801AB6Au: goto L_801AB6A;
    case 0x801AB6Cu: goto L_801AB6C;
    case 0x801AB6Eu: goto L_801AB6E;
    case 0x801AB70u: goto L_801AB70;
    case 0x801AB72u: goto L_801AB72;
    case 0x801AB74u: goto L_801AB74;
    default: goto bad;
    }
L_801AB2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AB2E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801AB30: cyc -= 2; r8_ = r3;
L_801AB32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801AB34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801AB36: cyc -= 2; r7 = r10;
L_801AB38: cyc -= 2; r6 = r9;
L_801AB3A: cyc -= 2; r5 = r8_;
L_801AB3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801AB3E: cyc -= 2; r13 -= 8;
L_801AB40: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801AB42: cyc -= 2; r8_ = r1;
L_801AB44: cyc -= 2; r0 = 0x2025EB0u;
L_801AB46: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801AB48: cyc -= 2; CMP(r8_, r0);
L_801AB4A: cyc -= 2; if (!fz) goto L_801AB4E;
L_801AB4C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801AB4E: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_801AB50: cyc -= 2; r7 = 0x3004u;
L_801AB52: cyc -= 2; r7 = r7 + r8_;
L_801AB54: cyc -= 2; r6 = r8_;
L_801AB56: cyc -= 2; ADDS(r6, r6, 0x4u);
L_801AB58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AB5A: cyc -= 2; r1 = 0x3FFFu;
L_801AB5C: cyc -= 2; r9 = r1;
L_801AB5E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801AB60: cyc -= 2; r10 = r3;
L_801AB62: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801AB64: cyc -= 2; w32(r13 + 0, r0);
L_801AB66: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801AB68: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801AB6A: cyc -= 2; ADDS(r4, r5, r0);
L_801AB6C: cyc -= 2; r0 = ldr16(r6 + 0);
L_801AB6E: cyc -= 2; CMP(r0, r9);
L_801AB70: cyc -= 2; if (fc && !fz) { pc = 0x801AB84u; goto out; }
L_801AB72: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801AB74: cyc -= 2; { pc = 0x801AB90u; goto out; }
    pc = 0x801AB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_260(void)
{
    REGS();
    switch (pc) {
    case 0x801AB84u: goto L_801AB84;
    case 0x801AB86u: goto L_801AB86;
    case 0x801AB88u: goto L_801AB88;
    case 0x801AB8Au: goto L_801AB8A;
    case 0x801AB8Cu: goto L_801AB8C;
    case 0x801AB8Eu: goto L_801AB8E;
    case 0x801AB90u: goto L_801AB90;
    case 0x801AB92u: goto L_801AB92;
    case 0x801AB94u: goto L_801AB94;
    case 0x801AB96u: goto L_801AB96;
    case 0x801AB98u: goto L_801AB98;
    case 0x801AB9Au: goto L_801AB9A;
    case 0x801AB9Cu: goto L_801AB9C;
    case 0x801AB9Eu: goto L_801AB9E;
    case 0x801ABA0u: goto L_801ABA0;
    case 0x801ABA2u: goto L_801ABA2;
    case 0x801ABA4u: goto L_801ABA4;
    case 0x801ABA6u: goto L_801ABA6;
    case 0x801ABA8u: goto L_801ABA8;
    case 0x801ABAAu: goto L_801ABAA;
    case 0x801ABACu: goto L_801ABAC;
    case 0x801ABAEu: goto L_801ABAE;
    case 0x801ABB0u: goto L_801ABB0;
    case 0x801ABB2u: goto L_801ABB2;
    case 0x801ABB4u: goto L_801ABB4;
    case 0x801ABB6u: goto L_801ABB6;
    default: goto bad;
    }
L_801AB84: cyc -= 2; r1 = ldr16(r7 + 0);
L_801AB86: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801AB88: cyc -= 2; w32(r13 + 4, r2);
L_801AB8A: cyc -= 2; r14 = 0x801AB8Eu;
L_801AB8C: cyc -= 2; { u32 t = r14 + 262; r14 = 0x801AB8Fu; pc = t & ~1u; goto out; }
L_801AB8E: cyc -= 2; r2 = ldr32(r13 + 4);
L_801AB90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801AB92: cyc -= 2; r1 = 0x7004u;
L_801AB94: cyc -= 2; ADDS(r0, r0, r1);
L_801AB96: cyc -= 2; r3 = r8_;
L_801AB98: cyc -= 2; ADDS(r1, r3, r0);
L_801AB9A: cyc -= 2; r0 = ldr16(r1 + 0);
L_801AB9C: cyc -= 2; w16(r5 + 0, r0);
L_801AB9E: cyc -= 2; r0 = ldr16(r1 + 2);
L_801ABA0: cyc -= 2; w16(r5 + 2, r0);
L_801ABA2: cyc -= 2; r0 = ldr16(r1 + 4);
L_801ABA4: cyc -= 2; w16(r4 + 0, r0);
L_801ABA6: cyc -= 2; r0 = ldr16(r1 + 6);
L_801ABA8: cyc -= 2; w16(r4 + 2, r0);
L_801ABAA: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801ABAC: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801ABAE: cyc -= 2; r0 = ldr16(r6 + 2);
L_801ABB0: cyc -= 2; CMP(r0, r9);
L_801ABB2: cyc -= 2; if (fc && !fz) { pc = 0x801ABBCu; goto out; }
L_801ABB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801ABB6: cyc -= 2; { pc = 0x801ABC8u; goto out; }
    pc = 0x801ABB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_261(void)
{
    REGS();
    switch (pc) {
    case 0x801ABBCu: goto L_801ABBC;
    case 0x801ABBEu: goto L_801ABBE;
    case 0x801ABC0u: goto L_801ABC0;
    case 0x801ABC2u: goto L_801ABC2;
    case 0x801ABC4u: goto L_801ABC4;
    case 0x801ABC6u: goto L_801ABC6;
    case 0x801ABC8u: goto L_801ABC8;
    case 0x801ABCAu: goto L_801ABCA;
    case 0x801ABCCu: goto L_801ABCC;
    case 0x801ABCEu: goto L_801ABCE;
    case 0x801ABD0u: goto L_801ABD0;
    case 0x801ABD2u: goto L_801ABD2;
    case 0x801ABD4u: goto L_801ABD4;
    case 0x801ABD6u: goto L_801ABD6;
    case 0x801ABD8u: goto L_801ABD8;
    case 0x801ABDAu: goto L_801ABDA;
    case 0x801ABDCu: goto L_801ABDC;
    case 0x801ABDEu: goto L_801ABDE;
    case 0x801ABE0u: goto L_801ABE0;
    case 0x801ABE2u: goto L_801ABE2;
    case 0x801ABE4u: goto L_801ABE4;
    case 0x801ABE6u: goto L_801ABE6;
    case 0x801ABE8u: goto L_801ABE8;
    case 0x801ABEAu: goto L_801ABEA;
    case 0x801ABECu: goto L_801ABEC;
    case 0x801ABEEu: goto L_801ABEE;
    default: goto bad;
    }
L_801ABBC: cyc -= 2; ADDS(r0, r2, 0x1u);
L_801ABBE: cyc -= 2; r1 = ldr16(r7 + 2);
L_801ABC0: cyc -= 2; w32(r13 + 4, r2);
L_801ABC2: cyc -= 2; r14 = 0x801ABC6u;
L_801ABC4: cyc -= 2; { u32 t = r14 + 206; r14 = 0x801ABC7u; pc = t & ~1u; goto out; }
L_801ABC6: cyc -= 2; r2 = ldr32(r13 + 4);
L_801ABC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801ABCA: cyc -= 2; r1 = 0x7004u;
L_801ABCC: cyc -= 2; ADDS(r0, r0, r1);
L_801ABCE: cyc -= 2; r3 = r8_;
L_801ABD0: cyc -= 2; ADDS(r1, r3, r0);
L_801ABD2: cyc -= 2; r0 = ldr16(r1 + 0);
L_801ABD4: cyc -= 2; w16(r5 + 0, r0);
L_801ABD6: cyc -= 2; r0 = ldr16(r1 + 2);
L_801ABD8: cyc -= 2; w16(r5 + 2, r0);
L_801ABDA: cyc -= 2; r0 = ldr16(r1 + 4);
L_801ABDC: cyc -= 2; w16(r4 + 0, r0);
L_801ABDE: cyc -= 2; r0 = ldr16(r1 + 6);
L_801ABE0: cyc -= 2; w16(r4 + 2, r0);
L_801ABE2: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801ABE4: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801ABE6: cyc -= 2; r0 = ldr16(r6 + 4);
L_801ABE8: cyc -= 2; CMP(r0, r9);
L_801ABEA: cyc -= 2; if (fc && !fz) { pc = 0x801ABF4u; goto out; }
L_801ABEC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801ABEE: cyc -= 2; { pc = 0x801AC00u; goto out; }
    pc = 0x801ABF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_262(void)
{
    REGS();
    switch (pc) {
    case 0x801ABF4u: goto L_801ABF4;
    case 0x801ABF6u: goto L_801ABF6;
    case 0x801ABF8u: goto L_801ABF8;
    case 0x801ABFAu: goto L_801ABFA;
    case 0x801ABFCu: goto L_801ABFC;
    case 0x801ABFEu: goto L_801ABFE;
    case 0x801AC00u: goto L_801AC00;
    case 0x801AC02u: goto L_801AC02;
    case 0x801AC04u: goto L_801AC04;
    case 0x801AC06u: goto L_801AC06;
    case 0x801AC08u: goto L_801AC08;
    case 0x801AC0Au: goto L_801AC0A;
    case 0x801AC0Cu: goto L_801AC0C;
    case 0x801AC0Eu: goto L_801AC0E;
    case 0x801AC10u: goto L_801AC10;
    case 0x801AC12u: goto L_801AC12;
    case 0x801AC14u: goto L_801AC14;
    case 0x801AC16u: goto L_801AC16;
    case 0x801AC18u: goto L_801AC18;
    case 0x801AC1Au: goto L_801AC1A;
    case 0x801AC1Cu: goto L_801AC1C;
    case 0x801AC1Eu: goto L_801AC1E;
    case 0x801AC20u: goto L_801AC20;
    case 0x801AC22u: goto L_801AC22;
    case 0x801AC24u: goto L_801AC24;
    case 0x801AC26u: goto L_801AC26;
    default: goto bad;
    }
L_801ABF4: cyc -= 2; ADDS(r0, r2, 0x2u);
L_801ABF6: cyc -= 2; r1 = ldr16(r7 + 4);
L_801ABF8: cyc -= 2; w32(r13 + 4, r2);
L_801ABFA: cyc -= 2; r14 = 0x801ABFEu;
L_801ABFC: cyc -= 2; { u32 t = r14 + 150; r14 = 0x801ABFFu; pc = t & ~1u; goto out; }
L_801ABFE: cyc -= 2; r2 = ldr32(r13 + 4);
L_801AC00: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801AC02: cyc -= 2; r1 = 0x7004u;
L_801AC04: cyc -= 2; ADDS(r0, r0, r1);
L_801AC06: cyc -= 2; r3 = r8_;
L_801AC08: cyc -= 2; ADDS(r1, r3, r0);
L_801AC0A: cyc -= 2; r0 = ldr16(r1 + 0);
L_801AC0C: cyc -= 2; w16(r5 + 0, r0);
L_801AC0E: cyc -= 2; r0 = ldr16(r1 + 2);
L_801AC10: cyc -= 2; w16(r5 + 2, r0);
L_801AC12: cyc -= 2; r0 = ldr16(r1 + 4);
L_801AC14: cyc -= 2; w16(r4 + 0, r0);
L_801AC16: cyc -= 2; r0 = ldr16(r1 + 6);
L_801AC18: cyc -= 2; w16(r4 + 2, r0);
L_801AC1A: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801AC1C: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801AC1E: cyc -= 2; r0 = ldr16(r6 + 6);
L_801AC20: cyc -= 2; CMP(r0, r9);
L_801AC22: cyc -= 2; if (fc && !fz) { pc = 0x801AC2Cu; goto out; }
L_801AC24: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801AC26: cyc -= 2; { pc = 0x801AC38u; goto out; }
    pc = 0x801AC28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_263(void)
{
    REGS();
    switch (pc) {
    case 0x801AC2Cu: goto L_801AC2C;
    case 0x801AC2Eu: goto L_801AC2E;
    case 0x801AC30u: goto L_801AC30;
    case 0x801AC32u: goto L_801AC32;
    case 0x801AC34u: goto L_801AC34;
    case 0x801AC36u: goto L_801AC36;
    case 0x801AC38u: goto L_801AC38;
    case 0x801AC3Au: goto L_801AC3A;
    case 0x801AC3Cu: goto L_801AC3C;
    case 0x801AC3Eu: goto L_801AC3E;
    case 0x801AC40u: goto L_801AC40;
    case 0x801AC42u: goto L_801AC42;
    case 0x801AC44u: goto L_801AC44;
    case 0x801AC46u: goto L_801AC46;
    case 0x801AC48u: goto L_801AC48;
    case 0x801AC4Au: goto L_801AC4A;
    case 0x801AC4Cu: goto L_801AC4C;
    case 0x801AC4Eu: goto L_801AC4E;
    case 0x801AC50u: goto L_801AC50;
    case 0x801AC52u: goto L_801AC52;
    case 0x801AC54u: goto L_801AC54;
    case 0x801AC56u: goto L_801AC56;
    case 0x801AC58u: goto L_801AC58;
    case 0x801AC5Au: goto L_801AC5A;
    case 0x801AC5Cu: goto L_801AC5C;
    case 0x801AC5Eu: goto L_801AC5E;
    case 0x801AC60u: goto L_801AC60;
    case 0x801AC62u: goto L_801AC62;
    case 0x801AC64u: goto L_801AC64;
    case 0x801AC66u: goto L_801AC66;
    case 0x801AC68u: goto L_801AC68;
    case 0x801AC6Au: goto L_801AC6A;
    case 0x801AC6Cu: goto L_801AC6C;
    case 0x801AC6Eu: goto L_801AC6E;
    case 0x801AC70u: goto L_801AC70;
    case 0x801AC72u: goto L_801AC72;
    case 0x801AC74u: goto L_801AC74;
    case 0x801AC76u: goto L_801AC76;
    case 0x801AC78u: goto L_801AC78;
    case 0x801AC7Au: goto L_801AC7A;
    case 0x801AC7Cu: goto L_801AC7C;
    case 0x801AC7Eu: goto L_801AC7E;
    case 0x801AC80u: goto L_801AC80;
    case 0x801AC82u: goto L_801AC82;
    case 0x801AC84u: goto L_801AC84;
    case 0x801AC86u: goto L_801AC86;
    case 0x801AC88u: goto L_801AC88;
    case 0x801AC8Au: goto L_801AC8A;
    case 0x801AC8Cu: goto L_801AC8C;
    default: goto bad;
    }
L_801AC2C: cyc -= 2; ADDS(r0, r2, 0x3u);
L_801AC2E: cyc -= 2; r1 = ldr16(r7 + 6);
L_801AC30: cyc -= 2; w32(r13 + 4, r2);
L_801AC32: cyc -= 2; r14 = 0x801AC36u;
L_801AC34: cyc -= 2; { u32 t = r14 + 94; r14 = 0x801AC37u; pc = t & ~1u; goto out; }
L_801AC36: cyc -= 2; r2 = ldr32(r13 + 4);
L_801AC38: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801AC3A: cyc -= 2; r1 = 0x7004u;
L_801AC3C: cyc -= 2; ADDS(r0, r0, r1);
L_801AC3E: cyc -= 2; r3 = r8_;
L_801AC40: cyc -= 2; ADDS(r1, r3, r0);
L_801AC42: cyc -= 2; r0 = ldr16(r1 + 0);
L_801AC44: cyc -= 2; w16(r5 + 0, r0);
L_801AC46: cyc -= 2; r0 = ldr16(r1 + 2);
L_801AC48: cyc -= 2; w16(r5 + 2, r0);
L_801AC4A: cyc -= 2; r0 = ldr16(r1 + 4);
L_801AC4C: cyc -= 2; w16(r4 + 0, r0);
L_801AC4E: cyc -= 2; r0 = ldr16(r1 + 6);
L_801AC50: cyc -= 2; w16(r4 + 2, r0);
L_801AC52: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801AC54: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801AC56: cyc -= 2; ADDS(r6, r6, 0x8u);
L_801AC58: cyc -= 2; ADDS(r7, r7, 0x8u);
L_801AC5A: cyc -= 2; ADDS(r0, r2, 0x4u);
L_801AC5C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801AC5E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_801AC60: cyc -= 2; r0 = r10;
L_801AC62: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801AC64: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801AC66: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801AC68: cyc -= 2; r10 = r0;
L_801AC6A: cyc -= 2; CMP(r0, 0xFu);
L_801AC6C: cyc -= 2; if (fc && !fz) goto L_801AC70;
L_801AC6E: cyc -= 2; { pc = 0x801AB6Cu; goto out; }
L_801AC70: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801AC72: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801AC74: cyc -= 2; ADDS(r5, r5, r0);
L_801AC76: cyc -= 2; r1 = ldr32(r13 + 0);
L_801AC78: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801AC7A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801AC7C: cyc -= 2; CMP(r0, 0x3Fu);
L_801AC7E: cyc -= 2; if (fc && !fz) goto L_801AC82;
L_801AC80: cyc -= 2; { pc = 0x801AB5Eu; goto out; }
L_801AC82: cyc -= 2; r13 += 8;
L_801AC84: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801AC86: cyc -= 2; r8_ = r3;
L_801AC88: cyc -= 2; r9 = r4;
L_801AC8A: cyc -= 2; r10 = r5;
L_801AC8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AC8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_264(void)
{
    REGS();
    switch (pc) {
    case 0x801AC94u: goto L_801AC94;
    case 0x801AC96u: goto L_801AC96;
    case 0x801AC98u: goto L_801AC98;
    case 0x801AC9Au: goto L_801AC9A;
    case 0x801AC9Cu: goto L_801AC9C;
    case 0x801AC9Eu: goto L_801AC9E;
    case 0x801ACA0u: goto L_801ACA0;
    case 0x801ACA2u: goto L_801ACA2;
    case 0x801ACA4u: goto L_801ACA4;
    case 0x801ACA6u: goto L_801ACA6;
    case 0x801ACA8u: goto L_801ACA8;
    case 0x801ACAAu: goto L_801ACAA;
    case 0x801ACACu: goto L_801ACAC;
    case 0x801ACAEu: goto L_801ACAE;
    default: goto bad;
    }
L_801AC94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801AC96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AC98: cyc -= 2; r2 = 0x200B240u;
L_801AC9A: cyc -= 2; r0 = 0x2034350u;
L_801AC9C: cyc -= 2; r3 = ldr16(r0 + 14);
L_801AC9E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801ACA0: cyc -= 2; CMP(r0, r3);
L_801ACA2: cyc -= 2; if (fc) { pc = 0x801ACC0u; goto out; }
L_801ACA4: cyc -= 2; r5 = ldr16(r2 + 0);
L_801ACA6: cyc -= 2; CMP(r4, r5);
L_801ACA8: cyc -= 2; if (!fz) { pc = 0x801ACB8u; goto out; }
L_801ACAA: cyc -= 2; r0 = ldr16(r2 + 2);
L_801ACAC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801ACAE: cyc -= 2; { pc = 0x801ACC2u; goto out; }
    pc = 0x801ACB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_265(void)
{
    REGS();
    switch (pc) {
    case 0x801ACB8u: goto L_801ACB8;
    case 0x801ACBAu: goto L_801ACBA;
    case 0x801ACBCu: goto L_801ACBC;
    case 0x801ACBEu: goto L_801ACBE;
    case 0x801ACC0u: goto L_801ACC0;
    case 0x801ACC2u: goto L_801ACC2;
    case 0x801ACC4u: goto L_801ACC4;
    case 0x801ACC6u: goto L_801ACC6;
    case 0x801ACC8u: goto L_801ACC8;
    case 0x801ACCAu: goto L_801ACCA;
    case 0x801ACCCu: goto L_801ACCC;
    case 0x801ACCEu: goto L_801ACCE;
    case 0x801ACD0u: goto L_801ACD0;
    case 0x801ACD2u: goto L_801ACD2;
    case 0x801ACD4u: goto L_801ACD4;
    case 0x801ACD6u: goto L_801ACD6;
    case 0x801ACD8u: goto L_801ACD8;
    case 0x801ACDAu: goto L_801ACDA;
    case 0x801ACDCu: goto L_801ACDC;
    case 0x801ACDEu: goto L_801ACDE;
    case 0x801ACE0u: goto L_801ACE0;
    case 0x801ACE2u: goto L_801ACE2;
    case 0x801ACE4u: goto L_801ACE4;
    case 0x801ACE6u: goto L_801ACE6;
    case 0x801ACE8u: goto L_801ACE8;
    case 0x801ACEAu: goto L_801ACEA;
    case 0x801ACECu: goto L_801ACEC;
    case 0x801ACEEu: goto L_801ACEE;
    case 0x801ACF0u: goto L_801ACF0;
    case 0x801ACF2u: goto L_801ACF2;
    case 0x801ACF4u: goto L_801ACF4;
    case 0x801ACF6u: goto L_801ACF6;
    case 0x801ACF8u: goto L_801ACF8;
    case 0x801ACFAu: goto L_801ACFA;
    default: goto bad;
    }
L_801ACB8: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801ACBA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801ACBC: cyc -= 2; CMP(r0, r3);
L_801ACBE: cyc -= 2; if (!fc) { pc = 0x801ACA4u; goto out; }
L_801ACC0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801ACC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801ACC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801ACC6: cyc -= 2; r7 = r10;
L_801ACC8: cyc -= 2; r6 = r9;
L_801ACCA: cyc -= 2; r5 = r8_;
L_801ACCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801ACCE: cyc -= 2; r13 -= 8;
L_801ACD0: cyc -= 2; r0 = 0x3000BF0u;
L_801ACD2: cyc -= 2; r1 = ldr16(r0 + 30);
L_801ACD4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_801ACD6: cyc -= 2; r8_ = r1;
L_801ACD8: cyc -= 2; r0 = ldr16(r0 + 32);
L_801ACDA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801ACDC: cyc -= 2; w32(r13 + 0, r0);
L_801ACDE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801ACE0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801ACE2: cyc -= 2; CMP(r1, r0);
L_801ACE4: cyc -= 2; if (fc) { pc = 0x801AD88u; goto out; }
L_801ACE6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801ACE8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801ACEA: cyc -= 2; w32(r13 + 4, r1);
L_801ACEC: cyc -= 2; CMP(r0, r8_);
L_801ACEE: cyc -= 2; if (fc) { pc = 0x801AD78u; goto out; }
L_801ACF0: cyc -= 2; r5 = 0x80B3BE8u;
L_801ACF2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801ACF4: cyc -= 2; r10 = r0;
L_801ACF6: cyc -= 2; ADDS(r0, r6, 0x1u);
L_801ACF8: cyc -= 2; r9 = r0;
L_801ACFA: cyc -= 2; { pc = 0x801AD06u; goto out; }
    pc = 0x801ACFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_266(void)
{
    REGS();
    switch (pc) {
    case 0x801AD04u: goto L_801AD04;
    case 0x801AD06u: goto L_801AD06;
    case 0x801AD08u: goto L_801AD08;
    case 0x801AD0Au: goto L_801AD0A;
    case 0x801AD0Cu: goto L_801AD0C;
    case 0x801AD0Eu: goto L_801AD0E;
    case 0x801AD10u: goto L_801AD10;
    case 0x801AD12u: goto L_801AD12;
    case 0x801AD14u: goto L_801AD14;
    case 0x801AD16u: goto L_801AD16;
    case 0x801AD18u: goto L_801AD18;
    case 0x801AD1Au: goto L_801AD1A;
    case 0x801AD1Cu: goto L_801AD1C;
    case 0x801AD1Eu: goto L_801AD1E;
    case 0x801AD20u: goto L_801AD20;
    case 0x801AD22u: goto L_801AD22;
    case 0x801AD24u: goto L_801AD24;
    case 0x801AD26u: goto L_801AD26;
    case 0x801AD28u: goto L_801AD28;
    case 0x801AD2Au: goto L_801AD2A;
    case 0x801AD2Cu: goto L_801AD2C;
    case 0x801AD2Eu: goto L_801AD2E;
    case 0x801AD30u: goto L_801AD30;
    case 0x801AD32u: goto L_801AD32;
    case 0x801AD34u: goto L_801AD34;
    case 0x801AD36u: goto L_801AD36;
    default: goto bad;
    }
L_801AD04: cyc -= 2; ADDS(r5, r5, 0xCu);
L_801AD06: cyc -= 2; r0 = ldr16(r5 + 0);
L_801AD08: cyc -= 2; r1 = 0xFFFFu;
L_801AD0A: cyc -= 2; CMP(r0, r1);
L_801AD0C: cyc -= 2; if (fz) goto L_801AD32;
L_801AD0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AD10: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801AD12: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801AD14: cyc -= 2; r14 = 0x7FFFD18u;
L_801AD16: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x801AD19u; pc = t & ~1u; goto out; }
L_801AD18: cyc -= 2; CMP(r4, r0);
L_801AD1A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AD04u; goto out; } goto L_801AD04; }
L_801AD1C: cyc -= 2; r0 = ldr16(r5 + 10);
L_801AD1E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801AD20: cyc -= 2; r1 = 0x80B3BE0u;
L_801AD22: cyc -= 2; ADDS(r0, r0, r1);
L_801AD24: cyc -= 2; r0 = ldr32(r0 + 0);
L_801AD26: cyc -= 2; CMP(r0, 0x0u);
L_801AD28: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801AD04u; goto out; } goto L_801AD04; }
L_801AD2A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801AD2C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801AD2E: cyc -= 2; r14 = 0x801AD32u;
L_801AD30: cyc -= 2; { u32 t = r14 + 102; r14 = 0x801AD33u; pc = t & ~1u; goto out; }
L_801AD32: cyc -= 2; r5 = 0x80B3BEAu;
L_801AD34: cyc -= 2; r7 = 0xFFFFu;
L_801AD36: cyc -= 2; { pc = 0x801AD46u; goto out; }
    pc = 0x801AD38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_267(void)
{
    REGS();
    switch (pc) {
    case 0x801AD44u: goto L_801AD44;
    case 0x801AD46u: goto L_801AD46;
    case 0x801AD48u: goto L_801AD48;
    case 0x801AD4Au: goto L_801AD4A;
    case 0x801AD4Cu: goto L_801AD4C;
    case 0x801AD4Eu: goto L_801AD4E;
    case 0x801AD50u: goto L_801AD50;
    case 0x801AD52u: goto L_801AD52;
    case 0x801AD54u: goto L_801AD54;
    case 0x801AD56u: goto L_801AD56;
    case 0x801AD58u: goto L_801AD58;
    case 0x801AD5Au: goto L_801AD5A;
    case 0x801AD5Cu: goto L_801AD5C;
    case 0x801AD5Eu: goto L_801AD5E;
    case 0x801AD60u: goto L_801AD60;
    case 0x801AD62u: goto L_801AD62;
    case 0x801AD64u: goto L_801AD64;
    case 0x801AD66u: goto L_801AD66;
    case 0x801AD68u: goto L_801AD68;
    case 0x801AD6Au: goto L_801AD6A;
    case 0x801AD6Cu: goto L_801AD6C;
    case 0x801AD6Eu: goto L_801AD6E;
    case 0x801AD70u: goto L_801AD70;
    case 0x801AD72u: goto L_801AD72;
    case 0x801AD74u: goto L_801AD74;
    case 0x801AD76u: goto L_801AD76;
    case 0x801AD78u: goto L_801AD78;
    case 0x801AD7Au: goto L_801AD7A;
    case 0x801AD7Cu: goto L_801AD7C;
    case 0x801AD7Eu: goto L_801AD7E;
    case 0x801AD80u: goto L_801AD80;
    case 0x801AD82u: goto L_801AD82;
    case 0x801AD84u: goto L_801AD84;
    case 0x801AD86u: goto L_801AD86;
    case 0x801AD88u: goto L_801AD88;
    case 0x801AD8Au: goto L_801AD8A;
    case 0x801AD8Cu: goto L_801AD8C;
    case 0x801AD8Eu: goto L_801AD8E;
    case 0x801AD90u: goto L_801AD90;
    case 0x801AD92u: goto L_801AD92;
    default: goto bad;
    }
L_801AD44: cyc -= 2; ADDS(r5, r5, 0xCu);
L_801AD46: cyc -= 2; r0 = ldr16(r5 + 0);
L_801AD48: cyc -= 2; CMP(r0, r7);
L_801AD4A: cyc -= 2; if (fz) goto L_801AD70;
L_801AD4C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AD4E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801AD50: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801AD52: cyc -= 2; r14 = 0x7FFFD56u;
L_801AD54: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x801AD57u; pc = t & ~1u; goto out; }
L_801AD56: cyc -= 2; CMP(r4, r0);
L_801AD58: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AD44u; goto out; } goto L_801AD44; }
L_801AD5A: cyc -= 2; r0 = ldr16(r5 + 10);
L_801AD5C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801AD5E: cyc -= 2; r1 = 0x80B3BE0u;
L_801AD60: cyc -= 2; ADDS(r0, r0, r1);
L_801AD62: cyc -= 2; r0 = ldr32(r0 + 0);
L_801AD64: cyc -= 2; CMP(r0, 0x0u);
L_801AD66: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801AD44u; goto out; } goto L_801AD44; }
L_801AD68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801AD6A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801AD6C: cyc -= 2; r14 = 0x801AD70u;
L_801AD6E: cyc -= 2; { u32 t = r14 + 40; r14 = 0x801AD71u; pc = t & ~1u; goto out; }
L_801AD70: cyc -= 2; r0 = r10;
L_801AD72: cyc -= 2; r6 = r9;
L_801AD74: cyc -= 2; CMP(r0, r8_);
L_801AD76: cyc -= 2; if (!fc) { pc = 0x801ACF0u; goto out; }
L_801AD78: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801AD7A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801AD7C: cyc -= 2; r1 = r8_;
L_801AD7E: cyc -= 2; SUBS(r6, r0, r1);
L_801AD80: cyc -= 2; r1 = ldr32(r13 + 4);
L_801AD82: cyc -= 2; r0 = ldr32(r13 + 0);
L_801AD84: cyc -= 2; CMP(r1, r0);
L_801AD86: cyc -= 2; if (!fc) { pc = 0x801ACE6u; goto out; }
L_801AD88: cyc -= 2; r13 += 8;
L_801AD8A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801AD8C: cyc -= 2; r8_ = r3;
L_801AD8E: cyc -= 2; r9 = r4;
L_801AD90: cyc -= 2; r10 = r5;
L_801AD92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_268(void)
{
    REGS();
    switch (pc) {
    case 0x801AD98u: goto L_801AD98;
    case 0x801AD9Au: goto L_801AD9A;
    case 0x801AD9Cu: goto L_801AD9C;
    case 0x801AD9Eu: goto L_801AD9E;
    case 0x801ADA0u: goto L_801ADA0;
    case 0x801ADA2u: goto L_801ADA2;
    case 0x801ADA4u: goto L_801ADA4;
    case 0x801ADA6u: goto L_801ADA6;
    case 0x801ADA8u: goto L_801ADA8;
    case 0x801ADAAu: goto L_801ADAA;
    case 0x801ADACu: goto L_801ADAC;
    case 0x801ADAEu: goto L_801ADAE;
    case 0x801ADB0u: goto L_801ADB0;
    case 0x801ADB2u: goto L_801ADB2;
    case 0x801ADB4u: goto L_801ADB4;
    case 0x801ADB6u: goto L_801ADB6;
    case 0x801ADB8u: goto L_801ADB8;
    case 0x801ADBAu: goto L_801ADBA;
    case 0x801ADBCu: goto L_801ADBC;
    case 0x801ADBEu: goto L_801ADBE;
    case 0x801ADC0u: goto L_801ADC0;
    case 0x801ADC2u: goto L_801ADC2;
    case 0x801ADC4u: goto L_801ADC4;
    case 0x801ADC6u: goto L_801ADC6;
    case 0x801ADC8u: goto L_801ADC8;
    case 0x801ADCAu: goto L_801ADCA;
    case 0x801ADCCu: goto L_801ADCC;
    case 0x801ADCEu: goto L_801ADCE;
    case 0x801ADD0u: goto L_801ADD0;
    case 0x801ADD2u: goto L_801ADD2;
    case 0x801ADD4u: goto L_801ADD4;
    case 0x801ADD6u: goto L_801ADD6;
    case 0x801ADD8u: goto L_801ADD8;
    case 0x801ADDAu: goto L_801ADDA;
    case 0x801ADDCu: goto L_801ADDC;
    case 0x801ADDEu: goto L_801ADDE;
    case 0x801ADE0u: goto L_801ADE0;
    case 0x801ADE2u: goto L_801ADE2;
    case 0x801ADE4u: goto L_801ADE4;
    case 0x801ADE6u: goto L_801ADE6;
    case 0x801ADE8u: goto L_801ADE8;
    case 0x801ADEAu: goto L_801ADEA;
    case 0x801ADECu: goto L_801ADEC;
    case 0x801ADEEu: goto L_801ADEE;
    case 0x801ADF0u: goto L_801ADF0;
    case 0x801ADF2u: goto L_801ADF2;
    case 0x801ADF4u: goto L_801ADF4;
    case 0x801ADF6u: goto L_801ADF6;
    case 0x801ADF8u: goto L_801ADF8;
    case 0x801ADFAu: goto L_801ADFA;
    case 0x801ADFCu: goto L_801ADFC;
    default: goto bad;
    }
L_801AD98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801AD9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AD9C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801AD9E: cyc -= 2; r0 = ldr16(r4 + 2);
L_801ADA0: cyc -= 2; CMP(r0, 0x9u);
L_801ADA2: cyc -= 2; if (fz) { pc = 0x801AE08u; goto out; }
L_801ADA4: cyc -= 2; r14 = 0x805DDA8u;
L_801ADA6: cyc -= 2; { u32 t = r14 + 856; r14 = 0x801ADA9u; pc = t & ~1u; goto out; }
L_801ADA8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801ADAA: cyc -= 2; CMP(r5, 0x0u);
L_801ADAC: cyc -= 2; if (fz) { pc = 0x801AE52u; goto out; }
L_801ADAE: cyc -= 2; r0 = ldr16(r4 + 2);
L_801ADB0: cyc -= 2; w8(r5 + 8, r0);
L_801ADB2: cyc -= 2; r0 = ldr16(r4 + 4);
L_801ADB4: cyc -= 2; w8(r5 + 9, r0);
L_801ADB6: cyc -= 2; r0 = ldr16(r4 + 6);
L_801ADB8: cyc -= 2; w8(r5 + 10, r0);
L_801ADBA: cyc -= 2; r0 = ldr16(r4 + 8);
L_801ADBC: cyc -= 2; w8(r5 + 11, r0);
L_801ADBE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801ADC0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801ADC2: cyc -= 2; r0 &= r1; NZ(r0);
L_801ADC4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801ADC6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801ADC8: cyc -= 2; r2 = 0x3000BF0u;
L_801ADCA: cyc -= 2; r1 = ldr16(r2 + 6);
L_801ADCC: cyc -= 2; ADDS(r1, r1, r0);
L_801ADCE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801ADD0: cyc -= 2; w16(r5 + 46, r1);
L_801ADD2: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_801ADD4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801ADD6: cyc -= 2; r0 &= r6; NZ(r0);
L_801ADD8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801ADDA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801ADDC: cyc -= 2; r1 = ldr16(r2 + 8);
L_801ADDE: cyc -= 2; ADDS(r1, r1, r0);
L_801ADE0: cyc -= 2; w16(r5 + 50, r1);
L_801ADE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ADE4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801ADE6: cyc -= 2; w8(r0 + 0, r3);
L_801ADE8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ADEA: cyc -= 2; r14 = 0x8015DEEu;
L_801ADEC: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x801ADEFu; pc = t & ~1u; goto out; }
L_801ADEE: cyc -= 2; r1 = 0x8108938u;
L_801ADF0: cyc -= 2; r0 = rd8(r5 + 8);
L_801ADF2: cyc -= 2; ADDS(r0, r0, r1);
L_801ADF4: cyc -= 2; r1 = rd8(r0 + 0);
L_801ADF6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ADF8: cyc -= 2; r14 = 0x805DDFCu;
L_801ADFA: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x801ADFDu; pc = t & ~1u; goto out; }
L_801ADFC: cyc -= 2; { pc = 0x801AE52u; goto out; }
    pc = 0x801ADFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_269(void)
{
    REGS();
    switch (pc) {
    case 0x801AE08u: goto L_801AE08;
    case 0x801AE0Au: goto L_801AE0A;
    case 0x801AE0Cu: goto L_801AE0C;
    case 0x801AE0Eu: goto L_801AE0E;
    case 0x801AE10u: goto L_801AE10;
    case 0x801AE12u: goto L_801AE12;
    case 0x801AE14u: goto L_801AE14;
    case 0x801AE16u: goto L_801AE16;
    case 0x801AE18u: goto L_801AE18;
    case 0x801AE1Au: goto L_801AE1A;
    case 0x801AE1Cu: goto L_801AE1C;
    case 0x801AE1Eu: goto L_801AE1E;
    case 0x801AE20u: goto L_801AE20;
    case 0x801AE22u: goto L_801AE22;
    case 0x801AE24u: goto L_801AE24;
    case 0x801AE26u: goto L_801AE26;
    case 0x801AE28u: goto L_801AE28;
    case 0x801AE2Au: goto L_801AE2A;
    case 0x801AE2Cu: goto L_801AE2C;
    case 0x801AE2Eu: goto L_801AE2E;
    case 0x801AE30u: goto L_801AE30;
    case 0x801AE32u: goto L_801AE32;
    case 0x801AE34u: goto L_801AE34;
    case 0x801AE36u: goto L_801AE36;
    case 0x801AE38u: goto L_801AE38;
    case 0x801AE3Au: goto L_801AE3A;
    case 0x801AE3Cu: goto L_801AE3C;
    case 0x801AE3Eu: goto L_801AE3E;
    case 0x801AE40u: goto L_801AE40;
    case 0x801AE42u: goto L_801AE42;
    case 0x801AE44u: goto L_801AE44;
    case 0x801AE46u: goto L_801AE46;
    case 0x801AE48u: goto L_801AE48;
    case 0x801AE4Au: goto L_801AE4A;
    case 0x801AE4Cu: goto L_801AE4C;
    case 0x801AE4Eu: goto L_801AE4E;
    case 0x801AE50u: goto L_801AE50;
    case 0x801AE52u: goto L_801AE52;
    default: goto bad;
    }
L_801AE08: cyc -= 2; r14 = 0x805DE0Cu;
L_801AE0A: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x801AE0Du; pc = t & ~1u; goto out; }
L_801AE0C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801AE0E: cyc -= 2; CMP(r3, 0x0u);
L_801AE10: cyc -= 2; if (fz) goto L_801AE52;
L_801AE12: cyc -= 2; r0 = ldr16(r4 + 2);
L_801AE14: cyc -= 2; w8(r3 + 8, r0);
L_801AE16: cyc -= 2; r0 = ldr16(r4 + 4);
L_801AE18: cyc -= 2; w8(r3 + 9, r0);
L_801AE1A: cyc -= 2; r0 = ldr16(r4 + 6);
L_801AE1C: cyc -= 2; w8(r3 + 10, r0);
L_801AE1E: cyc -= 2; r0 = ldr16(r4 + 8);
L_801AE20: cyc -= 2; w8(r3 + 11, r0);
L_801AE22: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801AE24: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801AE26: cyc -= 2; r0 &= r1; NZ(r0);
L_801AE28: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801AE2A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801AE2C: cyc -= 2; r2 = 0x3000BF0u;
L_801AE2E: cyc -= 2; r1 = ldr16(r2 + 6);
L_801AE30: cyc -= 2; ADDS(r1, r1, r0);
L_801AE32: cyc -= 2; w16(r3 + 56, r1);
L_801AE34: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_801AE36: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801AE38: cyc -= 2; r0 &= r6; NZ(r0);
L_801AE3A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801AE3C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801AE3E: cyc -= 2; r1 = ldr16(r2 + 8);
L_801AE40: cyc -= 2; ADDS(r1, r1, r0);
L_801AE42: cyc -= 2; w16(r3 + 58, r1);
L_801AE44: cyc -= 2; r1 = 0x8108938u;
L_801AE46: cyc -= 2; r0 = rd8(r3 + 8);
L_801AE48: cyc -= 2; ADDS(r0, r0, r1);
L_801AE4A: cyc -= 2; r1 = rd8(r0 + 0);
L_801AE4C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801AE4E: cyc -= 2; r14 = 0x805DE52u;
L_801AE50: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x801AE53u; pc = t & ~1u; goto out; }
L_801AE52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AE54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_270(void)
{
    REGS();
    switch (pc) {
    case 0x801AE5Cu: goto L_801AE5C;
    case 0x801AE5Eu: goto L_801AE5E;
    case 0x801AE60u: goto L_801AE60;
    case 0x801AE62u: goto L_801AE62;
    case 0x801AE64u: goto L_801AE64;
    case 0x801AE66u: goto L_801AE66;
    case 0x801AE68u: goto L_801AE68;
    case 0x801AE6Au: goto L_801AE6A;
    default: goto bad;
    }
L_801AE5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801AE5E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_801AE60: cyc -= 2; r0 = 0x3000BF0u;
L_801AE62: cyc -= 2; r0 = rd8(r0 + 15);
L_801AE64: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801AE66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801AE68: cyc -= 2; r0 &= r1; NZ(r0);
L_801AE6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801AE6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_271(void)
{
    REGS();
    switch (pc) {
    case 0x801AE70u: goto L_801AE70;
    case 0x801AE72u: goto L_801AE72;
    case 0x801AE74u: goto L_801AE74;
    case 0x801AE76u: goto L_801AE76;
    case 0x801AE78u: goto L_801AE78;
    case 0x801AE7Au: goto L_801AE7A;
    case 0x801AE7Cu: goto L_801AE7C;
    case 0x801AE7Eu: goto L_801AE7E;
    case 0x801AE80u: goto L_801AE80;
    case 0x801AE82u: goto L_801AE82;
    case 0x801AE84u: goto L_801AE84;
    case 0x801AE86u: goto L_801AE86;
    case 0x801AE88u: goto L_801AE88;
    case 0x801AE8Au: goto L_801AE8A;
    case 0x801AE8Cu: goto L_801AE8C;
    case 0x801AE8Eu: goto L_801AE8E;
    case 0x801AE90u: goto L_801AE90;
    case 0x801AE92u: goto L_801AE92;
    case 0x801AE94u: goto L_801AE94;
    case 0x801AE96u: goto L_801AE96;
    case 0x801AE98u: goto L_801AE98;
    case 0x801AE9Au: goto L_801AE9A;
    case 0x801AE9Cu: goto L_801AE9C;
    case 0x801AE9Eu: goto L_801AE9E;
    case 0x801AEA0u: goto L_801AEA0;
    case 0x801AEA2u: goto L_801AEA2;
    case 0x801AEA4u: goto L_801AEA4;
    case 0x801AEA6u: goto L_801AEA6;
    case 0x801AEA8u: goto L_801AEA8;
    case 0x801AEAAu: goto L_801AEAA;
    case 0x801AEACu: goto L_801AEAC;
    case 0x801AEAEu: goto L_801AEAE;
    case 0x801AEB0u: goto L_801AEB0;
    case 0x801AEB2u: goto L_801AEB2;
    case 0x801AEB4u: goto L_801AEB4;
    case 0x801AEB6u: goto L_801AEB6;
    case 0x801AEB8u: goto L_801AEB8;
    case 0x801AEBAu: goto L_801AEBA;
    case 0x801AEBCu: goto L_801AEBC;
    case 0x801AEBEu: goto L_801AEBE;
    case 0x801AEC0u: goto L_801AEC0;
    case 0x801AEC2u: goto L_801AEC2;
    case 0x801AEC4u: goto L_801AEC4;
    case 0x801AEC6u: goto L_801AEC6;
    case 0x801AEC8u: goto L_801AEC8;
    case 0x801AECAu: goto L_801AECA;
    case 0x801AECCu: goto L_801AECC;
    case 0x801AECEu: goto L_801AECE;
    case 0x801AED0u: goto L_801AED0;
    case 0x801AED2u: goto L_801AED2;
    case 0x801AED4u: goto L_801AED4;
    case 0x801AED6u: goto L_801AED6;
    case 0x801AED8u: goto L_801AED8;
    case 0x801AEDAu: goto L_801AEDA;
    case 0x801AEDCu: goto L_801AEDC;
    case 0x801AEDEu: goto L_801AEDE;
    case 0x801AEE0u: goto L_801AEE0;
    case 0x801AEE2u: goto L_801AEE2;
    case 0x801AEE4u: goto L_801AEE4;
    case 0x801AEE6u: goto L_801AEE6;
    case 0x801AEE8u: goto L_801AEE8;
    case 0x801AEEAu: goto L_801AEEA;
    case 0x801AEECu: goto L_801AEEC;
    case 0x801AEEEu: goto L_801AEEE;
    case 0x801AEF0u: goto L_801AEF0;
    case 0x801AEF2u: goto L_801AEF2;
    case 0x801AEF4u: goto L_801AEF4;
    case 0x801AEF6u: goto L_801AEF6;
    case 0x801AEF8u: goto L_801AEF8;
    case 0x801AEFAu: goto L_801AEFA;
    case 0x801AEFCu: goto L_801AEFC;
    case 0x801AEFEu: goto L_801AEFE;
    case 0x801AF00u: goto L_801AF00;
    case 0x801AF02u: goto L_801AF02;
    case 0x801AF04u: goto L_801AF04;
    case 0x801AF06u: goto L_801AF06;
    case 0x801AF08u: goto L_801AF08;
    case 0x801AF0Au: goto L_801AF0A;
    default: goto bad;
    }
L_801AE70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801AE72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AE74: cyc -= 2; r1 = 0x3000BF0u;
L_801AE76: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801AE78: cyc -= 2; w32(r1 + 52, r0);
L_801AE7A: cyc -= 2; r14 = 0x807AE7Eu;
L_801AE7C: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x801AE7Fu; pc = t & ~1u; goto out; }
L_801AE7E: cyc -= 2; CMP(r4, 0x0u);
L_801AE80: cyc -= 2; if (fz) goto L_801AE86;
L_801AE82: cyc -= 2; r14 = 0x807AE86u;
L_801AE84: cyc -= 2; { u32 t = r14 + 3194; r14 = 0x801AE87u; pc = t & ~1u; goto out; }
L_801AE86: cyc -= 2; r14 = 0x807FE8Au;
L_801AE88: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x801AE8Bu; pc = t & ~1u; goto out; }
L_801AE8A: cyc -= 2; r14 = 0x807FE8Eu;
L_801AE8C: cyc -= 2; { u32 t = r14 + 330; r14 = 0x801AE8Fu; pc = t & ~1u; goto out; }
L_801AE8E: cyc -= 2; r0 = 0x30010A0u;
L_801AE90: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_801AE92: cyc -= 2; r0 = rd8(r0 + 0);
L_801AE94: cyc -= 2; CMP(r0, 0x0u);
L_801AE96: cyc -= 2; if (fz) goto L_801AE9C;
L_801AE98: cyc -= 2; r14 = 0x807BE9Cu;
L_801AE9A: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801AE9Du; pc = t & ~1u; goto out; }
L_801AE9C: cyc -= 2; r4 = 0x2033A90u;
L_801AE9E: cyc -= 2; r0 = rd8(r4 + 12);
L_801AEA0: cyc -= 2; CMP(r0, 0x0u);
L_801AEA2: cyc -= 2; if (fz) goto L_801AEB8;
L_801AEA4: cyc -= 2; r1 = 0x600F000u;
L_801AEA6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801AEA8: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801AEAA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801AEAC: cyc -= 2; r14 = 0x801CEB0u;
L_801AEAE: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x801AEB1u; pc = t & ~1u; goto out; }
L_801AEB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801AEB2: cyc -= 2; SUBS(r0, 0u, r0);
L_801AEB4: cyc -= 2; r14 = 0x805AEB8u;
L_801AEB6: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x801AEB9u; pc = t & ~1u; goto out; }
L_801AEB8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801AEBA: cyc -= 2; r14 = 0x8049EBEu;
L_801AEBC: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x801AEBFu; pc = t & ~1u; goto out; }
L_801AEBE: cyc -= 2; CMP(r0, 0x0u);
L_801AEC0: cyc -= 2; if (fz) goto L_801AEC6;
L_801AEC2: cyc -= 2; r14 = 0x8000EC6u;
L_801AEC4: cyc -= 2; { u32 t = r14 + 116; r14 = 0x801AEC7u; pc = t & ~1u; goto out; }
L_801AEC6: cyc -= 2; r0 = 0x3004030u;
L_801AEC8: cyc -= 2; r0 = rd8(r0 + 8);
L_801AECA: cyc -= 2; CMP(r0, 0x0u);
L_801AECC: cyc -= 2; if (!fz) goto L_801AEE2;
L_801AECE: cyc -= 2; r1 = 0x88Cu;
L_801AED0: cyc -= 2; ADDS(r0, r4, r1);
L_801AED2: cyc -= 2; r1 = ldr32(r0 + 0);
L_801AED4: cyc -= 2; CMP(r1, 0x0u);
L_801AED6: cyc -= 2; if (fz) goto L_801AEE2;
L_801AED8: cyc -= 2; r2 = 0x888u;
L_801AEDA: cyc -= 2; ADDS(r0, r4, r2);
L_801AEDC: cyc -= 2; r0 = ldr32(r0 + 0);
L_801AEDE: cyc -= 2; r14 = 0x8000EE2u;
L_801AEE0: cyc -= 2; { u32 t = r14 + 90; r14 = 0x801AEE3u; pc = t & ~1u; goto out; }
L_801AEE2: cyc -= 2; r0 = 0x3000BF0u;
L_801AEE4: cyc -= 2; r1 = rd8(r0 + 15);
L_801AEE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801AEE8: cyc -= 2; r0 &= r1; NZ(r0);
L_801AEEA: cyc -= 2; CMP(r0, 0x0u);
L_801AEEC: cyc -= 2; if (!fz) { pc = 0x801AF38u; goto out; }
L_801AEEE: cyc -= 2; r1 = 0x2025EB0u;
L_801AEF0: cyc -= 2; r0 = ldr32(r1 + 0);
L_801AEF2: cyc -= 2; CMP(r0, 0x0u);
L_801AEF4: cyc -= 2; if (fz) goto L_801AEFC;
L_801AEF6: cyc -= 2; r0 = 0x2019EE0u;
L_801AEF8: cyc -= 2; r14 = 0x8019EFCu;
L_801AEFA: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x801AEFDu; pc = t & ~1u; goto out; }
L_801AEFC: cyc -= 2; r1 = 0x200B650u;
L_801AEFE: cyc -= 2; r0 = ldr32(r1 + 0);
L_801AF00: cyc -= 2; CMP(r0, 0x0u);
L_801AF02: cyc -= 2; if (fz) { pc = 0x801AF3Cu; goto out; }
L_801AF04: cyc -= 2; r0 = 0x2002F00u;
L_801AF06: cyc -= 2; r14 = 0x8019F0Au;
L_801AF08: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x801AF0Bu; pc = t & ~1u; goto out; }
L_801AF0A: cyc -= 2; { pc = 0x801AF3Cu; goto out; }
    pc = 0x801AF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_272(void)
{
    REGS();
    switch (pc) {
    case 0x801AF38u: goto L_801AF38;
    case 0x801AF3Au: goto L_801AF3A;
    case 0x801AF3Cu: goto L_801AF3C;
    case 0x801AF3Eu: goto L_801AF3E;
    case 0x801AF40u: goto L_801AF40;
    default: goto bad;
    }
L_801AF38: cyc -= 2; r14 = 0x807AF3Cu;
L_801AF3A: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x801AF3Du; pc = t & ~1u; goto out; }
L_801AF3C: cyc -= 2; r14 = 0x7FFFF40u;
L_801AF3E: cyc -= 2; { u32 t = r14 + 528; r14 = 0x801AF41u; pc = t & ~1u; goto out; }
L_801AF40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AF42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_273(void)
{
    REGS();
    switch (pc) {
    case 0x801AF44u: goto L_801AF44;
    case 0x801AF46u: goto L_801AF46;
    case 0x801AF48u: goto L_801AF48;
    case 0x801AF4Au: goto L_801AF4A;
    case 0x801AF4Cu: goto L_801AF4C;
    case 0x801AF4Eu: goto L_801AF4E;
    case 0x801AF50u: goto L_801AF50;
    case 0x801AF52u: goto L_801AF52;
    case 0x801AF54u: goto L_801AF54;
    case 0x801AF56u: goto L_801AF56;
    case 0x801AF58u: goto L_801AF58;
    case 0x801AF5Au: goto L_801AF5A;
    case 0x801AF5Cu: goto L_801AF5C;
    case 0x801AF5Eu: goto L_801AF5E;
    case 0x801AF60u: goto L_801AF60;
    case 0x801AF62u: goto L_801AF62;
    case 0x801AF64u: goto L_801AF64;
    case 0x801AF66u: goto L_801AF66;
    case 0x801AF68u: goto L_801AF68;
    case 0x801AF6Au: goto L_801AF6A;
    case 0x801AF6Cu: goto L_801AF6C;
    case 0x801AF6Eu: goto L_801AF6E;
    case 0x801AF70u: goto L_801AF70;
    case 0x801AF72u: goto L_801AF72;
    default: goto bad;
    }
L_801AF44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801AF46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AF48: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801AF4A: cyc -= 2; ADDS(r5, r2, 0x0u);
L_801AF4C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801AF4E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_801AF50: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801AF52: cyc -= 2; SUBS(r1, 0u, r1);
L_801AF54: cyc -= 2; CMP(r0, r1);
L_801AF56: cyc -= 2; if (fz) goto L_801AF72;
L_801AF58: cyc -= 2; ADDS(r7, r1, 0x0u);
L_801AF5A: cyc -= 2; r0 = ldr16(r4 + 0);
L_801AF5C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801AF5E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_801AF60: cyc -= 2; ADDS(r1, r6, r1);
L_801AF62: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801AF64: cyc -= 2; r14 = 0x7FFFF68u;
L_801AF66: cyc -= 2; { u32 t = r14 + 574; r14 = 0x801AF69u; pc = t & ~1u; goto out; }
L_801AF68: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801AF6A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801AF6C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_801AF6E: cyc -= 2; CMP(r0, r7);
L_801AF70: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AF5Au; goto out; } goto L_801AF5A; }
L_801AF72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AF74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_274(void)
{
    REGS();
    switch (pc) {
    case 0x801AF74u: goto L_801AF74;
    case 0x801AF76u: goto L_801AF76;
    case 0x801AF78u: goto L_801AF78;
    case 0x801AF7Au: goto L_801AF7A;
    case 0x801AF7Cu: goto L_801AF7C;
    case 0x801AF7Eu: goto L_801AF7E;
    case 0x801AF80u: goto L_801AF80;
    case 0x801AF82u: goto L_801AF82;
    case 0x801AF84u: goto L_801AF84;
    case 0x801AF86u: goto L_801AF86;
    case 0x801AF88u: goto L_801AF88;
    case 0x801AF8Au: goto L_801AF8A;
    case 0x801AF8Cu: goto L_801AF8C;
    case 0x801AF8Eu: goto L_801AF8E;
    case 0x801AF90u: goto L_801AF90;
    case 0x801AF92u: goto L_801AF92;
    case 0x801AF94u: goto L_801AF94;
    case 0x801AF96u: goto L_801AF96;
    case 0x801AF98u: goto L_801AF98;
    case 0x801AF9Au: goto L_801AF9A;
    case 0x801AF9Cu: goto L_801AF9C;
    case 0x801AF9Eu: goto L_801AF9E;
    case 0x801AFA0u: goto L_801AFA0;
    case 0x801AFA2u: goto L_801AFA2;
    case 0x801AFA4u: goto L_801AFA4;
    case 0x801AFA6u: goto L_801AFA6;
    default: goto bad;
    }
L_801AF74: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801AF76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AF78: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801AF7A: cyc -= 2; ADDS(r5, r2, 0x0u);
L_801AF7C: cyc -= 2; r0 = 0x3FFFu;
L_801AF7E: cyc -= 2; CMP(r4, r0);
L_801AF80: cyc -= 2; if (fc && !fz) goto L_801AFA6;
L_801AF82: cyc -= 2; r0 = 0x30010A0u;
L_801AF84: cyc -= 2; ADDS(r0, r0, 0x30u);
L_801AF86: cyc -= 2; r0 = rd8(r0 + 0);
L_801AF88: cyc -= 2; CMP(r0, 0x0u);
L_801AF8A: cyc -= 2; if (!fz) goto L_801AFA6;
L_801AF8C: cyc -= 2; r2 = 0x2034350u;
L_801AF8E: cyc -= 2; r3 = ldr16(r2 + 14);
L_801AF90: cyc -= 2; CMP(r3, 0xFFu);
L_801AF92: cyc -= 2; if (fc && !fz) goto L_801AFA6;
L_801AF94: cyc -= 2; r0 = 0x200B240u;
L_801AF96: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801AF98: cyc -= 2; ADDS(r1, r1, r0);
L_801AF9A: cyc -= 2; w16(r1 + 2, r4);
L_801AF9C: cyc -= 2; { u32 v = r5; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_801AF9E: cyc -= 2; r0 |= r6; NZ(r0);
L_801AFA0: cyc -= 2; w16(r1 + 0, r0);
L_801AFA2: cyc -= 2; ADDS(r0, r3, 0x1u);
L_801AFA4: cyc -= 2; w16(r2 + 14, r0);
L_801AFA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801AFA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_275(void)
{
    REGS();
    switch (pc) {
    case 0x801AFB8u: goto L_801AFB8;
    case 0x801AFBAu: goto L_801AFBA;
    case 0x801AFBCu: goto L_801AFBC;
    case 0x801AFBEu: goto L_801AFBE;
    case 0x801AFC0u: goto L_801AFC0;
    case 0x801AFC2u: goto L_801AFC2;
    case 0x801AFC4u: goto L_801AFC4;
    case 0x801AFC6u: goto L_801AFC6;
    case 0x801AFC8u: goto L_801AFC8;
    case 0x801AFCAu: goto L_801AFCA;
    case 0x801AFCCu: goto L_801AFCC;
    case 0x801AFCEu: goto L_801AFCE;
    case 0x801AFD0u: goto L_801AFD0;
    case 0x801AFD2u: goto L_801AFD2;
    case 0x801AFD4u: goto L_801AFD4;
    case 0x801AFD6u: goto L_801AFD6;
    case 0x801AFD8u: goto L_801AFD8;
    case 0x801AFDAu: goto L_801AFDA;
    case 0x801AFDCu: goto L_801AFDC;
    case 0x801AFDEu: goto L_801AFDE;
    case 0x801AFE0u: goto L_801AFE0;
    default: goto bad;
    }
L_801AFB8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801AFBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801AFBC: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_801AFBE: cyc -= 2; r4 |= r1; NZ(r4);
L_801AFC0: cyc -= 2; r2 = 0x200B240u;
L_801AFC2: cyc -= 2; r0 = 0x2034350u;
L_801AFC4: cyc -= 2; r1 = ldr16(r0 + 14);
L_801AFC6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801AFC8: cyc -= 2; ADDS(r5, r2, 0x0u);
L_801AFCA: cyc -= 2; CMP(r3, r1);
L_801AFCC: cyc -= 2; if (fc) { pc = 0x801B00Cu; goto out; }
L_801AFCE: cyc -= 2; r6 = ldr16(r2 + 0);
L_801AFD0: cyc -= 2; CMP(r4, r6);
L_801AFD2: cyc -= 2; if (!fz) { pc = 0x801AFECu; goto out; }
L_801AFD4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_801AFD6: cyc -= 2; w16(r0 + 14, r1);
L_801AFD8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801AFDA: cyc -= 2; ADDS(r0, r0, r2);
L_801AFDC: cyc -= 2; r0 = ldr32(r0 + 0);
L_801AFDE: cyc -= 2; w32(r2 + 0, r0);
L_801AFE0: cyc -= 2; { pc = 0x801B00Cu; goto out; }
    pc = 0x801AFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_276(void)
{
    REGS();
    switch (pc) {
    case 0x801AFECu: goto L_801AFEC;
    case 0x801AFEEu: goto L_801AFEE;
    case 0x801AFF0u: goto L_801AFF0;
    case 0x801AFF2u: goto L_801AFF2;
    case 0x801AFF4u: goto L_801AFF4;
    case 0x801AFF6u: goto L_801AFF6;
    case 0x801AFF8u: goto L_801AFF8;
    case 0x801AFFAu: goto L_801AFFA;
    case 0x801AFFCu: goto L_801AFFC;
    case 0x801AFFEu: goto L_801AFFE;
    case 0x801B000u: goto L_801B000;
    case 0x801B002u: goto L_801B002;
    case 0x801B004u: goto L_801B004;
    case 0x801B006u: goto L_801B006;
    case 0x801B008u: goto L_801B008;
    case 0x801B00Au: goto L_801B00A;
    case 0x801B00Cu: goto L_801B00C;
    default: goto bad;
    }
L_801AFEC: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801AFEE: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801AFF0: cyc -= 2; CMP(r3, r1);
L_801AFF2: cyc -= 2; if (fc) goto L_801B00C;
L_801AFF4: cyc -= 2; r6 = ldr16(r2 + 0);
L_801AFF6: cyc -= 2; CMP(r4, r6);
L_801AFF8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801AFECu; goto out; } goto L_801AFEC; }
L_801AFFA: cyc -= 2; SUBS(r1, r1, 0x1u);
L_801AFFC: cyc -= 2; w16(r0 + 14, r1);
L_801AFFE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801B000: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B002: cyc -= 2; ADDS(r0, r0, r2);
L_801B004: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801B006: cyc -= 2; ADDS(r1, r1, r2);
L_801B008: cyc -= 2; r1 = ldr32(r1 + 0);
L_801B00A: cyc -= 2; w32(r0 + 0, r1);
L_801B00C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B00Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_277(void)
{
    REGS();
    switch (pc) {
    case 0x801B010u: goto L_801B010;
    case 0x801B012u: goto L_801B012;
    case 0x801B014u: goto L_801B014;
    case 0x801B016u: goto L_801B016;
    case 0x801B018u: goto L_801B018;
    case 0x801B01Au: goto L_801B01A;
    case 0x801B01Cu: goto L_801B01C;
    case 0x801B01Eu: goto L_801B01E;
    case 0x801B020u: goto L_801B020;
    case 0x801B022u: goto L_801B022;
    case 0x801B024u: goto L_801B024;
    case 0x801B026u: goto L_801B026;
    case 0x801B028u: goto L_801B028;
    case 0x801B02Au: goto L_801B02A;
    case 0x801B02Cu: goto L_801B02C;
    case 0x801B02Eu: goto L_801B02E;
    case 0x801B030u: goto L_801B030;
    case 0x801B032u: goto L_801B032;
    case 0x801B034u: goto L_801B034;
    case 0x801B036u: goto L_801B036;
    case 0x801B038u: goto L_801B038;
    case 0x801B03Au: goto L_801B03A;
    case 0x801B03Cu: goto L_801B03C;
    case 0x801B03Eu: goto L_801B03E;
    case 0x801B040u: goto L_801B040;
    default: goto bad;
    }
L_801B010: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801B012: cyc -= 2; r7 = r10;
L_801B014: cyc -= 2; r6 = r9;
L_801B016: cyc -= 2; r5 = r8_;
L_801B018: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801B01A: cyc -= 2; r3 = 0x2027EB4u;
L_801B01C: cyc -= 2; r0 = 0x3000BF0u;
L_801B01E: cyc -= 2; r1 = ldr16(r0 + 30);
L_801B020: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_801B022: cyc -= 2; r10 = r1;
L_801B024: cyc -= 2; r0 = ldr16(r0 + 32);
L_801B026: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801B028: cyc -= 2; r9 = r0;
L_801B02A: cyc -= 2; r7 = 0x0u; NZ(r7);
L_801B02C: cyc -= 2; CMP(r7, r9);
L_801B02E: cyc -= 2; if (fc) { pc = 0x801B080u; goto out; }
L_801B030: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B032: cyc -= 2; ADDS(r0, r7, 0x1u);
L_801B034: cyc -= 2; r8_ = r0;
L_801B036: cyc -= 2; CMP(r2, r10);
L_801B038: cyc -= 2; if (fc) { pc = 0x801B072u; goto out; }
L_801B03A: cyc -= 2; r1 = 0x80B3BF8u;
L_801B03C: cyc -= 2; ADDS(r4, r3, 0x1u);
L_801B03E: cyc -= 2; ADDS(r5, r2, 0x1u);
L_801B040: cyc -= 2; { pc = 0x801B052u; goto out; }
    pc = 0x801B042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_278(void)
{
    REGS();
    switch (pc) {
    case 0x801B050u: goto L_801B050;
    case 0x801B052u: goto L_801B052;
    case 0x801B054u: goto L_801B054;
    case 0x801B056u: goto L_801B056;
    case 0x801B058u: goto L_801B058;
    case 0x801B05Au: goto L_801B05A;
    case 0x801B05Cu: goto L_801B05C;
    case 0x801B05Eu: goto L_801B05E;
    case 0x801B060u: goto L_801B060;
    case 0x801B062u: goto L_801B062;
    case 0x801B064u: goto L_801B064;
    case 0x801B066u: goto L_801B066;
    case 0x801B068u: goto L_801B068;
    case 0x801B06Au: goto L_801B06A;
    case 0x801B06Cu: goto L_801B06C;
    case 0x801B06Eu: goto L_801B06E;
    case 0x801B070u: goto L_801B070;
    case 0x801B072u: goto L_801B072;
    case 0x801B074u: goto L_801B074;
    case 0x801B076u: goto L_801B076;
    case 0x801B078u: goto L_801B078;
    case 0x801B07Au: goto L_801B07A;
    case 0x801B07Cu: goto L_801B07C;
    case 0x801B07Eu: goto L_801B07E;
    case 0x801B080u: goto L_801B080;
    case 0x801B082u: goto L_801B082;
    case 0x801B084u: goto L_801B084;
    case 0x801B086u: goto L_801B086;
    case 0x801B088u: goto L_801B088;
    default: goto bad;
    }
L_801B050: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801B052: cyc -= 2; r0 = ldr16(r1 + 0);
L_801B054: cyc -= 2; CMP(r0, 0x0u);
L_801B056: cyc -= 2; if (fz) goto L_801B06A;
L_801B058: cyc -= 2; r6 = rd8(r3 + 0);
L_801B05A: cyc -= 2; CMP(r0, r6);
L_801B05C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801B050u; goto out; } goto L_801B050; }
L_801B05E: cyc -= 2; r0 = ldr16(r1 + 2);
L_801B060: cyc -= 2; { u32 v = r7; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801B062: cyc -= 2; ADDS(r1, r1, r2);
L_801B064: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801B066: cyc -= 2; r14 = 0x800006Au;
L_801B068: cyc -= 2; { u32 t = r14 + 316; r14 = 0x801B06Bu; pc = t & ~1u; goto out; }
L_801B06A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_801B06C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801B06E: cyc -= 2; CMP(r2, r10);
L_801B070: cyc -= 2; if (!fc) { pc = 0x801B03Au; goto out; }
L_801B072: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801B074: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801B076: cyc -= 2; r1 = r10;
L_801B078: cyc -= 2; SUBS(r3, r0, r1);
L_801B07A: cyc -= 2; r7 = r8_;
L_801B07C: cyc -= 2; CMP(r7, r9);
L_801B07E: cyc -= 2; if (!fc) { pc = 0x801B030u; goto out; }
L_801B080: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801B082: cyc -= 2; r8_ = r3;
L_801B084: cyc -= 2; r9 = r4;
L_801B086: cyc -= 2; r10 = r5;
L_801B088: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B08Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_279(void)
{
    REGS();
    switch (pc) {
    case 0x801B08Cu: goto L_801B08C;
    case 0x801B08Eu: goto L_801B08E;
    case 0x801B090u: goto L_801B090;
    case 0x801B092u: goto L_801B092;
    case 0x801B094u: goto L_801B094;
    case 0x801B096u: goto L_801B096;
    case 0x801B098u: goto L_801B098;
    case 0x801B09Au: goto L_801B09A;
    case 0x801B09Cu: goto L_801B09C;
    case 0x801B09Eu: goto L_801B09E;
    case 0x801B0A0u: goto L_801B0A0;
    case 0x801B0A2u: goto L_801B0A2;
    case 0x801B0A4u: goto L_801B0A4;
    case 0x801B0A6u: goto L_801B0A6;
    case 0x801B0A8u: goto L_801B0A8;
    case 0x801B0AAu: goto L_801B0AA;
    case 0x801B0ACu: goto L_801B0AC;
    case 0x801B0AEu: goto L_801B0AE;
    case 0x801B0B0u: goto L_801B0B0;
    case 0x801B0B2u: goto L_801B0B2;
    case 0x801B0B4u: goto L_801B0B4;
    case 0x801B0B6u: goto L_801B0B6;
    case 0x801B0B8u: goto L_801B0B8;
    case 0x801B0BAu: goto L_801B0BA;
    case 0x801B0BCu: goto L_801B0BC;
    case 0x801B0BEu: goto L_801B0BE;
    case 0x801B0C0u: goto L_801B0C0;
    case 0x801B0C2u: goto L_801B0C2;
    case 0x801B0C4u: goto L_801B0C4;
    case 0x801B0C6u: goto L_801B0C6;
    case 0x801B0C8u: goto L_801B0C8;
    case 0x801B0CAu: goto L_801B0CA;
    case 0x801B0CCu: goto L_801B0CC;
    case 0x801B0CEu: goto L_801B0CE;
    case 0x801B0D0u: goto L_801B0D0;
    case 0x801B0D2u: goto L_801B0D2;
    case 0x801B0D4u: goto L_801B0D4;
    case 0x801B0D6u: goto L_801B0D6;
    case 0x801B0D8u: goto L_801B0D8;
    case 0x801B0DAu: goto L_801B0DA;
    default: goto bad;
    }
L_801B08C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B08E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801B090: cyc -= 2; r4 = 0x2000CC0u;
L_801B092: cyc -= 2; r5 = 0x8u; NZ(r5);
L_801B094: cyc -= 2; r2 = ldr32(r4 + 0);
L_801B096: cyc -= 2; CMP(r2, 0x0u);
L_801B098: cyc -= 2; if (fz) { pc = 0x801B0EEu; goto out; }
L_801B09A: cyc -= 2; r1 = ldr16(r4 + 6);
L_801B09C: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801B09E: cyc -= 2; w16(r4 + 6, r0);
L_801B0A0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801B0A2: cyc -= 2; CMP(r0, 0x0u);
L_801B0A4: cyc -= 2; if (!fz) { pc = 0x801B0E6u; goto out; }
L_801B0A6: cyc -= 2; CMP(r3, 0x0u);
L_801B0A8: cyc -= 2; if (!fz) { pc = 0x801B0E4u; goto out; }
L_801B0AA: cyc -= 2; r0 = 0x3000FD0u;
L_801B0AC: cyc -= 2; r0 = rd8(r0 + 0);
L_801B0AE: cyc -= 2; CMP(r0, 0x0u);
L_801B0B0: cyc -= 2; if (!fz) goto L_801B0B8;
L_801B0B2: cyc -= 2; r0 = ldr32(r2 + 0);
L_801B0B4: cyc -= 2; r14 = 0x801B0B8u;
L_801B0B6: cyc -= 2; { u32 t = r14 + 96; r14 = 0x801B0B9u; pc = t & ~1u; goto out; }
L_801B0B8: cyc -= 2; r0 = ldr32(r4 + 0);
L_801B0BA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801B0BC: cyc -= 2; r14 = 0x801B0C0u;
L_801B0BE: cyc -= 2; { u32 t = r14 + 48; r14 = 0x801B0C1u; pc = t & ~1u; goto out; }
L_801B0C0: cyc -= 2; w16(r4 + 6, r0);
L_801B0C2: cyc -= 2; r0 = ldr32(r4 + 0);
L_801B0C4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801B0C6: cyc -= 2; ADDS(r1, r1, 0x8u);
L_801B0C8: cyc -= 2; w32(r4 + 0, r1);
L_801B0CA: cyc -= 2; r0 = ldr32(r0 + 8);
L_801B0CC: cyc -= 2; CMP(r0, 0x0u);
L_801B0CE: cyc -= 2; if (!fz) goto L_801B0D8;
L_801B0D0: cyc -= 2; r0 = ldr32(r1 + 4);
L_801B0D2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_801B0D4: cyc -= 2; SUBS(r0, r1, r0);
L_801B0D6: cyc -= 2; w32(r4 + 0, r0);
L_801B0D8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801B0DA: cyc -= 2; { pc = 0x801B0E6u; goto out; }
    pc = 0x801B0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_280(void)
{
    REGS();
    switch (pc) {
    case 0x801B0E4u: goto L_801B0E4;
    case 0x801B0E6u: goto L_801B0E6;
    case 0x801B0E8u: goto L_801B0E8;
    case 0x801B0EAu: goto L_801B0EA;
    case 0x801B0ECu: goto L_801B0EC;
    case 0x801B0EEu: goto L_801B0EE;
    case 0x801B0F0u: goto L_801B0F0;
    case 0x801B0F2u: goto L_801B0F2;
    case 0x801B0F4u: goto L_801B0F4;
    case 0x801B0F6u: goto L_801B0F6;
    case 0x801B0F8u: goto L_801B0F8;
    case 0x801B0FAu: goto L_801B0FA;
    case 0x801B0FCu: goto L_801B0FC;
    case 0x801B0FEu: goto L_801B0FE;
    case 0x801B100u: goto L_801B100;
    case 0x801B102u: goto L_801B102;
    case 0x801B104u: goto L_801B104;
    case 0x801B106u: goto L_801B106;
    case 0x801B108u: goto L_801B108;
    case 0x801B10Au: goto L_801B10A;
    case 0x801B10Cu: goto L_801B10C;
    case 0x801B10Eu: goto L_801B10E;
    case 0x801B110u: goto L_801B110;
    case 0x801B112u: goto L_801B112;
    default: goto bad;
    }
L_801B0E4: cyc -= 2; w16(r4 + 6, r1);
L_801B0E6: cyc -= 2; ADDS(r4, r4, 0x8u);
L_801B0E8: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801B0EA: cyc -= 2; CMP(r5, 0x0u);
L_801B0EC: cyc -= 2; if (!fz) { pc = 0x801B094u; goto out; }
L_801B0EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B0F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801B0F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B0F4: cyc -= 2; r0 = ldr32(r4 + 0);
L_801B0F6: cyc -= 2; CMP(r0, 0x0u);
L_801B0F8: cyc -= 2; if (fn == fv) goto L_801B112;
L_801B0FA: cyc -= 2; r14 = 0x80000FEu;
L_801B0FC: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x801B0FFu; pc = t & ~1u; goto out; }
L_801B0FE: cyc -= 2; r1 = 0x80B3C78u;
L_801B100: cyc -= 2; r2 = rd8(r4 + 0);
L_801B102: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801B104: cyc -= 2; ADDS(r2, r2, r1);
L_801B106: cyc -= 2; r1 = 0x7u; NZ(r1);
L_801B108: cyc -= 2; r1 &= r0; NZ(r1);
L_801B10A: cyc -= 2; r0 = ldr32(r2 + 0);
L_801B10C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801B10E: cyc -= 2; ADDS(r1, r1, r0);
L_801B110: cyc -= 2; r0 = ldr16(r1 + 0);
L_801B112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_281(void)
{
    REGS();
    switch (pc) {
    case 0x801B118u: goto L_801B118;
    case 0x801B11Au: goto L_801B11A;
    case 0x801B11Cu: goto L_801B11C;
    case 0x801B11Eu: goto L_801B11E;
    case 0x801B120u: goto L_801B120;
    case 0x801B122u: goto L_801B122;
    case 0x801B124u: goto L_801B124;
    case 0x801B126u: goto L_801B126;
    case 0x801B128u: goto L_801B128;
    case 0x801B12Au: goto L_801B12A;
    case 0x801B12Cu: goto L_801B12C;
    case 0x801B12Eu: goto L_801B12E;
    case 0x801B130u: goto L_801B130;
    case 0x801B132u: goto L_801B132;
    case 0x801B134u: goto L_801B134;
    case 0x801B136u: goto L_801B136;
    case 0x801B138u: goto L_801B138;
    case 0x801B13Au: goto L_801B13A;
    default: goto bad;
    }
L_801B118: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B11A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B11C: cyc -= 2; r1 = ldr32(r4 + 4);
L_801B11E: cyc -= 2; r0 = 0x85A23D0u;
L_801B120: cyc -= 2; ADDS(r5, r1, r0);
L_801B122: cyc -= 2; r2 = rd8(r4 + 2);
L_801B124: cyc -= 2; r3 = ldr16(r4 + 0);
L_801B126: cyc -= 2; r0 = ldr32(r4 + 0);
L_801B128: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801B12A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801B12C: cyc -= 2; r0 &= r1; NZ(r0);
L_801B12E: cyc -= 2; CMP(r0, 0x0u);
L_801B130: cyc -= 2; if (fz) { pc = 0x801B140u; goto out; }
L_801B132: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_801B134: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B136: cyc -= 2; r14 = 0x801D13Au;
L_801B138: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x801B13Bu; pc = t & ~1u; goto out; }
L_801B13A: cyc -= 2; { pc = 0x801B14Eu; goto out; }
    pc = 0x801B13Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_282(void)
{
    REGS();
    switch (pc) {
    case 0x801B140u: goto L_801B140;
    case 0x801B142u: goto L_801B142;
    case 0x801B144u: goto L_801B144;
    case 0x801B146u: goto L_801B146;
    case 0x801B148u: goto L_801B148;
    case 0x801B14Au: goto L_801B14A;
    case 0x801B14Cu: goto L_801B14C;
    case 0x801B14Eu: goto L_801B14E;
    case 0x801B150u: goto L_801B150;
    case 0x801B152u: goto L_801B152;
    case 0x801B154u: goto L_801B154;
    case 0x801B156u: goto L_801B156;
    case 0x801B158u: goto L_801B158;
    default: goto bad;
    }
L_801B140: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_801B142: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_801B144: cyc -= 2; ADDS(r1, r3, r0);
L_801B146: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_801B148: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B14A: cyc -= 2; r14 = 0x801D14Eu;
L_801B14C: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x801B14Fu; pc = t & ~1u; goto out; }
L_801B14E: cyc -= 2; r0 = ldr32(r4 + 0);
L_801B150: cyc -= 2; CMP(r0, 0x0u);
L_801B152: cyc -= 2; if (fn == fv) goto L_801B158;
L_801B154: cyc -= 2; ADDS(r4, r4, 0x8u);
L_801B156: cyc -= 2; { pc = 0x801B11Cu; goto out; }
L_801B158: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B15Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_283(void)
{
    REGS();
    switch (pc) {
    case 0x801B15Cu: goto L_801B15C;
    case 0x801B15Eu: goto L_801B15E;
    case 0x801B160u: goto L_801B160;
    case 0x801B162u: goto L_801B162;
    case 0x801B164u: goto L_801B164;
    case 0x801B166u: goto L_801B166;
    case 0x801B168u: goto L_801B168;
    case 0x801B16Au: goto L_801B16A;
    case 0x801B16Cu: goto L_801B16C;
    case 0x801B16Eu: goto L_801B16E;
    case 0x801B170u: goto L_801B170;
    case 0x801B172u: goto L_801B172;
    case 0x801B174u: goto L_801B174;
    case 0x801B176u: goto L_801B176;
    case 0x801B178u: goto L_801B178;
    case 0x801B17Au: goto L_801B17A;
    case 0x801B17Cu: goto L_801B17C;
    case 0x801B17Eu: goto L_801B17E;
    case 0x801B180u: goto L_801B180;
    case 0x801B182u: goto L_801B182;
    case 0x801B184u: goto L_801B184;
    case 0x801B186u: goto L_801B186;
    case 0x801B188u: goto L_801B188;
    case 0x801B18Au: goto L_801B18A;
    case 0x801B18Cu: goto L_801B18C;
    case 0x801B18Eu: goto L_801B18E;
    default: goto bad;
    }
L_801B15C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801B15E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B160: cyc -= 2; r14 = 0x801B164u;
L_801B162: cyc -= 2; { u32 t = r14 + 56; r14 = 0x801B165u; pc = t & ~1u; goto out; }
L_801B164: cyc -= 2; r5 = 0x2000CC0u;
L_801B166: cyc -= 2; r0 = ldr16(r4 + 0);
L_801B168: cyc -= 2; r1 = 0xFFFFu;
L_801B16A: cyc -= 2; CMP(r0, r1);
L_801B16C: cyc -= 2; if (fz) goto L_801B18E;
L_801B16E: cyc -= 2; r7 = 0x80B69A0u;
L_801B170: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801B172: cyc -= 2; r0 = ldr16(r4 + 0);
L_801B174: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B176: cyc -= 2; ADDS(r0, r0, r7);
L_801B178: cyc -= 2; r0 = ldr32(r0 + 0);
L_801B17A: cyc -= 2; w32(r5 + 0, r0);
L_801B17C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801B17E: cyc -= 2; r14 = 0x801A182u;
L_801B180: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x801B183u; pc = t & ~1u; goto out; }
L_801B182: cyc -= 2; w16(r5 + 6, r0);
L_801B184: cyc -= 2; ADDS(r5, r5, 0x8u);
L_801B186: cyc -= 2; ADDS(r4, r4, 0x2u);
L_801B188: cyc -= 2; r0 = ldr16(r4 + 0);
L_801B18A: cyc -= 2; CMP(r0, r6);
L_801B18C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801B172u; goto out; } goto L_801B172; }
L_801B18E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_284(void)
{
    REGS();
    switch (pc) {
    case 0x801B19Cu: goto L_801B19C;
    case 0x801B19Eu: goto L_801B19E;
    case 0x801B1A0u: goto L_801B1A0;
    case 0x801B1A2u: goto L_801B1A2;
    case 0x801B1A4u: goto L_801B1A4;
    case 0x801B1A6u: goto L_801B1A6;
    case 0x801B1A8u: goto L_801B1A8;
    case 0x801B1AAu: goto L_801B1AA;
    case 0x801B1ACu: goto L_801B1AC;
    case 0x801B1AEu: goto L_801B1AE;
    default: goto bad;
    }
L_801B19C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B19E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801B1A0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B1A2: cyc -= 2; r0 = 0x2000CC0u;
L_801B1A4: cyc -= 2; w32(r0 + 0, r2);
L_801B1A6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801B1A8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801B1AA: cyc -= 2; CMP(r1, 0x7u);
L_801B1AC: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801B1A4u; goto out; } goto L_801B1A4; }
L_801B1AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B1B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_285(void)
{
    REGS();
    switch (pc) {
    case 0x801B1B4u: goto L_801B1B4;
    case 0x801B1B6u: goto L_801B1B6;
    case 0x801B1B8u: goto L_801B1B8;
    case 0x801B1BAu: goto L_801B1BA;
    case 0x801B1BCu: goto L_801B1BC;
    case 0x801B1BEu: goto L_801B1BE;
    case 0x801B1C0u: goto L_801B1C0;
    case 0x801B1C2u: goto L_801B1C2;
    case 0x801B1C4u: goto L_801B1C4;
    case 0x801B1C6u: goto L_801B1C6;
    case 0x801B1C8u: goto L_801B1C8;
    case 0x801B1CAu: goto L_801B1CA;
    case 0x801B1CCu: goto L_801B1CC;
    case 0x801B1CEu: goto L_801B1CE;
    case 0x801B1D0u: goto L_801B1D0;
    case 0x801B1D2u: goto L_801B1D2;
    case 0x801B1D4u: goto L_801B1D4;
    case 0x801B1D6u: goto L_801B1D6;
    case 0x801B1D8u: goto L_801B1D8;
    case 0x801B1DAu: goto L_801B1DA;
    case 0x801B1DCu: goto L_801B1DC;
    case 0x801B1DEu: goto L_801B1DE;
    case 0x801B1E0u: goto L_801B1E0;
    case 0x801B1E2u: goto L_801B1E2;
    case 0x801B1E4u: goto L_801B1E4;
    case 0x801B1E6u: goto L_801B1E6;
    case 0x801B1E8u: goto L_801B1E8;
    case 0x801B1EAu: goto L_801B1EA;
    case 0x801B1ECu: goto L_801B1EC;
    case 0x801B1EEu: goto L_801B1EE;
    case 0x801B1F0u: goto L_801B1F0;
    case 0x801B1F2u: goto L_801B1F2;
    case 0x801B1F4u: goto L_801B1F4;
    case 0x801B1F6u: goto L_801B1F6;
    case 0x801B1F8u: goto L_801B1F8;
    case 0x801B1FAu: goto L_801B1FA;
    case 0x801B1FCu: goto L_801B1FC;
    case 0x801B1FEu: goto L_801B1FE;
    case 0x801B200u: goto L_801B200;
    case 0x801B202u: goto L_801B202;
    case 0x801B204u: goto L_801B204;
    case 0x801B206u: goto L_801B206;
    case 0x801B208u: goto L_801B208;
    case 0x801B20Au: goto L_801B20A;
    default: goto bad;
    }
L_801B1B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801B1B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B1B8: cyc -= 2; r0 = 0x80B6EF0u;
L_801B1BA: cyc -= 2; r1 = rd8(r4 + 12);
L_801B1BC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801B1BE: cyc -= 2; ADDS(r1, r1, r0);
L_801B1C0: cyc -= 2; r1 = ldr32(r1 + 0);
L_801B1C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B1C4: cyc -= 2; r14 = 0x80001C8u;
L_801B1C6: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x801B1C9u; pc = t & ~1u; goto out; }
L_801B1C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B1CA: cyc -= 2; r14 = 0x80041CEu;
L_801B1CC: cyc -= 2; { u32 t = r14 + 318; r14 = 0x801B1CFu; pc = t & ~1u; goto out; }
L_801B1CE: cyc -= 2; r2 = rd8(r4 + 12);
L_801B1D0: cyc -= 2; CMP(r2, 0x3u);
L_801B1D2: cyc -= 2; if (fz) { pc = 0x801B27Au; goto out; }
L_801B1D4: cyc -= 2; r1 = rd8(r4 + 14);
L_801B1D6: cyc -= 2; CMP(r1, 0x0u);
L_801B1D8: cyc -= 2; if (fz) { pc = 0x801B210u; goto out; }
L_801B1DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B1DC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B1DE: cyc -= 2; r0 = rd8(r0 + 0);
L_801B1E0: cyc -= 2; CMP(r0, 0x7u);
L_801B1E2: cyc -= 2; if (!fz) goto L_801B1E8;
L_801B1E4: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801B1E6: cyc -= 2; w8(r4 + 14, r0);
L_801B1E8: cyc -= 2; r1 = rd8(r4 + 14);
L_801B1EA: cyc -= 2; CMP(r1, 0x0u);
L_801B1EC: cyc -= 2; if (!fz) { pc = 0x801B27Au; goto out; }
L_801B1EE: cyc -= 2; r0 = 0x50u; NZ(r0);
L_801B1F0: cyc -= 2; w8(r4 + 15, r0);
L_801B1F2: cyc -= 2; w32(r4 + 104, r1);
L_801B1F4: cyc -= 2; r0 = rd8(r4 + 25);
L_801B1F6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801B1F8: cyc -= 2; r0 |= r1; NZ(r0);
L_801B1FA: cyc -= 2; w8(r4 + 25, r0);
L_801B1FC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801B1FE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801B200: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B202: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801B204: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801B206: cyc -= 2; r14 = 0x805E20Au;
L_801B208: cyc -= 2; { u32 t = r14 + 1306; r14 = 0x801B20Bu; pc = t & ~1u; goto out; }
L_801B20A: cyc -= 2; { pc = 0x801B27Au; goto out; }
    pc = 0x801B20Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_286(void)
{
    REGS();
    switch (pc) {
    case 0x801B210u: goto L_801B210;
    case 0x801B212u: goto L_801B212;
    case 0x801B214u: goto L_801B214;
    case 0x801B216u: goto L_801B216;
    case 0x801B218u: goto L_801B218;
    case 0x801B21Au: goto L_801B21A;
    case 0x801B21Cu: goto L_801B21C;
    case 0x801B21Eu: goto L_801B21E;
    case 0x801B220u: goto L_801B220;
    case 0x801B222u: goto L_801B222;
    case 0x801B224u: goto L_801B224;
    case 0x801B226u: goto L_801B226;
    case 0x801B228u: goto L_801B228;
    case 0x801B22Au: goto L_801B22A;
    case 0x801B22Cu: goto L_801B22C;
    case 0x801B22Eu: goto L_801B22E;
    case 0x801B230u: goto L_801B230;
    case 0x801B232u: goto L_801B232;
    case 0x801B234u: goto L_801B234;
    case 0x801B236u: goto L_801B236;
    case 0x801B238u: goto L_801B238;
    case 0x801B23Au: goto L_801B23A;
    case 0x801B23Cu: goto L_801B23C;
    case 0x801B23Eu: goto L_801B23E;
    case 0x801B240u: goto L_801B240;
    case 0x801B242u: goto L_801B242;
    case 0x801B244u: goto L_801B244;
    case 0x801B246u: goto L_801B246;
    case 0x801B248u: goto L_801B248;
    case 0x801B24Au: goto L_801B24A;
    case 0x801B24Cu: goto L_801B24C;
    case 0x801B24Eu: goto L_801B24E;
    case 0x801B250u: goto L_801B250;
    case 0x801B252u: goto L_801B252;
    case 0x801B254u: goto L_801B254;
    case 0x801B256u: goto L_801B256;
    case 0x801B258u: goto L_801B258;
    case 0x801B25Au: goto L_801B25A;
    case 0x801B25Cu: goto L_801B25C;
    case 0x801B25Eu: goto L_801B25E;
    case 0x801B260u: goto L_801B260;
    case 0x801B262u: goto L_801B262;
    case 0x801B264u: goto L_801B264;
    case 0x801B266u: goto L_801B266;
    case 0x801B268u: goto L_801B268;
    case 0x801B26Au: goto L_801B26A;
    case 0x801B26Cu: goto L_801B26C;
    case 0x801B26Eu: goto L_801B26E;
    default: goto bad;
    }
L_801B210: cyc -= 2; r0 = rd8(r4 + 15);
L_801B212: cyc -= 2; CMP(r0, 0x0u);
L_801B214: cyc -= 2; if (fz) { pc = 0x801B27Au; goto out; }
L_801B216: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B218: cyc -= 2; w8(r4 + 15, r0);
L_801B21A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801B21C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_801B21E: cyc -= 2; CMP(r1, 0x0u);
L_801B220: cyc -= 2; if (!fz) { pc = 0x801B274u; goto out; }
L_801B222: cyc -= 2; CMP(r2, 0x2u);
L_801B224: cyc -= 2; if (!fz) goto L_801B230;
L_801B226: cyc -= 2; r0 = rd8(r4 + 13);
L_801B228: cyc -= 2; CMP(r0, 0x1u);
L_801B22A: cyc -= 2; if (!fz) goto L_801B230;
L_801B22C: cyc -= 2; r0 = 0x3003F80u;
L_801B22E: cyc -= 2; w8(r0 + 5, r1);
L_801B230: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801B232: cyc -= 2; w8(r4 + 12, r0);
L_801B234: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801B236: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801B238: cyc -= 2; r1 = rd8(r2 + 0);
L_801B23A: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_801B23C: cyc -= 2; r0 &= r1; NZ(r0);
L_801B23E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801B240: cyc -= 2; r0 |= r1; NZ(r0);
L_801B242: cyc -= 2; w8(r2 + 0, r0);
L_801B244: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801B246: cyc -= 2; w8(r4 + 14, r0);
L_801B248: cyc -= 2; r1 = rd8(r4 + 24);
L_801B24A: cyc -= 2; SUBS(r0, r0, 0x13u);
L_801B24C: cyc -= 2; r0 &= r1; NZ(r0);
L_801B24E: cyc -= 2; w8(r4 + 24, r0);
L_801B250: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B252: cyc -= 2; r14 = 0x805E256u;
L_801B254: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x801B257u; pc = t & ~1u; goto out; }
L_801B256: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B258: cyc -= 2; r14 = 0x807825Cu;
L_801B25A: cyc -= 2; { u32 t = r14 + 292; r14 = 0x801B25Du; pc = t & ~1u; goto out; }
L_801B25C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B25E: cyc -= 2; r1 = 0x20u; NZ(r1);
L_801B260: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B262: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801B264: cyc -= 2; r14 = 0x80A1268u;
L_801B266: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x801B269u; pc = t & ~1u; goto out; }
L_801B268: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B26A: cyc -= 2; r14 = 0x801B26Eu;
L_801B26C: cyc -= 2; { u32 t = r14 + 470; r14 = 0x801B26Fu; pc = t & ~1u; goto out; }
L_801B26E: cyc -= 2; { pc = 0x801B27Au; goto out; }
    pc = 0x801B270u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_287(void)
{
    REGS();
    switch (pc) {
    case 0x801B274u: goto L_801B274;
    case 0x801B276u: goto L_801B276;
    case 0x801B278u: goto L_801B278;
    case 0x801B27Au: goto L_801B27A;
    case 0x801B27Cu: goto L_801B27C;
    case 0x801B27Eu: goto L_801B27E;
    case 0x801B280u: goto L_801B280;
    case 0x801B282u: goto L_801B282;
    case 0x801B284u: goto L_801B284;
    case 0x801B286u: goto L_801B286;
    case 0x801B288u: goto L_801B288;
    case 0x801B28Au: goto L_801B28A;
    case 0x801B28Cu: goto L_801B28C;
    case 0x801B28Eu: goto L_801B28E;
    case 0x801B290u: goto L_801B290;
    case 0x801B292u: goto L_801B292;
    case 0x801B294u: goto L_801B294;
    case 0x801B296u: goto L_801B296;
    case 0x801B298u: goto L_801B298;
    case 0x801B29Au: goto L_801B29A;
    case 0x801B29Cu: goto L_801B29C;
    case 0x801B29Eu: goto L_801B29E;
    case 0x801B2A0u: goto L_801B2A0;
    case 0x801B2A2u: goto L_801B2A2;
    case 0x801B2A4u: goto L_801B2A4;
    case 0x801B2A6u: goto L_801B2A6;
    case 0x801B2A8u: goto L_801B2A8;
    case 0x801B2AAu: goto L_801B2AA;
    case 0x801B2ACu: goto L_801B2AC;
    case 0x801B2AEu: goto L_801B2AE;
    case 0x801B2B0u: goto L_801B2B0;
    case 0x801B2B2u: goto L_801B2B2;
    case 0x801B2B4u: goto L_801B2B4;
    case 0x801B2B6u: goto L_801B2B6;
    case 0x801B2B8u: goto L_801B2B8;
    case 0x801B2BAu: goto L_801B2BA;
    case 0x801B2BCu: goto L_801B2BC;
    case 0x801B2BEu: goto L_801B2BE;
    case 0x801B2C0u: goto L_801B2C0;
    case 0x801B2C2u: goto L_801B2C2;
    case 0x801B2C4u: goto L_801B2C4;
    case 0x801B2C6u: goto L_801B2C6;
    case 0x801B2C8u: goto L_801B2C8;
    case 0x801B2CAu: goto L_801B2CA;
    case 0x801B2CCu: goto L_801B2CC;
    case 0x801B2CEu: goto L_801B2CE;
    case 0x801B2D0u: goto L_801B2D0;
    case 0x801B2D2u: goto L_801B2D2;
    case 0x801B2D4u: goto L_801B2D4;
    case 0x801B2D6u: goto L_801B2D6;
    case 0x801B2D8u: goto L_801B2D8;
    case 0x801B2DAu: goto L_801B2DA;
    case 0x801B2DCu: goto L_801B2DC;
    case 0x801B2DEu: goto L_801B2DE;
    case 0x801B2E0u: goto L_801B2E0;
    case 0x801B2E2u: goto L_801B2E2;
    case 0x801B2E4u: goto L_801B2E4;
    default: goto bad;
    }
L_801B274: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B276: cyc -= 2; r14 = 0x801B27Au;
L_801B278: cyc -= 2; { u32 t = r14 + 342; r14 = 0x801B27Bu; pc = t & ~1u; goto out; }
L_801B27A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B27C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B27E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801B280: cyc -= 2; r1 = rd8(r2 + 24);
L_801B282: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801B284: cyc -= 2; SUBS(r0, 0u, r0);
L_801B286: cyc -= 2; r0 &= r1; NZ(r0);
L_801B288: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801B28A: cyc -= 2; r0 |= r1; NZ(r0);
L_801B28C: cyc -= 2; w8(r2 + 24, r0);
L_801B28E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B290: cyc -= 2; w8(r2 + 12, r0);
L_801B292: cyc -= 2; ADDS(r3, r2, 0x0u);
L_801B294: cyc -= 2; ADDS(r3, r3, 0x29u);
L_801B296: cyc -= 2; r1 = rd8(r3 + 0);
L_801B298: cyc -= 2; SUBS(r0, r0, 0x3Au);
L_801B29A: cyc -= 2; r0 &= r1; NZ(r0);
L_801B29C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801B29E: cyc -= 2; r0 |= r1; NZ(r0);
L_801B2A0: cyc -= 2; w8(r3 + 0, r0);
L_801B2A2: cyc -= 2; r1 = rd8(r2 + 16);
L_801B2A4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801B2A6: cyc -= 2; r0 &= r1; NZ(r0);
L_801B2A8: cyc -= 2; w8(r2 + 16, r0);
L_801B2AA: cyc -= 2; r1 = rd8(r2 + 10);
L_801B2AC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801B2AE: cyc -= 2; CMP(r0, 0xFFu);
L_801B2B0: cyc -= 2; if (!fz) goto L_801B2B6;
L_801B2B2: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_801B2B4: cyc -= 2; goto L_801B2C8;
L_801B2B6: cyc -= 2; CMP(r0, 0xFEu);
L_801B2B8: cyc -= 2; if (!fz) goto L_801B2C6;
L_801B2BA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801B2BC: cyc -= 2; w8(r2 + 14, r0);
L_801B2BE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801B2C0: cyc -= 2; r0 |= r1; NZ(r0);
L_801B2C2: cyc -= 2; w8(r2 + 10, r0);
L_801B2C4: cyc -= 2; goto L_801B2CA;
L_801B2C6: cyc -= 2; r0 = 0x96u; NZ(r0);
L_801B2C8: cyc -= 2; w8(r2 + 14, r0);
L_801B2CA: cyc -= 2; r0 = 0x80B6F1Cu;
L_801B2CC: cyc -= 2; w32(r2 + 72, r0);
L_801B2CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801B2D0: cyc -= 2; w8(r2 + 22, r0);
L_801B2D2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801B2D4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B2D6: cyc -= 2; r0 = rd8(r0 + 0);
L_801B2D8: cyc -= 2; CMP(r0, 0x7u);
L_801B2DA: cyc -= 2; if (!fz) { pc = 0x801B2ECu; goto out; }
L_801B2DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801B2DE: cyc -= 2; r1 = 0x5u; NZ(r1);
L_801B2E0: cyc -= 2; r14 = 0x80042E4u;
L_801B2E2: cyc -= 2; { u32 t = r14 + 20; r14 = 0x801B2E5u; pc = t & ~1u; goto out; }
L_801B2E4: cyc -= 2; { pc = 0x801B2F4u; goto out; }
    pc = 0x801B2E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_288(void)
{
    REGS();
    switch (pc) {
    case 0x801B2ECu: goto L_801B2EC;
    case 0x801B2EEu: goto L_801B2EE;
    case 0x801B2F0u: goto L_801B2F0;
    case 0x801B2F2u: goto L_801B2F2;
    case 0x801B2F4u: goto L_801B2F4;
    default: goto bad;
    }
L_801B2EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801B2EE: cyc -= 2; r1 = 0x15u; NZ(r1);
L_801B2F0: cyc -= 2; r14 = 0x80042F4u;
L_801B2F2: cyc -= 2; { u32 t = r14 + 4; r14 = 0x801B2F5u; pc = t & ~1u; goto out; }
L_801B2F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B2F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_289(void)
{
    REGS();
    switch (pc) {
    case 0x801B2F8u: goto L_801B2F8;
    case 0x801B2FAu: goto L_801B2FA;
    case 0x801B2FCu: goto L_801B2FC;
    case 0x801B2FEu: goto L_801B2FE;
    case 0x801B300u: goto L_801B300;
    case 0x801B302u: goto L_801B302;
    case 0x801B304u: goto L_801B304;
    case 0x801B306u: goto L_801B306;
    case 0x801B308u: goto L_801B308;
    case 0x801B30Au: goto L_801B30A;
    case 0x801B30Cu: goto L_801B30C;
    case 0x801B30Eu: goto L_801B30E;
    case 0x801B310u: goto L_801B310;
    case 0x801B312u: goto L_801B312;
    case 0x801B314u: goto L_801B314;
    case 0x801B316u: goto L_801B316;
    case 0x801B318u: goto L_801B318;
    case 0x801B31Au: goto L_801B31A;
    case 0x801B31Cu: goto L_801B31C;
    case 0x801B31Eu: goto L_801B31E;
    case 0x801B320u: goto L_801B320;
    case 0x801B322u: goto L_801B322;
    case 0x801B324u: goto L_801B324;
    case 0x801B326u: goto L_801B326;
    case 0x801B328u: goto L_801B328;
    case 0x801B32Au: goto L_801B32A;
    case 0x801B32Cu: goto L_801B32C;
    case 0x801B32Eu: goto L_801B32E;
    case 0x801B330u: goto L_801B330;
    case 0x801B332u: goto L_801B332;
    case 0x801B334u: goto L_801B334;
    case 0x801B336u: goto L_801B336;
    case 0x801B338u: goto L_801B338;
    case 0x801B33Au: goto L_801B33A;
    case 0x801B33Cu: goto L_801B33C;
    default: goto bad;
    }
L_801B2F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B2FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B2FC: cyc -= 2; r14 = 0x8004300u;
L_801B2FE: cyc -= 2; { u32 t = r14 + 454; r14 = 0x801B301u; pc = t & ~1u; goto out; }
L_801B300: cyc -= 2; CMP(r0, 0x0u);
L_801B302: cyc -= 2; if (!fz) goto L_801B30A;
L_801B304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B306: cyc -= 2; r14 = 0x807830Au;
L_801B308: cyc -= 2; { u32 t = r14 + 82; r14 = 0x801B30Bu; pc = t & ~1u; goto out; }
L_801B30A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801B30C: cyc -= 2; r14 = 0x8053310u;
L_801B30E: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x801B311u; pc = t & ~1u; goto out; }
L_801B310: cyc -= 2; CMP(r0, 0x1u);
L_801B312: cyc -= 2; if (fz) goto L_801B322;
L_801B314: cyc -= 2; CMP(r0, 0x1u);
L_801B316: cyc -= 2; if (!fc) goto L_801B31E;
L_801B318: cyc -= 2; CMP(r0, 0x2u);
L_801B31A: cyc -= 2; if (fz) goto L_801B326;
L_801B31C: cyc -= 2; goto L_801B328;
L_801B31E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_801B320: cyc -= 2; goto L_801B328;
L_801B322: cyc -= 2; r5 = 0x2u; NZ(r5);
L_801B324: cyc -= 2; goto L_801B328;
L_801B326: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801B328: cyc -= 2; r0 = 0x3003F80u;
L_801B32A: cyc -= 2; ADDS(r0, r0, 0x92u);
L_801B32C: cyc -= 2; r0 = ldr16(r0 + 0);
L_801B32E: cyc -= 2; r5 &= r0; NZ(r5);
L_801B330: cyc -= 2; CMP(r5, 0x0u);
L_801B332: cyc -= 2; if (fz) goto L_801B33C;
L_801B334: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801B336: cyc -= 2; w8(r4 + 14, r0);
L_801B338: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B33A: cyc -= 2; w8(r4 + 15, r0);
L_801B33C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_290(void)
{
    REGS();
    switch (pc) {
    case 0x801B344u: goto L_801B344;
    case 0x801B346u: goto L_801B346;
    case 0x801B348u: goto L_801B348;
    case 0x801B34Au: goto L_801B34A;
    case 0x801B34Cu: goto L_801B34C;
    case 0x801B34Eu: goto L_801B34E;
    case 0x801B350u: goto L_801B350;
    case 0x801B352u: goto L_801B352;
    case 0x801B354u: goto L_801B354;
    default: goto bad;
    }
L_801B344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B346: cyc -= 2; r2 = 0x80B6F00u;
L_801B348: cyc -= 2; r1 = rd8(r0 + 13);
L_801B34A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801B34C: cyc -= 2; ADDS(r1, r1, r2);
L_801B34E: cyc -= 2; r1 = ldr32(r1 + 0);
L_801B350: cyc -= 2; r14 = 0x8000354u;
L_801B352: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x801B355u; pc = t & ~1u; goto out; }
L_801B354: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_291(void)
{
    REGS();
    switch (pc) {
    case 0x801B35Cu: goto L_801B35C;
    case 0x801B35Eu: goto L_801B35E;
    case 0x801B360u: goto L_801B360;
    case 0x801B362u: goto L_801B362;
    case 0x801B364u: goto L_801B364;
    case 0x801B366u: goto L_801B366;
    case 0x801B368u: goto L_801B368;
    default: goto bad;
    }
L_801B35C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B35E: cyc -= 2; r1 = rd8(r0 + 13);
L_801B360: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801B362: cyc -= 2; w8(r0 + 13, r1);
L_801B364: cyc -= 2; r14 = 0x8079368u;
L_801B366: cyc -= 2; { u32 t = r14 + 668; r14 = 0x801B369u; pc = t & ~1u; goto out; }
L_801B368: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B36Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_292(void)
{
    REGS();
    switch (pc) {
    case 0x801B36Cu: goto L_801B36C;
    case 0x801B36Eu: goto L_801B36E;
    case 0x801B370u: goto L_801B370;
    case 0x801B372u: goto L_801B372;
    case 0x801B374u: goto L_801B374;
    case 0x801B376u: goto L_801B376;
    case 0x801B378u: goto L_801B378;
    case 0x801B37Au: goto L_801B37A;
    case 0x801B37Cu: goto L_801B37C;
    default: goto bad;
    }
L_801B36C: cyc -= 2; ADDS(r0, r0, 0x29u);
L_801B36E: cyc -= 2; r2 = rd8(r0 + 0);
L_801B370: cyc -= 2; r1 = 0x39u; NZ(r1);
L_801B372: cyc -= 2; SUBS(r1, 0u, r1);
L_801B374: cyc -= 2; r1 &= r2; NZ(r1);
L_801B376: cyc -= 2; r2 = 0x10u; NZ(r2);
L_801B378: cyc -= 2; r1 |= r2; NZ(r1);
L_801B37A: cyc -= 2; w8(r0 + 0, r1);
L_801B37C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801B37Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_293(void)
{
    REGS();
    switch (pc) {
    case 0x801B380u: goto L_801B380;
    case 0x801B382u: goto L_801B382;
    case 0x801B384u: goto L_801B384;
    case 0x801B386u: goto L_801B386;
    case 0x801B388u: goto L_801B388;
    case 0x801B38Au: goto L_801B38A;
    case 0x801B38Cu: goto L_801B38C;
    case 0x801B38Eu: goto L_801B38E;
    case 0x801B390u: goto L_801B390;
    default: goto bad;
    }
L_801B380: cyc -= 2; ADDS(r0, r0, 0x29u);
L_801B382: cyc -= 2; r2 = rd8(r0 + 0);
L_801B384: cyc -= 2; r1 = 0x39u; NZ(r1);
L_801B386: cyc -= 2; SUBS(r1, 0u, r1);
L_801B388: cyc -= 2; r1 &= r2; NZ(r1);
L_801B38A: cyc -= 2; r2 = 0x18u; NZ(r2);
L_801B38C: cyc -= 2; r1 |= r2; NZ(r1);
L_801B38E: cyc -= 2; w8(r0 + 0, r1);
L_801B390: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801B392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_294(void)
{
    REGS();
    switch (pc) {
    case 0x801B394u: goto L_801B394;
    case 0x801B396u: goto L_801B396;
    case 0x801B398u: goto L_801B398;
    case 0x801B39Au: goto L_801B39A;
    case 0x801B39Cu: goto L_801B39C;
    case 0x801B39Eu: goto L_801B39E;
    case 0x801B3A0u: goto L_801B3A0;
    case 0x801B3A2u: goto L_801B3A2;
    case 0x801B3A4u: goto L_801B3A4;
    case 0x801B3A6u: goto L_801B3A6;
    case 0x801B3A8u: goto L_801B3A8;
    case 0x801B3AAu: goto L_801B3AA;
    case 0x801B3ACu: goto L_801B3AC;
    default: goto bad;
    }
L_801B394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B396: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801B398: cyc -= 2; r0 = rd8(r2 + 12);
L_801B39A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B39C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801B39E: cyc -= 2; w8(r2 + 12, r0);
L_801B3A0: cyc -= 2; w8(r2 + 13, r1);
L_801B3A2: cyc -= 2; r0 = rd8(r2 + 14);
L_801B3A4: cyc -= 2; CMP(r0, 0x3Cu);
L_801B3A6: cyc -= 2; if (!fc || fz) goto L_801B3AC;
L_801B3A8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_801B3AA: cyc -= 2; w8(r2 + 14, r0);
L_801B3AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_295(void)
{
    REGS();
    switch (pc) {
    case 0x801B3B0u: goto L_801B3B0;
    case 0x801B3B2u: goto L_801B3B2;
    case 0x801B3B4u: goto L_801B3B4;
    case 0x801B3B6u: goto L_801B3B6;
    case 0x801B3B8u: goto L_801B3B8;
    case 0x801B3BAu: goto L_801B3BA;
    case 0x801B3BCu: goto L_801B3BC;
    case 0x801B3BEu: goto L_801B3BE;
    case 0x801B3C0u: goto L_801B3C0;
    case 0x801B3C2u: goto L_801B3C2;
    case 0x801B3C4u: goto L_801B3C4;
    case 0x801B3C6u: goto L_801B3C6;
    case 0x801B3C8u: goto L_801B3C8;
    case 0x801B3CAu: goto L_801B3CA;
    case 0x801B3CCu: goto L_801B3CC;
    default: goto bad;
    }
L_801B3B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B3B2: cyc -= 2; r14 = 0x805D3B6u;
L_801B3B4: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x801B3B7u; pc = t & ~1u; goto out; }
L_801B3B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B3B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B3BA: cyc -= 2; r1 = rd8(r0 + 14);
L_801B3BC: cyc -= 2; SUBS(r1, r1, 0x1u);
L_801B3BE: cyc -= 2; w8(r0 + 14, r1);
L_801B3C0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801B3C2: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_801B3C4: cyc -= 2; CMP(r1, 0xFFu);
L_801B3C6: cyc -= 2; if (!fz) goto L_801B3CC;
L_801B3C8: cyc -= 2; r14 = 0x805D3CCu;
L_801B3CA: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x801B3CDu; pc = t & ~1u; goto out; }
L_801B3CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_296(void)
{
    REGS();
    switch (pc) {
    case 0x801B3D0u: goto L_801B3D0;
    case 0x801B3D2u: goto L_801B3D2;
    case 0x801B3D4u: goto L_801B3D4;
    case 0x801B3D6u: goto L_801B3D6;
    case 0x801B3D8u: goto L_801B3D8;
    case 0x801B3DAu: goto L_801B3DA;
    case 0x801B3DCu: goto L_801B3DC;
    case 0x801B3DEu: goto L_801B3DE;
    case 0x801B3E0u: goto L_801B3E0;
    case 0x801B3E2u: goto L_801B3E2;
    case 0x801B3E4u: goto L_801B3E4;
    case 0x801B3E6u: goto L_801B3E6;
    case 0x801B3E8u: goto L_801B3E8;
    case 0x801B3EAu: goto L_801B3EA;
    case 0x801B3ECu: goto L_801B3EC;
    case 0x801B3EEu: goto L_801B3EE;
    case 0x801B3F0u: goto L_801B3F0;
    case 0x801B3F2u: goto L_801B3F2;
    case 0x801B3F4u: goto L_801B3F4;
    case 0x801B3F6u: goto L_801B3F6;
    case 0x801B3F8u: goto L_801B3F8;
    case 0x801B3FAu: goto L_801B3FA;
    case 0x801B3FCu: goto L_801B3FC;
    case 0x801B3FEu: goto L_801B3FE;
    case 0x801B400u: goto L_801B400;
    case 0x801B402u: goto L_801B402;
    case 0x801B404u: goto L_801B404;
    case 0x801B406u: goto L_801B406;
    case 0x801B408u: goto L_801B408;
    case 0x801B40Au: goto L_801B40A;
    case 0x801B40Cu: goto L_801B40C;
    case 0x801B40Eu: goto L_801B40E;
    case 0x801B410u: goto L_801B410;
    case 0x801B412u: goto L_801B412;
    case 0x801B414u: goto L_801B414;
    case 0x801B416u: goto L_801B416;
    case 0x801B418u: goto L_801B418;
    case 0x801B41Au: goto L_801B41A;
    case 0x801B41Cu: goto L_801B41C;
    case 0x801B41Eu: goto L_801B41E;
    case 0x801B420u: goto L_801B420;
    case 0x801B422u: goto L_801B422;
    case 0x801B424u: goto L_801B424;
    case 0x801B426u: goto L_801B426;
    case 0x801B428u: goto L_801B428;
    case 0x801B42Au: goto L_801B42A;
    case 0x801B42Cu: goto L_801B42C;
    case 0x801B42Eu: goto L_801B42E;
    case 0x801B430u: goto L_801B430;
    case 0x801B432u: goto L_801B432;
    case 0x801B434u: goto L_801B434;
    case 0x801B436u: goto L_801B436;
    case 0x801B438u: goto L_801B438;
    case 0x801B43Au: goto L_801B43A;
    case 0x801B43Cu: goto L_801B43C;
    case 0x801B43Eu: goto L_801B43E;
    case 0x801B440u: goto L_801B440;
    case 0x801B442u: goto L_801B442;
    default: goto bad;
    }
L_801B3D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B3D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B3D4: cyc -= 2; r0 = rd8(r4 + 15);
L_801B3D6: cyc -= 2; r5 = 0x8u; NZ(r5);
L_801B3D8: cyc -= 2; CMP(r0, 0x28u);
L_801B3DA: cyc -= 2; if (fc && !fz) goto L_801B420;
L_801B3DC: cyc -= 2; r5 = 0x4u; NZ(r5);
L_801B3DE: cyc -= 2; r1 = ldr32(r4 + 104);
L_801B3E0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B3E2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_801B3E4: cyc -= 2; r0 &= r1; NZ(r0);
L_801B3E6: cyc -= 2; CMP(r0, 0x0u);
L_801B3E8: cyc -= 2; if (fz) goto L_801B3F0;
L_801B3EA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801B3EC: cyc -= 2; SUBS(r0, r0, 0x10u);
L_801B3EE: cyc -= 2; goto L_801B3F4;
L_801B3F0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801B3F2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_801B3F4: cyc -= 2; w32(r4 + 104, r0);
L_801B3F6: cyc -= 2; r1 = ldr32(r4 + 104);
L_801B3F8: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_801B3FA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801B3FC: cyc -= 2; r0 &= r2; NZ(r0);
L_801B3FE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B400: cyc -= 2; CMP(r0, 0x7Fu);
L_801B402: cyc -= 2; if (!fc || fz) goto L_801B40C;
L_801B404: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B406: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_801B408: cyc -= 2; r1 ^= r0; NZ(r1);
L_801B40A: cyc -= 2; w32(r4 + 104, r1);
L_801B40C: cyc -= 2; r0 = ldr32(r4 + 104);
L_801B40E: cyc -= 2; r0 &= r2; NZ(r0);
L_801B410: cyc -= 2; r2 = 0x98u; NZ(r2);
L_801B412: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801B414: cyc -= 2; SUBS(r2, r2, r0);
L_801B416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B418: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801B41A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801B41C: cyc -= 2; r14 = 0x805E420u;
L_801B41E: cyc -= 2; { u32 t = r14 + 772; r14 = 0x801B421u; pc = t & ~1u; goto out; }
L_801B420: cyc -= 2; r0 = rd8(r4 + 15);
L_801B422: cyc -= 2; r0 &= r5; NZ(r0);
L_801B424: cyc -= 2; CMP(r0, 0x0u);
L_801B426: cyc -= 2; if (!fz) goto L_801B434;
L_801B428: cyc -= 2; r1 = rd8(r4 + 26);
L_801B42A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801B42C: cyc -= 2; SUBS(r0, 0u, r0);
L_801B42E: cyc -= 2; r0 &= r1; NZ(r0);
L_801B430: cyc -= 2; w8(r4 + 26, r0);
L_801B432: cyc -= 2; goto L_801B442;
L_801B434: cyc -= 2; r0 = rd8(r4 + 26);
L_801B436: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_801B438: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801B43A: cyc -= 2; SUBS(r1, 0u, r1);
L_801B43C: cyc -= 2; r1 &= r0; NZ(r1);
L_801B43E: cyc -= 2; r1 |= r2; NZ(r1);
L_801B440: cyc -= 2; w8(r4 + 26, r1);
L_801B442: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_297(void)
{
    REGS();
    switch (pc) {
    case 0x801B444u: goto L_801B444;
    case 0x801B446u: goto L_801B446;
    case 0x801B448u: goto L_801B448;
    case 0x801B44Au: goto L_801B44A;
    case 0x801B44Cu: goto L_801B44C;
    case 0x801B44Eu: goto L_801B44E;
    case 0x801B450u: goto L_801B450;
    case 0x801B452u: goto L_801B452;
    case 0x801B454u: goto L_801B454;
    case 0x801B456u: goto L_801B456;
    case 0x801B458u: goto L_801B458;
    case 0x801B45Au: goto L_801B45A;
    case 0x801B45Cu: goto L_801B45C;
    case 0x801B45Eu: goto L_801B45E;
    case 0x801B460u: goto L_801B460;
    case 0x801B462u: goto L_801B462;
    case 0x801B464u: goto L_801B464;
    case 0x801B466u: goto L_801B466;
    case 0x801B468u: goto L_801B468;
    case 0x801B46Au: goto L_801B46A;
    case 0x801B46Cu: goto L_801B46C;
    case 0x801B46Eu: goto L_801B46E;
    case 0x801B470u: goto L_801B470;
    case 0x801B472u: goto L_801B472;
    case 0x801B474u: goto L_801B474;
    case 0x801B476u: goto L_801B476;
    case 0x801B478u: goto L_801B478;
    case 0x801B47Au: goto L_801B47A;
    case 0x801B47Cu: goto L_801B47C;
    case 0x801B47Eu: goto L_801B47E;
    case 0x801B480u: goto L_801B480;
    case 0x801B482u: goto L_801B482;
    case 0x801B484u: goto L_801B484;
    default: goto bad;
    }
L_801B444: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801B446: cyc -= 2; r7 = r9;
L_801B448: cyc -= 2; r6 = r8_;
L_801B44A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801B44C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801B44E: cyc -= 2; r6 = 0x10u; NZ(r6);
L_801B450: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801B452: cyc -= 2; SUBS(r0, 0u, r0);
L_801B454: cyc -= 2; r9 = r0;
L_801B456: cyc -= 2; r8_ = r9;
L_801B458: cyc -= 2; r4 = 0x10u; NZ(r4);
L_801B45A: cyc -= 2; ADDS(r7, r6, 0x0u);
L_801B45C: cyc -= 2; SUBS(r7, r7, 0x10u);
L_801B45E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_801B460: cyc -= 2; r2 = ldrsh(r5 + r0);
L_801B462: cyc -= 2; ADDS(r2, r2, r4);
L_801B464: cyc -= 2; r0 = 0x32u; NZ(r0);
L_801B466: cyc -= 2; r3 = ldrsh(r5 + r0);
L_801B468: cyc -= 2; ADDS(r3, r3, r6);
L_801B46A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B46C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801B46E: cyc -= 2; r14 = 0x8008472u;
L_801B470: cyc -= 2; { u32 t = r14 + 956; r14 = 0x801B473u; pc = t & ~1u; goto out; }
L_801B472: cyc -= 2; SUBS(r4, r4, 0x10u);
L_801B474: cyc -= 2; CMP(r4, r8_);
L_801B476: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x801B45Eu; goto out; } goto L_801B45E; }
L_801B478: cyc -= 2; ADDS(r6, r7, 0x0u);
L_801B47A: cyc -= 2; CMP(r6, r9);
L_801B47C: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x801B458u; goto out; } goto L_801B458; }
L_801B47E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801B480: cyc -= 2; r8_ = r3;
L_801B482: cyc -= 2; r9 = r4;
L_801B484: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_298(void)
{
    REGS();
    switch (pc) {
    case 0x801B488u: goto L_801B488;
    case 0x801B48Au: goto L_801B48A;
    case 0x801B48Cu: goto L_801B48C;
    case 0x801B48Eu: goto L_801B48E;
    case 0x801B490u: goto L_801B490;
    case 0x801B492u: goto L_801B492;
    case 0x801B494u: goto L_801B494;
    case 0x801B496u: goto L_801B496;
    case 0x801B498u: goto L_801B498;
    case 0x801B49Au: goto L_801B49A;
    case 0x801B49Cu: goto L_801B49C;
    case 0x801B49Eu: goto L_801B49E;
    case 0x801B4A0u: goto L_801B4A0;
    case 0x801B4A2u: goto L_801B4A2;
    case 0x801B4A4u: goto L_801B4A4;
    case 0x801B4A6u: goto L_801B4A6;
    case 0x801B4A8u: goto L_801B4A8;
    case 0x801B4AAu: goto L_801B4AA;
    case 0x801B4ACu: goto L_801B4AC;
    case 0x801B4AEu: goto L_801B4AE;
    case 0x801B4B0u: goto L_801B4B0;
    case 0x801B4B2u: goto L_801B4B2;
    case 0x801B4B4u: goto L_801B4B4;
    default: goto bad;
    }
L_801B488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801B48A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B48C: cyc -= 2; r1 = 0x80B6F24u;
L_801B48E: cyc -= 2; r0 = rd8(r4 + 12);
L_801B490: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B492: cyc -= 2; ADDS(r0, r0, r1);
L_801B494: cyc -= 2; r1 = ldr32(r0 + 0);
L_801B496: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B498: cyc -= 2; r14 = 0x800049Cu;
L_801B49A: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x801B49Du; pc = t & ~1u; goto out; }
L_801B49C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B49E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_801B4A0: cyc -= 2; r0 = rd8(r0 + 0);
L_801B4A2: cyc -= 2; CMP(r0, 0xBu);
L_801B4A4: cyc -= 2; if (fz) { pc = 0x801B4D8u; goto out; }
L_801B4A6: cyc -= 2; r0 = rd8(r4 + 20);
L_801B4A8: cyc -= 2; CMP(r0, 0x6u);
L_801B4AA: cyc -= 2; if (!fz) { pc = 0x801B4BCu; goto out; }
L_801B4AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B4AE: cyc -= 2; ADDS(r1, r1, 0x86u);
L_801B4B0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801B4B2: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801B4B4: cyc -= 2; { pc = 0x801B4C2u; goto out; }
    pc = 0x801B4B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_299(void)
{
    REGS();
    switch (pc) {
    case 0x801B4BCu: goto L_801B4BC;
    case 0x801B4BEu: goto L_801B4BE;
    case 0x801B4C0u: goto L_801B4C0;
    case 0x801B4C2u: goto L_801B4C2;
    case 0x801B4C4u: goto L_801B4C4;
    case 0x801B4C6u: goto L_801B4C6;
    case 0x801B4C8u: goto L_801B4C8;
    case 0x801B4CAu: goto L_801B4CA;
    case 0x801B4CCu: goto L_801B4CC;
    case 0x801B4CEu: goto L_801B4CE;
    case 0x801B4D0u: goto L_801B4D0;
    case 0x801B4D2u: goto L_801B4D2;
    case 0x801B4D4u: goto L_801B4D4;
    case 0x801B4D6u: goto L_801B4D6;
    case 0x801B4D8u: goto L_801B4D8;
    case 0x801B4DAu: goto L_801B4DA;
    case 0x801B4DCu: goto L_801B4DC;
    case 0x801B4DEu: goto L_801B4DE;
    case 0x801B4E0u: goto L_801B4E0;
    case 0x801B4E2u: goto L_801B4E2;
    case 0x801B4E4u: goto L_801B4E4;
    case 0x801B4E6u: goto L_801B4E6;
    case 0x801B4E8u: goto L_801B4E8;
    case 0x801B4EAu: goto L_801B4EA;
    case 0x801B4ECu: goto L_801B4EC;
    default: goto bad;
    }
L_801B4BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B4BE: cyc -= 2; ADDS(r1, r1, 0x86u);
L_801B4C0: cyc -= 2; r2 = 0xFFFFE000u;
L_801B4C2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801B4C4: cyc -= 2; r2 = ldr16(r1 + 0);
L_801B4C6: cyc -= 2; ADDS(r0, r0, r2);
L_801B4C8: cyc -= 2; w16(r1 + 0, r0);
L_801B4CA: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801B4CC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801B4CE: cyc -= 2; r3 = ldr16(r1 + 0);
L_801B4D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B4D2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801B4D4: cyc -= 2; r14 = 0x805E4D8u;
L_801B4D6: cyc -= 2; { u32 t = r14 + 588; r14 = 0x801B4D9u; pc = t & ~1u; goto out; }
L_801B4D8: cyc -= 2; r0 = rd8(r4 + 15);
L_801B4DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B4DC: cyc -= 2; w8(r4 + 15, r0);
L_801B4DE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801B4E0: cyc -= 2; r0 &= r1; NZ(r0);
L_801B4E2: cyc -= 2; CMP(r0, 0x0u);
L_801B4E4: cyc -= 2; if (!fz) goto L_801B4EC;
L_801B4E6: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_801B4E8: cyc -= 2; r14 = 0x80044ECu;
L_801B4EA: cyc -= 2; { u32 t = r14 + 52; r14 = 0x801B4EDu; pc = t & ~1u; goto out; }
L_801B4EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B4EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_300(void)
{
    REGS();
    switch (pc) {
    case 0x801B4F4u: goto L_801B4F4;
    case 0x801B4F6u: goto L_801B4F6;
    case 0x801B4F8u: goto L_801B4F8;
    case 0x801B4FAu: goto L_801B4FA;
    case 0x801B4FCu: goto L_801B4FC;
    case 0x801B4FEu: goto L_801B4FE;
    case 0x801B500u: goto L_801B500;
    case 0x801B502u: goto L_801B502;
    case 0x801B504u: goto L_801B504;
    case 0x801B506u: goto L_801B506;
    case 0x801B508u: goto L_801B508;
    case 0x801B50Au: goto L_801B50A;
    case 0x801B50Cu: goto L_801B50C;
    case 0x801B50Eu: goto L_801B50E;
    case 0x801B510u: goto L_801B510;
    case 0x801B512u: goto L_801B512;
    case 0x801B514u: goto L_801B514;
    case 0x801B516u: goto L_801B516;
    case 0x801B518u: goto L_801B518;
    case 0x801B51Au: goto L_801B51A;
    case 0x801B51Cu: goto L_801B51C;
    case 0x801B51Eu: goto L_801B51E;
    case 0x801B520u: goto L_801B520;
    case 0x801B522u: goto L_801B522;
    case 0x801B524u: goto L_801B524;
    case 0x801B526u: goto L_801B526;
    case 0x801B528u: goto L_801B528;
    case 0x801B52Au: goto L_801B52A;
    case 0x801B52Cu: goto L_801B52C;
    case 0x801B52Eu: goto L_801B52E;
    case 0x801B530u: goto L_801B530;
    case 0x801B532u: goto L_801B532;
    case 0x801B534u: goto L_801B534;
    case 0x801B536u: goto L_801B536;
    case 0x801B538u: goto L_801B538;
    case 0x801B53Au: goto L_801B53A;
    case 0x801B53Cu: goto L_801B53C;
    case 0x801B53Eu: goto L_801B53E;
    case 0x801B540u: goto L_801B540;
    case 0x801B542u: goto L_801B542;
    case 0x801B544u: goto L_801B544;
    case 0x801B546u: goto L_801B546;
    case 0x801B548u: goto L_801B548;
    case 0x801B54Au: goto L_801B54A;
    case 0x801B54Cu: goto L_801B54C;
    case 0x801B54Eu: goto L_801B54E;
    case 0x801B550u: goto L_801B550;
    case 0x801B552u: goto L_801B552;
    case 0x801B554u: goto L_801B554;
    case 0x801B556u: goto L_801B556;
    case 0x801B558u: goto L_801B558;
    case 0x801B55Au: goto L_801B55A;
    case 0x801B55Cu: goto L_801B55C;
    case 0x801B55Eu: goto L_801B55E;
    case 0x801B560u: goto L_801B560;
    case 0x801B562u: goto L_801B562;
    default: goto bad;
    }
L_801B4F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B4F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B4F8: cyc -= 2; r3 = 0x3003F80u;
L_801B4FA: cyc -= 2; w32(r3 + 44, r4);
L_801B4FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B4FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B500: cyc -= 2; w8(r4 + 12, r0);
L_801B502: cyc -= 2; r0 = 0x8126904u;
L_801B504: cyc -= 2; w32(r4 + 72, r0);
L_801B506: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801B508: cyc -= 2; w8(r4 + 30, r0);
L_801B50A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B50C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_801B50E: cyc -= 2; w8(r0 + 0, r2);
L_801B510: cyc -= 2; r5 = 0x3001160u;
L_801B512: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B514: cyc -= 2; ADDS(r0, r0, 0x60u);
L_801B516: cyc -= 2; r1 = ldr16(r0 + 0);
L_801B518: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B51A: cyc -= 2; ADDS(r0, r0, 0x60u);
L_801B51C: cyc -= 2; w16(r0 + 0, r1);
L_801B51E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B520: cyc -= 2; ADDS(r1, r1, 0x58u);
L_801B522: cyc -= 2; r0 = 0xBu; NZ(r0);
L_801B524: cyc -= 2; w8(r1 + 0, r0);
L_801B526: cyc -= 2; w32(r4 + 80, r5);
L_801B528: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B52A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_801B52C: cyc -= 2; w16(r0 + 0, r2);
L_801B52E: cyc -= 2; r1 = rd8(r4 + 20);
L_801B530: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801B532: cyc -= 2; r0 &= r1; NZ(r0);
L_801B534: cyc -= 2; CMP(r0, 0x0u);
L_801B536: cyc -= 2; if (fz) goto L_801B550;
L_801B538: cyc -= 2; r0 = rd8(r5 + 24);
L_801B53A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_801B53C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_801B53E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801B540: cyc -= 2; r1 &= ~r0; NZ(r1);
L_801B542: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801B544: cyc -= 2; r2 = rd8(r4 + 24);
L_801B546: cyc -= 2; r0 = 0x41u; NZ(r0);
L_801B548: cyc -= 2; SUBS(r0, 0u, r0);
L_801B54A: cyc -= 2; r0 &= r2; NZ(r0);
L_801B54C: cyc -= 2; r0 |= r1; NZ(r0);
L_801B54E: cyc -= 2; w8(r4 + 24, r0);
L_801B550: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B552: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B554: cyc -= 2; r0 = rd8(r0 + 0);
L_801B556: cyc -= 2; CMP(r0, 0xCu);
L_801B558: cyc -= 2; if (!fz) { pc = 0x801B570u; goto out; }
L_801B55A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801B55C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B55E: cyc -= 2; w16(r4 + 36, r0);
L_801B560: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_801B562: cyc -= 2; { pc = 0x801B578u; goto out; }
    pc = 0x801B564u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_301(void)
{
    REGS();
    switch (pc) {
    case 0x801B570u: goto L_801B570;
    case 0x801B572u: goto L_801B572;
    case 0x801B574u: goto L_801B574;
    case 0x801B576u: goto L_801B576;
    case 0x801B578u: goto L_801B578;
    case 0x801B57Au: goto L_801B57A;
    case 0x801B57Cu: goto L_801B57C;
    case 0x801B57Eu: goto L_801B57E;
    case 0x801B580u: goto L_801B580;
    case 0x801B582u: goto L_801B582;
    case 0x801B584u: goto L_801B584;
    case 0x801B586u: goto L_801B586;
    case 0x801B588u: goto L_801B588;
    case 0x801B58Au: goto L_801B58A;
    case 0x801B58Cu: goto L_801B58C;
    case 0x801B58Eu: goto L_801B58E;
    case 0x801B590u: goto L_801B590;
    case 0x801B592u: goto L_801B592;
    case 0x801B594u: goto L_801B594;
    case 0x801B596u: goto L_801B596;
    case 0x801B598u: goto L_801B598;
    case 0x801B59Au: goto L_801B59A;
    case 0x801B59Cu: goto L_801B59C;
    case 0x801B59Eu: goto L_801B59E;
    case 0x801B5A0u: goto L_801B5A0;
    case 0x801B5A2u: goto L_801B5A2;
    case 0x801B5A4u: goto L_801B5A4;
    case 0x801B5A6u: goto L_801B5A6;
    case 0x801B5A8u: goto L_801B5A8;
    case 0x801B5AAu: goto L_801B5AA;
    case 0x801B5ACu: goto L_801B5AC;
    case 0x801B5AEu: goto L_801B5AE;
    case 0x801B5B0u: goto L_801B5B0;
    case 0x801B5B2u: goto L_801B5B2;
    case 0x801B5B4u: goto L_801B5B4;
    case 0x801B5B6u: goto L_801B5B6;
    case 0x801B5B8u: goto L_801B5B8;
    case 0x801B5BAu: goto L_801B5BA;
    default: goto bad;
    }
L_801B570: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B572: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B574: cyc -= 2; w16(r4 + 36, r0);
L_801B576: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801B578: cyc -= 2; w8(r4 + 14, r0);
L_801B57A: cyc -= 2; r1 = rd8(r3 + 13);
L_801B57C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_801B57E: cyc -= 2; r0 = ldrsb(r3 + r0);
L_801B580: cyc -= 2; CMP(r0, 0x0u);
L_801B582: cyc -= 2; if (fn != fv) goto L_801B588;
L_801B584: cyc -= 2; w8(r4 + 21, r1);
L_801B586: cyc -= 2; goto L_801B58E;
L_801B588: cyc -= 2; r0 = rd8(r4 + 20);
L_801B58A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801B58C: cyc -= 2; w8(r4 + 21, r0);
L_801B58E: cyc -= 2; r0 = rd8(r4 + 21);
L_801B590: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B592: cyc -= 2; ADDS(r1, r1, 0x83u);
L_801B594: cyc -= 2; w8(r1 + 0, r0);
L_801B596: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B598: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801B59A: cyc -= 2; r0 = rd8(r0 + 0);
L_801B59C: cyc -= 2; CMP(r0, 0x2u);
L_801B59E: cyc -= 2; if (!fz) goto L_801B5A4;
L_801B5A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B5A2: cyc -= 2; w8(r4 + 11, r0);
L_801B5A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B5A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801B5A8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801B5AA: cyc -= 2; r14 = 0x80AD5AEu;
L_801B5AC: cyc -= 2; { u32 t = r14 + 470; r14 = 0x801B5AFu; pc = t & ~1u; goto out; }
L_801B5AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B5B0: cyc -= 2; r14 = 0x80175B4u;
L_801B5B2: cyc -= 2; { u32 t = r14 + 240; r14 = 0x801B5B5u; pc = t & ~1u; goto out; }
L_801B5B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B5B6: cyc -= 2; r14 = 0x801B5BAu;
L_801B5B8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x801B5BBu; pc = t & ~1u; goto out; }
L_801B5BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_302(void)
{
    REGS();
    switch (pc) {
    case 0x801B5BCu: goto L_801B5BC;
    case 0x801B5BEu: goto L_801B5BE;
    case 0x801B5C0u: goto L_801B5C0;
    case 0x801B5C2u: goto L_801B5C2;
    case 0x801B5C4u: goto L_801B5C4;
    case 0x801B5C6u: goto L_801B5C6;
    case 0x801B5C8u: goto L_801B5C8;
    case 0x801B5CAu: goto L_801B5CA;
    case 0x801B5CCu: goto L_801B5CC;
    case 0x801B5CEu: goto L_801B5CE;
    case 0x801B5D0u: goto L_801B5D0;
    case 0x801B5D2u: goto L_801B5D2;
    case 0x801B5D4u: goto L_801B5D4;
    case 0x801B5D6u: goto L_801B5D6;
    case 0x801B5D8u: goto L_801B5D8;
    case 0x801B5DAu: goto L_801B5DA;
    case 0x801B5DCu: goto L_801B5DC;
    case 0x801B5DEu: goto L_801B5DE;
    case 0x801B5E0u: goto L_801B5E0;
    case 0x801B5E2u: goto L_801B5E2;
    case 0x801B5E4u: goto L_801B5E4;
    case 0x801B5E6u: goto L_801B5E6;
    case 0x801B5E8u: goto L_801B5E8;
    case 0x801B5EAu: goto L_801B5EA;
    case 0x801B5ECu: goto L_801B5EC;
    case 0x801B5EEu: goto L_801B5EE;
    case 0x801B5F0u: goto L_801B5F0;
    case 0x801B5F2u: goto L_801B5F2;
    case 0x801B5F4u: goto L_801B5F4;
    case 0x801B5F6u: goto L_801B5F6;
    case 0x801B5F8u: goto L_801B5F8;
    case 0x801B5FAu: goto L_801B5FA;
    case 0x801B5FCu: goto L_801B5FC;
    case 0x801B5FEu: goto L_801B5FE;
    case 0x801B600u: goto L_801B600;
    case 0x801B602u: goto L_801B602;
    case 0x801B604u: goto L_801B604;
    case 0x801B606u: goto L_801B606;
    case 0x801B608u: goto L_801B608;
    case 0x801B60Au: goto L_801B60A;
    case 0x801B60Cu: goto L_801B60C;
    case 0x801B60Eu: goto L_801B60E;
    case 0x801B610u: goto L_801B610;
    case 0x801B612u: goto L_801B612;
    case 0x801B614u: goto L_801B614;
    case 0x801B616u: goto L_801B616;
    case 0x801B618u: goto L_801B618;
    case 0x801B61Au: goto L_801B61A;
    case 0x801B61Cu: goto L_801B61C;
    case 0x801B61Eu: goto L_801B61E;
    case 0x801B620u: goto L_801B620;
    case 0x801B622u: goto L_801B622;
    case 0x801B624u: goto L_801B624;
    case 0x801B626u: goto L_801B626;
    case 0x801B628u: goto L_801B628;
    case 0x801B62Au: goto L_801B62A;
    case 0x801B62Cu: goto L_801B62C;
    case 0x801B62Eu: goto L_801B62E;
    default: goto bad;
    }
L_801B5BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801B5BE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801B5C0: cyc -= 2; r14 = 0x801B5C4u;
L_801B5C2: cyc -= 2; { u32 t = r14 + 632; r14 = 0x801B5C5u; pc = t & ~1u; goto out; }
L_801B5C4: cyc -= 2; r1 = 0x3003F80u;
L_801B5C6: cyc -= 2; r0 = rd8(r1 + 4);
L_801B5C8: cyc -= 2; CMP(r0, 0x0u);
L_801B5CA: cyc -= 2; if (fz) goto L_801B5E0;
L_801B5CC: cyc -= 2; r0 = rd8(r1 + 26);
L_801B5CE: cyc -= 2; CMP(r0, 0x0u);
L_801B5D0: cyc -= 2; if (!fz) goto L_801B5E0;
L_801B5D2: cyc -= 2; r0 = ldr32(r1 + 44);
L_801B5D4: cyc -= 2; CMP(r0, r6);
L_801B5D6: cyc -= 2; if (!fz) goto L_801B5EC;
L_801B5D8: cyc -= 2; r0 = 0x3001160u;
L_801B5DA: cyc -= 2; r0 = rd8(r0 + 12);
L_801B5DC: cyc -= 2; CMP(r0, 0x1u);
L_801B5DE: cyc -= 2; if (fz) goto L_801B5F0;
L_801B5E0: cyc -= 2; r1 = 0x3003F80u;
L_801B5E2: cyc -= 2; r0 = ldr32(r1 + 44);
L_801B5E4: cyc -= 2; CMP(r0, r6);
L_801B5E6: cyc -= 2; if (!fz) goto L_801B5EC;
L_801B5E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801B5EA: cyc -= 2; w32(r1 + 44, r0);
L_801B5EC: cyc -= 2; r14 = 0x805D5F0u;
L_801B5EE: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x801B5F1u; pc = t & ~1u; goto out; }
L_801B5F0: cyc -= 2; r7 = 0x3001160u;
L_801B5F2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801B5F4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801B5F6: cyc -= 2; r1 = rd8(r0 + 0);
L_801B5F8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801B5FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B5FC: cyc -= 2; r0 &= r1; NZ(r0);
L_801B5FE: cyc -= 2; CMP(r0, 0x0u);
L_801B600: cyc -= 2; if (!fz) { pc = 0x801B638u; goto out; }
L_801B602: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801B604: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B606: cyc -= 2; r0 = rd8(r0 + 0);
L_801B608: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B60A: cyc -= 2; CMP(r0, 0xCu);
L_801B60C: cyc -= 2; if (!fz) goto L_801B610;
L_801B60E: cyc -= 2; r2 = 0x6u; NZ(r2);
L_801B610: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801B612: cyc -= 2; ADDS(r1, r0, r2);
L_801B614: cyc -= 2; r0 = rd8(r6 + 30);
L_801B616: cyc -= 2; CMP(r0, r1);
L_801B618: cyc -= 2; if (fz) goto L_801B626;
L_801B61A: cyc -= 2; w8(r6 + 30, r1);
L_801B61C: cyc -= 2; r1 = rd8(r6 + 30);
L_801B61E: cyc -= 2; r2 = ldr16(r6 + 18);
L_801B620: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801B622: cyc -= 2; r14 = 0x8003626u;
L_801B624: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x801B627u; pc = t & ~1u; goto out; }
L_801B626: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801B628: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801B62A: cyc -= 2; r14 = 0x807862Eu;
L_801B62C: cyc -= 2; { u32 t = r14 + 642; r14 = 0x801B62Fu; pc = t & ~1u; goto out; }
L_801B62E: cyc -= 2; { pc = 0x801B6ACu; goto out; }
    pc = 0x801B630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_303(void)
{
    REGS();
    switch (pc) {
    case 0x801B638u: goto L_801B638;
    case 0x801B63Au: goto L_801B63A;
    case 0x801B63Cu: goto L_801B63C;
    case 0x801B63Eu: goto L_801B63E;
    case 0x801B640u: goto L_801B640;
    case 0x801B642u: goto L_801B642;
    case 0x801B644u: goto L_801B644;
    case 0x801B646u: goto L_801B646;
    case 0x801B648u: goto L_801B648;
    case 0x801B64Au: goto L_801B64A;
    case 0x801B64Cu: goto L_801B64C;
    case 0x801B64Eu: goto L_801B64E;
    case 0x801B650u: goto L_801B650;
    case 0x801B652u: goto L_801B652;
    case 0x801B654u: goto L_801B654;
    case 0x801B656u: goto L_801B656;
    case 0x801B658u: goto L_801B658;
    case 0x801B65Au: goto L_801B65A;
    case 0x801B65Cu: goto L_801B65C;
    case 0x801B65Eu: goto L_801B65E;
    case 0x801B660u: goto L_801B660;
    case 0x801B662u: goto L_801B662;
    case 0x801B664u: goto L_801B664;
    case 0x801B666u: goto L_801B666;
    case 0x801B668u: goto L_801B668;
    case 0x801B66Au: goto L_801B66A;
    case 0x801B66Cu: goto L_801B66C;
    case 0x801B66Eu: goto L_801B66E;
    case 0x801B670u: goto L_801B670;
    case 0x801B672u: goto L_801B672;
    case 0x801B674u: goto L_801B674;
    case 0x801B676u: goto L_801B676;
    case 0x801B678u: goto L_801B678;
    case 0x801B67Au: goto L_801B67A;
    case 0x801B67Cu: goto L_801B67C;
    case 0x801B67Eu: goto L_801B67E;
    case 0x801B680u: goto L_801B680;
    case 0x801B682u: goto L_801B682;
    case 0x801B684u: goto L_801B684;
    case 0x801B686u: goto L_801B686;
    case 0x801B688u: goto L_801B688;
    case 0x801B68Au: goto L_801B68A;
    case 0x801B68Cu: goto L_801B68C;
    case 0x801B68Eu: goto L_801B68E;
    case 0x801B690u: goto L_801B690;
    case 0x801B692u: goto L_801B692;
    case 0x801B694u: goto L_801B694;
    case 0x801B696u: goto L_801B696;
    case 0x801B698u: goto L_801B698;
    case 0x801B69Au: goto L_801B69A;
    case 0x801B69Cu: goto L_801B69C;
    case 0x801B69Eu: goto L_801B69E;
    case 0x801B6A0u: goto L_801B6A0;
    case 0x801B6A2u: goto L_801B6A2;
    case 0x801B6A4u: goto L_801B6A4;
    case 0x801B6A6u: goto L_801B6A6;
    case 0x801B6A8u: goto L_801B6A8;
    case 0x801B6AAu: goto L_801B6AA;
    case 0x801B6ACu: goto L_801B6AC;
    default: goto bad;
    }
L_801B638: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801B63A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801B63C: cyc -= 2; w8(r6 + 12, r0);
L_801B63E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801B640: cyc -= 2; ADDS(r1, r1, 0x60u);
L_801B642: cyc -= 2; r0 = 0xD5u; NZ(r0);
L_801B644: cyc -= 2; w16(r1 + 0, r0);
L_801B646: cyc -= 2; r0 = rd8(r6 + 16);
L_801B648: cyc -= 2; r4 = 0x80u; NZ(r4);
L_801B64A: cyc -= 2; r0 |= r4; NZ(r0);
L_801B64C: cyc -= 2; w8(r6 + 16, r0);
L_801B64E: cyc -= 2; SUBS(r1, r1, 0x24u);
L_801B650: cyc -= 2; r0 = rd8(r1 + 0);
L_801B652: cyc -= 2; r0 |= r3; NZ(r0);
L_801B654: cyc -= 2; w8(r1 + 0, r0);
L_801B656: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801B658: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_801B65A: cyc -= 2; r0 = rd8(r0 + 0);
L_801B65C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_801B65E: cyc -= 2; ADDS(r2, r2, 0x3Bu);
L_801B660: cyc -= 2; w8(r2 + 0, r0);
L_801B662: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_801B664: cyc -= 2; w16(r6 + 18, r0);
L_801B666: cyc -= 2; r1 = rd8(r6 + 24);
L_801B668: cyc -= 2; SUBS(r0, r0, 0xE7u);
L_801B66A: cyc -= 2; r0 &= r1; NZ(r0);
L_801B66C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801B66E: cyc -= 2; SUBS(r1, 0u, r1);
L_801B670: cyc -= 2; r0 &= r1; NZ(r0);
L_801B672: cyc -= 2; r0 |= r3; NZ(r0);
L_801B674: cyc -= 2; w8(r6 + 24, r0);
L_801B676: cyc -= 2; r1 = rd8(r6 + 20);
L_801B678: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_801B67A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801B67C: cyc -= 2; r2 = 0x80B6F4Eu;
L_801B67E: cyc -= 2; ADDS(r0, r1, r2);
L_801B680: cyc -= 2; r0 = rd8(r0 + 0);
L_801B682: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801B684: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_801B686: cyc -= 2; r3 = ldr16(r6 + 46);
L_801B688: cyc -= 2; ADDS(r0, r0, r3);
L_801B68A: cyc -= 2; w16(r6 + 46, r0);
L_801B68C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801B68E: cyc -= 2; ADDS(r1, r1, r2);
L_801B690: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801B692: cyc -= 2; r0 = ldrsb(r1 + r0);
L_801B694: cyc -= 2; r1 = ldr16(r6 + 50);
L_801B696: cyc -= 2; ADDS(r0, r0, r1);
L_801B698: cyc -= 2; w16(r6 + 50, r0);
L_801B69A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801B69C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801B69E: cyc -= 2; r14 = 0x80036A2u;
L_801B6A0: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x801B6A3u; pc = t & ~1u; goto out; }
L_801B6A2: cyc -= 2; r0 = 0x3003F80u;
L_801B6A4: cyc -= 2; w32(r0 + 44, r5);
L_801B6A6: cyc -= 2; r1 = rd8(r0 + 4);
L_801B6A8: cyc -= 2; r4 |= r1; NZ(r4);
L_801B6AA: cyc -= 2; w8(r0 + 4, r4);
L_801B6AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_304(void)
{
    REGS();
    switch (pc) {
    case 0x801B6B8u: goto L_801B6B8;
    case 0x801B6BAu: goto L_801B6BA;
    case 0x801B6BCu: goto L_801B6BC;
    case 0x801B6BEu: goto L_801B6BE;
    case 0x801B6C0u: goto L_801B6C0;
    case 0x801B6C2u: goto L_801B6C2;
    case 0x801B6C4u: goto L_801B6C4;
    case 0x801B6C6u: goto L_801B6C6;
    case 0x801B6C8u: goto L_801B6C8;
    case 0x801B6CAu: goto L_801B6CA;
    case 0x801B6CCu: goto L_801B6CC;
    case 0x801B6CEu: goto L_801B6CE;
    case 0x801B6D0u: goto L_801B6D0;
    case 0x801B6D2u: goto L_801B6D2;
    case 0x801B6D4u: goto L_801B6D4;
    case 0x801B6D6u: goto L_801B6D6;
    case 0x801B6D8u: goto L_801B6D8;
    case 0x801B6DAu: goto L_801B6DA;
    case 0x801B6DCu: goto L_801B6DC;
    case 0x801B6DEu: goto L_801B6DE;
    case 0x801B6E0u: goto L_801B6E0;
    case 0x801B6E2u: goto L_801B6E2;
    case 0x801B6E4u: goto L_801B6E4;
    case 0x801B6E6u: goto L_801B6E6;
    case 0x801B6E8u: goto L_801B6E8;
    case 0x801B6EAu: goto L_801B6EA;
    case 0x801B6ECu: goto L_801B6EC;
    case 0x801B6EEu: goto L_801B6EE;
    case 0x801B6F0u: goto L_801B6F0;
    case 0x801B6F2u: goto L_801B6F2;
    case 0x801B6F4u: goto L_801B6F4;
    case 0x801B6F6u: goto L_801B6F6;
    case 0x801B6F8u: goto L_801B6F8;
    case 0x801B6FAu: goto L_801B6FA;
    default: goto bad;
    }
L_801B6B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801B6BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B6BC: cyc -= 2; r14 = 0x801B6C0u;
L_801B6BE: cyc -= 2; { u32 t = r14 + 380; r14 = 0x801B6C1u; pc = t & ~1u; goto out; }
L_801B6C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B6C2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B6C4: cyc -= 2; r0 = rd8(r0 + 0);
L_801B6C6: cyc -= 2; CMP(r0, 0xCu);
L_801B6C8: cyc -= 2; if (!fz) { pc = 0x801B714u; goto out; }
L_801B6CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B6CC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_801B6CE: cyc -= 2; r0 = rd8(r0 + 0);
L_801B6D0: cyc -= 2; CMP(r0, 0x0u);
L_801B6D2: cyc -= 2; if (!fz) { pc = 0x801B714u; goto out; }
L_801B6D4: cyc -= 2; r3 = 0x3003F80u;
L_801B6D6: cyc -= 2; r1 = rd8(r3 + 13);
L_801B6D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B6DA: cyc -= 2; r0 &= r1; NZ(r0);
L_801B6DC: cyc -= 2; CMP(r0, 0x0u);
L_801B6DE: cyc -= 2; if (!fz) { pc = 0x801B714u; goto out; }
L_801B6E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801B6E2: cyc -= 2; ADDS(r2, r2, 0x83u);
L_801B6E4: cyc -= 2; r0 = rd8(r2 + 0);
L_801B6E6: cyc -= 2; r1 = rd8(r3 + 13);
L_801B6E8: cyc -= 2; SUBS(r0, r0, r1);
L_801B6EA: cyc -= 2; r3 = 0x1Fu; NZ(r3);
L_801B6EC: cyc -= 2; r0 &= r3; NZ(r0);
L_801B6EE: cyc -= 2; CMP(r0, 0x10u);
L_801B6F0: cyc -= 2; if (fz || fn != fv) { pc = 0x801B700u; goto out; }
L_801B6F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B6F4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_801B6F6: cyc -= 2; r0 = ldr16(r1 + 0);
L_801B6F8: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801B6FA: cyc -= 2; { pc = 0x801B708u; goto out; }
    pc = 0x801B6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_305(void)
{
    REGS();
    switch (pc) {
    case 0x801B700u: goto L_801B700;
    case 0x801B702u: goto L_801B702;
    case 0x801B704u: goto L_801B704;
    case 0x801B706u: goto L_801B706;
    case 0x801B708u: goto L_801B708;
    case 0x801B70Au: goto L_801B70A;
    case 0x801B70Cu: goto L_801B70C;
    case 0x801B70Eu: goto L_801B70E;
    case 0x801B710u: goto L_801B710;
    case 0x801B712u: goto L_801B712;
    case 0x801B714u: goto L_801B714;
    case 0x801B716u: goto L_801B716;
    case 0x801B718u: goto L_801B718;
    case 0x801B71Au: goto L_801B71A;
    case 0x801B71Cu: goto L_801B71C;
    case 0x801B71Eu: goto L_801B71E;
    case 0x801B720u: goto L_801B720;
    case 0x801B722u: goto L_801B722;
    case 0x801B724u: goto L_801B724;
    case 0x801B726u: goto L_801B726;
    case 0x801B728u: goto L_801B728;
    case 0x801B72Au: goto L_801B72A;
    case 0x801B72Cu: goto L_801B72C;
    case 0x801B72Eu: goto L_801B72E;
    case 0x801B730u: goto L_801B730;
    case 0x801B732u: goto L_801B732;
    case 0x801B734u: goto L_801B734;
    case 0x801B736u: goto L_801B736;
    case 0x801B738u: goto L_801B738;
    case 0x801B73Au: goto L_801B73A;
    case 0x801B73Cu: goto L_801B73C;
    case 0x801B73Eu: goto L_801B73E;
    case 0x801B740u: goto L_801B740;
    case 0x801B742u: goto L_801B742;
    case 0x801B744u: goto L_801B744;
    case 0x801B746u: goto L_801B746;
    case 0x801B748u: goto L_801B748;
    case 0x801B74Au: goto L_801B74A;
    case 0x801B74Cu: goto L_801B74C;
    case 0x801B74Eu: goto L_801B74E;
    case 0x801B750u: goto L_801B750;
    case 0x801B752u: goto L_801B752;
    case 0x801B754u: goto L_801B754;
    case 0x801B756u: goto L_801B756;
    case 0x801B758u: goto L_801B758;
    case 0x801B75Au: goto L_801B75A;
    case 0x801B75Cu: goto L_801B75C;
    case 0x801B75Eu: goto L_801B75E;
    case 0x801B760u: goto L_801B760;
    case 0x801B762u: goto L_801B762;
    case 0x801B764u: goto L_801B764;
    case 0x801B766u: goto L_801B766;
    case 0x801B768u: goto L_801B768;
    case 0x801B76Au: goto L_801B76A;
    case 0x801B76Cu: goto L_801B76C;
    case 0x801B76Eu: goto L_801B76E;
    case 0x801B770u: goto L_801B770;
    case 0x801B772u: goto L_801B772;
    case 0x801B774u: goto L_801B774;
    case 0x801B776u: goto L_801B776;
    case 0x801B778u: goto L_801B778;
    case 0x801B77Au: goto L_801B77A;
    case 0x801B77Cu: goto L_801B77C;
    case 0x801B77Eu: goto L_801B77E;
    case 0x801B780u: goto L_801B780;
    case 0x801B782u: goto L_801B782;
    case 0x801B784u: goto L_801B784;
    case 0x801B786u: goto L_801B786;
    case 0x801B788u: goto L_801B788;
    case 0x801B78Au: goto L_801B78A;
    case 0x801B78Cu: goto L_801B78C;
    case 0x801B78Eu: goto L_801B78E;
    case 0x801B790u: goto L_801B790;
    case 0x801B792u: goto L_801B792;
    case 0x801B794u: goto L_801B794;
    case 0x801B796u: goto L_801B796;
    case 0x801B798u: goto L_801B798;
    case 0x801B79Au: goto L_801B79A;
    case 0x801B79Cu: goto L_801B79C;
    case 0x801B79Eu: goto L_801B79E;
    case 0x801B7A0u: goto L_801B7A0;
    case 0x801B7A2u: goto L_801B7A2;
    case 0x801B7A4u: goto L_801B7A4;
    case 0x801B7A6u: goto L_801B7A6;
    case 0x801B7A8u: goto L_801B7A8;
    case 0x801B7AAu: goto L_801B7AA;
    case 0x801B7ACu: goto L_801B7AC;
    case 0x801B7AEu: goto L_801B7AE;
    case 0x801B7B0u: goto L_801B7B0;
    case 0x801B7B2u: goto L_801B7B2;
    case 0x801B7B4u: goto L_801B7B4;
    default: goto bad;
    }
L_801B700: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B702: cyc -= 2; ADDS(r1, r1, 0x82u);
L_801B704: cyc -= 2; r0 = ldr16(r1 + 0);
L_801B706: cyc -= 2; SUBS(r0, r0, 0x40u);
L_801B708: cyc -= 2; w16(r1 + 0, r0);
L_801B70A: cyc -= 2; r1 = rd8(r2 + 0);
L_801B70C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801B70E: cyc -= 2; r0 &= r1; NZ(r0);
L_801B710: cyc -= 2; w8(r2 + 0, r0);
L_801B712: cyc -= 2; w8(r4 + 21, r0);
L_801B714: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B716: cyc -= 2; r14 = 0x806E71Au;
L_801B718: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x801B71Bu; pc = t & ~1u; goto out; }
L_801B71A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801B71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B71E: cyc -= 2; r14 = 0x801B722u;
L_801B720: cyc -= 2; { u32 t = r14 + 378; r14 = 0x801B723u; pc = t & ~1u; goto out; }
L_801B722: cyc -= 2; CMP(r0, 0x0u);
L_801B724: cyc -= 2; if (fz) goto L_801B736;
L_801B726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B728: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B72A: cyc -= 2; r1 = rd8(r0 + 0);
L_801B72C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_801B72E: cyc -= 2; r1 ^= r0; NZ(r1);
L_801B730: cyc -= 2; SUBS(r0, 0u, r1);
L_801B732: cyc -= 2; r0 |= r1; NZ(r0);
L_801B734: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_801B736: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_801B738: cyc -= 2; r0 = ldrsh(r4 + r1);
L_801B73A: cyc -= 2; r2 = 0x3000BF0u;
L_801B73C: cyc -= 2; r1 = ldr16(r2 + 6);
L_801B73E: cyc -= 2; SUBS(r0, r0, r1);
L_801B740: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801B742: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801B744: cyc -= 2; r0 &= r3; NZ(r0);
L_801B746: cyc -= 2; r6 = 0x32u; NZ(r6);
L_801B748: cyc -= 2; r1 = ldrsh(r4 + r6);
L_801B74A: cyc -= 2; r2 = ldr16(r2 + 8);
L_801B74C: cyc -= 2; SUBS(r1, r1, r2);
L_801B74E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801B750: cyc -= 2; r1 &= r3; NZ(r1);
L_801B752: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801B754: cyc -= 2; r0 |= r1; NZ(r0);
L_801B756: cyc -= 2; r1 = 0x3001160u;
L_801B758: cyc -= 2; ADDS(r1, r1, 0x38u);
L_801B75A: cyc -= 2; r1 = rd8(r1 + 0);
L_801B75C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801B75E: cyc -= 2; r14 = 0x7FFF762u;
L_801B760: cyc -= 2; { u32 t = r14 + 3030; r14 = 0x801B763u; pc = t & ~1u; goto out; }
L_801B762: cyc -= 2; CMP(r0, 0x0u);
L_801B764: cyc -= 2; if (!fz) goto L_801B774;
L_801B766: cyc -= 2; CMP(r5, 0x0u);
L_801B768: cyc -= 2; if (!fz) { pc = 0x801B7C8u; goto out; }
L_801B76A: cyc -= 2; r1 = 0x8003EDCu;
L_801B76C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B76E: cyc -= 2; r14 = 0x8003772u;
L_801B770: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x801B773u; pc = t & ~1u; goto out; }
L_801B772: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801B774: cyc -= 2; CMP(r5, 0x0u);
L_801B776: cyc -= 2; if (!fz) { pc = 0x801B7C8u; goto out; }
L_801B778: cyc -= 2; r0 = rd8(r4 + 14);
L_801B77A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B77C: cyc -= 2; w8(r4 + 14, r0);
L_801B77E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801B780: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801B782: cyc -= 2; CMP(r0, 0xBu);
L_801B784: cyc -= 2; if (fc && !fz) goto L_801B78C;
L_801B786: cyc -= 2; r0 = ldr16(r4 + 36);
L_801B788: cyc -= 2; SUBS(r0, r0, 0x10u);
L_801B78A: cyc -= 2; w16(r4 + 36, r0);
L_801B78C: cyc -= 2; r0 = rd8(r4 + 14);
L_801B78E: cyc -= 2; CMP(r0, 0x0u);
L_801B790: cyc -= 2; if (!fz) goto L_801B794;
L_801B792: cyc -= 2; r5 = 0x1u; NZ(r5);
L_801B794: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B796: cyc -= 2; ADDS(r0, r0, 0x41u);
L_801B798: cyc -= 2; r1 = rd8(r0 + 0);
L_801B79A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B79C: cyc -= 2; r0 &= r1; NZ(r0);
L_801B79E: cyc -= 2; CMP(r0, 0x0u);
L_801B7A0: cyc -= 2; if (fz) goto L_801B7A4;
L_801B7A2: cyc -= 2; r5 = 0x1u; NZ(r5);
L_801B7A4: cyc -= 2; CMP(r5, 0x0u);
L_801B7A6: cyc -= 2; if (fz) { pc = 0x801B7DCu; goto out; }
L_801B7A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B7AA: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B7AC: cyc -= 2; r0 = rd8(r0 + 0);
L_801B7AE: cyc -= 2; CMP(r0, 0xCu);
L_801B7B0: cyc -= 2; if (!fz) { pc = 0x801B7C4u; goto out; }
L_801B7B2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801B7B4: cyc -= 2; { pc = 0x801B7CAu; goto out; }
    pc = 0x801B7B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_306(void)
{
    REGS();
    switch (pc) {
    case 0x801B7C4u: goto L_801B7C4;
    case 0x801B7C6u: goto L_801B7C6;
    case 0x801B7C8u: goto L_801B7C8;
    case 0x801B7CAu: goto L_801B7CA;
    case 0x801B7CCu: goto L_801B7CC;
    case 0x801B7CEu: goto L_801B7CE;
    case 0x801B7D0u: goto L_801B7D0;
    case 0x801B7D2u: goto L_801B7D2;
    case 0x801B7D4u: goto L_801B7D4;
    case 0x801B7D6u: goto L_801B7D6;
    case 0x801B7D8u: goto L_801B7D8;
    case 0x801B7DAu: goto L_801B7DA;
    case 0x801B7DCu: goto L_801B7DC;
    default: goto bad;
    }
L_801B7C4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_801B7C6: cyc -= 2; goto L_801B7CA;
L_801B7C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B7CA: cyc -= 2; w8(r4 + 14, r0);
L_801B7CC: cyc -= 2; CMP(r5, 0x0u);
L_801B7CE: cyc -= 2; if (fz) goto L_801B7DC;
L_801B7D0: cyc -= 2; r0 = rd8(r4 + 12);
L_801B7D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801B7D4: cyc -= 2; w8(r4 + 12, r0);
L_801B7D6: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_801B7D8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801B7DA: cyc -= 2; w16(r4 + 36, r0);
L_801B7DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_307(void)
{
    REGS();
    switch (pc) {
    case 0x801B7E0u: goto L_801B7E0;
    case 0x801B7E2u: goto L_801B7E2;
    case 0x801B7E4u: goto L_801B7E4;
    case 0x801B7E6u: goto L_801B7E6;
    case 0x801B7E8u: goto L_801B7E8;
    case 0x801B7EAu: goto L_801B7EA;
    case 0x801B7ECu: goto L_801B7EC;
    case 0x801B7EEu: goto L_801B7EE;
    case 0x801B7F0u: goto L_801B7F0;
    case 0x801B7F2u: goto L_801B7F2;
    case 0x801B7F4u: goto L_801B7F4;
    case 0x801B7F6u: goto L_801B7F6;
    case 0x801B7F8u: goto L_801B7F8;
    case 0x801B7FAu: goto L_801B7FA;
    case 0x801B7FCu: goto L_801B7FC;
    case 0x801B7FEu: goto L_801B7FE;
    case 0x801B800u: goto L_801B800;
    case 0x801B802u: goto L_801B802;
    case 0x801B804u: goto L_801B804;
    case 0x801B806u: goto L_801B806;
    case 0x801B808u: goto L_801B808;
    case 0x801B80Au: goto L_801B80A;
    case 0x801B80Cu: goto L_801B80C;
    case 0x801B80Eu: goto L_801B80E;
    case 0x801B810u: goto L_801B810;
    case 0x801B812u: goto L_801B812;
    case 0x801B814u: goto L_801B814;
    case 0x801B816u: goto L_801B816;
    case 0x801B818u: goto L_801B818;
    case 0x801B81Au: goto L_801B81A;
    case 0x801B81Cu: goto L_801B81C;
    case 0x801B81Eu: goto L_801B81E;
    case 0x801B820u: goto L_801B820;
    case 0x801B822u: goto L_801B822;
    case 0x801B824u: goto L_801B824;
    case 0x801B826u: goto L_801B826;
    case 0x801B828u: goto L_801B828;
    case 0x801B82Au: goto L_801B82A;
    case 0x801B82Cu: goto L_801B82C;
    case 0x801B82Eu: goto L_801B82E;
    case 0x801B830u: goto L_801B830;
    case 0x801B832u: goto L_801B832;
    default: goto bad;
    }
L_801B7E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B7E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801B7E4: cyc -= 2; r14 = 0x801B7E8u;
L_801B7E6: cyc -= 2; { u32 t = r14 + 84; r14 = 0x801B7E9u; pc = t & ~1u; goto out; }
L_801B7E8: cyc -= 2; r0 = rd8(r5 + 14);
L_801B7EA: cyc -= 2; CMP(r0, 0x0u);
L_801B7EC: cyc -= 2; if (fz) goto L_801B7F4;
L_801B7EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801B7F0: cyc -= 2; w8(r5 + 14, r0);
L_801B7F2: cyc -= 2; goto L_801B832;
L_801B7F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B7F6: cyc -= 2; r14 = 0x801B7FAu;
L_801B7F8: cyc -= 2; { u32 t = r14 + 162; r14 = 0x801B7FBu; pc = t & ~1u; goto out; }
L_801B7FA: cyc -= 2; r2 = ldr16(r5 + 36);
L_801B7FC: cyc -= 2; r0 = 0x24u; NZ(r0);
L_801B7FE: cyc -= 2; r1 = ldrsh(r5 + r0);
L_801B800: cyc -= 2; r0 = 0x27Fu;
L_801B802: cyc -= 2; CMP(r1, r0);
L_801B804: cyc -= 2; if (!fz && fn == fv) goto L_801B80C;
L_801B806: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801B808: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801B80A: cyc -= 2; w16(r5 + 36, r0);
L_801B80C: cyc -= 2; r4 = 0x3001160u;
L_801B80E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B810: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B812: cyc -= 2; r14 = 0x8003816u;
L_801B814: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x801B817u; pc = t & ~1u; goto out; }
L_801B816: cyc -= 2; w8(r5 + 21, r0);
L_801B818: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B81A: cyc -= 2; r14 = 0x806E81Eu;
L_801B81C: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x801B81Fu; pc = t & ~1u; goto out; }
L_801B81E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801B820: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B822: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801B824: cyc -= 2; r3 = 0x2u; NZ(r3);
L_801B826: cyc -= 2; r14 = 0x800382Au;
L_801B828: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x801B82Bu; pc = t & ~1u; goto out; }
L_801B82A: cyc -= 2; CMP(r0, 0x0u);
L_801B82C: cyc -= 2; if (fz) goto L_801B832;
L_801B82E: cyc -= 2; r14 = 0x805D832u;
L_801B830: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x801B833u; pc = t & ~1u; goto out; }
L_801B832: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B834u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_308(void)
{
    REGS();
    switch (pc) {
    case 0x801B83Cu: goto L_801B83C;
    case 0x801B83Eu: goto L_801B83E;
    case 0x801B840u: goto L_801B840;
    case 0x801B842u: goto L_801B842;
    case 0x801B844u: goto L_801B844;
    case 0x801B846u: goto L_801B846;
    case 0x801B848u: goto L_801B848;
    case 0x801B84Au: goto L_801B84A;
    case 0x801B84Cu: goto L_801B84C;
    case 0x801B84Eu: goto L_801B84E;
    case 0x801B850u: goto L_801B850;
    case 0x801B852u: goto L_801B852;
    case 0x801B854u: goto L_801B854;
    case 0x801B856u: goto L_801B856;
    case 0x801B858u: goto L_801B858;
    case 0x801B85Au: goto L_801B85A;
    case 0x801B85Cu: goto L_801B85C;
    case 0x801B85Eu: goto L_801B85E;
    case 0x801B860u: goto L_801B860;
    case 0x801B862u: goto L_801B862;
    case 0x801B864u: goto L_801B864;
    case 0x801B866u: goto L_801B866;
    case 0x801B868u: goto L_801B868;
    case 0x801B86Au: goto L_801B86A;
    case 0x801B86Cu: goto L_801B86C;
    case 0x801B86Eu: goto L_801B86E;
    case 0x801B870u: goto L_801B870;
    case 0x801B872u: goto L_801B872;
    case 0x801B874u: goto L_801B874;
    case 0x801B876u: goto L_801B876;
    case 0x801B878u: goto L_801B878;
    case 0x801B87Au: goto L_801B87A;
    case 0x801B87Cu: goto L_801B87C;
    case 0x801B87Eu: goto L_801B87E;
    case 0x801B880u: goto L_801B880;
    case 0x801B882u: goto L_801B882;
    case 0x801B884u: goto L_801B884;
    default: goto bad;
    }
L_801B83C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801B83E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801B840: cyc -= 2; r0 = 0xCu; NZ(r0);
L_801B842: cyc -= 2; r14 = 0x8053846u;
L_801B844: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x801B847u; pc = t & ~1u; goto out; }
L_801B846: cyc -= 2; CMP(r0, 0x1u);
L_801B848: cyc -= 2; if (fz) goto L_801B858;
L_801B84A: cyc -= 2; CMP(r0, 0x1u);
L_801B84C: cyc -= 2; if (!fc) goto L_801B854;
L_801B84E: cyc -= 2; CMP(r0, 0x2u);
L_801B850: cyc -= 2; if (fz) goto L_801B85C;
L_801B852: cyc -= 2; goto L_801B85E;
L_801B854: cyc -= 2; r4 = 0x1u; NZ(r4);
L_801B856: cyc -= 2; goto L_801B85E;
L_801B858: cyc -= 2; r4 = 0x2u; NZ(r4);
L_801B85A: cyc -= 2; goto L_801B85E;
L_801B85C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801B85E: cyc -= 2; r3 = 0x3003F80u;
L_801B860: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801B862: cyc -= 2; ADDS(r0, r0, 0x90u);
L_801B864: cyc -= 2; r0 = ldr16(r0 + 0);
L_801B866: cyc -= 2; r4 &= r0; NZ(r4);
L_801B868: cyc -= 2; CMP(r4, 0x0u);
L_801B86A: cyc -= 2; if (!fz) { pc = 0x801B88Cu; goto out; }
L_801B86C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801B86E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_801B870: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B872: cyc -= 2; w8(r1 + 0, r0);
L_801B874: cyc -= 2; r2 = rd8(r3 + 10);
L_801B876: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801B878: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801B87A: cyc -= 2; r0 &= r2; NZ(r0);
L_801B87C: cyc -= 2; w8(r3 + 10, r0);
L_801B87E: cyc -= 2; r0 = rd8(r3 + 11);
L_801B880: cyc -= 2; r1 &= r0; NZ(r1);
L_801B882: cyc -= 2; w8(r3 + 11, r1);
L_801B884: cyc -= 2; { pc = 0x801B89Au; goto out; }
    pc = 0x801B886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_309(void)
{
    REGS();
    switch (pc) {
    case 0x801B88Cu: goto L_801B88C;
    case 0x801B88Eu: goto L_801B88E;
    case 0x801B890u: goto L_801B890;
    case 0x801B892u: goto L_801B892;
    case 0x801B894u: goto L_801B894;
    case 0x801B896u: goto L_801B896;
    case 0x801B898u: goto L_801B898;
    case 0x801B89Au: goto L_801B89A;
    case 0x801B89Cu: goto L_801B89C;
    case 0x801B89Eu: goto L_801B89E;
    case 0x801B8A0u: goto L_801B8A0;
    case 0x801B8A2u: goto L_801B8A2;
    case 0x801B8A4u: goto L_801B8A4;
    case 0x801B8A6u: goto L_801B8A6;
    case 0x801B8A8u: goto L_801B8A8;
    case 0x801B8AAu: goto L_801B8AA;
    case 0x801B8ACu: goto L_801B8AC;
    case 0x801B8AEu: goto L_801B8AE;
    case 0x801B8B0u: goto L_801B8B0;
    case 0x801B8B2u: goto L_801B8B2;
    case 0x801B8B4u: goto L_801B8B4;
    case 0x801B8B6u: goto L_801B8B6;
    case 0x801B8B8u: goto L_801B8B8;
    case 0x801B8BAu: goto L_801B8BA;
    case 0x801B8BCu: goto L_801B8BC;
    case 0x801B8BEu: goto L_801B8BE;
    case 0x801B8C0u: goto L_801B8C0;
    case 0x801B8C2u: goto L_801B8C2;
    case 0x801B8C4u: goto L_801B8C4;
    case 0x801B8C6u: goto L_801B8C6;
    case 0x801B8C8u: goto L_801B8C8;
    case 0x801B8CAu: goto L_801B8CA;
    default: goto bad;
    }
L_801B88C: cyc -= 2; r1 = rd8(r3 + 10);
L_801B88E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B890: cyc -= 2; r1 |= r0; NZ(r1);
L_801B892: cyc -= 2; w8(r3 + 10, r1);
L_801B894: cyc -= 2; r1 = rd8(r3 + 11);
L_801B896: cyc -= 2; r0 |= r1; NZ(r0);
L_801B898: cyc -= 2; w8(r3 + 11, r0);
L_801B89A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801B89C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801B89E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B8A0: cyc -= 2; r0 = rd8(r4 + 11);
L_801B8A2: cyc -= 2; CMP(r0, 0x0u);
L_801B8A4: cyc -= 2; if (!fz) goto L_801B8AC;
L_801B8A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B8A8: cyc -= 2; r14 = 0x80038ACu;
L_801B8AA: cyc -= 2; { u32 t = r14 + 3336; r14 = 0x801B8ADu; pc = t & ~1u; goto out; }
L_801B8AC: cyc -= 2; r0 = rd8(r4 + 21);
L_801B8AE: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801B8B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801B8B2: cyc -= 2; r3 = 0x80B6F56u;
L_801B8B4: cyc -= 2; ADDS(r1, r0, r3);
L_801B8B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B8B8: cyc -= 2; r2 = ldrsb(r1 + r2);
L_801B8BA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801B8BC: cyc -= 2; ADDS(r0, r0, r3);
L_801B8BE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801B8C0: cyc -= 2; r3 = ldrsb(r0 + r3);
L_801B8C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B8C4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801B8C6: cyc -= 2; r14 = 0x80078CAu;
L_801B8C8: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x801B8CBu; pc = t & ~1u; goto out; }
L_801B8CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B8CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_310(void)
{
    REGS();
    switch (pc) {
    case 0x801B8D0u: goto L_801B8D0;
    case 0x801B8D2u: goto L_801B8D2;
    case 0x801B8D4u: goto L_801B8D4;
    case 0x801B8D6u: goto L_801B8D6;
    case 0x801B8D8u: goto L_801B8D8;
    case 0x801B8DAu: goto L_801B8DA;
    case 0x801B8DCu: goto L_801B8DC;
    case 0x801B8DEu: goto L_801B8DE;
    case 0x801B8E0u: goto L_801B8E0;
    default: goto bad;
    }
L_801B8D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B8D2: cyc -= 2; r2 = 0x80B6F68u;
L_801B8D4: cyc -= 2; r1 = rd8(r0 + 12);
L_801B8D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801B8D8: cyc -= 2; ADDS(r1, r1, r2);
L_801B8DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_801B8DC: cyc -= 2; r14 = 0x80008E0u;
L_801B8DE: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x801B8E1u; pc = t & ~1u; goto out; }
L_801B8E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_311(void)
{
    REGS();
    switch (pc) {
    case 0x801B8E8u: goto L_801B8E8;
    case 0x801B8EAu: goto L_801B8EA;
    case 0x801B8ECu: goto L_801B8EC;
    case 0x801B8EEu: goto L_801B8EE;
    case 0x801B8F0u: goto L_801B8F0;
    case 0x801B8F2u: goto L_801B8F2;
    case 0x801B8F4u: goto L_801B8F4;
    case 0x801B8F6u: goto L_801B8F6;
    case 0x801B8F8u: goto L_801B8F8;
    case 0x801B8FAu: goto L_801B8FA;
    case 0x801B8FCu: goto L_801B8FC;
    case 0x801B8FEu: goto L_801B8FE;
    case 0x801B900u: goto L_801B900;
    case 0x801B902u: goto L_801B902;
    case 0x801B904u: goto L_801B904;
    case 0x801B906u: goto L_801B906;
    case 0x801B908u: goto L_801B908;
    case 0x801B90Au: goto L_801B90A;
    case 0x801B90Cu: goto L_801B90C;
    case 0x801B90Eu: goto L_801B90E;
    case 0x801B910u: goto L_801B910;
    case 0x801B912u: goto L_801B912;
    case 0x801B914u: goto L_801B914;
    case 0x801B916u: goto L_801B916;
    case 0x801B918u: goto L_801B918;
    case 0x801B91Au: goto L_801B91A;
    case 0x801B91Cu: goto L_801B91C;
    case 0x801B91Eu: goto L_801B91E;
    case 0x801B920u: goto L_801B920;
    case 0x801B922u: goto L_801B922;
    case 0x801B924u: goto L_801B924;
    case 0x801B926u: goto L_801B926;
    default: goto bad;
    }
L_801B8E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801B8EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B8EC: cyc -= 2; r1 = 0x3003F80u;
L_801B8EE: cyc -= 2; r0 = rd8(r1 + 30);
L_801B8F0: cyc -= 2; CMP(r0, 0x0u);
L_801B8F2: cyc -= 2; if (fz) { pc = 0x801B92Cu; goto out; }
L_801B8F4: cyc -= 2; w32(r1 + 44, r4);
L_801B8F6: cyc -= 2; r1 = rd8(r4 + 16);
L_801B8F8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801B8FA: cyc -= 2; r0 |= r1; NZ(r0);
L_801B8FC: cyc -= 2; w8(r4 + 16, r0);
L_801B8FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B900: cyc -= 2; w8(r4 + 12, r0);
L_801B902: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801B904: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_801B906: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801B908: cyc -= 2; w8(r1 + 0, r0);
L_801B90A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B90C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801B90E: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801B910: cyc -= 2; r14 = 0x80AC914u;
L_801B912: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x801B915u; pc = t & ~1u; goto out; }
L_801B914: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B916: cyc -= 2; r14 = 0x807891Au;
L_801B918: cyc -= 2; { u32 t = r14 + 3306; r14 = 0x801B91Bu; pc = t & ~1u; goto out; }
L_801B91A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B91C: cyc -= 2; r14 = 0x8016920u;
L_801B91E: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x801B921u; pc = t & ~1u; goto out; }
L_801B920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B922: cyc -= 2; r14 = 0x801B926u;
L_801B924: cyc -= 2; { u32 t = r14 + 14; r14 = 0x801B927u; pc = t & ~1u; goto out; }
L_801B926: cyc -= 2; { pc = 0x801B930u; goto out; }
    pc = 0x801B928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_312(void)
{
    REGS();
    switch (pc) {
    case 0x801B92Cu: goto L_801B92C;
    case 0x801B92Eu: goto L_801B92E;
    case 0x801B930u: goto L_801B930;
    default: goto bad;
    }
L_801B92C: cyc -= 2; r14 = 0x805D930u;
L_801B92E: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x801B931u; pc = t & ~1u; goto out; }
L_801B930: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_313(void)
{
    REGS();
    switch (pc) {
    case 0x801B934u: goto L_801B934;
    case 0x801B936u: goto L_801B936;
    case 0x801B938u: goto L_801B938;
    case 0x801B93Au: goto L_801B93A;
    case 0x801B93Cu: goto L_801B93C;
    case 0x801B93Eu: goto L_801B93E;
    case 0x801B940u: goto L_801B940;
    case 0x801B942u: goto L_801B942;
    default: goto bad;
    }
L_801B934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801B936: cyc -= 2; r1 = 0x3003F80u;
L_801B938: cyc -= 2; r2 = ldr32(r1 + 44);
L_801B93A: cyc -= 2; CMP(r2, r0);
L_801B93C: cyc -= 2; if (fz) { pc = 0x801B948u; goto out; }
L_801B93E: cyc -= 2; r14 = 0x805D942u;
L_801B940: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x801B943u; pc = t & ~1u; goto out; }
L_801B942: cyc -= 2; { pc = 0x801B96Cu; goto out; }
    pc = 0x801B944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_314(void)
{
    REGS();
    switch (pc) {
    case 0x801B948u: goto L_801B948;
    case 0x801B94Au: goto L_801B94A;
    case 0x801B94Cu: goto L_801B94C;
    case 0x801B94Eu: goto L_801B94E;
    case 0x801B950u: goto L_801B950;
    case 0x801B952u: goto L_801B952;
    case 0x801B954u: goto L_801B954;
    case 0x801B956u: goto L_801B956;
    case 0x801B958u: goto L_801B958;
    case 0x801B95Au: goto L_801B95A;
    case 0x801B95Cu: goto L_801B95C;
    case 0x801B95Eu: goto L_801B95E;
    case 0x801B960u: goto L_801B960;
    case 0x801B962u: goto L_801B962;
    case 0x801B964u: goto L_801B964;
    case 0x801B966u: goto L_801B966;
    case 0x801B968u: goto L_801B968;
    case 0x801B96Au: goto L_801B96A;
    case 0x801B96Cu: goto L_801B96C;
    default: goto bad;
    }
L_801B948: cyc -= 2; r0 = rd8(r1 + 30);
L_801B94A: cyc -= 2; CMP(r0, 0x0u);
L_801B94C: cyc -= 2; if (!fz) goto L_801B956;
L_801B94E: cyc -= 2; w32(r1 + 44, r0);
L_801B950: cyc -= 2; r14 = 0x805D954u;
L_801B952: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x801B955u; pc = t & ~1u; goto out; }
L_801B954: cyc -= 2; goto L_801B96C;
L_801B956: cyc -= 2; r1 = rd8(r2 + 16);
L_801B958: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801B95A: cyc -= 2; r0 |= r1; NZ(r0);
L_801B95C: cyc -= 2; w8(r2 + 16, r0);
L_801B95E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801B960: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_801B962: cyc -= 2; r0 = 0x21u; NZ(r0);
L_801B964: cyc -= 2; w8(r1 + 0, r0);
L_801B966: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801B968: cyc -= 2; r14 = 0x801B96Cu;
L_801B96A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x801B96Du; pc = t & ~1u; goto out; }
L_801B96C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801B96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_315(void)
{
    REGS();
    switch (pc) {
    case 0x801B970u: goto L_801B970;
    case 0x801B972u: goto L_801B972;
    case 0x801B974u: goto L_801B974;
    case 0x801B976u: goto L_801B976;
    case 0x801B978u: goto L_801B978;
    case 0x801B97Au: goto L_801B97A;
    case 0x801B97Cu: goto L_801B97C;
    case 0x801B97Eu: goto L_801B97E;
    case 0x801B980u: goto L_801B980;
    case 0x801B982u: goto L_801B982;
    case 0x801B984u: goto L_801B984;
    case 0x801B986u: goto L_801B986;
    case 0x801B988u: goto L_801B988;
    case 0x801B98Au: goto L_801B98A;
    case 0x801B98Cu: goto L_801B98C;
    case 0x801B98Eu: goto L_801B98E;
    case 0x801B990u: goto L_801B990;
    default: goto bad;
    }
L_801B970: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801B972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801B974: cyc -= 2; r1 = rd8(r4 + 20);
L_801B976: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801B978: cyc -= 2; r0 &= r1; NZ(r0);
L_801B97A: cyc -= 2; CMP(r0, 0x0u);
L_801B97C: cyc -= 2; if (fz) { pc = 0x801B998u; goto out; }
L_801B97E: cyc -= 2; r3 = 0x3001160u;
L_801B980: cyc -= 2; r1 = rd8(r3 + 24);
L_801B982: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_801B984: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_801B986: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801B988: cyc -= 2; r1 ^= r0; NZ(r1);
L_801B98A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801B98C: cyc -= 2; r2 = rd8(r4 + 24);
L_801B98E: cyc -= 2; SUBS(r0, r0, 0x42u);
L_801B990: cyc -= 2; { pc = 0x801B9A6u; goto out; }
    pc = 0x801B992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_316(void)
{
    REGS();
    switch (pc) {
    case 0x801B998u: goto L_801B998;
    case 0x801B99Au: goto L_801B99A;
    case 0x801B99Cu: goto L_801B99C;
    case 0x801B99Eu: goto L_801B99E;
    case 0x801B9A0u: goto L_801B9A0;
    case 0x801B9A2u: goto L_801B9A2;
    case 0x801B9A4u: goto L_801B9A4;
    case 0x801B9A6u: goto L_801B9A6;
    case 0x801B9A8u: goto L_801B9A8;
    case 0x801B9AAu: goto L_801B9AA;
    case 0x801B9ACu: goto L_801B9AC;
    case 0x801B9AEu: goto L_801B9AE;
    case 0x801B9B0u: goto L_801B9B0;
    case 0x801B9B2u: goto L_801B9B2;
    case 0x801B9B4u: goto L_801B9B4;
    case 0x801B9B6u: goto L_801B9B6;
    case 0x801B9B8u: goto L_801B9B8;
    case 0x801B9BAu: goto L_801B9BA;
    case 0x801B9BCu: goto L_801B9BC;
    case 0x801B9BEu: goto L_801B9BE;
    case 0x801B9C0u: goto L_801B9C0;
    case 0x801B9C2u: goto L_801B9C2;
    case 0x801B9C4u: goto L_801B9C4;
    case 0x801B9C6u: goto L_801B9C6;
    case 0x801B9C8u: goto L_801B9C8;
    case 0x801B9CAu: goto L_801B9CA;
    case 0x801B9CCu: goto L_801B9CC;
    default: goto bad;
    }
L_801B998: cyc -= 2; r3 = 0x3001160u;
L_801B99A: cyc -= 2; r0 = rd8(r3 + 24);
L_801B99C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_801B99E: cyc -= 2; r1 &= r0; NZ(r1);
L_801B9A0: cyc -= 2; r2 = rd8(r4 + 24);
L_801B9A2: cyc -= 2; r0 = 0x41u; NZ(r0);
L_801B9A4: cyc -= 2; SUBS(r0, 0u, r0);
L_801B9A6: cyc -= 2; r0 &= r2; NZ(r0);
L_801B9A8: cyc -= 2; r0 |= r1; NZ(r0);
L_801B9AA: cyc -= 2; w8(r4 + 24, r0);
L_801B9AC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801B9AE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_801B9B0: cyc -= 2; r0 = rd8(r0 + 0);
L_801B9B2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801B9B4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801B9B6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801B9B8: cyc -= 2; CMP(r0, 0x3u);
L_801B9BA: cyc -= 2; if (fc && !fz) { pc = 0x801B9D4u; goto out; }
L_801B9BC: cyc -= 2; r0 = rd8(r3 + 30);
L_801B9BE: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_801B9C0: cyc -= 2; w8(r4 + 30, r0);
L_801B9C2: cyc -= 2; r1 = rd8(r4 + 30);
L_801B9C4: cyc -= 2; r2 = ldr16(r4 + 18);
L_801B9C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801B9C8: cyc -= 2; r14 = 0x80039CCu;
L_801B9CA: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x801B9CDu; pc = t & ~1u; goto out; }
L_801B9CC: cyc -= 2; { pc = 0x801B9D8u; goto out; }
    pc = 0x801B9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_317(void)
{
    REGS();
    switch (pc) {
    case 0x801B9D4u: goto L_801B9D4;
    case 0x801B9D6u: goto L_801B9D6;
    case 0x801B9D8u: goto L_801B9D8;
    case 0x801B9DAu: goto L_801B9DA;
    case 0x801B9DCu: goto L_801B9DC;
    case 0x801B9DEu: goto L_801B9DE;
    case 0x801B9E0u: goto L_801B9E0;
    case 0x801B9E2u: goto L_801B9E2;
    case 0x801B9E4u: goto L_801B9E4;
    case 0x801B9E6u: goto L_801B9E6;
    case 0x801B9E8u: goto L_801B9E8;
    case 0x801B9EAu: goto L_801B9EA;
    case 0x801B9ECu: goto L_801B9EC;
    case 0x801B9EEu: goto L_801B9EE;
    case 0x801B9F0u: goto L_801B9F0;
    case 0x801B9F2u: goto L_801B9F2;
    case 0x801B9F4u: goto L_801B9F4;
    case 0x801B9F6u: goto L_801B9F6;
    case 0x801B9F8u: goto L_801B9F8;
    case 0x801B9FAu: goto L_801B9FA;
    case 0x801B9FCu: goto L_801B9FC;
    case 0x801B9FEu: goto L_801B9FE;
    case 0x801BA00u: goto L_801BA00;
    case 0x801BA02u: goto L_801BA02;
    case 0x801BA04u: goto L_801BA04;
    case 0x801BA06u: goto L_801BA06;
    case 0x801BA08u: goto L_801BA08;
    case 0x801BA0Au: goto L_801BA0A;
    case 0x801BA0Cu: goto L_801BA0C;
    case 0x801BA0Eu: goto L_801BA0E;
    case 0x801BA10u: goto L_801BA10;
    case 0x801BA12u: goto L_801BA12;
    case 0x801BA14u: goto L_801BA14;
    default: goto bad;
    }
L_801B9D4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801B9D6: cyc -= 2; w8(r4 + 30, r0);
L_801B9D8: cyc -= 2; r3 = rd8(r4 + 20);
L_801B9DA: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_801B9DC: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_801B9DE: cyc -= 2; r1 = 0x80B6F78u;
L_801B9E0: cyc -= 2; ADDS(r0, r0, r1);
L_801B9E2: cyc -= 2; w32(r4 + 72, r0);
L_801B9E4: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_801B9E6: cyc -= 2; r0 = 0x80B6F70u;
L_801B9E8: cyc -= 2; ADDS(r3, r3, r0);
L_801B9EA: cyc -= 2; r0 = 0x3003F80u;
L_801B9EC: cyc -= 2; ADDS(r0, r0, 0xACu);
L_801B9EE: cyc -= 2; r0 = ldr16(r0 + 0);
L_801B9F0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801B9F2: cyc -= 2; r1 &= r0; NZ(r1);
L_801B9F4: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_801B9F6: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_801B9F8: cyc -= 2; SUBS(r1, 0u, r1);
L_801B9FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_801B9FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801B9FE: cyc -= 2; r2 = ldrsb(r3 + r2);
L_801BA00: cyc -= 2; r3 = rd8(r3 + 1);
L_801BA02: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_801BA04: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_801BA06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BA08: cyc -= 2; r14 = 0x8007A0Cu;
L_801BA0A: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x801BA0Du; pc = t & ~1u; goto out; }
L_801BA0C: cyc -= 2; r1 = 0x3001160u;
L_801BA0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BA10: cyc -= 2; r14 = 0x8077A14u;
L_801BA12: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x801BA15u; pc = t & ~1u; goto out; }
L_801BA14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BA16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_318(void)
{
    REGS();
    switch (pc) {
    case 0x801BA28u: goto L_801BA28;
    case 0x801BA2Au: goto L_801BA2A;
    case 0x801BA2Cu: goto L_801BA2C;
    case 0x801BA2Eu: goto L_801BA2E;
    case 0x801BA30u: goto L_801BA30;
    case 0x801BA32u: goto L_801BA32;
    case 0x801BA34u: goto L_801BA34;
    case 0x801BA36u: goto L_801BA36;
    case 0x801BA38u: goto L_801BA38;
    case 0x801BA3Au: goto L_801BA3A;
    case 0x801BA3Cu: goto L_801BA3C;
    case 0x801BA3Eu: goto L_801BA3E;
    case 0x801BA40u: goto L_801BA40;
    case 0x801BA42u: goto L_801BA42;
    case 0x801BA44u: goto L_801BA44;
    case 0x801BA46u: goto L_801BA46;
    case 0x801BA48u: goto L_801BA48;
    default: goto bad;
    }
L_801BA28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801BA2A: cyc -= 2; r2 = rd8(r0 + 16);
L_801BA2C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801BA2E: cyc -= 2; r1 &= r2; NZ(r1);
L_801BA30: cyc -= 2; w8(r0 + 16, r1);
L_801BA32: cyc -= 2; r14 = 0x8016A36u;
L_801BA34: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x801BA37u; pc = t & ~1u; goto out; }
L_801BA36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BA38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801BA3A: cyc -= 2; r2 = 0x80B6F98u;
L_801BA3C: cyc -= 2; r1 = rd8(r0 + 12);
L_801BA3E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801BA40: cyc -= 2; ADDS(r1, r1, r2);
L_801BA42: cyc -= 2; r1 = ldr32(r1 + 0);
L_801BA44: cyc -= 2; r14 = 0x8000A48u;
L_801BA46: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x801BA49u; pc = t & ~1u; goto out; }
L_801BA48: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BA4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_319(void)
{
    REGS();
    switch (pc) {
    case 0x801BA50u: goto L_801BA50;
    case 0x801BA52u: goto L_801BA52;
    case 0x801BA54u: goto L_801BA54;
    case 0x801BA56u: goto L_801BA56;
    case 0x801BA58u: goto L_801BA58;
    case 0x801BA5Au: goto L_801BA5A;
    case 0x801BA5Cu: goto L_801BA5C;
    case 0x801BA5Eu: goto L_801BA5E;
    case 0x801BA60u: goto L_801BA60;
    case 0x801BA62u: goto L_801BA62;
    case 0x801BA64u: goto L_801BA64;
    case 0x801BA66u: goto L_801BA66;
    case 0x801BA68u: goto L_801BA68;
    case 0x801BA6Au: goto L_801BA6A;
    case 0x801BA6Cu: goto L_801BA6C;
    case 0x801BA6Eu: goto L_801BA6E;
    case 0x801BA70u: goto L_801BA70;
    case 0x801BA72u: goto L_801BA72;
    case 0x801BA74u: goto L_801BA74;
    case 0x801BA76u: goto L_801BA76;
    case 0x801BA78u: goto L_801BA78;
    case 0x801BA7Au: goto L_801BA7A;
    case 0x801BA7Cu: goto L_801BA7C;
    case 0x801BA7Eu: goto L_801BA7E;
    case 0x801BA80u: goto L_801BA80;
    default: goto bad;
    }
L_801BA50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801BA52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801BA54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801BA56: cyc -= 2; ADDS(r1, r1, 0x68u);
L_801BA58: cyc -= 2; r0 = rd8(r1 + 0);
L_801BA5A: cyc -= 2; CMP(r0, 0x36u);
L_801BA5C: cyc -= 2; if (!fz) goto L_801BA62;
L_801BA5E: cyc -= 2; r0 = 0x36u; NZ(r0);
L_801BA60: cyc -= 2; goto L_801BA6C;
L_801BA62: cyc -= 2; r1 = rd8(r1 + 0);
L_801BA64: cyc -= 2; r0 = 0x2002A40u;
L_801BA66: cyc -= 2; ADDS(r0, r0, r1);
L_801BA68: cyc -= 2; ADDS(r0, r0, 0x9Au);
L_801BA6A: cyc -= 2; r0 = rd8(r0 + 0);
L_801BA6C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801BA6E: cyc -= 2; ADDS(r1, r1, 0x6Fu);
L_801BA70: cyc -= 2; w8(r1 + 0, r0);
L_801BA72: cyc -= 2; SUBS(r0, r0, 0x20u);
L_801BA74: cyc -= 2; CMP(r0, 0x11u);
L_801BA76: cyc -= 2; if (fc && !fz) { pc = 0x801BB3Au; goto out; }
L_801BA78: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BA7A: cyc -= 2; r1 = 0x801BA8Cu;
L_801BA7C: cyc -= 2; ADDS(r0, r0, r1);
L_801BA7E: cyc -= 2; r0 = ldr32(r0 + 0);
L_801BA80: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BA82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_320(void)
{
    REGS();
    switch (pc) {
    case 0x801BAD4u: goto L_801BAD4;
    case 0x801BAD6u: goto L_801BAD6;
    case 0x801BAD8u: goto L_801BAD8;
    case 0x801BADAu: goto L_801BADA;
    case 0x801BADCu: goto L_801BADC;
    case 0x801BADEu: goto L_801BADE;
    case 0x801BAE0u: goto L_801BAE0;
    case 0x801BAE2u: goto L_801BAE2;
    case 0x801BAE4u: goto L_801BAE4;
    case 0x801BAE6u: goto L_801BAE6;
    case 0x801BAE8u: goto L_801BAE8;
    case 0x801BAEAu: goto L_801BAEA;
    case 0x801BAECu: goto L_801BAEC;
    case 0x801BAEEu: goto L_801BAEE;
    case 0x801BAF0u: goto L_801BAF0;
    case 0x801BAF2u: goto L_801BAF2;
    case 0x801BAF4u: goto L_801BAF4;
    case 0x801BAF6u: goto L_801BAF6;
    case 0x801BAF8u: goto L_801BAF8;
    case 0x801BAFAu: goto L_801BAFA;
    case 0x801BAFCu: goto L_801BAFC;
    case 0x801BAFEu: goto L_801BAFE;
    case 0x801BB00u: goto L_801BB00;
    case 0x801BB02u: goto L_801BB02;
    case 0x801BB04u: goto L_801BB04;
    case 0x801BB06u: goto L_801BB06;
    case 0x801BB08u: goto L_801BB08;
    case 0x801BB0Au: goto L_801BB0A;
    case 0x801BB0Cu: goto L_801BB0C;
    case 0x801BB0Eu: goto L_801BB0E;
    case 0x801BB10u: goto L_801BB10;
    case 0x801BB12u: goto L_801BB12;
    case 0x801BB14u: goto L_801BB14;
    case 0x801BB16u: goto L_801BB16;
    case 0x801BB18u: goto L_801BB18;
    case 0x801BB1Au: goto L_801BB1A;
    case 0x801BB1Cu: goto L_801BB1C;
    case 0x801BB1Eu: goto L_801BB1E;
    case 0x801BB20u: goto L_801BB20;
    case 0x801BB22u: goto L_801BB22;
    case 0x801BB24u: goto L_801BB24;
    case 0x801BB26u: goto L_801BB26;
    case 0x801BB28u: goto L_801BB28;
    default: goto bad;
    }
L_801BAD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BAD6: cyc -= 2; r14 = 0x806EADAu;
L_801BAD8: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x801BADBu; pc = t & ~1u; goto out; }
L_801BADA: cyc -= 2; CMP(r0, 0x0u);
L_801BADC: cyc -= 2; if (fz) { pc = 0x801BB5Eu; goto out; }
L_801BADE: cyc -= 2; r1 = rd8(r4 + 16);
L_801BAE0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801BAE2: cyc -= 2; r0 |= r1; NZ(r0);
L_801BAE4: cyc -= 2; w8(r4 + 16, r0);
L_801BAE6: cyc -= 2; r1 = 0x3001160u;
L_801BAE8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801BAEA: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_801BAEC: cyc -= 2; r0 = rd8(r0 + 0);
L_801BAEE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801BAF0: cyc -= 2; r2 = 0x20u; NZ(r2);
L_801BAF2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_801BAF4: cyc -= 2; ADDS(r3, r3, 0x3Cu);
L_801BAF6: cyc -= 2; r0 |= r2; NZ(r0);
L_801BAF8: cyc -= 2; w8(r3 + 0, r0);
L_801BAFA: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_801BAFC: cyc -= 2; r0 = rd8(r1 + 0);
L_801BAFE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801BB00: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_801BB02: cyc -= 2; w8(r1 + 0, r0);
L_801BB04: cyc -= 2; ADDS(r1, r1, 0x5u);
L_801BB06: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_801BB08: cyc -= 2; w8(r1 + 0, r0);
L_801BB0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801BB0C: cyc -= 2; w8(r4 + 10, r0);
L_801BB0E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801BB10: cyc -= 2; w8(r4 + 11, r0);
L_801BB12: cyc -= 2; r0 = 0x52u; NZ(r0);
L_801BB14: cyc -= 2; w8(r4 + 14, r0);
L_801BB16: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_801BB18: cyc -= 2; w8(r4 + 15, r0);
L_801BB1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BB1C: cyc -= 2; r14 = 0x8016B20u;
L_801BB1E: cyc -= 2; { u32 t = r14 + 2948; r14 = 0x801BB21u; pc = t & ~1u; goto out; }
L_801BB20: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_801BB22: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801BB24: cyc -= 2; r14 = 0x80A1B28u;
L_801BB26: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x801BB29u; pc = t & ~1u; goto out; }
L_801BB28: cyc -= 2; { pc = 0x801BB42u; goto out; }
    pc = 0x801BB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_321(void)
{
    REGS();
    switch (pc) {
    case 0x801BB30u: goto L_801BB30;
    case 0x801BB32u: goto L_801BB32;
    case 0x801BB34u: goto L_801BB34;
    case 0x801BB36u: goto L_801BB36;
    case 0x801BB38u: goto L_801BB38;
    case 0x801BB3Au: goto L_801BB3A;
    case 0x801BB3Cu: goto L_801BB3C;
    case 0x801BB3Eu: goto L_801BB3E;
    case 0x801BB40u: goto L_801BB40;
    case 0x801BB42u: goto L_801BB42;
    case 0x801BB44u: goto L_801BB44;
    case 0x801BB46u: goto L_801BB46;
    case 0x801BB48u: goto L_801BB48;
    case 0x801BB4Au: goto L_801BB4A;
    case 0x801BB4Cu: goto L_801BB4C;
    case 0x801BB4Eu: goto L_801BB4E;
    case 0x801BB50u: goto L_801BB50;
    case 0x801BB52u: goto L_801BB52;
    case 0x801BB54u: goto L_801BB54;
    case 0x801BB56u: goto L_801BB56;
    case 0x801BB58u: goto L_801BB58;
    case 0x801BB5Au: goto L_801BB5A;
    case 0x801BB5Cu: goto L_801BB5C;
    case 0x801BB5Eu: goto L_801BB5E;
    default: goto bad;
    }
L_801BB30: cyc -= 2; r0 = 0xD5u; NZ(r0);
L_801BB32: cyc -= 2; w8(r4 + 14, r0);
L_801BB34: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_801BB36: cyc -= 2; w8(r4 + 15, r0);
L_801BB38: cyc -= 2; goto L_801BB42;
L_801BB3A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801BB3C: cyc -= 2; r0 = 0x37u; NZ(r0);
L_801BB3E: cyc -= 2; w8(r4 + 14, r0);
L_801BB40: cyc -= 2; w8(r4 + 15, r1);
L_801BB42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801BB44: cyc -= 2; w8(r4 + 12, r0);
L_801BB46: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801BB48: cyc -= 2; w8(r4 + 30, r0);
L_801BB4A: cyc -= 2; r0 = 0x3003F80u;
L_801BB4C: cyc -= 2; w32(r0 + 44, r4);
L_801BB4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BB50: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801BB52: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801BB54: cyc -= 2; r14 = 0x80ACB58u;
L_801BB56: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x801BB59u; pc = t & ~1u; goto out; }
L_801BB58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BB5A: cyc -= 2; r14 = 0x801BB5Eu;
L_801BB5C: cyc -= 2; { u32 t = r14 + 6; r14 = 0x801BB5Fu; pc = t & ~1u; goto out; }
L_801BB5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_322(void)
{
    REGS();
    switch (pc) {
    case 0x801BB64u: goto L_801BB64;
    case 0x801BB66u: goto L_801BB66;
    case 0x801BB68u: goto L_801BB68;
    case 0x801BB6Au: goto L_801BB6A;
    case 0x801BB6Cu: goto L_801BB6C;
    case 0x801BB6Eu: goto L_801BB6E;
    case 0x801BB70u: goto L_801BB70;
    case 0x801BB72u: goto L_801BB72;
    case 0x801BB74u: goto L_801BB74;
    case 0x801BB76u: goto L_801BB76;
    case 0x801BB78u: goto L_801BB78;
    case 0x801BB7Au: goto L_801BB7A;
    case 0x801BB7Cu: goto L_801BB7C;
    case 0x801BB7Eu: goto L_801BB7E;
    case 0x801BB80u: goto L_801BB80;
    case 0x801BB82u: goto L_801BB82;
    case 0x801BB84u: goto L_801BB84;
    case 0x801BB86u: goto L_801BB86;
    case 0x801BB88u: goto L_801BB88;
    case 0x801BB8Au: goto L_801BB8A;
    case 0x801BB8Cu: goto L_801BB8C;
    case 0x801BB8Eu: goto L_801BB8E;
    case 0x801BB90u: goto L_801BB90;
    case 0x801BB92u: goto L_801BB92;
    case 0x801BB94u: goto L_801BB94;
    case 0x801BB96u: goto L_801BB96;
    case 0x801BB98u: goto L_801BB98;
    case 0x801BB9Au: goto L_801BB9A;
    case 0x801BB9Cu: goto L_801BB9C;
    case 0x801BB9Eu: goto L_801BB9E;
    case 0x801BBA0u: goto L_801BBA0;
    case 0x801BBA2u: goto L_801BBA2;
    case 0x801BBA4u: goto L_801BBA4;
    case 0x801BBA6u: goto L_801BBA6;
    case 0x801BBA8u: goto L_801BBA8;
    case 0x801BBAAu: goto L_801BBAA;
    case 0x801BBACu: goto L_801BBAC;
    case 0x801BBAEu: goto L_801BBAE;
    case 0x801BBB0u: goto L_801BBB0;
    case 0x801BBB2u: goto L_801BBB2;
    case 0x801BBB4u: goto L_801BBB4;
    case 0x801BBB6u: goto L_801BBB6;
    case 0x801BBB8u: goto L_801BBB8;
    case 0x801BBBAu: goto L_801BBBA;
    case 0x801BBBCu: goto L_801BBBC;
    default: goto bad;
    }
L_801BB64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801BB66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801BB68: cyc -= 2; r0 = 0x3003F80u;
L_801BB6A: cyc -= 2; r0 = ldr32(r0 + 44);
L_801BB6C: cyc -= 2; CMP(r0, r5);
L_801BB6E: cyc -= 2; if (fz) goto L_801BBA0;
L_801BB70: cyc -= 2; r0 = rd8(r5 + 10);
L_801BB72: cyc -= 2; CMP(r0, 0x1u);
L_801BB74: cyc -= 2; if (!fz) goto L_801BB9C;
L_801BB76: cyc -= 2; r0 = rd8(r5 + 11);
L_801BB78: cyc -= 2; CMP(r0, 0x20u);
L_801BB7A: cyc -= 2; if (fz) goto L_801BB9C;
L_801BB7C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BB7E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801BB80: cyc -= 2; r4 = rd8(r0 + 0);
L_801BB82: cyc -= 2; SUBS(r4, r4, 0x1Cu);
L_801BB84: cyc -= 2; r0 = rd8(r5 + 11);
L_801BB86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801BB88: cyc -= 2; r14 = 0x8053B8Cu;
L_801BB8A: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x801BB8Du; pc = t & ~1u; goto out; }
L_801BB8C: cyc -= 2; r0 = rd8(r5 + 11);
L_801BB8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801BB90: cyc -= 2; r2 = 0x5u; NZ(r2);
L_801BB92: cyc -= 2; r14 = 0x80A6B96u;
L_801BB94: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x801BB97u; pc = t & ~1u; goto out; }
L_801BB96: cyc -= 2; r0 = 0x109u;
L_801BB98: cyc -= 2; r14 = 0x80A1B9Cu;
L_801BB9A: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x801BB9Du; pc = t & ~1u; goto out; }
L_801BB9C: cyc -= 2; r14 = 0x805DBA0u;
L_801BB9E: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x801BBA1u; pc = t & ~1u; goto out; }
L_801BBA0: cyc -= 2; r1 = 0x3001160u;
L_801BBA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BBA4: cyc -= 2; r14 = 0x801BBA8u;
L_801BBA6: cyc -= 2; { u32 t = r14 + 632; r14 = 0x801BBA9u; pc = t & ~1u; goto out; }
L_801BBA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BBAA: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_801BBAC: cyc -= 2; r0 = rd8(r0 + 0);
L_801BBAE: cyc -= 2; SUBS(r0, r0, 0x20u);
L_801BBB0: cyc -= 2; CMP(r0, 0x11u);
L_801BBB2: cyc -= 2; if (fc && !fz) { pc = 0x801BC3Cu; goto out; }
L_801BBB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BBB6: cyc -= 2; r1 = 0x801BBD0u;
L_801BBB8: cyc -= 2; ADDS(r0, r0, r1);
L_801BBBA: cyc -= 2; r0 = ldr32(r0 + 0);
L_801BBBC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BBBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_323(void)
{
    REGS();
    switch (pc) {
    case 0x801BC18u: goto L_801BC18;
    case 0x801BC1Au: goto L_801BC1A;
    case 0x801BC1Cu: goto L_801BC1C;
    case 0x801BC1Eu: goto L_801BC1E;
    case 0x801BC20u: goto L_801BC20;
    case 0x801BC22u: goto L_801BC22;
    case 0x801BC24u: goto L_801BC24;
    case 0x801BC26u: goto L_801BC26;
    case 0x801BC28u: goto L_801BC28;
    case 0x801BC2Au: goto L_801BC2A;
    case 0x801BC2Cu: goto L_801BC2C;
    case 0x801BC2Eu: goto L_801BC2E;
    case 0x801BC30u: goto L_801BC30;
    case 0x801BC32u: goto L_801BC32;
    case 0x801BC34u: goto L_801BC34;
    case 0x801BC36u: goto L_801BC36;
    default: goto bad;
    }
L_801BC18: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BC1A: cyc -= 2; r14 = 0x801BC1Eu;
L_801BC1C: cyc -= 2; { u32 t = r14 + 38; r14 = 0x801BC1Fu; pc = t & ~1u; goto out; }
L_801BC1E: cyc -= 2; { pc = 0x801BC42u; goto out; }
L_801BC20: cyc -= 2; r0 = 0x3001160u;
L_801BC22: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801BC24: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_801BC26: cyc -= 2; r0 = rd8(r1 + 0);
L_801BC28: cyc -= 2; CMP(r0, 0x1u);
L_801BC2A: cyc -= 2; if (!fz) { pc = 0x801BC42u; goto out; }
L_801BC2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801BC2E: cyc -= 2; w8(r1 + 0, r0);
L_801BC30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BC32: cyc -= 2; r14 = 0x801BC36u;
L_801BC34: cyc -= 2; { u32 t = r14 + 22; r14 = 0x801BC37u; pc = t & ~1u; goto out; }
L_801BC36: cyc -= 2; { pc = 0x801BC42u; goto out; }
    pc = 0x801BC38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_324(void)
{
    REGS();
    switch (pc) {
    case 0x801BC3Cu: goto L_801BC3C;
    case 0x801BC3Eu: goto L_801BC3E;
    case 0x801BC40u: goto L_801BC40;
    case 0x801BC42u: goto L_801BC42;
    case 0x801BC44u: goto L_801BC44;
    case 0x801BC46u: goto L_801BC46;
    case 0x801BC48u: goto L_801BC48;
    case 0x801BC4Au: goto L_801BC4A;
    case 0x801BC4Cu: goto L_801BC4C;
    case 0x801BC4Eu: goto L_801BC4E;
    case 0x801BC50u: goto L_801BC50;
    case 0x801BC52u: goto L_801BC52;
    case 0x801BC54u: goto L_801BC54;
    case 0x801BC56u: goto L_801BC56;
    case 0x801BC58u: goto L_801BC58;
    case 0x801BC5Au: goto L_801BC5A;
    case 0x801BC5Cu: goto L_801BC5C;
    case 0x801BC5Eu: goto L_801BC5E;
    case 0x801BC60u: goto L_801BC60;
    case 0x801BC62u: goto L_801BC62;
    case 0x801BC64u: goto L_801BC64;
    case 0x801BC66u: goto L_801BC66;
    default: goto bad;
    }
L_801BC3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BC3E: cyc -= 2; r14 = 0x801BC42u;
L_801BC40: cyc -= 2; { u32 t = r14 + 170; r14 = 0x801BC43u; pc = t & ~1u; goto out; }
L_801BC42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BC44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801BC46: cyc -= 2; r14 = 0x801BC4Au;
L_801BC48: cyc -= 2; { u32 t = r14 + 550; r14 = 0x801BC4Bu; pc = t & ~1u; goto out; }
L_801BC4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BC4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801BC4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801BC50: cyc -= 2; r6 = 0x20u; NZ(r6);
L_801BC52: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801BC54: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_801BC56: cyc -= 2; r0 = rd8(r0 + 0);
L_801BC58: cyc -= 2; SUBS(r0, r0, 0x21u);
L_801BC5A: cyc -= 2; CMP(r0, 0xDu);
L_801BC5C: cyc -= 2; if (fc && !fz) { pc = 0x801BCD0u; goto out; }
L_801BC5E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BC60: cyc -= 2; r1 = 0x801BC6Cu;
L_801BC62: cyc -= 2; ADDS(r0, r0, r1);
L_801BC64: cyc -= 2; r0 = ldr32(r0 + 0);
L_801BC66: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BC68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_325(void)
{
    REGS();
    switch (pc) {
    case 0x801BCA4u: goto L_801BCA4;
    case 0x801BCA6u: goto L_801BCA6;
    case 0x801BCA8u: goto L_801BCA8;
    case 0x801BCAAu: goto L_801BCAA;
    case 0x801BCACu: goto L_801BCAC;
    case 0x801BCAEu: goto L_801BCAE;
    case 0x801BCB0u: goto L_801BCB0;
    case 0x801BCB2u: goto L_801BCB2;
    case 0x801BCB4u: goto L_801BCB4;
    case 0x801BCB6u: goto L_801BCB6;
    case 0x801BCB8u: goto L_801BCB8;
    case 0x801BCBAu: goto L_801BCBA;
    case 0x801BCBCu: goto L_801BCBC;
    case 0x801BCBEu: goto L_801BCBE;
    case 0x801BCC0u: goto L_801BCC0;
    case 0x801BCC2u: goto L_801BCC2;
    case 0x801BCC4u: goto L_801BCC4;
    case 0x801BCC6u: goto L_801BCC6;
    case 0x801BCC8u: goto L_801BCC8;
    case 0x801BCCAu: goto L_801BCCA;
    case 0x801BCCCu: goto L_801BCCC;
    case 0x801BCCEu: goto L_801BCCE;
    case 0x801BCD0u: goto L_801BCD0;
    case 0x801BCD2u: goto L_801BCD2;
    case 0x801BCD4u: goto L_801BCD4;
    case 0x801BCD6u: goto L_801BCD6;
    case 0x801BCD8u: goto L_801BCD8;
    case 0x801BCDAu: goto L_801BCDA;
    case 0x801BCDCu: goto L_801BCDC;
    case 0x801BCDEu: goto L_801BCDE;
    case 0x801BCE0u: goto L_801BCE0;
    case 0x801BCE2u: goto L_801BCE2;
    case 0x801BCE4u: goto L_801BCE4;
    default: goto bad;
    }
L_801BCA4: cyc -= 2; r6 = 0x23u; NZ(r6);
L_801BCA6: cyc -= 2; r5 = 0x28u; NZ(r5);
L_801BCA8: cyc -= 2; goto L_801BCD0;
L_801BCAA: cyc -= 2; r5 = 0x50u; NZ(r5);
L_801BCAC: cyc -= 2; goto L_801BCD0;
L_801BCAE: cyc -= 2; r5 = 0xA0u; NZ(r5);
L_801BCB0: cyc -= 2; goto L_801BCD0;
L_801BCB2: cyc -= 2; r1 = 0x2002A40u;
L_801BCB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BCB6: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_801BCB8: cyc -= 2; r0 = rd8(r0 + 0);
L_801BCBA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801BCBC: cyc -= 2; ADDS(r2, r2, 0xB3u);
L_801BCBE: cyc -= 2; w8(r2 + 0, r0);
L_801BCC0: cyc -= 2; ADDS(r1, r1, 0xC6u);
L_801BCC2: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_801BCC4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BCC6: cyc -= 2; w16(r1 + 0, r0);
L_801BCC8: cyc -= 2; r0 = 0x88u; NZ(r0);
L_801BCCA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BCCC: cyc -= 2; r14 = 0x80A1CD0u;
L_801BCCE: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x801BCD1u; pc = t & ~1u; goto out; }
L_801BCD0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801BCD2: cyc -= 2; r14 = 0x8051CD6u;
L_801BCD4: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x801BCD7u; pc = t & ~1u; goto out; }
L_801BCD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BCD8: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801BCDA: cyc -= 2; r1 = rd8(r0 + 0);
L_801BCDC: cyc -= 2; SUBS(r1, r1, 0x1Cu);
L_801BCDE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801BCE0: cyc -= 2; r14 = 0x8053CE4u;
L_801BCE2: cyc -= 2; { u32 t = r14 + 792; r14 = 0x801BCE5u; pc = t & ~1u; goto out; }
L_801BCE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BCE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_326(void)
{
    REGS();
    switch (pc) {
    case 0x801BCECu: goto L_801BCEC;
    case 0x801BCEEu: goto L_801BCEE;
    case 0x801BCF0u: goto L_801BCF0;
    case 0x801BCF2u: goto L_801BCF2;
    case 0x801BCF4u: goto L_801BCF4;
    case 0x801BCF6u: goto L_801BCF6;
    case 0x801BCF8u: goto L_801BCF8;
    case 0x801BCFAu: goto L_801BCFA;
    case 0x801BCFCu: goto L_801BCFC;
    case 0x801BCFEu: goto L_801BCFE;
    case 0x801BD00u: goto L_801BD00;
    case 0x801BD02u: goto L_801BD02;
    case 0x801BD04u: goto L_801BD04;
    case 0x801BD06u: goto L_801BD06;
    case 0x801BD08u: goto L_801BD08;
    case 0x801BD0Au: goto L_801BD0A;
    case 0x801BD0Cu: goto L_801BD0C;
    case 0x801BD0Eu: goto L_801BD0E;
    case 0x801BD10u: goto L_801BD10;
    case 0x801BD12u: goto L_801BD12;
    case 0x801BD14u: goto L_801BD14;
    case 0x801BD16u: goto L_801BD16;
    case 0x801BD18u: goto L_801BD18;
    case 0x801BD1Au: goto L_801BD1A;
    case 0x801BD1Cu: goto L_801BD1C;
    case 0x801BD1Eu: goto L_801BD1E;
    case 0x801BD20u: goto L_801BD20;
    case 0x801BD22u: goto L_801BD22;
    default: goto bad;
    }
L_801BCEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801BCEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801BCF0: cyc -= 2; r0 = 0x3001160u;
L_801BCF2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801BCF4: cyc -= 2; r0 = rd8(r0 + 0);
L_801BCF6: cyc -= 2; CMP(r0, 0x1u);
L_801BCF8: cyc -= 2; if (!fz) { pc = 0x801BDA4u; goto out; }
L_801BCFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BCFC: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_801BCFE: cyc -= 2; r1 = rd8(r0 + 0);
L_801BD00: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801BD02: cyc -= 2; CMP(r1, 0x36u);
L_801BD04: cyc -= 2; if (fz) goto L_801BD12;
L_801BD06: cyc -= 2; SUBS(r0, r0, 0x7u);
L_801BD08: cyc -= 2; r1 = rd8(r0 + 0);
L_801BD0A: cyc -= 2; SUBS(r1, r1, 0x1Cu);
L_801BD0C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801BD0E: cyc -= 2; r14 = 0x8053D12u;
L_801BD10: cyc -= 2; { u32 t = r14 + 746; r14 = 0x801BD13u; pc = t & ~1u; goto out; }
L_801BD12: cyc -= 2; r0 = rd8(r5 + 0);
L_801BD14: cyc -= 2; SUBS(r0, r0, 0x26u);
L_801BD16: cyc -= 2; CMP(r0, 0xBu);
L_801BD18: cyc -= 2; if (fc && !fz) { pc = 0x801BDA4u; goto out; }
L_801BD1A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BD1C: cyc -= 2; r1 = 0x801BD2Cu;
L_801BD1E: cyc -= 2; ADDS(r0, r0, r1);
L_801BD20: cyc -= 2; r0 = ldr32(r0 + 0);
L_801BD22: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801BD24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_327(void)
{
    REGS();
    switch (pc) {
    case 0x801BD5Cu: goto L_801BD5C;
    case 0x801BD5Eu: goto L_801BD5E;
    case 0x801BD60u: goto L_801BD60;
    case 0x801BD62u: goto L_801BD62;
    case 0x801BD64u: goto L_801BD64;
    case 0x801BD66u: goto L_801BD66;
    case 0x801BD68u: goto L_801BD68;
    case 0x801BD6Au: goto L_801BD6A;
    case 0x801BD6Cu: goto L_801BD6C;
    case 0x801BD6Eu: goto L_801BD6E;
    case 0x801BD70u: goto L_801BD70;
    case 0x801BD72u: goto L_801BD72;
    case 0x801BD74u: goto L_801BD74;
    case 0x801BD76u: goto L_801BD76;
    case 0x801BD78u: goto L_801BD78;
    case 0x801BD7Au: goto L_801BD7A;
    case 0x801BD7Cu: goto L_801BD7C;
    case 0x801BD7Eu: goto L_801BD7E;
    case 0x801BD80u: goto L_801BD80;
    case 0x801BD82u: goto L_801BD82;
    case 0x801BD84u: goto L_801BD84;
    case 0x801BD86u: goto L_801BD86;
    case 0x801BD88u: goto L_801BD88;
    case 0x801BD8Au: goto L_801BD8A;
    case 0x801BD8Cu: goto L_801BD8C;
    case 0x801BD8Eu: goto L_801BD8E;
    case 0x801BD90u: goto L_801BD90;
    case 0x801BD92u: goto L_801BD92;
    case 0x801BD94u: goto L_801BD94;
    case 0x801BD96u: goto L_801BD96;
    case 0x801BD98u: goto L_801BD98;
    case 0x801BD9Au: goto L_801BD9A;
    case 0x801BD9Cu: goto L_801BD9C;
    case 0x801BD9Eu: goto L_801BD9E;
    case 0x801BDA0u: goto L_801BDA0;
    case 0x801BDA2u: goto L_801BDA2;
    case 0x801BDA4u: goto L_801BDA4;
    case 0x801BDA6u: goto L_801BDA6;
    case 0x801BDA8u: goto L_801BDA8;
    case 0x801BDAAu: goto L_801BDAA;
    case 0x801BDACu: goto L_801BDAC;
    case 0x801BDAEu: goto L_801BDAE;
    case 0x801BDB0u: goto L_801BDB0;
    case 0x801BDB2u: goto L_801BDB2;
    case 0x801BDB4u: goto L_801BDB4;
    case 0x801BDB6u: goto L_801BDB6;
    case 0x801BDB8u: goto L_801BDB8;
    case 0x801BDBAu: goto L_801BDBA;
    case 0x801BDBCu: goto L_801BDBC;
    default: goto bad;
    }
L_801BD5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BD5E: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BD60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801BD62: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801BD64: cyc -= 2; r14 = 0x80A1D68u;
L_801BD66: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x801BD69u; pc = t & ~1u; goto out; }
L_801BD68: cyc -= 2; goto L_801BDA4;
L_801BD6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BD6C: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BD6E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801BD70: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801BD72: cyc -= 2; r14 = 0x80A1D76u;
L_801BD74: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x801BD77u; pc = t & ~1u; goto out; }
L_801BD76: cyc -= 2; goto L_801BDA4;
L_801BD78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BD7A: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BD7C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801BD7E: cyc -= 2; r3 = 0x2u; NZ(r3);
L_801BD80: cyc -= 2; r14 = 0x80A1D84u;
L_801BD82: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801BD85u; pc = t & ~1u; goto out; }
L_801BD84: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801BD86: cyc -= 2; r14 = 0x8051D8Au;
L_801BD88: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x801BD8Bu; pc = t & ~1u; goto out; }
L_801BD8A: cyc -= 2; goto L_801BDA4;
L_801BD8C: cyc -= 2; r1 = 0x2002A40u;
L_801BD8E: cyc -= 2; r0 = rd8(r5 + 0);
L_801BD90: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801BD92: cyc -= 2; ADDS(r2, r2, 0xB2u);
L_801BD94: cyc -= 2; w8(r2 + 0, r0);
L_801BD96: cyc -= 2; ADDS(r1, r1, 0xC4u);
L_801BD98: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_801BD9A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801BD9C: cyc -= 2; w16(r1 + 0, r0);
L_801BD9E: cyc -= 2; r0 = 0x1CFu;
L_801BDA0: cyc -= 2; r14 = 0x80A1DA4u;
L_801BDA2: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x801BDA5u; pc = t & ~1u; goto out; }
L_801BDA4: cyc -= 2; r0 = 0x3001160u;
L_801BDA6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801BDA8: cyc -= 2; r0 = rd8(r0 + 0);
L_801BDAA: cyc -= 2; CMP(r0, 0x2u);
L_801BDAC: cyc -= 2; if (!fz) { pc = 0x801BDE6u; goto out; }
L_801BDAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BDB0: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_801BDB2: cyc -= 2; r0 = rd8(r0 + 0);
L_801BDB4: cyc -= 2; CMP(r0, 0x26u);
L_801BDB6: cyc -= 2; if (fz) { pc = 0x801BDCCu; goto out; }
L_801BDB8: cyc -= 2; CMP(r0, 0x27u);
L_801BDBA: cyc -= 2; if (fz) { pc = 0x801BDDAu; goto out; }
L_801BDBC: cyc -= 2; { pc = 0x801BDE6u; goto out; }
    pc = 0x801BDBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_328(void)
{
    REGS();
    switch (pc) {
    case 0x801BDCCu: goto L_801BDCC;
    case 0x801BDCEu: goto L_801BDCE;
    case 0x801BDD0u: goto L_801BDD0;
    case 0x801BDD2u: goto L_801BDD2;
    case 0x801BDD4u: goto L_801BDD4;
    case 0x801BDD6u: goto L_801BDD6;
    case 0x801BDD8u: goto L_801BDD8;
    case 0x801BDDAu: goto L_801BDDA;
    case 0x801BDDCu: goto L_801BDDC;
    case 0x801BDDEu: goto L_801BDDE;
    case 0x801BDE0u: goto L_801BDE0;
    case 0x801BDE2u: goto L_801BDE2;
    case 0x801BDE4u: goto L_801BDE4;
    case 0x801BDE6u: goto L_801BDE6;
    case 0x801BDE8u: goto L_801BDE8;
    case 0x801BDEAu: goto L_801BDEA;
    case 0x801BDECu: goto L_801BDEC;
    case 0x801BDEEu: goto L_801BDEE;
    case 0x801BDF0u: goto L_801BDF0;
    case 0x801BDF2u: goto L_801BDF2;
    case 0x801BDF4u: goto L_801BDF4;
    case 0x801BDF6u: goto L_801BDF6;
    case 0x801BDF8u: goto L_801BDF8;
    case 0x801BDFAu: goto L_801BDFA;
    case 0x801BDFCu: goto L_801BDFC;
    case 0x801BDFEu: goto L_801BDFE;
    default: goto bad;
    }
L_801BDCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BDCE: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BDD0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801BDD2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801BDD4: cyc -= 2; r14 = 0x80A1DD8u;
L_801BDD6: cyc -= 2; { u32 t = r14 + 972; r14 = 0x801BDD9u; pc = t & ~1u; goto out; }
L_801BDD8: cyc -= 2; goto L_801BDE6;
L_801BDDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BDDC: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BDDE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801BDE0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801BDE2: cyc -= 2; r14 = 0x80A1DE6u;
L_801BDE4: cyc -= 2; { u32 t = r14 + 958; r14 = 0x801BDE7u; pc = t & ~1u; goto out; }
L_801BDE6: cyc -= 2; r0 = 0x3001160u;
L_801BDE8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801BDEA: cyc -= 2; r0 = rd8(r0 + 0);
L_801BDEC: cyc -= 2; CMP(r0, 0x3u);
L_801BDEE: cyc -= 2; if (!fz) { pc = 0x801BE1Eu; goto out; }
L_801BDF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BDF2: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_801BDF4: cyc -= 2; r0 = rd8(r0 + 0);
L_801BDF6: cyc -= 2; CMP(r0, 0x26u);
L_801BDF8: cyc -= 2; if (fz) { pc = 0x801BE04u; goto out; }
L_801BDFA: cyc -= 2; CMP(r0, 0x27u);
L_801BDFC: cyc -= 2; if (fz) { pc = 0x801BE12u; goto out; }
L_801BDFE: cyc -= 2; { pc = 0x801BE1Eu; goto out; }
    pc = 0x801BE00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_329(void)
{
    REGS();
    switch (pc) {
    case 0x801BE04u: goto L_801BE04;
    case 0x801BE06u: goto L_801BE06;
    case 0x801BE08u: goto L_801BE08;
    case 0x801BE0Au: goto L_801BE0A;
    case 0x801BE0Cu: goto L_801BE0C;
    case 0x801BE0Eu: goto L_801BE0E;
    case 0x801BE10u: goto L_801BE10;
    case 0x801BE12u: goto L_801BE12;
    case 0x801BE14u: goto L_801BE14;
    case 0x801BE16u: goto L_801BE16;
    case 0x801BE18u: goto L_801BE18;
    case 0x801BE1Au: goto L_801BE1A;
    case 0x801BE1Cu: goto L_801BE1C;
    case 0x801BE1Eu: goto L_801BE1E;
    case 0x801BE20u: goto L_801BE20;
    case 0x801BE22u: goto L_801BE22;
    case 0x801BE24u: goto L_801BE24;
    case 0x801BE26u: goto L_801BE26;
    case 0x801BE28u: goto L_801BE28;
    case 0x801BE2Au: goto L_801BE2A;
    case 0x801BE2Cu: goto L_801BE2C;
    case 0x801BE2Eu: goto L_801BE2E;
    case 0x801BE30u: goto L_801BE30;
    case 0x801BE32u: goto L_801BE32;
    case 0x801BE34u: goto L_801BE34;
    case 0x801BE36u: goto L_801BE36;
    case 0x801BE38u: goto L_801BE38;
    case 0x801BE3Au: goto L_801BE3A;
    case 0x801BE3Cu: goto L_801BE3C;
    case 0x801BE3Eu: goto L_801BE3E;
    case 0x801BE40u: goto L_801BE40;
    case 0x801BE42u: goto L_801BE42;
    case 0x801BE44u: goto L_801BE44;
    case 0x801BE46u: goto L_801BE46;
    case 0x801BE48u: goto L_801BE48;
    case 0x801BE4Au: goto L_801BE4A;
    case 0x801BE4Cu: goto L_801BE4C;
    case 0x801BE4Eu: goto L_801BE4E;
    case 0x801BE50u: goto L_801BE50;
    case 0x801BE52u: goto L_801BE52;
    case 0x801BE54u: goto L_801BE54;
    case 0x801BE56u: goto L_801BE56;
    case 0x801BE58u: goto L_801BE58;
    case 0x801BE5Au: goto L_801BE5A;
    case 0x801BE5Cu: goto L_801BE5C;
    case 0x801BE5Eu: goto L_801BE5E;
    case 0x801BE60u: goto L_801BE60;
    case 0x801BE62u: goto L_801BE62;
    case 0x801BE64u: goto L_801BE64;
    case 0x801BE66u: goto L_801BE66;
    case 0x801BE68u: goto L_801BE68;
    default: goto bad;
    }
L_801BE04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BE06: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BE08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801BE0A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801BE0C: cyc -= 2; r14 = 0x80A1E10u;
L_801BE0E: cyc -= 2; { u32 t = r14 + 916; r14 = 0x801BE11u; pc = t & ~1u; goto out; }
L_801BE10: cyc -= 2; goto L_801BE1E;
L_801BE12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BE14: cyc -= 2; r1 = 0x68u; NZ(r1);
L_801BE16: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801BE18: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801BE1A: cyc -= 2; r14 = 0x80A1E1Eu;
L_801BE1C: cyc -= 2; { u32 t = r14 + 902; r14 = 0x801BE1Fu; pc = t & ~1u; goto out; }
L_801BE1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801BE20: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801BE22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801BE24: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801BE26: cyc -= 2; r0 = rd8(r5 + 30);
L_801BE28: cyc -= 2; r1 = rd8(r4 + 14);
L_801BE2A: cyc -= 2; SUBS(r0, r0, r1);
L_801BE2C: cyc -= 2; r1 = rd8(r4 + 15);
L_801BE2E: cyc -= 2; ADDS(r0, r0, r1);
L_801BE30: cyc -= 2; r1 = rd8(r4 + 30);
L_801BE32: cyc -= 2; CMP(r0, r1);
L_801BE34: cyc -= 2; if (fz) goto L_801BE42;
L_801BE36: cyc -= 2; w8(r4 + 30, r0);
L_801BE38: cyc -= 2; r1 = rd8(r4 + 30);
L_801BE3A: cyc -= 2; r2 = ldr16(r4 + 18);
L_801BE3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BE3E: cyc -= 2; r14 = 0x8003E42u;
L_801BE40: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x801BE43u; pc = t & ~1u; goto out; }
L_801BE42: cyc -= 2; r1 = rd8(r5 + 24);
L_801BE44: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_801BE46: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_801BE48: cyc -= 2; r0 = rd8(r5 + 20);
L_801BE4A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801BE4C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801BE4E: cyc -= 2; r0 &= r2; NZ(r0);
L_801BE50: cyc -= 2; r1 ^= r0; NZ(r1);
L_801BE52: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801BE54: cyc -= 2; r2 = rd8(r4 + 24);
L_801BE56: cyc -= 2; r0 = 0x41u; NZ(r0);
L_801BE58: cyc -= 2; SUBS(r0, 0u, r0);
L_801BE5A: cyc -= 2; r0 &= r2; NZ(r0);
L_801BE5C: cyc -= 2; r0 |= r1; NZ(r0);
L_801BE5E: cyc -= 2; w8(r4 + 24, r0);
L_801BE60: cyc -= 2; r1 = 0x3001160u;
L_801BE62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BE64: cyc -= 2; r14 = 0x8077E68u;
L_801BE66: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x801BE69u; pc = t & ~1u; goto out; }
L_801BE68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_330(void)
{
    REGS();
    switch (pc) {
    case 0x801BE70u: goto L_801BE70;
    case 0x801BE72u: goto L_801BE72;
    case 0x801BE74u: goto L_801BE74;
    case 0x801BE76u: goto L_801BE76;
    case 0x801BE78u: goto L_801BE78;
    case 0x801BE7Au: goto L_801BE7A;
    case 0x801BE7Cu: goto L_801BE7C;
    case 0x801BE7Eu: goto L_801BE7E;
    case 0x801BE80u: goto L_801BE80;
    case 0x801BE82u: goto L_801BE82;
    case 0x801BE84u: goto L_801BE84;
    case 0x801BE86u: goto L_801BE86;
    case 0x801BE88u: goto L_801BE88;
    case 0x801BE8Au: goto L_801BE8A;
    case 0x801BE8Cu: goto L_801BE8C;
    case 0x801BE8Eu: goto L_801BE8E;
    case 0x801BE90u: goto L_801BE90;
    case 0x801BE92u: goto L_801BE92;
    case 0x801BE94u: goto L_801BE94;
    case 0x801BE96u: goto L_801BE96;
    case 0x801BE98u: goto L_801BE98;
    case 0x801BE9Au: goto L_801BE9A;
    case 0x801BE9Cu: goto L_801BE9C;
    case 0x801BE9Eu: goto L_801BE9E;
    case 0x801BEA0u: goto L_801BEA0;
    case 0x801BEA2u: goto L_801BEA2;
    case 0x801BEA4u: goto L_801BEA4;
    case 0x801BEA6u: goto L_801BEA6;
    case 0x801BEA8u: goto L_801BEA8;
    case 0x801BEAAu: goto L_801BEAA;
    case 0x801BEACu: goto L_801BEAC;
    case 0x801BEAEu: goto L_801BEAE;
    case 0x801BEB0u: goto L_801BEB0;
    case 0x801BEB2u: goto L_801BEB2;
    case 0x801BEB4u: goto L_801BEB4;
    case 0x801BEB6u: goto L_801BEB6;
    case 0x801BEB8u: goto L_801BEB8;
    case 0x801BEBAu: goto L_801BEBA;
    default: goto bad;
    }
L_801BE70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801BE72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801BE74: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801BE76: cyc -= 2; ADDS(r2, r2, 0x41u);
L_801BE78: cyc -= 2; r0 = rd8(r2 + 0);
L_801BE7A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801BE7C: cyc -= 2; r1 &= r0; NZ(r1);
L_801BE7E: cyc -= 2; CMP(r1, 0x49u);
L_801BE80: cyc -= 2; if (fz) goto L_801BE8C;
L_801BE82: cyc -= 2; CMP(r1, 0x4Du);
L_801BE84: cyc -= 2; if (fz) goto L_801BE98;
L_801BE86: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801BE88: cyc -= 2; w8(r2 + 0, r0);
L_801BE8A: cyc -= 2; goto L_801BEA2;
L_801BE8C: cyc -= 2; r0 = 0x28u; NZ(r0);
L_801BE8E: cyc -= 2; w8(r4 + 11, r0);
L_801BE90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BE92: cyc -= 2; r14 = 0x801AE96u;
L_801BE94: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x801BE97u; pc = t & ~1u; goto out; }
L_801BE96: cyc -= 2; goto L_801BEA2;
L_801BE98: cyc -= 2; r0 = 0x27u; NZ(r0);
L_801BE9A: cyc -= 2; w8(r4 + 11, r0);
L_801BE9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BE9E: cyc -= 2; r14 = 0x801AEA2u;
L_801BEA0: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x801BEA3u; pc = t & ~1u; goto out; }
L_801BEA2: cyc -= 2; r0 = rd8(r4 + 30);
L_801BEA4: cyc -= 2; SUBS(r0, r0, 0x1Bu);
L_801BEA6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801BEA8: cyc -= 2; r1 = 0x80B6FB2u;
L_801BEAA: cyc -= 2; ADDS(r2, r0, r1);
L_801BEAC: cyc -= 2; r0 = rd8(r4 + 24);
L_801BEAE: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_801BEB0: cyc -= 2; CMP(r0, 0x0u);
L_801BEB2: cyc -= 2; if (fn == fv) { pc = 0x801BEC0u; goto out; }
L_801BEB4: cyc -= 2; r1 = ldr32(r4 + 72);
L_801BEB6: cyc -= 2; r0 = rd8(r2 + 0);
L_801BEB8: cyc -= 2; SUBS(r0, 0u, r0);
L_801BEBA: cyc -= 2; { pc = 0x801BEC4u; goto out; }
    pc = 0x801BEBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_331(void)
{
    REGS();
    switch (pc) {
    case 0x801BEC0u: goto L_801BEC0;
    case 0x801BEC2u: goto L_801BEC2;
    case 0x801BEC4u: goto L_801BEC4;
    case 0x801BEC6u: goto L_801BEC6;
    case 0x801BEC8u: goto L_801BEC8;
    case 0x801BECAu: goto L_801BECA;
    case 0x801BECCu: goto L_801BECC;
    case 0x801BECEu: goto L_801BECE;
    case 0x801BED0u: goto L_801BED0;
    case 0x801BED2u: goto L_801BED2;
    case 0x801BED4u: goto L_801BED4;
    case 0x801BED6u: goto L_801BED6;
    case 0x801BED8u: goto L_801BED8;
    case 0x801BEDAu: goto L_801BEDA;
    case 0x801BEDCu: goto L_801BEDC;
    case 0x801BEDEu: goto L_801BEDE;
    case 0x801BEE0u: goto L_801BEE0;
    case 0x801BEE2u: goto L_801BEE2;
    case 0x801BEE4u: goto L_801BEE4;
    case 0x801BEE6u: goto L_801BEE6;
    case 0x801BEE8u: goto L_801BEE8;
    case 0x801BEEAu: goto L_801BEEA;
    case 0x801BEECu: goto L_801BEEC;
    case 0x801BEEEu: goto L_801BEEE;
    case 0x801BEF0u: goto L_801BEF0;
    case 0x801BEF2u: goto L_801BEF2;
    case 0x801BEF4u: goto L_801BEF4;
    case 0x801BEF6u: goto L_801BEF6;
    case 0x801BEF8u: goto L_801BEF8;
    case 0x801BEFAu: goto L_801BEFA;
    case 0x801BEFCu: goto L_801BEFC;
    case 0x801BEFEu: goto L_801BEFE;
    case 0x801BF00u: goto L_801BF00;
    case 0x801BF02u: goto L_801BF02;
    case 0x801BF04u: goto L_801BF04;
    case 0x801BF06u: goto L_801BF06;
    case 0x801BF08u: goto L_801BF08;
    case 0x801BF0Au: goto L_801BF0A;
    case 0x801BF0Cu: goto L_801BF0C;
    case 0x801BF0Eu: goto L_801BF0E;
    case 0x801BF10u: goto L_801BF10;
    case 0x801BF12u: goto L_801BF12;
    case 0x801BF14u: goto L_801BF14;
    case 0x801BF16u: goto L_801BF16;
    case 0x801BF18u: goto L_801BF18;
    case 0x801BF1Au: goto L_801BF1A;
    case 0x801BF1Cu: goto L_801BF1C;
    case 0x801BF1Eu: goto L_801BF1E;
    case 0x801BF20u: goto L_801BF20;
    case 0x801BF22u: goto L_801BF22;
    case 0x801BF24u: goto L_801BF24;
    case 0x801BF26u: goto L_801BF26;
    default: goto bad;
    }
L_801BEC0: cyc -= 2; r1 = ldr32(r4 + 72);
L_801BEC2: cyc -= 2; r0 = rd8(r2 + 0);
L_801BEC4: cyc -= 2; w8(r1 + 0, r0);
L_801BEC6: cyc -= 2; r1 = ldr32(r4 + 72);
L_801BEC8: cyc -= 2; r0 = rd8(r2 + 1);
L_801BECA: cyc -= 2; w8(r1 + 1, r0);
L_801BECC: cyc -= 2; r1 = ldr32(r4 + 72);
L_801BECE: cyc -= 2; r0 = rd8(r2 + 2);
L_801BED0: cyc -= 2; w8(r1 + 6, r0);
L_801BED2: cyc -= 2; r1 = ldr32(r4 + 72);
L_801BED4: cyc -= 2; r0 = rd8(r2 + 3);
L_801BED6: cyc -= 2; w8(r1 + 7, r0);
L_801BED8: cyc -= 2; r0 = 0x3001160u;
L_801BEDA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801BEDC: cyc -= 2; r0 = rd8(r0 + 0);
L_801BEDE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801BEE0: cyc -= 2; r1 &= r0; NZ(r1);
L_801BEE2: cyc -= 2; CMP(r1, 0x0u);
L_801BEE4: cyc -= 2; if (fz) goto L_801BF16;
L_801BEE6: cyc -= 2; r0 = rd8(r4 + 11);
L_801BEE8: cyc -= 2; CMP(r0, 0x20u);
L_801BEEA: cyc -= 2; if (!fz) goto L_801BF1C;
L_801BEEC: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801BEEE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801BEF0: cyc -= 2; r1 = 0x80B6FA0u;
L_801BEF2: cyc -= 2; ADDS(r2, r0, r1);
L_801BEF4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801BEF6: cyc -= 2; r1 = ldrsb(r2 + r1);
L_801BEF8: cyc -= 2; r0 = rd8(r4 + 24);
L_801BEFA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_801BEFC: cyc -= 2; CMP(r0, 0x0u);
L_801BEFE: cyc -= 2; if (fn == fv) goto L_801BF02;
L_801BF00: cyc -= 2; SUBS(r1, 0u, r1);
L_801BF02: cyc -= 2; r2 = rd8(r2 + 1);
L_801BF04: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_801BF06: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_801BF08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801BF0A: cyc -= 2; r14 = 0x7FFFF0Eu;
L_801BF0C: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x801BF0Fu; pc = t & ~1u; goto out; }
L_801BF0E: cyc -= 2; CMP(r0, 0x10u);
L_801BF10: cyc -= 2; if (!fz) goto L_801BF16;
L_801BF12: cyc -= 2; r0 = 0x26u; NZ(r0);
L_801BF14: cyc -= 2; w8(r4 + 11, r0);
L_801BF16: cyc -= 2; r0 = rd8(r4 + 11);
L_801BF18: cyc -= 2; CMP(r0, 0x20u);
L_801BF1A: cyc -= 2; if (fz) goto L_801BF26;
L_801BF1C: cyc -= 2; r2 = 0x3001160u;
L_801BF1E: cyc -= 2; r1 = rd8(r2 + 16);
L_801BF20: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801BF22: cyc -= 2; r0 &= r1; NZ(r0);
L_801BF24: cyc -= 2; w8(r2 + 16, r0);
L_801BF26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801BF28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_332(void)
{
    REGS();
    switch (pc) {
    case 0x801BF30u: goto L_801BF30;
    case 0x801BF32u: goto L_801BF32;
    case 0x801BF34u: goto L_801BF34;
    case 0x801BF36u: goto L_801BF36;
    case 0x801BF38u: goto L_801BF38;
    case 0x801BF3Au: goto L_801BF3A;
    case 0x801BF3Cu: goto L_801BF3C;
    case 0x801BF3Eu: goto L_801BF3E;
    case 0x801BF40u: goto L_801BF40;
    case 0x801BF42u: goto L_801BF42;
    case 0x801BF44u: goto L_801BF44;
    case 0x801BF46u: goto L_801BF46;
    case 0x801BF48u: goto L_801BF48;
    case 0x801BF4Au: goto L_801BF4A;
    case 0x801BF4Cu: goto L_801BF4C;
    case 0x801BF4Eu: goto L_801BF4E;
    case 0x801BF50u: goto L_801BF50;
    case 0x801BF52u: goto L_801BF52;
    case 0x801BF54u: goto L_801BF54;
    case 0x801BF56u: goto L_801BF56;
    case 0x801BF58u: goto L_801BF58;
    case 0x801BF5Au: goto L_801BF5A;
    case 0x801BF5Cu: goto L_801BF5C;
    case 0x801BF5Eu: goto L_801BF5E;
    case 0x801BF60u: goto L_801BF60;
    case 0x801BF62u: goto L_801BF62;
    case 0x801BF64u: goto L_801BF64;
    case 0x801BF66u: goto L_801BF66;
    case 0x801BF68u: goto L_801BF68;
    case 0x801BF6Au: goto L_801BF6A;
    case 0x801BF6Cu: goto L_801BF6C;
    case 0x801BF6Eu: goto L_801BF6E;
    case 0x801BF70u: goto L_801BF70;
    case 0x801BF72u: goto L_801BF72;
    case 0x801BF74u: goto L_801BF74;
    case 0x801BF76u: goto L_801BF76;
    case 0x801BF78u: goto L_801BF78;
    case 0x801BF7Au: goto L_801BF7A;
    case 0x801BF7Cu: goto L_801BF7C;
    case 0x801BF7Eu: goto L_801BF7E;
    case 0x801BF80u: goto L_801BF80;
    case 0x801BF82u: goto L_801BF82;
    case 0x801BF84u: goto L_801BF84;
    case 0x801BF86u: goto L_801BF86;
    case 0x801BF88u: goto L_801BF88;
    case 0x801BF8Au: goto L_801BF8A;
    case 0x801BF8Cu: goto L_801BF8C;
    case 0x801BF8Eu: goto L_801BF8E;
    case 0x801BF90u: goto L_801BF90;
    case 0x801BF92u: goto L_801BF92;
    case 0x801BF94u: goto L_801BF94;
    case 0x801BF96u: goto L_801BF96;
    case 0x801BF98u: goto L_801BF98;
    case 0x801BF9Au: goto L_801BF9A;
    case 0x801BF9Cu: goto L_801BF9C;
    case 0x801BF9Eu: goto L_801BF9E;
    case 0x801BFA0u: goto L_801BFA0;
    case 0x801BFA2u: goto L_801BFA2;
    case 0x801BFA4u: goto L_801BFA4;
    case 0x801BFA6u: goto L_801BFA6;
    case 0x801BFA8u: goto L_801BFA8;
    case 0x801BFAAu: goto L_801BFAA;
    case 0x801BFACu: goto L_801BFAC;
    case 0x801BFAEu: goto L_801BFAE;
    case 0x801BFB0u: goto L_801BFB0;
    case 0x801BFB2u: goto L_801BFB2;
    case 0x801BFB4u: goto L_801BFB4;
    case 0x801BFB6u: goto L_801BFB6;
    case 0x801BFB8u: goto L_801BFB8;
    case 0x801BFBAu: goto L_801BFBA;
    case 0x801BFBCu: goto L_801BFBC;
    case 0x801BFBEu: goto L_801BFBE;
    case 0x801BFC0u: goto L_801BFC0;
    case 0x801BFC2u: goto L_801BFC2;
    case 0x801BFC4u: goto L_801BFC4;
    case 0x801BFC6u: goto L_801BFC6;
    case 0x801BFC8u: goto L_801BFC8;
    case 0x801BFCAu: goto L_801BFCA;
    case 0x801BFCCu: goto L_801BFCC;
    case 0x801BFCEu: goto L_801BFCE;
    case 0x801BFD0u: goto L_801BFD0;
    case 0x801BFD2u: goto L_801BFD2;
    case 0x801BFD4u: goto L_801BFD4;
    case 0x801BFD6u: goto L_801BFD6;
    case 0x801BFD8u: goto L_801BFD8;
    case 0x801BFDAu: goto L_801BFDA;
    case 0x801BFDCu: goto L_801BFDC;
    case 0x801BFDEu: goto L_801BFDE;
    case 0x801BFE0u: goto L_801BFE0;
    case 0x801BFE2u: goto L_801BFE2;
    case 0x801BFE4u: goto L_801BFE4;
    case 0x801BFE6u: goto L_801BFE6;
    case 0x801BFE8u: goto L_801BFE8;
    case 0x801BFEAu: goto L_801BFEA;
    case 0x801BFECu: goto L_801BFEC;
    case 0x801BFEEu: goto L_801BFEE;
    case 0x801BFF0u: goto L_801BFF0;
    case 0x801BFF2u: goto L_801BFF2;
    case 0x801BFF4u: goto L_801BFF4;
    case 0x801BFF6u: goto L_801BFF6;
    case 0x801BFF8u: goto L_801BFF8;
    case 0x801BFFAu: goto L_801BFFA;
    case 0x801BFFCu: goto L_801BFFC;
    case 0x801BFFEu: goto L_801BFFE;
    case 0x801C000u: goto L_801C000;
    case 0x801C002u: goto L_801C002;
    case 0x801C004u: goto L_801C004;
    case 0x801C006u: goto L_801C006;
    case 0x801C008u: goto L_801C008;
    case 0x801C00Au: goto L_801C00A;
    case 0x801C00Cu: goto L_801C00C;
    case 0x801C00Eu: goto L_801C00E;
    case 0x801C010u: goto L_801C010;
    case 0x801C012u: goto L_801C012;
    case 0x801C014u: goto L_801C014;
    case 0x801C016u: goto L_801C016;
    case 0x801C018u: goto L_801C018;
    case 0x801C01Au: goto L_801C01A;
    case 0x801C01Cu: goto L_801C01C;
    case 0x801C01Eu: goto L_801C01E;
    case 0x801C020u: goto L_801C020;
    case 0x801C022u: goto L_801C022;
    case 0x801C024u: goto L_801C024;
    case 0x801C026u: goto L_801C026;
    default: goto bad;
    }
L_801BF30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801BF32: cyc -= 2; r7 = r10;
L_801BF34: cyc -= 2; r6 = r9;
L_801BF36: cyc -= 2; r5 = r8_;
L_801BF38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801BF3A: cyc -= 2; r8_ = r0;
L_801BF3C: cyc -= 2; r7 = 0x3001160u;
L_801BF3E: cyc -= 2; r0 = rd8(r0 + 12);
L_801BF40: cyc -= 2; CMP(r0, 0x0u);
L_801BF42: cyc -= 2; if (!fz) goto L_801BF9A;
L_801BF44: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_801BF46: cyc -= 2; r0 = ldrsh(r7 + r1);
L_801BF48: cyc -= 2; r5 = 0x80B7294u;
L_801BF4A: cyc -= 2; r1 = rd8(r7 + 20);
L_801BF4C: cyc -= 2; r2 = 0xEu; NZ(r2);
L_801BF4E: cyc -= 2; r2 &= r1; NZ(r2);
L_801BF50: cyc -= 2; ADDS(r1, r2, r5);
L_801BF52: cyc -= 2; r1 = rd8(r1 + 0);
L_801BF54: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801BF56: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_801BF58: cyc -= 2; ADDS(r0, r0, r1);
L_801BF5A: cyc -= 2; r4 = 0x3000BF0u;
L_801BF5C: cyc -= 2; r1 = ldr16(r4 + 6);
L_801BF5E: cyc -= 2; SUBS(r0, r0, r1);
L_801BF60: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801BF62: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801BF64: cyc -= 2; r0 &= r3; NZ(r0);
L_801BF66: cyc -= 2; r6 = 0x32u; NZ(r6);
L_801BF68: cyc -= 2; r1 = ldrsh(r7 + r6);
L_801BF6A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801BF6C: cyc -= 2; ADDS(r2, r2, r5);
L_801BF6E: cyc -= 2; r2 = rd8(r2 + 0);
L_801BF70: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_801BF72: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_801BF74: cyc -= 2; ADDS(r1, r1, r2);
L_801BF76: cyc -= 2; r2 = ldr16(r4 + 8);
L_801BF78: cyc -= 2; SUBS(r1, r1, r2);
L_801BF7A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801BF7C: cyc -= 2; r1 &= r3; NZ(r1);
L_801BF7E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801BF80: cyc -= 2; r0 |= r1; NZ(r0);
L_801BF82: cyc -= 2; r1 = r8_;
L_801BF84: cyc -= 2; ADDS(r1, r1, 0x38u);
L_801BF86: cyc -= 2; r1 = rd8(r1 + 0);
L_801BF88: cyc -= 2; r14 = 0x7FFFF8Cu;
L_801BF8A: cyc -= 2; { u32 t = r14 + 876; r14 = 0x801BF8Du; pc = t & ~1u; goto out; }
L_801BF8C: cyc -= 2; r1 = r8_;
L_801BF8E: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801BF90: cyc -= 2; w16(r1 + 0, r0);
L_801BF92: cyc -= 2; r1 = r8_;
L_801BF94: cyc -= 2; r0 = rd8(r1 + 12);
L_801BF96: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801BF98: cyc -= 2; w8(r1 + 12, r0);
L_801BF9A: cyc -= 2; r2 = 0x3003F80u;
L_801BF9C: cyc -= 2; r9 = r2;
L_801BF9E: cyc -= 2; r1 = rd8(r2 + 26);
L_801BFA0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801BFA2: cyc -= 2; r0 |= r1; NZ(r0);
L_801BFA4: cyc -= 2; w8(r2 + 26, r0);
L_801BFA6: cyc -= 2; r6 = 0x3000FF0u;
L_801BFA8: cyc -= 2; r1 = ldr16(r6 + 0);
L_801BFAA: cyc -= 2; r3 = 0x80u; NZ(r3);
L_801BFAC: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_801BFAE: cyc -= 2; r10 = r3;
L_801BFB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801BFB2: cyc -= 2; r0 &= r1; NZ(r0);
L_801BFB4: cyc -= 2; CMP(r0, 0x0u);
L_801BFB6: cyc -= 2; if (fz) { pc = 0x801C0ACu; goto out; }
L_801BFB8: cyc -= 2; r1 = ldr16(r6 + 2);
L_801BFBA: cyc -= 2; r0 = r10;
L_801BFBC: cyc -= 2; r0 &= r1; NZ(r0);
L_801BFBE: cyc -= 2; CMP(r0, 0x0u);
L_801BFC0: cyc -= 2; if (fz) goto L_801C012;
L_801BFC2: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_801BFC4: cyc -= 2; r0 = ldrsh(r7 + r4);
L_801BFC6: cyc -= 2; r5 = 0x80B7294u;
L_801BFC8: cyc -= 2; r9 = r5;
L_801BFCA: cyc -= 2; r1 = rd8(r7 + 20);
L_801BFCC: cyc -= 2; r2 = 0xEu; NZ(r2);
L_801BFCE: cyc -= 2; r2 &= r1; NZ(r2);
L_801BFD0: cyc -= 2; ADDS(r1, r2, r5);
L_801BFD2: cyc -= 2; r1 = rd8(r1 + 0);
L_801BFD4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801BFD6: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_801BFD8: cyc -= 2; ADDS(r0, r0, r1);
L_801BFDA: cyc -= 2; r4 = 0x3000BF0u;
L_801BFDC: cyc -= 2; r1 = ldr16(r4 + 6);
L_801BFDE: cyc -= 2; SUBS(r0, r0, r1);
L_801BFE0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801BFE2: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801BFE4: cyc -= 2; r0 &= r3; NZ(r0);
L_801BFE6: cyc -= 2; r5 = 0x32u; NZ(r5);
L_801BFE8: cyc -= 2; r1 = ldrsh(r7 + r5);
L_801BFEA: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801BFEC: cyc -= 2; r2 = r2 + r9;
L_801BFEE: cyc -= 2; r2 = rd8(r2 + 0);
L_801BFF0: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_801BFF2: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_801BFF4: cyc -= 2; ADDS(r1, r1, r2);
L_801BFF6: cyc -= 2; r2 = ldr16(r4 + 8);
L_801BFF8: cyc -= 2; SUBS(r1, r1, r2);
L_801BFFA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801BFFC: cyc -= 2; r1 &= r3; NZ(r1);
L_801BFFE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801C000: cyc -= 2; r0 |= r1; NZ(r0);
L_801C002: cyc -= 2; r1 = r8_;
L_801C004: cyc -= 2; ADDS(r1, r1, 0x38u);
L_801C006: cyc -= 2; r1 = rd8(r1 + 0);
L_801C008: cyc -= 2; r14 = 0x800000Cu;
L_801C00A: cyc -= 2; { u32 t = r14 + 748; r14 = 0x801C00Du; pc = t & ~1u; goto out; }
L_801C00C: cyc -= 2; r1 = r8_;
L_801C00E: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801C010: cyc -= 2; w16(r1 + 0, r0);
L_801C012: cyc -= 2; r3 = ldr16(r6 + 0);
L_801C014: cyc -= 2; r0 = r10;
L_801C016: cyc -= 2; r0 &= r3; NZ(r0);
L_801C018: cyc -= 2; ADDS(r4, r3, 0x0u);
L_801C01A: cyc -= 2; CMP(r0, 0x0u);
L_801C01C: cyc -= 2; if (fz) { pc = 0x801C03Cu; goto out; }
L_801C01E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801C020: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_801C022: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801C024: cyc -= 2; w8(r1 + 0, r0);
L_801C026: cyc -= 2; { pc = 0x801C10Cu; goto out; }
    pc = 0x801C028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_333(void)
{
    REGS();
    switch (pc) {
    case 0x801C03Cu: goto L_801C03C;
    case 0x801C03Eu: goto L_801C03E;
    case 0x801C040u: goto L_801C040;
    case 0x801C042u: goto L_801C042;
    case 0x801C044u: goto L_801C044;
    case 0x801C046u: goto L_801C046;
    case 0x801C048u: goto L_801C048;
    case 0x801C04Au: goto L_801C04A;
    case 0x801C04Cu: goto L_801C04C;
    case 0x801C04Eu: goto L_801C04E;
    case 0x801C050u: goto L_801C050;
    case 0x801C052u: goto L_801C052;
    case 0x801C054u: goto L_801C054;
    case 0x801C056u: goto L_801C056;
    case 0x801C058u: goto L_801C058;
    case 0x801C05Au: goto L_801C05A;
    case 0x801C05Cu: goto L_801C05C;
    case 0x801C05Eu: goto L_801C05E;
    case 0x801C060u: goto L_801C060;
    case 0x801C062u: goto L_801C062;
    case 0x801C064u: goto L_801C064;
    case 0x801C066u: goto L_801C066;
    case 0x801C068u: goto L_801C068;
    case 0x801C06Au: goto L_801C06A;
    case 0x801C06Cu: goto L_801C06C;
    case 0x801C06Eu: goto L_801C06E;
    case 0x801C070u: goto L_801C070;
    case 0x801C072u: goto L_801C072;
    case 0x801C074u: goto L_801C074;
    case 0x801C076u: goto L_801C076;
    case 0x801C078u: goto L_801C078;
    case 0x801C07Au: goto L_801C07A;
    case 0x801C07Cu: goto L_801C07C;
    case 0x801C07Eu: goto L_801C07E;
    case 0x801C080u: goto L_801C080;
    case 0x801C082u: goto L_801C082;
    case 0x801C084u: goto L_801C084;
    case 0x801C086u: goto L_801C086;
    case 0x801C088u: goto L_801C088;
    case 0x801C08Au: goto L_801C08A;
    case 0x801C08Cu: goto L_801C08C;
    case 0x801C08Eu: goto L_801C08E;
    case 0x801C090u: goto L_801C090;
    case 0x801C092u: goto L_801C092;
    case 0x801C094u: goto L_801C094;
    case 0x801C096u: goto L_801C096;
    case 0x801C098u: goto L_801C098;
    case 0x801C09Au: goto L_801C09A;
    case 0x801C09Cu: goto L_801C09C;
    case 0x801C09Eu: goto L_801C09E;
    case 0x801C0A0u: goto L_801C0A0;
    case 0x801C0A2u: goto L_801C0A2;
    case 0x801C0A4u: goto L_801C0A4;
    case 0x801C0A6u: goto L_801C0A6;
    case 0x801C0A8u: goto L_801C0A8;
    case 0x801C0AAu: goto L_801C0AA;
    case 0x801C0ACu: goto L_801C0AC;
    case 0x801C0AEu: goto L_801C0AE;
    case 0x801C0B0u: goto L_801C0B0;
    case 0x801C0B2u: goto L_801C0B2;
    case 0x801C0B4u: goto L_801C0B4;
    case 0x801C0B6u: goto L_801C0B6;
    case 0x801C0B8u: goto L_801C0B8;
    case 0x801C0BAu: goto L_801C0BA;
    case 0x801C0BCu: goto L_801C0BC;
    case 0x801C0BEu: goto L_801C0BE;
    case 0x801C0C0u: goto L_801C0C0;
    case 0x801C0C2u: goto L_801C0C2;
    case 0x801C0C4u: goto L_801C0C4;
    case 0x801C0C6u: goto L_801C0C6;
    case 0x801C0C8u: goto L_801C0C8;
    case 0x801C0CAu: goto L_801C0CA;
    case 0x801C0CCu: goto L_801C0CC;
    case 0x801C0CEu: goto L_801C0CE;
    case 0x801C0D0u: goto L_801C0D0;
    case 0x801C0D2u: goto L_801C0D2;
    case 0x801C0D4u: goto L_801C0D4;
    case 0x801C0D6u: goto L_801C0D6;
    case 0x801C0D8u: goto L_801C0D8;
    case 0x801C0DAu: goto L_801C0DA;
    case 0x801C0DCu: goto L_801C0DC;
    case 0x801C0DEu: goto L_801C0DE;
    case 0x801C0E0u: goto L_801C0E0;
    case 0x801C0E2u: goto L_801C0E2;
    case 0x801C0E4u: goto L_801C0E4;
    case 0x801C0E6u: goto L_801C0E6;
    case 0x801C0E8u: goto L_801C0E8;
    case 0x801C0EAu: goto L_801C0EA;
    case 0x801C0ECu: goto L_801C0EC;
    case 0x801C0EEu: goto L_801C0EE;
    case 0x801C0F0u: goto L_801C0F0;
    case 0x801C0F2u: goto L_801C0F2;
    case 0x801C0F4u: goto L_801C0F4;
    case 0x801C0F6u: goto L_801C0F6;
    case 0x801C0F8u: goto L_801C0F8;
    case 0x801C0FAu: goto L_801C0FA;
    case 0x801C0FCu: goto L_801C0FC;
    case 0x801C0FEu: goto L_801C0FE;
    case 0x801C100u: goto L_801C100;
    case 0x801C102u: goto L_801C102;
    case 0x801C104u: goto L_801C104;
    case 0x801C106u: goto L_801C106;
    case 0x801C108u: goto L_801C108;
    case 0x801C10Au: goto L_801C10A;
    case 0x801C10Cu: goto L_801C10C;
    case 0x801C10Eu: goto L_801C10E;
    case 0x801C110u: goto L_801C110;
    case 0x801C112u: goto L_801C112;
    case 0x801C114u: goto L_801C114;
    case 0x801C116u: goto L_801C116;
    case 0x801C118u: goto L_801C118;
    case 0x801C11Au: goto L_801C11A;
    case 0x801C11Cu: goto L_801C11C;
    case 0x801C11Eu: goto L_801C11E;
    case 0x801C120u: goto L_801C120;
    case 0x801C122u: goto L_801C122;
    case 0x801C124u: goto L_801C124;
    case 0x801C126u: goto L_801C126;
    case 0x801C128u: goto L_801C128;
    case 0x801C12Au: goto L_801C12A;
    case 0x801C12Cu: goto L_801C12C;
    case 0x801C12Eu: goto L_801C12E;
    case 0x801C130u: goto L_801C130;
    case 0x801C132u: goto L_801C132;
    case 0x801C134u: goto L_801C134;
    case 0x801C136u: goto L_801C136;
    case 0x801C138u: goto L_801C138;
    case 0x801C13Au: goto L_801C13A;
    case 0x801C13Cu: goto L_801C13C;
    case 0x801C13Eu: goto L_801C13E;
    case 0x801C140u: goto L_801C140;
    case 0x801C142u: goto L_801C142;
    case 0x801C144u: goto L_801C144;
    case 0x801C146u: goto L_801C146;
    case 0x801C148u: goto L_801C148;
    case 0x801C14Au: goto L_801C14A;
    case 0x801C14Cu: goto L_801C14C;
    case 0x801C14Eu: goto L_801C14E;
    case 0x801C150u: goto L_801C150;
    case 0x801C152u: goto L_801C152;
    case 0x801C154u: goto L_801C154;
    case 0x801C156u: goto L_801C156;
    case 0x801C158u: goto L_801C158;
    case 0x801C15Au: goto L_801C15A;
    case 0x801C15Cu: goto L_801C15C;
    case 0x801C15Eu: goto L_801C15E;
    case 0x801C160u: goto L_801C160;
    case 0x801C162u: goto L_801C162;
    case 0x801C164u: goto L_801C164;
    case 0x801C166u: goto L_801C166;
    case 0x801C168u: goto L_801C168;
    case 0x801C16Au: goto L_801C16A;
    case 0x801C16Cu: goto L_801C16C;
    case 0x801C16Eu: goto L_801C16E;
    case 0x801C170u: goto L_801C170;
    case 0x801C172u: goto L_801C172;
    case 0x801C174u: goto L_801C174;
    case 0x801C176u: goto L_801C176;
    case 0x801C178u: goto L_801C178;
    case 0x801C17Au: goto L_801C17A;
    case 0x801C17Cu: goto L_801C17C;
    case 0x801C17Eu: goto L_801C17E;
    case 0x801C180u: goto L_801C180;
    case 0x801C182u: goto L_801C182;
    case 0x801C184u: goto L_801C184;
    case 0x801C186u: goto L_801C186;
    case 0x801C188u: goto L_801C188;
    case 0x801C18Au: goto L_801C18A;
    case 0x801C18Cu: goto L_801C18C;
    case 0x801C18Eu: goto L_801C18E;
    case 0x801C190u: goto L_801C190;
    case 0x801C192u: goto L_801C192;
    case 0x801C194u: goto L_801C194;
    case 0x801C196u: goto L_801C196;
    case 0x801C198u: goto L_801C198;
    case 0x801C19Au: goto L_801C19A;
    case 0x801C19Cu: goto L_801C19C;
    case 0x801C19Eu: goto L_801C19E;
    case 0x801C1A0u: goto L_801C1A0;
    case 0x801C1A2u: goto L_801C1A2;
    case 0x801C1A4u: goto L_801C1A4;
    case 0x801C1A6u: goto L_801C1A6;
    case 0x801C1A8u: goto L_801C1A8;
    case 0x801C1AAu: goto L_801C1AA;
    case 0x801C1ACu: goto L_801C1AC;
    case 0x801C1AEu: goto L_801C1AE;
    case 0x801C1B0u: goto L_801C1B0;
    case 0x801C1B2u: goto L_801C1B2;
    case 0x801C1B4u: goto L_801C1B4;
    case 0x801C1B6u: goto L_801C1B6;
    case 0x801C1B8u: goto L_801C1B8;
    case 0x801C1BAu: goto L_801C1BA;
    case 0x801C1BCu: goto L_801C1BC;
    case 0x801C1BEu: goto L_801C1BE;
    case 0x801C1C0u: goto L_801C1C0;
    case 0x801C1C2u: goto L_801C1C2;
    case 0x801C1C4u: goto L_801C1C4;
    case 0x801C1C6u: goto L_801C1C6;
    case 0x801C1C8u: goto L_801C1C8;
    case 0x801C1CAu: goto L_801C1CA;
    case 0x801C1CCu: goto L_801C1CC;
    case 0x801C1CEu: goto L_801C1CE;
    case 0x801C1D0u: goto L_801C1D0;
    case 0x801C1D2u: goto L_801C1D2;
    case 0x801C1D4u: goto L_801C1D4;
    case 0x801C1D6u: goto L_801C1D6;
    case 0x801C1D8u: goto L_801C1D8;
    case 0x801C1DAu: goto L_801C1DA;
    case 0x801C1DCu: goto L_801C1DC;
    case 0x801C1DEu: goto L_801C1DE;
    case 0x801C1E0u: goto L_801C1E0;
    case 0x801C1E2u: goto L_801C1E2;
    case 0x801C1E4u: goto L_801C1E4;
    case 0x801C1E6u: goto L_801C1E6;
    case 0x801C1E8u: goto L_801C1E8;
    case 0x801C1EAu: goto L_801C1EA;
    case 0x801C1ECu: goto L_801C1EC;
    case 0x801C1EEu: goto L_801C1EE;
    case 0x801C1F0u: goto L_801C1F0;
    case 0x801C1F2u: goto L_801C1F2;
    case 0x801C1F4u: goto L_801C1F4;
    case 0x801C1F6u: goto L_801C1F6;
    case 0x801C1F8u: goto L_801C1F8;
    case 0x801C1FAu: goto L_801C1FA;
    case 0x801C1FCu: goto L_801C1FC;
    case 0x801C1FEu: goto L_801C1FE;
    default: goto bad;
    }
L_801C03C: cyc -= 2; r2 = ldr16(r6 + 2);
L_801C03E: cyc -= 2; r6 = 0x10u; NZ(r6);
L_801C040: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801C042: cyc -= 2; r0 &= r2; NZ(r0);
L_801C044: cyc -= 2; CMP(r0, 0x0u);
L_801C046: cyc -= 2; if (fz) goto L_801C052;
L_801C048: cyc -= 2; r1 = r8_;
L_801C04A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801C04C: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C04E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801C050: cyc -= 2; w16(r1 + 0, r0);
L_801C052: cyc -= 2; r5 = 0x20u; NZ(r5);
L_801C054: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C056: cyc -= 2; r0 &= r2; NZ(r0);
L_801C058: cyc -= 2; CMP(r0, 0x0u);
L_801C05A: cyc -= 2; if (fz) goto L_801C066;
L_801C05C: cyc -= 2; r1 = r8_;
L_801C05E: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801C060: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C062: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801C064: cyc -= 2; w16(r1 + 0, r0);
L_801C066: cyc -= 2; r0 = 0x30u; NZ(r0);
L_801C068: cyc -= 2; r0 &= r4; NZ(r0);
L_801C06A: cyc -= 2; CMP(r0, 0x0u);
L_801C06C: cyc -= 2; if (fz) goto L_801C0A6;
L_801C06E: cyc -= 2; r1 = r8_;
L_801C070: cyc -= 2; r0 = rd8(r1 + 15);
L_801C072: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801C074: cyc -= 2; w8(r1 + 15, r0);
L_801C076: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801C078: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801C07A: cyc -= 2; CMP(r0, 0x1Eu);
L_801C07C: cyc -= 2; if (!fc || fz) goto L_801C10C;
L_801C07E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801C080: cyc -= 2; w8(r1 + 15, r0);
L_801C082: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801C084: cyc -= 2; r0 &= r4; NZ(r0);
L_801C086: cyc -= 2; CMP(r0, 0x0u);
L_801C088: cyc -= 2; if (fz) goto L_801C092;
L_801C08A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801C08C: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C08E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801C090: cyc -= 2; w16(r1 + 0, r0);
L_801C092: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C094: cyc -= 2; r0 &= r3; NZ(r0);
L_801C096: cyc -= 2; CMP(r0, 0x0u);
L_801C098: cyc -= 2; if (fz) goto L_801C10C;
L_801C09A: cyc -= 2; r1 = r8_;
L_801C09C: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801C09E: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C0A0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801C0A2: cyc -= 2; w16(r1 + 0, r0);
L_801C0A4: cyc -= 2; goto L_801C10C;
L_801C0A6: cyc -= 2; r2 = r8_;
L_801C0A8: cyc -= 2; w8(r2 + 15, r0);
L_801C0AA: cyc -= 2; goto L_801C10C;
L_801C0AC: cyc -= 2; r0 = r8_;
L_801C0AE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_801C0B0: cyc -= 2; r0 = ldr16(r0 + 0);
L_801C0B2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_801C0B4: cyc -= 2; r1 = ldrsh(r7 + r3);
L_801C0B6: cyc -= 2; r4 = 0x80B7294u;
L_801C0B8: cyc -= 2; r10 = r4;
L_801C0BA: cyc -= 2; r2 = rd8(r7 + 20);
L_801C0BC: cyc -= 2; r3 = 0xEu; NZ(r3);
L_801C0BE: cyc -= 2; r3 &= r2; NZ(r3);
L_801C0C0: cyc -= 2; ADDS(r2, r3, r4);
L_801C0C2: cyc -= 2; r2 = rd8(r2 + 0);
L_801C0C4: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_801C0C6: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_801C0C8: cyc -= 2; ADDS(r1, r1, r2);
L_801C0CA: cyc -= 2; r5 = 0x3000BF0u;
L_801C0CC: cyc -= 2; r2 = ldr16(r5 + 6);
L_801C0CE: cyc -= 2; SUBS(r1, r1, r2);
L_801C0D0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801C0D2: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_801C0D4: cyc -= 2; r1 &= r4; NZ(r1);
L_801C0D6: cyc -= 2; r6 = 0x32u; NZ(r6);
L_801C0D8: cyc -= 2; r2 = ldrsh(r7 + r6);
L_801C0DA: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801C0DC: cyc -= 2; r3 = r3 + r10;
L_801C0DE: cyc -= 2; r3 = rd8(r3 + 0);
L_801C0E0: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_801C0E2: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_801C0E4: cyc -= 2; ADDS(r2, r2, r3);
L_801C0E6: cyc -= 2; r3 = ldr16(r5 + 8);
L_801C0E8: cyc -= 2; SUBS(r2, r2, r3);
L_801C0EA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_801C0EC: cyc -= 2; r2 &= r4; NZ(r2);
L_801C0EE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801C0F0: cyc -= 2; r1 |= r2; NZ(r1);
L_801C0F2: cyc -= 2; r2 = r8_;
L_801C0F4: cyc -= 2; ADDS(r2, r2, 0x38u);
L_801C0F6: cyc -= 2; r2 = rd8(r2 + 0);
L_801C0F8: cyc -= 2; r14 = 0x807B0FCu;
L_801C0FA: cyc -= 2; { u32 t = r14 + 256; r14 = 0x801C0FDu; pc = t & ~1u; goto out; }
L_801C0FC: cyc -= 2; r0 = r9;
L_801C0FE: cyc -= 2; r1 = rd8(r0 + 26);
L_801C100: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801C102: cyc -= 2; r0 &= r1; NZ(r0);
L_801C104: cyc -= 2; r1 = r9;
L_801C106: cyc -= 2; w8(r1 + 26, r0);
L_801C108: cyc -= 2; r14 = 0x805E10Cu;
L_801C10A: cyc -= 2; { u32 t = r14 + 252; r14 = 0x801C10Du; pc = t & ~1u; goto out; }
L_801C10C: cyc -= 2; r0 = 0x3000FF0u;
L_801C10E: cyc -= 2; r1 = ldr16(r0 + 0);
L_801C110: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801C112: cyc -= 2; r0 &= r1; NZ(r0);
L_801C114: cyc -= 2; CMP(r0, 0x0u);
L_801C116: cyc -= 2; if (fz) goto L_801C1F6;
L_801C118: cyc -= 2; r2 = 0x6Cu; NZ(r2);
L_801C11A: cyc -= 2; r2 = r2 + r8_;
L_801C11C: cyc -= 2; r9 = r2;
L_801C11E: cyc -= 2; r0 = ldr16(r2 + 0);
L_801C120: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_801C122: cyc -= 2; r1 = ldrsh(r7 + r3);
L_801C124: cyc -= 2; r6 = 0x80B7294u;
L_801C126: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801C128: cyc -= 2; r2 = ldrsb(r6 + r2);
L_801C12A: cyc -= 2; ADDS(r1, r1, r2);
L_801C12C: cyc -= 2; r5 = 0x3000BF0u;
L_801C12E: cyc -= 2; r2 = ldr16(r5 + 6);
L_801C130: cyc -= 2; SUBS(r1, r1, r2);
L_801C132: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801C134: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_801C136: cyc -= 2; r1 &= r4; NZ(r1);
L_801C138: cyc -= 2; r3 = 0x32u; NZ(r3);
L_801C13A: cyc -= 2; r2 = ldrsh(r7 + r3);
L_801C13C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801C13E: cyc -= 2; r3 = ldrsb(r6 + r3);
L_801C140: cyc -= 2; ADDS(r2, r2, r3);
L_801C142: cyc -= 2; r3 = ldr16(r5 + 8);
L_801C144: cyc -= 2; SUBS(r2, r2, r3);
L_801C146: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_801C148: cyc -= 2; r2 &= r4; NZ(r2);
L_801C14A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801C14C: cyc -= 2; r1 |= r2; NZ(r1);
L_801C14E: cyc -= 2; r2 = 0x38u; NZ(r2);
L_801C150: cyc -= 2; r8_ = r8_ + r2;
L_801C152: cyc -= 2; r3 = r8_;
L_801C154: cyc -= 2; r2 = rd8(r3 + 0);
L_801C156: cyc -= 2; r14 = 0x807B15Au;
L_801C158: cyc -= 2; { u32 t = r14 + 162; r14 = 0x801C15Bu; pc = t & ~1u; goto out; }
L_801C15A: cyc -= 2; r1 = r9;
L_801C15C: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C15E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_801C160: cyc -= 2; r1 = ldrsh(r7 + r2);
L_801C162: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801C164: cyc -= 2; r2 = ldrsb(r6 + r2);
L_801C166: cyc -= 2; ADDS(r1, r1, r2);
L_801C168: cyc -= 2; r2 = ldr16(r5 + 6);
L_801C16A: cyc -= 2; SUBS(r1, r1, r2);
L_801C16C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801C16E: cyc -= 2; r1 &= r4; NZ(r1);
L_801C170: cyc -= 2; r3 = 0x32u; NZ(r3);
L_801C172: cyc -= 2; r2 = ldrsh(r7 + r3);
L_801C174: cyc -= 2; r3 = 0x3u; NZ(r3);
L_801C176: cyc -= 2; r3 = ldrsb(r6 + r3);
L_801C178: cyc -= 2; ADDS(r2, r2, r3);
L_801C17A: cyc -= 2; r3 = ldr16(r5 + 8);
L_801C17C: cyc -= 2; SUBS(r2, r2, r3);
L_801C17E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_801C180: cyc -= 2; r2 &= r4; NZ(r2);
L_801C182: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801C184: cyc -= 2; r1 |= r2; NZ(r1);
L_801C186: cyc -= 2; r3 = r8_;
L_801C188: cyc -= 2; r2 = rd8(r3 + 0);
L_801C18A: cyc -= 2; r14 = 0x807B18Eu;
L_801C18C: cyc -= 2; { u32 t = r14 + 110; r14 = 0x801C18Fu; pc = t & ~1u; goto out; }
L_801C18E: cyc -= 2; r1 = r9;
L_801C190: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C192: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_801C194: cyc -= 2; r1 = ldrsh(r7 + r2);
L_801C196: cyc -= 2; r2 = 0x4u; NZ(r2);
L_801C198: cyc -= 2; r2 = ldrsb(r6 + r2);
L_801C19A: cyc -= 2; ADDS(r1, r1, r2);
L_801C19C: cyc -= 2; r2 = ldr16(r5 + 6);
L_801C19E: cyc -= 2; SUBS(r1, r1, r2);
L_801C1A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801C1A2: cyc -= 2; r1 &= r4; NZ(r1);
L_801C1A4: cyc -= 2; r3 = 0x32u; NZ(r3);
L_801C1A6: cyc -= 2; r2 = ldrsh(r7 + r3);
L_801C1A8: cyc -= 2; r3 = 0x5u; NZ(r3);
L_801C1AA: cyc -= 2; r3 = ldrsb(r6 + r3);
L_801C1AC: cyc -= 2; ADDS(r2, r2, r3);
L_801C1AE: cyc -= 2; r3 = ldr16(r5 + 8);
L_801C1B0: cyc -= 2; SUBS(r2, r2, r3);
L_801C1B2: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_801C1B4: cyc -= 2; r2 &= r4; NZ(r2);
L_801C1B6: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801C1B8: cyc -= 2; r1 |= r2; NZ(r1);
L_801C1BA: cyc -= 2; r3 = r8_;
L_801C1BC: cyc -= 2; r2 = rd8(r3 + 0);
L_801C1BE: cyc -= 2; r14 = 0x807B1C2u;
L_801C1C0: cyc -= 2; { u32 t = r14 + 58; r14 = 0x801C1C3u; pc = t & ~1u; goto out; }
L_801C1C2: cyc -= 2; r1 = r9;
L_801C1C4: cyc -= 2; r0 = ldr16(r1 + 0);
L_801C1C6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_801C1C8: cyc -= 2; r1 = ldrsh(r7 + r2);
L_801C1CA: cyc -= 2; r2 = 0x6u; NZ(r2);
L_801C1CC: cyc -= 2; r2 = ldrsb(r6 + r2);
L_801C1CE: cyc -= 2; ADDS(r1, r1, r2);
L_801C1D0: cyc -= 2; r2 = ldr16(r5 + 6);
L_801C1D2: cyc -= 2; SUBS(r1, r1, r2);
L_801C1D4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801C1D6: cyc -= 2; r1 &= r4; NZ(r1);
L_801C1D8: cyc -= 2; r3 = 0x32u; NZ(r3);
L_801C1DA: cyc -= 2; r2 = ldrsh(r7 + r3);
L_801C1DC: cyc -= 2; r3 = 0x7u; NZ(r3);
L_801C1DE: cyc -= 2; r3 = ldrsb(r6 + r3);
L_801C1E0: cyc -= 2; ADDS(r2, r2, r3);
L_801C1E2: cyc -= 2; r3 = ldr16(r5 + 8);
L_801C1E4: cyc -= 2; SUBS(r2, r2, r3);
L_801C1E6: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_801C1E8: cyc -= 2; r2 &= r4; NZ(r2);
L_801C1EA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801C1EC: cyc -= 2; r1 |= r2; NZ(r1);
L_801C1EE: cyc -= 2; r4 = r8_;
L_801C1F0: cyc -= 2; r2 = rd8(r4 + 0);
L_801C1F2: cyc -= 2; r14 = 0x807B1F6u;
L_801C1F4: cyc -= 2; { u32 t = r14 + 6; r14 = 0x801C1F7u; pc = t & ~1u; goto out; }
L_801C1F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801C1F8: cyc -= 2; r8_ = r3;
L_801C1FA: cyc -= 2; r9 = r4;
L_801C1FC: cyc -= 2; r10 = r5;
L_801C1FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_334(void)
{
    REGS();
    switch (pc) {
    case 0x801C20Cu: goto L_801C20C;
    case 0x801C20Eu: goto L_801C20E;
    case 0x801C210u: goto L_801C210;
    case 0x801C212u: goto L_801C212;
    case 0x801C214u: goto L_801C214;
    case 0x801C216u: goto L_801C216;
    case 0x801C218u: goto L_801C218;
    case 0x801C21Au: goto L_801C21A;
    case 0x801C21Cu: goto L_801C21C;
    case 0x801C21Eu: goto L_801C21E;
    case 0x801C220u: goto L_801C220;
    case 0x801C222u: goto L_801C222;
    case 0x801C224u: goto L_801C224;
    case 0x801C226u: goto L_801C226;
    case 0x801C228u: goto L_801C228;
    case 0x801C22Au: goto L_801C22A;
    case 0x801C22Cu: goto L_801C22C;
    case 0x801C22Eu: goto L_801C22E;
    case 0x801C230u: goto L_801C230;
    case 0x801C232u: goto L_801C232;
    case 0x801C234u: goto L_801C234;
    case 0x801C236u: goto L_801C236;
    default: goto bad;
    }
L_801C20C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801C20E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801C210: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801C212: cyc -= 2; r0 = 0x200AF34u;
L_801C214: cyc -= 2; ADDS(r2, r1, r0);
L_801C216: cyc -= 2; r1 = rd8(r2 + 0);
L_801C218: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C21A: cyc -= 2; r0 &= r1; NZ(r0);
L_801C21C: cyc -= 2; CMP(r0, 0x0u);
L_801C21E: cyc -= 2; if (fz) goto L_801C230;
L_801C220: cyc -= 2; r0 = rd8(r2 + 1);
L_801C222: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801C224: cyc -= 2; r1 = 0x80C86B4u;
L_801C226: cyc -= 2; ADDS(r0, r0, r1);
L_801C228: cyc -= 2; r1 = ldr32(r0 + 8);
L_801C22A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801C22C: cyc -= 2; r14 = 0x8000230u;
L_801C22E: cyc -= 2; { u32 t = r14 + 3340; r14 = 0x801C231u; pc = t & ~1u; goto out; }
L_801C230: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801C232: cyc -= 2; CMP(r4, 0x17u);
L_801C234: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801C210u; goto out; } goto L_801C210; }
L_801C236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_335(void)
{
    REGS();
    switch (pc) {
    case 0x801C240u: goto L_801C240;
    case 0x801C242u: goto L_801C242;
    case 0x801C244u: goto L_801C244;
    case 0x801C246u: goto L_801C246;
    case 0x801C248u: goto L_801C248;
    case 0x801C24Au: goto L_801C24A;
    case 0x801C24Cu: goto L_801C24C;
    case 0x801C24Eu: goto L_801C24E;
    case 0x801C250u: goto L_801C250;
    case 0x801C252u: goto L_801C252;
    case 0x801C254u: goto L_801C254;
    case 0x801C256u: goto L_801C256;
    case 0x801C258u: goto L_801C258;
    case 0x801C25Au: goto L_801C25A;
    case 0x801C25Cu: goto L_801C25C;
    case 0x801C25Eu: goto L_801C25E;
    case 0x801C260u: goto L_801C260;
    case 0x801C262u: goto L_801C262;
    case 0x801C264u: goto L_801C264;
    case 0x801C266u: goto L_801C266;
    case 0x801C268u: goto L_801C268;
    case 0x801C26Au: goto L_801C26A;
    case 0x801C26Cu: goto L_801C26C;
    case 0x801C26Eu: goto L_801C26E;
    case 0x801C270u: goto L_801C270;
    case 0x801C272u: goto L_801C272;
    case 0x801C274u: goto L_801C274;
    case 0x801C276u: goto L_801C276;
    case 0x801C278u: goto L_801C278;
    case 0x801C27Au: goto L_801C27A;
    case 0x801C27Cu: goto L_801C27C;
    case 0x801C27Eu: goto L_801C27E;
    case 0x801C280u: goto L_801C280;
    case 0x801C282u: goto L_801C282;
    case 0x801C284u: goto L_801C284;
    case 0x801C286u: goto L_801C286;
    default: goto bad;
    }
L_801C240: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801C242: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801C244: cyc -= 2; r4 = 0x3001010u;
L_801C246: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801C248: cyc -= 2; r0 = 0x200AF34u;
L_801C24A: cyc -= 2; ADDS(r3, r1, r0);
L_801C24C: cyc -= 2; r1 = rd8(r3 + 0);
L_801C24E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801C250: cyc -= 2; r0 &= r1; NZ(r0);
L_801C252: cyc -= 2; CMP(r0, 0x3u);
L_801C254: cyc -= 2; if (!fz) goto L_801C280;
L_801C256: cyc -= 2; r0 = ldr16(r3 + 12);
L_801C258: cyc -= 2; w16(r4 + 0, r0);
L_801C25A: cyc -= 2; r0 = ldr16(r3 + 14);
L_801C25C: cyc -= 2; w16(r4 + 2, r0);
L_801C25E: cyc -= 2; r2 = rd8(r3 + 1);
L_801C260: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801C262: cyc -= 2; r0 = 0x80C86B4u;
L_801C264: cyc -= 2; ADDS(r2, r2, r0);
L_801C266: cyc -= 2; r0 = ldr16(r2 + 0);
L_801C268: cyc -= 2; w16(r4 + 4, r0);
L_801C26A: cyc -= 2; r0 = ldr16(r2 + 2);
L_801C26C: cyc -= 2; w16(r4 + 6, r0);
L_801C26E: cyc -= 2; r0 = rd8(r3 + 24);
L_801C270: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_801C272: cyc -= 2; r1 = ldr16(r3 + 26);
L_801C274: cyc -= 2; r0 |= r1; NZ(r0);
L_801C276: cyc -= 2; w16(r4 + 8, r0);
L_801C278: cyc -= 2; r0 = ldr16(r2 + 6);
L_801C27A: cyc -= 2; r1 = rd8(r3 + 16);
L_801C27C: cyc -= 2; r14 = 0x80AC280u;
L_801C27E: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x801C281u; pc = t & ~1u; goto out; }
L_801C280: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801C282: cyc -= 2; CMP(r5, 0x17u);
L_801C284: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801C246u; goto out; } goto L_801C246; }
L_801C286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_336(void)
{
    REGS();
    switch (pc) {
    case 0x801C294u: goto L_801C294;
    case 0x801C296u: goto L_801C296;
    case 0x801C298u: goto L_801C298;
    case 0x801C29Au: goto L_801C29A;
    case 0x801C29Cu: goto L_801C29C;
    case 0x801C29Eu: goto L_801C29E;
    case 0x801C2A0u: goto L_801C2A0;
    case 0x801C2A2u: goto L_801C2A2;
    case 0x801C2A4u: goto L_801C2A4;
    case 0x801C2A6u: goto L_801C2A6;
    case 0x801C2A8u: goto L_801C2A8;
    case 0x801C2AAu: goto L_801C2AA;
    case 0x801C2ACu: goto L_801C2AC;
    case 0x801C2AEu: goto L_801C2AE;
    case 0x801C2B0u: goto L_801C2B0;
    case 0x801C2B2u: goto L_801C2B2;
    case 0x801C2B4u: goto L_801C2B4;
    case 0x801C2B6u: goto L_801C2B6;
    case 0x801C2B8u: goto L_801C2B8;
    case 0x801C2BAu: goto L_801C2BA;
    case 0x801C2BCu: goto L_801C2BC;
    case 0x801C2BEu: goto L_801C2BE;
    case 0x801C2C0u: goto L_801C2C0;
    case 0x801C2C2u: goto L_801C2C2;
    case 0x801C2C4u: goto L_801C2C4;
    case 0x801C2C6u: goto L_801C2C6;
    case 0x801C2C8u: goto L_801C2C8;
    case 0x801C2CAu: goto L_801C2CA;
    case 0x801C2CCu: goto L_801C2CC;
    case 0x801C2CEu: goto L_801C2CE;
    case 0x801C2D0u: goto L_801C2D0;
    case 0x801C2D2u: goto L_801C2D2;
    case 0x801C2D4u: goto L_801C2D4;
    case 0x801C2D6u: goto L_801C2D6;
    case 0x801C2D8u: goto L_801C2D8;
    case 0x801C2DAu: goto L_801C2DA;
    case 0x801C2DCu: goto L_801C2DC;
    case 0x801C2DEu: goto L_801C2DE;
    case 0x801C2E0u: goto L_801C2E0;
    case 0x801C2E2u: goto L_801C2E2;
    case 0x801C2E4u: goto L_801C2E4;
    case 0x801C2E6u: goto L_801C2E6;
    case 0x801C2E8u: goto L_801C2E8;
    case 0x801C2EAu: goto L_801C2EA;
    case 0x801C2ECu: goto L_801C2EC;
    case 0x801C2EEu: goto L_801C2EE;
    case 0x801C2F0u: goto L_801C2F0;
    case 0x801C2F2u: goto L_801C2F2;
    case 0x801C2F4u: goto L_801C2F4;
    case 0x801C2F6u: goto L_801C2F6;
    case 0x801C2F8u: goto L_801C2F8;
    case 0x801C2FAu: goto L_801C2FA;
    case 0x801C2FCu: goto L_801C2FC;
    case 0x801C2FEu: goto L_801C2FE;
    case 0x801C300u: goto L_801C300;
    case 0x801C302u: goto L_801C302;
    case 0x801C304u: goto L_801C304;
    case 0x801C306u: goto L_801C306;
    case 0x801C308u: goto L_801C308;
    case 0x801C30Au: goto L_801C30A;
    case 0x801C30Cu: goto L_801C30C;
    case 0x801C30Eu: goto L_801C30E;
    case 0x801C310u: goto L_801C310;
    case 0x801C312u: goto L_801C312;
    case 0x801C314u: goto L_801C314;
    case 0x801C316u: goto L_801C316;
    case 0x801C318u: goto L_801C318;
    default: goto bad;
    }
L_801C294: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801C296: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801C298: cyc -= 2; r5 = 0x200AF34u;
L_801C29A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_801C29C: cyc -= 2; SUBS(r6, r6, 0x34u);
L_801C29E: cyc -= 2; r7 = 0xDu; NZ(r7);
L_801C2A0: cyc -= 2; SUBS(r7, 0u, r7);
L_801C2A2: cyc -= 2; r3 = 0x40000D4u;
L_801C2A4: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801C2A6: cyc -= 2; ADDS(r2, r0, r5);
L_801C2A8: cyc -= 2; r1 = rd8(r2 + 0);
L_801C2AA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801C2AC: cyc -= 2; r0 &= r1; NZ(r0);
L_801C2AE: cyc -= 2; CMP(r0, 0x3u);
L_801C2B0: cyc -= 2; if (!fz) goto L_801C2E0;
L_801C2B2: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801C2B4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_801C2B6: cyc -= 2; CMP(r0, 0x1u);
L_801C2B8: cyc -= 2; if (!fz) goto L_801C2E0;
L_801C2BA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801C2BC: cyc -= 2; r0 &= r1; NZ(r0);
L_801C2BE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801C2C0: cyc -= 2; r0 |= r1; NZ(r0);
L_801C2C2: cyc -= 2; w8(r2 + 0, r0);
L_801C2C4: cyc -= 2; r0 = ldr32(r2 + 28);
L_801C2C6: cyc -= 2; w32(r3 + 0, r0);
L_801C2C8: cyc -= 2; r0 = ldr16(r2 + 26);
L_801C2CA: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801C2CC: cyc -= 2; r1 = 0x6010000u;
L_801C2CE: cyc -= 2; ADDS(r0, r0, r1);
L_801C2D0: cyc -= 2; w32(r3 + 4, r0);
L_801C2D2: cyc -= 2; r0 = rd8(r2 + 25);
L_801C2D4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_801C2D6: cyc -= 2; r1 = 0x84u; NZ(r1);
L_801C2D8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801C2DA: cyc -= 2; r0 |= r1; NZ(r0);
L_801C2DC: cyc -= 2; w32(r3 + 8, r0);
L_801C2DE: cyc -= 2; r0 = ldr32(r3 + 8);
L_801C2E0: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801C2E2: cyc -= 2; CMP(r4, 0x17u);
L_801C2E4: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x801C2A4u; goto out; } goto L_801C2A4; }
L_801C2E6: cyc -= 2; ADDS(r2, r6, 0x0u);
L_801C2E8: cyc -= 2; r3 = rd8(r2 + 19);
L_801C2EA: cyc -= 2; r0 = 0x13u; NZ(r0);
L_801C2EC: cyc -= 2; r0 = ldrsb(r2 + r0);
L_801C2EE: cyc -= 2; CMP(r0, 0x0u);
L_801C2F0: cyc -= 2; if (fn == fv) goto L_801C300;
L_801C2F2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801C2F4: cyc -= 2; r1 &= r3; NZ(r1);
L_801C2F6: cyc -= 2; w8(r2 + 19, r1);
L_801C2F8: cyc -= 2; r0 = 0x8Du; NZ(r0);
L_801C2FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801C2FC: cyc -= 2; r14 = 0x801C300u;
L_801C2FE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x801C301u; pc = t & ~1u; goto out; }
L_801C300: cyc -= 2; r2 = rd8(r6 + 20);
L_801C302: cyc -= 2; r0 = 0x14u; NZ(r0);
L_801C304: cyc -= 2; r0 = ldrsb(r6 + r0);
L_801C306: cyc -= 2; CMP(r0, 0x0u);
L_801C308: cyc -= 2; if (fn == fv) goto L_801C318;
L_801C30A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801C30C: cyc -= 2; r1 &= r2; NZ(r1);
L_801C30E: cyc -= 2; w8(r6 + 20, r1);
L_801C310: cyc -= 2; r0 = 0x93u; NZ(r0);
L_801C312: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801C314: cyc -= 2; r14 = 0x801C318u;
L_801C316: cyc -= 2; { u32 t = r14 + 16; r14 = 0x801C319u; pc = t & ~1u; goto out; }
L_801C318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C31Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_337(void)
{
    REGS();
    switch (pc) {
    case 0x801C328u: goto L_801C328;
    case 0x801C32Au: goto L_801C32A;
    case 0x801C32Cu: goto L_801C32C;
    case 0x801C32Eu: goto L_801C32E;
    case 0x801C330u: goto L_801C330;
    case 0x801C332u: goto L_801C332;
    case 0x801C334u: goto L_801C334;
    case 0x801C336u: goto L_801C336;
    case 0x801C338u: goto L_801C338;
    case 0x801C33Au: goto L_801C33A;
    case 0x801C33Cu: goto L_801C33C;
    case 0x801C33Eu: goto L_801C33E;
    case 0x801C340u: goto L_801C340;
    case 0x801C342u: goto L_801C342;
    case 0x801C344u: goto L_801C344;
    case 0x801C346u: goto L_801C346;
    case 0x801C348u: goto L_801C348;
    case 0x801C34Au: goto L_801C34A;
    case 0x801C34Cu: goto L_801C34C;
    case 0x801C34Eu: goto L_801C34E;
    case 0x801C350u: goto L_801C350;
    case 0x801C352u: goto L_801C352;
    case 0x801C354u: goto L_801C354;
    case 0x801C356u: goto L_801C356;
    case 0x801C358u: goto L_801C358;
    case 0x801C35Au: goto L_801C35A;
    case 0x801C35Cu: goto L_801C35C;
    case 0x801C35Eu: goto L_801C35E;
    case 0x801C360u: goto L_801C360;
    case 0x801C362u: goto L_801C362;
    case 0x801C364u: goto L_801C364;
    default: goto bad;
    }
L_801C328: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801C32A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801C32C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801C32E: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
L_801C330: cyc -= 2; r1 = 0x6010000u;
L_801C332: cyc -= 2; ADDS(r4, r5, r1);
L_801C334: cyc -= 2; r1 = 0xAu; NZ(r1);
L_801C336: cyc -= 2; r14 = 0x80B033Au;
L_801C338: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x801C33Bu; pc = t & ~1u; goto out; }
L_801C33A: cyc -= 2; CMP(r0, 0x9u);
L_801C33C: cyc -= 2; if (!fc || fz) goto L_801C340;
L_801C33E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_801C340: cyc -= 2; r2 = 0x40000D4u;
L_801C342: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801C344: cyc -= 2; r3 = 0x85C3B30u;
L_801C346: cyc -= 2; ADDS(r0, r0, r3);
L_801C348: cyc -= 2; w32(r2 + 0, r0);
L_801C34A: cyc -= 2; w32(r2 + 4, r4);
L_801C34C: cyc -= 2; r4 = 0x84000008u;
L_801C34E: cyc -= 2; w32(r2 + 8, r4);
L_801C350: cyc -= 2; r0 = ldr32(r2 + 8);
L_801C352: cyc -= 2; ADDS(r1, r1, 0xAu);
L_801C354: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801C356: cyc -= 2; ADDS(r1, r1, r3);
L_801C358: cyc -= 2; w32(r2 + 0, r1);
L_801C35A: cyc -= 2; r1 = 0x6010020u;
L_801C35C: cyc -= 2; ADDS(r0, r5, r1);
L_801C35E: cyc -= 2; w32(r2 + 4, r0);
L_801C360: cyc -= 2; w32(r2 + 8, r4);
L_801C362: cyc -= 2; r0 = ldr32(r2 + 8);
L_801C364: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_338(void)
{
    REGS();
    switch (pc) {
    case 0x801C37Cu: goto L_801C37C;
    case 0x801C37Eu: goto L_801C37E;
    case 0x801C380u: goto L_801C380;
    case 0x801C382u: goto L_801C382;
    case 0x801C384u: goto L_801C384;
    case 0x801C386u: goto L_801C386;
    case 0x801C388u: goto L_801C388;
    case 0x801C38Au: goto L_801C38A;
    case 0x801C38Cu: goto L_801C38C;
    case 0x801C38Eu: goto L_801C38E;
    case 0x801C390u: goto L_801C390;
    case 0x801C392u: goto L_801C392;
    case 0x801C394u: goto L_801C394;
    case 0x801C396u: goto L_801C396;
    case 0x801C398u: goto L_801C398;
    case 0x801C39Au: goto L_801C39A;
    case 0x801C39Cu: goto L_801C39C;
    case 0x801C39Eu: goto L_801C39E;
    case 0x801C3A0u: goto L_801C3A0;
    default: goto bad;
    }
L_801C37C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801C37E: cyc -= 2; r4 = 0x200AF00u;
L_801C380: cyc -= 2; r1 = rd8(r4 + 1);
L_801C382: cyc -= 2; r0 = rd8(r4 + 0);
L_801C384: cyc -= 2; r0 &= ~r1; NZ(r0);
L_801C386: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801C388: cyc -= 2; w8(r4 + 0, r0);
L_801C38A: cyc -= 2; r14 = 0x801C38Eu;
L_801C38C: cyc -= 2; { u32 t = r14 + 858; r14 = 0x801C38Fu; pc = t & ~1u; goto out; }
L_801C38E: cyc -= 2; r14 = 0x801C392u;
L_801C390: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x801C393u; pc = t & ~1u; goto out; }
L_801C392: cyc -= 2; r14 = 0x801C396u;
L_801C394: cyc -= 2; { u32 t = r14 + 338; r14 = 0x801C397u; pc = t & ~1u; goto out; }
L_801C396: cyc -= 2; r14 = 0x801C39Au;
L_801C398: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x801C39Bu; pc = t & ~1u; goto out; }
L_801C39A: cyc -= 2; w8(r4 + 0, r5);
L_801C39C: cyc -= 2; r14 = 0x801B3A0u;
L_801C39E: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x801C3A1u; pc = t & ~1u; goto out; }
L_801C3A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C3A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_339(void)
{
    REGS();
    switch (pc) {
    case 0x801C3A8u: goto L_801C3A8;
    case 0x801C3AAu: goto L_801C3AA;
    case 0x801C3ACu: goto L_801C3AC;
    case 0x801C3AEu: goto L_801C3AE;
    case 0x801C3B0u: goto L_801C3B0;
    case 0x801C3B2u: goto L_801C3B2;
    case 0x801C3B4u: goto L_801C3B4;
    case 0x801C3B6u: goto L_801C3B6;
    case 0x801C3B8u: goto L_801C3B8;
    case 0x801C3BAu: goto L_801C3BA;
    case 0x801C3BCu: goto L_801C3BC;
    case 0x801C3BEu: goto L_801C3BE;
    default: goto bad;
    }
L_801C3A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801C3AA: cyc -= 2; CMP(r0, 0x0u);
L_801C3AC: cyc -= 2; if (!fz) { pc = 0x801C3C8u; goto out; }
L_801C3AE: cyc -= 2; r0 = 0x2002A40u;
L_801C3B0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801C3B2: cyc -= 2; ADDS(r1, r1, 0xAAu);
L_801C3B4: cyc -= 2; r1 = rd8(r1 + 0);
L_801C3B6: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r6 = v >> 1; NZ(r6); }
L_801C3B8: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_801C3BA: cyc -= 2; r4 = ldr16(r0 + 0);
L_801C3BC: cyc -= 2; r5 = 0x200AF00u;
L_801C3BE: cyc -= 2; { pc = 0x801C3D0u; goto out; }
    pc = 0x801C3C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_340(void)
{
    REGS();
    switch (pc) {
    case 0x801C3C8u: goto L_801C3C8;
    case 0x801C3CAu: goto L_801C3CA;
    case 0x801C3CCu: goto L_801C3CC;
    case 0x801C3CEu: goto L_801C3CE;
    case 0x801C3D0u: goto L_801C3D0;
    case 0x801C3D2u: goto L_801C3D2;
    case 0x801C3D4u: goto L_801C3D4;
    case 0x801C3D6u: goto L_801C3D6;
    case 0x801C3D8u: goto L_801C3D8;
    case 0x801C3DAu: goto L_801C3DA;
    case 0x801C3DCu: goto L_801C3DC;
    case 0x801C3DEu: goto L_801C3DE;
    case 0x801C3E0u: goto L_801C3E0;
    case 0x801C3E2u: goto L_801C3E2;
    case 0x801C3E4u: goto L_801C3E4;
    case 0x801C3E6u: goto L_801C3E6;
    case 0x801C3E8u: goto L_801C3E8;
    case 0x801C3EAu: goto L_801C3EA;
    case 0x801C3ECu: goto L_801C3EC;
    case 0x801C3EEu: goto L_801C3EE;
    case 0x801C3F0u: goto L_801C3F0;
    case 0x801C3F2u: goto L_801C3F2;
    case 0x801C3F4u: goto L_801C3F4;
    case 0x801C3F6u: goto L_801C3F6;
    case 0x801C3F8u: goto L_801C3F8;
    case 0x801C3FAu: goto L_801C3FA;
    case 0x801C3FCu: goto L_801C3FC;
    case 0x801C3FEu: goto L_801C3FE;
    case 0x801C400u: goto L_801C400;
    case 0x801C402u: goto L_801C402;
    case 0x801C404u: goto L_801C404;
    case 0x801C406u: goto L_801C406;
    case 0x801C408u: goto L_801C408;
    case 0x801C40Au: goto L_801C40A;
    case 0x801C40Cu: goto L_801C40C;
    case 0x801C40Eu: goto L_801C40E;
    case 0x801C410u: goto L_801C410;
    case 0x801C412u: goto L_801C412;
    case 0x801C414u: goto L_801C414;
    case 0x801C416u: goto L_801C416;
    case 0x801C418u: goto L_801C418;
    case 0x801C41Au: goto L_801C41A;
    case 0x801C41Cu: goto L_801C41C;
    case 0x801C41Eu: goto L_801C41E;
    case 0x801C420u: goto L_801C420;
    case 0x801C422u: goto L_801C422;
    case 0x801C424u: goto L_801C424;
    case 0x801C426u: goto L_801C426;
    case 0x801C428u: goto L_801C428;
    case 0x801C42Au: goto L_801C42A;
    case 0x801C42Cu: goto L_801C42C;
    case 0x801C42Eu: goto L_801C42E;
    case 0x801C430u: goto L_801C430;
    case 0x801C432u: goto L_801C432;
    case 0x801C434u: goto L_801C434;
    case 0x801C436u: goto L_801C436;
    case 0x801C438u: goto L_801C438;
    case 0x801C43Au: goto L_801C43A;
    case 0x801C43Cu: goto L_801C43C;
    case 0x801C43Eu: goto L_801C43E;
    case 0x801C440u: goto L_801C440;
    case 0x801C442u: goto L_801C442;
    case 0x801C444u: goto L_801C444;
    case 0x801C446u: goto L_801C446;
    case 0x801C448u: goto L_801C448;
    case 0x801C44Au: goto L_801C44A;
    case 0x801C44Cu: goto L_801C44C;
    case 0x801C44Eu: goto L_801C44E;
    case 0x801C450u: goto L_801C450;
    case 0x801C452u: goto L_801C452;
    case 0x801C454u: goto L_801C454;
    case 0x801C456u: goto L_801C456;
    case 0x801C458u: goto L_801C458;
    case 0x801C45Au: goto L_801C45A;
    case 0x801C45Cu: goto L_801C45C;
    case 0x801C45Eu: goto L_801C45E;
    case 0x801C460u: goto L_801C460;
    case 0x801C462u: goto L_801C462;
    case 0x801C464u: goto L_801C464;
    case 0x801C466u: goto L_801C466;
    case 0x801C468u: goto L_801C468;
    case 0x801C46Au: goto L_801C46A;
    case 0x801C46Cu: goto L_801C46C;
    case 0x801C46Eu: goto L_801C46E;
    case 0x801C470u: goto L_801C470;
    case 0x801C472u: goto L_801C472;
    case 0x801C474u: goto L_801C474;
    case 0x801C476u: goto L_801C476;
    case 0x801C478u: goto L_801C478;
    case 0x801C47Au: goto L_801C47A;
    case 0x801C47Cu: goto L_801C47C;
    case 0x801C47Eu: goto L_801C47E;
    case 0x801C480u: goto L_801C480;
    case 0x801C482u: goto L_801C482;
    case 0x801C484u: goto L_801C484;
    case 0x801C486u: goto L_801C486;
    case 0x801C488u: goto L_801C488;
    case 0x801C48Au: goto L_801C48A;
    case 0x801C48Cu: goto L_801C48C;
    case 0x801C48Eu: goto L_801C48E;
    case 0x801C490u: goto L_801C490;
    case 0x801C492u: goto L_801C492;
    case 0x801C494u: goto L_801C494;
    case 0x801C496u: goto L_801C496;
    case 0x801C498u: goto L_801C498;
    case 0x801C49Au: goto L_801C49A;
    case 0x801C49Cu: goto L_801C49C;
    case 0x801C49Eu: goto L_801C49E;
    case 0x801C4A0u: goto L_801C4A0;
    case 0x801C4A2u: goto L_801C4A2;
    case 0x801C4A4u: goto L_801C4A4;
    default: goto bad;
    }
L_801C3C8: cyc -= 2; r0 = 0x200AF00u;
L_801C3CA: cyc -= 2; r6 = rd8(r0 + 3);
L_801C3CC: cyc -= 2; r4 = ldr16(r0 + 14);
L_801C3CE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801C3D0: cyc -= 2; r1 = 0xCDu; NZ(r1);
L_801C3D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801C3D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C3D6: cyc -= 2; r14 = 0x801D3DAu;
L_801C3D8: cyc -= 2; { u32 t = r14 + 654; r14 = 0x801C3DBu; pc = t & ~1u; goto out; }
L_801C3DA: cyc -= 2; w8(r5 + 3, r6);
L_801C3DC: cyc -= 2; w16(r5 + 14, r4);
L_801C3DE: cyc -= 2; r0 = 0x2002A40u;
L_801C3E0: cyc -= 2; ADDS(r0, r0, 0xABu);
L_801C3E2: cyc -= 2; r0 = rd8(r0 + 0);
L_801C3E4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801C3E6: cyc -= 2; w8(r5 + 4, r0);
L_801C3E8: cyc -= 2; r0 = 0xCu; NZ(r0);
L_801C3EA: cyc -= 2; r14 = 0x801D3EEu;
L_801C3EC: cyc -= 2; { u32 t = r14 + 862; r14 = 0x801C3EFu; pc = t & ~1u; goto out; }
L_801C3EE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801C3F0: cyc -= 2; r14 = 0x801D3F4u;
L_801C3F2: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x801C3F5u; pc = t & ~1u; goto out; }
L_801C3F4: cyc -= 2; r4 = 0x2034CB0u;
L_801C3F6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801C3F8: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801C3FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801C3FC: cyc -= 2; r14 = 0x801D400u;
L_801C3FE: cyc -= 2; { u32 t = r14 + 616; r14 = 0x801C401u; pc = t & ~1u; goto out; }
L_801C400: cyc -= 2; r1 = 0x3000F50u;
L_801C402: cyc -= 2; w32(r1 + 16, r4);
L_801C404: cyc -= 2; r0 = 0x1F0Cu;
L_801C406: cyc -= 2; w16(r1 + 8, r0);
L_801C408: cyc -= 2; r2 = ldr16(r1 + 0);
L_801C40A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_801C40C: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_801C40E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801C410: cyc -= 2; r0 |= r2; NZ(r0);
L_801C412: cyc -= 2; w16(r1 + 0, r0);
L_801C414: cyc -= 2; r1 = 0x3000000u;
L_801C416: cyc -= 2; r2 = 0x427u;
L_801C418: cyc -= 2; ADDS(r0, r1, r2);
L_801C41A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801C41C: cyc -= 2; w8(r0 + 0, r2);
L_801C41E: cyc -= 2; r3 = 0x426u;
L_801C420: cyc -= 2; ADDS(r0, r1, r3);
L_801C422: cyc -= 2; w8(r0 + 0, r2);
L_801C424: cyc -= 2; r0 = 0x42Eu;
L_801C426: cyc -= 2; ADDS(r1, r1, r0);
L_801C428: cyc -= 2; w8(r1 + 0, r2);
L_801C42A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801C42C: cyc -= 2; w8(r5 + 19, r0);
L_801C42E: cyc -= 2; w8(r5 + 20, r0);
L_801C430: cyc -= 2; w8(r5 + 8, r0);
L_801C432: cyc -= 2; r14 = 0x801C436u;
L_801C434: cyc -= 2; { u32 t = r14 + 690; r14 = 0x801C437u; pc = t & ~1u; goto out; }
L_801C436: cyc -= 2; r14 = 0x801C43Au;
L_801C438: cyc -= 2; { u32 t = r14 + 174; r14 = 0x801C43Bu; pc = t & ~1u; goto out; }
L_801C43A: cyc -= 2; r14 = 0x801C43Eu;
L_801C43C: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x801C43Fu; pc = t & ~1u; goto out; }
L_801C43E: cyc -= 2; r14 = 0x801C442u;
L_801C440: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x801C443u; pc = t & ~1u; goto out; }
L_801C442: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_801C444: cyc -= 2; w16(r5 + 22, r0);
L_801C446: cyc -= 2; r0 = 0xB8u; NZ(r0);
L_801C448: cyc -= 2; w16(r5 + 24, r0);
L_801C44A: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_801C44C: cyc -= 2; w16(r5 + 26, r0);
L_801C44E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_801C450: cyc -= 2; w16(r5 + 28, r0);
L_801C452: cyc -= 2; w16(r5 + 30, r0);
L_801C454: cyc -= 2; r0 = 0xEu; NZ(r0);
L_801C456: cyc -= 2; w16(r5 + 32, r0);
L_801C458: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C45A: cyc -= 2; ADDS(r0, r0, 0x34u);
L_801C45C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_801C45E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801C460: cyc -= 2; r14 = 0x801D464u;
L_801C462: cyc -= 2; { u32 t = r14 + 516; r14 = 0x801C465u; pc = t & ~1u; goto out; }
L_801C464: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801C466: cyc -= 2; r1 = 0x9u; NZ(r1);
L_801C468: cyc -= 2; r14 = 0x801C46Cu;
L_801C46A: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x801C46Du; pc = t & ~1u; goto out; }
L_801C46C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801C46E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C470: cyc -= 2; r14 = 0x801C474u;
L_801C472: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x801C475u; pc = t & ~1u; goto out; }
L_801C474: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801C476: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C478: cyc -= 2; r14 = 0x801C47Cu;
L_801C47A: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x801C47Du; pc = t & ~1u; goto out; }
L_801C47C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801C47E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C480: cyc -= 2; r14 = 0x801C484u;
L_801C482: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x801C485u; pc = t & ~1u; goto out; }
L_801C484: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C486: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C488: cyc -= 2; r14 = 0x801C48Cu;
L_801C48A: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x801C48Du; pc = t & ~1u; goto out; }
L_801C48C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801C48E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C490: cyc -= 2; r14 = 0x801C494u;
L_801C492: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x801C495u; pc = t & ~1u; goto out; }
L_801C494: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801C496: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C498: cyc -= 2; r14 = 0x801C49Cu;
L_801C49A: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x801C49Du; pc = t & ~1u; goto out; }
L_801C49C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_801C49E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C4A0: cyc -= 2; r14 = 0x801C4A4u;
L_801C4A2: cyc -= 2; { u32 t = r14 + 1536; r14 = 0x801C4A5u; pc = t & ~1u; goto out; }
L_801C4A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C4A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_341(void)
{
    REGS();
    switch (pc) {
    case 0x801C4CCu: goto L_801C4CC;
    case 0x801C4CEu: goto L_801C4CE;
    case 0x801C4D0u: goto L_801C4D0;
    case 0x801C4D2u: goto L_801C4D2;
    default: goto bad;
    }
L_801C4CC: cyc -= 2; r1 = 0x3000F50u;
L_801C4CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C4D0: cyc -= 2; w16(r1 + 14, r0);
L_801C4D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801C4D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_342(void)
{
    REGS();
    switch (pc) {
    case 0x801C4D8u: goto L_801C4D8;
    case 0x801C4DAu: goto L_801C4DA;
    case 0x801C4DCu: goto L_801C4DC;
    case 0x801C4DEu: goto L_801C4DE;
    case 0x801C4E0u: goto L_801C4E0;
    case 0x801C4E2u: goto L_801C4E2;
    default: goto bad;
    }
L_801C4D8: cyc -= 2; r1 = 0x200AF00u;
L_801C4DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801C4DC: cyc -= 2; w8(r1 + 2, r0);
L_801C4DE: cyc -= 2; w8(r1 + 16, r0);
L_801C4E0: cyc -= 2; w8(r1 + 10, r0);
L_801C4E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801C4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_343(void)
{
    REGS();
    switch (pc) {
    case 0x801C4E8u: goto L_801C4E8;
    case 0x801C4EAu: goto L_801C4EA;
    case 0x801C4ECu: goto L_801C4EC;
    case 0x801C4EEu: goto L_801C4EE;
    case 0x801C4F0u: goto L_801C4F0;
    case 0x801C4F2u: goto L_801C4F2;
    case 0x801C4F4u: goto L_801C4F4;
    case 0x801C4F6u: goto L_801C4F6;
    case 0x801C4F8u: goto L_801C4F8;
    case 0x801C4FAu: goto L_801C4FA;
    case 0x801C4FCu: goto L_801C4FC;
    case 0x801C4FEu: goto L_801C4FE;
    case 0x801C500u: goto L_801C500;
    case 0x801C502u: goto L_801C502;
    case 0x801C504u: goto L_801C504;
    case 0x801C506u: goto L_801C506;
    case 0x801C508u: goto L_801C508;
    case 0x801C50Au: goto L_801C50A;
    case 0x801C50Cu: goto L_801C50C;
    case 0x801C50Eu: goto L_801C50E;
    case 0x801C510u: goto L_801C510;
    case 0x801C512u: goto L_801C512;
    case 0x801C514u: goto L_801C514;
    case 0x801C516u: goto L_801C516;
    case 0x801C518u: goto L_801C518;
    case 0x801C51Au: goto L_801C51A;
    case 0x801C51Cu: goto L_801C51C;
    case 0x801C51Eu: goto L_801C51E;
    case 0x801C520u: goto L_801C520;
    case 0x801C522u: goto L_801C522;
    case 0x801C524u: goto L_801C524;
    default: goto bad;
    }
L_801C4E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801C4EA: cyc -= 2; r2 = 0x200AF00u;
L_801C4EC: cyc -= 2; r1 = rd8(r2 + 1);
L_801C4EE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_801C4F0: cyc -= 2; r0 &= r1; NZ(r0);
L_801C4F2: cyc -= 2; ADDS(r6, r2, 0x0u);
L_801C4F4: cyc -= 2; CMP(r0, 0x0u);
L_801C4F6: cyc -= 2; if (fz) { pc = 0x801C534u; goto out; }
L_801C4F8: cyc -= 2; r0 = rd8(r6 + 10);
L_801C4FA: cyc -= 2; CMP(r0, 0x0u);
L_801C4FC: cyc -= 2; if (!fz) goto L_801C500;
L_801C4FE: cyc -= 2; { pc = 0x801C608u; goto out; }
L_801C500: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801C502: cyc -= 2; w8(r6 + 10, r0);
L_801C504: cyc -= 2; r3 = 0x2035160u;
L_801C506: cyc -= 2; w16(r3 + 0, r0);
L_801C508: cyc -= 2; w16(r3 + 2, r0);
L_801C50A: cyc -= 2; w16(r3 + 4, r0);
L_801C50C: cyc -= 2; w16(r3 + 6, r0);
L_801C50E: cyc -= 2; w16(r3 + 8, r0);
L_801C510: cyc -= 2; ADDS(r4, r3, 0x0u);
L_801C512: cyc -= 2; ADDS(r4, r4, 0x40u);
L_801C514: cyc -= 2; w16(r4 + 0, r0);
L_801C516: cyc -= 2; w16(r4 + 2, r0);
L_801C518: cyc -= 2; w16(r4 + 4, r0);
L_801C51A: cyc -= 2; w16(r4 + 6, r0);
L_801C51C: cyc -= 2; w16(r4 + 8, r0);
L_801C51E: cyc -= 2; r1 = 0x3000F50u;
L_801C520: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C522: cyc -= 2; w16(r1 + 14, r0);
L_801C524: cyc -= 2; { pc = 0x801C608u; goto out; }
    pc = 0x801C526u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_344(void)
{
    REGS();
    switch (pc) {
    case 0x801C534u: goto L_801C534;
    case 0x801C536u: goto L_801C536;
    case 0x801C538u: goto L_801C538;
    case 0x801C53Au: goto L_801C53A;
    case 0x801C53Cu: goto L_801C53C;
    case 0x801C53Eu: goto L_801C53E;
    case 0x801C540u: goto L_801C540;
    case 0x801C542u: goto L_801C542;
    case 0x801C544u: goto L_801C544;
    case 0x801C546u: goto L_801C546;
    case 0x801C548u: goto L_801C548;
    case 0x801C54Au: goto L_801C54A;
    case 0x801C54Cu: goto L_801C54C;
    case 0x801C54Eu: goto L_801C54E;
    case 0x801C550u: goto L_801C550;
    case 0x801C552u: goto L_801C552;
    case 0x801C554u: goto L_801C554;
    case 0x801C556u: goto L_801C556;
    case 0x801C558u: goto L_801C558;
    case 0x801C55Au: goto L_801C55A;
    case 0x801C55Cu: goto L_801C55C;
    case 0x801C55Eu: goto L_801C55E;
    case 0x801C560u: goto L_801C560;
    case 0x801C562u: goto L_801C562;
    case 0x801C564u: goto L_801C564;
    case 0x801C566u: goto L_801C566;
    case 0x801C568u: goto L_801C568;
    case 0x801C56Au: goto L_801C56A;
    case 0x801C56Cu: goto L_801C56C;
    case 0x801C56Eu: goto L_801C56E;
    case 0x801C570u: goto L_801C570;
    case 0x801C572u: goto L_801C572;
    case 0x801C574u: goto L_801C574;
    case 0x801C576u: goto L_801C576;
    case 0x801C578u: goto L_801C578;
    case 0x801C57Au: goto L_801C57A;
    case 0x801C57Cu: goto L_801C57C;
    case 0x801C57Eu: goto L_801C57E;
    case 0x801C580u: goto L_801C580;
    case 0x801C582u: goto L_801C582;
    default: goto bad;
    }
L_801C534: cyc -= 2; r0 = rd8(r6 + 10);
L_801C536: cyc -= 2; CMP(r0, 0x0u);
L_801C538: cyc -= 2; if (!fz) { pc = 0x801C598u; goto out; }
L_801C53A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801C53C: cyc -= 2; w8(r6 + 10, r0);
L_801C53E: cyc -= 2; r3 = 0x2035160u;
L_801C540: cyc -= 2; ADDS(r4, r3, 0x0u);
L_801C542: cyc -= 2; ADDS(r4, r4, 0x40u);
L_801C544: cyc -= 2; r1 = 0x80FCAD4u;
L_801C546: cyc -= 2; r2 = 0x2002A40u;
L_801C548: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801C54A: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_801C54C: cyc -= 2; r0 = rd8(r0 + 0);
L_801C54E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801C550: cyc -= 2; ADDS(r0, r0, r1);
L_801C552: cyc -= 2; r1 = ldr16(r0 + 2);
L_801C554: cyc -= 2; w16(r3 + 0, r1);
L_801C556: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801C558: cyc -= 2; w16(r3 + 2, r0);
L_801C55A: cyc -= 2; ADDS(r0, r1, 0x2u);
L_801C55C: cyc -= 2; w16(r4 + 0, r0);
L_801C55E: cyc -= 2; ADDS(r0, r1, 0x3u);
L_801C560: cyc -= 2; w16(r4 + 2, r0);
L_801C562: cyc -= 2; r1 = 0xF070u;
L_801C564: cyc -= 2; w16(r3 + 4, r1);
L_801C566: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801C568: cyc -= 2; w16(r4 + 4, r0);
L_801C56A: cyc -= 2; ADDS(r0, r1, 0x2u);
L_801C56C: cyc -= 2; w16(r3 + 6, r0);
L_801C56E: cyc -= 2; ADDS(r0, r1, 0x3u);
L_801C570: cyc -= 2; w16(r4 + 6, r0);
L_801C572: cyc -= 2; ADDS(r0, r1, 0x4u);
L_801C574: cyc -= 2; w16(r3 + 8, r0);
L_801C576: cyc -= 2; ADDS(r0, r1, 0x5u);
L_801C578: cyc -= 2; w16(r4 + 8, r0);
L_801C57A: cyc -= 2; r1 = 0x3000F50u;
L_801C57C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C57E: cyc -= 2; w16(r1 + 14, r0);
L_801C580: cyc -= 2; r4 = 0x1u; NZ(r4);
L_801C582: cyc -= 2; { pc = 0x801C59Cu; goto out; }
    pc = 0x801C584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_345(void)
{
    REGS();
    switch (pc) {
    case 0x801C598u: goto L_801C598;
    case 0x801C59Au: goto L_801C59A;
    case 0x801C59Cu: goto L_801C59C;
    case 0x801C59Eu: goto L_801C59E;
    case 0x801C5A0u: goto L_801C5A0;
    case 0x801C5A2u: goto L_801C5A2;
    case 0x801C5A4u: goto L_801C5A4;
    case 0x801C5A6u: goto L_801C5A6;
    case 0x801C5A8u: goto L_801C5A8;
    case 0x801C5AAu: goto L_801C5AA;
    case 0x801C5ACu: goto L_801C5AC;
    case 0x801C5AEu: goto L_801C5AE;
    case 0x801C5B0u: goto L_801C5B0;
    case 0x801C5B2u: goto L_801C5B2;
    case 0x801C5B4u: goto L_801C5B4;
    default: goto bad;
    }
L_801C598: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801C59A: cyc -= 2; r2 = 0x2002A40u;
L_801C59C: cyc -= 2; ADDS(r5, r6, 0x0u);
L_801C59E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801C5A0: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_801C5A2: cyc -= 2; r1 = ldr16(r5 + 14);
L_801C5A4: cyc -= 2; ADDS(r3, r1, 0x0u);
L_801C5A6: cyc -= 2; r0 = ldr16(r0 + 0);
L_801C5A8: cyc -= 2; CMP(r3, r0);
L_801C5AA: cyc -= 2; if (fz) { pc = 0x801C5C2u; goto out; }
L_801C5AC: cyc -= 2; CMP(r3, r0);
L_801C5AE: cyc -= 2; if (fc) { pc = 0x801C5BCu; goto out; }
L_801C5B0: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801C5B2: cyc -= 2; w16(r5 + 14, r0);
L_801C5B4: cyc -= 2; { pc = 0x801C5C0u; goto out; }
    pc = 0x801C5B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_346(void)
{
    REGS();
    switch (pc) {
    case 0x801C5BCu: goto L_801C5BC;
    case 0x801C5BEu: goto L_801C5BE;
    case 0x801C5C0u: goto L_801C5C0;
    case 0x801C5C2u: goto L_801C5C2;
    case 0x801C5C4u: goto L_801C5C4;
    case 0x801C5C6u: goto L_801C5C6;
    case 0x801C5C8u: goto L_801C5C8;
    case 0x801C5CAu: goto L_801C5CA;
    case 0x801C5CCu: goto L_801C5CC;
    case 0x801C5CEu: goto L_801C5CE;
    case 0x801C5D0u: goto L_801C5D0;
    case 0x801C5D2u: goto L_801C5D2;
    case 0x801C5D4u: goto L_801C5D4;
    case 0x801C5D6u: goto L_801C5D6;
    case 0x801C5D8u: goto L_801C5D8;
    case 0x801C5DAu: goto L_801C5DA;
    case 0x801C5DCu: goto L_801C5DC;
    case 0x801C5DEu: goto L_801C5DE;
    case 0x801C5E0u: goto L_801C5E0;
    case 0x801C5E2u: goto L_801C5E2;
    case 0x801C5E4u: goto L_801C5E4;
    case 0x801C5E6u: goto L_801C5E6;
    case 0x801C5E8u: goto L_801C5E8;
    case 0x801C5EAu: goto L_801C5EA;
    case 0x801C5ECu: goto L_801C5EC;
    case 0x801C5EEu: goto L_801C5EE;
    case 0x801C5F0u: goto L_801C5F0;
    case 0x801C5F2u: goto L_801C5F2;
    case 0x801C5F4u: goto L_801C5F4;
    case 0x801C5F6u: goto L_801C5F6;
    case 0x801C5F8u: goto L_801C5F8;
    case 0x801C5FAu: goto L_801C5FA;
    case 0x801C5FCu: goto L_801C5FC;
    case 0x801C5FEu: goto L_801C5FE;
    case 0x801C600u: goto L_801C600;
    case 0x801C602u: goto L_801C602;
    case 0x801C604u: goto L_801C604;
    case 0x801C606u: goto L_801C606;
    case 0x801C608u: goto L_801C608;
    default: goto bad;
    }
L_801C5BC: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801C5BE: cyc -= 2; w16(r6 + 14, r0);
L_801C5C0: cyc -= 2; r4 = 0x2u; NZ(r4);
L_801C5C2: cyc -= 2; CMP(r4, 0x1u);
L_801C5C4: cyc -= 2; if (fz) goto L_801C5DC;
L_801C5C6: cyc -= 2; CMP(r4, 0x2u);
L_801C5C8: cyc -= 2; if (!fz) goto L_801C604;
L_801C5CA: cyc -= 2; r0 = 0x200AF00u;
L_801C5CC: cyc -= 2; r0 = rd8(r0 + 12);
L_801C5CE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801C5D0: cyc -= 2; r0 &= r1; NZ(r0);
L_801C5D2: cyc -= 2; CMP(r0, 0x0u);
L_801C5D4: cyc -= 2; if (!fz) goto L_801C5DC;
L_801C5D6: cyc -= 2; r0 = 0x6Fu; NZ(r0);
L_801C5D8: cyc -= 2; r14 = 0x80A25DCu;
L_801C5DA: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x801C5DDu; pc = t & ~1u; goto out; }
L_801C5DC: cyc -= 2; r4 = 0x200AF00u;
L_801C5DE: cyc -= 2; r3 = ldr16(r4 + 14);
L_801C5E0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801C5E2: cyc -= 2; r1 = 0x80FCAD4u;
L_801C5E4: cyc -= 2; r0 = 0x2002A40u;
L_801C5E6: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_801C5E8: cyc -= 2; r0 = rd8(r0 + 0);
L_801C5EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801C5EC: cyc -= 2; ADDS(r0, r0, r1);
L_801C5EE: cyc -= 2; r0 = ldr16(r0 + 0);
L_801C5F0: cyc -= 2; CMP(r0, r3);
L_801C5F2: cyc -= 2; if (fc && !fz) goto L_801C5F6;
L_801C5F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801C5F6: cyc -= 2; r0 = 0x70u; NZ(r0);
L_801C5F8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801C5FA: cyc -= 2; r3 = 0x3u; NZ(r3);
L_801C5FC: cyc -= 2; r14 = 0x801C600u;
L_801C5FE: cyc -= 2; { u32 t = r14 + 24; r14 = 0x801C601u; pc = t & ~1u; goto out; }
L_801C600: cyc -= 2; r0 = rd8(r4 + 12);
L_801C602: cyc -= 2; ADDS(r4, r0, 0x1u);
L_801C604: cyc -= 2; r0 = 0x200AF00u;
L_801C606: cyc -= 2; w8(r0 + 12, r4);
L_801C608: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C60Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_347(void)
{
    REGS();
    switch (pc) {
    case 0x801C618u: goto L_801C618;
    case 0x801C61Au: goto L_801C61A;
    case 0x801C61Cu: goto L_801C61C;
    case 0x801C61Eu: goto L_801C61E;
    case 0x801C620u: goto L_801C620;
    case 0x801C622u: goto L_801C622;
    case 0x801C624u: goto L_801C624;
    case 0x801C626u: goto L_801C626;
    case 0x801C628u: goto L_801C628;
    case 0x801C62Au: goto L_801C62A;
    case 0x801C62Cu: goto L_801C62C;
    case 0x801C62Eu: goto L_801C62E;
    case 0x801C630u: goto L_801C630;
    case 0x801C632u: goto L_801C632;
    case 0x801C634u: goto L_801C634;
    case 0x801C636u: goto L_801C636;
    case 0x801C638u: goto L_801C638;
    case 0x801C63Au: goto L_801C63A;
    case 0x801C63Cu: goto L_801C63C;
    case 0x801C63Eu: goto L_801C63E;
    case 0x801C640u: goto L_801C640;
    case 0x801C642u: goto L_801C642;
    case 0x801C644u: goto L_801C644;
    case 0x801C646u: goto L_801C646;
    case 0x801C648u: goto L_801C648;
    case 0x801C64Au: goto L_801C64A;
    case 0x801C64Cu: goto L_801C64C;
    case 0x801C64Eu: goto L_801C64E;
    case 0x801C650u: goto L_801C650;
    case 0x801C652u: goto L_801C652;
    case 0x801C654u: goto L_801C654;
    case 0x801C656u: goto L_801C656;
    case 0x801C658u: goto L_801C658;
    case 0x801C65Au: goto L_801C65A;
    case 0x801C65Cu: goto L_801C65C;
    case 0x801C65Eu: goto L_801C65E;
    case 0x801C660u: goto L_801C660;
    case 0x801C662u: goto L_801C662;
    case 0x801C664u: goto L_801C664;
    case 0x801C666u: goto L_801C666;
    case 0x801C668u: goto L_801C668;
    case 0x801C66Au: goto L_801C66A;
    case 0x801C66Cu: goto L_801C66C;
    case 0x801C66Eu: goto L_801C66E;
    case 0x801C670u: goto L_801C670;
    case 0x801C672u: goto L_801C672;
    case 0x801C674u: goto L_801C674;
    case 0x801C676u: goto L_801C676;
    case 0x801C678u: goto L_801C678;
    case 0x801C67Au: goto L_801C67A;
    case 0x801C67Cu: goto L_801C67C;
    case 0x801C67Eu: goto L_801C67E;
    case 0x801C680u: goto L_801C680;
    case 0x801C682u: goto L_801C682;
    case 0x801C684u: goto L_801C684;
    default: goto bad;
    }
L_801C618: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801C61A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801C61C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801C61E: cyc -= 2; r7 = 0x85C4030u;
L_801C620: cyc -= 2; CMP(r2, 0x0u);
L_801C622: cyc -= 2; if (!fz) goto L_801C628;
L_801C624: cyc -= 2; r0 = 0xFFFFFD80u;
L_801C626: cyc -= 2; ADDS(r7, r7, r0);
L_801C628: cyc -= 2; r0 = 0x3FFu;
L_801C62A: cyc -= 2; r0 &= r4; NZ(r0);
L_801C62C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r6 = v << 5; NZ(r6); }
L_801C62E: cyc -= 2; r0 = 0x600C000u;
L_801C630: cyc -= 2; ADDS(r4, r6, r0);
L_801C632: cyc -= 2; CMP(r3, 0x2u);
L_801C634: cyc -= 2; if (fz) goto L_801C658;
L_801C636: cyc -= 2; CMP(r3, 0x3u);
L_801C638: cyc -= 2; if (!fz) goto L_801C674;
L_801C63A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C63C: cyc -= 2; r1 = 0x64u; NZ(r1);
L_801C63E: cyc -= 2; r14 = 0x80B0642u;
L_801C640: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x801C643u; pc = t & ~1u; goto out; }
L_801C642: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801C644: cyc -= 2; r1 = 0x40000D4u;
L_801C646: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801C648: cyc -= 2; ADDS(r0, r7, r0);
L_801C64A: cyc -= 2; w32(r1 + 0, r0);
L_801C64C: cyc -= 2; w32(r1 + 4, r4);
L_801C64E: cyc -= 2; r0 = 0x84000010u;
L_801C650: cyc -= 2; w32(r1 + 8, r0);
L_801C652: cyc -= 2; r0 = ldr32(r1 + 8);
L_801C654: cyc -= 2; r0 = 0x600C040u;
L_801C656: cyc -= 2; ADDS(r4, r6, r0);
L_801C658: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C65A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_801C65C: cyc -= 2; r14 = 0x80B0660u;
L_801C65E: cyc -= 2; { u32 t = r14 + 972; r14 = 0x801C661u; pc = t & ~1u; goto out; }
L_801C660: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801C662: cyc -= 2; r1 = 0x40000D4u;
L_801C664: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801C666: cyc -= 2; ADDS(r0, r7, r0);
L_801C668: cyc -= 2; w32(r1 + 0, r0);
L_801C66A: cyc -= 2; w32(r1 + 4, r4);
L_801C66C: cyc -= 2; r0 = 0x84000010u;
L_801C66E: cyc -= 2; w32(r1 + 8, r0);
L_801C670: cyc -= 2; r0 = ldr32(r1 + 8);
L_801C672: cyc -= 2; ADDS(r4, r4, 0x40u);
L_801C674: cyc -= 2; r1 = 0x40000D4u;
L_801C676: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801C678: cyc -= 2; ADDS(r0, r7, r0);
L_801C67A: cyc -= 2; w32(r1 + 0, r0);
L_801C67C: cyc -= 2; w32(r1 + 4, r4);
L_801C67E: cyc -= 2; r0 = 0x84000010u;
L_801C680: cyc -= 2; w32(r1 + 8, r0);
L_801C682: cyc -= 2; r0 = ldr32(r1 + 8);
L_801C684: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_348(void)
{
    REGS();
    switch (pc) {
    case 0x801C6A4u: goto L_801C6A4;
    case 0x801C6A6u: goto L_801C6A6;
    case 0x801C6A8u: goto L_801C6A8;
    case 0x801C6AAu: goto L_801C6AA;
    case 0x801C6ACu: goto L_801C6AC;
    case 0x801C6AEu: goto L_801C6AE;
    case 0x801C6B0u: goto L_801C6B0;
    case 0x801C6B2u: goto L_801C6B2;
    case 0x801C6B4u: goto L_801C6B4;
    case 0x801C6B6u: goto L_801C6B6;
    case 0x801C6B8u: goto L_801C6B8;
    case 0x801C6BAu: goto L_801C6BA;
    case 0x801C6BCu: goto L_801C6BC;
    case 0x801C6BEu: goto L_801C6BE;
    case 0x801C6C0u: goto L_801C6C0;
    case 0x801C6C2u: goto L_801C6C2;
    case 0x801C6C4u: goto L_801C6C4;
    case 0x801C6C6u: goto L_801C6C6;
    case 0x801C6C8u: goto L_801C6C8;
    case 0x801C6CAu: goto L_801C6CA;
    case 0x801C6CCu: goto L_801C6CC;
    case 0x801C6CEu: goto L_801C6CE;
    case 0x801C6D0u: goto L_801C6D0;
    case 0x801C6D2u: goto L_801C6D2;
    case 0x801C6D4u: goto L_801C6D4;
    case 0x801C6D6u: goto L_801C6D6;
    case 0x801C6D8u: goto L_801C6D8;
    case 0x801C6DAu: goto L_801C6DA;
    default: goto bad;
    }
L_801C6A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801C6A6: cyc -= 2; r1 = 0x200AF00u;
L_801C6A8: cyc -= 2; r0 = rd8(r1 + 2);
L_801C6AA: cyc -= 2; CMP(r0, 0x0u);
L_801C6AC: cyc -= 2; if (fz) goto L_801C6DA;
L_801C6AE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801C6B0: cyc -= 2; w8(r1 + 2, r0);
L_801C6B2: cyc -= 2; r0 = rd8(r1 + 4);
L_801C6B4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801C6B6: cyc -= 2; CMP(r0, 0x28u);
L_801C6B8: cyc -= 2; if (!fc || fz) goto L_801C6BC;
L_801C6BA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801C6BC: cyc -= 2; r0 = 0x2034CF0u;
L_801C6BE: cyc -= 2; r3 = 0x3000F50u;
L_801C6C0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C6C2: cyc -= 2; w32(r0 + 0, r1);
L_801C6C4: cyc -= 2; w32(r0 + 4, r1);
L_801C6C6: cyc -= 2; w32(r0 + 8, r1);
L_801C6C8: cyc -= 2; w32(r0 + 12, r1);
L_801C6CA: cyc -= 2; w32(r0 + 16, r1);
L_801C6CC: cyc -= 2; w32(r0 + 20, r1);
L_801C6CE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801C6D0: cyc -= 2; SUBS(r2, r2, 0x1u);
L_801C6D2: cyc -= 2; CMP(r2, 0x0u);
L_801C6D4: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x801C6C2u; goto out; } goto L_801C6C2; }
L_801C6D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C6D8: cyc -= 2; w16(r3 + 14, r0);
L_801C6DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_349(void)
{
    REGS();
    switch (pc) {
    case 0x801C6E8u: goto L_801C6E8;
    case 0x801C6EAu: goto L_801C6EA;
    case 0x801C6ECu: goto L_801C6EC;
    case 0x801C6EEu: goto L_801C6EE;
    case 0x801C6F0u: goto L_801C6F0;
    case 0x801C6F2u: goto L_801C6F2;
    case 0x801C6F4u: goto L_801C6F4;
    case 0x801C6F6u: goto L_801C6F6;
    case 0x801C6F8u: goto L_801C6F8;
    case 0x801C6FAu: goto L_801C6FA;
    case 0x801C6FCu: goto L_801C6FC;
    case 0x801C6FEu: goto L_801C6FE;
    case 0x801C700u: goto L_801C700;
    case 0x801C702u: goto L_801C702;
    default: goto bad;
    }
L_801C6E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801C6EA: cyc -= 2; r7 = r8_;
L_801C6EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801C6EE: cyc -= 2; r2 = 0x200AF00u;
L_801C6F0: cyc -= 2; r1 = rd8(r2 + 1);
L_801C6F2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801C6F4: cyc -= 2; r0 &= r1; NZ(r0);
L_801C6F6: cyc -= 2; CMP(r0, 0x0u);
L_801C6F8: cyc -= 2; if (fz) { pc = 0x801C708u; goto out; }
L_801C6FA: cyc -= 2; r14 = 0x801C6FEu;
L_801C6FC: cyc -= 2; { u32 t = r14 + 350; r14 = 0x801C6FFu; pc = t & ~1u; goto out; }
L_801C6FE: cyc -= 2; r14 = 0x801B702u;
L_801C700: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x801C703u; pc = t & ~1u; goto out; }
L_801C702: cyc -= 2; { pc = 0x801C83Au; goto out; }
    pc = 0x801C704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_350(void)
{
    REGS();
    switch (pc) {
    case 0x801C708u: goto L_801C708;
    case 0x801C70Au: goto L_801C70A;
    case 0x801C70Cu: goto L_801C70C;
    case 0x801C70Eu: goto L_801C70E;
    case 0x801C710u: goto L_801C710;
    case 0x801C712u: goto L_801C712;
    case 0x801C714u: goto L_801C714;
    case 0x801C716u: goto L_801C716;
    case 0x801C718u: goto L_801C718;
    case 0x801C71Au: goto L_801C71A;
    case 0x801C71Cu: goto L_801C71C;
    case 0x801C71Eu: goto L_801C71E;
    case 0x801C720u: goto L_801C720;
    case 0x801C722u: goto L_801C722;
    case 0x801C724u: goto L_801C724;
    case 0x801C726u: goto L_801C726;
    case 0x801C728u: goto L_801C728;
    case 0x801C72Au: goto L_801C72A;
    case 0x801C72Cu: goto L_801C72C;
    case 0x801C72Eu: goto L_801C72E;
    default: goto bad;
    }
L_801C708: cyc -= 2; r5 = 0x2002A40u;
L_801C70A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C70C: cyc -= 2; ADDS(r0, r0, 0xABu);
L_801C70E: cyc -= 2; r0 = rd8(r0 + 0);
L_801C710: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_801C712: cyc -= 2; r0 = rd8(r2 + 4);
L_801C714: cyc -= 2; CMP(r4, r0);
L_801C716: cyc -= 2; if (fz) goto L_801C722;
L_801C718: cyc -= 2; w8(r2 + 4, r4);
L_801C71A: cyc -= 2; r14 = 0x801C71Eu;
L_801C71C: cyc -= 2; { u32 t = r14 + 318; r14 = 0x801C71Fu; pc = t & ~1u; goto out; }
L_801C71E: cyc -= 2; r14 = 0x801B722u;
L_801C720: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x801C723u; pc = t & ~1u; goto out; }
L_801C722: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801C724: cyc -= 2; ADDS(r1, r1, 0xAAu);
L_801C726: cyc -= 2; r0 = rd8(r1 + 0);
L_801C728: cyc -= 2; CMP(r0, 0x1u);
L_801C72A: cyc -= 2; if (fz) { pc = 0x801C734u; goto out; }
L_801C72C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_801C72E: cyc -= 2; { pc = 0x801C736u; goto out; }
    pc = 0x801C730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_351(void)
{
    REGS();
    switch (pc) {
    case 0x801C734u: goto L_801C734;
    case 0x801C736u: goto L_801C736;
    case 0x801C738u: goto L_801C738;
    case 0x801C73Au: goto L_801C73A;
    case 0x801C73Cu: goto L_801C73C;
    case 0x801C73Eu: goto L_801C73E;
    case 0x801C740u: goto L_801C740;
    case 0x801C742u: goto L_801C742;
    case 0x801C744u: goto L_801C744;
    case 0x801C746u: goto L_801C746;
    case 0x801C748u: goto L_801C748;
    case 0x801C74Au: goto L_801C74A;
    case 0x801C74Cu: goto L_801C74C;
    case 0x801C74Eu: goto L_801C74E;
    case 0x801C750u: goto L_801C750;
    case 0x801C752u: goto L_801C752;
    case 0x801C754u: goto L_801C754;
    case 0x801C756u: goto L_801C756;
    case 0x801C758u: goto L_801C758;
    case 0x801C75Au: goto L_801C75A;
    case 0x801C75Cu: goto L_801C75C;
    case 0x801C75Eu: goto L_801C75E;
    case 0x801C760u: goto L_801C760;
    case 0x801C762u: goto L_801C762;
    case 0x801C764u: goto L_801C764;
    case 0x801C766u: goto L_801C766;
    case 0x801C768u: goto L_801C768;
    case 0x801C76Au: goto L_801C76A;
    case 0x801C76Cu: goto L_801C76C;
    case 0x801C76Eu: goto L_801C76E;
    case 0x801C770u: goto L_801C770;
    case 0x801C772u: goto L_801C772;
    case 0x801C774u: goto L_801C774;
    case 0x801C776u: goto L_801C776;
    case 0x801C778u: goto L_801C778;
    case 0x801C77Au: goto L_801C77A;
    case 0x801C77Cu: goto L_801C77C;
    case 0x801C77Eu: goto L_801C77E;
    default: goto bad;
    }
L_801C734: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801C736: cyc -= 2; CMP(r1, r4);
L_801C738: cyc -= 2; if (fz || fn != fv) goto L_801C73C;
L_801C73A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801C73C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801C73E: cyc -= 2; r0 = 0x200AF00u;
L_801C740: cyc -= 2; r2 = rd8(r0 + 3);
L_801C742: cyc -= 2; ADDS(r7, r0, 0x0u);
L_801C744: cyc -= 2; CMP(r1, r2);
L_801C746: cyc -= 2; if (fz) goto L_801C750;
L_801C748: cyc -= 2; r4 = 0x1u; NZ(r4);
L_801C74A: cyc -= 2; CMP(r1, r2);
L_801C74C: cyc -= 2; if (fz || fn != fv) goto L_801C750;
L_801C74E: cyc -= 2; r4 = 0x2u; NZ(r4);
L_801C750: cyc -= 2; CMP(r4, 0x1u);
L_801C752: cyc -= 2; if (fz) { pc = 0x801C788u; goto out; }
L_801C754: cyc -= 2; CMP(r4, 0x2u);
L_801C756: cyc -= 2; if (!fz) { pc = 0x801C78Eu; goto out; }
L_801C758: cyc -= 2; r0 = rd8(r7 + 5);
L_801C75A: cyc -= 2; ADDS(r1, r0, 0x1u);
L_801C75C: cyc -= 2; w8(r7 + 5, r1);
L_801C75E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801C760: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_801C762: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C764: cyc -= 2; r0 &= r1; NZ(r0);
L_801C766: cyc -= 2; CMP(r0, 0x0u);
L_801C768: cyc -= 2; if (!fz) { pc = 0x801C784u; goto out; }
L_801C76A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801C76C: cyc -= 2; r1 &= r0; NZ(r1);
L_801C76E: cyc -= 2; CMP(r1, 0x0u);
L_801C770: cyc -= 2; if (!fz) goto L_801C778;
L_801C772: cyc -= 2; r0 = 0x71u; NZ(r0);
L_801C774: cyc -= 2; r14 = 0x80A2778u;
L_801C776: cyc -= 2; { u32 t = r14 + 776; r14 = 0x801C779u; pc = t & ~1u; goto out; }
L_801C778: cyc -= 2; r0 = rd8(r7 + 3);
L_801C77A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801C77C: cyc -= 2; w8(r7 + 3, r0);
L_801C77E: cyc -= 2; { pc = 0x801C792u; goto out; }
    pc = 0x801C780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_352(void)
{
    REGS();
    switch (pc) {
    case 0x801C784u: goto L_801C784;
    case 0x801C786u: goto L_801C786;
    case 0x801C788u: goto L_801C788;
    case 0x801C78Au: goto L_801C78A;
    case 0x801C78Cu: goto L_801C78C;
    case 0x801C78Eu: goto L_801C78E;
    case 0x801C790u: goto L_801C790;
    case 0x801C792u: goto L_801C792;
    case 0x801C794u: goto L_801C794;
    case 0x801C796u: goto L_801C796;
    case 0x801C798u: goto L_801C798;
    case 0x801C79Au: goto L_801C79A;
    case 0x801C79Cu: goto L_801C79C;
    case 0x801C79Eu: goto L_801C79E;
    case 0x801C7A0u: goto L_801C7A0;
    case 0x801C7A2u: goto L_801C7A2;
    case 0x801C7A4u: goto L_801C7A4;
    case 0x801C7A6u: goto L_801C7A6;
    case 0x801C7A8u: goto L_801C7A8;
    case 0x801C7AAu: goto L_801C7AA;
    case 0x801C7ACu: goto L_801C7AC;
    case 0x801C7AEu: goto L_801C7AE;
    case 0x801C7B0u: goto L_801C7B0;
    case 0x801C7B2u: goto L_801C7B2;
    case 0x801C7B4u: goto L_801C7B4;
    case 0x801C7B6u: goto L_801C7B6;
    case 0x801C7B8u: goto L_801C7B8;
    case 0x801C7BAu: goto L_801C7BA;
    case 0x801C7BCu: goto L_801C7BC;
    case 0x801C7BEu: goto L_801C7BE;
    case 0x801C7C0u: goto L_801C7C0;
    case 0x801C7C2u: goto L_801C7C2;
    case 0x801C7C4u: goto L_801C7C4;
    case 0x801C7C6u: goto L_801C7C6;
    case 0x801C7C8u: goto L_801C7C8;
    case 0x801C7CAu: goto L_801C7CA;
    case 0x801C7CCu: goto L_801C7CC;
    case 0x801C7CEu: goto L_801C7CE;
    case 0x801C7D0u: goto L_801C7D0;
    case 0x801C7D2u: goto L_801C7D2;
    case 0x801C7D4u: goto L_801C7D4;
    case 0x801C7D6u: goto L_801C7D6;
    case 0x801C7D8u: goto L_801C7D8;
    case 0x801C7DAu: goto L_801C7DA;
    case 0x801C7DCu: goto L_801C7DC;
    case 0x801C7DEu: goto L_801C7DE;
    case 0x801C7E0u: goto L_801C7E0;
    case 0x801C7E2u: goto L_801C7E2;
    case 0x801C7E4u: goto L_801C7E4;
    case 0x801C7E6u: goto L_801C7E6;
    case 0x801C7E8u: goto L_801C7E8;
    case 0x801C7EAu: goto L_801C7EA;
    case 0x801C7ECu: goto L_801C7EC;
    case 0x801C7EEu: goto L_801C7EE;
    case 0x801C7F0u: goto L_801C7F0;
    case 0x801C7F2u: goto L_801C7F2;
    case 0x801C7F4u: goto L_801C7F4;
    case 0x801C7F6u: goto L_801C7F6;
    case 0x801C7F8u: goto L_801C7F8;
    case 0x801C7FAu: goto L_801C7FA;
    case 0x801C7FCu: goto L_801C7FC;
    case 0x801C7FEu: goto L_801C7FE;
    case 0x801C800u: goto L_801C800;
    case 0x801C802u: goto L_801C802;
    case 0x801C804u: goto L_801C804;
    case 0x801C806u: goto L_801C806;
    case 0x801C808u: goto L_801C808;
    case 0x801C80Au: goto L_801C80A;
    case 0x801C80Cu: goto L_801C80C;
    case 0x801C80Eu: goto L_801C80E;
    case 0x801C810u: goto L_801C810;
    case 0x801C812u: goto L_801C812;
    case 0x801C814u: goto L_801C814;
    case 0x801C816u: goto L_801C816;
    case 0x801C818u: goto L_801C818;
    case 0x801C81Au: goto L_801C81A;
    case 0x801C81Cu: goto L_801C81C;
    case 0x801C81Eu: goto L_801C81E;
    case 0x801C820u: goto L_801C820;
    case 0x801C822u: goto L_801C822;
    case 0x801C824u: goto L_801C824;
    case 0x801C826u: goto L_801C826;
    case 0x801C828u: goto L_801C828;
    case 0x801C82Au: goto L_801C82A;
    case 0x801C82Cu: goto L_801C82C;
    case 0x801C82Eu: goto L_801C82E;
    case 0x801C830u: goto L_801C830;
    case 0x801C832u: goto L_801C832;
    case 0x801C834u: goto L_801C834;
    case 0x801C836u: goto L_801C836;
    case 0x801C838u: goto L_801C838;
    case 0x801C83Au: goto L_801C83A;
    case 0x801C83Cu: goto L_801C83C;
    case 0x801C83Eu: goto L_801C83E;
    default: goto bad;
    }
L_801C784: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801C786: cyc -= 2; goto L_801C792;
L_801C788: cyc -= 2; r0 = rd8(r7 + 3);
L_801C78A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801C78C: cyc -= 2; w8(r7 + 3, r0);
L_801C78E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801C790: cyc -= 2; w8(r7 + 5, r0);
L_801C792: cyc -= 2; r0 = rd8(r7 + 2);
L_801C794: cyc -= 2; CMP(r0, 0x0u);
L_801C796: cyc -= 2; if (fz) goto L_801C79C;
L_801C798: cyc -= 2; CMP(r4, 0x0u);
L_801C79A: cyc -= 2; if (fz) goto L_801C83A;
L_801C79C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801C79E: cyc -= 2; w8(r7 + 2, r0);
L_801C7A0: cyc -= 2; r0 = rd8(r7 + 3);
L_801C7A2: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_801C7A4: cyc -= 2; CMP(r3, 0xAu);
L_801C7A6: cyc -= 2; if (fz || fn != fv) goto L_801C7B2;
L_801C7A8: cyc -= 2; r1 = 0xAu; NZ(r1);
L_801C7AA: cyc -= 2; r8_ = r1;
L_801C7AC: cyc -= 2; ADDS(r6, r3, 0x0u);
L_801C7AE: cyc -= 2; SUBS(r6, r6, 0xAu);
L_801C7B0: cyc -= 2; goto L_801C7B6;
L_801C7B2: cyc -= 2; r8_ = r3;
L_801C7B4: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801C7B6: cyc -= 2; r0 = rd8(r7 + 4);
L_801C7B8: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
L_801C7BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801C7BC: cyc -= 2; CMP(r4, 0xAu);
L_801C7BE: cyc -= 2; if (fz || fn != fv) goto L_801C7C2;
L_801C7C0: cyc -= 2; r4 = 0xAu; NZ(r4);
L_801C7C2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801C7C4: cyc -= 2; SUBS(r2, r2, 0xAu);
L_801C7C6: cyc -= 2; r0 = 0x80C8654u;
L_801C7C8: cyc -= 2; r12 = r0;
L_801C7CA: cyc -= 2; CMP(r2, 0x0u);
L_801C7CC: cyc -= 2; if (fz || fn != fv) goto L_801C7F0;
L_801C7CE: cyc -= 2; r5 = 0x2034D30u;
L_801C7D0: cyc -= 2; r1 = 0xF010u;
L_801C7D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801C7D4: cyc -= 2; w16(r5 + 0, r0);
L_801C7D6: cyc -= 2; r1 = 0x40000D4u;
L_801C7D8: cyc -= 2; r0 = 0xAu; NZ(r0);
L_801C7DA: cyc -= 2; SUBS(r0, r0, r6);
L_801C7DC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801C7DE: cyc -= 2; r0 = r0 + r12;
L_801C7E0: cyc -= 2; w32(r1 + 0, r0);
L_801C7E2: cyc -= 2; ADDS(r0, r5, 0x2u);
L_801C7E4: cyc -= 2; w32(r1 + 4, r0);
L_801C7E6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801C7E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801C7EA: cyc -= 2; r2 |= r0; NZ(r2);
L_801C7EC: cyc -= 2; w32(r1 + 8, r2);
L_801C7EE: cyc -= 2; r0 = ldr32(r1 + 8);
L_801C7F0: cyc -= 2; r5 = 0x2034CF0u;
L_801C7F2: cyc -= 2; r2 = 0xF010u;
L_801C7F4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801C7F6: cyc -= 2; w16(r5 + 0, r0);
L_801C7F8: cyc -= 2; r1 = 0x40000D4u;
L_801C7FA: cyc -= 2; r0 = 0xAu; NZ(r0);
L_801C7FC: cyc -= 2; r2 = r8_;
L_801C7FE: cyc -= 2; SUBS(r0, r0, r2);
L_801C800: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801C802: cyc -= 2; r0 = r0 + r12;
L_801C804: cyc -= 2; w32(r1 + 0, r0);
L_801C806: cyc -= 2; ADDS(r0, r5, 0x2u);
L_801C808: cyc -= 2; w32(r1 + 4, r0);
L_801C80A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801C80C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801C80E: cyc -= 2; r4 |= r0; NZ(r4);
L_801C810: cyc -= 2; w32(r1 + 8, r4);
L_801C812: cyc -= 2; r0 = ldr32(r1 + 8);
L_801C814: cyc -= 2; r0 = rd8(r7 + 3);
L_801C816: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801C818: cyc -= 2; r1 &= r0; NZ(r1);
L_801C81A: cyc -= 2; CMP(r1, 0x0u);
L_801C81C: cyc -= 2; if (fz) goto L_801C834;
L_801C81E: cyc -= 2; CMP(r3, 0x9u);
L_801C820: cyc -= 2; if (fz || fn != fv) goto L_801C826;
L_801C822: cyc -= 2; SUBS(r3, r3, 0xAu);
L_801C824: cyc -= 2; ADDS(r5, r5, 0x40u);
L_801C826: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801C828: cyc -= 2; ADDS(r0, r0, r5);
L_801C82A: cyc -= 2; ADDS(r1, r1, 0x11u);
L_801C82C: cyc -= 2; r3 = 0xFFFFF000u;
L_801C82E: cyc -= 2; ADDS(r2, r3, 0x0u);
L_801C830: cyc -= 2; r1 |= r2; NZ(r1);
L_801C832: cyc -= 2; w16(r0 + 2, r1);
L_801C834: cyc -= 2; r1 = 0x3000F50u;
L_801C836: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C838: cyc -= 2; w16(r1 + 14, r0);
L_801C83A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801C83C: cyc -= 2; r8_ = r3;
L_801C83E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_353(void)
{
    REGS();
    switch (pc) {
    case 0x801C85Cu: goto L_801C85C;
    case 0x801C85Eu: goto L_801C85E;
    case 0x801C860u: goto L_801C860;
    case 0x801C862u: goto L_801C862;
    case 0x801C864u: goto L_801C864;
    case 0x801C866u: goto L_801C866;
    case 0x801C868u: goto L_801C868;
    case 0x801C86Au: goto L_801C86A;
    case 0x801C86Cu: goto L_801C86C;
    case 0x801C86Eu: goto L_801C86E;
    case 0x801C870u: goto L_801C870;
    case 0x801C872u: goto L_801C872;
    case 0x801C874u: goto L_801C874;
    case 0x801C876u: goto L_801C876;
    case 0x801C878u: goto L_801C878;
    case 0x801C87Au: goto L_801C87A;
    case 0x801C87Cu: goto L_801C87C;
    case 0x801C87Eu: goto L_801C87E;
    case 0x801C880u: goto L_801C880;
    case 0x801C882u: goto L_801C882;
    case 0x801C884u: goto L_801C884;
    case 0x801C886u: goto L_801C886;
    default: goto bad;
    }
L_801C85C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801C85E: cyc -= 2; r1 = 0x200AF00u;
L_801C860: cyc -= 2; r0 = rd8(r1 + 6);
L_801C862: cyc -= 2; CMP(r0, 0x0u);
L_801C864: cyc -= 2; if (fz) goto L_801C886;
L_801C866: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801C868: cyc -= 2; w8(r1 + 6, r2);
L_801C86A: cyc -= 2; r0 = rd8(r1 + 4);
L_801C86C: cyc -= 2; r1 = 0x2034D30u;
L_801C86E: cyc -= 2; CMP(r0, 0x28u);
L_801C870: cyc -= 2; if (!fc || fz) goto L_801C874;
L_801C872: cyc -= 2; ADDS(r1, r1, 0x40u);
L_801C874: cyc -= 2; w32(r1 + 0, r2);
L_801C876: cyc -= 2; w32(r1 + 4, r2);
L_801C878: cyc -= 2; w32(r1 + 8, r2);
L_801C87A: cyc -= 2; w32(r1 + 12, r2);
L_801C87C: cyc -= 2; w32(r1 + 16, r2);
L_801C87E: cyc -= 2; w32(r1 + 20, r2);
L_801C880: cyc -= 2; r1 = 0x3000F50u;
L_801C882: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801C884: cyc -= 2; w16(r1 + 14, r0);
L_801C886: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_354(void)
{
    REGS();
    switch (pc) {
    case 0x801C894u: goto L_801C894;
    case 0x801C896u: goto L_801C896;
    case 0x801C898u: goto L_801C898;
    case 0x801C89Au: goto L_801C89A;
    case 0x801C89Cu: goto L_801C89C;
    case 0x801C89Eu: goto L_801C89E;
    case 0x801C8A0u: goto L_801C8A0;
    case 0x801C8A2u: goto L_801C8A2;
    case 0x801C8A4u: goto L_801C8A4;
    case 0x801C8A6u: goto L_801C8A6;
    case 0x801C8A8u: goto L_801C8A8;
    case 0x801C8AAu: goto L_801C8AA;
    case 0x801C8ACu: goto L_801C8AC;
    case 0x801C8AEu: goto L_801C8AE;
    case 0x801C8B0u: goto L_801C8B0;
    case 0x801C8B2u: goto L_801C8B2;
    case 0x801C8B4u: goto L_801C8B4;
    case 0x801C8B6u: goto L_801C8B6;
    case 0x801C8B8u: goto L_801C8B8;
    default: goto bad;
    }
L_801C894: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801C896: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801C898: cyc -= 2; r5 = 0x200AF00u;
L_801C89A: cyc -= 2; r1 = rd8(r5 + 1);
L_801C89C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801C89E: cyc -= 2; r0 &= r1; NZ(r0);
L_801C8A0: cyc -= 2; CMP(r0, 0x0u);
L_801C8A2: cyc -= 2; if (!fz) goto L_801C8B0;
L_801C8A4: cyc -= 2; r0 = 0x3003F80u;
L_801C8A6: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_801C8A8: cyc -= 2; r1 = rd8(r0 + 0);
L_801C8AA: cyc -= 2; SUBS(r0, 0u, r1);
L_801C8AC: cyc -= 2; r0 |= r1; NZ(r0);
L_801C8AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_801C8B0: cyc -= 2; CMP(r2, 0x0u);
L_801C8B2: cyc -= 2; if (!fz) { pc = 0x801C8C4u; goto out; }
L_801C8B4: cyc -= 2; r14 = 0x801B8B8u;
L_801C8B6: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x801C8B9u; pc = t & ~1u; goto out; }
L_801C8B8: cyc -= 2; { pc = 0x801C9BCu; goto out; }
    pc = 0x801C8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_355(void)
{
    REGS();
    switch (pc) {
    case 0x801C8C4u: goto L_801C8C4;
    case 0x801C8C6u: goto L_801C8C6;
    case 0x801C8C8u: goto L_801C8C8;
    case 0x801C8CAu: goto L_801C8CA;
    case 0x801C8CCu: goto L_801C8CC;
    case 0x801C8CEu: goto L_801C8CE;
    case 0x801C8D0u: goto L_801C8D0;
    case 0x801C8D2u: goto L_801C8D2;
    case 0x801C8D4u: goto L_801C8D4;
    case 0x801C8D6u: goto L_801C8D6;
    case 0x801C8D8u: goto L_801C8D8;
    case 0x801C8DAu: goto L_801C8DA;
    case 0x801C8DCu: goto L_801C8DC;
    case 0x801C8DEu: goto L_801C8DE;
    case 0x801C8E0u: goto L_801C8E0;
    case 0x801C8E2u: goto L_801C8E2;
    case 0x801C8E4u: goto L_801C8E4;
    case 0x801C8E6u: goto L_801C8E6;
    case 0x801C8E8u: goto L_801C8E8;
    case 0x801C8EAu: goto L_801C8EA;
    case 0x801C8ECu: goto L_801C8EC;
    case 0x801C8EEu: goto L_801C8EE;
    case 0x801C8F0u: goto L_801C8F0;
    case 0x801C8F2u: goto L_801C8F2;
    case 0x801C8F4u: goto L_801C8F4;
    case 0x801C8F6u: goto L_801C8F6;
    case 0x801C8F8u: goto L_801C8F8;
    case 0x801C8FAu: goto L_801C8FA;
    case 0x801C8FCu: goto L_801C8FC;
    case 0x801C8FEu: goto L_801C8FE;
    case 0x801C900u: goto L_801C900;
    case 0x801C902u: goto L_801C902;
    case 0x801C904u: goto L_801C904;
    case 0x801C906u: goto L_801C906;
    case 0x801C908u: goto L_801C908;
    case 0x801C90Au: goto L_801C90A;
    case 0x801C90Cu: goto L_801C90C;
    case 0x801C90Eu: goto L_801C90E;
    case 0x801C910u: goto L_801C910;
    case 0x801C912u: goto L_801C912;
    case 0x801C914u: goto L_801C914;
    case 0x801C916u: goto L_801C916;
    case 0x801C918u: goto L_801C918;
    case 0x801C91Au: goto L_801C91A;
    case 0x801C91Cu: goto L_801C91C;
    case 0x801C91Eu: goto L_801C91E;
    case 0x801C920u: goto L_801C920;
    case 0x801C922u: goto L_801C922;
    case 0x801C924u: goto L_801C924;
    case 0x801C926u: goto L_801C926;
    case 0x801C928u: goto L_801C928;
    case 0x801C92Au: goto L_801C92A;
    case 0x801C92Cu: goto L_801C92C;
    case 0x801C92Eu: goto L_801C92E;
    case 0x801C930u: goto L_801C930;
    case 0x801C932u: goto L_801C932;
    case 0x801C934u: goto L_801C934;
    case 0x801C936u: goto L_801C936;
    case 0x801C938u: goto L_801C938;
    case 0x801C93Au: goto L_801C93A;
    case 0x801C93Cu: goto L_801C93C;
    case 0x801C93Eu: goto L_801C93E;
    case 0x801C940u: goto L_801C940;
    case 0x801C942u: goto L_801C942;
    case 0x801C944u: goto L_801C944;
    case 0x801C946u: goto L_801C946;
    case 0x801C948u: goto L_801C948;
    case 0x801C94Au: goto L_801C94A;
    case 0x801C94Cu: goto L_801C94C;
    case 0x801C94Eu: goto L_801C94E;
    case 0x801C950u: goto L_801C950;
    case 0x801C952u: goto L_801C952;
    case 0x801C954u: goto L_801C954;
    case 0x801C956u: goto L_801C956;
    case 0x801C958u: goto L_801C958;
    case 0x801C95Au: goto L_801C95A;
    case 0x801C95Cu: goto L_801C95C;
    case 0x801C95Eu: goto L_801C95E;
    case 0x801C960u: goto L_801C960;
    case 0x801C962u: goto L_801C962;
    default: goto bad;
    }
L_801C8C4: cyc -= 2; r0 = rd8(r5 + 4);
L_801C8C6: cyc -= 2; r4 = 0x2034D30u;
L_801C8C8: cyc -= 2; CMP(r0, 0x28u);
L_801C8CA: cyc -= 2; if (!fc || fz) goto L_801C8CE;
L_801C8CC: cyc -= 2; ADDS(r4, r4, 0x40u);
L_801C8CE: cyc -= 2; r0 = 0x3003F80u;
L_801C8D0: cyc -= 2; ADDS(r0, r0, 0xA4u);
L_801C8D2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801C8D4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_801C8D6: cyc -= 2; ADDS(r0, r0, 0x13u);
L_801C8D8: cyc -= 2; r1 = 0x14u; NZ(r1);
L_801C8DA: cyc -= 2; r14 = 0x80B08DEu;
L_801C8DC: cyc -= 2; { u32 t = r14 + 334; r14 = 0x801C8DFu; pc = t & ~1u; goto out; }
L_801C8DE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801C8E0: cyc -= 2; CMP(r1, 0x28u);
L_801C8E2: cyc -= 2; if (!fc || fz) goto L_801C8E6;
L_801C8E4: cyc -= 2; r1 = 0x28u; NZ(r1);
L_801C8E6: cyc -= 2; r0 = rd8(r5 + 6);
L_801C8E8: cyc -= 2; CMP(r0, 0x0u);
L_801C8EA: cyc -= 2; if (fz) goto L_801C8F2;
L_801C8EC: cyc -= 2; r0 = rd8(r5 + 7);
L_801C8EE: cyc -= 2; CMP(r0, r1);
L_801C8F0: cyc -= 2; if (fz) goto L_801C948;
L_801C8F2: cyc -= 2; r6 = 0x1u; NZ(r6);
L_801C8F4: cyc -= 2; w8(r5 + 6, r6);
L_801C8F6: cyc -= 2; w8(r5 + 7, r1);
L_801C8F8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801C8FA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801C8FC: cyc -= 2; r14 = 0x80B0900u;
L_801C8FE: cyc -= 2; { u32 t = r14 + 300; r14 = 0x801C901u; pc = t & ~1u; goto out; }
L_801C900: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801C902: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801C904: cyc -= 2; r1 = 0xF016u;
L_801C906: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801C908: cyc -= 2; w16(r4 + 0, r0);
L_801C90A: cyc -= 2; r1 = 0xF416u;
L_801C90C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801C90E: cyc -= 2; w16(r4 + 22, r0);
L_801C910: cyc -= 2; r2 = 0x40000D4u;
L_801C912: cyc -= 2; r0 = 0xAu; NZ(r0);
L_801C914: cyc -= 2; SUBS(r0, r0, r3);
L_801C916: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801C918: cyc -= 2; r1 = 0x80C867Cu;
L_801C91A: cyc -= 2; ADDS(r0, r0, r1);
L_801C91C: cyc -= 2; w32(r2 + 0, r0);
L_801C91E: cyc -= 2; ADDS(r0, r4, 0x2u);
L_801C920: cyc -= 2; w32(r2 + 4, r0);
L_801C922: cyc -= 2; r0 = 0x8000000Au;
L_801C924: cyc -= 2; w32(r2 + 8, r0);
L_801C926: cyc -= 2; r0 = ldr32(r2 + 8);
L_801C928: cyc -= 2; CMP(r5, 0x0u);
L_801C92A: cyc -= 2; if (fz) goto L_801C944;
L_801C92C: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801C92E: cyc -= 2; ADDS(r2, r2, r4);
L_801C930: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801C932: cyc -= 2; ADDS(r0, r0, 0x17u);
L_801C934: cyc -= 2; r3 = 0x3FFu;
L_801C936: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801C938: cyc -= 2; r0 &= r1; NZ(r0);
L_801C93A: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_801C93C: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_801C93E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801C940: cyc -= 2; r0 |= r1; NZ(r0);
L_801C942: cyc -= 2; w16(r2 + 2, r0);
L_801C944: cyc -= 2; r0 = 0x3000F50u;
L_801C946: cyc -= 2; w16(r0 + 14, r6);
L_801C948: cyc -= 2; r0 = 0x3003F80u;
L_801C94A: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_801C94C: cyc -= 2; r0 = rd8(r0 + 0);
L_801C94E: cyc -= 2; CMP(r0, 0x5u);
L_801C950: cyc -= 2; if (!fz && fn == fv) { pc = 0x801C99Au; goto out; }
L_801C952: cyc -= 2; CMP(r0, 0x4u);
L_801C954: cyc -= 2; if (fn != fv) { pc = 0x801C99Au; goto out; }
L_801C956: cyc -= 2; r2 = 0x200AF00u;
L_801C958: cyc -= 2; r1 = rd8(r2 + 9);
L_801C95A: cyc -= 2; ADDS(r4, r2, 0x0u);
L_801C95C: cyc -= 2; CMP(r0, 0x4u);
L_801C95E: cyc -= 2; if (!fz) { pc = 0x801C98Cu; goto out; }
L_801C960: cyc -= 2; ADDS(r0, r1, 0x2u);
L_801C962: cyc -= 2; { pc = 0x801C98Eu; goto out; }
    pc = 0x801C964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_356(void)
{
    REGS();
    switch (pc) {
    case 0x801C98Cu: goto L_801C98C;
    case 0x801C98Eu: goto L_801C98E;
    case 0x801C990u: goto L_801C990;
    case 0x801C992u: goto L_801C992;
    case 0x801C994u: goto L_801C994;
    case 0x801C996u: goto L_801C996;
    case 0x801C998u: goto L_801C998;
    case 0x801C99Au: goto L_801C99A;
    case 0x801C99Cu: goto L_801C99C;
    case 0x801C99Eu: goto L_801C99E;
    case 0x801C9A0u: goto L_801C9A0;
    case 0x801C9A2u: goto L_801C9A2;
    case 0x801C9A4u: goto L_801C9A4;
    case 0x801C9A6u: goto L_801C9A6;
    case 0x801C9A8u: goto L_801C9A8;
    case 0x801C9AAu: goto L_801C9AA;
    case 0x801C9ACu: goto L_801C9AC;
    case 0x801C9AEu: goto L_801C9AE;
    case 0x801C9B0u: goto L_801C9B0;
    case 0x801C9B2u: goto L_801C9B2;
    case 0x801C9B4u: goto L_801C9B4;
    case 0x801C9B6u: goto L_801C9B6;
    case 0x801C9B8u: goto L_801C9B8;
    case 0x801C9BAu: goto L_801C9BA;
    case 0x801C9BCu: goto L_801C9BC;
    default: goto bad;
    }
L_801C98C: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801C98E: cyc -= 2; w8(r2 + 9, r0);
L_801C990: cyc -= 2; r0 = rd8(r4 + 9);
L_801C992: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_801C994: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801C996: cyc -= 2; r3 &= r0; NZ(r3);
L_801C998: cyc -= 2; goto L_801C99E;
L_801C99A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801C99C: cyc -= 2; r4 = 0x200AF00u;
L_801C99E: cyc -= 2; r0 = rd8(r4 + 8);
L_801C9A0: cyc -= 2; CMP(r3, r0);
L_801C9A2: cyc -= 2; if (fz) goto L_801C9BC;
L_801C9A4: cyc -= 2; w8(r4 + 8, r3);
L_801C9A6: cyc -= 2; r4 = 0x600C2C0u;
L_801C9A8: cyc -= 2; r1 = 0x40000D4u;
L_801C9AA: cyc -= 2; r2 = 0x80C86A4u;
L_801C9AC: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801C9AE: cyc -= 2; ADDS(r0, r0, r2);
L_801C9B0: cyc -= 2; r0 = ldr32(r0 + 0);
L_801C9B2: cyc -= 2; w32(r1 + 0, r0);
L_801C9B4: cyc -= 2; w32(r1 + 4, r4);
L_801C9B6: cyc -= 2; r0 = 0x84000030u;
L_801C9B8: cyc -= 2; w32(r1 + 8, r0);
L_801C9BA: cyc -= 2; r0 = ldr32(r1 + 8);
L_801C9BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801C9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_357(void)
{
    REGS();
    switch (pc) {
    case 0x801C9D4u: goto L_801C9D4;
    case 0x801C9D6u: goto L_801C9D6;
    case 0x801C9D8u: goto L_801C9D8;
    case 0x801C9DAu: goto L_801C9DA;
    case 0x801C9DCu: goto L_801C9DC;
    case 0x801C9DEu: goto L_801C9DE;
    case 0x801C9E0u: goto L_801C9E0;
    case 0x801C9E2u: goto L_801C9E2;
    case 0x801C9E4u: goto L_801C9E4;
    case 0x801C9E6u: goto L_801C9E6;
    case 0x801C9E8u: goto L_801C9E8;
    case 0x801C9EAu: goto L_801C9EA;
    case 0x801C9ECu: goto L_801C9EC;
    case 0x801C9EEu: goto L_801C9EE;
    case 0x801C9F0u: goto L_801C9F0;
    case 0x801C9F2u: goto L_801C9F2;
    case 0x801C9F4u: goto L_801C9F4;
    case 0x801C9F6u: goto L_801C9F6;
    case 0x801C9F8u: goto L_801C9F8;
    case 0x801C9FAu: goto L_801C9FA;
    case 0x801C9FCu: goto L_801C9FC;
    case 0x801C9FEu: goto L_801C9FE;
    case 0x801CA00u: goto L_801CA00;
    case 0x801CA02u: goto L_801CA02;
    case 0x801CA04u: goto L_801CA04;
    case 0x801CA06u: goto L_801CA06;
    case 0x801CA08u: goto L_801CA08;
    case 0x801CA0Au: goto L_801CA0A;
    case 0x801CA0Cu: goto L_801CA0C;
    case 0x801CA0Eu: goto L_801CA0E;
    case 0x801CA10u: goto L_801CA10;
    case 0x801CA12u: goto L_801CA12;
    case 0x801CA14u: goto L_801CA14;
    case 0x801CA16u: goto L_801CA16;
    default: goto bad;
    }
L_801C9D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801C9D6: cyc -= 2; r4 = 0x200AF00u;
L_801C9D8: cyc -= 2; r1 = rd8(r4 + 1);
L_801C9DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801C9DC: cyc -= 2; r0 &= r1; NZ(r0);
L_801C9DE: cyc -= 2; CMP(r0, 0x0u);
L_801C9E0: cyc -= 2; if (!fz) goto L_801C9EA;
L_801C9E2: cyc -= 2; r14 = 0x80519E6u;
L_801C9E4: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x801C9E7u; pc = t & ~1u; goto out; }
L_801C9E6: cyc -= 2; CMP(r0, 0x0u);
L_801C9E8: cyc -= 2; if (!fz) { pc = 0x801CA24u; goto out; }
L_801C9EA: cyc -= 2; r0 = rd8(r4 + 16);
L_801C9EC: cyc -= 2; CMP(r0, 0x0u);
L_801C9EE: cyc -= 2; if (fz) { pc = 0x801CA88u; goto out; }
L_801C9F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801C9F2: cyc -= 2; w8(r4 + 16, r0);
L_801C9F4: cyc -= 2; r2 = 0x20350E2u;
L_801C9F6: cyc -= 2; w16(r2 + 0, r0);
L_801C9F8: cyc -= 2; w16(r2 + 2, r0);
L_801C9FA: cyc -= 2; w16(r2 + 4, r0);
L_801C9FC: cyc -= 2; w16(r2 + 6, r0);
L_801C9FE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801CA00: cyc -= 2; ADDS(r1, r1, 0x40u);
L_801CA02: cyc -= 2; w16(r1 + 0, r0);
L_801CA04: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801CA06: cyc -= 2; w16(r1 + 0, r0);
L_801CA08: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801CA0A: cyc -= 2; w16(r1 + 0, r0);
L_801CA0C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801CA0E: cyc -= 2; w16(r1 + 0, r0);
L_801CA10: cyc -= 2; r1 = 0x3000F50u;
L_801CA12: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801CA14: cyc -= 2; w16(r1 + 14, r0);
L_801CA16: cyc -= 2; { pc = 0x801CA88u; goto out; }
    pc = 0x801CA18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_358(void)
{
    REGS();
    switch (pc) {
    case 0x801CA24u: goto L_801CA24;
    case 0x801CA26u: goto L_801CA26;
    case 0x801CA28u: goto L_801CA28;
    case 0x801CA2Au: goto L_801CA2A;
    case 0x801CA2Cu: goto L_801CA2C;
    case 0x801CA2Eu: goto L_801CA2E;
    case 0x801CA30u: goto L_801CA30;
    case 0x801CA32u: goto L_801CA32;
    case 0x801CA34u: goto L_801CA34;
    case 0x801CA36u: goto L_801CA36;
    case 0x801CA38u: goto L_801CA38;
    case 0x801CA3Au: goto L_801CA3A;
    case 0x801CA3Cu: goto L_801CA3C;
    case 0x801CA3Eu: goto L_801CA3E;
    case 0x801CA40u: goto L_801CA40;
    case 0x801CA42u: goto L_801CA42;
    case 0x801CA44u: goto L_801CA44;
    case 0x801CA46u: goto L_801CA46;
    case 0x801CA48u: goto L_801CA48;
    case 0x801CA4Au: goto L_801CA4A;
    case 0x801CA4Cu: goto L_801CA4C;
    case 0x801CA4Eu: goto L_801CA4E;
    case 0x801CA50u: goto L_801CA50;
    case 0x801CA52u: goto L_801CA52;
    case 0x801CA54u: goto L_801CA54;
    case 0x801CA56u: goto L_801CA56;
    case 0x801CA58u: goto L_801CA58;
    case 0x801CA5Au: goto L_801CA5A;
    case 0x801CA5Cu: goto L_801CA5C;
    case 0x801CA5Eu: goto L_801CA5E;
    case 0x801CA60u: goto L_801CA60;
    case 0x801CA62u: goto L_801CA62;
    case 0x801CA64u: goto L_801CA64;
    case 0x801CA66u: goto L_801CA66;
    case 0x801CA68u: goto L_801CA68;
    case 0x801CA6Au: goto L_801CA6A;
    case 0x801CA6Cu: goto L_801CA6C;
    case 0x801CA6Eu: goto L_801CA6E;
    case 0x801CA70u: goto L_801CA70;
    case 0x801CA72u: goto L_801CA72;
    case 0x801CA74u: goto L_801CA74;
    case 0x801CA76u: goto L_801CA76;
    case 0x801CA78u: goto L_801CA78;
    case 0x801CA7Au: goto L_801CA7A;
    case 0x801CA7Cu: goto L_801CA7C;
    case 0x801CA7Eu: goto L_801CA7E;
    case 0x801CA80u: goto L_801CA80;
    case 0x801CA82u: goto L_801CA82;
    case 0x801CA84u: goto L_801CA84;
    case 0x801CA86u: goto L_801CA86;
    case 0x801CA88u: goto L_801CA88;
    default: goto bad;
    }
L_801CA24: cyc -= 2; r0 = rd8(r4 + 16);
L_801CA26: cyc -= 2; CMP(r0, 0x0u);
L_801CA28: cyc -= 2; if (!fz) goto L_801CA56;
L_801CA2A: cyc -= 2; r2 = 0x20350E2u;
L_801CA2C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801CA2E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_801CA30: cyc -= 2; r3 = 0xF01Cu;
L_801CA32: cyc -= 2; w16(r2 + 0, r3);
L_801CA34: cyc -= 2; ADDS(r0, r3, 0x1u);
L_801CA36: cyc -= 2; w16(r2 + 2, r0);
L_801CA38: cyc -= 2; ADDS(r0, r3, 0x2u);
L_801CA3A: cyc -= 2; w16(r1 + 0, r0);
L_801CA3C: cyc -= 2; ADDS(r0, r3, 0x3u);
L_801CA3E: cyc -= 2; w16(r1 + 2, r0);
L_801CA40: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_801CA42: cyc -= 2; w16(r2 + 4, r3);
L_801CA44: cyc -= 2; ADDS(r0, r3, 0x1u);
L_801CA46: cyc -= 2; w16(r1 + 4, r0);
L_801CA48: cyc -= 2; ADDS(r0, r3, 0x2u);
L_801CA4A: cyc -= 2; w16(r2 + 6, r0);
L_801CA4C: cyc -= 2; ADDS(r0, r3, 0x3u);
L_801CA4E: cyc -= 2; w16(r1 + 6, r0);
L_801CA50: cyc -= 2; r1 = 0x3000F50u;
L_801CA52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801CA54: cyc -= 2; w16(r1 + 14, r0);
L_801CA56: cyc -= 2; r0 = 0x2002A40u;
L_801CA58: cyc -= 2; r3 = 0x2033A90u;
L_801CA5A: cyc -= 2; r1 = rd8(r3 + 3);
L_801CA5C: cyc -= 2; r5 = 0x45Cu;
L_801CA5E: cyc -= 2; ADDS(r2, r0, r5);
L_801CA60: cyc -= 2; ADDS(r1, r1, r2);
L_801CA62: cyc -= 2; r0 = rd8(r4 + 18);
L_801CA64: cyc -= 2; r1 = rd8(r1 + 0);
L_801CA66: cyc -= 2; CMP(r0, r1);
L_801CA68: cyc -= 2; if (!fz) goto L_801CA70;
L_801CA6A: cyc -= 2; r0 = rd8(r4 + 16);
L_801CA6C: cyc -= 2; CMP(r0, 0x0u);
L_801CA6E: cyc -= 2; if (!fz) goto L_801CA88;
L_801CA70: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801CA72: cyc -= 2; w8(r4 + 16, r0);
L_801CA74: cyc -= 2; r0 = rd8(r3 + 3);
L_801CA76: cyc -= 2; ADDS(r0, r0, r2);
L_801CA78: cyc -= 2; r0 = rd8(r0 + 0);
L_801CA7A: cyc -= 2; w8(r4 + 18, r0);
L_801CA7C: cyc -= 2; r1 = rd8(r4 + 18);
L_801CA7E: cyc -= 2; r0 = 0x76u; NZ(r0);
L_801CA80: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801CA82: cyc -= 2; r3 = 0x2u; NZ(r3);
L_801CA84: cyc -= 2; r14 = 0x801BA88u;
L_801CA86: cyc -= 2; { u32 t = r14 + 2960; r14 = 0x801CA89u; pc = t & ~1u; goto out; }
L_801CA88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CA8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_359(void)
{
    REGS();
    switch (pc) {
    case 0x801CAA4u: goto L_801CAA4;
    case 0x801CAA6u: goto L_801CAA6;
    case 0x801CAA8u: goto L_801CAA8;
    case 0x801CAAAu: goto L_801CAAA;
    case 0x801CAACu: goto L_801CAAC;
    case 0x801CAAEu: goto L_801CAAE;
    case 0x801CAB0u: goto L_801CAB0;
    case 0x801CAB2u: goto L_801CAB2;
    case 0x801CAB4u: goto L_801CAB4;
    case 0x801CAB6u: goto L_801CAB6;
    case 0x801CAB8u: goto L_801CAB8;
    case 0x801CABAu: goto L_801CABA;
    case 0x801CABCu: goto L_801CABC;
    case 0x801CABEu: goto L_801CABE;
    case 0x801CAC0u: goto L_801CAC0;
    case 0x801CAC2u: goto L_801CAC2;
    case 0x801CAC4u: goto L_801CAC4;
    case 0x801CAC6u: goto L_801CAC6;
    case 0x801CAC8u: goto L_801CAC8;
    case 0x801CACAu: goto L_801CACA;
    case 0x801CACCu: goto L_801CACC;
    case 0x801CACEu: goto L_801CACE;
    case 0x801CAD0u: goto L_801CAD0;
    case 0x801CAD2u: goto L_801CAD2;
    case 0x801CAD4u: goto L_801CAD4;
    case 0x801CAD6u: goto L_801CAD6;
    case 0x801CAD8u: goto L_801CAD8;
    case 0x801CADAu: goto L_801CADA;
    case 0x801CADCu: goto L_801CADC;
    default: goto bad;
    }
L_801CAA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801CAA6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801CAA8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801CAAA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801CAAC: cyc -= 2; r7 = 0x200AF34u;
L_801CAAE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801CAB0: cyc -= 2; r12 = r0;
L_801CAB2: cyc -= 2; r1 = 0x80C86B4u;
L_801CAB4: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801CAB6: cyc -= 2; ADDS(r4, r0, r1);
L_801CAB8: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801CABA: cyc -= 2; ADDS(r1, r0, r7);
L_801CABC: cyc -= 2; r2 = rd8(r1 + 0);
L_801CABE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801CAC0: cyc -= 2; r0 &= r2; NZ(r0);
L_801CAC2: cyc -= 2; CMP(r0, 0x0u);
L_801CAC4: cyc -= 2; if (!fz) { pc = 0x801CAE8u; goto out; }
L_801CAC6: cyc -= 2; w8(r1 + 1, r5);
L_801CAC8: cyc -= 2; w8(r1 + 2, r6);
L_801CACA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801CACC: cyc -= 2; w8(r1 + 16, r0);
L_801CACE: cyc -= 2; r0 = r12;
L_801CAD0: cyc -= 2; r0 |= r2; NZ(r0);
L_801CAD2: cyc -= 2; w8(r1 + 0, r0);
L_801CAD4: cyc -= 2; r0 = ldr16(r4 + 4);
L_801CAD6: cyc -= 2; w16(r1 + 26, r0);
L_801CAD8: cyc -= 2; r0 = rd8(r4 + 12);
L_801CADA: cyc -= 2; w8(r1 + 3, r0);
L_801CADC: cyc -= 2; { pc = 0x801CAEEu; goto out; }
    pc = 0x801CADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_360(void)
{
    REGS();
    switch (pc) {
    case 0x801CAE8u: goto L_801CAE8;
    case 0x801CAEAu: goto L_801CAEA;
    case 0x801CAECu: goto L_801CAEC;
    case 0x801CAEEu: goto L_801CAEE;
    case 0x801CAF0u: goto L_801CAF0;
    case 0x801CAF2u: goto L_801CAF2;
    case 0x801CAF4u: goto L_801CAF4;
    case 0x801CAF6u: goto L_801CAF6;
    case 0x801CAF8u: goto L_801CAF8;
    case 0x801CAFAu: goto L_801CAFA;
    case 0x801CAFCu: goto L_801CAFC;
    case 0x801CAFEu: goto L_801CAFE;
    case 0x801CB00u: goto L_801CB00;
    case 0x801CB02u: goto L_801CB02;
    case 0x801CB04u: goto L_801CB04;
    case 0x801CB06u: goto L_801CB06;
    case 0x801CB08u: goto L_801CB08;
    case 0x801CB0Au: goto L_801CB0A;
    case 0x801CB0Cu: goto L_801CB0C;
    case 0x801CB0Eu: goto L_801CB0E;
    case 0x801CB10u: goto L_801CB10;
    case 0x801CB12u: goto L_801CB12;
    case 0x801CB14u: goto L_801CB14;
    case 0x801CB16u: goto L_801CB16;
    case 0x801CB18u: goto L_801CB18;
    case 0x801CB1Au: goto L_801CB1A;
    case 0x801CB1Cu: goto L_801CB1C;
    case 0x801CB1Eu: goto L_801CB1E;
    case 0x801CB20u: goto L_801CB20;
    case 0x801CB22u: goto L_801CB22;
    case 0x801CB24u: goto L_801CB24;
    case 0x801CB26u: goto L_801CB26;
    case 0x801CB28u: goto L_801CB28;
    case 0x801CB2Au: goto L_801CB2A;
    case 0x801CB2Cu: goto L_801CB2C;
    case 0x801CB2Eu: goto L_801CB2E;
    case 0x801CB30u: goto L_801CB30;
    default: goto bad;
    }
L_801CAE8: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801CAEA: cyc -= 2; CMP(r3, 0x17u);
L_801CAEC: cyc -= 2; if (!fc || fz) { pc = 0x801CAB8u; goto out; }
L_801CAEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801CAF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CAF2: cyc -= 2; w32(r0 + 20, r1);
L_801CAF4: cyc -= 2; r2 = rd8(r1 + 1);
L_801CAF6: cyc -= 2; w8(r0 + 17, r2);
L_801CAF8: cyc -= 2; r2 = rd8(r1 + 2);
L_801CAFA: cyc -= 2; w8(r0 + 18, r2);
L_801CAFC: cyc -= 2; r2 = rd8(r1 + 3);
L_801CAFE: cyc -= 2; w8(r0 + 19, r2);
L_801CB00: cyc -= 2; r1 = rd8(r1 + 0);
L_801CB02: cyc -= 2; r14 = 0x801CB06u;
L_801CB04: cyc -= 2; { u32 t = r14 + 46; r14 = 0x801CB07u; pc = t & ~1u; goto out; }
L_801CB06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801CB08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CB0A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801CB0C: cyc -= 2; r0 = rd8(r2 + 17);
L_801CB0E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801CB10: cyc -= 2; w8(r2 + 17, r0);
L_801CB12: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801CB14: cyc -= 2; CMP(r0, 0x0u);
L_801CB16: cyc -= 2; if (!fz) goto L_801CB30;
L_801CB18: cyc -= 2; r1 = ldr32(r2 + 20);
L_801CB1A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801CB1C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_801CB1E: cyc -= 2; CMP(r0, 0x0u);
L_801CB20: cyc -= 2; if (fn == fv) goto L_801CB28;
L_801CB22: cyc -= 2; r0 = rd8(r1 + 4);
L_801CB24: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801CB26: cyc -= 2; SUBS(r1, r1, r0);
L_801CB28: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801CB2A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801CB2C: cyc -= 2; r14 = 0x801BB30u;
L_801CB2E: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x801CB31u; pc = t & ~1u; goto out; }
L_801CB30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_361(void)
{
    REGS();
    switch (pc) {
    case 0x801CB34u: goto L_801CB34;
    case 0x801CB36u: goto L_801CB36;
    case 0x801CB38u: goto L_801CB38;
    case 0x801CB3Au: goto L_801CB3A;
    case 0x801CB3Cu: goto L_801CB3C;
    case 0x801CB3Eu: goto L_801CB3E;
    case 0x801CB40u: goto L_801CB40;
    case 0x801CB42u: goto L_801CB42;
    case 0x801CB44u: goto L_801CB44;
    case 0x801CB46u: goto L_801CB46;
    case 0x801CB48u: goto L_801CB48;
    case 0x801CB4Au: goto L_801CB4A;
    case 0x801CB4Cu: goto L_801CB4C;
    case 0x801CB4Eu: goto L_801CB4E;
    case 0x801CB50u: goto L_801CB50;
    default: goto bad;
    }
L_801CB34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CB36: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801CB38: cyc -= 2; ADDS(r3, r1, 0x0u);
L_801CB3A: cyc -= 2; r0 = rd8(r2 + 1);
L_801CB3C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801CB3E: cyc -= 2; r1 = 0x80C86B4u;
L_801CB40: cyc -= 2; ADDS(r1, r0, r1);
L_801CB42: cyc -= 2; r0 = rd8(r2 + 16);
L_801CB44: cyc -= 2; CMP(r3, r0);
L_801CB46: cyc -= 2; if (fz) goto L_801CB50;
L_801CB48: cyc -= 2; w8(r2 + 16, r3);
L_801CB4A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801CB4C: cyc -= 2; r14 = 0x801CB50u;
L_801CB4E: cyc -= 2; { u32 t = r14 + 8; r14 = 0x801CB51u; pc = t & ~1u; goto out; }
L_801CB50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CB52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_362(void)
{
    REGS();
    switch (pc) {
    case 0x801CB58u: goto L_801CB58;
    case 0x801CB5Au: goto L_801CB5A;
    case 0x801CB5Cu: goto L_801CB5C;
    case 0x801CB5Eu: goto L_801CB5E;
    case 0x801CB60u: goto L_801CB60;
    case 0x801CB62u: goto L_801CB62;
    case 0x801CB64u: goto L_801CB64;
    case 0x801CB66u: goto L_801CB66;
    case 0x801CB68u: goto L_801CB68;
    case 0x801CB6Au: goto L_801CB6A;
    case 0x801CB6Cu: goto L_801CB6C;
    case 0x801CB6Eu: goto L_801CB6E;
    case 0x801CB70u: goto L_801CB70;
    case 0x801CB72u: goto L_801CB72;
    case 0x801CB74u: goto L_801CB74;
    case 0x801CB76u: goto L_801CB76;
    case 0x801CB78u: goto L_801CB78;
    case 0x801CB7Au: goto L_801CB7A;
    case 0x801CB7Cu: goto L_801CB7C;
    case 0x801CB7Eu: goto L_801CB7E;
    case 0x801CB80u: goto L_801CB80;
    case 0x801CB82u: goto L_801CB82;
    case 0x801CB84u: goto L_801CB84;
    case 0x801CB86u: goto L_801CB86;
    case 0x801CB88u: goto L_801CB88;
    case 0x801CB8Au: goto L_801CB8A;
    default: goto bad;
    }
L_801CB58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CB5A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801CB5C: cyc -= 2; r0 = rd8(r1 + 14);
L_801CB5E: cyc -= 2; CMP(r0, 0x0u);
L_801CB60: cyc -= 2; if (!fz) { pc = 0x801CBAEu; goto out; }
L_801CB62: cyc -= 2; r1 = ldr16(r1 + 6);
L_801CB64: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801CB66: cyc -= 2; r0 = 0x8002A5Cu;
L_801CB68: cyc -= 2; ADDS(r1, r1, r0);
L_801CB6A: cyc -= 2; r0 = rd8(r3 + 16);
L_801CB6C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801CB6E: cyc -= 2; r2 = ldr32(r1 + 4);
L_801CB70: cyc -= 2; ADDS(r2, r2, r0);
L_801CB72: cyc -= 2; r0 = ldr16(r2 + 2);
L_801CB74: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801CB76: cyc -= 2; r1 = ldr32(r1 + 8);
L_801CB78: cyc -= 2; ADDS(r1, r1, r0);
L_801CB7A: cyc -= 2; r2 = rd8(r2 + 0);
L_801CB7C: cyc -= 2; CMP(r2, 0x0u);
L_801CB7E: cyc -= 2; if (!fz) { pc = 0x801CB90u; goto out; }
L_801CB80: cyc -= 2; r1 = rd8(r3 + 0);
L_801CB82: cyc -= 2; r0 = 0xDu; NZ(r0);
L_801CB84: cyc -= 2; SUBS(r0, 0u, r0);
L_801CB86: cyc -= 2; r0 &= r1; NZ(r0);
L_801CB88: cyc -= 2; w8(r3 + 0, r0);
L_801CB8A: cyc -= 2; { pc = 0x801CBACu; goto out; }
    pc = 0x801CB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_363(void)
{
    REGS();
    switch (pc) {
    case 0x801CB90u: goto L_801CB90;
    case 0x801CB92u: goto L_801CB92;
    case 0x801CB94u: goto L_801CB94;
    case 0x801CB96u: goto L_801CB96;
    case 0x801CB98u: goto L_801CB98;
    case 0x801CB9Au: goto L_801CB9A;
    case 0x801CB9Cu: goto L_801CB9C;
    case 0x801CB9Eu: goto L_801CB9E;
    case 0x801CBA0u: goto L_801CBA0;
    case 0x801CBA2u: goto L_801CBA2;
    case 0x801CBA4u: goto L_801CBA4;
    case 0x801CBA6u: goto L_801CBA6;
    case 0x801CBA8u: goto L_801CBA8;
    case 0x801CBAAu: goto L_801CBAA;
    case 0x801CBACu: goto L_801CBAC;
    case 0x801CBAEu: goto L_801CBAE;
    case 0x801CBB0u: goto L_801CBB0;
    case 0x801CBB2u: goto L_801CBB2;
    case 0x801CBB4u: goto L_801CBB4;
    case 0x801CBB6u: goto L_801CBB6;
    case 0x801CBB8u: goto L_801CBB8;
    case 0x801CBBAu: goto L_801CBBA;
    case 0x801CBBCu: goto L_801CBBC;
    case 0x801CBBEu: goto L_801CBBE;
    case 0x801CBC0u: goto L_801CBC0;
    default: goto bad;
    }
L_801CB90: cyc -= 2; r0 = rd8(r3 + 25);
L_801CB92: cyc -= 2; CMP(r0, r2);
L_801CB94: cyc -= 2; if (!fz) goto L_801CB9C;
L_801CB96: cyc -= 2; r0 = ldr32(r3 + 28);
L_801CB98: cyc -= 2; CMP(r0, r1);
L_801CB9A: cyc -= 2; if (fz) goto L_801CBAC;
L_801CB9C: cyc -= 2; w32(r3 + 28, r1);
L_801CB9E: cyc -= 2; r0 = rd8(r3 + 0);
L_801CBA0: cyc -= 2; r1 = 0xDu; NZ(r1);
L_801CBA2: cyc -= 2; SUBS(r1, 0u, r1);
L_801CBA4: cyc -= 2; r1 &= r0; NZ(r1);
L_801CBA6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801CBA8: cyc -= 2; r1 |= r0; NZ(r1);
L_801CBAA: cyc -= 2; w8(r3 + 0, r1);
L_801CBAC: cyc -= 2; w8(r3 + 25, r2);
L_801CBAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801CBB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CBB2: cyc -= 2; r2 = 0x80C8764u;
L_801CBB4: cyc -= 2; r1 = rd8(r0 + 4);
L_801CBB6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801CBB8: cyc -= 2; ADDS(r1, r1, r2);
L_801CBBA: cyc -= 2; r1 = ldr32(r1 + 0);
L_801CBBC: cyc -= 2; r14 = 0x8000BC0u;
L_801CBBE: cyc -= 2; { u32 t = r14 + 892; r14 = 0x801CBC1u; pc = t & ~1u; goto out; }
L_801CBC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CBC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_364(void)
{
    REGS();
    switch (pc) {
    case 0x801CBC8u: goto L_801CBC8;
    case 0x801CBCAu: goto L_801CBCA;
    case 0x801CBCCu: goto L_801CBCC;
    case 0x801CBCEu: goto L_801CBCE;
    case 0x801CBD0u: goto L_801CBD0;
    case 0x801CBD2u: goto L_801CBD2;
    case 0x801CBD4u: goto L_801CBD4;
    case 0x801CBD6u: goto L_801CBD6;
    case 0x801CBD8u: goto L_801CBD8;
    case 0x801CBDAu: goto L_801CBDA;
    case 0x801CBDCu: goto L_801CBDC;
    case 0x801CBDEu: goto L_801CBDE;
    case 0x801CBE0u: goto L_801CBE0;
    case 0x801CBE2u: goto L_801CBE2;
    case 0x801CBE4u: goto L_801CBE4;
    case 0x801CBE6u: goto L_801CBE6;
    case 0x801CBE8u: goto L_801CBE8;
    case 0x801CBEAu: goto L_801CBEA;
    case 0x801CBECu: goto L_801CBEC;
    case 0x801CBEEu: goto L_801CBEE;
    case 0x801CBF0u: goto L_801CBF0;
    case 0x801CBF2u: goto L_801CBF2;
    case 0x801CBF4u: goto L_801CBF4;
    case 0x801CBF6u: goto L_801CBF6;
    case 0x801CBF8u: goto L_801CBF8;
    case 0x801CBFAu: goto L_801CBFA;
    default: goto bad;
    }
L_801CBC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CBCA: cyc -= 2; r3 = 0x200AF00u;
L_801CBCC: cyc -= 2; r1 = rd8(r0 + 1);
L_801CBCE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801CBD0: cyc -= 2; ADDS(r2, r3, 0x0u);
L_801CBD2: cyc -= 2; ADDS(r2, r2, 0x16u);
L_801CBD4: cyc -= 2; ADDS(r1, r1, r2);
L_801CBD6: cyc -= 2; r1 = ldr16(r1 + 0);
L_801CBD8: cyc -= 2; w16(r0 + 12, r1);
L_801CBDA: cyc -= 2; r1 = rd8(r0 + 1);
L_801CBDC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801CBDE: cyc -= 2; ADDS(r3, r3, 0x1Cu);
L_801CBE0: cyc -= 2; ADDS(r1, r1, r3);
L_801CBE2: cyc -= 2; r1 = ldr16(r1 + 0);
L_801CBE4: cyc -= 2; SUBS(r1, r1, 0x20u);
L_801CBE6: cyc -= 2; w16(r0 + 14, r1);
L_801CBE8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801CBEA: cyc -= 2; w8(r0 + 4, r1);
L_801CBEC: cyc -= 2; r1 = rd8(r0 + 0);
L_801CBEE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801CBF0: cyc -= 2; r1 |= r2; NZ(r1);
L_801CBF2: cyc -= 2; w8(r0 + 0, r1);
L_801CBF4: cyc -= 2; r1 = rd8(r0 + 1);
L_801CBF6: cyc -= 2; r14 = 0x801BBFAu;
L_801CBF8: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x801CBFBu; pc = t & ~1u; goto out; }
L_801CBFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CBFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_365(void)
{
    REGS();
    switch (pc) {
    case 0x801CC00u: goto L_801CC00;
    case 0x801CC02u: goto L_801CC02;
    case 0x801CC04u: goto L_801CC04;
    case 0x801CC06u: goto L_801CC06;
    case 0x801CC08u: goto L_801CC08;
    case 0x801CC0Au: goto L_801CC0A;
    case 0x801CC0Cu: goto L_801CC0C;
    case 0x801CC0Eu: goto L_801CC0E;
    case 0x801CC10u: goto L_801CC10;
    case 0x801CC12u: goto L_801CC12;
    case 0x801CC14u: goto L_801CC14;
    case 0x801CC16u: goto L_801CC16;
    case 0x801CC18u: goto L_801CC18;
    case 0x801CC1Au: goto L_801CC1A;
    case 0x801CC1Cu: goto L_801CC1C;
    case 0x801CC1Eu: goto L_801CC1E;
    case 0x801CC20u: goto L_801CC20;
    case 0x801CC22u: goto L_801CC22;
    case 0x801CC24u: goto L_801CC24;
    case 0x801CC26u: goto L_801CC26;
    case 0x801CC28u: goto L_801CC28;
    case 0x801CC2Au: goto L_801CC2A;
    case 0x801CC2Cu: goto L_801CC2C;
    case 0x801CC2Eu: goto L_801CC2E;
    case 0x801CC30u: goto L_801CC30;
    case 0x801CC32u: goto L_801CC32;
    case 0x801CC34u: goto L_801CC34;
    case 0x801CC36u: goto L_801CC36;
    case 0x801CC38u: goto L_801CC38;
    case 0x801CC3Au: goto L_801CC3A;
    case 0x801CC3Cu: goto L_801CC3C;
    case 0x801CC3Eu: goto L_801CC3E;
    default: goto bad;
    }
L_801CC00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801CC02: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801CC04: cyc -= 2; r0 = rd8(r5 + 2);
L_801CC06: cyc -= 2; r6 = 0x8u; NZ(r6);
L_801CC08: cyc -= 2; CMP(r0, 0x0u);
L_801CC0A: cyc -= 2; if (!fz) { pc = 0x801CC48u; goto out; }
L_801CC0C: cyc -= 2; r6 = 0x4u; NZ(r6);
L_801CC0E: cyc -= 2; CMP(r0, 0x0u);
L_801CC10: cyc -= 2; if (!fz) { pc = 0x801CC48u; goto out; }
L_801CC12: cyc -= 2; r3 = 0x200AF00u;
L_801CC14: cyc -= 2; r0 = rd8(r3 + 1);
L_801CC16: cyc -= 2; r2 = rd8(r5 + 1);
L_801CC18: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_801CC1A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801CC1C: cyc -= 2; r0 &= r1; NZ(r0);
L_801CC1E: cyc -= 2; CMP(r0, 0x0u);
L_801CC20: cyc -= 2; if (!fz) goto L_801CC2E;
L_801CC22: cyc -= 2; r0 = 0x2000050u;
L_801CC24: cyc -= 2; r1 = rd8(r0 + 0);
L_801CC26: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801CC28: cyc -= 2; r0 &= r1; NZ(r0);
L_801CC2A: cyc -= 2; CMP(r0, 0x0u);
L_801CC2C: cyc -= 2; if (fz) { pc = 0x801CC48u; goto out; }
L_801CC2E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801CC30: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801CC32: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_801CC34: cyc -= 2; ADDS(r0, r0, r1);
L_801CC36: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801CC38: cyc -= 2; r0 = ldrsh(r0 + r1);
L_801CC3A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801CC3C: cyc -= 2; SUBS(r1, r1, 0x28u);
L_801CC3E: cyc -= 2; { pc = 0x801CC56u; goto out; }
    pc = 0x801CC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_366(void)
{
    REGS();
    switch (pc) {
    case 0x801CC48u: goto L_801CC48;
    case 0x801CC4Au: goto L_801CC4A;
    case 0x801CC4Cu: goto L_801CC4C;
    case 0x801CC4Eu: goto L_801CC4E;
    case 0x801CC50u: goto L_801CC50;
    case 0x801CC52u: goto L_801CC52;
    case 0x801CC54u: goto L_801CC54;
    case 0x801CC56u: goto L_801CC56;
    case 0x801CC58u: goto L_801CC58;
    case 0x801CC5Au: goto L_801CC5A;
    case 0x801CC5Cu: goto L_801CC5C;
    case 0x801CC5Eu: goto L_801CC5E;
    case 0x801CC60u: goto L_801CC60;
    case 0x801CC62u: goto L_801CC62;
    case 0x801CC64u: goto L_801CC64;
    case 0x801CC66u: goto L_801CC66;
    case 0x801CC68u: goto L_801CC68;
    case 0x801CC6Au: goto L_801CC6A;
    case 0x801CC6Cu: goto L_801CC6C;
    case 0x801CC6Eu: goto L_801CC6E;
    case 0x801CC70u: goto L_801CC70;
    case 0x801CC72u: goto L_801CC72;
    case 0x801CC74u: goto L_801CC74;
    case 0x801CC76u: goto L_801CC76;
    case 0x801CC78u: goto L_801CC78;
    case 0x801CC7Au: goto L_801CC7A;
    case 0x801CC7Cu: goto L_801CC7C;
    case 0x801CC7Eu: goto L_801CC7E;
    case 0x801CC80u: goto L_801CC80;
    case 0x801CC82u: goto L_801CC82;
    case 0x801CC84u: goto L_801CC84;
    case 0x801CC86u: goto L_801CC86;
    case 0x801CC88u: goto L_801CC88;
    case 0x801CC8Au: goto L_801CC8A;
    case 0x801CC8Cu: goto L_801CC8C;
    case 0x801CC8Eu: goto L_801CC8E;
    case 0x801CC90u: goto L_801CC90;
    case 0x801CC92u: goto L_801CC92;
    case 0x801CC94u: goto L_801CC94;
    case 0x801CC96u: goto L_801CC96;
    case 0x801CC98u: goto L_801CC98;
    case 0x801CC9Au: goto L_801CC9A;
    case 0x801CC9Cu: goto L_801CC9C;
    case 0x801CC9Eu: goto L_801CC9E;
    case 0x801CCA0u: goto L_801CCA0;
    case 0x801CCA2u: goto L_801CCA2;
    case 0x801CCA4u: goto L_801CCA4;
    case 0x801CCA6u: goto L_801CCA6;
    case 0x801CCA8u: goto L_801CCA8;
    case 0x801CCAAu: goto L_801CCAA;
    case 0x801CCACu: goto L_801CCAC;
    case 0x801CCAEu: goto L_801CCAE;
    case 0x801CCB0u: goto L_801CCB0;
    default: goto bad;
    }
L_801CC48: cyc -= 2; r1 = 0x200AF00u;
L_801CC4A: cyc -= 2; r0 = rd8(r5 + 1);
L_801CC4C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801CC4E: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_801CC50: cyc -= 2; ADDS(r0, r0, r1);
L_801CC52: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801CC54: cyc -= 2; r1 = ldrsh(r0 + r2);
L_801CC56: cyc -= 2; r2 = 0xEu; NZ(r2);
L_801CC58: cyc -= 2; r0 = ldrsh(r5 + r2);
L_801CC5A: cyc -= 2; SUBS(r4, r1, r0);
L_801CC5C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801CC5E: cyc -= 2; CMP(r4, 0x0u);
L_801CC60: cyc -= 2; if (fn == fv) goto L_801CC64;
L_801CC62: cyc -= 2; SUBS(r4, 0u, r4);
L_801CC64: cyc -= 2; CMP(r6, r4);
L_801CC66: cyc -= 2; if (!fz && fn == fv) goto L_801CC6A;
L_801CC68: cyc -= 2; ADDS(r4, r6, 0x0u);
L_801CC6A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CC6C: cyc -= 2; r14 = 0x8000C70u;
L_801CC6E: cyc -= 2; { u32 t = r14 + 540; r14 = 0x801CC71u; pc = t & ~1u; goto out; }
L_801CC70: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801CC72: cyc -= 2; CMP(r4, 0x0u);
L_801CC74: cyc -= 2; if (fz) goto L_801CC7C;
L_801CC76: cyc -= 2; r0 = ldr16(r5 + 14);
L_801CC78: cyc -= 2; ADDS(r0, r0, r4);
L_801CC7A: cyc -= 2; w16(r5 + 14, r0);
L_801CC7C: cyc -= 2; r0 = 0x200AF00u;
L_801CC7E: cyc -= 2; r1 = rd8(r5 + 1);
L_801CC80: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801CC82: cyc -= 2; ADDS(r0, r0, 0x16u);
L_801CC84: cyc -= 2; ADDS(r1, r1, r0);
L_801CC86: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801CC88: cyc -= 2; r1 = ldrsh(r1 + r0);
L_801CC8A: cyc -= 2; r2 = 0xCu; NZ(r2);
L_801CC8C: cyc -= 2; r0 = ldrsh(r5 + r2);
L_801CC8E: cyc -= 2; SUBS(r4, r1, r0);
L_801CC90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801CC92: cyc -= 2; CMP(r4, 0x0u);
L_801CC94: cyc -= 2; if (fn == fv) goto L_801CC98;
L_801CC96: cyc -= 2; SUBS(r4, 0u, r4);
L_801CC98: cyc -= 2; CMP(r6, r4);
L_801CC9A: cyc -= 2; if (!fz && fn == fv) goto L_801CC9E;
L_801CC9C: cyc -= 2; ADDS(r4, r6, 0x0u);
L_801CC9E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CCA0: cyc -= 2; r14 = 0x8000CA4u;
L_801CCA2: cyc -= 2; { u32 t = r14 + 488; r14 = 0x801CCA5u; pc = t & ~1u; goto out; }
L_801CCA4: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801CCA6: cyc -= 2; CMP(r4, 0x0u);
L_801CCA8: cyc -= 2; if (fz) goto L_801CCB0;
L_801CCAA: cyc -= 2; r0 = ldr16(r5 + 12);
L_801CCAC: cyc -= 2; ADDS(r0, r0, r4);
L_801CCAE: cyc -= 2; w16(r5 + 12, r0);
L_801CCB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CCB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_367(void)
{
    REGS();
    switch (pc) {
    case 0x801CCB8u: goto L_801CCB8;
    case 0x801CCBAu: goto L_801CCBA;
    case 0x801CCBCu: goto L_801CCBC;
    case 0x801CCBEu: goto L_801CCBE;
    case 0x801CCC0u: goto L_801CCC0;
    case 0x801CCC2u: goto L_801CCC2;
    case 0x801CCC4u: goto L_801CCC4;
    case 0x801CCC6u: goto L_801CCC6;
    case 0x801CCC8u: goto L_801CCC8;
    case 0x801CCCAu: goto L_801CCCA;
    case 0x801CCCCu: goto L_801CCCC;
    case 0x801CCCEu: goto L_801CCCE;
    case 0x801CCD0u: goto L_801CCD0;
    case 0x801CCD2u: goto L_801CCD2;
    case 0x801CCD4u: goto L_801CCD4;
    case 0x801CCD6u: goto L_801CCD6;
    case 0x801CCD8u: goto L_801CCD8;
    case 0x801CCDAu: goto L_801CCDA;
    case 0x801CCDCu: goto L_801CCDC;
    case 0x801CCDEu: goto L_801CCDE;
    case 0x801CCE0u: goto L_801CCE0;
    case 0x801CCE2u: goto L_801CCE2;
    default: goto bad;
    }
L_801CCB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801CCBA: cyc -= 2; r1 = rd8(r0 + 1);
L_801CCBC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801CCBE: cyc -= 2; r1 ^= r0; NZ(r1);
L_801CCC0: cyc -= 2; SUBS(r0, 0u, r1);
L_801CCC2: cyc -= 2; r0 |= r1; NZ(r0);
L_801CCC4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_801CCC6: cyc -= 2; r5 = 0x2002A40u;
L_801CCC8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801CCCA: cyc -= 2; ADDS(r1, r1, 0xB4u);
L_801CCCC: cyc -= 2; ADDS(r0, r0, r1);
L_801CCCE: cyc -= 2; r4 = rd8(r0 + 0);
L_801CCD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CCD2: cyc -= 2; r14 = 0x8053CD6u;
L_801CCD4: cyc -= 2; { u32 t = r14 + 906; r14 = 0x801CCD7u; pc = t & ~1u; goto out; }
L_801CCD6: cyc -= 2; CMP(r0, 0x0u);
L_801CCD8: cyc -= 2; if (fz) goto L_801CCE0;
L_801CCDA: cyc -= 2; ADDS(r0, r5, r4);
L_801CCDC: cyc -= 2; ADDS(r0, r0, 0x9Au);
L_801CCDE: cyc -= 2; r4 = rd8(r0 + 0);
L_801CCE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CCE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CCE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_368(void)
{
    REGS();
    switch (pc) {
    case 0x801CCE8u: goto L_801CCE8;
    case 0x801CCEAu: goto L_801CCEA;
    case 0x801CCECu: goto L_801CCEC;
    case 0x801CCEEu: goto L_801CCEE;
    case 0x801CCF0u: goto L_801CCF0;
    case 0x801CCF2u: goto L_801CCF2;
    case 0x801CCF4u: goto L_801CCF4;
    case 0x801CCF6u: goto L_801CCF6;
    case 0x801CCF8u: goto L_801CCF8;
    case 0x801CCFAu: goto L_801CCFA;
    case 0x801CCFCu: goto L_801CCFC;
    case 0x801CCFEu: goto L_801CCFE;
    case 0x801CD00u: goto L_801CD00;
    case 0x801CD02u: goto L_801CD02;
    case 0x801CD04u: goto L_801CD04;
    case 0x801CD06u: goto L_801CD06;
    case 0x801CD08u: goto L_801CD08;
    case 0x801CD0Au: goto L_801CD0A;
    case 0x801CD0Cu: goto L_801CD0C;
    case 0x801CD0Eu: goto L_801CD0E;
    case 0x801CD10u: goto L_801CD10;
    case 0x801CD12u: goto L_801CD12;
    case 0x801CD14u: goto L_801CD14;
    case 0x801CD16u: goto L_801CD16;
    case 0x801CD18u: goto L_801CD18;
    case 0x801CD1Au: goto L_801CD1A;
    case 0x801CD1Cu: goto L_801CD1C;
    case 0x801CD1Eu: goto L_801CD1E;
    case 0x801CD20u: goto L_801CD20;
    case 0x801CD22u: goto L_801CD22;
    case 0x801CD24u: goto L_801CD24;
    case 0x801CD26u: goto L_801CD26;
    case 0x801CD28u: goto L_801CD28;
    case 0x801CD2Au: goto L_801CD2A;
    case 0x801CD2Cu: goto L_801CD2C;
    case 0x801CD2Eu: goto L_801CD2E;
    case 0x801CD30u: goto L_801CD30;
    case 0x801CD32u: goto L_801CD32;
    case 0x801CD34u: goto L_801CD34;
    case 0x801CD36u: goto L_801CD36;
    case 0x801CD38u: goto L_801CD38;
    case 0x801CD3Au: goto L_801CD3A;
    case 0x801CD3Cu: goto L_801CD3C;
    case 0x801CD3Eu: goto L_801CD3E;
    case 0x801CD40u: goto L_801CD40;
    case 0x801CD42u: goto L_801CD42;
    case 0x801CD44u: goto L_801CD44;
    case 0x801CD46u: goto L_801CD46;
    case 0x801CD48u: goto L_801CD48;
    case 0x801CD4Au: goto L_801CD4A;
    case 0x801CD4Cu: goto L_801CD4C;
    case 0x801CD4Eu: goto L_801CD4E;
    case 0x801CD50u: goto L_801CD50;
    default: goto bad;
    }
L_801CCE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801CCEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801CCEC: cyc -= 2; r1 = rd8(r4 + 0);
L_801CCEE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801CCF0: cyc -= 2; SUBS(r0, 0u, r0);
L_801CCF2: cyc -= 2; r0 &= r1; NZ(r0);
L_801CCF4: cyc -= 2; w8(r4 + 0, r0);
L_801CCF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CCF8: cyc -= 2; r14 = 0x801BCFCu;
L_801CCFA: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x801CCFDu; pc = t & ~1u; goto out; }
L_801CCFC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801CCFE: cyc -= 2; CMP(r1, 0x0u);
L_801CD00: cyc -= 2; if (fz) { pc = 0x801CDC8u; goto out; }
L_801CD02: cyc -= 2; r0 = rd8(r4 + 8);
L_801CD04: cyc -= 2; CMP(r0, r1);
L_801CD06: cyc -= 2; if (fz) goto L_801CD18;
L_801CD08: cyc -= 2; w8(r4 + 8, r1);
L_801CD0A: cyc -= 2; r0 = 0x80FD51Cu;
L_801CD0C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801CD0E: cyc -= 2; ADDS(r1, r1, r0);
L_801CD10: cyc -= 2; r1 = ldr32(r1 + 0);
L_801CD12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CD14: cyc -= 2; r14 = 0x801BD18u;
L_801CD16: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x801CD19u; pc = t & ~1u; goto out; }
L_801CD18: cyc -= 2; r0 = rd8(r4 + 1);
L_801CD1A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801CD1C: cyc -= 2; r0 ^= r1; NZ(r0);
L_801CD1E: cyc -= 2; SUBS(r1, 0u, r0);
L_801CD20: cyc -= 2; r1 |= r0; NZ(r1);
L_801CD22: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r6 = v >> 31; NZ(r6); }
L_801CD24: cyc -= 2; r3 = 0x200AF13u;
L_801CD26: cyc -= 2; CMP(r6, 0x0u);
L_801CD28: cyc -= 2; if (fz) goto L_801CD2C;
L_801CD2A: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801CD2C: cyc -= 2; r0 = rd8(r4 + 8);
L_801CD2E: cyc -= 2; CMP(r0, 0x7u);
L_801CD30: cyc -= 2; if (fn != fv) { pc = 0x801CD98u; goto out; }
L_801CD32: cyc -= 2; CMP(r0, 0x8u);
L_801CD34: cyc -= 2; if (fz || fn != fv) { pc = 0x801CD60u; goto out; }
L_801CD36: cyc -= 2; CMP(r0, 0xAu);
L_801CD38: cyc -= 2; if (!fz && fn == fv) { pc = 0x801CD98u; goto out; }
L_801CD3A: cyc -= 2; r1 = 0x2002A40u;
L_801CD3C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CD3E: cyc -= 2; ADDS(r0, r0, 0xADu);
L_801CD40: cyc -= 2; r2 = rd8(r0 + 0);
L_801CD42: cyc -= 2; r0 = rd8(r3 + 0);
L_801CD44: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801CD46: cyc -= 2; CMP(r0, r2);
L_801CD48: cyc -= 2; if (fz) { pc = 0x801CD84u; goto out; }
L_801CD4A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801CD4C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_801CD4E: cyc -= 2; w8(r3 + 0, r0);
L_801CD50: cyc -= 2; { pc = 0x801CD84u; goto out; }
    pc = 0x801CD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_369(void)
{
    REGS();
    switch (pc) {
    case 0x801CD60u: goto L_801CD60;
    case 0x801CD62u: goto L_801CD62;
    case 0x801CD64u: goto L_801CD64;
    case 0x801CD66u: goto L_801CD66;
    case 0x801CD68u: goto L_801CD68;
    case 0x801CD6Au: goto L_801CD6A;
    case 0x801CD6Cu: goto L_801CD6C;
    case 0x801CD6Eu: goto L_801CD6E;
    case 0x801CD70u: goto L_801CD70;
    case 0x801CD72u: goto L_801CD72;
    case 0x801CD74u: goto L_801CD74;
    case 0x801CD76u: goto L_801CD76;
    case 0x801CD78u: goto L_801CD78;
    case 0x801CD7Au: goto L_801CD7A;
    default: goto bad;
    }
L_801CD60: cyc -= 2; r5 = 0x2002A40u;
L_801CD62: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801CD64: cyc -= 2; ADDS(r0, r0, 0xACu);
L_801CD66: cyc -= 2; r2 = rd8(r0 + 0);
L_801CD68: cyc -= 2; r0 = rd8(r3 + 0);
L_801CD6A: cyc -= 2; CMP(r0, r2);
L_801CD6C: cyc -= 2; if (fz) goto L_801CD74;
L_801CD6E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801CD70: cyc -= 2; ADDS(r0, r0, 0x80u);
L_801CD72: cyc -= 2; w8(r3 + 0, r0);
L_801CD74: cyc -= 2; r1 = 0x80FCAE4u;
L_801CD76: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801CD78: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_801CD7A: cyc -= 2; { pc = 0x801CD8Au; goto out; }
    pc = 0x801CD7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_370(void)
{
    REGS();
    switch (pc) {
    case 0x801CD84u: goto L_801CD84;
    case 0x801CD86u: goto L_801CD86;
    case 0x801CD88u: goto L_801CD88;
    case 0x801CD8Au: goto L_801CD8A;
    case 0x801CD8Cu: goto L_801CD8C;
    case 0x801CD8Eu: goto L_801CD8E;
    case 0x801CD90u: goto L_801CD90;
    default: goto bad;
    }
L_801CD84: cyc -= 2; r1 = 0x80FCAE8u;
L_801CD86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801CD88: cyc -= 2; ADDS(r0, r0, 0xAFu);
L_801CD8A: cyc -= 2; r0 = rd8(r0 + 0);
L_801CD8C: cyc -= 2; ADDS(r0, r0, r1);
L_801CD8E: cyc -= 2; r0 = rd8(r0 + 0);
L_801CD90: cyc -= 2; { pc = 0x801CD9Cu; goto out; }
    pc = 0x801CD92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_371(void)
{
    REGS();
    switch (pc) {
    case 0x801CD98u: goto L_801CD98;
    case 0x801CD9Au: goto L_801CD9A;
    case 0x801CD9Cu: goto L_801CD9C;
    case 0x801CD9Eu: goto L_801CD9E;
    case 0x801CDA0u: goto L_801CDA0;
    case 0x801CDA2u: goto L_801CDA2;
    case 0x801CDA4u: goto L_801CDA4;
    case 0x801CDA6u: goto L_801CDA6;
    case 0x801CDA8u: goto L_801CDA8;
    case 0x801CDAAu: goto L_801CDAA;
    case 0x801CDACu: goto L_801CDAC;
    case 0x801CDAEu: goto L_801CDAE;
    case 0x801CDB0u: goto L_801CDB0;
    case 0x801CDB2u: goto L_801CDB2;
    case 0x801CDB4u: goto L_801CDB4;
    case 0x801CDB6u: goto L_801CDB6;
    case 0x801CDB8u: goto L_801CDB8;
    case 0x801CDBAu: goto L_801CDBA;
    case 0x801CDBCu: goto L_801CDBC;
    case 0x801CDBEu: goto L_801CDBE;
    case 0x801CDC0u: goto L_801CDC0;
    case 0x801CDC2u: goto L_801CDC2;
    case 0x801CDC4u: goto L_801CDC4;
    case 0x801CDC6u: goto L_801CDC6;
    case 0x801CDC8u: goto L_801CDC8;
    default: goto bad;
    }
L_801CD98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801CD9A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801CD9C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801CD9E: cyc -= 2; CMP(r0, r2);
L_801CDA0: cyc -= 2; if (fc && !fz) goto L_801CDA4;
L_801CDA2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801CDA4: cyc -= 2; w8(r4 + 24, r1);
L_801CDA6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801CDA8: cyc -= 2; r14 = 0x801CDACu;
L_801CDAA: cyc -= 2; { u32 t = r14 + 176; r14 = 0x801CDADu; pc = t & ~1u; goto out; }
L_801CDAC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801CDAE: cyc -= 2; CMP(r1, 0x0u);
L_801CDB0: cyc -= 2; if (fz) goto L_801CDC8;
L_801CDB2: cyc -= 2; r0 = ldr16(r1 + 12);
L_801CDB4: cyc -= 2; w16(r4 + 12, r0);
L_801CDB6: cyc -= 2; r0 = ldr16(r1 + 14);
L_801CDB8: cyc -= 2; w16(r4 + 14, r0);
L_801CDBA: cyc -= 2; r0 = rd8(r4 + 0);
L_801CDBC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801CDBE: cyc -= 2; r0 |= r1; NZ(r0);
L_801CDC0: cyc -= 2; w8(r4 + 0, r0);
L_801CDC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CDC4: cyc -= 2; r14 = 0x801BDC8u;
L_801CDC6: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x801CDC9u; pc = t & ~1u; goto out; }
L_801CDC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CDCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_372(void)
{
    REGS();
    switch (pc) {
    case 0x801CDCCu: goto L_801CDCC;
    case 0x801CDCEu: goto L_801CDCE;
    case 0x801CDD0u: goto L_801CDD0;
    case 0x801CDD2u: goto L_801CDD2;
    case 0x801CDD4u: goto L_801CDD4;
    case 0x801CDD6u: goto L_801CDD6;
    case 0x801CDD8u: goto L_801CDD8;
    case 0x801CDDAu: goto L_801CDDA;
    case 0x801CDDCu: goto L_801CDDC;
    case 0x801CDDEu: goto L_801CDDE;
    case 0x801CDE0u: goto L_801CDE0;
    case 0x801CDE2u: goto L_801CDE2;
    case 0x801CDE4u: goto L_801CDE4;
    case 0x801CDE6u: goto L_801CDE6;
    case 0x801CDE8u: goto L_801CDE8;
    case 0x801CDEAu: goto L_801CDEA;
    case 0x801CDECu: goto L_801CDEC;
    case 0x801CDEEu: goto L_801CDEE;
    case 0x801CDF0u: goto L_801CDF0;
    case 0x801CDF2u: goto L_801CDF2;
    case 0x801CDF4u: goto L_801CDF4;
    default: goto bad;
    }
L_801CDCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801CDCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801CDD0: cyc -= 2; r0 = rd8(r4 + 2);
L_801CDD2: cyc -= 2; r1 = 0x200AF00u;
L_801CDD4: cyc -= 2; CMP(r0, 0x9u);
L_801CDD6: cyc -= 2; if (!fz) { pc = 0x801CE0Cu; goto out; }
L_801CDD8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CDDA: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_801CDDC: cyc -= 2; r2 = rd8(r0 + 0);
L_801CDDE: cyc -= 2; CMP(r2, 0x0u);
L_801CDE0: cyc -= 2; if (!fz) { pc = 0x801CE06u; goto out; }
L_801CDE2: cyc -= 2; r0 = 0x2033A90u;
L_801CDE4: cyc -= 2; r0 = rd8(r0 + 24);
L_801CDE6: cyc -= 2; CMP(r0, 0x2u);
L_801CDE8: cyc -= 2; if (fz) { pc = 0x801CE00u; goto out; }
L_801CDEA: cyc -= 2; CMP(r0, 0x3u);
L_801CDEC: cyc -= 2; if (fz) { pc = 0x801CE04u; goto out; }
L_801CDEE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CDF0: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_801CDF2: cyc -= 2; r2 = rd8(r0 + 0);
L_801CDF4: cyc -= 2; { pc = 0x801CE06u; goto out; }
    pc = 0x801CDF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_373(void)
{
    REGS();
    switch (pc) {
    case 0x801CE00u: goto L_801CE00;
    case 0x801CE02u: goto L_801CE02;
    case 0x801CE04u: goto L_801CE04;
    case 0x801CE06u: goto L_801CE06;
    case 0x801CE08u: goto L_801CE08;
    case 0x801CE0Au: goto L_801CE0A;
    case 0x801CE0Cu: goto L_801CE0C;
    case 0x801CE0Eu: goto L_801CE0E;
    case 0x801CE10u: goto L_801CE10;
    case 0x801CE12u: goto L_801CE12;
    case 0x801CE14u: goto L_801CE14;
    case 0x801CE16u: goto L_801CE16;
    case 0x801CE18u: goto L_801CE18;
    case 0x801CE1Au: goto L_801CE1A;
    case 0x801CE1Cu: goto L_801CE1C;
    case 0x801CE1Eu: goto L_801CE1E;
    case 0x801CE20u: goto L_801CE20;
    case 0x801CE22u: goto L_801CE22;
    case 0x801CE24u: goto L_801CE24;
    case 0x801CE26u: goto L_801CE26;
    case 0x801CE28u: goto L_801CE28;
    case 0x801CE2Au: goto L_801CE2A;
    case 0x801CE2Cu: goto L_801CE2C;
    case 0x801CE2Eu: goto L_801CE2E;
    case 0x801CE30u: goto L_801CE30;
    case 0x801CE32u: goto L_801CE32;
    case 0x801CE34u: goto L_801CE34;
    case 0x801CE36u: goto L_801CE36;
    case 0x801CE38u: goto L_801CE38;
    case 0x801CE3Au: goto L_801CE3A;
    case 0x801CE3Cu: goto L_801CE3C;
    case 0x801CE3Eu: goto L_801CE3E;
    case 0x801CE40u: goto L_801CE40;
    case 0x801CE42u: goto L_801CE42;
    case 0x801CE44u: goto L_801CE44;
    case 0x801CE46u: goto L_801CE46;
    case 0x801CE48u: goto L_801CE48;
    case 0x801CE4Au: goto L_801CE4A;
    case 0x801CE4Cu: goto L_801CE4C;
    case 0x801CE4Eu: goto L_801CE4E;
    case 0x801CE50u: goto L_801CE50;
    case 0x801CE52u: goto L_801CE52;
    case 0x801CE54u: goto L_801CE54;
    case 0x801CE56u: goto L_801CE56;
    default: goto bad;
    }
L_801CE00: cyc -= 2; r2 = 0xBu; NZ(r2);
L_801CE02: cyc -= 2; goto L_801CE06;
L_801CE04: cyc -= 2; r2 = 0xAu; NZ(r2);
L_801CE06: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CE08: cyc -= 2; ADDS(r0, r0, 0x32u);
L_801CE0A: cyc -= 2; w8(r0 + 0, r2);
L_801CE0C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801CE0E: cyc -= 2; ADDS(r0, r0, 0x30u);
L_801CE10: cyc -= 2; r1 = rd8(r4 + 3);
L_801CE12: cyc -= 2; ADDS(r0, r0, r1);
L_801CE14: cyc -= 2; r2 = rd8(r0 + 0);
L_801CE16: cyc -= 2; r1 = rd8(r4 + 0);
L_801CE18: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801CE1A: cyc -= 2; SUBS(r0, 0u, r0);
L_801CE1C: cyc -= 2; r0 &= r1; NZ(r0);
L_801CE1E: cyc -= 2; w8(r4 + 0, r0);
L_801CE20: cyc -= 2; CMP(r2, 0x0u);
L_801CE22: cyc -= 2; if (fz) goto L_801CE56;
L_801CE24: cyc -= 2; r1 = 0x80C876Cu;
L_801CE26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801CE28: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_801CE2A: cyc -= 2; r0 = rd8(r0 + 7);
L_801CE2C: cyc -= 2; ADDS(r0, r0, r1);
L_801CE2E: cyc -= 2; r0 = rd8(r0 + 0);
L_801CE30: cyc -= 2; ADDS(r2, r2, r0);
L_801CE32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CE34: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801CE36: cyc -= 2; r14 = 0x801BE3Au;
L_801CE38: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x801CE3Bu; pc = t & ~1u; goto out; }
L_801CE3A: cyc -= 2; r0 = rd8(r4 + 3);
L_801CE3C: cyc -= 2; r14 = 0x801CE40u;
L_801CE3E: cyc -= 2; { u32 t = r14 + 28; r14 = 0x801CE41u; pc = t & ~1u; goto out; }
L_801CE40: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801CE42: cyc -= 2; CMP(r1, 0x0u);
L_801CE44: cyc -= 2; if (fz) goto L_801CE56;
L_801CE46: cyc -= 2; r0 = ldr16(r1 + 12);
L_801CE48: cyc -= 2; w16(r4 + 12, r0);
L_801CE4A: cyc -= 2; r0 = ldr16(r1 + 14);
L_801CE4C: cyc -= 2; w16(r4 + 14, r0);
L_801CE4E: cyc -= 2; r0 = rd8(r4 + 0);
L_801CE50: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801CE52: cyc -= 2; r0 |= r1; NZ(r0);
L_801CE54: cyc -= 2; w8(r4 + 0, r0);
L_801CE56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_374(void)
{
    REGS();
    switch (pc) {
    case 0x801CE5Cu: goto L_801CE5C;
    case 0x801CE5Eu: goto L_801CE5E;
    case 0x801CE60u: goto L_801CE60;
    case 0x801CE62u: goto L_801CE62;
    case 0x801CE64u: goto L_801CE64;
    case 0x801CE66u: goto L_801CE66;
    case 0x801CE68u: goto L_801CE68;
    case 0x801CE6Au: goto L_801CE6A;
    case 0x801CE6Cu: goto L_801CE6C;
    case 0x801CE6Eu: goto L_801CE6E;
    case 0x801CE70u: goto L_801CE70;
    case 0x801CE72u: goto L_801CE72;
    case 0x801CE74u: goto L_801CE74;
    case 0x801CE76u: goto L_801CE76;
    case 0x801CE78u: goto L_801CE78;
    case 0x801CE7Au: goto L_801CE7A;
    default: goto bad;
    }
L_801CE5C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801CE5E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801CE60: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801CE62: cyc -= 2; r6 = 0x1u; NZ(r6);
L_801CE64: cyc -= 2; r3 = 0x200AF34u;
L_801CE66: cyc -= 2; ADDS(r2, r3, 0x0u);
L_801CE68: cyc -= 2; r1 = rd8(r2 + 0);
L_801CE6A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801CE6C: cyc -= 2; r0 &= r1; NZ(r0);
L_801CE6E: cyc -= 2; CMP(r0, 0x0u);
L_801CE70: cyc -= 2; if (fz) { pc = 0x801CE80u; goto out; }
L_801CE72: cyc -= 2; r0 = rd8(r2 + 1);
L_801CE74: cyc -= 2; CMP(r5, r0);
L_801CE76: cyc -= 2; if (!fz) { pc = 0x801CE80u; goto out; }
L_801CE78: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801CE7A: cyc -= 2; { pc = 0x801CE8Cu; goto out; }
    pc = 0x801CE7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_375(void)
{
    REGS();
    switch (pc) {
    case 0x801CE80u: goto L_801CE80;
    case 0x801CE82u: goto L_801CE82;
    case 0x801CE84u: goto L_801CE84;
    case 0x801CE86u: goto L_801CE86;
    case 0x801CE88u: goto L_801CE88;
    case 0x801CE8Au: goto L_801CE8A;
    case 0x801CE8Cu: goto L_801CE8C;
    default: goto bad;
    }
L_801CE80: cyc -= 2; ADDS(r2, r2, 0x20u);
L_801CE82: cyc -= 2; ADDS(r3, r3, 0x20u);
L_801CE84: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801CE86: cyc -= 2; CMP(r4, 0x17u);
L_801CE88: cyc -= 2; if (!fc || fz) { pc = 0x801CE68u; goto out; }
L_801CE8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801CE8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CE8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_376(void)
{
    REGS();
    switch (pc) {
    case 0x801CE90u: goto L_801CE90;
    case 0x801CE92u: goto L_801CE92;
    case 0x801CE94u: goto L_801CE94;
    case 0x801CE96u: goto L_801CE96;
    case 0x801CE98u: goto L_801CE98;
    case 0x801CE9Au: goto L_801CE9A;
    case 0x801CE9Cu: goto L_801CE9C;
    case 0x801CE9Eu: goto L_801CE9E;
    case 0x801CEA0u: goto L_801CEA0;
    case 0x801CEA2u: goto L_801CEA2;
    case 0x801CEA4u: goto L_801CEA4;
    case 0x801CEA6u: goto L_801CEA6;
    case 0x801CEA8u: goto L_801CEA8;
    case 0x801CEAAu: goto L_801CEAA;
    case 0x801CEACu: goto L_801CEAC;
    case 0x801CEAEu: goto L_801CEAE;
    case 0x801CEB0u: goto L_801CEB0;
    case 0x801CEB2u: goto L_801CEB2;
    case 0x801CEB4u: goto L_801CEB4;
    case 0x801CEB6u: goto L_801CEB6;
    case 0x801CEB8u: goto L_801CEB8;
    case 0x801CEBAu: goto L_801CEBA;
    case 0x801CEBCu: goto L_801CEBC;
    case 0x801CEBEu: goto L_801CEBE;
    case 0x801CEC0u: goto L_801CEC0;
    case 0x801CEC2u: goto L_801CEC2;
    case 0x801CEC4u: goto L_801CEC4;
    case 0x801CEC6u: goto L_801CEC6;
    case 0x801CEC8u: goto L_801CEC8;
    case 0x801CECAu: goto L_801CECA;
    case 0x801CECCu: goto L_801CECC;
    case 0x801CECEu: goto L_801CECE;
    case 0x801CED0u: goto L_801CED0;
    case 0x801CED2u: goto L_801CED2;
    case 0x801CED4u: goto L_801CED4;
    case 0x801CED6u: goto L_801CED6;
    case 0x801CED8u: goto L_801CED8;
    case 0x801CEDAu: goto L_801CEDA;
    case 0x801CEDCu: goto L_801CEDC;
    case 0x801CEDEu: goto L_801CEDE;
    case 0x801CEE0u: goto L_801CEE0;
    case 0x801CEE2u: goto L_801CEE2;
    case 0x801CEE4u: goto L_801CEE4;
    case 0x801CEE6u: goto L_801CEE6;
    case 0x801CEE8u: goto L_801CEE8;
    case 0x801CEEAu: goto L_801CEEA;
    case 0x801CEECu: goto L_801CEEC;
    default: goto bad;
    }
L_801CE90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801CE92: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801CE94: cyc -= 2; r0 = rd8(r3 + 0);
L_801CE96: cyc -= 2; r4 = 0x3u; NZ(r4);
L_801CE98: cyc -= 2; SUBS(r4, 0u, r4);
L_801CE9A: cyc -= 2; r4 &= r0; NZ(r4);
L_801CE9C: cyc -= 2; w8(r3 + 0, r4);
L_801CE9E: cyc -= 2; r2 = 0x200AF00u;
L_801CEA0: cyc -= 2; r1 = rd8(r2 + 1);
L_801CEA2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801CEA4: cyc -= 2; r0 &= r1; NZ(r0);
L_801CEA6: cyc -= 2; CMP(r0, 0x0u);
L_801CEA8: cyc -= 2; if (!fz) goto L_801CEEC;
L_801CEAA: cyc -= 2; r0 = 0x2000050u;
L_801CEAC: cyc -= 2; r1 = rd8(r0 + 0);
L_801CEAE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801CEB0: cyc -= 2; r0 &= r1; NZ(r0);
L_801CEB2: cyc -= 2; CMP(r0, 0x0u);
L_801CEB4: cyc -= 2; if (!fz) goto L_801CEEC;
L_801CEB6: cyc -= 2; r2 = rd8(r2 + 3);
L_801CEB8: cyc -= 2; CMP(r2, 0x0u);
L_801CEBA: cyc -= 2; if (fz) goto L_801CEEC;
L_801CEBC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801CEBE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801CEC0: cyc -= 2; r1 |= r0; NZ(r1);
L_801CEC2: cyc -= 2; w8(r3 + 0, r1);
L_801CEC4: cyc -= 2; ADDS(r0, r2, 0x3u);
L_801CEC6: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801CEC8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_801CECA: cyc -= 2; ADDS(r1, r0, 0x3u);
L_801CECC: cyc -= 2; r4 = 0xCu; NZ(r4);
L_801CECE: cyc -= 2; CMP(r2, 0x28u);
L_801CED0: cyc -= 2; if (!fc || fz) goto L_801CED6;
L_801CED2: cyc -= 2; r4 = 0x14u; NZ(r4);
L_801CED4: cyc -= 2; SUBS(r1, r1, 0x50u);
L_801CED6: cyc -= 2; w16(r3 + 12, r1);
L_801CED8: cyc -= 2; w16(r3 + 14, r4);
L_801CEDA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801CEDC: cyc -= 2; r1 &= r2; NZ(r1);
L_801CEDE: cyc -= 2; CMP(r1, 0x0u);
L_801CEE0: cyc -= 2; if (!fz) goto L_801CEE4;
L_801CEE2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801CEE4: cyc -= 2; ADDS(r1, r1, 0x71u);
L_801CEE6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801CEE8: cyc -= 2; r14 = 0x801BEECu;
L_801CEEA: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x801CEEDu; pc = t & ~1u; goto out; }
L_801CEEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_377(void)
{
    REGS();
    switch (pc) {
    case 0x801CEF8u: goto L_801CEF8;
    case 0x801CEFAu: goto L_801CEFA;
    case 0x801CEFCu: goto L_801CEFC;
    case 0x801CEFEu: goto L_801CEFE;
    case 0x801CF00u: goto L_801CF00;
    case 0x801CF02u: goto L_801CF02;
    case 0x801CF04u: goto L_801CF04;
    case 0x801CF06u: goto L_801CF06;
    case 0x801CF08u: goto L_801CF08;
    default: goto bad;
    }
L_801CEF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801CEFA: cyc -= 2; r2 = 0x80C8774u;
L_801CEFC: cyc -= 2; r1 = rd8(r0 + 4);
L_801CEFE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801CF00: cyc -= 2; ADDS(r1, r1, r2);
L_801CF02: cyc -= 2; r1 = ldr32(r1 + 0);
L_801CF04: cyc -= 2; r14 = 0x8000F08u;
L_801CF06: cyc -= 2; { u32 t = r14 + 52; r14 = 0x801CF09u; pc = t & ~1u; goto out; }
L_801CF08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CF0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_378(void)
{
    REGS();
    switch (pc) {
    case 0x801CF10u: goto L_801CF10;
    case 0x801CF12u: goto L_801CF12;
    case 0x801CF14u: goto L_801CF14;
    case 0x801CF16u: goto L_801CF16;
    case 0x801CF18u: goto L_801CF18;
    case 0x801CF1Au: goto L_801CF1A;
    case 0x801CF1Cu: goto L_801CF1C;
    case 0x801CF1Eu: goto L_801CF1E;
    case 0x801CF20u: goto L_801CF20;
    case 0x801CF22u: goto L_801CF22;
    case 0x801CF24u: goto L_801CF24;
    case 0x801CF26u: goto L_801CF26;
    case 0x801CF28u: goto L_801CF28;
    case 0x801CF2Au: goto L_801CF2A;
    case 0x801CF2Cu: goto L_801CF2C;
    case 0x801CF2Eu: goto L_801CF2E;
    case 0x801CF30u: goto L_801CF30;
    case 0x801CF32u: goto L_801CF32;
    case 0x801CF34u: goto L_801CF34;
    case 0x801CF36u: goto L_801CF36;
    case 0x801CF38u: goto L_801CF38;
    case 0x801CF3Au: goto L_801CF3A;
    case 0x801CF3Cu: goto L_801CF3C;
    case 0x801CF3Eu: goto L_801CF3E;
    case 0x801CF40u: goto L_801CF40;
    case 0x801CF42u: goto L_801CF42;
    case 0x801CF44u: goto L_801CF44;
    case 0x801CF46u: goto L_801CF46;
    default: goto bad;
    }
L_801CF10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801CF12: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801CF14: cyc -= 2; r0 = 0x200AF00u;
L_801CF16: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801CF18: cyc -= 2; ADDS(r1, r1, 0x24u);
L_801CF1A: cyc -= 2; r4 = rd8(r1 + 0);
L_801CF1C: cyc -= 2; CMP(r4, 0x1u);
L_801CF1E: cyc -= 2; if (!fz) goto L_801CF46;
L_801CF20: cyc -= 2; r2 = 0x2u; NZ(r2);
L_801CF22: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801CF24: cyc -= 2; w8(r1 + 0, r0);
L_801CF26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801CF28: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801CF2A: cyc -= 2; w16(r3 + 12, r0);
L_801CF2C: cyc -= 2; r0 = 0x90u; NZ(r0);
L_801CF2E: cyc -= 2; w16(r3 + 14, r0);
L_801CF30: cyc -= 2; w8(r3 + 6, r1);
L_801CF32: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801CF34: cyc -= 2; w8(r3 + 1, r0);
L_801CF36: cyc -= 2; w8(r3 + 4, r4);
L_801CF38: cyc -= 2; r0 = rd8(r3 + 0);
L_801CF3A: cyc -= 2; r0 |= r2; NZ(r0);
L_801CF3C: cyc -= 2; w8(r3 + 0, r0);
L_801CF3E: cyc -= 2; r1 = 0x80C87BCu;
L_801CF40: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801CF42: cyc -= 2; r14 = 0x801BF46u;
L_801CF44: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x801CF47u; pc = t & ~1u; goto out; }
L_801CF46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CF48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_379(void)
{
    REGS();
    switch (pc) {
    case 0x801CF50u: goto L_801CF50;
    case 0x801CF52u: goto L_801CF52;
    case 0x801CF54u: goto L_801CF54;
    case 0x801CF56u: goto L_801CF56;
    case 0x801CF58u: goto L_801CF58;
    case 0x801CF5Au: goto L_801CF5A;
    case 0x801CF5Cu: goto L_801CF5C;
    case 0x801CF5Eu: goto L_801CF5E;
    case 0x801CF60u: goto L_801CF60;
    case 0x801CF62u: goto L_801CF62;
    case 0x801CF64u: goto L_801CF64;
    case 0x801CF66u: goto L_801CF66;
    case 0x801CF68u: goto L_801CF68;
    case 0x801CF6Au: goto L_801CF6A;
    case 0x801CF6Cu: goto L_801CF6C;
    case 0x801CF6Eu: goto L_801CF6E;
    case 0x801CF70u: goto L_801CF70;
    case 0x801CF72u: goto L_801CF72;
    case 0x801CF74u: goto L_801CF74;
    case 0x801CF76u: goto L_801CF76;
    case 0x801CF78u: goto L_801CF78;
    case 0x801CF7Au: goto L_801CF7A;
    case 0x801CF7Cu: goto L_801CF7C;
    case 0x801CF7Eu: goto L_801CF7E;
    case 0x801CF80u: goto L_801CF80;
    case 0x801CF82u: goto L_801CF82;
    case 0x801CF84u: goto L_801CF84;
    case 0x801CF86u: goto L_801CF86;
    case 0x801CF88u: goto L_801CF88;
    case 0x801CF8Au: goto L_801CF8A;
    default: goto bad;
    }
L_801CF50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801CF52: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801CF54: cyc -= 2; r2 = 0x80C8780u;
L_801CF56: cyc -= 2; r0 = rd8(r5 + 6);
L_801CF58: cyc -= 2; ADDS(r1, r0, 0x1u);
L_801CF5A: cyc -= 2; w8(r5 + 6, r1);
L_801CF5C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801CF5E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_801CF60: cyc -= 2; ADDS(r0, r0, r2);
L_801CF62: cyc -= 2; r4 = ldr16(r0 + 0);
L_801CF64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801CF66: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801CF68: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801CF6A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801CF6C: cyc -= 2; r14 = 0x805DF70u;
L_801CF6E: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x801CF71u; pc = t & ~1u; goto out; }
L_801CF70: cyc -= 2; CMP(r4, 0x0u);
L_801CF72: cyc -= 2; if (!fz) goto L_801CF8A;
L_801CF74: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801CF76: cyc -= 2; w8(r5 + 4, r0);
L_801CF78: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801CF7A: cyc -= 2; w8(r5 + 1, r0);
L_801CF7C: cyc -= 2; r0 = 0x200AF00u;
L_801CF7E: cyc -= 2; ADDS(r0, r0, 0x24u);
L_801CF80: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801CF82: cyc -= 2; w8(r0 + 0, r1);
L_801CF84: cyc -= 2; r0 = 0x173u;
L_801CF86: cyc -= 2; r14 = 0x80A1F8Au;
L_801CF88: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x801CF8Bu; pc = t & ~1u; goto out; }
L_801CF8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CF8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_380(void)
{
    REGS();
    switch (pc) {
    case 0x801CF98u: goto L_801CF98;
    case 0x801CF9Au: goto L_801CF9A;
    case 0x801CF9Cu: goto L_801CF9C;
    case 0x801CF9Eu: goto L_801CF9E;
    case 0x801CFA0u: goto L_801CFA0;
    case 0x801CFA2u: goto L_801CFA2;
    case 0x801CFA4u: goto L_801CFA4;
    case 0x801CFA6u: goto L_801CFA6;
    case 0x801CFA8u: goto L_801CFA8;
    case 0x801CFAAu: goto L_801CFAA;
    case 0x801CFACu: goto L_801CFAC;
    case 0x801CFAEu: goto L_801CFAE;
    case 0x801CFB0u: goto L_801CFB0;
    case 0x801CFB2u: goto L_801CFB2;
    case 0x801CFB4u: goto L_801CFB4;
    case 0x801CFB6u: goto L_801CFB6;
    case 0x801CFB8u: goto L_801CFB8;
    case 0x801CFBAu: goto L_801CFBA;
    case 0x801CFBCu: goto L_801CFBC;
    case 0x801CFBEu: goto L_801CFBE;
    case 0x801CFC0u: goto L_801CFC0;
    default: goto bad;
    }
L_801CF98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801CF9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801CF9C: cyc -= 2; r0 = 0x200AF00u;
L_801CF9E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801CFA0: cyc -= 2; ADDS(r5, r5, 0x24u);
L_801CFA2: cyc -= 2; r0 = rd8(r5 + 0);
L_801CFA4: cyc -= 2; CMP(r0, 0x4u);
L_801CFA6: cyc -= 2; if (fc && !fz) goto L_801CFB4;
L_801CFA8: cyc -= 2; r0 = 0x2000050u;
L_801CFAA: cyc -= 2; r1 = rd8(r0 + 0);
L_801CFAC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801CFAE: cyc -= 2; r0 &= r1; NZ(r0);
L_801CFB0: cyc -= 2; CMP(r0, 0x0u);
L_801CFB2: cyc -= 2; if (fz) { pc = 0x801CFCCu; goto out; }
L_801CFB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801CFB6: cyc -= 2; w8(r4 + 4, r0);
L_801CFB8: cyc -= 2; r1 = rd8(r4 + 0);
L_801CFBA: cyc -= 2; SUBS(r0, r0, 0x3u);
L_801CFBC: cyc -= 2; r0 &= r1; NZ(r0);
L_801CFBE: cyc -= 2; w8(r4 + 0, r0);
L_801CFC0: cyc -= 2; { pc = 0x801CFDCu; goto out; }
    pc = 0x801CFC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_381(void)
{
    REGS();
    switch (pc) {
    case 0x801CFCCu: goto L_801CFCC;
    case 0x801CFCEu: goto L_801CFCE;
    case 0x801CFD0u: goto L_801CFD0;
    case 0x801CFD2u: goto L_801CFD2;
    case 0x801CFD4u: goto L_801CFD4;
    case 0x801CFD6u: goto L_801CFD6;
    case 0x801CFD8u: goto L_801CFD8;
    case 0x801CFDAu: goto L_801CFDA;
    case 0x801CFDCu: goto L_801CFDC;
    default: goto bad;
    }
L_801CFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CFCE: cyc -= 2; r14 = 0x801BFD2u;
L_801CFD0: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x801CFD3u; pc = t & ~1u; goto out; }
L_801CFD2: cyc -= 2; r0 = rd8(r4 + 19);
L_801CFD4: cyc -= 2; CMP(r0, 0x1u);
L_801CFD6: cyc -= 2; if (!fz) goto L_801CFDC;
L_801CFD8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801CFDA: cyc -= 2; w8(r5 + 0, r0);
L_801CFDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801CFDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_382(void)
{
    REGS();
    switch (pc) {
    case 0x801CFE0u: goto L_801CFE0;
    case 0x801CFE2u: goto L_801CFE2;
    case 0x801CFE4u: goto L_801CFE4;
    case 0x801CFE6u: goto L_801CFE6;
    case 0x801CFE8u: goto L_801CFE8;
    case 0x801CFEAu: goto L_801CFEA;
    case 0x801CFECu: goto L_801CFEC;
    case 0x801CFEEu: goto L_801CFEE;
    case 0x801CFF0u: goto L_801CFF0;
    case 0x801CFF2u: goto L_801CFF2;
    case 0x801CFF4u: goto L_801CFF4;
    case 0x801CFF6u: goto L_801CFF6;
    case 0x801CFF8u: goto L_801CFF8;
    case 0x801CFFAu: goto L_801CFFA;
    case 0x801CFFCu: goto L_801CFFC;
    case 0x801CFFEu: goto L_801CFFE;
    case 0x801D000u: goto L_801D000;
    default: goto bad;
    }
L_801CFE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801CFE2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801CFE4: cyc -= 2; r0 = 0x2001A00u;
L_801CFE6: cyc -= 2; r1 = 0x40u; NZ(r1);
L_801CFE8: cyc -= 2; r14 = 0x801CFECu;
L_801CFEA: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x801CFEDu; pc = t & ~1u; goto out; }
L_801CFEC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801CFEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801CFF0: cyc -= 2; r14 = 0x801CFF4u;
L_801CFF2: cyc -= 2; { u32 t = r14 + 20; r14 = 0x801CFF5u; pc = t & ~1u; goto out; }
L_801CFF4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801CFF6: cyc -= 2; CMP(r4, 0x5u);
L_801CFF8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801CFEEu; goto out; } goto L_801CFEE; }
L_801CFFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801CFFC: cyc -= 2; r14 = 0x801D000u;
L_801CFFE: cyc -= 2; { u32 t = r14 + 56; r14 = 0x801D001u; pc = t & ~1u; goto out; }
L_801D000: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_383(void)
{
    REGS();
    switch (pc) {
    case 0x801D008u: goto L_801D008;
    case 0x801D00Au: goto L_801D00A;
    case 0x801D00Cu: goto L_801D00C;
    case 0x801D00Eu: goto L_801D00E;
    case 0x801D010u: goto L_801D010;
    case 0x801D012u: goto L_801D012;
    case 0x801D014u: goto L_801D014;
    case 0x801D016u: goto L_801D016;
    case 0x801D018u: goto L_801D018;
    case 0x801D01Au: goto L_801D01A;
    case 0x801D01Cu: goto L_801D01C;
    case 0x801D01Eu: goto L_801D01E;
    case 0x801D020u: goto L_801D020;
    case 0x801D022u: goto L_801D022;
    case 0x801D024u: goto L_801D024;
    case 0x801D026u: goto L_801D026;
    case 0x801D028u: goto L_801D028;
    case 0x801D02Au: goto L_801D02A;
    case 0x801D02Cu: goto L_801D02C;
    default: goto bad;
    }
L_801D008: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D00A: cyc -= 2; r1 = 0x2001A00u;
L_801D00C: cyc -= 2; ADDS(r0, r0, r1);
L_801D00E: cyc -= 2; r2 = rd8(r0 + 0);
L_801D010: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801D012: cyc -= 2; SUBS(r1, 0u, r1);
L_801D014: cyc -= 2; r1 &= r2; NZ(r1);
L_801D016: cyc -= 2; r2 = 0x4u; NZ(r2);
L_801D018: cyc -= 2; r1 |= r2; NZ(r1);
L_801D01A: cyc -= 2; r2 = 0xFu; NZ(r2);
L_801D01C: cyc -= 2; r1 &= r2; NZ(r1);
L_801D01E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_801D020: cyc -= 2; r1 |= r2; NZ(r1);
L_801D022: cyc -= 2; w8(r0 + 0, r1);
L_801D024: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801D026: cyc -= 2; w8(r0 + 1, r1);
L_801D028: cyc -= 2; r1 = 0xFFFFu;
L_801D02A: cyc -= 2; w16(r0 + 2, r1);
L_801D02C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_384(void)
{
    REGS();
    switch (pc) {
    case 0x801D038u: goto L_801D038;
    case 0x801D03Au: goto L_801D03A;
    case 0x801D03Cu: goto L_801D03C;
    case 0x801D03Eu: goto L_801D03E;
    case 0x801D040u: goto L_801D040;
    case 0x801D042u: goto L_801D042;
    case 0x801D044u: goto L_801D044;
    case 0x801D046u: goto L_801D046;
    case 0x801D048u: goto L_801D048;
    case 0x801D04Au: goto L_801D04A;
    case 0x801D04Cu: goto L_801D04C;
    case 0x801D04Eu: goto L_801D04E;
    case 0x801D050u: goto L_801D050;
    case 0x801D052u: goto L_801D052;
    case 0x801D054u: goto L_801D054;
    case 0x801D056u: goto L_801D056;
    case 0x801D058u: goto L_801D058;
    default: goto bad;
    }
L_801D038: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D03A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801D03C: cyc -= 2; r0 = 0x30010A0u;
L_801D03E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D040: cyc -= 2; CMP(r2, 0x0u);
L_801D042: cyc -= 2; if (fz) goto L_801D046;
L_801D044: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801D046: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_801D048: cyc -= 2; w8(r0 + 0, r1);
L_801D04A: cyc -= 2; CMP(r2, 0x0u);
L_801D04C: cyc -= 2; if (fz) { pc = 0x801D060u; goto out; }
L_801D04E: cyc -= 2; r14 = 0x801D052u;
L_801D050: cyc -= 2; { u32 t = r14 + 818; r14 = 0x801D053u; pc = t & ~1u; goto out; }
L_801D052: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D054: cyc -= 2; r14 = 0x801C058u;
L_801D056: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x801D059u; pc = t & ~1u; goto out; }
L_801D058: cyc -= 2; { pc = 0x801D072u; goto out; }
    pc = 0x801D05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_385(void)
{
    REGS();
    switch (pc) {
    case 0x801D060u: goto L_801D060;
    case 0x801D062u: goto L_801D062;
    case 0x801D064u: goto L_801D064;
    case 0x801D066u: goto L_801D066;
    case 0x801D068u: goto L_801D068;
    case 0x801D06Au: goto L_801D06A;
    case 0x801D06Cu: goto L_801D06C;
    case 0x801D06Eu: goto L_801D06E;
    case 0x801D070u: goto L_801D070;
    case 0x801D072u: goto L_801D072;
    default: goto bad;
    }
L_801D060: cyc -= 2; r3 = 0x2001A3Cu;
L_801D062: cyc -= 2; r1 = rd8(r3 + 0);
L_801D064: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D066: cyc -= 2; r0 &= r1; NZ(r0);
L_801D068: cyc -= 2; CMP(r0, 0x4u);
L_801D06A: cyc -= 2; if (!fz) goto L_801D072;
L_801D06C: cyc -= 2; w8(r3 + 0, r2);
L_801D06E: cyc -= 2; w8(r3 + 1, r2);
L_801D070: cyc -= 2; w16(r3 + 2, r2);
L_801D072: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D074u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_386(void)
{
    REGS();
    switch (pc) {
    case 0x801D078u: goto L_801D078;
    case 0x801D07Au: goto L_801D07A;
    case 0x801D07Cu: goto L_801D07C;
    case 0x801D07Eu: goto L_801D07E;
    case 0x801D080u: goto L_801D080;
    case 0x801D082u: goto L_801D082;
    case 0x801D084u: goto L_801D084;
    case 0x801D086u: goto L_801D086;
    case 0x801D088u: goto L_801D088;
    case 0x801D08Au: goto L_801D08A;
    case 0x801D08Cu: goto L_801D08C;
    case 0x801D08Eu: goto L_801D08E;
    case 0x801D090u: goto L_801D090;
    case 0x801D092u: goto L_801D092;
    case 0x801D094u: goto L_801D094;
    case 0x801D096u: goto L_801D096;
    case 0x801D098u: goto L_801D098;
    case 0x801D09Au: goto L_801D09A;
    case 0x801D09Cu: goto L_801D09C;
    case 0x801D09Eu: goto L_801D09E;
    case 0x801D0A0u: goto L_801D0A0;
    case 0x801D0A2u: goto L_801D0A2;
    case 0x801D0A4u: goto L_801D0A4;
    case 0x801D0A6u: goto L_801D0A6;
    case 0x801D0A8u: goto L_801D0A8;
    case 0x801D0AAu: goto L_801D0AA;
    case 0x801D0ACu: goto L_801D0AC;
    case 0x801D0AEu: goto L_801D0AE;
    case 0x801D0B0u: goto L_801D0B0;
    case 0x801D0B2u: goto L_801D0B2;
    case 0x801D0B4u: goto L_801D0B4;
    case 0x801D0B6u: goto L_801D0B6;
    case 0x801D0B8u: goto L_801D0B8;
    case 0x801D0BAu: goto L_801D0BA;
    case 0x801D0BCu: goto L_801D0BC;
    case 0x801D0BEu: goto L_801D0BE;
    case 0x801D0C0u: goto L_801D0C0;
    case 0x801D0C2u: goto L_801D0C2;
    case 0x801D0C4u: goto L_801D0C4;
    case 0x801D0C6u: goto L_801D0C6;
    case 0x801D0C8u: goto L_801D0C8;
    case 0x801D0CAu: goto L_801D0CA;
    case 0x801D0CCu: goto L_801D0CC;
    case 0x801D0CEu: goto L_801D0CE;
    case 0x801D0D0u: goto L_801D0D0;
    case 0x801D0D2u: goto L_801D0D2;
    case 0x801D0D4u: goto L_801D0D4;
    case 0x801D0D6u: goto L_801D0D6;
    case 0x801D0D8u: goto L_801D0D8;
    case 0x801D0DAu: goto L_801D0DA;
    case 0x801D0DCu: goto L_801D0DC;
    case 0x801D0DEu: goto L_801D0DE;
    case 0x801D0E0u: goto L_801D0E0;
    case 0x801D0E2u: goto L_801D0E2;
    case 0x801D0E4u: goto L_801D0E4;
    case 0x801D0E6u: goto L_801D0E6;
    case 0x801D0E8u: goto L_801D0E8;
    case 0x801D0EAu: goto L_801D0EA;
    case 0x801D0ECu: goto L_801D0EC;
    case 0x801D0EEu: goto L_801D0EE;
    case 0x801D0F0u: goto L_801D0F0;
    case 0x801D0F2u: goto L_801D0F2;
    case 0x801D0F4u: goto L_801D0F4;
    case 0x801D0F6u: goto L_801D0F6;
    case 0x801D0F8u: goto L_801D0F8;
    case 0x801D0FAu: goto L_801D0FA;
    case 0x801D0FCu: goto L_801D0FC;
    case 0x801D0FEu: goto L_801D0FE;
    case 0x801D100u: goto L_801D100;
    case 0x801D102u: goto L_801D102;
    case 0x801D104u: goto L_801D104;
    case 0x801D106u: goto L_801D106;
    case 0x801D108u: goto L_801D108;
    case 0x801D10Au: goto L_801D10A;
    case 0x801D10Cu: goto L_801D10C;
    case 0x801D10Eu: goto L_801D10E;
    case 0x801D110u: goto L_801D110;
    case 0x801D112u: goto L_801D112;
    case 0x801D114u: goto L_801D114;
    case 0x801D116u: goto L_801D116;
    case 0x801D118u: goto L_801D118;
    case 0x801D11Au: goto L_801D11A;
    case 0x801D11Cu: goto L_801D11C;
    case 0x801D11Eu: goto L_801D11E;
    case 0x801D120u: goto L_801D120;
    case 0x801D122u: goto L_801D122;
    case 0x801D124u: goto L_801D124;
    case 0x801D126u: goto L_801D126;
    case 0x801D128u: goto L_801D128;
    case 0x801D12Au: goto L_801D12A;
    case 0x801D12Cu: goto L_801D12C;
    case 0x801D12Eu: goto L_801D12E;
    case 0x801D130u: goto L_801D130;
    case 0x801D132u: goto L_801D132;
    case 0x801D134u: goto L_801D134;
    default: goto bad;
    }
L_801D078: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D07A: cyc -= 2; r7 = r10;
L_801D07C: cyc -= 2; r6 = r9;
L_801D07E: cyc -= 2; r5 = r8_;
L_801D080: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801D082: cyc -= 2; r13 -= 4;
L_801D084: cyc -= 2; w32(r13 + 0, r0);
L_801D086: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801D088: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801D08A: cyc -= 2; r14 = 0x801D08Eu;
L_801D08C: cyc -= 2; { u32 t = r14 + 178; r14 = 0x801D08Fu; pc = t & ~1u; goto out; }
L_801D08E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801D090: cyc -= 2; CMP(r5, 0x0u);
L_801D092: cyc -= 2; if (fn == fv) goto L_801D120;
L_801D094: cyc -= 2; CMP(r6, 0x15u);
L_801D096: cyc -= 2; if (fc && !fz) goto L_801D09C;
L_801D098: cyc -= 2; r4 = 0x1u; NZ(r4);
L_801D09A: cyc -= 2; goto L_801D0AC;
L_801D09C: cyc -= 2; r0 = 0x81329B4u;
L_801D09E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801D0A0: cyc -= 2; SUBS(r1, r1, 0x16u);
L_801D0A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801D0A4: cyc -= 2; ADDS(r1, r1, r0);
L_801D0A6: cyc -= 2; r4 = rd8(r1 + 3);
L_801D0A8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D0AA: cyc -= 2; r4 &= r0; NZ(r4);
L_801D0AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D0AE: cyc -= 2; r14 = 0x801D0B2u;
L_801D0B0: cyc -= 2; { u32 t = r14 + 186; r14 = 0x801D0B3u; pc = t & ~1u; goto out; }
L_801D0B2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801D0B4: cyc -= 2; CMP(r5, 0x0u);
L_801D0B6: cyc -= 2; if (fn == fv) goto L_801D0C8;
L_801D0B8: cyc -= 2; r14 = 0x801D0BCu;
L_801D0BA: cyc -= 2; { u32 t = r14 + 712; r14 = 0x801D0BDu; pc = t & ~1u; goto out; }
L_801D0BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D0BE: cyc -= 2; r14 = 0x801D0C2u;
L_801D0C0: cyc -= 2; { u32 t = r14 + 170; r14 = 0x801D0C3u; pc = t & ~1u; goto out; }
L_801D0C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801D0C4: cyc -= 2; CMP(r5, 0x0u);
L_801D0C6: cyc -= 2; if (fn != fv) goto L_801D120;
L_801D0C8: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801D0CA: cyc -= 2; r0 = 0x2001A00u;
L_801D0CC: cyc -= 2; ADDS(r3, r1, r0);
L_801D0CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D0D0: cyc -= 2; w16(r3 + 2, r6);
L_801D0D2: cyc -= 2; w8(r3 + 1, r0);
L_801D0D4: cyc -= 2; r2 = 0x10u; NZ(r2);
L_801D0D6: cyc -= 2; SUBS(r2, 0u, r2);
L_801D0D8: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801D0DA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801D0DC: cyc -= 2; r0 |= r1; NZ(r0);
L_801D0DE: cyc -= 2; w8(r3 + 0, r0);
L_801D0E0: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801D0E2: cyc -= 2; CMP(r4, 0x0u);
L_801D0E4: cyc -= 2; if (fz) goto L_801D118;
L_801D0E6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D0E8: cyc -= 2; r10 = r0;
L_801D0EA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D0EC: cyc -= 2; r8_ = r1;
L_801D0EE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D0F0: cyc -= 2; r9 = r0;
L_801D0F2: cyc -= 2; r12 = r2;
L_801D0F4: cyc -= 2; r7 = 0x2u; NZ(r7);
L_801D0F6: cyc -= 2; ADDS(r3, r3, 0x4u);
L_801D0F8: cyc -= 2; r1 = r8_;
L_801D0FA: cyc -= 2; w16(r3 + 2, r1);
L_801D0FC: cyc -= 2; r0 = r10;
L_801D0FE: cyc -= 2; w8(r3 + 1, r0);
L_801D100: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801D102: cyc -= 2; r1 = rd8(r3 + 0);
L_801D104: cyc -= 2; r0 = r9;
L_801D106: cyc -= 2; r0 &= r1; NZ(r0);
L_801D108: cyc -= 2; r0 |= r2; NZ(r0);
L_801D10A: cyc -= 2; r1 = r12;
L_801D10C: cyc -= 2; r0 &= r1; NZ(r0);
L_801D10E: cyc -= 2; r0 |= r7; NZ(r0);
L_801D110: cyc -= 2; w8(r3 + 0, r0);
L_801D112: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801D114: cyc -= 2; CMP(r4, 0x0u);
L_801D116: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D0F6u; goto out; } goto L_801D0F6; }
L_801D118: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801D11A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801D11C: cyc -= 2; r14 = 0x801D120u;
L_801D11E: cyc -= 2; { u32 t = r14 + 480; r14 = 0x801D121u; pc = t & ~1u; goto out; }
L_801D120: cyc -= 2; r0 = ldr32(r13 + 0);
L_801D122: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801D124: cyc -= 2; r14 = 0x801D128u;
L_801D126: cyc -= 2; { u32 t = r14 + 172; r14 = 0x801D129u; pc = t & ~1u; goto out; }
L_801D128: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801D12A: cyc -= 2; r13 += 4;
L_801D12C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801D12E: cyc -= 2; r8_ = r3;
L_801D130: cyc -= 2; r9 = r4;
L_801D132: cyc -= 2; r10 = r5;
L_801D134: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_387(void)
{
    REGS();
    switch (pc) {
    case 0x801D140u: goto L_801D140;
    case 0x801D142u: goto L_801D142;
    case 0x801D144u: goto L_801D144;
    case 0x801D146u: goto L_801D146;
    case 0x801D148u: goto L_801D148;
    case 0x801D14Au: goto L_801D14A;
    case 0x801D14Cu: goto L_801D14C;
    case 0x801D14Eu: goto L_801D14E;
    case 0x801D150u: goto L_801D150;
    case 0x801D152u: goto L_801D152;
    case 0x801D154u: goto L_801D154;
    case 0x801D156u: goto L_801D156;
    case 0x801D158u: goto L_801D158;
    case 0x801D15Au: goto L_801D15A;
    case 0x801D15Cu: goto L_801D15C;
    case 0x801D15Eu: goto L_801D15E;
    case 0x801D160u: goto L_801D160;
    case 0x801D162u: goto L_801D162;
    case 0x801D164u: goto L_801D164;
    case 0x801D166u: goto L_801D166;
    default: goto bad;
    }
L_801D140: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D142: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801D144: cyc -= 2; CMP(r2, 0x5u);
L_801D146: cyc -= 2; if (fc && !fz) goto L_801D14E;
L_801D148: cyc -= 2; goto L_801D166;
L_801D14A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D14C: cyc -= 2; goto L_801D166;
L_801D14E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801D150: cyc -= 2; r0 = 0x2001A00u;
L_801D152: cyc -= 2; ADDS(r0, r0, 0x18u);
L_801D154: cyc -= 2; r3 = ldr16(r0 + 2);
L_801D156: cyc -= 2; CMP(r2, r3);
L_801D158: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801D14Au; goto out; } goto L_801D14A; }
L_801D15A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801D15C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801D15E: cyc -= 2; CMP(r1, 0xFu);
L_801D160: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801D154u; goto out; } goto L_801D154; }
L_801D162: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801D164: cyc -= 2; SUBS(r0, 0u, r0);
L_801D166: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_388(void)
{
    REGS();
    switch (pc) {
    case 0x801D16Cu: goto L_801D16C;
    case 0x801D16Eu: goto L_801D16E;
    case 0x801D170u: goto L_801D170;
    case 0x801D172u: goto L_801D172;
    case 0x801D174u: goto L_801D174;
    case 0x801D176u: goto L_801D176;
    case 0x801D178u: goto L_801D178;
    case 0x801D17Au: goto L_801D17A;
    case 0x801D17Cu: goto L_801D17C;
    case 0x801D17Eu: goto L_801D17E;
    case 0x801D180u: goto L_801D180;
    case 0x801D182u: goto L_801D182;
    case 0x801D184u: goto L_801D184;
    case 0x801D186u: goto L_801D186;
    case 0x801D188u: goto L_801D188;
    default: goto bad;
    }
L_801D16C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801D16E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801D170: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D172: cyc -= 2; r2 = 0x6u; NZ(r2);
L_801D174: cyc -= 2; r0 = 0x2001A00u;
L_801D176: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801D178: cyc -= 2; ADDS(r3, r3, 0x18u);
L_801D17A: cyc -= 2; r0 = rd8(r3 + 0);
L_801D17C: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D17E: cyc -= 2; CMP(r0, 0x0u);
L_801D180: cyc -= 2; if (!fz) { pc = 0x801D190u; goto out; }
L_801D182: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801D184: cyc -= 2; CMP(r4, r1);
L_801D186: cyc -= 2; if (fc && !fz) { pc = 0x801D192u; goto out; }
L_801D188: cyc -= 2; { pc = 0x801D1B8u; goto out; }
    pc = 0x801D18Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_389(void)
{
    REGS();
    switch (pc) {
    case 0x801D190u: goto L_801D190;
    case 0x801D192u: goto L_801D192;
    case 0x801D194u: goto L_801D194;
    case 0x801D196u: goto L_801D196;
    case 0x801D198u: goto L_801D198;
    case 0x801D19Au: goto L_801D19A;
    case 0x801D19Cu: goto L_801D19C;
    case 0x801D19Eu: goto L_801D19E;
    case 0x801D1A0u: goto L_801D1A0;
    case 0x801D1A2u: goto L_801D1A2;
    case 0x801D1A4u: goto L_801D1A4;
    case 0x801D1A6u: goto L_801D1A6;
    case 0x801D1A8u: goto L_801D1A8;
    case 0x801D1AAu: goto L_801D1AA;
    case 0x801D1ACu: goto L_801D1AC;
    case 0x801D1AEu: goto L_801D1AE;
    case 0x801D1B0u: goto L_801D1B0;
    case 0x801D1B2u: goto L_801D1B2;
    case 0x801D1B4u: goto L_801D1B4;
    case 0x801D1B6u: goto L_801D1B6;
    case 0x801D1B8u: goto L_801D1B8;
    case 0x801D1BAu: goto L_801D1BA;
    case 0x801D1BCu: goto L_801D1BC;
    default: goto bad;
    }
L_801D190: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D192: cyc -= 2; ADDS(r3, r3, 0x4u);
L_801D194: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801D196: cyc -= 2; CMP(r2, 0xFu);
L_801D198: cyc -= 2; if (!fc || fz) { pc = 0x801D17Au; goto out; }
L_801D19A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D19C: cyc -= 2; r2 = 0x6u; NZ(r2);
L_801D19E: cyc -= 2; r0 = 0x2001A00u;
L_801D1A0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801D1A2: cyc -= 2; ADDS(r3, r3, 0x18u);
L_801D1A4: cyc -= 2; r0 = rd8(r3 + 0);
L_801D1A6: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D1A8: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D1AA: cyc -= 2; CMP(r0, 0x1u);
L_801D1AC: cyc -= 2; if (!fz && fn == fv) { pc = 0x801D1C4u; goto out; }
L_801D1AE: cyc -= 2; CMP(r0, 0x0u);
L_801D1B0: cyc -= 2; if (fn != fv) { pc = 0x801D1C4u; goto out; }
L_801D1B2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801D1B4: cyc -= 2; CMP(r4, r1);
L_801D1B6: cyc -= 2; if (fc && !fz) { pc = 0x801D1C6u; goto out; }
L_801D1B8: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801D1BA: cyc -= 2; SUBS(r0, r2, r0);
L_801D1BC: cyc -= 2; { pc = 0x801D1D2u; goto out; }
    pc = 0x801D1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_390(void)
{
    REGS();
    switch (pc) {
    case 0x801D1C4u: goto L_801D1C4;
    case 0x801D1C6u: goto L_801D1C6;
    case 0x801D1C8u: goto L_801D1C8;
    case 0x801D1CAu: goto L_801D1CA;
    case 0x801D1CCu: goto L_801D1CC;
    case 0x801D1CEu: goto L_801D1CE;
    case 0x801D1D0u: goto L_801D1D0;
    case 0x801D1D2u: goto L_801D1D2;
    case 0x801D1D4u: goto L_801D1D4;
    case 0x801D1D6u: goto L_801D1D6;
    case 0x801D1D8u: goto L_801D1D8;
    case 0x801D1DAu: goto L_801D1DA;
    case 0x801D1DCu: goto L_801D1DC;
    case 0x801D1DEu: goto L_801D1DE;
    case 0x801D1E0u: goto L_801D1E0;
    case 0x801D1E2u: goto L_801D1E2;
    case 0x801D1E4u: goto L_801D1E4;
    case 0x801D1E6u: goto L_801D1E6;
    case 0x801D1E8u: goto L_801D1E8;
    case 0x801D1EAu: goto L_801D1EA;
    case 0x801D1ECu: goto L_801D1EC;
    case 0x801D1EEu: goto L_801D1EE;
    case 0x801D1F0u: goto L_801D1F0;
    case 0x801D1F2u: goto L_801D1F2;
    case 0x801D1F4u: goto L_801D1F4;
    case 0x801D1F6u: goto L_801D1F6;
    case 0x801D1F8u: goto L_801D1F8;
    case 0x801D1FAu: goto L_801D1FA;
    case 0x801D1FCu: goto L_801D1FC;
    case 0x801D1FEu: goto L_801D1FE;
    case 0x801D200u: goto L_801D200;
    case 0x801D202u: goto L_801D202;
    case 0x801D204u: goto L_801D204;
    case 0x801D206u: goto L_801D206;
    case 0x801D208u: goto L_801D208;
    case 0x801D20Au: goto L_801D20A;
    case 0x801D20Cu: goto L_801D20C;
    case 0x801D20Eu: goto L_801D20E;
    case 0x801D210u: goto L_801D210;
    case 0x801D212u: goto L_801D212;
    case 0x801D214u: goto L_801D214;
    case 0x801D216u: goto L_801D216;
    case 0x801D218u: goto L_801D218;
    case 0x801D21Au: goto L_801D21A;
    case 0x801D21Cu: goto L_801D21C;
    case 0x801D21Eu: goto L_801D21E;
    case 0x801D220u: goto L_801D220;
    case 0x801D222u: goto L_801D222;
    case 0x801D224u: goto L_801D224;
    case 0x801D226u: goto L_801D226;
    case 0x801D228u: goto L_801D228;
    case 0x801D22Au: goto L_801D22A;
    case 0x801D22Cu: goto L_801D22C;
    case 0x801D22Eu: goto L_801D22E;
    case 0x801D230u: goto L_801D230;
    case 0x801D232u: goto L_801D232;
    case 0x801D234u: goto L_801D234;
    case 0x801D236u: goto L_801D236;
    case 0x801D238u: goto L_801D238;
    case 0x801D23Au: goto L_801D23A;
    case 0x801D23Cu: goto L_801D23C;
    case 0x801D23Eu: goto L_801D23E;
    case 0x801D240u: goto L_801D240;
    case 0x801D242u: goto L_801D242;
    case 0x801D244u: goto L_801D244;
    case 0x801D246u: goto L_801D246;
    case 0x801D248u: goto L_801D248;
    case 0x801D24Au: goto L_801D24A;
    case 0x801D24Cu: goto L_801D24C;
    case 0x801D24Eu: goto L_801D24E;
    case 0x801D250u: goto L_801D250;
    case 0x801D252u: goto L_801D252;
    case 0x801D254u: goto L_801D254;
    case 0x801D256u: goto L_801D256;
    case 0x801D258u: goto L_801D258;
    case 0x801D25Au: goto L_801D25A;
    case 0x801D25Cu: goto L_801D25C;
    case 0x801D25Eu: goto L_801D25E;
    case 0x801D260u: goto L_801D260;
    case 0x801D262u: goto L_801D262;
    default: goto bad;
    }
L_801D1C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D1C6: cyc -= 2; ADDS(r3, r3, 0x4u);
L_801D1C8: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801D1CA: cyc -= 2; CMP(r2, 0xFu);
L_801D1CC: cyc -= 2; if (!fc || fz) { pc = 0x801D1A4u; goto out; }
L_801D1CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801D1D0: cyc -= 2; SUBS(r0, 0u, r0);
L_801D1D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D1D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D1D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801D1D8: cyc -= 2; ADDS(r3, r1, 0x0u);
L_801D1DA: cyc -= 2; CMP(r3, 0x0u);
L_801D1DC: cyc -= 2; if (fn == fv) goto L_801D1E0;
L_801D1DE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801D1E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D1E2: cyc -= 2; ADDS(r0, r0, 0x28u);
L_801D1E4: cyc -= 2; r0 = rd8(r0 + 0);
L_801D1E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801D1E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D1EA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801D1EC: cyc -= 2; CMP(r0, 0x7Eu);
L_801D1EE: cyc -= 2; if (!fc || fz) goto L_801D1F6;
L_801D1F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D1F2: cyc -= 2; ADDS(r0, r0, 0x27u);
L_801D1F4: cyc -= 2; w8(r0 + 0, r3);
L_801D1F6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D1F8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D1FA: cyc -= 2; r1 &= r0; NZ(r1);
L_801D1FC: cyc -= 2; r2 = rd8(r4 + 26);
L_801D1FE: cyc -= 2; r5 = 0x10u; NZ(r5);
L_801D200: cyc -= 2; SUBS(r5, 0u, r5);
L_801D202: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801D204: cyc -= 2; r0 &= r2; NZ(r0);
L_801D206: cyc -= 2; r0 |= r1; NZ(r0);
L_801D208: cyc -= 2; r2 = 0xFu; NZ(r2);
L_801D20A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D20C: cyc -= 2; r1 &= r2; NZ(r1);
L_801D20E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801D210: cyc -= 2; r0 &= r2; NZ(r0);
L_801D212: cyc -= 2; r0 |= r1; NZ(r0);
L_801D214: cyc -= 2; w8(r4 + 26, r0);
L_801D216: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801D218: cyc -= 2; r0 = 0x2001A00u;
L_801D21A: cyc -= 2; ADDS(r4, r1, r0);
L_801D21C: cyc -= 2; r0 = ldr32(r4 + 0);
L_801D21E: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D220: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D222: cyc -= 2; CMP(r0, 0x4u);
L_801D224: cyc -= 2; if (fz) goto L_801D262;
L_801D226: cyc -= 2; r0 = rd8(r4 + 1);
L_801D228: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801D22A: cyc -= 2; w8(r4 + 1, r0);
L_801D22C: cyc -= 2; r0 = ldr32(r4 + 0);
L_801D22E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D230: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r3 = v >> 28; NZ(r3); }
L_801D232: cyc -= 2; r1 = rd8(r4 + 0);
L_801D234: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801D236: cyc -= 2; r0 &= r1; NZ(r0);
L_801D238: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801D23A: cyc -= 2; r0 |= r1; NZ(r0);
L_801D23C: cyc -= 2; w8(r4 + 0, r0);
L_801D23E: cyc -= 2; SUBS(r3, r3, 0x1u);
L_801D240: cyc -= 2; CMP(r3, 0x0u);
L_801D242: cyc -= 2; if (fz) goto L_801D262;
L_801D244: cyc -= 2; r7 = 0xFu; NZ(r7);
L_801D246: cyc -= 2; ADDS(r6, r5, 0x0u);
L_801D248: cyc -= 2; r5 = 0x2u; NZ(r5);
L_801D24A: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801D24C: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801D24E: cyc -= 2; r1 = rd8(r4 + 0);
L_801D250: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801D252: cyc -= 2; r0 &= r1; NZ(r0);
L_801D254: cyc -= 2; r0 |= r2; NZ(r0);
L_801D256: cyc -= 2; r0 &= r6; NZ(r0);
L_801D258: cyc -= 2; r0 |= r5; NZ(r0);
L_801D25A: cyc -= 2; w8(r4 + 0, r0);
L_801D25C: cyc -= 2; SUBS(r3, r3, 0x1u);
L_801D25E: cyc -= 2; CMP(r3, 0x0u);
L_801D260: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D24Au; goto out; } goto L_801D24A; }
L_801D262: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D264u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_391(void)
{
    REGS();
    switch (pc) {
    case 0x801D268u: goto L_801D268;
    case 0x801D26Au: goto L_801D26A;
    case 0x801D26Cu: goto L_801D26C;
    case 0x801D26Eu: goto L_801D26E;
    case 0x801D270u: goto L_801D270;
    case 0x801D272u: goto L_801D272;
    case 0x801D274u: goto L_801D274;
    case 0x801D276u: goto L_801D276;
    case 0x801D278u: goto L_801D278;
    default: goto bad;
    }
L_801D268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D26A: cyc -= 2; ADDS(r0, r0, 0x27u);
L_801D26C: cyc -= 2; r2 = rd8(r0 + 0);
L_801D26E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D270: cyc -= 2; w8(r0 + 0, r1);
L_801D272: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D274: cyc -= 2; r14 = 0x801D278u;
L_801D276: cyc -= 2; { u32 t = r14 + 4; r14 = 0x801D279u; pc = t & ~1u; goto out; }
L_801D278: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D27Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_392(void)
{
    REGS();
    switch (pc) {
    case 0x801D27Cu: goto L_801D27C;
    case 0x801D27Eu: goto L_801D27E;
    case 0x801D280u: goto L_801D280;
    case 0x801D282u: goto L_801D282;
    case 0x801D284u: goto L_801D284;
    case 0x801D286u: goto L_801D286;
    case 0x801D288u: goto L_801D288;
    case 0x801D28Au: goto L_801D28A;
    case 0x801D28Cu: goto L_801D28C;
    case 0x801D28Eu: goto L_801D28E;
    case 0x801D290u: goto L_801D290;
    case 0x801D292u: goto L_801D292;
    case 0x801D294u: goto L_801D294;
    case 0x801D296u: goto L_801D296;
    case 0x801D298u: goto L_801D298;
    case 0x801D29Au: goto L_801D29A;
    case 0x801D29Cu: goto L_801D29C;
    case 0x801D29Eu: goto L_801D29E;
    case 0x801D2A0u: goto L_801D2A0;
    case 0x801D2A2u: goto L_801D2A2;
    case 0x801D2A4u: goto L_801D2A4;
    case 0x801D2A6u: goto L_801D2A6;
    case 0x801D2A8u: goto L_801D2A8;
    case 0x801D2AAu: goto L_801D2AA;
    case 0x801D2ACu: goto L_801D2AC;
    case 0x801D2AEu: goto L_801D2AE;
    case 0x801D2B0u: goto L_801D2B0;
    case 0x801D2B2u: goto L_801D2B2;
    case 0x801D2B4u: goto L_801D2B4;
    case 0x801D2B6u: goto L_801D2B6;
    case 0x801D2B8u: goto L_801D2B8;
    case 0x801D2BAu: goto L_801D2BA;
    case 0x801D2BCu: goto L_801D2BC;
    default: goto bad;
    }
L_801D27C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801D27E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D280: cyc -= 2; r1 = 0x2001A00u;
L_801D282: cyc -= 2; ADDS(r2, r0, r1);
L_801D284: cyc -= 2; r0 = ldr32(r2 + 0);
L_801D286: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D288: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D28A: cyc -= 2; CMP(r0, 0x3u);
L_801D28C: cyc -= 2; if (!fz) goto L_801D2BC;
L_801D28E: cyc -= 2; r0 = rd8(r2 + 1);
L_801D290: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801D292: cyc -= 2; w8(r2 + 1, r0);
L_801D294: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D296: cyc -= 2; CMP(r0, 0x0u);
L_801D298: cyc -= 2; if (!fz) goto L_801D2BC;
L_801D29A: cyc -= 2; r0 = ldr32(r2 + 0);
L_801D29C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D29E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r3 = v >> 28; NZ(r3); }
L_801D2A0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801D2A2: cyc -= 2; r6 = 0x10u; NZ(r6);
L_801D2A4: cyc -= 2; SUBS(r6, 0u, r6);
L_801D2A6: cyc -= 2; r4 = 0x1u; NZ(r4);
L_801D2A8: cyc -= 2; w8(r2 + 1, r5);
L_801D2AA: cyc -= 2; r1 = rd8(r2 + 0);
L_801D2AC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801D2AE: cyc -= 2; r0 &= r1; NZ(r0);
L_801D2B0: cyc -= 2; r0 |= r4; NZ(r0);
L_801D2B2: cyc -= 2; w8(r2 + 0, r0);
L_801D2B4: cyc -= 2; ADDS(r2, r2, 0x4u);
L_801D2B6: cyc -= 2; SUBS(r3, r3, 0x1u);
L_801D2B8: cyc -= 2; CMP(r3, 0x0u);
L_801D2BA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D2A8u; goto out; } goto L_801D2A8; }
L_801D2BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D2BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_393(void)
{
    REGS();
    switch (pc) {
    case 0x801D2C4u: goto L_801D2C4;
    case 0x801D2C6u: goto L_801D2C6;
    case 0x801D2C8u: goto L_801D2C8;
    case 0x801D2CAu: goto L_801D2CA;
    case 0x801D2CCu: goto L_801D2CC;
    case 0x801D2CEu: goto L_801D2CE;
    case 0x801D2D0u: goto L_801D2D0;
    case 0x801D2D2u: goto L_801D2D2;
    case 0x801D2D4u: goto L_801D2D4;
    case 0x801D2D6u: goto L_801D2D6;
    case 0x801D2D8u: goto L_801D2D8;
    case 0x801D2DAu: goto L_801D2DA;
    case 0x801D2DCu: goto L_801D2DC;
    case 0x801D2DEu: goto L_801D2DE;
    case 0x801D2E0u: goto L_801D2E0;
    case 0x801D2E2u: goto L_801D2E2;
    case 0x801D2E4u: goto L_801D2E4;
    case 0x801D2E6u: goto L_801D2E6;
    default: goto bad;
    }
L_801D2C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D2C6: cyc -= 2; ADDS(r3, r1, 0x0u);
L_801D2C8: cyc -= 2; ADDS(r0, r0, 0x27u);
L_801D2CA: cyc -= 2; r2 = rd8(r0 + 0);
L_801D2CC: cyc -= 2; r1 = 0x2001A00u;
L_801D2CE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D2D0: cyc -= 2; ADDS(r1, r0, r1);
L_801D2D2: cyc -= 2; r0 = rd8(r1 + 0);
L_801D2D4: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D2D6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D2D8: cyc -= 2; CMP(r0, 0x3u);
L_801D2DA: cyc -= 2; if (!fz) goto L_801D2E6;
L_801D2DC: cyc -= 2; w16(r1 + 2, r3);
L_801D2DE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801D2E0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801D2E2: cyc -= 2; r14 = 0x801D2E6u;
L_801D2E4: cyc -= 2; { u32 t = r14 + 26; r14 = 0x801D2E7u; pc = t & ~1u; goto out; }
L_801D2E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D2E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_394(void)
{
    REGS();
    switch (pc) {
    case 0x801D2ECu: goto L_801D2EC;
    case 0x801D2EEu: goto L_801D2EE;
    case 0x801D2F0u: goto L_801D2F0;
    case 0x801D2F2u: goto L_801D2F2;
    case 0x801D2F4u: goto L_801D2F4;
    case 0x801D2F6u: goto L_801D2F6;
    case 0x801D2F8u: goto L_801D2F8;
    case 0x801D2FAu: goto L_801D2FA;
    case 0x801D2FCu: goto L_801D2FC;
    case 0x801D2FEu: goto L_801D2FE;
    case 0x801D300u: goto L_801D300;
    case 0x801D302u: goto L_801D302;
    case 0x801D304u: goto L_801D304;
    case 0x801D306u: goto L_801D306;
    case 0x801D308u: goto L_801D308;
    case 0x801D30Au: goto L_801D30A;
    case 0x801D30Cu: goto L_801D30C;
    case 0x801D30Eu: goto L_801D30E;
    case 0x801D310u: goto L_801D310;
    case 0x801D312u: goto L_801D312;
    case 0x801D314u: goto L_801D314;
    case 0x801D316u: goto L_801D316;
    case 0x801D318u: goto L_801D318;
    case 0x801D31Au: goto L_801D31A;
    case 0x801D31Cu: goto L_801D31C;
    case 0x801D31Eu: goto L_801D31E;
    case 0x801D320u: goto L_801D320;
    case 0x801D322u: goto L_801D322;
    case 0x801D324u: goto L_801D324;
    case 0x801D326u: goto L_801D326;
    case 0x801D328u: goto L_801D328;
    case 0x801D32Au: goto L_801D32A;
    case 0x801D32Cu: goto L_801D32C;
    case 0x801D32Eu: goto L_801D32E;
    default: goto bad;
    }
L_801D2EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801D2EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801D2F0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801D2F2: cyc -= 2; r14 = 0x801C2F6u;
L_801D2F4: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801D2F7u; pc = t & ~1u; goto out; }
L_801D2F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D2F8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801D2FA: cyc -= 2; r14 = 0x801C2FEu;
L_801D2FC: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x801D2FFu; pc = t & ~1u; goto out; }
L_801D2FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D300: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801D302: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801D304: cyc -= 2; r2 = 0x200B644u;
L_801D306: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801D308: cyc -= 2; ADDS(r4, r4, 0x10u);
L_801D30A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801D30C: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_801D30E: cyc -= 2; r0 = ldr32(r2 + 0);
L_801D310: cyc -= 2; r0 |= r1; NZ(r0);
L_801D312: cyc -= 2; w32(r2 + 0, r0);
L_801D314: cyc -= 2; CMP(r3, 0x5u);
L_801D316: cyc -= 2; if (!fc || fz) { pc = 0x801D374u; goto out; }
L_801D318: cyc -= 2; CMP(r3, 0x15u);
L_801D31A: cyc -= 2; if (!fz) { pc = 0x801D338u; goto out; }
L_801D31C: cyc -= 2; r2 = 0x20176A0u;
L_801D31E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D320: cyc -= 2; ADDS(r0, r0, 0x78u);
L_801D322: cyc -= 2; r0 = ldr16(r0 + 0);
L_801D324: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801D326: cyc -= 2; ADDS(r1, r1, r2);
L_801D328: cyc -= 2; r2 = 0x20u; NZ(r2);
L_801D32A: cyc -= 2; r14 = 0x801D32Eu;
L_801D32C: cyc -= 2; { u32 t = r14 + 758; r14 = 0x801D32Fu; pc = t & ~1u; goto out; }
L_801D32E: cyc -= 2; { pc = 0x801D374u; goto out; }
    pc = 0x801D330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_395(void)
{
    REGS();
    switch (pc) {
    case 0x801D338u: goto L_801D338;
    case 0x801D33Au: goto L_801D33A;
    case 0x801D33Cu: goto L_801D33C;
    case 0x801D33Eu: goto L_801D33E;
    case 0x801D340u: goto L_801D340;
    case 0x801D342u: goto L_801D342;
    case 0x801D344u: goto L_801D344;
    case 0x801D346u: goto L_801D346;
    case 0x801D348u: goto L_801D348;
    case 0x801D34Au: goto L_801D34A;
    case 0x801D34Cu: goto L_801D34C;
    default: goto bad;
    }
L_801D338: cyc -= 2; CMP(r3, 0x14u);
L_801D33A: cyc -= 2; if (fc && !fz) { pc = 0x801D354u; goto out; }
L_801D33C: cyc -= 2; SUBS(r0, r3, 0x6u);
L_801D33E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801D340: cyc -= 2; r1 = 0x20176A0u;
L_801D342: cyc -= 2; ADDS(r0, r0, r1);
L_801D344: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801D346: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801D348: cyc -= 2; r14 = 0x801D34Cu;
L_801D34A: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x801D34Du; pc = t & ~1u; goto out; }
L_801D34C: cyc -= 2; { pc = 0x801D374u; goto out; }
    pc = 0x801D34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_396(void)
{
    REGS();
    switch (pc) {
    case 0x801D354u: goto L_801D354;
    case 0x801D356u: goto L_801D356;
    case 0x801D358u: goto L_801D358;
    case 0x801D35Au: goto L_801D35A;
    case 0x801D35Cu: goto L_801D35C;
    case 0x801D35Eu: goto L_801D35E;
    case 0x801D360u: goto L_801D360;
    case 0x801D362u: goto L_801D362;
    case 0x801D364u: goto L_801D364;
    case 0x801D366u: goto L_801D366;
    case 0x801D368u: goto L_801D368;
    case 0x801D36Au: goto L_801D36A;
    case 0x801D36Cu: goto L_801D36C;
    case 0x801D36Eu: goto L_801D36E;
    case 0x801D370u: goto L_801D370;
    case 0x801D372u: goto L_801D372;
    case 0x801D374u: goto L_801D374;
    default: goto bad;
    }
L_801D354: cyc -= 2; r1 = 0x81329B4u;
L_801D356: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801D358: cyc -= 2; SUBS(r0, r0, 0x16u);
L_801D35A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D35C: cyc -= 2; ADDS(r0, r0, r1);
L_801D35E: cyc -= 2; r0 = ldr32(r0 + 0);
L_801D360: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_801D362: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801D364: cyc -= 2; r2 &= r1; NZ(r2);
L_801D366: cyc -= 2; r1 = 0xFFFFFFu;
L_801D368: cyc -= 2; r0 &= r1; NZ(r0);
L_801D36A: cyc -= 2; r1 = 0x85A23D0u;
L_801D36C: cyc -= 2; ADDS(r0, r0, r1);
L_801D36E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801D370: cyc -= 2; r14 = 0x801D374u;
L_801D372: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x801D375u; pc = t & ~1u; goto out; }
L_801D374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_397(void)
{
    REGS();
    switch (pc) {
    case 0x801D384u: goto L_801D384;
    case 0x801D386u: goto L_801D386;
    case 0x801D388u: goto L_801D388;
    case 0x801D38Au: goto L_801D38A;
    case 0x801D38Cu: goto L_801D38C;
    case 0x801D38Eu: goto L_801D38E;
    case 0x801D390u: goto L_801D390;
    case 0x801D392u: goto L_801D392;
    case 0x801D394u: goto L_801D394;
    case 0x801D396u: goto L_801D396;
    case 0x801D398u: goto L_801D398;
    case 0x801D39Au: goto L_801D39A;
    case 0x801D39Cu: goto L_801D39C;
    case 0x801D39Eu: goto L_801D39E;
    case 0x801D3A0u: goto L_801D3A0;
    case 0x801D3A2u: goto L_801D3A2;
    case 0x801D3A4u: goto L_801D3A4;
    case 0x801D3A6u: goto L_801D3A6;
    case 0x801D3A8u: goto L_801D3A8;
    case 0x801D3AAu: goto L_801D3AA;
    case 0x801D3ACu: goto L_801D3AC;
    case 0x801D3AEu: goto L_801D3AE;
    case 0x801D3B0u: goto L_801D3B0;
    case 0x801D3B2u: goto L_801D3B2;
    default: goto bad;
    }
L_801D384: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D386: cyc -= 2; r13 -= 16;
L_801D388: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801D38A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801D38C: cyc -= 2; r1 = 0x2001A00u;
L_801D38E: cyc -= 2; r4 = r13;
L_801D390: cyc -= 2; ADDS(r0, r4, r2);
L_801D392: cyc -= 2; w8(r0 + 0, r2);
L_801D394: cyc -= 2; r0 = rd8(r1 + 0);
L_801D396: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D398: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D39A: cyc -= 2; CMP(r0, 0x1u);
L_801D39C: cyc -= 2; if (!fz && fn == fv) goto L_801D3A8;
L_801D39E: cyc -= 2; CMP(r0, 0x0u);
L_801D3A0: cyc -= 2; if (fn != fv) goto L_801D3A8;
L_801D3A2: cyc -= 2; w8(r1 + 0, r3);
L_801D3A4: cyc -= 2; w8(r1 + 1, r3);
L_801D3A6: cyc -= 2; w16(r1 + 2, r3);
L_801D3A8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801D3AA: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801D3AC: cyc -= 2; CMP(r2, 0xFu);
L_801D3AE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801D38Eu; goto out; } goto L_801D38E; }
L_801D3B0: cyc -= 2; r4 = 0x6u; NZ(r4);
L_801D3B2: cyc -= 2; { pc = 0x801D3C8u; goto out; }
    pc = 0x801D3B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_398(void)
{
    REGS();
    switch (pc) {
    case 0x801D3B8u: goto L_801D3B8;
    case 0x801D3BAu: goto L_801D3BA;
    case 0x801D3BCu: goto L_801D3BC;
    case 0x801D3BEu: goto L_801D3BE;
    case 0x801D3C0u: goto L_801D3C0;
    case 0x801D3C2u: goto L_801D3C2;
    case 0x801D3C4u: goto L_801D3C4;
    case 0x801D3C6u: goto L_801D3C6;
    case 0x801D3C8u: goto L_801D3C8;
    case 0x801D3CAu: goto L_801D3CA;
    case 0x801D3CCu: goto L_801D3CC;
    case 0x801D3CEu: goto L_801D3CE;
    case 0x801D3D0u: goto L_801D3D0;
    case 0x801D3D2u: goto L_801D3D2;
    case 0x801D3D4u: goto L_801D3D4;
    case 0x801D3D6u: goto L_801D3D6;
    case 0x801D3D8u: goto L_801D3D8;
    case 0x801D3DAu: goto L_801D3DA;
    case 0x801D3DCu: goto L_801D3DC;
    case 0x801D3DEu: goto L_801D3DE;
    case 0x801D3E0u: goto L_801D3E0;
    case 0x801D3E2u: goto L_801D3E2;
    case 0x801D3E4u: goto L_801D3E4;
    case 0x801D3E6u: goto L_801D3E6;
    case 0x801D3E8u: goto L_801D3E8;
    case 0x801D3EAu: goto L_801D3EA;
    case 0x801D3ECu: goto L_801D3EC;
    case 0x801D3EEu: goto L_801D3EE;
    case 0x801D3F0u: goto L_801D3F0;
    case 0x801D3F2u: goto L_801D3F2;
    case 0x801D3F4u: goto L_801D3F4;
    case 0x801D3F6u: goto L_801D3F6;
    case 0x801D3F8u: goto L_801D3F8;
    case 0x801D3FAu: goto L_801D3FA;
    case 0x801D3FCu: goto L_801D3FC;
    case 0x801D3FEu: goto L_801D3FE;
    case 0x801D400u: goto L_801D400;
    case 0x801D402u: goto L_801D402;
    case 0x801D404u: goto L_801D404;
    case 0x801D406u: goto L_801D406;
    case 0x801D408u: goto L_801D408;
    case 0x801D40Au: goto L_801D40A;
    case 0x801D40Cu: goto L_801D40C;
    case 0x801D40Eu: goto L_801D40E;
    case 0x801D410u: goto L_801D410;
    case 0x801D412u: goto L_801D412;
    case 0x801D414u: goto L_801D414;
    case 0x801D416u: goto L_801D416;
    case 0x801D418u: goto L_801D418;
    case 0x801D41Au: goto L_801D41A;
    case 0x801D41Cu: goto L_801D41C;
    case 0x801D41Eu: goto L_801D41E;
    case 0x801D420u: goto L_801D420;
    case 0x801D422u: goto L_801D422;
    case 0x801D424u: goto L_801D424;
    case 0x801D426u: goto L_801D426;
    case 0x801D428u: goto L_801D428;
    case 0x801D42Au: goto L_801D42A;
    case 0x801D42Cu: goto L_801D42C;
    case 0x801D42Eu: goto L_801D42E;
    case 0x801D430u: goto L_801D430;
    case 0x801D432u: goto L_801D432;
    case 0x801D434u: goto L_801D434;
    case 0x801D436u: goto L_801D436;
    case 0x801D438u: goto L_801D438;
    case 0x801D43Au: goto L_801D43A;
    case 0x801D43Cu: goto L_801D43C;
    case 0x801D43Eu: goto L_801D43E;
    case 0x801D440u: goto L_801D440;
    case 0x801D442u: goto L_801D442;
    case 0x801D444u: goto L_801D444;
    case 0x801D446u: goto L_801D446;
    case 0x801D448u: goto L_801D448;
    case 0x801D44Au: goto L_801D44A;
    case 0x801D44Cu: goto L_801D44C;
    case 0x801D44Eu: goto L_801D44E;
    case 0x801D450u: goto L_801D450;
    case 0x801D452u: goto L_801D452;
    case 0x801D454u: goto L_801D454;
    case 0x801D456u: goto L_801D456;
    case 0x801D458u: goto L_801D458;
    case 0x801D45Au: goto L_801D45A;
    case 0x801D45Cu: goto L_801D45C;
    case 0x801D45Eu: goto L_801D45E;
    case 0x801D460u: goto L_801D460;
    case 0x801D462u: goto L_801D462;
    case 0x801D464u: goto L_801D464;
    case 0x801D466u: goto L_801D466;
    case 0x801D468u: goto L_801D468;
    case 0x801D46Au: goto L_801D46A;
    case 0x801D46Cu: goto L_801D46C;
    case 0x801D46Eu: goto L_801D46E;
    case 0x801D470u: goto L_801D470;
    case 0x801D472u: goto L_801D472;
    case 0x801D474u: goto L_801D474;
    case 0x801D476u: goto L_801D476;
    case 0x801D478u: goto L_801D478;
    case 0x801D47Au: goto L_801D47A;
    case 0x801D47Cu: goto L_801D47C;
    case 0x801D47Eu: goto L_801D47E;
    case 0x801D480u: goto L_801D480;
    case 0x801D482u: goto L_801D482;
    case 0x801D484u: goto L_801D484;
    default: goto bad;
    }
L_801D3B8: cyc -= 2; CMP(r4, r1);
L_801D3BA: cyc -= 2; if (fz || fn != fv) goto L_801D3C8;
L_801D3BC: cyc -= 2; r2 = r13;
L_801D3BE: cyc -= 2; ADDS(r0, r2, r4);
L_801D3C0: cyc -= 2; w8(r0 + 0, r1);
L_801D3C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D3C4: cyc -= 2; r14 = 0x801D3C8u;
L_801D3C6: cyc -= 2; { u32 t = r14 + 252; r14 = 0x801D3C9u; pc = t & ~1u; goto out; }
L_801D3C8: cyc -= 2; ADDS(r0, r4, 0x1u);
L_801D3CA: cyc -= 2; r14 = 0x801D3CEu;
L_801D3CC: cyc -= 2; { u32 t = r14 + 194; r14 = 0x801D3CFu; pc = t & ~1u; goto out; }
L_801D3CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801D3D0: cyc -= 2; CMP(r4, 0x0u);
L_801D3D2: cyc -= 2; if (fz) goto L_801D3E4;
L_801D3D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801D3D6: cyc -= 2; r14 = 0x801C3DAu;
L_801D3D8: cyc -= 2; { u32 t = r14 + 3474; r14 = 0x801D3DBu; pc = t & ~1u; goto out; }
L_801D3DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801D3DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801D3DE: cyc -= 2; SUBS(r0, 0u, r0);
L_801D3E0: cyc -= 2; CMP(r1, r0);
L_801D3E2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D3B8u; goto out; } goto L_801D3B8; }
L_801D3E4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D3E6: cyc -= 2; r4 = 0x3003D70u;
L_801D3E8: cyc -= 2; r12 = r4;
L_801D3EA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_801D3EC: cyc -= 2; r2 = r12;
L_801D3EE: cyc -= 2; ADDS(r3, r0, r2);
L_801D3F0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801D3F2: cyc -= 2; r3 = ldr32(r3 + 4);
L_801D3F4: cyc -= 2; ADDS(r5, r1, 0x1u);
L_801D3F6: cyc -= 2; CMP(r0, r3);
L_801D3F8: cyc -= 2; if (fz) goto L_801D47C;
L_801D3FA: cyc -= 2; r7 = 0x10u; NZ(r7);
L_801D3FC: cyc -= 2; SUBS(r7, 0u, r7);
L_801D3FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801D400: cyc -= 2; r6 = 0x20000C0u;
L_801D402: cyc -= 2; r0 = rd8(r3 + 8);
L_801D404: cyc -= 2; CMP(r0, 0x9u);
L_801D406: cyc -= 2; if (fz) goto L_801D476;
L_801D408: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D40A: cyc -= 2; ADDS(r1, r1, 0x28u);
L_801D40C: cyc -= 2; r0 = rd8(r1 + 0);
L_801D40E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801D410: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D412: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801D414: cyc -= 2; CMP(r0, 0x7Eu);
L_801D416: cyc -= 2; if (fc && !fz) goto L_801D444;
L_801D418: cyc -= 2; r1 = rd8(r1 + 0);
L_801D41A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801D41C: cyc -= 2; ADDS(r1, r1, r6);
L_801D41E: cyc -= 2; r0 = rd8(r1 + 5);
L_801D420: cyc -= 2; r0 = r0 + r13;
L_801D422: cyc -= 2; r0 = rd8(r0 + 0);
L_801D424: cyc -= 2; w8(r1 + 5, r0);
L_801D426: cyc -= 2; r0 = rd8(r1 + 21);
L_801D428: cyc -= 2; r0 = r0 + r13;
L_801D42A: cyc -= 2; r0 = rd8(r0 + 0);
L_801D42C: cyc -= 2; w8(r1 + 21, r0);
L_801D42E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801D430: cyc -= 2; ADDS(r2, r2, 0x25u);
L_801D432: cyc -= 2; r0 = rd8(r2 + 0);
L_801D434: cyc -= 2; r0 = r0 + r13;
L_801D436: cyc -= 2; r0 = rd8(r0 + 0);
L_801D438: cyc -= 2; w8(r2 + 0, r0);
L_801D43A: cyc -= 2; ADDS(r1, r1, 0x35u);
L_801D43C: cyc -= 2; r0 = rd8(r1 + 0);
L_801D43E: cyc -= 2; r0 = r0 + r13;
L_801D440: cyc -= 2; r0 = rd8(r0 + 0);
L_801D442: cyc -= 2; w8(r1 + 0, r0);
L_801D444: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D446: cyc -= 2; ADDS(r1, r1, 0x27u);
L_801D448: cyc -= 2; r0 = rd8(r1 + 0);
L_801D44A: cyc -= 2; r0 = r0 + r13;
L_801D44C: cyc -= 2; r0 = rd8(r0 + 0);
L_801D44E: cyc -= 2; w8(r1 + 0, r0);
L_801D450: cyc -= 2; r2 = rd8(r3 + 26);
L_801D452: cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D454: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D456: cyc -= 2; r0 = r0 + r13;
L_801D458: cyc -= 2; r1 = rd8(r0 + 0);
L_801D45A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D45C: cyc -= 2; r1 &= r0; NZ(r1);
L_801D45E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801D460: cyc -= 2; r0 &= r2; NZ(r0);
L_801D462: cyc -= 2; r0 |= r1; NZ(r0);
L_801D464: cyc -= 2; w8(r3 + 26, r0);
L_801D466: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_801D468: cyc -= 2; r1 = r1 + r13;
L_801D46A: cyc -= 2; r2 = rd8(r1 + 0);
L_801D46C: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801D46E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801D470: cyc -= 2; r0 &= r1; NZ(r0);
L_801D472: cyc -= 2; r0 |= r2; NZ(r0);
L_801D474: cyc -= 2; w8(r3 + 26, r0);
L_801D476: cyc -= 2; r3 = ldr32(r3 + 4);
L_801D478: cyc -= 2; CMP(r4, r3);
L_801D47A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D402u; goto out; } goto L_801D402; }
L_801D47C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801D47E: cyc -= 2; CMP(r1, 0x8u);
L_801D480: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801D3EAu; goto out; } goto L_801D3EA; }
L_801D482: cyc -= 2; r13 += 16;
L_801D484: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_399(void)
{
    REGS();
    switch (pc) {
    case 0x801D490u: goto L_801D490;
    case 0x801D492u: goto L_801D492;
    case 0x801D494u: goto L_801D494;
    case 0x801D496u: goto L_801D496;
    case 0x801D498u: goto L_801D498;
    case 0x801D49Au: goto L_801D49A;
    case 0x801D49Cu: goto L_801D49C;
    case 0x801D49Eu: goto L_801D49E;
    case 0x801D4A0u: goto L_801D4A0;
    case 0x801D4A2u: goto L_801D4A2;
    case 0x801D4A4u: goto L_801D4A4;
    case 0x801D4A6u: goto L_801D4A6;
    case 0x801D4A8u: goto L_801D4A8;
    case 0x801D4AAu: goto L_801D4AA;
    case 0x801D4ACu: goto L_801D4AC;
    case 0x801D4AEu: goto L_801D4AE;
    case 0x801D4B0u: goto L_801D4B0;
    case 0x801D4B2u: goto L_801D4B2;
    default: goto bad;
    }
L_801D490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D492: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801D494: cyc -= 2; CMP(r2, 0xFu);
L_801D496: cyc -= 2; if (fc && !fz) { pc = 0x801D4C0u; goto out; }
L_801D498: cyc -= 2; r1 = 0x2001A00u;
L_801D49A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D49C: cyc -= 2; ADDS(r1, r0, r1);
L_801D49E: cyc -= 2; r0 = rd8(r1 + 0);
L_801D4A0: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801D4A2: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801D4A4: cyc -= 2; CMP(r0, 0x0u);
L_801D4A6: cyc -= 2; if (fn != fv) goto L_801D4B0;
L_801D4A8: cyc -= 2; CMP(r0, 0x1u);
L_801D4AA: cyc -= 2; if (fz || fn != fv) { pc = 0x801D4B8u; goto out; }
L_801D4AC: cyc -= 2; CMP(r0, 0x4u);
L_801D4AE: cyc -= 2; if (fz) { pc = 0x801D4B8u; goto out; }
L_801D4B0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D4B2: cyc -= 2; { pc = 0x801D4C2u; goto out; }
    pc = 0x801D4B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_400(void)
{
    REGS();
    switch (pc) {
    case 0x801D4B8u: goto L_801D4B8;
    case 0x801D4BAu: goto L_801D4BA;
    case 0x801D4BCu: goto L_801D4BC;
    case 0x801D4BEu: goto L_801D4BE;
    case 0x801D4C0u: goto L_801D4C0;
    case 0x801D4C2u: goto L_801D4C2;
    case 0x801D4C4u: goto L_801D4C4;
    case 0x801D4C6u: goto L_801D4C6;
    case 0x801D4C8u: goto L_801D4C8;
    case 0x801D4CAu: goto L_801D4CA;
    case 0x801D4CCu: goto L_801D4CC;
    case 0x801D4CEu: goto L_801D4CE;
    case 0x801D4D0u: goto L_801D4D0;
    case 0x801D4D2u: goto L_801D4D2;
    case 0x801D4D4u: goto L_801D4D4;
    case 0x801D4D6u: goto L_801D4D6;
    case 0x801D4D8u: goto L_801D4D8;
    case 0x801D4DAu: goto L_801D4DA;
    case 0x801D4DCu: goto L_801D4DC;
    case 0x801D4DEu: goto L_801D4DE;
    case 0x801D4E0u: goto L_801D4E0;
    case 0x801D4E2u: goto L_801D4E2;
    case 0x801D4E4u: goto L_801D4E4;
    case 0x801D4E6u: goto L_801D4E6;
    case 0x801D4E8u: goto L_801D4E8;
    case 0x801D4EAu: goto L_801D4EA;
    case 0x801D4ECu: goto L_801D4EC;
    case 0x801D4EEu: goto L_801D4EE;
    case 0x801D4F0u: goto L_801D4F0;
    case 0x801D4F2u: goto L_801D4F2;
    case 0x801D4F4u: goto L_801D4F4;
    case 0x801D4F6u: goto L_801D4F6;
    case 0x801D4F8u: goto L_801D4F8;
    case 0x801D4FAu: goto L_801D4FA;
    case 0x801D4FCu: goto L_801D4FC;
    case 0x801D4FEu: goto L_801D4FE;
    case 0x801D500u: goto L_801D500;
    case 0x801D502u: goto L_801D502;
    case 0x801D504u: goto L_801D504;
    case 0x801D506u: goto L_801D506;
    case 0x801D508u: goto L_801D508;
    case 0x801D50Au: goto L_801D50A;
    case 0x801D50Cu: goto L_801D50C;
    case 0x801D50Eu: goto L_801D50E;
    case 0x801D510u: goto L_801D510;
    case 0x801D512u: goto L_801D512;
    case 0x801D514u: goto L_801D514;
    case 0x801D516u: goto L_801D516;
    case 0x801D518u: goto L_801D518;
    case 0x801D51Au: goto L_801D51A;
    case 0x801D51Cu: goto L_801D51C;
    case 0x801D51Eu: goto L_801D51E;
    case 0x801D520u: goto L_801D520;
    case 0x801D522u: goto L_801D522;
    case 0x801D524u: goto L_801D524;
    case 0x801D526u: goto L_801D526;
    case 0x801D528u: goto L_801D528;
    case 0x801D52Au: goto L_801D52A;
    case 0x801D52Cu: goto L_801D52C;
    case 0x801D52Eu: goto L_801D52E;
    case 0x801D530u: goto L_801D530;
    case 0x801D532u: goto L_801D532;
    case 0x801D534u: goto L_801D534;
    case 0x801D536u: goto L_801D536;
    case 0x801D538u: goto L_801D538;
    case 0x801D53Au: goto L_801D53A;
    case 0x801D53Cu: goto L_801D53C;
    case 0x801D53Eu: goto L_801D53E;
    case 0x801D540u: goto L_801D540;
    default: goto bad;
    }
L_801D4B8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801D4BA: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801D4BC: cyc -= 2; CMP(r2, 0xFu);
L_801D4BE: cyc -= 2; if (!fc || fz) { pc = 0x801D49Eu; goto out; }
L_801D4C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D4C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D4C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D4C6: cyc -= 2; r7 = r8_;
L_801D4C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801D4CA: cyc -= 2; r13 -= 4;
L_801D4CC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801D4CE: cyc -= 2; ADDS(r3, r1, 0x0u);
L_801D4D0: cyc -= 2; r0 = 0x2001A00u;
L_801D4D2: cyc -= 2; r8_ = r0;
L_801D4D4: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D4D6: cyc -= 2; r1 = r8_;
L_801D4D8: cyc -= 2; ADDS(r4, r0, r1);
L_801D4DA: cyc -= 2; r0 = rd8(r4 + 0);
L_801D4DC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_801D4DE: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801D4E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801D4E2: cyc -= 2; SUBS(r0, 0u, r0);
L_801D4E4: cyc -= 2; CMP(r5, r0);
L_801D4E6: cyc -= 2; if (fz) goto L_801D530;
L_801D4E8: cyc -= 2; r2 = 0x20176A0u;
L_801D4EA: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801D4EC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801D4EE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801D4F0: cyc -= 2; ADDS(r0, r0, r1);
L_801D4F2: cyc -= 2; ADDS(r7, r0, r2);
L_801D4F4: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D4F6: cyc -= 2; r8_ = r8_ + r0;
L_801D4F8: cyc -= 2; { u32 v = r6; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801D4FA: cyc -= 2; ADDS(r0, r0, r1);
L_801D4FC: cyc -= 2; ADDS(r6, r0, r2);
L_801D4FE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801D500: cyc -= 2; r0 = ldr32(r4 + 0);
L_801D502: cyc -= 2; r1 = r8_;
L_801D504: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801D506: cyc -= 2; r8_ = r1;
L_801D508: cyc -= 2; SUBS(r1, r1, 0x4u);
L_801D50A: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_801D50C: cyc -= 2; w8(r4 + 0, r3);
L_801D50E: cyc -= 2; w8(r4 + 1, r3);
L_801D510: cyc -= 2; w16(r4 + 2, r3);
L_801D512: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801D514: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801D516: cyc -= 2; r2 = 0x20u; NZ(r2);
L_801D518: cyc -= 2; w32(r13 + 0, r3);
L_801D51A: cyc -= 2; r14 = 0x801D51Eu;
L_801D51C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x801D51Fu; pc = t & ~1u; goto out; }
L_801D51E: cyc -= 2; ADDS(r6, r6, 0x20u);
L_801D520: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801D522: cyc -= 2; ADDS(r7, r7, 0x20u);
L_801D524: cyc -= 2; SUBS(r5, r5, 0x1u);
L_801D526: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801D528: cyc -= 2; SUBS(r0, 0u, r0);
L_801D52A: cyc -= 2; r3 = ldr32(r13 + 0);
L_801D52C: cyc -= 2; CMP(r5, r0);
L_801D52E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D500u; goto out; } goto L_801D500; }
L_801D530: cyc -= 2; r0 = 0x200B644u;
L_801D532: cyc -= 2; r1 = ldr32(r0 + 0);
L_801D534: cyc -= 2; r2 = 0xFFFF0000u;
L_801D536: cyc -= 2; r1 |= r2; NZ(r1);
L_801D538: cyc -= 2; w32(r0 + 0, r1);
L_801D53A: cyc -= 2; r13 += 4;
L_801D53C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801D53E: cyc -= 2; r8_ = r3;
L_801D540: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_401(void)
{
    REGS();
    switch (pc) {
    case 0x801D554u: goto L_801D554;
    case 0x801D556u: goto L_801D556;
    case 0x801D558u: goto L_801D558;
    case 0x801D55Au: goto L_801D55A;
    case 0x801D55Cu: goto L_801D55C;
    case 0x801D55Eu: goto L_801D55E;
    case 0x801D560u: goto L_801D560;
    case 0x801D562u: goto L_801D562;
    case 0x801D564u: goto L_801D564;
    case 0x801D566u: goto L_801D566;
    case 0x801D568u: goto L_801D568;
    case 0x801D56Au: goto L_801D56A;
    case 0x801D56Cu: goto L_801D56C;
    case 0x801D56Eu: goto L_801D56E;
    case 0x801D570u: goto L_801D570;
    case 0x801D572u: goto L_801D572;
    case 0x801D574u: goto L_801D574;
    case 0x801D576u: goto L_801D576;
    case 0x801D578u: goto L_801D578;
    case 0x801D57Au: goto L_801D57A;
    case 0x801D57Cu: goto L_801D57C;
    case 0x801D57Eu: goto L_801D57E;
    case 0x801D580u: goto L_801D580;
    case 0x801D582u: goto L_801D582;
    case 0x801D584u: goto L_801D584;
    case 0x801D586u: goto L_801D586;
    case 0x801D588u: goto L_801D588;
    case 0x801D58Au: goto L_801D58A;
    case 0x801D58Cu: goto L_801D58C;
    case 0x801D58Eu: goto L_801D58E;
    case 0x801D590u: goto L_801D590;
    case 0x801D592u: goto L_801D592;
    case 0x801D594u: goto L_801D594;
    case 0x801D596u: goto L_801D596;
    case 0x801D598u: goto L_801D598;
    case 0x801D59Au: goto L_801D59A;
    case 0x801D59Cu: goto L_801D59C;
    case 0x801D59Eu: goto L_801D59E;
    case 0x801D5A0u: goto L_801D5A0;
    case 0x801D5A2u: goto L_801D5A2;
    case 0x801D5A4u: goto L_801D5A4;
    case 0x801D5A6u: goto L_801D5A6;
    case 0x801D5A8u: goto L_801D5A8;
    case 0x801D5AAu: goto L_801D5AA;
    case 0x801D5ACu: goto L_801D5AC;
    case 0x801D5AEu: goto L_801D5AE;
    case 0x801D5B0u: goto L_801D5B0;
    case 0x801D5B2u: goto L_801D5B2;
    case 0x801D5B4u: goto L_801D5B4;
    case 0x801D5B6u: goto L_801D5B6;
    case 0x801D5B8u: goto L_801D5B8;
    case 0x801D5BAu: goto L_801D5BA;
    case 0x801D5BCu: goto L_801D5BC;
    case 0x801D5BEu: goto L_801D5BE;
    case 0x801D5C0u: goto L_801D5C0;
    default: goto bad;
    }
L_801D554: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801D556: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801D558: cyc -= 2; r0 = 0x5F5E0FFu;
L_801D55A: cyc -= 2; CMP(r2, r0);
L_801D55C: cyc -= 2; if (fc && !fz) { pc = 0x801D5D8u; goto out; }
L_801D55E: cyc -= 2; r1 = 0x989680u;
L_801D560: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D562: cyc -= 2; r14 = 0x80B0566u;
L_801D564: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x801D567u; pc = t & ~1u; goto out; }
L_801D566: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801D568: cyc -= 2; { u32 v = r4; fc = (v >> 4) & 1; r4 = v << 28; NZ(r4); }
L_801D56A: cyc -= 2; r2 = 0xF4240u;
L_801D56C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D56E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801D570: cyc -= 2; r14 = 0x80B0574u;
L_801D572: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x801D575u; pc = t & ~1u; goto out; }
L_801D574: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D576: cyc -= 2; ADDS(r4, r4, r0);
L_801D578: cyc -= 2; r2 = 0x186A0u;
L_801D57A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D57C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801D57E: cyc -= 2; r14 = 0x80B0582u;
L_801D580: cyc -= 2; { u32 t = r14 + 1194; r14 = 0x801D583u; pc = t & ~1u; goto out; }
L_801D582: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_801D584: cyc -= 2; ADDS(r4, r4, r0);
L_801D586: cyc -= 2; r2 = 0x2710u;
L_801D588: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D58A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801D58C: cyc -= 2; r14 = 0x80B0590u;
L_801D58E: cyc -= 2; { u32 t = r14 + 1180; r14 = 0x801D591u; pc = t & ~1u; goto out; }
L_801D590: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801D592: cyc -= 2; ADDS(r4, r4, r0);
L_801D594: cyc -= 2; r2 = 0xFAu; NZ(r2);
L_801D596: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801D598: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D59A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801D59C: cyc -= 2; r14 = 0x80B05A0u;
L_801D59E: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x801D5A1u; pc = t & ~1u; goto out; }
L_801D5A0: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_801D5A2: cyc -= 2; ADDS(r4, r4, r0);
L_801D5A4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D5A6: cyc -= 2; r1 = 0x64u; NZ(r1);
L_801D5A8: cyc -= 2; r14 = 0x80B05ACu;
L_801D5AA: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x801D5ADu; pc = t & ~1u; goto out; }
L_801D5AC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_801D5AE: cyc -= 2; ADDS(r4, r4, r0);
L_801D5B0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801D5B2: cyc -= 2; r1 = 0xAu; NZ(r1);
L_801D5B4: cyc -= 2; r14 = 0x80B05B8u;
L_801D5B6: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x801D5B9u; pc = t & ~1u; goto out; }
L_801D5B8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801D5BA: cyc -= 2; ADDS(r4, r4, r0);
L_801D5BC: cyc -= 2; ADDS(r4, r4, r1);
L_801D5BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801D5C0: cyc -= 2; { pc = 0x801D5DAu; goto out; }
    pc = 0x801D5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_402(void)
{
    REGS();
    switch (pc) {
    case 0x801D5D8u: goto L_801D5D8;
    case 0x801D5DAu: goto L_801D5DA;
    default: goto bad;
    }
L_801D5D8: cyc -= 2; r0 = 0x99999999u;
L_801D5DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D5DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_403(void)
{
    REGS();
    switch (pc) {
    case 0x801D5E0u: goto L_801D5E0;
    case 0x801D5E2u: goto L_801D5E2;
    case 0x801D5E4u: goto L_801D5E4;
    case 0x801D5E6u: goto L_801D5E6;
    case 0x801D5E8u: goto L_801D5E8;
    case 0x801D5EAu: goto L_801D5EA;
    case 0x801D5ECu: goto L_801D5EC;
    case 0x801D5EEu: goto L_801D5EE;
    case 0x801D5F0u: goto L_801D5F0;
    default: goto bad;
    }
L_801D5E0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_801D5E2: cyc -= 2; ADDS(r0, r0, r2);
L_801D5E4: cyc -= 2; r0 = rd8(r0 + 0);
L_801D5E6: cyc -= 2; r2 = 0x7u; NZ(r2);
L_801D5E8: cyc -= 2; r2 &= r1; NZ(r2);
L_801D5EA: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_801D5EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801D5EE: cyc -= 2; r0 &= r1; NZ(r0);
L_801D5F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D5F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_404(void)
{
    REGS();
    switch (pc) {
    case 0x801D5F4u: goto L_801D5F4;
    case 0x801D5F6u: goto L_801D5F6;
    case 0x801D5F8u: goto L_801D5F8;
    case 0x801D5FAu: goto L_801D5FA;
    case 0x801D5FCu: goto L_801D5FC;
    case 0x801D5FEu: goto L_801D5FE;
    case 0x801D600u: goto L_801D600;
    case 0x801D602u: goto L_801D602;
    case 0x801D604u: goto L_801D604;
    case 0x801D606u: goto L_801D606;
    case 0x801D608u: goto L_801D608;
    case 0x801D60Au: goto L_801D60A;
    case 0x801D60Cu: goto L_801D60C;
    case 0x801D60Eu: goto L_801D60E;
    case 0x801D610u: goto L_801D610;
    case 0x801D612u: goto L_801D612;
    case 0x801D614u: goto L_801D614;
    case 0x801D616u: goto L_801D616;
    case 0x801D618u: goto L_801D618;
    case 0x801D61Au: goto L_801D61A;
    case 0x801D61Cu: goto L_801D61C;
    case 0x801D61Eu: goto L_801D61E;
    case 0x801D620u: goto L_801D620;
    case 0x801D622u: goto L_801D622;
    default: goto bad;
    }
L_801D5F4: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_801D5F6: cyc -= 2; ADDS(r3, r0, r2);
L_801D5F8: cyc -= 2; r2 = 0x7u; NZ(r2);
L_801D5FA: cyc -= 2; r1 &= r2; NZ(r1);
L_801D5FC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801D5FE: cyc -= 2; r2 = lsl_r(r2, r1 & 255, &fc); NZ(r2);
L_801D600: cyc -= 2; r0 = rd8(r3 + 0);
L_801D602: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801D604: cyc -= 2; r1 |= r2; NZ(r1);
L_801D606: cyc -= 2; w8(r3 + 0, r1);
L_801D608: cyc -= 2; r0 &= r2; NZ(r0);
L_801D60A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_801D60C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_801D60E: cyc -= 2; ADDS(r3, r0, r2);
L_801D610: cyc -= 2; r2 = 0x7u; NZ(r2);
L_801D612: cyc -= 2; r1 &= r2; NZ(r1);
L_801D614: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801D616: cyc -= 2; r2 = lsl_r(r2, r1 & 255, &fc); NZ(r2);
L_801D618: cyc -= 2; r0 = rd8(r3 + 0);
L_801D61A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801D61C: cyc -= 2; r1 &= ~r2; NZ(r1);
L_801D61E: cyc -= 2; w8(r3 + 0, r1);
L_801D620: cyc -= 2; r0 &= r2; NZ(r0);
L_801D622: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D624u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_405(void)
{
    REGS();
    switch (pc) {
    case 0x801D624u: goto L_801D624;
    case 0x801D626u: goto L_801D626;
    case 0x801D628u: goto L_801D628;
    case 0x801D62Au: goto L_801D62A;
    case 0x801D62Cu: goto L_801D62C;
    case 0x801D62Eu: goto L_801D62E;
    case 0x801D630u: goto L_801D630;
    case 0x801D632u: goto L_801D632;
    case 0x801D634u: goto L_801D634;
    case 0x801D636u: goto L_801D636;
    case 0x801D638u: goto L_801D638;
    case 0x801D63Au: goto L_801D63A;
    case 0x801D63Cu: goto L_801D63C;
    case 0x801D63Eu: goto L_801D63E;
    case 0x801D640u: goto L_801D640;
    default: goto bad;
    }
L_801D624: cyc -= 2; r13 -= 4;
L_801D626: cyc -= 2; r3 = r13;
L_801D628: cyc -= 2; w16(r3 + 0, r0);
L_801D62A: cyc -= 2; r3 = 0x40000D4u;
L_801D62C: cyc -= 2; r0 = r13;
L_801D62E: cyc -= 2; w32(r3 + 0, r0);
L_801D630: cyc -= 2; w32(r3 + 4, r1);
L_801D632: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_801D634: cyc -= 2; r0 = 0x81u; NZ(r0);
L_801D636: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D638: cyc -= 2; r2 |= r0; NZ(r2);
L_801D63A: cyc -= 2; w32(r3 + 8, r2);
L_801D63C: cyc -= 2; r0 = ldr32(r3 + 8);
L_801D63E: cyc -= 2; r13 += 4;
L_801D640: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_406(void)
{
    REGS();
    switch (pc) {
    case 0x801D648u: goto L_801D648;
    case 0x801D64Au: goto L_801D64A;
    case 0x801D64Cu: goto L_801D64C;
    case 0x801D64Eu: goto L_801D64E;
    case 0x801D650u: goto L_801D650;
    case 0x801D652u: goto L_801D652;
    case 0x801D654u: goto L_801D654;
    case 0x801D656u: goto L_801D656;
    case 0x801D658u: goto L_801D658;
    case 0x801D65Au: goto L_801D65A;
    case 0x801D65Cu: goto L_801D65C;
    case 0x801D65Eu: goto L_801D65E;
    case 0x801D660u: goto L_801D660;
    case 0x801D662u: goto L_801D662;
    default: goto bad;
    }
L_801D648: cyc -= 2; r13 -= 4;
L_801D64A: cyc -= 2; w32(r13 + 0, r0);
L_801D64C: cyc -= 2; r3 = 0x40000D4u;
L_801D64E: cyc -= 2; r0 = r13;
L_801D650: cyc -= 2; w32(r3 + 0, r0);
L_801D652: cyc -= 2; w32(r3 + 4, r1);
L_801D654: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_801D656: cyc -= 2; r0 = 0x85u; NZ(r0);
L_801D658: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D65A: cyc -= 2; r2 |= r0; NZ(r2);
L_801D65C: cyc -= 2; w32(r3 + 8, r2);
L_801D65E: cyc -= 2; r0 = ldr32(r3 + 8);
L_801D660: cyc -= 2; r13 += 4;
L_801D662: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D664u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_407(void)
{
    REGS();
    switch (pc) {
    case 0x801D668u: goto L_801D668;
    case 0x801D66Au: goto L_801D66A;
    case 0x801D66Cu: goto L_801D66C;
    case 0x801D66Eu: goto L_801D66E;
    case 0x801D670u: goto L_801D670;
    case 0x801D672u: goto L_801D672;
    case 0x801D674u: goto L_801D674;
    case 0x801D676u: goto L_801D676;
    case 0x801D678u: goto L_801D678;
    case 0x801D67Au: goto L_801D67A;
    case 0x801D67Cu: goto L_801D67C;
    case 0x801D67Eu: goto L_801D67E;
    case 0x801D680u: goto L_801D680;
    case 0x801D682u: goto L_801D682;
    case 0x801D684u: goto L_801D684;
    case 0x801D686u: goto L_801D686;
    case 0x801D688u: goto L_801D688;
    case 0x801D68Au: goto L_801D68A;
    case 0x801D68Cu: goto L_801D68C;
    case 0x801D68Eu: goto L_801D68E;
    case 0x801D690u: goto L_801D690;
    case 0x801D692u: goto L_801D692;
    case 0x801D694u: goto L_801D694;
    case 0x801D696u: goto L_801D696;
    case 0x801D698u: goto L_801D698;
    case 0x801D69Au: goto L_801D69A;
    case 0x801D69Cu: goto L_801D69C;
    case 0x801D69Eu: goto L_801D69E;
    case 0x801D6A0u: goto L_801D6A0;
    default: goto bad;
    }
L_801D668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801D66A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801D66C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801D66E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801D670: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D672: cyc -= 2; r1 |= r2; NZ(r1);
L_801D674: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801D676: cyc -= 2; r1 &= r0; NZ(r1);
L_801D678: cyc -= 2; CMP(r1, 0x0u);
L_801D67A: cyc -= 2; if (fz) goto L_801D682;
L_801D67C: cyc -= 2; CMP(r1, 0x2u);
L_801D67E: cyc -= 2; if (fz) goto L_801D68C;
L_801D680: cyc -= 2; goto L_801D696;
L_801D682: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D684: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D686: cyc -= 2; r14 = 0x801C68Au;
L_801D688: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x801D68Bu; pc = t & ~1u; goto out; }
L_801D68A: cyc -= 2; goto L_801D6A0;
L_801D68C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D68E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D690: cyc -= 2; r14 = 0x801C694u;
L_801D692: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x801D695u; pc = t & ~1u; goto out; }
L_801D694: cyc -= 2; goto L_801D6A0;
L_801D696: cyc -= 2; w8(r3 + 0, r4);
L_801D698: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801D69A: cyc -= 2; SUBS(r2, r2, 0x1u);
L_801D69C: cyc -= 2; CMP(r2, 0x0u);
L_801D69E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D696u; goto out; } goto L_801D696; }
L_801D6A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D6A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_408(void)
{
    REGS();
    switch (pc) {
    case 0x801D6A4u: goto L_801D6A4;
    case 0x801D6A6u: goto L_801D6A6;
    case 0x801D6A8u: goto L_801D6A8;
    case 0x801D6AAu: goto L_801D6AA;
    case 0x801D6ACu: goto L_801D6AC;
    case 0x801D6AEu: goto L_801D6AE;
    case 0x801D6B0u: goto L_801D6B0;
    case 0x801D6B2u: goto L_801D6B2;
    case 0x801D6B4u: goto L_801D6B4;
    case 0x801D6B6u: goto L_801D6B6;
    case 0x801D6B8u: goto L_801D6B8;
    case 0x801D6BAu: goto L_801D6BA;
    case 0x801D6BCu: goto L_801D6BC;
    case 0x801D6BEu: goto L_801D6BE;
    case 0x801D6C0u: goto L_801D6C0;
    case 0x801D6C2u: goto L_801D6C2;
    case 0x801D6C4u: goto L_801D6C4;
    case 0x801D6C6u: goto L_801D6C6;
    case 0x801D6C8u: goto L_801D6C8;
    case 0x801D6CAu: goto L_801D6CA;
    default: goto bad;
    }
L_801D6A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801D6A6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801D6A8: cyc -= 2; ADDS(r4, r2, 0x0u);
L_801D6AA: cyc -= 2; ADDS(r2, r3, 0x0u);
L_801D6AC: cyc -= 2; r2 |= r1; NZ(r2);
L_801D6AE: cyc -= 2; r2 |= r4; NZ(r2);
L_801D6B0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801D6B2: cyc -= 2; r2 &= r0; NZ(r2);
L_801D6B4: cyc -= 2; CMP(r2, 0x0u);
L_801D6B6: cyc -= 2; if (fz) goto L_801D6BE;
L_801D6B8: cyc -= 2; CMP(r2, 0x2u);
L_801D6BA: cyc -= 2; if (fz) { pc = 0x801D6D0u; goto out; }
L_801D6BC: cyc -= 2; { pc = 0x801D6E8u; goto out; }
L_801D6BE: cyc -= 2; r2 = 0x40000D4u;
L_801D6C0: cyc -= 2; w32(r2 + 0, r3);
L_801D6C2: cyc -= 2; w32(r2 + 4, r1);
L_801D6C4: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801D6C6: cyc -= 2; r1 = 0x84u; NZ(r1);
L_801D6C8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801D6CA: cyc -= 2; { pc = 0x801D6DCu; goto out; }
    pc = 0x801D6CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_409(void)
{
    REGS();
    switch (pc) {
    case 0x801D6D0u: goto L_801D6D0;
    case 0x801D6D2u: goto L_801D6D2;
    case 0x801D6D4u: goto L_801D6D4;
    case 0x801D6D6u: goto L_801D6D6;
    case 0x801D6D8u: goto L_801D6D8;
    case 0x801D6DAu: goto L_801D6DA;
    case 0x801D6DCu: goto L_801D6DC;
    case 0x801D6DEu: goto L_801D6DE;
    case 0x801D6E0u: goto L_801D6E0;
    case 0x801D6E2u: goto L_801D6E2;
    default: goto bad;
    }
L_801D6D0: cyc -= 2; r2 = 0x40000D4u;
L_801D6D2: cyc -= 2; w32(r2 + 0, r3);
L_801D6D4: cyc -= 2; w32(r2 + 4, r1);
L_801D6D6: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801D6D8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801D6DA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801D6DC: cyc -= 2; r0 |= r1; NZ(r0);
L_801D6DE: cyc -= 2; w32(r2 + 8, r0);
L_801D6E0: cyc -= 2; r0 = ldr32(r2 + 8);
L_801D6E2: cyc -= 2; { pc = 0x801D6F6u; goto out; }
    pc = 0x801D6E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_410(void)
{
    REGS();
    switch (pc) {
    case 0x801D6E8u: goto L_801D6E8;
    case 0x801D6EAu: goto L_801D6EA;
    case 0x801D6ECu: goto L_801D6EC;
    case 0x801D6EEu: goto L_801D6EE;
    case 0x801D6F0u: goto L_801D6F0;
    case 0x801D6F2u: goto L_801D6F2;
    case 0x801D6F4u: goto L_801D6F4;
    case 0x801D6F6u: goto L_801D6F6;
    case 0x801D6F8u: goto L_801D6F8;
    case 0x801D6FAu: goto L_801D6FA;
    case 0x801D6FCu: goto L_801D6FC;
    case 0x801D6FEu: goto L_801D6FE;
    case 0x801D700u: goto L_801D700;
    case 0x801D702u: goto L_801D702;
    case 0x801D704u: goto L_801D704;
    case 0x801D706u: goto L_801D706;
    case 0x801D708u: goto L_801D708;
    default: goto bad;
    }
L_801D6E8: cyc -= 2; r0 = rd8(r3 + 0);
L_801D6EA: cyc -= 2; w8(r1 + 0, r0);
L_801D6EC: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801D6EE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801D6F0: cyc -= 2; SUBS(r4, r4, 0x1u);
L_801D6F2: cyc -= 2; CMP(r4, 0x0u);
L_801D6F4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D6E8u; goto out; } goto L_801D6E8; }
L_801D6F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801D6F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D6FA: cyc -= 2; r0 = 0x4000130u;
L_801D6FC: cyc -= 2; r0 = ldr16(r0 + 0);
L_801D6FE: cyc -= 2; r1 = 0x3FFu;
L_801D700: cyc -= 2; r1 &= ~r0; NZ(r1);
L_801D702: cyc -= 2; r0 = 0x3000FF0u;
L_801D704: cyc -= 2; r14 = 0x801D708u;
L_801D706: cyc -= 2; { u32 t = r14 + 16; r14 = 0x801D709u; pc = t & ~1u; goto out; }
L_801D708: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D70Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_411(void)
{
    REGS();
    switch (pc) {
    case 0x801D718u: goto L_801D718;
    case 0x801D71Au: goto L_801D71A;
    case 0x801D71Cu: goto L_801D71C;
    case 0x801D71Eu: goto L_801D71E;
    case 0x801D720u: goto L_801D720;
    case 0x801D722u: goto L_801D722;
    case 0x801D724u: goto L_801D724;
    case 0x801D726u: goto L_801D726;
    case 0x801D728u: goto L_801D728;
    case 0x801D72Au: goto L_801D72A;
    case 0x801D72Cu: goto L_801D72C;
    case 0x801D72Eu: goto L_801D72E;
    case 0x801D730u: goto L_801D730;
    case 0x801D732u: goto L_801D732;
    case 0x801D734u: goto L_801D734;
    case 0x801D736u: goto L_801D736;
    case 0x801D738u: goto L_801D738;
    case 0x801D73Au: goto L_801D73A;
    case 0x801D73Cu: goto L_801D73C;
    case 0x801D73Eu: goto L_801D73E;
    case 0x801D740u: goto L_801D740;
    case 0x801D742u: goto L_801D742;
    case 0x801D744u: goto L_801D744;
    case 0x801D746u: goto L_801D746;
    case 0x801D748u: goto L_801D748;
    case 0x801D74Au: goto L_801D74A;
    default: goto bad;
    }
L_801D718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D71A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801D71C: cyc -= 2; r0 = ldr16(r2 + 0);
L_801D71E: cyc -= 2; ADDS(r3, r1, 0x0u);
L_801D720: cyc -= 2; r3 &= ~r0; NZ(r3);
L_801D722: cyc -= 2; w16(r2 + 2, r3);
L_801D724: cyc -= 2; CMP(r1, r0);
L_801D726: cyc -= 2; if (!fz) goto L_801D742;
L_801D728: cyc -= 2; r0 = rd8(r2 + 7);
L_801D72A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801D72C: cyc -= 2; w8(r2 + 7, r0);
L_801D72E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801D730: cyc -= 2; CMP(r0, 0x0u);
L_801D732: cyc -= 2; if (!fz) goto L_801D73C;
L_801D734: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801D736: cyc -= 2; w8(r2 + 7, r0);
L_801D738: cyc -= 2; w16(r2 + 4, r1);
L_801D73A: cyc -= 2; goto L_801D748;
L_801D73C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D73E: cyc -= 2; w16(r2 + 4, r0);
L_801D740: cyc -= 2; goto L_801D748;
L_801D742: cyc -= 2; r0 = 0x14u; NZ(r0);
L_801D744: cyc -= 2; w8(r2 + 7, r0);
L_801D746: cyc -= 2; w16(r2 + 4, r3);
L_801D748: cyc -= 2; w16(r2 + 0, r1);
L_801D74A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D74Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_412(void)
{
    REGS();
    switch (pc) {
    case 0x801D74Cu: goto L_801D74C;
    case 0x801D74Eu: goto L_801D74E;
    case 0x801D750u: goto L_801D750;
    case 0x801D752u: goto L_801D752;
    case 0x801D754u: goto L_801D754;
    case 0x801D756u: goto L_801D756;
    case 0x801D758u: goto L_801D758;
    case 0x801D75Au: goto L_801D75A;
    case 0x801D75Cu: goto L_801D75C;
    case 0x801D75Eu: goto L_801D75E;
    case 0x801D760u: goto L_801D760;
    case 0x801D762u: goto L_801D762;
    case 0x801D764u: goto L_801D764;
    case 0x801D766u: goto L_801D766;
    case 0x801D768u: goto L_801D768;
    case 0x801D76Au: goto L_801D76A;
    case 0x801D76Cu: goto L_801D76C;
    case 0x801D76Eu: goto L_801D76E;
    case 0x801D770u: goto L_801D770;
    case 0x801D772u: goto L_801D772;
    case 0x801D774u: goto L_801D774;
    case 0x801D776u: goto L_801D776;
    case 0x801D778u: goto L_801D778;
    case 0x801D77Au: goto L_801D77A;
    case 0x801D77Cu: goto L_801D77C;
    case 0x801D77Eu: goto L_801D77E;
    default: goto bad;
    }
L_801D74C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801D74E: cyc -= 2; r1 = 0x80FED88u;
L_801D750: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D752: cyc -= 2; ADDS(r0, r0, r1);
L_801D754: cyc -= 2; r4 = ldr32(r0 + 0);
L_801D756: cyc -= 2; r3 = rd8(r4 + 2);
L_801D758: cyc -= 2; r0 = rd8(r4 + 3);
L_801D75A: cyc -= 2; r2 = 0xFu; NZ(r2);
L_801D75C: cyc -= 2; r2 &= r0; NZ(r2);
L_801D75E: cyc -= 2; CMP(r2, 0x0u);
L_801D760: cyc -= 2; if (!fz) goto L_801D764;
L_801D762: cyc -= 2; r2 = 0x10u; NZ(r2);
L_801D764: cyc -= 2; r0 = ldr16(r4 + 0);
L_801D766: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801D768: cyc -= 2; r1 = 0x85A23D0u;
L_801D76A: cyc -= 2; ADDS(r0, r0, r1);
L_801D76C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801D76E: cyc -= 2; r14 = 0x801D772u;
L_801D770: cyc -= 2; { u32 t = r14 + 26; r14 = 0x801D773u; pc = t & ~1u; goto out; }
L_801D772: cyc -= 2; r1 = rd8(r4 + 3);
L_801D774: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801D776: cyc -= 2; r0 &= r1; NZ(r0);
L_801D778: cyc -= 2; CMP(r0, 0x0u);
L_801D77A: cyc -= 2; if (fz) { pc = 0x801D788u; goto out; }
L_801D77C: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801D77E: cyc -= 2; { if (cyc <= 0) { pc = 0x801D756u; goto out; } goto L_801D756; }
    pc = 0x801D780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_413(void)
{
    REGS();
    switch (pc) {
    case 0x801D788u: goto L_801D788;
    default: goto bad;
    }
L_801D788: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D78Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_414(void)
{
    REGS();
    switch (pc) {
    case 0x801D78Cu: goto L_801D78C;
    case 0x801D78Eu: goto L_801D78E;
    case 0x801D790u: goto L_801D790;
    case 0x801D792u: goto L_801D792;
    case 0x801D794u: goto L_801D794;
    case 0x801D796u: goto L_801D796;
    case 0x801D798u: goto L_801D798;
    case 0x801D79Au: goto L_801D79A;
    case 0x801D79Cu: goto L_801D79C;
    case 0x801D79Eu: goto L_801D79E;
    case 0x801D7A0u: goto L_801D7A0;
    case 0x801D7A2u: goto L_801D7A2;
    case 0x801D7A4u: goto L_801D7A4;
    case 0x801D7A6u: goto L_801D7A6;
    case 0x801D7A8u: goto L_801D7A8;
    case 0x801D7AAu: goto L_801D7AA;
    case 0x801D7ACu: goto L_801D7AC;
    case 0x801D7AEu: goto L_801D7AE;
    case 0x801D7B0u: goto L_801D7B0;
    case 0x801D7B2u: goto L_801D7B2;
    case 0x801D7B4u: goto L_801D7B4;
    case 0x801D7B6u: goto L_801D7B6;
    case 0x801D7B8u: goto L_801D7B8;
    case 0x801D7BAu: goto L_801D7BA;
    case 0x801D7BCu: goto L_801D7BC;
    case 0x801D7BEu: goto L_801D7BE;
    case 0x801D7C0u: goto L_801D7C0;
    case 0x801D7C2u: goto L_801D7C2;
    case 0x801D7C4u: goto L_801D7C4;
    case 0x801D7C6u: goto L_801D7C6;
    default: goto bad;
    }
L_801D78C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D78E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801D790: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
L_801D792: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801D794: cyc -= 2; r3 = lsl_r(r3, r1 & 255, &fc); NZ(r3);
L_801D796: cyc -= 2; SUBS(r2, r2, 0x1u);
L_801D798: cyc -= 2; r4 = 0x200B644u;
L_801D79A: cyc -= 2; r7 = 0x20176A0u;
L_801D79C: cyc -= 2; CMP(r2, 0x0u);
L_801D79E: cyc -= 2; if (fz || fn != fv) goto L_801D7AA;
L_801D7A0: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801D7A2: cyc -= 2; r3 |= r0; NZ(r3);
L_801D7A4: cyc -= 2; SUBS(r2, r2, 0x1u);
L_801D7A6: cyc -= 2; CMP(r2, 0x0u);
L_801D7A8: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x801D7A0u; goto out; } goto L_801D7A0; }
L_801D7AA: cyc -= 2; r0 = ldr32(r4 + 0);
L_801D7AC: cyc -= 2; r0 |= r3; NZ(r0);
L_801D7AE: cyc -= 2; w32(r4 + 0, r0);
L_801D7B0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_801D7B2: cyc -= 2; ADDS(r0, r0, r7);
L_801D7B4: cyc -= 2; r2 = 0x40000D4u;
L_801D7B6: cyc -= 2; w32(r2 + 0, r6);
L_801D7B8: cyc -= 2; w32(r2 + 4, r0);
L_801D7BA: cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801D7BC: cyc -= 2; r1 = 0x84u; NZ(r1);
L_801D7BE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_801D7C0: cyc -= 2; r0 |= r1; NZ(r0);
L_801D7C2: cyc -= 2; w32(r2 + 8, r0);
L_801D7C4: cyc -= 2; r0 = ldr32(r2 + 8);
L_801D7C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D7C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_415(void)
{
    REGS();
    switch (pc) {
    case 0x801D7D4u: goto L_801D7D4;
    case 0x801D7D6u: goto L_801D7D6;
    case 0x801D7D8u: goto L_801D7D8;
    case 0x801D7DAu: goto L_801D7DA;
    case 0x801D7DCu: goto L_801D7DC;
    case 0x801D7DEu: goto L_801D7DE;
    case 0x801D7E0u: goto L_801D7E0;
    case 0x801D7E2u: goto L_801D7E2;
    case 0x801D7E4u: goto L_801D7E4;
    case 0x801D7E6u: goto L_801D7E6;
    case 0x801D7E8u: goto L_801D7E8;
    case 0x801D7EAu: goto L_801D7EA;
    default: goto bad;
    }
L_801D7D4: cyc -= 2; r3 = 0x20176A0u;
L_801D7D6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801D7D8: cyc -= 2; ADDS(r2, r2, r3);
L_801D7DA: cyc -= 2; w16(r2 + 0, r1);
L_801D7DC: cyc -= 2; r2 = 0x200B644u;
L_801D7DE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801D7E0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801D7E2: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_801D7E4: cyc -= 2; r0 = ldr32(r2 + 0);
L_801D7E6: cyc -= 2; r0 |= r1; NZ(r0);
L_801D7E8: cyc -= 2; w32(r2 + 0, r0);
L_801D7EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801D7ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_416(void)
{
    REGS();
    switch (pc) {
    case 0x801D7F4u: goto L_801D7F4;
    case 0x801D7F6u: goto L_801D7F6;
    case 0x801D7F8u: goto L_801D7F8;
    case 0x801D7FAu: goto L_801D7FA;
    case 0x801D7FCu: goto L_801D7FC;
    case 0x801D7FEu: goto L_801D7FE;
    case 0x801D800u: goto L_801D800;
    default: goto bad;
    }
L_801D7F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801D7F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801D7F8: cyc -= 2; CMP(r1, 0x0u);
L_801D7FA: cyc -= 2; if (fz) { pc = 0x801D80Cu; goto out; }
L_801D7FC: cyc -= 2; r1 = 0x3000F50u;
L_801D7FE: cyc -= 2; r0 = 0xE0FFu;
L_801D800: cyc -= 2; { pc = 0x801D810u; goto out; }
    pc = 0x801D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_417(void)
{
    REGS();
    switch (pc) {
    case 0x801D80Cu: goto L_801D80C;
    case 0x801D80Eu: goto L_801D80E;
    case 0x801D810u: goto L_801D810;
    case 0x801D812u: goto L_801D812;
    case 0x801D814u: goto L_801D814;
    case 0x801D816u: goto L_801D816;
    case 0x801D818u: goto L_801D818;
    case 0x801D81Au: goto L_801D81A;
    default: goto bad;
    }
L_801D80C: cyc -= 2; r1 = 0x3000F50u;
L_801D80E: cyc -= 2; r0 = 0xFFFFu;
L_801D810: cyc -= 2; w16(r1 + 6, r0);
L_801D812: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801D814: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801D816: cyc -= 2; r14 = 0x801C81Au;
L_801D818: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x801D81Bu; pc = t & ~1u; goto out; }
L_801D81A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D81Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_418(void)
{
    REGS();
    switch (pc) {
    case 0x801D824u: goto L_801D824;
    case 0x801D826u: goto L_801D826;
    case 0x801D828u: goto L_801D828;
    case 0x801D82Au: goto L_801D82A;
    case 0x801D82Cu: goto L_801D82C;
    case 0x801D82Eu: goto L_801D82E;
    case 0x801D830u: goto L_801D830;
    case 0x801D832u: goto L_801D832;
    case 0x801D834u: goto L_801D834;
    case 0x801D836u: goto L_801D836;
    case 0x801D838u: goto L_801D838;
    case 0x801D83Au: goto L_801D83A;
    case 0x801D83Cu: goto L_801D83C;
    case 0x801D83Eu: goto L_801D83E;
    case 0x801D840u: goto L_801D840;
    case 0x801D842u: goto L_801D842;
    case 0x801D844u: goto L_801D844;
    case 0x801D846u: goto L_801D846;
    case 0x801D848u: goto L_801D848;
    default: goto bad;
    }
L_801D824: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801D826: cyc -= 2; r1 = 0x8100204u;
L_801D828: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D82A: cyc -= 2; ADDS(r0, r0, r1);
L_801D82C: cyc -= 2; r4 = ldr32(r0 + 0);
L_801D82E: cyc -= 2; r6 = 0x80u; NZ(r6);
L_801D830: cyc -= 2; { u32 v = r6; fc = (v >> 14) & 1; r6 = v << 18; NZ(r6); }
L_801D832: cyc -= 2; r5 = 0x40000D4u;
L_801D834: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801D836: cyc -= 2; r1 = rd8(r4 + 3);
L_801D838: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801D83A: cyc -= 2; r1 &= r0; NZ(r1);
L_801D83C: cyc -= 2; CMP(r1, 0xDu);
L_801D83E: cyc -= 2; if (fz) { pc = 0x801D8CCu; goto out; }
L_801D840: cyc -= 2; CMP(r1, 0xDu);
L_801D842: cyc -= 2; if (fc && !fz) { pc = 0x801D854u; goto out; }
L_801D844: cyc -= 2; CMP(r1, 0x7u);
L_801D846: cyc -= 2; if (fz) { pc = 0x801D87Au; goto out; }
L_801D848: cyc -= 2; { pc = 0x801D86Eu; goto out; }
    pc = 0x801D84Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_419(void)
{
    REGS();
    switch (pc) {
    case 0x801D854u: goto L_801D854;
    case 0x801D856u: goto L_801D856;
    case 0x801D858u: goto L_801D858;
    case 0x801D85Au: goto L_801D85A;
    case 0x801D85Cu: goto L_801D85C;
    case 0x801D85Eu: goto L_801D85E;
    case 0x801D860u: goto L_801D860;
    case 0x801D862u: goto L_801D862;
    case 0x801D864u: goto L_801D864;
    case 0x801D866u: goto L_801D866;
    case 0x801D868u: goto L_801D868;
    case 0x801D86Au: goto L_801D86A;
    case 0x801D86Cu: goto L_801D86C;
    case 0x801D86Eu: goto L_801D86E;
    case 0x801D870u: goto L_801D870;
    case 0x801D872u: goto L_801D872;
    case 0x801D874u: goto L_801D874;
    case 0x801D876u: goto L_801D876;
    case 0x801D878u: goto L_801D878;
    case 0x801D87Au: goto L_801D87A;
    case 0x801D87Cu: goto L_801D87C;
    case 0x801D87Eu: goto L_801D87E;
    case 0x801D880u: goto L_801D880;
    case 0x801D882u: goto L_801D882;
    case 0x801D884u: goto L_801D884;
    case 0x801D886u: goto L_801D886;
    case 0x801D888u: goto L_801D888;
    case 0x801D88Au: goto L_801D88A;
    case 0x801D88Cu: goto L_801D88C;
    case 0x801D88Eu: goto L_801D88E;
    case 0x801D890u: goto L_801D890;
    case 0x801D892u: goto L_801D892;
    case 0x801D894u: goto L_801D894;
    case 0x801D896u: goto L_801D896;
    case 0x801D898u: goto L_801D898;
    case 0x801D89Au: goto L_801D89A;
    case 0x801D89Cu: goto L_801D89C;
    default: goto bad;
    }
L_801D854: cyc -= 2; CMP(r1, 0xEu);
L_801D856: cyc -= 2; if (fz) goto L_801D85E;
L_801D858: cyc -= 2; CMP(r1, 0xFu);
L_801D85A: cyc -= 2; if (fz) goto L_801D866;
L_801D85C: cyc -= 2; goto L_801D86E;
L_801D85E: cyc -= 2; r0 = rd8(r6 + 7);
L_801D860: cyc -= 2; CMP(r0, 0x1u);
L_801D862: cyc -= 2; if (!fc || fz) goto L_801D876;
L_801D864: cyc -= 2; goto L_801D87A;
L_801D866: cyc -= 2; r0 = rd8(r6 + 7);
L_801D868: cyc -= 2; CMP(r0, 0x0u);
L_801D86A: cyc -= 2; if (fz) goto L_801D876;
L_801D86C: cyc -= 2; goto L_801D87A;
L_801D86E: cyc -= 2; r0 = rd8(r6 + 7);
L_801D870: cyc -= 2; CMP(r1, r0);
L_801D872: cyc -= 2; if (!fz) goto L_801D876;
L_801D874: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801D876: cyc -= 2; CMP(r2, 0x0u);
L_801D878: cyc -= 2; if (fz) { pc = 0x801D8C0u; goto out; }
L_801D87A: cyc -= 2; r0 = ldr32(r4 + 0);
L_801D87C: cyc -= 2; r1 = 0xFFFFFFu;
L_801D87E: cyc -= 2; r0 &= r1; NZ(r0);
L_801D880: cyc -= 2; r1 = 0x85A23D0u;
L_801D882: cyc -= 2; ADDS(r2, r0, r1);
L_801D884: cyc -= 2; r1 = ldr32(r4 + 4);
L_801D886: cyc -= 2; r0 = ldr32(r4 + 8);
L_801D888: cyc -= 2; r3 = 0x80u; NZ(r3);
L_801D88A: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_801D88C: cyc -= 2; CMP(r0, 0x0u);
L_801D88E: cyc -= 2; if (fn == fv) { pc = 0x801D8B4u; goto out; }
L_801D890: cyc -= 2; r0 = 0x5FFFFFFu;
L_801D892: cyc -= 2; CMP(r1, r0);
L_801D894: cyc -= 2; if (!fc || fz) { pc = 0x801D8ACu; goto out; }
L_801D896: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D898: cyc -= 2; r14 = 0x80B089Cu;
L_801D89A: cyc -= 2; { u32 t = r14 + 412; r14 = 0x801D89Du; pc = t & ~1u; goto out; }
L_801D89C: cyc -= 2; { pc = 0x801D8C0u; goto out; }
    pc = 0x801D89Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_420(void)
{
    REGS();
    switch (pc) {
    case 0x801D8ACu: goto L_801D8AC;
    case 0x801D8AEu: goto L_801D8AE;
    case 0x801D8B0u: goto L_801D8B0;
    case 0x801D8B2u: goto L_801D8B2;
    case 0x801D8B4u: goto L_801D8B4;
    case 0x801D8B6u: goto L_801D8B6;
    case 0x801D8B8u: goto L_801D8B8;
    case 0x801D8BAu: goto L_801D8BA;
    case 0x801D8BCu: goto L_801D8BC;
    case 0x801D8BEu: goto L_801D8BE;
    case 0x801D8C0u: goto L_801D8C0;
    case 0x801D8C2u: goto L_801D8C2;
    case 0x801D8C4u: goto L_801D8C4;
    case 0x801D8C6u: goto L_801D8C6;
    case 0x801D8C8u: goto L_801D8C8;
    case 0x801D8CAu: goto L_801D8CA;
    case 0x801D8CCu: goto L_801D8CC;
    default: goto bad;
    }
L_801D8AC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801D8AE: cyc -= 2; r14 = 0x80B08B2u;
L_801D8B0: cyc -= 2; { u32 t = r14 + 394; r14 = 0x801D8B3u; pc = t & ~1u; goto out; }
L_801D8B2: cyc -= 2; goto L_801D8C0;
L_801D8B4: cyc -= 2; w32(r5 + 0, r2);
L_801D8B6: cyc -= 2; w32(r5 + 4, r1);
L_801D8B8: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801D8BA: cyc -= 2; r0 |= r3; NZ(r0);
L_801D8BC: cyc -= 2; w32(r5 + 8, r0);
L_801D8BE: cyc -= 2; r0 = ldr32(r5 + 8);
L_801D8C0: cyc -= 2; r1 = rd8(r4 + 3);
L_801D8C2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801D8C4: cyc -= 2; r1 &= r0; NZ(r1);
L_801D8C6: cyc -= 2; ADDS(r4, r4, 0xCu);
L_801D8C8: cyc -= 2; CMP(r1, 0x0u);
L_801D8CA: cyc -= 2; if (!fz) { pc = 0x801D834u; goto out; }
L_801D8CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D8CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_421(void)
{
    REGS();
    switch (pc) {
    case 0x801D8D0u: goto L_801D8D0;
    case 0x801D8D2u: goto L_801D8D2;
    case 0x801D8D4u: goto L_801D8D4;
    case 0x801D8D6u: goto L_801D8D6;
    case 0x801D8D8u: goto L_801D8D8;
    case 0x801D8DAu: goto L_801D8DA;
    case 0x801D8DCu: goto L_801D8DC;
    case 0x801D8DEu: goto L_801D8DE;
    case 0x801D8E0u: goto L_801D8E0;
    case 0x801D8E2u: goto L_801D8E2;
    case 0x801D8E4u: goto L_801D8E4;
    case 0x801D8E6u: goto L_801D8E6;
    case 0x801D8E8u: goto L_801D8E8;
    case 0x801D8EAu: goto L_801D8EA;
    case 0x801D8ECu: goto L_801D8EC;
    case 0x801D8EEu: goto L_801D8EE;
    case 0x801D8F0u: goto L_801D8F0;
    case 0x801D8F2u: goto L_801D8F2;
    case 0x801D8F4u: goto L_801D8F4;
    case 0x801D8F6u: goto L_801D8F6;
    case 0x801D8F8u: goto L_801D8F8;
    case 0x801D8FAu: goto L_801D8FA;
    case 0x801D8FCu: goto L_801D8FC;
    case 0x801D8FEu: goto L_801D8FE;
    case 0x801D900u: goto L_801D900;
    case 0x801D902u: goto L_801D902;
    case 0x801D904u: goto L_801D904;
    case 0x801D906u: goto L_801D906;
    case 0x801D908u: goto L_801D908;
    case 0x801D90Au: goto L_801D90A;
    case 0x801D90Cu: goto L_801D90C;
    case 0x801D90Eu: goto L_801D90E;
    default: goto bad;
    }
L_801D8D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D8D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801D8D4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801D8D6: cyc -= 2; ADDS(r6, r2, 0x0u);
L_801D8D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801D8DA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_801D8DC: cyc -= 2; r0 &= r3; NZ(r0);
L_801D8DE: cyc -= 2; r1 = 0x20u; NZ(r1);
L_801D8E0: cyc -= 2; r12 = r1;
L_801D8E2: cyc -= 2; CMP(r0, 0x0u);
L_801D8E4: cyc -= 2; if (fz) goto L_801D8EA;
L_801D8E6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_801D8E8: cyc -= 2; r12 = r0;
L_801D8EA: cyc -= 2; r0 = 0x7FFFu;
L_801D8EC: cyc -= 2; r3 &= r0; NZ(r3);
L_801D8EE: cyc -= 2; r1 = 0x40000D4u;
L_801D8F0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801D8F2: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_801D8F4: cyc -= 2; r2 |= r6; NZ(r2);
L_801D8F6: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_801D8F8: cyc -= 2; r0 = r12;
L_801D8FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_801D8FC: cyc -= 2; w32(r1 + 0, r4);
L_801D8FE: cyc -= 2; w32(r1 + 4, r5);
L_801D900: cyc -= 2; w32(r1 + 8, r2);
L_801D902: cyc -= 2; r0 = ldr32(r1 + 8);
L_801D904: cyc -= 2; ADDS(r4, r4, r7);
L_801D906: cyc -= 2; ADDS(r5, r5, r6);
L_801D908: cyc -= 2; SUBS(r3, r3, 0x1u);
L_801D90A: cyc -= 2; CMP(r3, 0x0u);
L_801D90C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801D8FCu; goto out; } goto L_801D8FC; }
L_801D90E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801D910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_422(void)
{
    REGS();
    switch (pc) {
    case 0x801D918u: goto L_801D918;
    case 0x801D91Au: goto L_801D91A;
    case 0x801D91Cu: goto L_801D91C;
    case 0x801D91Eu: goto L_801D91E;
    case 0x801D920u: goto L_801D920;
    case 0x801D922u: goto L_801D922;
    case 0x801D924u: goto L_801D924;
    case 0x801D926u: goto L_801D926;
    case 0x801D928u: goto L_801D928;
    case 0x801D92Au: goto L_801D92A;
    case 0x801D92Cu: goto L_801D92C;
    case 0x801D92Eu: goto L_801D92E;
    case 0x801D930u: goto L_801D930;
    case 0x801D932u: goto L_801D932;
    case 0x801D934u: goto L_801D934;
    case 0x801D936u: goto L_801D936;
    case 0x801D938u: goto L_801D938;
    case 0x801D93Au: goto L_801D93A;
    case 0x801D93Cu: goto L_801D93C;
    case 0x801D93Eu: goto L_801D93E;
    case 0x801D940u: goto L_801D940;
    case 0x801D942u: goto L_801D942;
    default: goto bad;
    }
L_801D918: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801D91A: cyc -= 2; r7 = r10;
L_801D91C: cyc -= 2; r6 = r9;
L_801D91E: cyc -= 2; r5 = r8_;
L_801D920: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801D922: cyc -= 2; r12 = r0;
L_801D924: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801D926: cyc -= 2; r12 = r12 + r0;
L_801D928: cyc -= 2; SUBS(r0, r0, 0x7u);
L_801D92A: cyc -= 2; r1 = r12;
L_801D92C: cyc -= 2; r1 &= r0; NZ(r1);
L_801D92E: cyc -= 2; r12 = r1;
L_801D930: cyc -= 2; r6 = 0x2035540u;
L_801D932: cyc -= 2; r9 = r6;
L_801D934: cyc -= 2; r7 = ldr16(r6 + 0);
L_801D936: cyc -= 2; r5 = 0x1u; NZ(r5);
L_801D938: cyc -= 2; r3 = 0x80u; NZ(r3);
L_801D93A: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_801D93C: cyc -= 2; r3 = r3 + r9;
L_801D93E: cyc -= 2; SUBS(r4, r3, r1);
L_801D940: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801D942: cyc -= 2; { pc = 0x801D95Eu; goto out; }
    pc = 0x801D944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_423(void)
{
    REGS();
    switch (pc) {
    case 0x801D948u: goto L_801D948;
    case 0x801D94Au: goto L_801D94A;
    case 0x801D94Cu: goto L_801D94C;
    case 0x801D94Eu: goto L_801D94E;
    case 0x801D950u: goto L_801D950;
    case 0x801D952u: goto L_801D952;
    case 0x801D954u: goto L_801D954;
    case 0x801D956u: goto L_801D956;
    case 0x801D958u: goto L_801D958;
    case 0x801D95Au: goto L_801D95A;
    case 0x801D95Cu: goto L_801D95C;
    case 0x801D95Eu: goto L_801D95E;
    case 0x801D960u: goto L_801D960;
    case 0x801D962u: goto L_801D962;
    case 0x801D964u: goto L_801D964;
    case 0x801D966u: goto L_801D966;
    case 0x801D968u: goto L_801D968;
    case 0x801D96Au: goto L_801D96A;
    case 0x801D96Cu: goto L_801D96C;
    case 0x801D96Eu: goto L_801D96E;
    case 0x801D970u: goto L_801D970;
    case 0x801D972u: goto L_801D972;
    case 0x801D974u: goto L_801D974;
    case 0x801D976u: goto L_801D976;
    case 0x801D978u: goto L_801D978;
    case 0x801D97Au: goto L_801D97A;
    case 0x801D97Cu: goto L_801D97C;
    case 0x801D97Eu: goto L_801D97E;
    case 0x801D980u: goto L_801D980;
    case 0x801D982u: goto L_801D982;
    case 0x801D984u: goto L_801D984;
    case 0x801D986u: goto L_801D986;
    case 0x801D988u: goto L_801D988;
    case 0x801D98Au: goto L_801D98A;
    case 0x801D98Cu: goto L_801D98C;
    case 0x801D98Eu: goto L_801D98E;
    case 0x801D990u: goto L_801D990;
    case 0x801D992u: goto L_801D992;
    default: goto bad;
    }
L_801D948: cyc -= 2; CMP(r1, r4);
L_801D94A: cyc -= 2; if (fc && !fz) goto L_801D950;
L_801D94C: cyc -= 2; CMP(r3, r0);
L_801D94E: cyc -= 2; if (!fc || fz) goto L_801D98A;
L_801D950: cyc -= 2; CMP(r4, r1);
L_801D952: cyc -= 2; if (fc && !fz) goto L_801D958;
L_801D954: cyc -= 2; CMP(r0, r3);
L_801D956: cyc -= 2; if (!fc || fz) goto L_801D98A;
L_801D958: cyc -= 2; ADDS(r0, r2, 0x1u);
L_801D95A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801D95C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_801D95E: cyc -= 2; CMP(r2, r7);
L_801D960: cyc -= 2; if (fc) goto L_801D982;
L_801D962: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D964: cyc -= 2; r0 = r0 + r9;
L_801D966: cyc -= 2; r1 = ldr16(r0 + 2);
L_801D968: cyc -= 2; r6 = 0x2035540u;
L_801D96A: cyc -= 2; ADDS(r1, r1, r6);
L_801D96C: cyc -= 2; r0 = ldr16(r0 + 4);
L_801D96E: cyc -= 2; ADDS(r0, r0, r6);
L_801D970: cyc -= 2; CMP(r1, r4);
L_801D972: cyc -= 2; if (fc && !fz) goto L_801D978;
L_801D974: cyc -= 2; CMP(r4, r0);
L_801D976: cyc -= 2; if (!fc || fz) goto L_801D98A;
L_801D978: cyc -= 2; CMP(r1, r3);
L_801D97A: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x801D948u; goto out; } goto L_801D948; }
L_801D97C: cyc -= 2; CMP(r3, r0);
L_801D97E: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x801D948u; goto out; } goto L_801D948; }
L_801D980: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801D982: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D984: cyc -= 2; r10 = r0;
L_801D986: cyc -= 2; CMP(r5, 0x0u);
L_801D988: cyc -= 2; if (!fz) { pc = 0x801DA10u; goto out; }
L_801D98A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801D98C: cyc -= 2; r8_ = r1;
L_801D98E: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_801D990: cyc -= 2; r10 = r6;
L_801D992: cyc -= 2; { pc = 0x801D9A8u; goto out; }
    pc = 0x801D994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_424(void)
{
    REGS();
    switch (pc) {
    case 0x801D998u: goto L_801D998;
    case 0x801D99Au: goto L_801D99A;
    case 0x801D99Cu: goto L_801D99C;
    case 0x801D99Eu: goto L_801D99E;
    case 0x801D9A0u: goto L_801D9A0;
    case 0x801D9A2u: goto L_801D9A2;
    case 0x801D9A4u: goto L_801D9A4;
    case 0x801D9A6u: goto L_801D9A6;
    case 0x801D9A8u: goto L_801D9A8;
    case 0x801D9AAu: goto L_801D9AA;
    case 0x801D9ACu: goto L_801D9AC;
    case 0x801D9AEu: goto L_801D9AE;
    case 0x801D9B0u: goto L_801D9B0;
    case 0x801D9B2u: goto L_801D9B2;
    case 0x801D9B4u: goto L_801D9B4;
    case 0x801D9B6u: goto L_801D9B6;
    case 0x801D9B8u: goto L_801D9B8;
    case 0x801D9BAu: goto L_801D9BA;
    case 0x801D9BCu: goto L_801D9BC;
    case 0x801D9BEu: goto L_801D9BE;
    case 0x801D9C0u: goto L_801D9C0;
    case 0x801D9C2u: goto L_801D9C2;
    case 0x801D9C4u: goto L_801D9C4;
    case 0x801D9C6u: goto L_801D9C6;
    case 0x801D9C8u: goto L_801D9C8;
    case 0x801D9CAu: goto L_801D9CA;
    default: goto bad;
    }
L_801D998: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801D99A: cyc -= 2; r0 = r8_;
L_801D99C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801D99E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801D9A0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801D9A2: cyc -= 2; r8_ = r0;
L_801D9A4: cyc -= 2; CMP(r8_, r7);
L_801D9A6: cyc -= 2; if (fc) { pc = 0x801DA0Cu; goto out; }
L_801D9A8: cyc -= 2; r1 = r8_;
L_801D9AA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D9AC: cyc -= 2; r0 = r0 + r9;
L_801D9AE: cyc -= 2; r0 = ldr16(r0 + 2);
L_801D9B0: cyc -= 2; r6 = 0x2035540u;
L_801D9B2: cyc -= 2; ADDS(r3, r0, r6);
L_801D9B4: cyc -= 2; r0 = r12;
L_801D9B6: cyc -= 2; SUBS(r4, r3, r0);
L_801D9B8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801D9BA: cyc -= 2; r0 = r10;
L_801D9BC: cyc -= 2; ADDS(r0, r0, 0x2u);
L_801D9BE: cyc -= 2; r0 = r0 + r9;
L_801D9C0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801D9C2: cyc -= 2; CMP(r4, r0);
L_801D9C4: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x801D99Au; goto out; } goto L_801D99A; }
L_801D9C6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_801D9C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801D9CA: cyc -= 2; { pc = 0x801D9E6u; goto out; }
    pc = 0x801D9CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_425(void)
{
    REGS();
    switch (pc) {
    case 0x801D9D0u: goto L_801D9D0;
    case 0x801D9D2u: goto L_801D9D2;
    case 0x801D9D4u: goto L_801D9D4;
    case 0x801D9D6u: goto L_801D9D6;
    case 0x801D9D8u: goto L_801D9D8;
    case 0x801D9DAu: goto L_801D9DA;
    case 0x801D9DCu: goto L_801D9DC;
    case 0x801D9DEu: goto L_801D9DE;
    case 0x801D9E0u: goto L_801D9E0;
    case 0x801D9E2u: goto L_801D9E2;
    case 0x801D9E4u: goto L_801D9E4;
    case 0x801D9E6u: goto L_801D9E6;
    case 0x801D9E8u: goto L_801D9E8;
    case 0x801D9EAu: goto L_801D9EA;
    case 0x801D9ECu: goto L_801D9EC;
    case 0x801D9EEu: goto L_801D9EE;
    case 0x801D9F0u: goto L_801D9F0;
    case 0x801D9F2u: goto L_801D9F2;
    case 0x801D9F4u: goto L_801D9F4;
    case 0x801D9F6u: goto L_801D9F6;
    case 0x801D9F8u: goto L_801D9F8;
    case 0x801D9FAu: goto L_801D9FA;
    case 0x801D9FCu: goto L_801D9FC;
    case 0x801D9FEu: goto L_801D9FE;
    case 0x801DA00u: goto L_801DA00;
    case 0x801DA02u: goto L_801DA02;
    case 0x801DA04u: goto L_801DA04;
    case 0x801DA06u: goto L_801DA06;
    case 0x801DA08u: goto L_801DA08;
    case 0x801DA0Au: goto L_801DA0A;
    case 0x801DA0Cu: goto L_801DA0C;
    case 0x801DA0Eu: goto L_801DA0E;
    case 0x801DA10u: goto L_801DA10;
    case 0x801DA12u: goto L_801DA12;
    case 0x801DA14u: goto L_801DA14;
    case 0x801DA16u: goto L_801DA16;
    case 0x801DA18u: goto L_801DA18;
    case 0x801DA1Au: goto L_801DA1A;
    case 0x801DA1Cu: goto L_801DA1C;
    case 0x801DA1Eu: goto L_801DA1E;
    case 0x801DA20u: goto L_801DA20;
    case 0x801DA22u: goto L_801DA22;
    case 0x801DA24u: goto L_801DA24;
    case 0x801DA26u: goto L_801DA26;
    case 0x801DA28u: goto L_801DA28;
    case 0x801DA2Au: goto L_801DA2A;
    case 0x801DA2Cu: goto L_801DA2C;
    case 0x801DA2Eu: goto L_801DA2E;
    case 0x801DA30u: goto L_801DA30;
    case 0x801DA32u: goto L_801DA32;
    default: goto bad;
    }
L_801D9D0: cyc -= 2; CMP(r1, r4);
L_801D9D2: cyc -= 2; if (fc && !fz) goto L_801D9D8;
L_801D9D4: cyc -= 2; CMP(r3, r0);
L_801D9D6: cyc -= 2; if (!fc || fz) { pc = 0x801D998u; goto out; }
L_801D9D8: cyc -= 2; CMP(r4, r1);
L_801D9DA: cyc -= 2; if (fc && !fz) goto L_801D9E0;
L_801D9DC: cyc -= 2; CMP(r0, r3);
L_801D9DE: cyc -= 2; if (!fc || fz) { pc = 0x801D998u; goto out; }
L_801D9E0: cyc -= 2; ADDS(r0, r2, 0x1u);
L_801D9E2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801D9E4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_801D9E6: cyc -= 2; CMP(r2, r7);
L_801D9E8: cyc -= 2; if (fc) goto L_801DA08;
L_801D9EA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801D9EC: cyc -= 2; r0 = r0 + r9;
L_801D9EE: cyc -= 2; r1 = ldr16(r0 + 2);
L_801D9F0: cyc -= 2; ADDS(r1, r1, r6);
L_801D9F2: cyc -= 2; r0 = ldr16(r0 + 4);
L_801D9F4: cyc -= 2; ADDS(r0, r0, r6);
L_801D9F6: cyc -= 2; CMP(r1, r4);
L_801D9F8: cyc -= 2; if (fc && !fz) goto L_801D9FE;
L_801D9FA: cyc -= 2; CMP(r4, r0);
L_801D9FC: cyc -= 2; if (!fc) { pc = 0x801D998u; goto out; }
L_801D9FE: cyc -= 2; CMP(r1, r3);
L_801DA00: cyc -= 2; if (fc) { if (cyc <= 0) { pc = 0x801D9D0u; goto out; } goto L_801D9D0; }
L_801DA02: cyc -= 2; CMP(r3, r0);
L_801DA04: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x801D9D0u; goto out; } goto L_801D9D0; }
L_801DA06: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801DA08: cyc -= 2; CMP(r5, 0x0u);
L_801DA0A: cyc -= 2; if (fz) { pc = 0x801D99Au; goto out; }
L_801DA0C: cyc -= 2; CMP(r5, 0x0u);
L_801DA0E: cyc -= 2; if (fz) { pc = 0x801DA38u; goto out; }
L_801DA10: cyc -= 2; r0 = 0x2035542u;
L_801DA12: cyc -= 2; r1 = r10;
L_801DA14: cyc -= 2; ADDS(r2, r1, r0);
L_801DA16: cyc -= 2; SUBS(r3, r0, 0x2u);
L_801DA18: cyc -= 2; SUBS(r1, r4, r3);
L_801DA1A: cyc -= 2; w16(r2 + 0, r1);
L_801DA1C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_801DA1E: cyc -= 2; r0 = r0 + r10;
L_801DA20: cyc -= 2; r1 = r1 + r12;
L_801DA22: cyc -= 2; w16(r0 + 0, r1);
L_801DA24: cyc -= 2; ADDS(r0, r7, 0x1u);
L_801DA26: cyc -= 2; w16(r3 + 0, r0);
L_801DA28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801DA2A: cyc -= 2; r1 = r12;
L_801DA2C: cyc -= 2; r14 = 0x801CA30u;
L_801DA2E: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x801DA31u; pc = t & ~1u; goto out; }
L_801DA30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801DA32: cyc -= 2; { pc = 0x801DA3Au; goto out; }
    pc = 0x801DA34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_426(void)
{
    REGS();
    switch (pc) {
    case 0x801DA38u: goto L_801DA38;
    case 0x801DA3Au: goto L_801DA3A;
    case 0x801DA3Cu: goto L_801DA3C;
    case 0x801DA3Eu: goto L_801DA3E;
    case 0x801DA40u: goto L_801DA40;
    case 0x801DA42u: goto L_801DA42;
    case 0x801DA44u: goto L_801DA44;
    case 0x801DA46u: goto L_801DA46;
    case 0x801DA48u: goto L_801DA48;
    case 0x801DA4Au: goto L_801DA4A;
    case 0x801DA4Cu: goto L_801DA4C;
    case 0x801DA4Eu: goto L_801DA4E;
    case 0x801DA50u: goto L_801DA50;
    case 0x801DA52u: goto L_801DA52;
    case 0x801DA54u: goto L_801DA54;
    case 0x801DA56u: goto L_801DA56;
    case 0x801DA58u: goto L_801DA58;
    case 0x801DA5Au: goto L_801DA5A;
    case 0x801DA5Cu: goto L_801DA5C;
    case 0x801DA5Eu: goto L_801DA5E;
    case 0x801DA60u: goto L_801DA60;
    case 0x801DA62u: goto L_801DA62;
    case 0x801DA64u: goto L_801DA64;
    case 0x801DA66u: goto L_801DA66;
    case 0x801DA68u: goto L_801DA68;
    case 0x801DA6Au: goto L_801DA6A;
    case 0x801DA6Cu: goto L_801DA6C;
    case 0x801DA6Eu: goto L_801DA6E;
    case 0x801DA70u: goto L_801DA70;
    case 0x801DA72u: goto L_801DA72;
    case 0x801DA74u: goto L_801DA74;
    case 0x801DA76u: goto L_801DA76;
    case 0x801DA78u: goto L_801DA78;
    case 0x801DA7Au: goto L_801DA7A;
    default: goto bad;
    }
L_801DA38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801DA3A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801DA3C: cyc -= 2; r8_ = r3;
L_801DA3E: cyc -= 2; r9 = r4;
L_801DA40: cyc -= 2; r10 = r5;
L_801DA42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801DA44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801DA46: cyc -= 2; r3 = 0x2035540u;
L_801DA48: cyc -= 2; SUBS(r1, r0, r3);
L_801DA4A: cyc -= 2; r0 = 0xFFFu;
L_801DA4C: cyc -= 2; CMP(r1, r0);
L_801DA4E: cyc -= 2; if (fc && !fz) { pc = 0x801DAACu; goto out; }
L_801DA50: cyc -= 2; ADDS(r4, r3, 0x0u);
L_801DA52: cyc -= 2; r5 = ldr16(r4 + 0);
L_801DA54: cyc -= 2; ADDS(r4, r4, 0x2u);
L_801DA56: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801DA58: cyc -= 2; CMP(r2, r5);
L_801DA5A: cyc -= 2; if (fc) { pc = 0x801DAACu; goto out; }
L_801DA5C: cyc -= 2; r0 = ldr16(r4 + 0);
L_801DA5E: cyc -= 2; CMP(r0, r1);
L_801DA60: cyc -= 2; if (!fz) { pc = 0x801DA84u; goto out; }
L_801DA62: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DA64: cyc -= 2; SUBS(r1, r3, 0x2u);
L_801DA66: cyc -= 2; ADDS(r0, r0, r1);
L_801DA68: cyc -= 2; r1 = ldr16(r0 + 0);
L_801DA6A: cyc -= 2; w16(r4 + 0, r1);
L_801DA6C: cyc -= 2; w16(r0 + 0, r2);
L_801DA6E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_801DA70: cyc -= 2; r1 = ldr16(r0 + 0);
L_801DA72: cyc -= 2; w16(r4 + 2, r1);
L_801DA74: cyc -= 2; w16(r0 + 0, r2);
L_801DA76: cyc -= 2; SUBS(r0, r5, 0x1u);
L_801DA78: cyc -= 2; w16(r3 + 0, r0);
L_801DA7A: cyc -= 2; { pc = 0x801DAACu; goto out; }
    pc = 0x801DA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_427(void)
{
    REGS();
    switch (pc) {
    case 0x801DA84u: goto L_801DA84;
    case 0x801DA86u: goto L_801DA86;
    case 0x801DA88u: goto L_801DA88;
    case 0x801DA8Au: goto L_801DA8A;
    case 0x801DA8Cu: goto L_801DA8C;
    case 0x801DA8Eu: goto L_801DA8E;
    case 0x801DA90u: goto L_801DA90;
    case 0x801DA92u: goto L_801DA92;
    case 0x801DA94u: goto L_801DA94;
    case 0x801DA96u: goto L_801DA96;
    case 0x801DA98u: goto L_801DA98;
    case 0x801DA9Au: goto L_801DA9A;
    case 0x801DA9Cu: goto L_801DA9C;
    case 0x801DA9Eu: goto L_801DA9E;
    case 0x801DAA0u: goto L_801DAA0;
    case 0x801DAA2u: goto L_801DAA2;
    case 0x801DAA4u: goto L_801DAA4;
    case 0x801DAA6u: goto L_801DAA6;
    case 0x801DAA8u: goto L_801DAA8;
    case 0x801DAAAu: goto L_801DAAA;
    case 0x801DAACu: goto L_801DAAC;
    default: goto bad;
    }
L_801DA84: cyc -= 2; ADDS(r4, r4, 0x4u);
L_801DA86: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801DA88: cyc -= 2; CMP(r2, r5);
L_801DA8A: cyc -= 2; if (fc) goto L_801DAAC;
L_801DA8C: cyc -= 2; r0 = ldr16(r4 + 0);
L_801DA8E: cyc -= 2; CMP(r0, r1);
L_801DA90: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801DA84u; goto out; } goto L_801DA84; }
L_801DA92: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801DA94: cyc -= 2; r3 = 0x203553Eu;
L_801DA96: cyc -= 2; ADDS(r1, r1, r3);
L_801DA98: cyc -= 2; r0 = ldr16(r1 + 0);
L_801DA9A: cyc -= 2; w16(r4 + 0, r0);
L_801DA9C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801DA9E: cyc -= 2; w16(r1 + 0, r2);
L_801DAA0: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801DAA2: cyc -= 2; r0 = ldr16(r1 + 0);
L_801DAA4: cyc -= 2; w16(r4 + 2, r0);
L_801DAA6: cyc -= 2; w16(r1 + 0, r2);
L_801DAA8: cyc -= 2; SUBS(r0, r5, 0x1u);
L_801DAAA: cyc -= 2; w16(r3 + 2, r0);
L_801DAAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DAAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_428(void)
{
    REGS();
    switch (pc) {
    case 0x801DAB4u: goto L_801DAB4;
    case 0x801DAB6u: goto L_801DAB6;
    case 0x801DAB8u: goto L_801DAB8;
    case 0x801DABAu: goto L_801DABA;
    case 0x801DABCu: goto L_801DABC;
    case 0x801DABEu: goto L_801DABE;
    case 0x801DAC0u: goto L_801DAC0;
    default: goto bad;
    }
L_801DAB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801DAB6: cyc -= 2; r0 = 0x2035540u;
L_801DAB8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801DABA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801DABC: cyc -= 2; r14 = 0x801CAC0u;
L_801DABE: cyc -= 2; { u32 t = r14 + 2984; r14 = 0x801DAC1u; pc = t & ~1u; goto out; }
L_801DAC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DAC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_429(void)
{
    REGS();
    switch (pc) {
    case 0x801DAC8u: goto L_801DAC8;
    case 0x801DACAu: goto L_801DACA;
    case 0x801DACCu: goto L_801DACC;
    case 0x801DACEu: goto L_801DACE;
    case 0x801DAD0u: goto L_801DAD0;
    case 0x801DAD2u: goto L_801DAD2;
    case 0x801DAD4u: goto L_801DAD4;
    case 0x801DAD6u: goto L_801DAD6;
    case 0x801DAD8u: goto L_801DAD8;
    case 0x801DADAu: goto L_801DADA;
    case 0x801DADCu: goto L_801DADC;
    case 0x801DADEu: goto L_801DADE;
    case 0x801DAE0u: goto L_801DAE0;
    case 0x801DAE2u: goto L_801DAE2;
    case 0x801DAE4u: goto L_801DAE4;
    case 0x801DAE6u: goto L_801DAE6;
    case 0x801DAE8u: goto L_801DAE8;
    case 0x801DAEAu: goto L_801DAEA;
    case 0x801DAECu: goto L_801DAEC;
    case 0x801DAEEu: goto L_801DAEE;
    case 0x801DAF0u: goto L_801DAF0;
    case 0x801DAF2u: goto L_801DAF2;
    case 0x801DAF4u: goto L_801DAF4;
    case 0x801DAF6u: goto L_801DAF6;
    case 0x801DAF8u: goto L_801DAF8;
    case 0x801DAFAu: goto L_801DAFA;
    case 0x801DAFCu: goto L_801DAFC;
    case 0x801DAFEu: goto L_801DAFE;
    case 0x801DB00u: goto L_801DB00;
    case 0x801DB02u: goto L_801DB02;
    case 0x801DB04u: goto L_801DB04;
    case 0x801DB06u: goto L_801DB06;
    case 0x801DB08u: goto L_801DB08;
    case 0x801DB0Au: goto L_801DB0A;
    case 0x801DB0Cu: goto L_801DB0C;
    case 0x801DB0Eu: goto L_801DB0E;
    case 0x801DB10u: goto L_801DB10;
    case 0x801DB12u: goto L_801DB12;
    case 0x801DB14u: goto L_801DB14;
    case 0x801DB16u: goto L_801DB16;
    case 0x801DB18u: goto L_801DB18;
    case 0x801DB1Au: goto L_801DB1A;
    case 0x801DB1Cu: goto L_801DB1C;
    case 0x801DB1Eu: goto L_801DB1E;
    case 0x801DB20u: goto L_801DB20;
    default: goto bad;
    }
L_801DAC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801DACA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801DACC: cyc -= 2; r1 = 0x3001000u;
L_801DACE: cyc -= 2; r0 = rd8(r1 + 0);
L_801DAD0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801DAD2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801DAD4: cyc -= 2; w8(r1 + 0, r0);
L_801DAD6: cyc -= 2; r0 = 0x3003DE0u;
L_801DAD8: cyc -= 2; w8(r0 + 0, r3);
L_801DADA: cyc -= 2; r0 = 0x3000FD0u;
L_801DADC: cyc -= 2; w8(r0 + 0, r3);
L_801DADE: cyc -= 2; r5 = 0x3000F50u;
L_801DAE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801DAE2: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_801DAE4: cyc -= 2; w8(r0 + 0, r3);
L_801DAE6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801DAE8: cyc -= 2; w8(r0 + 0, r3);
L_801DAEA: cyc -= 2; r1 = 0x40000B0u;
L_801DAEC: cyc -= 2; r2 = ldr16(r1 + 10);
L_801DAEE: cyc -= 2; r0 = 0xC5FFu;
L_801DAF0: cyc -= 2; r0 &= r2; NZ(r0);
L_801DAF2: cyc -= 2; w16(r1 + 10, r0);
L_801DAF4: cyc -= 2; r2 = ldr16(r1 + 10);
L_801DAF6: cyc -= 2; r0 = 0x7FFFu;
L_801DAF8: cyc -= 2; r0 &= r2; NZ(r0);
L_801DAFA: cyc -= 2; w16(r1 + 10, r0);
L_801DAFC: cyc -= 2; r0 = ldr16(r1 + 10);
L_801DAFE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801DB00: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_801DB02: cyc -= 2; w16(r0 + 0, r3);
L_801DB04: cyc -= 2; r14 = 0x801DB08u;
L_801DB06: cyc -= 2; { u32 t = r14 + 64; r14 = 0x801DB09u; pc = t & ~1u; goto out; }
L_801DB08: cyc -= 2; r14 = 0x801DB0Cu;
L_801DB0A: cyc -= 2; { u32 t = r14 + 96; r14 = 0x801DB0Du; pc = t & ~1u; goto out; }
L_801DB0C: cyc -= 2; r0 = 0x600C000u;
L_801DB0E: cyc -= 2; r1 = 0x20u; NZ(r1);
L_801DB10: cyc -= 2; r14 = 0x801CB14u;
L_801DB12: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x801DB15u; pc = t & ~1u; goto out; }
L_801DB14: cyc -= 2; r0 = 0x2034CB0u;
L_801DB16: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801DB18: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801DB1A: cyc -= 2; r14 = 0x801CB1Eu;
L_801DB1C: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x801DB1Fu; pc = t & ~1u; goto out; }
L_801DB1E: cyc -= 2; w16(r5 + 14, r4);
L_801DB20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_430(void)
{
    REGS();
    switch (pc) {
    case 0x801DB48u: goto L_801DB48;
    case 0x801DB4Au: goto L_801DB4A;
    case 0x801DB4Cu: goto L_801DB4C;
    case 0x801DB4Eu: goto L_801DB4E;
    case 0x801DB50u: goto L_801DB50;
    case 0x801DB52u: goto L_801DB52;
    case 0x801DB54u: goto L_801DB54;
    case 0x801DB56u: goto L_801DB56;
    case 0x801DB58u: goto L_801DB58;
    case 0x801DB5Au: goto L_801DB5A;
    case 0x801DB5Cu: goto L_801DB5C;
    case 0x801DB5Eu: goto L_801DB5E;
    case 0x801DB60u: goto L_801DB60;
    case 0x801DB62u: goto L_801DB62;
    case 0x801DB64u: goto L_801DB64;
    case 0x801DB66u: goto L_801DB66;
    default: goto bad;
    }
L_801DB48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801DB4A: cyc -= 2; r3 = 0x3000020u;
L_801DB4C: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_801DB4E: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_801DB50: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801DB52: cyc -= 2; r4 = 0xA8u; NZ(r4);
L_801DB54: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_801DB56: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801DB58: cyc -= 2; w16(r3 + 0, r2);
L_801DB5A: cyc -= 2; ADDS(r3, r3, 0x8u);
L_801DB5C: cyc -= 2; w16(r1 + 0, r2);
L_801DB5E: cyc -= 2; ADDS(r1, r1, 0x8u);
L_801DB60: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801DB62: cyc -= 2; CMP(r0, 0x0u);
L_801DB64: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801DB58u; goto out; } goto L_801DB58; }
L_801DB66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DB68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_431(void)
{
    REGS();
    switch (pc) {
    case 0x801DB6Cu: goto L_801DB6C;
    case 0x801DB6Eu: goto L_801DB6E;
    case 0x801DB70u: goto L_801DB70;
    case 0x801DB72u: goto L_801DB72;
    case 0x801DB74u: goto L_801DB74;
    case 0x801DB76u: goto L_801DB76;
    case 0x801DB78u: goto L_801DB78;
    case 0x801DB7Au: goto L_801DB7A;
    case 0x801DB7Cu: goto L_801DB7C;
    case 0x801DB7Eu: goto L_801DB7E;
    case 0x801DB80u: goto L_801DB80;
    case 0x801DB82u: goto L_801DB82;
    case 0x801DB84u: goto L_801DB84;
    case 0x801DB86u: goto L_801DB86;
    case 0x801DB88u: goto L_801DB88;
    case 0x801DB8Au: goto L_801DB8A;
    case 0x801DB8Cu: goto L_801DB8C;
    case 0x801DB8Eu: goto L_801DB8E;
    case 0x801DB90u: goto L_801DB90;
    case 0x801DB92u: goto L_801DB92;
    case 0x801DB94u: goto L_801DB94;
    case 0x801DB96u: goto L_801DB96;
    case 0x801DB98u: goto L_801DB98;
    case 0x801DB9Au: goto L_801DB9A;
    case 0x801DB9Cu: goto L_801DB9C;
    case 0x801DB9Eu: goto L_801DB9E;
    case 0x801DBA0u: goto L_801DBA0;
    case 0x801DBA2u: goto L_801DBA2;
    default: goto bad;
    }
L_801DB6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801DB6E: cyc -= 2; r4 = 0x3000F50u;
L_801DB70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801DB72: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_801DB74: cyc -= 2; r14 = 0x801CB78u;
L_801DB76: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x801DB79u; pc = t & ~1u; goto out; }
L_801DB78: cyc -= 2; r0 = 0x2034CB0u;
L_801DB7A: cyc -= 2; w32(r4 + 16, r0);
L_801DB7C: cyc -= 2; r0 = 0x1F0Cu;
L_801DB7E: cyc -= 2; w16(r4 + 8, r0);
L_801DB80: cyc -= 2; r0 = 0x2021F30u;
L_801DB82: cyc -= 2; w32(r4 + 28, r0);
L_801DB84: cyc -= 2; r0 = 0x1C01u;
L_801DB86: cyc -= 2; w16(r4 + 20, r0);
L_801DB88: cyc -= 2; r0 = 0x20344B0u;
L_801DB8A: cyc -= 2; w32(r4 + 40, r0);
L_801DB8C: cyc -= 2; r0 = 0x1D02u;
L_801DB8E: cyc -= 2; w16(r4 + 32, r0);
L_801DB90: cyc -= 2; r0 = 0x2001A40u;
L_801DB92: cyc -= 2; w32(r4 + 52, r0);
L_801DB94: cyc -= 2; r0 = 0x1E03u;
L_801DB96: cyc -= 2; w16(r4 + 44, r0);
L_801DB98: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801DB9A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801DB9C: cyc -= 2; w16(r4 + 0, r0);
L_801DB9E: cyc -= 2; r0 = 0xFFFFu;
L_801DBA0: cyc -= 2; w16(r4 + 6, r0);
L_801DBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_432(void)
{
    REGS();
    switch (pc) {
    case 0x801DBCCu: goto L_801DBCC;
    case 0x801DBCEu: goto L_801DBCE;
    case 0x801DBD0u: goto L_801DBD0;
    case 0x801DBD2u: goto L_801DBD2;
    default: goto bad;
    }
L_801DBCC: cyc -= 2; r0 = 0x30010A0u;
L_801DBCE: cyc -= 2; r0 = ldr16(r0 + 30);
L_801DBD0: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v >> 11; NZ(r0); }
L_801DBD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801DBD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_433(void)
{
    REGS();
    switch (pc) {
    case 0x801DBD8u: goto L_801DBD8;
    case 0x801DBDAu: goto L_801DBDA;
    case 0x801DBDCu: goto L_801DBDC;
    case 0x801DBDEu: goto L_801DBDE;
    case 0x801DBE0u: goto L_801DBE0;
    case 0x801DBE2u: goto L_801DBE2;
    case 0x801DBE4u: goto L_801DBE4;
    case 0x801DBE6u: goto L_801DBE6;
    case 0x801DBE8u: goto L_801DBE8;
    case 0x801DBEAu: goto L_801DBEA;
    case 0x801DBECu: goto L_801DBEC;
    case 0x801DBEEu: goto L_801DBEE;
    case 0x801DBF0u: goto L_801DBF0;
    case 0x801DBF2u: goto L_801DBF2;
    case 0x801DBF4u: goto L_801DBF4;
    case 0x801DBF6u: goto L_801DBF6;
    case 0x801DBF8u: goto L_801DBF8;
    case 0x801DBFAu: goto L_801DBFA;
    case 0x801DBFCu: goto L_801DBFC;
    case 0x801DBFEu: goto L_801DBFE;
    case 0x801DC00u: goto L_801DC00;
    case 0x801DC02u: goto L_801DC02;
    case 0x801DC04u: goto L_801DC04;
    case 0x801DC06u: goto L_801DC06;
    case 0x801DC08u: goto L_801DC08;
    case 0x801DC0Au: goto L_801DC0A;
    case 0x801DC0Cu: goto L_801DC0C;
    case 0x801DC0Eu: goto L_801DC0E;
    case 0x801DC10u: goto L_801DC10;
    case 0x801DC12u: goto L_801DC12;
    case 0x801DC14u: goto L_801DC14;
    case 0x801DC16u: goto L_801DC16;
    case 0x801DC18u: goto L_801DC18;
    case 0x801DC1Au: goto L_801DC1A;
    default: goto bad;
    }
L_801DBD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801DBDA: cyc -= 2; r7 = r9;
L_801DBDC: cyc -= 2; r6 = r8_;
L_801DBDE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801DBE0: cyc -= 2; r13 -= 4;
L_801DBE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801DBE4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801DBE6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801DBE8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801DBEA: cyc -= 2; r14 = 0x801CBEEu;
L_801DBEC: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x801DBEFu; pc = t & ~1u; goto out; }
L_801DBEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801DBF0: cyc -= 2; w8(r5 + 0, r0);
L_801DBF2: cyc -= 2; r2 = 0x30010A0u;
L_801DBF4: cyc -= 2; r0 = ldr16(r2 + 28);
L_801DBF6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DBF8: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801DBFA: cyc -= 2; r0 &= r1; NZ(r0);
L_801DBFC: cyc -= 2; w8(r5 + 1, r0);
L_801DBFE: cyc -= 2; r0 = ldr16(r2 + 30);
L_801DC00: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DC02: cyc -= 2; r0 &= r1; NZ(r0);
L_801DC04: cyc -= 2; w8(r5 + 2, r0);
L_801DC06: cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DC08: cyc -= 2; r1 = 0x80C9378u;
L_801DC0A: cyc -= 2; r0 = 0x2033A90u;
L_801DC0C: cyc -= 2; r0 = rd8(r0 + 3);
L_801DC0E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DC10: cyc -= 2; ADDS(r0, r0, r1);
L_801DC12: cyc -= 2; r0 = ldr32(r0 + 0);
L_801DC14: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_801DC16: cyc -= 2; ADDS(r4, r4, r0);
L_801DC18: cyc -= 2; r6 = ldr32(r4 + 0);
L_801DC1A: cyc -= 2; { pc = 0x801DD72u; goto out; }
    pc = 0x801DC1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_434(void)
{
    REGS();
    switch (pc) {
    case 0x801DC28u: goto L_801DC28;
    case 0x801DC2Au: goto L_801DC2A;
    case 0x801DC2Cu: goto L_801DC2C;
    case 0x801DC2Eu: goto L_801DC2E;
    case 0x801DC30u: goto L_801DC30;
    case 0x801DC32u: goto L_801DC32;
    case 0x801DC34u: goto L_801DC34;
    case 0x801DC36u: goto L_801DC36;
    case 0x801DC38u: goto L_801DC38;
    case 0x801DC3Au: goto L_801DC3A;
    case 0x801DC3Cu: goto L_801DC3C;
    case 0x801DC3Eu: goto L_801DC3E;
    case 0x801DC40u: goto L_801DC40;
    case 0x801DC42u: goto L_801DC42;
    case 0x801DC44u: goto L_801DC44;
    case 0x801DC46u: goto L_801DC46;
    case 0x801DC48u: goto L_801DC48;
    case 0x801DC4Au: goto L_801DC4A;
    case 0x801DC4Cu: goto L_801DC4C;
    case 0x801DC4Eu: goto L_801DC4E;
    case 0x801DC50u: goto L_801DC50;
    case 0x801DC52u: goto L_801DC52;
    case 0x801DC54u: goto L_801DC54;
    case 0x801DC56u: goto L_801DC56;
    case 0x801DC58u: goto L_801DC58;
    case 0x801DC5Au: goto L_801DC5A;
    case 0x801DC5Cu: goto L_801DC5C;
    case 0x801DC5Eu: goto L_801DC5E;
    case 0x801DC60u: goto L_801DC60;
    case 0x801DC62u: goto L_801DC62;
    case 0x801DC64u: goto L_801DC64;
    case 0x801DC66u: goto L_801DC66;
    case 0x801DC68u: goto L_801DC68;
    case 0x801DC6Au: goto L_801DC6A;
    case 0x801DC6Cu: goto L_801DC6C;
    case 0x801DC6Eu: goto L_801DC6E;
    case 0x801DC70u: goto L_801DC70;
    case 0x801DC72u: goto L_801DC72;
    case 0x801DC74u: goto L_801DC74;
    case 0x801DC76u: goto L_801DC76;
    case 0x801DC78u: goto L_801DC78;
    case 0x801DC7Au: goto L_801DC7A;
    case 0x801DC7Cu: goto L_801DC7C;
    case 0x801DC7Eu: goto L_801DC7E;
    case 0x801DC80u: goto L_801DC80;
    case 0x801DC82u: goto L_801DC82;
    case 0x801DC84u: goto L_801DC84;
    case 0x801DC86u: goto L_801DC86;
    case 0x801DC88u: goto L_801DC88;
    case 0x801DC8Au: goto L_801DC8A;
    case 0x801DC8Cu: goto L_801DC8C;
    case 0x801DC8Eu: goto L_801DC8E;
    case 0x801DC90u: goto L_801DC90;
    case 0x801DC92u: goto L_801DC92;
    case 0x801DC94u: goto L_801DC94;
    case 0x801DC96u: goto L_801DC96;
    case 0x801DC98u: goto L_801DC98;
    case 0x801DC9Au: goto L_801DC9A;
    case 0x801DC9Cu: goto L_801DC9C;
    case 0x801DC9Eu: goto L_801DC9E;
    case 0x801DCA0u: goto L_801DCA0;
    case 0x801DCA2u: goto L_801DCA2;
    case 0x801DCA4u: goto L_801DCA4;
    case 0x801DCA6u: goto L_801DCA6;
    case 0x801DCA8u: goto L_801DCA8;
    case 0x801DCAAu: goto L_801DCAA;
    case 0x801DCACu: goto L_801DCAC;
    case 0x801DCAEu: goto L_801DCAE;
    case 0x801DCB0u: goto L_801DCB0;
    case 0x801DCB2u: goto L_801DCB2;
    case 0x801DCB4u: goto L_801DCB4;
    case 0x801DCB6u: goto L_801DCB6;
    case 0x801DCB8u: goto L_801DCB8;
    default: goto bad;
    }
L_801DC28: cyc -= 2; r0 = rd8(r6 + 0);
L_801DC2A: cyc -= 2; r1 = rd8(r6 + 1);
L_801DC2C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801DC2E: cyc -= 2; r14 = 0x804AC32u;
L_801DC30: cyc -= 2; { u32 t = r14 + 486; r14 = 0x801DC33u; pc = t & ~1u; goto out; }
L_801DC32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801DC34: cyc -= 2; CMP(r4, 0x0u);
L_801DC36: cyc -= 2; if (!fz) goto L_801DC3C;
L_801DC38: cyc -= 2; ADDS(r6, r6, 0x8u);
L_801DC3A: cyc -= 2; { pc = 0x801DD72u; goto out; }
L_801DC3C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801DC3E: cyc -= 2; r14 = 0x801DC42u;
L_801DC40: cyc -= 2; { u32 t = r14 + 774; r14 = 0x801DC43u; pc = t & ~1u; goto out; }
L_801DC42: cyc -= 2; r8_ = r0;
L_801DC44: cyc -= 2; r14 = 0x8051C48u;
L_801DC46: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x801DC49u; pc = t & ~1u; goto out; }
L_801DC48: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801DC4A: cyc -= 2; ADDS(r1, r1, r6);
L_801DC4C: cyc -= 2; r9 = r1;
L_801DC4E: cyc -= 2; CMP(r0, 0x0u);
L_801DC50: cyc -= 2; if (fz) { pc = 0x801DCE6u; goto out; }
L_801DC52: cyc -= 2; r0 = rd8(r4 + 0);
L_801DC54: cyc -= 2; CMP(r0, 0x0u);
L_801DC56: cyc -= 2; if (fz) { pc = 0x801DCE6u; goto out; }
L_801DC58: cyc -= 2; r3 = 0xFCu; NZ(r3);
L_801DC5A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_801DC5C: cyc -= 2; r7 = 0x7FFu;
L_801DC5E: cyc -= 2; r0 = rd8(r4 + 0);
L_801DC60: cyc -= 2; CMP(r0, 0x3u);
L_801DC62: cyc -= 2; if (!fz && fn == fv) { pc = 0x801DCDEu; goto out; }
L_801DC64: cyc -= 2; CMP(r0, 0x2u);
L_801DC66: cyc -= 2; if (fn != fv) { pc = 0x801DCDEu; goto out; }
L_801DC68: cyc -= 2; r1 = rd8(r4 + 1);
L_801DC6A: cyc -= 2; r0 = r8_;
L_801DC6C: cyc -= 2; w32(r13 + 0, r3);
L_801DC6E: cyc -= 2; r14 = 0x807BC72u;
L_801DC70: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x801DC73u; pc = t & ~1u; goto out; }
L_801DC72: cyc -= 2; r3 = ldr32(r13 + 0);
L_801DC74: cyc -= 2; CMP(r0, 0x0u);
L_801DC76: cyc -= 2; if (!fz) { pc = 0x801DCDEu; goto out; }
L_801DC78: cyc -= 2; r0 = 0x811D95Cu;
L_801DC7A: cyc -= 2; r2 = rd8(r6 + 0);
L_801DC7C: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801DC7E: cyc -= 2; ADDS(r2, r2, r0);
L_801DC80: cyc -= 2; r1 = rd8(r6 + 1);
L_801DC82: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DC84: cyc -= 2; ADDS(r0, r0, r1);
L_801DC86: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801DC88: cyc -= 2; r1 = ldr32(r2 + 0);
L_801DC8A: cyc -= 2; ADDS(r2, r1, r0);
L_801DC8C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801DC8E: cyc -= 2; w8(r5 + 0, r0);
L_801DC90: cyc -= 2; r0 = rd8(r4 + 0);
L_801DC92: cyc -= 2; CMP(r0, 0x2u);
L_801DC94: cyc -= 2; if (!fz) { pc = 0x801DCC4u; goto out; }
L_801DC96: cyc -= 2; r0 = ldr16(r4 + 4);
L_801DC98: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801DC9A: cyc -= 2; r0 &= r3; NZ(r0);
L_801DC9C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801DC9E: cyc -= 2; r0 |= r1; NZ(r0);
L_801DCA0: cyc -= 2; r1 = ldr16(r2 + 0);
L_801DCA2: cyc -= 2; r1 &= r7; NZ(r1);
L_801DCA4: cyc -= 2; ADDS(r0, r0, r1);
L_801DCA6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801DCA8: cyc -= 2; w8(r5 + 1, r0);
L_801DCAA: cyc -= 2; r0 = ldr16(r4 + 4);
L_801DCAC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801DCAE: cyc -= 2; r0 &= r3; NZ(r0);
L_801DCB0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801DCB2: cyc -= 2; r0 |= r1; NZ(r0);
L_801DCB4: cyc -= 2; r1 = ldr16(r2 + 2);
L_801DCB6: cyc -= 2; r1 &= r7; NZ(r1);
L_801DCB8: cyc -= 2; { pc = 0x801DCD6u; goto out; }
    pc = 0x801DCBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_435(void)
{
    REGS();
    switch (pc) {
    case 0x801DCC4u: goto L_801DCC4;
    case 0x801DCC6u: goto L_801DCC6;
    case 0x801DCC8u: goto L_801DCC8;
    case 0x801DCCAu: goto L_801DCCA;
    case 0x801DCCCu: goto L_801DCCC;
    case 0x801DCCEu: goto L_801DCCE;
    case 0x801DCD0u: goto L_801DCD0;
    case 0x801DCD2u: goto L_801DCD2;
    case 0x801DCD4u: goto L_801DCD4;
    case 0x801DCD6u: goto L_801DCD6;
    case 0x801DCD8u: goto L_801DCD8;
    case 0x801DCDAu: goto L_801DCDA;
    case 0x801DCDCu: goto L_801DCDC;
    case 0x801DCDEu: goto L_801DCDE;
    case 0x801DCE0u: goto L_801DCE0;
    case 0x801DCE2u: goto L_801DCE2;
    case 0x801DCE4u: goto L_801DCE4;
    case 0x801DCE6u: goto L_801DCE6;
    case 0x801DCE8u: goto L_801DCE8;
    case 0x801DCEAu: goto L_801DCEA;
    case 0x801DCECu: goto L_801DCEC;
    case 0x801DCEEu: goto L_801DCEE;
    case 0x801DCF0u: goto L_801DCF0;
    case 0x801DCF2u: goto L_801DCF2;
    case 0x801DCF4u: goto L_801DCF4;
    case 0x801DCF6u: goto L_801DCF6;
    case 0x801DCF8u: goto L_801DCF8;
    case 0x801DCFAu: goto L_801DCFA;
    case 0x801DCFCu: goto L_801DCFC;
    case 0x801DCFEu: goto L_801DCFE;
    case 0x801DD00u: goto L_801DD00;
    case 0x801DD02u: goto L_801DD02;
    case 0x801DD04u: goto L_801DD04;
    case 0x801DD06u: goto L_801DD06;
    case 0x801DD08u: goto L_801DD08;
    case 0x801DD0Au: goto L_801DD0A;
    case 0x801DD0Cu: goto L_801DD0C;
    case 0x801DD0Eu: goto L_801DD0E;
    case 0x801DD10u: goto L_801DD10;
    case 0x801DD12u: goto L_801DD12;
    case 0x801DD14u: goto L_801DD14;
    case 0x801DD16u: goto L_801DD16;
    case 0x801DD18u: goto L_801DD18;
    case 0x801DD1Au: goto L_801DD1A;
    case 0x801DD1Cu: goto L_801DD1C;
    case 0x801DD1Eu: goto L_801DD1E;
    case 0x801DD20u: goto L_801DD20;
    case 0x801DD22u: goto L_801DD22;
    case 0x801DD24u: goto L_801DD24;
    case 0x801DD26u: goto L_801DD26;
    case 0x801DD28u: goto L_801DD28;
    case 0x801DD2Au: goto L_801DD2A;
    case 0x801DD2Cu: goto L_801DD2C;
    case 0x801DD2Eu: goto L_801DD2E;
    case 0x801DD30u: goto L_801DD30;
    case 0x801DD32u: goto L_801DD32;
    case 0x801DD34u: goto L_801DD34;
    case 0x801DD36u: goto L_801DD36;
    case 0x801DD38u: goto L_801DD38;
    case 0x801DD3Au: goto L_801DD3A;
    case 0x801DD3Cu: goto L_801DD3C;
    case 0x801DD3Eu: goto L_801DD3E;
    case 0x801DD40u: goto L_801DD40;
    case 0x801DD42u: goto L_801DD42;
    case 0x801DD44u: goto L_801DD44;
    case 0x801DD46u: goto L_801DD46;
    case 0x801DD48u: goto L_801DD48;
    case 0x801DD4Au: goto L_801DD4A;
    case 0x801DD4Cu: goto L_801DD4C;
    case 0x801DD4Eu: goto L_801DD4E;
    case 0x801DD50u: goto L_801DD50;
    case 0x801DD52u: goto L_801DD52;
    case 0x801DD54u: goto L_801DD54;
    case 0x801DD56u: goto L_801DD56;
    case 0x801DD58u: goto L_801DD58;
    case 0x801DD5Au: goto L_801DD5A;
    case 0x801DD5Cu: goto L_801DD5C;
    case 0x801DD5Eu: goto L_801DD5E;
    case 0x801DD60u: goto L_801DD60;
    case 0x801DD62u: goto L_801DD62;
    case 0x801DD64u: goto L_801DD64;
    case 0x801DD66u: goto L_801DD66;
    case 0x801DD68u: goto L_801DD68;
    case 0x801DD6Au: goto L_801DD6A;
    case 0x801DD6Cu: goto L_801DD6C;
    case 0x801DD6Eu: goto L_801DD6E;
    case 0x801DD70u: goto L_801DD70;
    case 0x801DD72u: goto L_801DD72;
    case 0x801DD74u: goto L_801DD74;
    case 0x801DD76u: goto L_801DD76;
    case 0x801DD78u: goto L_801DD78;
    case 0x801DD7Au: goto L_801DD7A;
    case 0x801DD7Cu: goto L_801DD7C;
    case 0x801DD7Eu: goto L_801DD7E;
    case 0x801DD80u: goto L_801DD80;
    case 0x801DD82u: goto L_801DD82;
    default: goto bad;
    }
L_801DCC4: cyc -= 2; r0 = ldr16(r2 + 0);
L_801DCC6: cyc -= 2; r0 &= r7; NZ(r0);
L_801DCC8: cyc -= 2; r1 = ldr16(r4 + 4);
L_801DCCA: cyc -= 2; ADDS(r0, r0, r1);
L_801DCCC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801DCCE: cyc -= 2; w8(r5 + 1, r0);
L_801DCD0: cyc -= 2; r0 = ldr16(r2 + 2);
L_801DCD2: cyc -= 2; r0 &= r7; NZ(r0);
L_801DCD4: cyc -= 2; r1 = ldr16(r4 + 6);
L_801DCD6: cyc -= 2; ADDS(r0, r0, r1);
L_801DCD8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801DCDA: cyc -= 2; w8(r5 + 2, r0);
L_801DCDC: cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DCDE: cyc -= 2; ADDS(r4, r4, 0x8u);
L_801DCE0: cyc -= 2; r0 = rd8(r4 + 0);
L_801DCE2: cyc -= 2; CMP(r0, 0x0u);
L_801DCE4: cyc -= 2; if (!fz) { pc = 0x801DC5Eu; goto out; }
L_801DCE6: cyc -= 2; r14 = 0x8051CEAu;
L_801DCE8: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x801DCEBu; pc = t & ~1u; goto out; }
L_801DCEA: cyc -= 2; CMP(r0, 0x0u);
L_801DCEC: cyc -= 2; if (fz) goto L_801DD4E;
L_801DCEE: cyc -= 2; r1 = rd8(r6 + 2);
L_801DCF0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801DCF2: cyc -= 2; r0 &= r1; NZ(r0);
L_801DCF4: cyc -= 2; CMP(r0, 0x0u);
L_801DCF6: cyc -= 2; if (fz) goto L_801DD4E;
L_801DCF8: cyc -= 2; r0 = 0x2033A90u;
L_801DCFA: cyc -= 2; r0 = rd8(r0 + 3);
L_801DCFC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801DCFE: cyc -= 2; r14 = 0x807BD02u;
L_801DD00: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x801DD03u; pc = t & ~1u; goto out; }
L_801DD02: cyc -= 2; CMP(r0, 0x0u);
L_801DD04: cyc -= 2; if (!fz) goto L_801DD4E;
L_801DD06: cyc -= 2; r0 = 0x811D95Cu;
L_801DD08: cyc -= 2; r2 = rd8(r6 + 0);
L_801DD0A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801DD0C: cyc -= 2; ADDS(r2, r2, r0);
L_801DD0E: cyc -= 2; r1 = rd8(r6 + 1);
L_801DD10: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DD12: cyc -= 2; ADDS(r0, r0, r1);
L_801DD14: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801DD16: cyc -= 2; r1 = ldr32(r2 + 0);
L_801DD18: cyc -= 2; ADDS(r2, r1, r0);
L_801DD1A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801DD1C: cyc -= 2; w8(r5 + 0, r0);
L_801DD1E: cyc -= 2; r0 = ldr16(r2 + 4);
L_801DD20: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801DD22: cyc -= 2; r1 = ldr16(r2 + 0);
L_801DD24: cyc -= 2; ADDS(r0, r0, r1);
L_801DD26: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801DD28: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801DD2A: cyc -= 2; CMP(r1, 0x0u);
L_801DD2C: cyc -= 2; if (fn == fv) goto L_801DD30;
L_801DD2E: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_801DD30: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = (u32)((s32)v >> 7); NZ(r0); }
L_801DD32: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_801DD34: cyc -= 2; SUBS(r0, r1, r0);
L_801DD36: cyc -= 2; w8(r5 + 1, r0);
L_801DD38: cyc -= 2; r0 = ldr16(r2 + 6);
L_801DD3A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801DD3C: cyc -= 2; r2 = ldr16(r2 + 2);
L_801DD3E: cyc -= 2; ADDS(r0, r0, r2);
L_801DD40: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801DD42: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801DD44: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = (u32)((s32)v >> 7); NZ(r0); }
L_801DD46: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_801DD48: cyc -= 2; SUBS(r0, r1, r0);
L_801DD4A: cyc -= 2; w8(r5 + 2, r0);
L_801DD4C: cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DD4E: cyc -= 2; r2 = 0x30010A0u;
L_801DD50: cyc -= 2; r0 = ldr16(r6 + 0);
L_801DD52: cyc -= 2; r1 = ldr16(r2 + 22);
L_801DD54: cyc -= 2; CMP(r0, r1);
L_801DD56: cyc -= 2; if (!fz) goto L_801DD70;
L_801DD58: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801DD5A: cyc -= 2; w8(r5 + 0, r0);
L_801DD5C: cyc -= 2; r0 = ldr16(r2 + 24);
L_801DD5E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DD60: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801DD62: cyc -= 2; r0 &= r1; NZ(r0);
L_801DD64: cyc -= 2; w8(r5 + 1, r0);
L_801DD66: cyc -= 2; r0 = ldr16(r2 + 26);
L_801DD68: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DD6A: cyc -= 2; r0 &= r1; NZ(r0);
L_801DD6C: cyc -= 2; w8(r5 + 2, r0);
L_801DD6E: cyc -= 2; ADDS(r5, r5, 0x3u);
L_801DD70: cyc -= 2; r6 = r9;
L_801DD72: cyc -= 2; r0 = rd8(r6 + 0);
L_801DD74: cyc -= 2; CMP(r0, 0x0u);
L_801DD76: cyc -= 2; if (fz) goto L_801DD7A;
L_801DD78: cyc -= 2; { pc = 0x801DC28u; goto out; }
L_801DD7A: cyc -= 2; r13 += 4;
L_801DD7C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801DD7E: cyc -= 2; r8_ = r3;
L_801DD80: cyc -= 2; r9 = r4;
L_801DD82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DD84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_436(void)
{
    REGS();
    switch (pc) {
    case 0x801DD90u: goto L_801DD90;
    case 0x801DD92u: goto L_801DD92;
    case 0x801DD94u: goto L_801DD94;
    case 0x801DD96u: goto L_801DD96;
    case 0x801DD98u: goto L_801DD98;
    case 0x801DD9Au: goto L_801DD9A;
    case 0x801DD9Cu: goto L_801DD9C;
    case 0x801DD9Eu: goto L_801DD9E;
    case 0x801DDA0u: goto L_801DDA0;
    case 0x801DDA2u: goto L_801DDA2;
    case 0x801DDA4u: goto L_801DDA4;
    case 0x801DDA6u: goto L_801DDA6;
    case 0x801DDA8u: goto L_801DDA8;
    case 0x801DDAAu: goto L_801DDAA;
    case 0x801DDACu: goto L_801DDAC;
    case 0x801DDAEu: goto L_801DDAE;
    case 0x801DDB0u: goto L_801DDB0;
    case 0x801DDB2u: goto L_801DDB2;
    default: goto bad;
    }
L_801DD90: cyc -= 2; r2 = 0x811D95Cu;
L_801DD92: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DD94: cyc -= 2; ADDS(r0, r0, r2);
L_801DD96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801DD98: cyc -= 2; ADDS(r2, r2, r1);
L_801DD9A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_801DD9C: cyc -= 2; r3 = ldr32(r0 + 0);
L_801DD9E: cyc -= 2; ADDS(r3, r3, r2);
L_801DDA0: cyc -= 2; r0 = 0x2033A90u;
L_801DDA2: cyc -= 2; r1 = 0x85Cu;
L_801DDA4: cyc -= 2; ADDS(r0, r0, r1);
L_801DDA6: cyc -= 2; r2 = ldr32(r0 + 0);
L_801DDA8: cyc -= 2; r1 = ldr16(r3 + 0);
L_801DDAA: cyc -= 2; w16(r2 + 4, r1);
L_801DDAC: cyc -= 2; r1 = ldr32(r0 + 0);
L_801DDAE: cyc -= 2; r0 = ldr16(r3 + 2);
L_801DDB0: cyc -= 2; w16(r1 + 6, r0);
L_801DDB2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801DDB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_437(void)
{
    REGS();
    switch (pc) {
    case 0x801DDC0u: goto L_801DDC0;
    case 0x801DDC2u: goto L_801DDC2;
    case 0x801DDC4u: goto L_801DDC4;
    case 0x801DDC6u: goto L_801DDC6;
    case 0x801DDC8u: goto L_801DDC8;
    case 0x801DDCAu: goto L_801DDCA;
    case 0x801DDCCu: goto L_801DDCC;
    case 0x801DDCEu: goto L_801DDCE;
    default: goto bad;
    }
L_801DDC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801DDC2: cyc -= 2; r0 = 0x201AEE0u;
L_801DDC4: cyc -= 2; r1 = 0x6006000u;
L_801DDC6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801DDC8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801DDCA: cyc -= 2; r14 = 0x8000DCEu;
L_801DDCC: cyc -= 2; { u32 t = r14 + 272; r14 = 0x801DDCFu; pc = t & ~1u; goto out; }
L_801DDCE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DDD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_438(void)
{
    REGS();
    switch (pc) {
    case 0x801DDD8u: goto L_801DDD8;
    case 0x801DDDAu: goto L_801DDDA;
    case 0x801DDDCu: goto L_801DDDC;
    case 0x801DDDEu: goto L_801DDDE;
    case 0x801DDE0u: goto L_801DDE0;
    case 0x801DDE2u: goto L_801DDE2;
    case 0x801DDE4u: goto L_801DDE4;
    case 0x801DDE6u: goto L_801DDE6;
    case 0x801DDE8u: goto L_801DDE8;
    case 0x801DDEAu: goto L_801DDEA;
    case 0x801DDECu: goto L_801DDEC;
    case 0x801DDEEu: goto L_801DDEE;
    case 0x801DDF0u: goto L_801DDF0;
    case 0x801DDF2u: goto L_801DDF2;
    case 0x801DDF4u: goto L_801DDF4;
    case 0x801DDF6u: goto L_801DDF6;
    case 0x801DDF8u: goto L_801DDF8;
    case 0x801DDFAu: goto L_801DDFA;
    case 0x801DDFCu: goto L_801DDFC;
    case 0x801DDFEu: goto L_801DDFE;
    case 0x801DE00u: goto L_801DE00;
    case 0x801DE02u: goto L_801DE02;
    case 0x801DE04u: goto L_801DE04;
    case 0x801DE06u: goto L_801DE06;
    case 0x801DE08u: goto L_801DE08;
    case 0x801DE0Au: goto L_801DE0A;
    case 0x801DE0Cu: goto L_801DE0C;
    default: goto bad;
    }
L_801DDD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801DDDA: cyc -= 2; r7 = r10;
L_801DDDC: cyc -= 2; r6 = r9;
L_801DDDE: cyc -= 2; r5 = r8_;
L_801DDE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801DDE2: cyc -= 2; r13 -= 20;
L_801DDE4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801DDE6: cyc -= 2; r14 = 0x8051DEAu;
L_801DDE8: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x801DDEBu; pc = t & ~1u; goto out; }
L_801DDEA: cyc -= 2; CMP(r0, 0x0u);
L_801DDEC: cyc -= 2; if (!fz) goto L_801DDF0;
L_801DDEE: cyc -= 2; { pc = 0x801DF22u; goto out; }
L_801DDF0: cyc -= 2; r1 = 0x80C9378u;
L_801DDF2: cyc -= 2; r0 = 0x2033A90u;
L_801DDF4: cyc -= 2; r0 = rd8(r0 + 3);
L_801DDF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DDF8: cyc -= 2; ADDS(r0, r0, r1);
L_801DDFA: cyc -= 2; r1 = ldr32(r0 + 0);
L_801DDFC: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DDFE: cyc -= 2; ADDS(r0, r0, r1);
L_801DE00: cyc -= 2; r4 = ldr32(r0 + 0);
L_801DE02: cyc -= 2; r0 = 0x2019EE0u;
L_801DE04: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801DE06: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_801DE08: cyc -= 2; r14 = 0x801CE0Cu;
L_801DE0A: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x801DE0Du; pc = t & ~1u; goto out; }
L_801DE0C: cyc -= 2; { pc = 0x801DF1Au; goto out; }
    pc = 0x801DE0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_439(void)
{
    REGS();
    switch (pc) {
    case 0x801DE1Cu: goto L_801DE1C;
    case 0x801DE1Eu: goto L_801DE1E;
    case 0x801DE20u: goto L_801DE20;
    case 0x801DE22u: goto L_801DE22;
    case 0x801DE24u: goto L_801DE24;
    case 0x801DE26u: goto L_801DE26;
    case 0x801DE28u: goto L_801DE28;
    case 0x801DE2Au: goto L_801DE2A;
    case 0x801DE2Cu: goto L_801DE2C;
    case 0x801DE2Eu: goto L_801DE2E;
    case 0x801DE30u: goto L_801DE30;
    case 0x801DE32u: goto L_801DE32;
    case 0x801DE34u: goto L_801DE34;
    case 0x801DE36u: goto L_801DE36;
    case 0x801DE38u: goto L_801DE38;
    case 0x801DE3Au: goto L_801DE3A;
    case 0x801DE3Cu: goto L_801DE3C;
    case 0x801DE3Eu: goto L_801DE3E;
    case 0x801DE40u: goto L_801DE40;
    case 0x801DE42u: goto L_801DE42;
    case 0x801DE44u: goto L_801DE44;
    case 0x801DE46u: goto L_801DE46;
    case 0x801DE48u: goto L_801DE48;
    default: goto bad;
    }
L_801DE1C: cyc -= 2; r0 = rd8(r4 + 0);
L_801DE1E: cyc -= 2; r1 = rd8(r4 + 1);
L_801DE20: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801DE22: cyc -= 2; r14 = 0x8049E26u;
L_801DE24: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x801DE27u; pc = t & ~1u; goto out; }
L_801DE26: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801DE28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801DE2A: cyc -= 2; r14 = 0x801DE2Eu;
L_801DE2C: cyc -= 2; { u32 t = r14 + 282; r14 = 0x801DE2Fu; pc = t & ~1u; goto out; }
L_801DE2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801DE30: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801DE32: cyc -= 2; w32(r13 + 12, r0);
L_801DE34: cyc -= 2; r2 = ldr16(r4 + 0);
L_801DE36: cyc -= 2; r0 = 0x2032EC0u;
L_801DE38: cyc -= 2; r3 = ldr16(r0 + 32);
L_801DE3A: cyc -= 2; r1 = 0xFFFFu;
L_801DE3C: cyc -= 2; r1 &= r2; NZ(r1);
L_801DE3E: cyc -= 2; r0 = 0xFFFFu;
L_801DE40: cyc -= 2; r0 &= r3; NZ(r0);
L_801DE42: cyc -= 2; CMP(r1, r0);
L_801DE44: cyc -= 2; if (!fz) { pc = 0x801DE54u; goto out; }
L_801DE46: cyc -= 2; r3 = 0x8u; NZ(r3);
L_801DE48: cyc -= 2; { pc = 0x801DE6Eu; goto out; }
    pc = 0x801DE4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_440(void)
{
    REGS();
    switch (pc) {
    case 0x801DE54u: goto L_801DE54;
    case 0x801DE56u: goto L_801DE56;
    case 0x801DE58u: goto L_801DE58;
    case 0x801DE5Au: goto L_801DE5A;
    case 0x801DE5Cu: goto L_801DE5C;
    case 0x801DE5Eu: goto L_801DE5E;
    case 0x801DE60u: goto L_801DE60;
    case 0x801DE62u: goto L_801DE62;
    case 0x801DE64u: goto L_801DE64;
    case 0x801DE66u: goto L_801DE66;
    case 0x801DE68u: goto L_801DE68;
    case 0x801DE6Au: goto L_801DE6A;
    case 0x801DE6Cu: goto L_801DE6C;
    case 0x801DE6Eu: goto L_801DE6E;
    case 0x801DE70u: goto L_801DE70;
    case 0x801DE72u: goto L_801DE72;
    case 0x801DE74u: goto L_801DE74;
    case 0x801DE76u: goto L_801DE76;
    case 0x801DE78u: goto L_801DE78;
    case 0x801DE7Au: goto L_801DE7A;
    case 0x801DE7Cu: goto L_801DE7C;
    case 0x801DE7Eu: goto L_801DE7E;
    case 0x801DE80u: goto L_801DE80;
    case 0x801DE82u: goto L_801DE82;
    case 0x801DE84u: goto L_801DE84;
    case 0x801DE86u: goto L_801DE86;
    case 0x801DE88u: goto L_801DE88;
    case 0x801DE8Au: goto L_801DE8A;
    case 0x801DE8Cu: goto L_801DE8C;
    case 0x801DE8Eu: goto L_801DE8E;
    case 0x801DE90u: goto L_801DE90;
    case 0x801DE92u: goto L_801DE92;
    case 0x801DE94u: goto L_801DE94;
    case 0x801DE96u: goto L_801DE96;
    case 0x801DE98u: goto L_801DE98;
    case 0x801DE9Au: goto L_801DE9A;
    case 0x801DE9Cu: goto L_801DE9C;
    case 0x801DE9Eu: goto L_801DE9E;
    case 0x801DEA0u: goto L_801DEA0;
    case 0x801DEA2u: goto L_801DEA2;
    case 0x801DEA4u: goto L_801DEA4;
    case 0x801DEA6u: goto L_801DEA6;
    case 0x801DEA8u: goto L_801DEA8;
    case 0x801DEAAu: goto L_801DEAA;
    case 0x801DEACu: goto L_801DEAC;
    case 0x801DEAEu: goto L_801DEAE;
    case 0x801DEB0u: goto L_801DEB0;
    case 0x801DEB2u: goto L_801DEB2;
    case 0x801DEB4u: goto L_801DEB4;
    case 0x801DEB6u: goto L_801DEB6;
    case 0x801DEB8u: goto L_801DEB8;
    case 0x801DEBAu: goto L_801DEBA;
    case 0x801DEBCu: goto L_801DEBC;
    case 0x801DEBEu: goto L_801DEBE;
    case 0x801DEC0u: goto L_801DEC0;
    case 0x801DEC2u: goto L_801DEC2;
    case 0x801DEC4u: goto L_801DEC4;
    case 0x801DEC6u: goto L_801DEC6;
    case 0x801DEC8u: goto L_801DEC8;
    case 0x801DECAu: goto L_801DECA;
    case 0x801DECCu: goto L_801DECC;
    case 0x801DECEu: goto L_801DECE;
    case 0x801DED0u: goto L_801DED0;
    case 0x801DED2u: goto L_801DED2;
    case 0x801DED4u: goto L_801DED4;
    case 0x801DED6u: goto L_801DED6;
    case 0x801DED8u: goto L_801DED8;
    case 0x801DEDAu: goto L_801DEDA;
    case 0x801DEDCu: goto L_801DEDC;
    case 0x801DEDEu: goto L_801DEDE;
    case 0x801DEE0u: goto L_801DEE0;
    case 0x801DEE2u: goto L_801DEE2;
    case 0x801DEE4u: goto L_801DEE4;
    case 0x801DEE6u: goto L_801DEE6;
    case 0x801DEE8u: goto L_801DEE8;
    case 0x801DEEAu: goto L_801DEEA;
    case 0x801DEECu: goto L_801DEEC;
    case 0x801DEEEu: goto L_801DEEE;
    case 0x801DEF0u: goto L_801DEF0;
    case 0x801DEF2u: goto L_801DEF2;
    case 0x801DEF4u: goto L_801DEF4;
    case 0x801DEF6u: goto L_801DEF6;
    case 0x801DEF8u: goto L_801DEF8;
    case 0x801DEFAu: goto L_801DEFA;
    case 0x801DEFCu: goto L_801DEFC;
    case 0x801DEFEu: goto L_801DEFE;
    case 0x801DF00u: goto L_801DF00;
    case 0x801DF02u: goto L_801DF02;
    case 0x801DF04u: goto L_801DF04;
    case 0x801DF06u: goto L_801DF06;
    case 0x801DF08u: goto L_801DF08;
    case 0x801DF0Au: goto L_801DF0A;
    case 0x801DF0Cu: goto L_801DF0C;
    case 0x801DF0Eu: goto L_801DF0E;
    case 0x801DF10u: goto L_801DF10;
    case 0x801DF12u: goto L_801DF12;
    case 0x801DF14u: goto L_801DF14;
    case 0x801DF16u: goto L_801DF16;
    case 0x801DF18u: goto L_801DF18;
    case 0x801DF1Au: goto L_801DF1A;
    case 0x801DF1Cu: goto L_801DF1C;
    case 0x801DF1Eu: goto L_801DF1E;
    case 0x801DF20u: goto L_801DF20;
    case 0x801DF22u: goto L_801DF22;
    case 0x801DF24u: goto L_801DF24;
    case 0x801DF26u: goto L_801DF26;
    case 0x801DF28u: goto L_801DF28;
    case 0x801DF2Au: goto L_801DF2A;
    case 0x801DF2Cu: goto L_801DF2C;
    default: goto bad;
    }
L_801DE54: cyc -= 2; r14 = 0x8051E58u;
L_801DE56: cyc -= 2; { u32 t = r14 + 1424; r14 = 0x801DE59u; pc = t & ~1u; goto out; }
L_801DE58: cyc -= 2; CMP(r0, 0x0u);
L_801DE5A: cyc -= 2; if (fz) goto L_801DE60;
L_801DE5C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801DE5E: cyc -= 2; w32(r13 + 12, r0);
L_801DE60: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801DE62: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801DE64: cyc -= 2; r14 = 0x801DE68u;
L_801DE66: cyc -= 2; { u32 t = r14 + 352; r14 = 0x801DE69u; pc = t & ~1u; goto out; }
L_801DE68: cyc -= 2; CMP(r0, 0x0u);
L_801DE6A: cyc -= 2; if (fz) goto L_801DE70;
L_801DE6C: cyc -= 2; r3 = 0x3u; NZ(r3);
L_801DE6E: cyc -= 2; w32(r13 + 12, r3);
L_801DE70: cyc -= 2; r1 = rd8(r4 + 2);
L_801DE72: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801DE74: cyc -= 2; r0 &= r1; NZ(r0);
L_801DE76: cyc -= 2; CMP(r0, 0x0u);
L_801DE78: cyc -= 2; if (fz) goto L_801DE7E;
L_801DE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801DE7C: cyc -= 2; w32(r13 + 12, r0);
L_801DE7E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_801DE80: cyc -= 2; ADDS(r3, r3, 0x8u);
L_801DE82: cyc -= 2; w32(r13 + 16, r3);
L_801DE84: cyc -= 2; r0 = ldr32(r13 + 12);
L_801DE86: cyc -= 2; CMP(r0, 0x0u);
L_801DE88: cyc -= 2; if (fz) goto L_801DF18;
L_801DE8A: cyc -= 2; r2 = 0x40000D4u;
L_801DE8C: cyc -= 2; r0 = ldr32(r4 + 4);
L_801DE8E: cyc -= 2; r1 = 0x8323FECu;
L_801DE90: cyc -= 2; ADDS(r0, r0, r1);
L_801DE92: cyc -= 2; w32(r2 + 0, r0);
L_801DE94: cyc -= 2; r0 = 0x2019EE0u;
L_801DE96: cyc -= 2; w32(r2 + 4, r0);
L_801DE98: cyc -= 2; r0 = 0x84000100u;
L_801DE9A: cyc -= 2; w32(r2 + 8, r0);
L_801DE9C: cyc -= 2; r0 = ldr32(r2 + 8);
L_801DE9E: cyc -= 2; r0 = 0x811D95Cu;
L_801DEA0: cyc -= 2; r2 = rd8(r4 + 0);
L_801DEA2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801DEA4: cyc -= 2; ADDS(r2, r2, r0);
L_801DEA6: cyc -= 2; r1 = rd8(r4 + 1);
L_801DEA8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DEAA: cyc -= 2; ADDS(r0, r0, r1);
L_801DEAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801DEAE: cyc -= 2; r2 = ldr32(r2 + 0);
L_801DEB0: cyc -= 2; ADDS(r2, r2, r0);
L_801DEB2: cyc -= 2; r0 = ldr16(r2 + 0);
L_801DEB4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DEB6: cyc -= 2; w32(r13 + 0, r0);
L_801DEB8: cyc -= 2; r0 = ldr16(r2 + 2);
L_801DEBA: cyc -= 2; r1 = 0x7FFu;
L_801DEBC: cyc -= 2; r0 &= r1; NZ(r0);
L_801DEBE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DEC0: cyc -= 2; w32(r13 + 4, r0);
L_801DEC2: cyc -= 2; r0 = ldr16(r2 + 4);
L_801DEC4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = v >> 4; NZ(r7); }
L_801DEC6: cyc -= 2; r0 = ldr16(r2 + 6);
L_801DEC8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801DECA: cyc -= 2; r10 = r0;
L_801DECC: cyc -= 2; ADDS(r0, r7, 0x3u);
L_801DECE: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801DED0: cyc -= 2; w32(r13 + 8, r0);
L_801DED2: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801DED4: cyc -= 2; CMP(r6, r10);
L_801DED6: cyc -= 2; if (fc) goto L_801DF18;
L_801DED8: cyc -= 2; r3 = ldr32(r13 + 8);
L_801DEDA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801DEDC: cyc -= 2; r1 *= r3; NZ(r1); cyc -= 3;
L_801DEDE: cyc -= 2; r0 = 0x2019EE0u;
L_801DEE0: cyc -= 2; ADDS(r1, r1, r0);
L_801DEE2: cyc -= 2; r8_ = r1;
L_801DEE4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801DEE6: cyc -= 2; ADDS(r0, r6, 0x1u);
L_801DEE8: cyc -= 2; r9 = r0;
L_801DEEA: cyc -= 2; CMP(r5, r7);
L_801DEEC: cyc -= 2; if (fc) goto L_801DF12;
L_801DEEE: cyc -= 2; r3 = ldr32(r13 + 0);
L_801DEF0: cyc -= 2; ADDS(r4, r3, r5);
L_801DEF2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801DEF4: cyc -= 2; r1 = r8_;
L_801DEF6: cyc -= 2; r14 = 0x801DEFAu;
L_801DEF8: cyc -= 2; { u32 t = r14 + 158; r14 = 0x801DEFBu; pc = t & ~1u; goto out; }
L_801DEFA: cyc -= 2; r1 = ldr32(r13 + 12);
L_801DEFC: cyc -= 2; r14 = 0x801DF00u;
L_801DEFE: cyc -= 2; { u32 t = r14 + 176; r14 = 0x801DF01u; pc = t & ~1u; goto out; }
L_801DF00: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801DF02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801DF04: cyc -= 2; r3 = ldr32(r13 + 4);
L_801DF06: cyc -= 2; ADDS(r1, r3, r6);
L_801DF08: cyc -= 2; r14 = 0x801DF0Cu;
L_801DF0A: cyc -= 2; { u32 t = r14 + 84; r14 = 0x801DF0Du; pc = t & ~1u; goto out; }
L_801DF0C: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801DF0E: cyc -= 2; CMP(r5, r7);
L_801DF10: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x801DEEEu; goto out; } goto L_801DEEE; }
L_801DF12: cyc -= 2; r6 = r9;
L_801DF14: cyc -= 2; CMP(r6, r10);
L_801DF16: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x801DED8u; goto out; } goto L_801DED8; }
L_801DF18: cyc -= 2; r4 = ldr32(r13 + 16);
L_801DF1A: cyc -= 2; r0 = rd8(r4 + 0);
L_801DF1C: cyc -= 2; CMP(r0, 0x0u);
L_801DF1E: cyc -= 2; if (fz) goto L_801DF22;
L_801DF20: cyc -= 2; { pc = 0x801DE1Cu; goto out; }
L_801DF22: cyc -= 2; r13 += 20;
L_801DF24: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801DF26: cyc -= 2; r8_ = r3;
L_801DF28: cyc -= 2; r9 = r4;
L_801DF2A: cyc -= 2; r10 = r5;
L_801DF2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DF2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_441(void)
{
    REGS();
    switch (pc) {
    case 0x801DF48u: goto L_801DF48;
    case 0x801DF4Au: goto L_801DF4A;
    case 0x801DF4Cu: goto L_801DF4C;
    case 0x801DF4Eu: goto L_801DF4E;
    case 0x801DF50u: goto L_801DF50;
    case 0x801DF52u: goto L_801DF52;
    case 0x801DF54u: goto L_801DF54;
    case 0x801DF56u: goto L_801DF56;
    case 0x801DF58u: goto L_801DF58;
    case 0x801DF5Au: goto L_801DF5A;
    case 0x801DF5Cu: goto L_801DF5C;
    case 0x801DF5Eu: goto L_801DF5E;
    case 0x801DF60u: goto L_801DF60;
    case 0x801DF62u: goto L_801DF62;
    case 0x801DF64u: goto L_801DF64;
    case 0x801DF66u: goto L_801DF66;
    case 0x801DF68u: goto L_801DF68;
    case 0x801DF6Au: goto L_801DF6A;
    case 0x801DF6Cu: goto L_801DF6C;
    case 0x801DF6Eu: goto L_801DF6E;
    case 0x801DF70u: goto L_801DF70;
    case 0x801DF72u: goto L_801DF72;
    case 0x801DF74u: goto L_801DF74;
    case 0x801DF76u: goto L_801DF76;
    case 0x801DF78u: goto L_801DF78;
    case 0x801DF7Au: goto L_801DF7A;
    case 0x801DF7Cu: goto L_801DF7C;
    case 0x801DF7Eu: goto L_801DF7E;
    case 0x801DF80u: goto L_801DF80;
    case 0x801DF82u: goto L_801DF82;
    case 0x801DF84u: goto L_801DF84;
    case 0x801DF86u: goto L_801DF86;
    case 0x801DF88u: goto L_801DF88;
    case 0x801DF8Au: goto L_801DF8A;
    case 0x801DF8Cu: goto L_801DF8C;
    default: goto bad;
    }
L_801DF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801DF4A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801DF4C: cyc -= 2; r0 = rd8(r1 + 3);
L_801DF4E: cyc -= 2; CMP(r0, 0x1u);
L_801DF50: cyc -= 2; if (!fz) goto L_801DF58;
L_801DF52: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_801DF54: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DF56: cyc -= 2; goto L_801DF5E;
L_801DF58: cyc -= 2; r0 = rd8(r1 + 0);
L_801DF5A: cyc -= 2; r14 = 0x8051F5Eu;
L_801DF5C: cyc -= 2; { u32 t = r14 + 2450; r14 = 0x801DF5Fu; pc = t & ~1u; goto out; }
L_801DF5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801DF60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801DF62: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_801DF64: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_801DF66: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r3 = v >> 3; NZ(r3); }
L_801DF68: cyc -= 2; ADDS(r4, r4, r3);
L_801DF6A: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
L_801DF6C: cyc -= 2; r3 = 0x201AEE0u;
L_801DF6E: cyc -= 2; ADDS(r4, r4, r3);
L_801DF70: cyc -= 2; r3 = 0x7u; NZ(r3);
L_801DF72: cyc -= 2; r1 &= r3; NZ(r1);
L_801DF74: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801DF76: cyc -= 2; ADDS(r4, r4, r1);
L_801DF78: cyc -= 2; r0 &= r3; NZ(r0);
L_801DF7A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801DF7C: cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
L_801DF7E: cyc -= 2; r1 = 0x80C8B88u;
L_801DF80: cyc -= 2; ADDS(r0, r0, r1);
L_801DF82: cyc -= 2; r1 = ldr32(r4 + 0);
L_801DF84: cyc -= 2; r0 = ldr32(r0 + 0);
L_801DF86: cyc -= 2; r1 &= r0; NZ(r1);
L_801DF88: cyc -= 2; r1 |= r2; NZ(r1);
L_801DF8A: cyc -= 2; w32(r4 + 0, r1);
L_801DF8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_442(void)
{
    REGS();
    switch (pc) {
    case 0x801DF98u: goto L_801DF98;
    case 0x801DF9Au: goto L_801DF9A;
    case 0x801DF9Cu: goto L_801DF9C;
    case 0x801DF9Eu: goto L_801DF9E;
    case 0x801DFA0u: goto L_801DFA0;
    case 0x801DFA2u: goto L_801DFA2;
    case 0x801DFA4u: goto L_801DFA4;
    case 0x801DFA6u: goto L_801DFA6;
    case 0x801DFA8u: goto L_801DFA8;
    case 0x801DFAAu: goto L_801DFAA;
    case 0x801DFACu: goto L_801DFAC;
    default: goto bad;
    }
L_801DF98: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801DF9A: cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801DF9C: cyc -= 2; ADDS(r0, r0, r1);
L_801DF9E: cyc -= 2; r0 = rd8(r0 + 0);
L_801DFA0: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801DFA2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_801DFA4: cyc -= 2; r1 &= ~r3; NZ(r1);
L_801DFA6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801DFA8: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_801DFAA: cyc -= 2; r0 &= r2; NZ(r0);
L_801DFAC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801DFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_443(void)
{
    REGS();
    switch (pc) {
    case 0x801DFB0u: goto L_801DFB0;
    case 0x801DFB2u: goto L_801DFB2;
    case 0x801DFB4u: goto L_801DFB4;
    case 0x801DFB6u: goto L_801DFB6;
    case 0x801DFB8u: goto L_801DFB8;
    case 0x801DFBAu: goto L_801DFBA;
    case 0x801DFBCu: goto L_801DFBC;
    case 0x801DFBEu: goto L_801DFBE;
    case 0x801DFC0u: goto L_801DFC0;
    case 0x801DFC2u: goto L_801DFC2;
    case 0x801DFC4u: goto L_801DFC4;
    case 0x801DFC6u: goto L_801DFC6;
    case 0x801DFC8u: goto L_801DFC8;
    case 0x801DFCAu: goto L_801DFCA;
    case 0x801DFCCu: goto L_801DFCC;
    case 0x801DFCEu: goto L_801DFCE;
    case 0x801DFD0u: goto L_801DFD0;
    case 0x801DFD2u: goto L_801DFD2;
    case 0x801DFD4u: goto L_801DFD4;
    case 0x801DFD6u: goto L_801DFD6;
    case 0x801DFD8u: goto L_801DFD8;
    case 0x801DFDAu: goto L_801DFDA;
    case 0x801DFDCu: goto L_801DFDC;
    case 0x801DFDEu: goto L_801DFDE;
    case 0x801DFE0u: goto L_801DFE0;
    case 0x801DFE2u: goto L_801DFE2;
    case 0x801DFE4u: goto L_801DFE4;
    case 0x801DFE6u: goto L_801DFE6;
    case 0x801DFE8u: goto L_801DFE8;
    case 0x801DFEAu: goto L_801DFEA;
    default: goto bad;
    }
L_801DFB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801DFB2: cyc -= 2; CMP(r0, 0x2u);
L_801DFB4: cyc -= 2; if (fz) goto L_801DFC0;
L_801DFB6: cyc -= 2; CMP(r0, 0x2u);
L_801DFB8: cyc -= 2; if (!fc) goto L_801DFC6;
L_801DFBA: cyc -= 2; CMP(r0, 0x3u);
L_801DFBC: cyc -= 2; if (fz) goto L_801DFC4;
L_801DFBE: cyc -= 2; goto L_801DFC6;
L_801DFC0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801DFC2: cyc -= 2; goto L_801DFC6;
L_801DFC4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801DFC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801DFC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801DFCA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801DFCC: cyc -= 2; CMP(r0, 0x0u);
L_801DFCE: cyc -= 2; if (!fz) goto L_801DFE2;
L_801DFD0: cyc -= 2; goto L_801DFE8;
L_801DFD2: cyc -= 2; r1 = rd8(r0 + 1);
L_801DFD4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801DFD6: cyc -= 2; r14 = 0x807BFDAu;
L_801DFD8: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x801DFDBu; pc = t & ~1u; goto out; }
L_801DFDA: cyc -= 2; goto L_801DFEA;
L_801DFDC: cyc -= 2; CMP(r1, 0x1u);
L_801DFDE: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801DFD2u; goto out; } goto L_801DFD2; }
L_801DFE0: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801DFE2: cyc -= 2; r1 = rd8(r0 + 0);
L_801DFE4: cyc -= 2; CMP(r1, 0x0u);
L_801DFE6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801DFDCu; goto out; } goto L_801DFDC; }
L_801DFE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801DFEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801DFECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_444(void)
{
    REGS();
    switch (pc) {
    case 0x801DFECu: goto L_801DFEC;
    case 0x801DFEEu: goto L_801DFEE;
    case 0x801DFF0u: goto L_801DFF0;
    case 0x801DFF2u: goto L_801DFF2;
    case 0x801DFF4u: goto L_801DFF4;
    case 0x801DFF6u: goto L_801DFF6;
    case 0x801DFF8u: goto L_801DFF8;
    case 0x801DFFAu: goto L_801DFFA;
    case 0x801DFFCu: goto L_801DFFC;
    case 0x801DFFEu: goto L_801DFFE;
    case 0x801E000u: goto L_801E000;
    case 0x801E002u: goto L_801E002;
    case 0x801E004u: goto L_801E004;
    case 0x801E006u: goto L_801E006;
    case 0x801E008u: goto L_801E008;
    case 0x801E00Au: goto L_801E00A;
    case 0x801E00Cu: goto L_801E00C;
    case 0x801E00Eu: goto L_801E00E;
    case 0x801E010u: goto L_801E010;
    case 0x801E012u: goto L_801E012;
    case 0x801E014u: goto L_801E014;
    case 0x801E016u: goto L_801E016;
    case 0x801E018u: goto L_801E018;
    case 0x801E01Au: goto L_801E01A;
    case 0x801E01Cu: goto L_801E01C;
    case 0x801E01Eu: goto L_801E01E;
    case 0x801E020u: goto L_801E020;
    case 0x801E022u: goto L_801E022;
    case 0x801E024u: goto L_801E024;
    case 0x801E026u: goto L_801E026;
    case 0x801E028u: goto L_801E028;
    case 0x801E02Au: goto L_801E02A;
    case 0x801E02Cu: goto L_801E02C;
    case 0x801E02Eu: goto L_801E02E;
    case 0x801E030u: goto L_801E030;
    case 0x801E032u: goto L_801E032;
    case 0x801E034u: goto L_801E034;
    case 0x801E036u: goto L_801E036;
    case 0x801E038u: goto L_801E038;
    default: goto bad;
    }
L_801DFEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801DFEE: cyc -= 2; r7 = r8_;
L_801DFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801DFF2: cyc -= 2; r8_ = r0;
L_801DFF4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801DFF6: cyc -= 2; ADDS(r5, r2, 0x0u);
L_801DFF8: cyc -= 2; ADDS(r6, r3, 0x0u);
L_801DFFA: cyc -= 2; r7 = 0x2022740u;
L_801DFFC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801DFFE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801E000: cyc -= 2; r14 = 0x801D004u;
L_801E002: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x801E005u; pc = t & ~1u; goto out; }
L_801E004: cyc -= 2; w16(r7 + 6, r4);
L_801E006: cyc -= 2; w16(r7 + 8, r5);
L_801E008: cyc -= 2; w16(r7 + 10, r6);
L_801E00A: cyc -= 2; r0 = r8_;
L_801E00C: cyc -= 2; w32(r7 + 12, r0);
L_801E00E: cyc -= 2; r0 = 0x3003DF0u;
L_801E010: cyc -= 2; r0 = rd8(r0 + 2);
L_801E012: cyc -= 2; w8(r7 + 3, r0);
L_801E014: cyc -= 2; r1 = r8_;
L_801E016: cyc -= 2; CMP(r1, 0x0u);
L_801E018: cyc -= 2; if (fz) goto L_801E030;
L_801E01A: cyc -= 2; r1 = rd8(r1 + 17);
L_801E01C: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_801E01E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_801E020: cyc -= 2; w8(r7 + 4, r0);
L_801E022: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801E024: cyc -= 2; SUBS(r0, 0u, r0);
L_801E026: cyc -= 2; r0 &= r1; NZ(r0);
L_801E028: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801E02A: cyc -= 2; r0 |= r1; NZ(r0);
L_801E02C: cyc -= 2; r1 = r8_;
L_801E02E: cyc -= 2; w8(r1 + 17, r0);
L_801E030: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E032: cyc -= 2; w8(r7 + 0, r0);
L_801E034: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801E036: cyc -= 2; r8_ = r3;
L_801E038: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E03Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_445(void)
{
    REGS();
    switch (pc) {
    case 0x801E044u: goto L_801E044;
    case 0x801E046u: goto L_801E046;
    case 0x801E048u: goto L_801E048;
    case 0x801E04Au: goto L_801E04A;
    case 0x801E04Cu: goto L_801E04C;
    case 0x801E04Eu: goto L_801E04E;
    case 0x801E050u: goto L_801E050;
    case 0x801E052u: goto L_801E052;
    case 0x801E054u: goto L_801E054;
    case 0x801E056u: goto L_801E056;
    case 0x801E058u: goto L_801E058;
    default: goto bad;
    }
L_801E044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801E046: cyc -= 2; r1 = 0x80C93D4u;
L_801E048: cyc -= 2; r4 = 0x2022740u;
L_801E04A: cyc -= 2; r0 = rd8(r4 + 1);
L_801E04C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E04E: cyc -= 2; ADDS(r0, r0, r1);
L_801E050: cyc -= 2; r0 = ldr32(r0 + 0);
L_801E052: cyc -= 2; r14 = 0x8000056u;
L_801E054: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x801E057u; pc = t & ~1u; goto out; }
L_801E056: cyc -= 2; r0 = rd8(r4 + 0);
L_801E058: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_446(void)
{
    REGS();
    switch (pc) {
    case 0x801E064u: goto L_801E064;
    case 0x801E066u: goto L_801E066;
    case 0x801E068u: goto L_801E068;
    case 0x801E06Au: goto L_801E06A;
    case 0x801E06Cu: goto L_801E06C;
    case 0x801E06Eu: goto L_801E06E;
    case 0x801E070u: goto L_801E070;
    case 0x801E072u: goto L_801E072;
    case 0x801E074u: goto L_801E074;
    case 0x801E076u: goto L_801E076;
    default: goto bad;
    }
L_801E064: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801E066: cyc -= 2; r4 = 0x2022740u;
L_801E068: cyc -= 2; r0 = ldr16(r4 + 6);
L_801E06A: cyc -= 2; r14 = 0x801E06Eu;
L_801E06C: cyc -= 2; { u32 t = r14 + 170; r14 = 0x801E06Fu; pc = t & ~1u; goto out; }
L_801E06E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801E070: cyc -= 2; w8(r4 + 0, r0);
L_801E072: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801E074: cyc -= 2; w8(r4 + 1, r0);
L_801E076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_447(void)
{
    REGS();
    switch (pc) {
    case 0x801E07Cu: goto L_801E07C;
    case 0x801E07Eu: goto L_801E07E;
    case 0x801E080u: goto L_801E080;
    case 0x801E082u: goto L_801E082;
    case 0x801E084u: goto L_801E084;
    case 0x801E086u: goto L_801E086;
    case 0x801E088u: goto L_801E088;
    case 0x801E08Au: goto L_801E08A;
    case 0x801E08Cu: goto L_801E08C;
    case 0x801E08Eu: goto L_801E08E;
    case 0x801E090u: goto L_801E090;
    case 0x801E092u: goto L_801E092;
    case 0x801E094u: goto L_801E094;
    case 0x801E096u: goto L_801E096;
    case 0x801E098u: goto L_801E098;
    case 0x801E09Au: goto L_801E09A;
    case 0x801E09Cu: goto L_801E09C;
    case 0x801E09Eu: goto L_801E09E;
    case 0x801E0A0u: goto L_801E0A0;
    case 0x801E0A2u: goto L_801E0A2;
    default: goto bad;
    }
L_801E07C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E07E: cyc -= 2; r0 = 0x2000050u;
L_801E080: cyc -= 2; r1 = rd8(r0 + 0);
L_801E082: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801E084: cyc -= 2; r0 &= r1; NZ(r0);
L_801E086: cyc -= 2; CMP(r0, 0x0u);
L_801E088: cyc -= 2; if (!fz) goto L_801E0A2;
L_801E08A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801E08C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E08E: cyc -= 2; r14 = 0x80A6092u;
L_801E090: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x801E093u; pc = t & ~1u; goto out; }
L_801E092: cyc -= 2; r0 = 0x2022740u;
L_801E094: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801E096: cyc -= 2; w8(r0 + 0, r1);
L_801E098: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801E09A: cyc -= 2; w8(r0 + 1, r1);
L_801E09C: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_801E09E: cyc -= 2; r14 = 0x80A20A2u;
L_801E0A0: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x801E0A3u; pc = t & ~1u; goto out; }
L_801E0A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E0A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_448(void)
{
    REGS();
    switch (pc) {
    case 0x801E0ACu: goto L_801E0AC;
    case 0x801E0AEu: goto L_801E0AE;
    case 0x801E0B0u: goto L_801E0B0;
    case 0x801E0B2u: goto L_801E0B2;
    case 0x801E0B4u: goto L_801E0B4;
    case 0x801E0B6u: goto L_801E0B6;
    case 0x801E0B8u: goto L_801E0B8;
    case 0x801E0BAu: goto L_801E0BA;
    default: goto bad;
    }
L_801E0AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E0AE: cyc -= 2; r0 = 0x2022740u;
L_801E0B0: cyc -= 2; r1 = rd8(r0 + 0);
L_801E0B2: cyc -= 2; CMP(r1, 0x5u);
L_801E0B4: cyc -= 2; if (fz) { pc = 0x801E0C0u; goto out; }
L_801E0B6: cyc -= 2; CMP(r1, 0x6u);
L_801E0B8: cyc -= 2; if (fz) { pc = 0x801E0C4u; goto out; }
L_801E0BA: cyc -= 2; { pc = 0x801E0D0u; goto out; }
    pc = 0x801E0BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_449(void)
{
    REGS();
    switch (pc) {
    case 0x801E0C0u: goto L_801E0C0;
    case 0x801E0C2u: goto L_801E0C2;
    case 0x801E0C4u: goto L_801E0C4;
    case 0x801E0C6u: goto L_801E0C6;
    case 0x801E0C8u: goto L_801E0C8;
    case 0x801E0CAu: goto L_801E0CA;
    case 0x801E0CCu: goto L_801E0CC;
    case 0x801E0CEu: goto L_801E0CE;
    case 0x801E0D0u: goto L_801E0D0;
    default: goto bad;
    }
L_801E0C0: cyc -= 2; r0 = ldr16(r0 + 8);
L_801E0C2: cyc -= 2; goto L_801E0C6;
L_801E0C4: cyc -= 2; r0 = ldr16(r0 + 10);
L_801E0C6: cyc -= 2; r14 = 0x801E0CAu;
L_801E0C8: cyc -= 2; { u32 t = r14 + 78; r14 = 0x801E0CBu; pc = t & ~1u; goto out; }
L_801E0CA: cyc -= 2; r1 = 0x2022740u;
L_801E0CC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801E0CE: cyc -= 2; w8(r1 + 1, r0);
L_801E0D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_450(void)
{
    REGS();
    switch (pc) {
    case 0x801E0D8u: goto L_801E0D8;
    case 0x801E0DAu: goto L_801E0DA;
    case 0x801E0DCu: goto L_801E0DC;
    case 0x801E0DEu: goto L_801E0DE;
    case 0x801E0E0u: goto L_801E0E0;
    case 0x801E0E2u: goto L_801E0E2;
    case 0x801E0E4u: goto L_801E0E4;
    case 0x801E0E6u: goto L_801E0E6;
    case 0x801E0E8u: goto L_801E0E8;
    case 0x801E0EAu: goto L_801E0EA;
    case 0x801E0ECu: goto L_801E0EC;
    case 0x801E0EEu: goto L_801E0EE;
    case 0x801E0F0u: goto L_801E0F0;
    case 0x801E0F2u: goto L_801E0F2;
    case 0x801E0F4u: goto L_801E0F4;
    case 0x801E0F6u: goto L_801E0F6;
    case 0x801E0F8u: goto L_801E0F8;
    case 0x801E0FAu: goto L_801E0FA;
    case 0x801E0FCu: goto L_801E0FC;
    case 0x801E0FEu: goto L_801E0FE;
    case 0x801E100u: goto L_801E100;
    case 0x801E102u: goto L_801E102;
    case 0x801E104u: goto L_801E104;
    case 0x801E106u: goto L_801E106;
    case 0x801E108u: goto L_801E108;
    case 0x801E10Au: goto L_801E10A;
    case 0x801E10Cu: goto L_801E10C;
    default: goto bad;
    }
L_801E0D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801E0DA: cyc -= 2; r0 = 0x2000050u;
L_801E0DC: cyc -= 2; r1 = rd8(r0 + 0);
L_801E0DE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801E0E0: cyc -= 2; r0 &= r1; NZ(r0);
L_801E0E2: cyc -= 2; CMP(r0, 0x0u);
L_801E0E4: cyc -= 2; if (!fz) goto L_801E10C;
L_801E0E6: cyc -= 2; r4 = 0x2022740u;
L_801E0E8: cyc -= 2; r3 = ldr32(r4 + 12);
L_801E0EA: cyc -= 2; CMP(r3, 0x0u);
L_801E0EC: cyc -= 2; if (fz) goto L_801E100;
L_801E0EE: cyc -= 2; r0 = rd8(r4 + 4);
L_801E0F0: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801E0F2: cyc -= 2; r1 &= r0; NZ(r1);
L_801E0F4: cyc -= 2; r2 = rd8(r3 + 17);
L_801E0F6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801E0F8: cyc -= 2; SUBS(r0, 0u, r0);
L_801E0FA: cyc -= 2; r0 &= r2; NZ(r0);
L_801E0FC: cyc -= 2; r0 |= r1; NZ(r0);
L_801E0FE: cyc -= 2; w8(r3 + 17, r0);
L_801E100: cyc -= 2; r0 = rd8(r4 + 0);
L_801E102: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801E104: cyc -= 2; CMP(r0, 0x6u);
L_801E106: cyc -= 2; if (!fz) goto L_801E10A;
L_801E108: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801E10A: cyc -= 2; w8(r4 + 0, r1);
L_801E10C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E10Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_451(void)
{
    REGS();
    switch (pc) {
    case 0x801E118u: goto L_801E118;
    case 0x801E11Au: goto L_801E11A;
    case 0x801E11Cu: goto L_801E11C;
    case 0x801E11Eu: goto L_801E11E;
    case 0x801E120u: goto L_801E120;
    case 0x801E122u: goto L_801E122;
    case 0x801E124u: goto L_801E124;
    case 0x801E126u: goto L_801E126;
    case 0x801E128u: goto L_801E128;
    case 0x801E12Au: goto L_801E12A;
    case 0x801E12Cu: goto L_801E12C;
    case 0x801E12Eu: goto L_801E12E;
    default: goto bad;
    }
L_801E118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E11A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801E11C: cyc -= 2; CMP(r2, 0x0u);
L_801E11E: cyc -= 2; if (fz) { pc = 0x801E13Au; goto out; }
L_801E120: cyc -= 2; r0 = 0x2022740u;
L_801E122: cyc -= 2; r1 = ldr32(r0 + 12);
L_801E124: cyc -= 2; CMP(r1, 0x0u);
L_801E126: cyc -= 2; if (fz) { pc = 0x801E134u; goto out; }
L_801E128: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801E12A: cyc -= 2; r14 = 0x805512Eu;
L_801E12C: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x801E12Fu; pc = t & ~1u; goto out; }
L_801E12E: cyc -= 2; { pc = 0x801E13Au; goto out; }
    pc = 0x801E130u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_452(void)
{
    REGS();
    switch (pc) {
    case 0x801E134u: goto L_801E134;
    case 0x801E136u: goto L_801E136;
    case 0x801E138u: goto L_801E138;
    case 0x801E13Au: goto L_801E13A;
    case 0x801E13Cu: goto L_801E13C;
    case 0x801E13Eu: goto L_801E13E;
    case 0x801E140u: goto L_801E140;
    case 0x801E142u: goto L_801E142;
    case 0x801E144u: goto L_801E144;
    case 0x801E146u: goto L_801E146;
    case 0x801E148u: goto L_801E148;
    case 0x801E14Au: goto L_801E14A;
    case 0x801E14Cu: goto L_801E14C;
    default: goto bad;
    }
L_801E134: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801E136: cyc -= 2; r14 = 0x805513Au;
L_801E138: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x801E13Bu; pc = t & ~1u; goto out; }
L_801E13A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E13C: cyc -= 2; r1 = 0x3000F50u;
L_801E13E: cyc -= 2; r2 = ldr16(r1 + 0);
L_801E140: cyc -= 2; r0 = 0x9FFFu;
L_801E142: cyc -= 2; r0 &= r2; NZ(r0);
L_801E144: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801E146: cyc -= 2; w16(r1 + 0, r0);
L_801E148: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_801E14A: cyc -= 2; w8(r1 + 0, r2);
L_801E14C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801E14Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_453(void)
{
    REGS();
    switch (pc) {
    case 0x801E158u: goto L_801E158;
    case 0x801E15Au: goto L_801E15A;
    case 0x801E15Cu: goto L_801E15C;
    case 0x801E15Eu: goto L_801E15E;
    case 0x801E160u: goto L_801E160;
    case 0x801E162u: goto L_801E162;
    case 0x801E164u: goto L_801E164;
    case 0x801E166u: goto L_801E166;
    case 0x801E168u: goto L_801E168;
    case 0x801E16Au: goto L_801E16A;
    case 0x801E16Cu: goto L_801E16C;
    case 0x801E16Eu: goto L_801E16E;
    case 0x801E170u: goto L_801E170;
    case 0x801E172u: goto L_801E172;
    case 0x801E174u: goto L_801E174;
    case 0x801E176u: goto L_801E176;
    case 0x801E178u: goto L_801E178;
    case 0x801E17Au: goto L_801E17A;
    case 0x801E17Cu: goto L_801E17C;
    case 0x801E17Eu: goto L_801E17E;
    case 0x801E180u: goto L_801E180;
    case 0x801E182u: goto L_801E182;
    default: goto bad;
    }
L_801E158: cyc -= 2; r3 = 0x3000F50u;
L_801E15A: cyc -= 2; r1 = ldr16(r3 + 0);
L_801E15C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801E15E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801E160: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801E162: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801E164: cyc -= 2; r0 |= r1; NZ(r0);
L_801E166: cyc -= 2; w16(r3 + 0, r0);
L_801E168: cyc -= 2; ADDS(r1, r3, 0x0u);
L_801E16A: cyc -= 2; ADDS(r1, r1, 0x60u);
L_801E16C: cyc -= 2; r0 = 0x3F37u;
L_801E16E: cyc -= 2; w16(r1 + 0, r0);
L_801E170: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801E172: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_801E174: cyc -= 2; w16(r1 + 0, r0);
L_801E176: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801E178: cyc -= 2; ADDS(r0, r0, 0x58u);
L_801E17A: cyc -= 2; w16(r0 + 0, r2);
L_801E17C: cyc -= 2; SUBS(r1, r1, 0x6u);
L_801E17E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801E180: cyc -= 2; w16(r1 + 0, r0);
L_801E182: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801E184u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_454(void)
{
    REGS();
    switch (pc) {
    case 0x801E18Cu: goto L_801E18C;
    case 0x801E18Eu: goto L_801E18E;
    case 0x801E190u: goto L_801E190;
    case 0x801E192u: goto L_801E192;
    case 0x801E194u: goto L_801E194;
    default: goto bad;
    }
L_801E18C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E18E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E190: cyc -= 2; r14 = 0x801E194u;
L_801E192: cyc -= 2; { u32 t = r14 + 240; r14 = 0x801E195u; pc = t & ~1u; goto out; }
L_801E194: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_455(void)
{
    REGS();
    switch (pc) {
    case 0x801E198u: goto L_801E198;
    case 0x801E19Au: goto L_801E19A;
    case 0x801E19Cu: goto L_801E19C;
    case 0x801E19Eu: goto L_801E19E;
    case 0x801E1A0u: goto L_801E1A0;
    case 0x801E1A2u: goto L_801E1A2;
    case 0x801E1A4u: goto L_801E1A4;
    case 0x801E1A6u: goto L_801E1A6;
    case 0x801E1A8u: goto L_801E1A8;
    case 0x801E1AAu: goto L_801E1AA;
    case 0x801E1ACu: goto L_801E1AC;
    case 0x801E1AEu: goto L_801E1AE;
    case 0x801E1B0u: goto L_801E1B0;
    case 0x801E1B2u: goto L_801E1B2;
    case 0x801E1B4u: goto L_801E1B4;
    case 0x801E1B6u: goto L_801E1B6;
    case 0x801E1B8u: goto L_801E1B8;
    case 0x801E1BAu: goto L_801E1BA;
    case 0x801E1BCu: goto L_801E1BC;
    case 0x801E1BEu: goto L_801E1BE;
    case 0x801E1C0u: goto L_801E1C0;
    case 0x801E1C2u: goto L_801E1C2;
    case 0x801E1C4u: goto L_801E1C4;
    case 0x801E1C6u: goto L_801E1C6;
    case 0x801E1C8u: goto L_801E1C8;
    case 0x801E1CAu: goto L_801E1CA;
    case 0x801E1CCu: goto L_801E1CC;
    case 0x801E1CEu: goto L_801E1CE;
    case 0x801E1D0u: goto L_801E1D0;
    case 0x801E1D2u: goto L_801E1D2;
    case 0x801E1D4u: goto L_801E1D4;
    case 0x801E1D6u: goto L_801E1D6;
    case 0x801E1D8u: goto L_801E1D8;
    case 0x801E1DAu: goto L_801E1DA;
    case 0x801E1DCu: goto L_801E1DC;
    case 0x801E1DEu: goto L_801E1DE;
    default: goto bad;
    }
L_801E198: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801E19A: cyc -= 2; r6 = r9;
L_801E19C: cyc -= 2; r5 = r8_;
L_801E19E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_801E1A0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_801E1A2: cyc -= 2; r8_ = r1;
L_801E1A4: cyc -= 2; r9 = r2;
L_801E1A6: cyc -= 2; r5 = 0x3003DE4u;
L_801E1A8: cyc -= 2; r1 = rd8(r5 + 0);
L_801E1AA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E1AC: cyc -= 2; ADDS(r0, r0, r1);
L_801E1AE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E1B0: cyc -= 2; r4 = 0x2017AA0u;
L_801E1B2: cyc -= 2; ADDS(r0, r0, r4);
L_801E1B4: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_801E1B6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801E1B8: cyc -= 2; r14 = 0x801D1BCu;
L_801E1BA: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x801E1BDu; pc = t & ~1u; goto out; }
L_801E1BC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801E1BE: cyc -= 2; r1 = r8_;
L_801E1C0: cyc -= 2; r2 = r9;
L_801E1C2: cyc -= 2; r14 = 0x801E1C6u;
L_801E1C4: cyc -= 2; { u32 t = r14 + 258; r14 = 0x801E1C7u; pc = t & ~1u; goto out; }
L_801E1C6: cyc -= 2; r1 = rd8(r5 + 0);
L_801E1C8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E1CA: cyc -= 2; ADDS(r0, r0, r1);
L_801E1CC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E1CE: cyc -= 2; ADDS(r0, r0, r4);
L_801E1D0: cyc -= 2; r1 = 0x4000040u;
L_801E1D2: cyc -= 2; r2 = 0xA2600001u;
L_801E1D4: cyc -= 2; r14 = 0x80551D8u;
L_801E1D6: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x801E1D9u; pc = t & ~1u; goto out; }
L_801E1D8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801E1DA: cyc -= 2; r8_ = r3;
L_801E1DC: cyc -= 2; r9 = r4;
L_801E1DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_456(void)
{
    REGS();
    switch (pc) {
    case 0x801E1F0u: goto L_801E1F0;
    case 0x801E1F2u: goto L_801E1F2;
    case 0x801E1F4u: goto L_801E1F4;
    case 0x801E1F6u: goto L_801E1F6;
    case 0x801E1F8u: goto L_801E1F8;
    case 0x801E1FAu: goto L_801E1FA;
    case 0x801E1FCu: goto L_801E1FC;
    case 0x801E1FEu: goto L_801E1FE;
    case 0x801E200u: goto L_801E200;
    case 0x801E202u: goto L_801E202;
    case 0x801E204u: goto L_801E204;
    case 0x801E206u: goto L_801E206;
    case 0x801E208u: goto L_801E208;
    case 0x801E20Au: goto L_801E20A;
    case 0x801E20Cu: goto L_801E20C;
    case 0x801E20Eu: goto L_801E20E;
    case 0x801E210u: goto L_801E210;
    case 0x801E212u: goto L_801E212;
    case 0x801E214u: goto L_801E214;
    case 0x801E216u: goto L_801E216;
    case 0x801E218u: goto L_801E218;
    case 0x801E21Au: goto L_801E21A;
    case 0x801E21Cu: goto L_801E21C;
    case 0x801E21Eu: goto L_801E21E;
    default: goto bad;
    }
L_801E1F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801E1F2: cyc -= 2; r2 = 0x3000F50u;
L_801E1F4: cyc -= 2; r12 = r2;
L_801E1F6: cyc -= 2; r3 = ldr16(r2 + 0);
L_801E1F8: cyc -= 2; r4 = 0x80u; NZ(r4);
L_801E1FA: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_801E1FC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801E1FE: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801E200: cyc -= 2; r2 |= r3; NZ(r2);
L_801E202: cyc -= 2; r3 = r12;
L_801E204: cyc -= 2; w16(r3 + 0, r2);
L_801E206: cyc -= 2; r2 = r12;
L_801E208: cyc -= 2; ADDS(r2, r2, 0x60u);
L_801E20A: cyc -= 2; w16(r2 + 0, r0);
L_801E20C: cyc -= 2; r0 = r12;
L_801E20E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_801E210: cyc -= 2; w16(r0 + 0, r1);
L_801E212: cyc -= 2; SUBS(r0, r0, 0xAu);
L_801E214: cyc -= 2; w16(r0 + 0, r4);
L_801E216: cyc -= 2; r1 = r12;
L_801E218: cyc -= 2; ADDS(r1, r1, 0x5Cu);
L_801E21A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801E21C: cyc -= 2; w16(r1 + 0, r0);
L_801E21E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_457(void)
{
    REGS();
    switch (pc) {
    case 0x801E224u: goto L_801E224;
    case 0x801E226u: goto L_801E226;
    case 0x801E228u: goto L_801E228;
    case 0x801E22Au: goto L_801E22A;
    case 0x801E22Cu: goto L_801E22C;
    case 0x801E22Eu: goto L_801E22E;
    case 0x801E230u: goto L_801E230;
    case 0x801E232u: goto L_801E232;
    case 0x801E234u: goto L_801E234;
    case 0x801E236u: goto L_801E236;
    case 0x801E238u: goto L_801E238;
    case 0x801E23Au: goto L_801E23A;
    case 0x801E23Cu: goto L_801E23C;
    case 0x801E23Eu: goto L_801E23E;
    case 0x801E240u: goto L_801E240;
    case 0x801E242u: goto L_801E242;
    case 0x801E244u: goto L_801E244;
    case 0x801E246u: goto L_801E246;
    case 0x801E248u: goto L_801E248;
    case 0x801E24Au: goto L_801E24A;
    case 0x801E24Cu: goto L_801E24C;
    case 0x801E24Eu: goto L_801E24E;
    case 0x801E250u: goto L_801E250;
    case 0x801E252u: goto L_801E252;
    case 0x801E254u: goto L_801E254;
    case 0x801E256u: goto L_801E256;
    case 0x801E258u: goto L_801E258;
    case 0x801E25Au: goto L_801E25A;
    case 0x801E25Cu: goto L_801E25C;
    case 0x801E25Eu: goto L_801E25E;
    case 0x801E260u: goto L_801E260;
    case 0x801E262u: goto L_801E262;
    case 0x801E264u: goto L_801E264;
    case 0x801E266u: goto L_801E266;
    case 0x801E268u: goto L_801E268;
    case 0x801E26Au: goto L_801E26A;
    case 0x801E26Cu: goto L_801E26C;
    case 0x801E26Eu: goto L_801E26E;
    case 0x801E270u: goto L_801E270;
    case 0x801E272u: goto L_801E272;
    default: goto bad;
    }
L_801E224: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801E226: cyc -= 2; r6 = r9;
L_801E228: cyc -= 2; r5 = r8_;
L_801E22A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_801E22C: cyc -= 2; r8_ = r0;
L_801E22E: cyc -= 2; r9 = r1;
L_801E230: cyc -= 2; ADDS(r4, r2, 0x0u);
L_801E232: cyc -= 2; r6 = 0x3003DE4u;
L_801E234: cyc -= 2; r1 = rd8(r6 + 0);
L_801E236: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E238: cyc -= 2; ADDS(r0, r0, r1);
L_801E23A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E23C: cyc -= 2; r5 = 0x2017AA0u;
L_801E23E: cyc -= 2; ADDS(r0, r0, r5);
L_801E240: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_801E242: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801E244: cyc -= 2; r14 = 0x801D248u;
L_801E246: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801E249u; pc = t & ~1u; goto out; }
L_801E248: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E24A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E24C: cyc -= 2; r14 = 0x801E250u;
L_801E24E: cyc -= 2; { u32 t = r14 + 52; r14 = 0x801E251u; pc = t & ~1u; goto out; }
L_801E250: cyc -= 2; r0 = r8_;
L_801E252: cyc -= 2; r1 = r9;
L_801E254: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801E256: cyc -= 2; r14 = 0x801E25Au;
L_801E258: cyc -= 2; { u32 t = r14 + 110; r14 = 0x801E25Bu; pc = t & ~1u; goto out; }
L_801E25A: cyc -= 2; r1 = rd8(r6 + 0);
L_801E25C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E25E: cyc -= 2; ADDS(r0, r0, r1);
L_801E260: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E262: cyc -= 2; ADDS(r0, r0, r5);
L_801E264: cyc -= 2; r1 = 0x4000040u;
L_801E266: cyc -= 2; r2 = 0xA2600001u;
L_801E268: cyc -= 2; r14 = 0x805526Cu;
L_801E26A: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x801E26Du; pc = t & ~1u; goto out; }
L_801E26C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801E26E: cyc -= 2; r8_ = r3;
L_801E270: cyc -= 2; r9 = r4;
L_801E272: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_458(void)
{
    REGS();
    switch (pc) {
    case 0x801E284u: goto L_801E284;
    case 0x801E286u: goto L_801E286;
    case 0x801E288u: goto L_801E288;
    case 0x801E28Au: goto L_801E28A;
    case 0x801E28Cu: goto L_801E28C;
    case 0x801E28Eu: goto L_801E28E;
    case 0x801E290u: goto L_801E290;
    case 0x801E292u: goto L_801E292;
    case 0x801E294u: goto L_801E294;
    case 0x801E296u: goto L_801E296;
    case 0x801E298u: goto L_801E298;
    case 0x801E29Au: goto L_801E29A;
    case 0x801E29Cu: goto L_801E29C;
    case 0x801E29Eu: goto L_801E29E;
    case 0x801E2A0u: goto L_801E2A0;
    case 0x801E2A2u: goto L_801E2A2;
    case 0x801E2A4u: goto L_801E2A4;
    case 0x801E2A6u: goto L_801E2A6;
    case 0x801E2A8u: goto L_801E2A8;
    case 0x801E2AAu: goto L_801E2AA;
    case 0x801E2ACu: goto L_801E2AC;
    case 0x801E2AEu: goto L_801E2AE;
    default: goto bad;
    }
L_801E284: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801E286: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801E288: cyc -= 2; r2 = 0x2018EE0u;
L_801E28A: cyc -= 2; ADDS(r5, r1, r2);
L_801E28C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E28E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801E290: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_801E292: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801E294: cyc -= 2; SUBS(r1, r0, r4);
L_801E296: cyc -= 2; CMP(r3, r2);
L_801E298: cyc -= 2; if (!fz && fn == fv) { pc = 0x801E2C6u; goto out; }
L_801E29A: cyc -= 2; ADDS(r4, r4, r5);
L_801E29C: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E29E: cyc -= 2; ADDS(r0, r0, r5);
L_801E2A0: cyc -= 2; w16(r0 + 0, r2);
L_801E2A2: cyc -= 2; w16(r4 + 0, r3);
L_801E2A4: cyc -= 2; CMP(r1, 0x0u);
L_801E2A6: cyc -= 2; if (fn == fv) { pc = 0x801E2B4u; goto out; }
L_801E2A8: cyc -= 2; ADDS(r1, r1, 0x6u);
L_801E2AA: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E2AC: cyc -= 2; ADDS(r1, r1, r0);
L_801E2AE: cyc -= 2; { pc = 0x801E2C0u; goto out; }
    pc = 0x801E2B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_459(void)
{
    REGS();
    switch (pc) {
    case 0x801E2B4u: goto L_801E2B4;
    case 0x801E2B6u: goto L_801E2B6;
    case 0x801E2B8u: goto L_801E2B8;
    case 0x801E2BAu: goto L_801E2BA;
    case 0x801E2BCu: goto L_801E2BC;
    case 0x801E2BEu: goto L_801E2BE;
    case 0x801E2C0u: goto L_801E2C0;
    case 0x801E2C2u: goto L_801E2C2;
    case 0x801E2C4u: goto L_801E2C4;
    case 0x801E2C6u: goto L_801E2C6;
    case 0x801E2C8u: goto L_801E2C8;
    case 0x801E2CAu: goto L_801E2CA;
    case 0x801E2CCu: goto L_801E2CC;
    case 0x801E2CEu: goto L_801E2CE;
    case 0x801E2D0u: goto L_801E2D0;
    case 0x801E2D2u: goto L_801E2D2;
    case 0x801E2D4u: goto L_801E2D4;
    case 0x801E2D6u: goto L_801E2D6;
    case 0x801E2D8u: goto L_801E2D8;
    case 0x801E2DAu: goto L_801E2DA;
    case 0x801E2DCu: goto L_801E2DC;
    case 0x801E2DEu: goto L_801E2DE;
    case 0x801E2E0u: goto L_801E2E0;
    case 0x801E2E2u: goto L_801E2E2;
    case 0x801E2E4u: goto L_801E2E4;
    case 0x801E2E6u: goto L_801E2E6;
    case 0x801E2E8u: goto L_801E2E8;
    case 0x801E2EAu: goto L_801E2EA;
    case 0x801E2ECu: goto L_801E2EC;
    case 0x801E2EEu: goto L_801E2EE;
    case 0x801E2F0u: goto L_801E2F0;
    default: goto bad;
    }
L_801E2B4: cyc -= 2; ADDS(r1, r1, 0xAu);
L_801E2B6: cyc -= 2; SUBS(r0, r3, r2);
L_801E2B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E2BA: cyc -= 2; ADDS(r1, r1, r0);
L_801E2BC: cyc -= 2; SUBS(r4, r4, 0x2u);
L_801E2BE: cyc -= 2; SUBS(r2, r2, 0x1u);
L_801E2C0: cyc -= 2; ADDS(r3, r3, 0x1u);
L_801E2C2: cyc -= 2; CMP(r3, r2);
L_801E2C4: cyc -= 2; if (fz || fn != fv) { pc = 0x801E29Cu; goto out; }
L_801E2C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E2C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801E2CA: cyc -= 2; r7 = r9;
L_801E2CC: cyc -= 2; r6 = r8_;
L_801E2CE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801E2D0: cyc -= 2; r12 = r0;
L_801E2D2: cyc -= 2; ADDS(r6, r2, 0x0u);
L_801E2D4: cyc -= 2; r0 = 0x3003DE4u;
L_801E2D6: cyc -= 2; r0 = rd8(r0 + 0);
L_801E2D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801E2DA: cyc -= 2; ADDS(r2, r2, r0);
L_801E2DC: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v << 9; NZ(r2); }
L_801E2DE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E2E0: cyc -= 2; r3 = 0x2017AA0u;
L_801E2E2: cyc -= 2; ADDS(r0, r0, r3);
L_801E2E4: cyc -= 2; ADDS(r2, r2, r0);
L_801E2E6: cyc -= 2; ADDS(r4, r2, 0x0u);
L_801E2E8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801E2EA: cyc -= 2; r9 = r5;
L_801E2EC: cyc -= 2; r0 = 0x2018EE0u;
L_801E2EE: cyc -= 2; r8_ = r0;
L_801E2F0: cyc -= 2; { pc = 0x801E342u; goto out; }
    pc = 0x801E2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_460(void)
{
    REGS();
    switch (pc) {
    case 0x801E300u: goto L_801E300;
    case 0x801E302u: goto L_801E302;
    case 0x801E304u: goto L_801E304;
    case 0x801E306u: goto L_801E306;
    case 0x801E308u: goto L_801E308;
    case 0x801E30Au: goto L_801E30A;
    case 0x801E30Cu: goto L_801E30C;
    case 0x801E30Eu: goto L_801E30E;
    case 0x801E310u: goto L_801E310;
    case 0x801E312u: goto L_801E312;
    case 0x801E314u: goto L_801E314;
    case 0x801E316u: goto L_801E316;
    case 0x801E318u: goto L_801E318;
    case 0x801E31Au: goto L_801E31A;
    case 0x801E31Cu: goto L_801E31C;
    case 0x801E31Eu: goto L_801E31E;
    case 0x801E320u: goto L_801E320;
    case 0x801E322u: goto L_801E322;
    case 0x801E324u: goto L_801E324;
    case 0x801E326u: goto L_801E326;
    case 0x801E328u: goto L_801E328;
    case 0x801E32Au: goto L_801E32A;
    case 0x801E32Cu: goto L_801E32C;
    case 0x801E32Eu: goto L_801E32E;
    case 0x801E330u: goto L_801E330;
    case 0x801E332u: goto L_801E332;
    case 0x801E334u: goto L_801E334;
    case 0x801E336u: goto L_801E336;
    case 0x801E338u: goto L_801E338;
    case 0x801E33Au: goto L_801E33A;
    case 0x801E33Cu: goto L_801E33C;
    case 0x801E33Eu: goto L_801E33E;
    case 0x801E340u: goto L_801E340;
    case 0x801E342u: goto L_801E342;
    case 0x801E344u: goto L_801E344;
    case 0x801E346u: goto L_801E346;
    case 0x801E348u: goto L_801E348;
    case 0x801E34Au: goto L_801E34A;
    case 0x801E34Cu: goto L_801E34C;
    case 0x801E34Eu: goto L_801E34E;
    case 0x801E350u: goto L_801E350;
    default: goto bad;
    }
L_801E300: cyc -= 2; r1 = r8_;
L_801E302: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E304: cyc -= 2; r0 = ldrsh(r1 + r3);
L_801E306: cyc -= 2; r7 = 0x2u; NZ(r7);
L_801E308: cyc -= 2; r8_ = r8_ + r7;
L_801E30A: cyc -= 2; r3 = r12;
L_801E30C: cyc -= 2; SUBS(r1, r3, r0);
L_801E30E: cyc -= 2; ADDS(r3, r3, r0);
L_801E310: cyc -= 2; CMP(r1, 0x0u);
L_801E312: cyc -= 2; if (fn == fv) goto L_801E316;
L_801E314: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E316: cyc -= 2; CMP(r3, 0xEFu);
L_801E318: cyc -= 2; if (fz || fn != fv) goto L_801E31C;
L_801E31A: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_801E31C: cyc -= 2; r7 = r9;
L_801E31E: cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801E320: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801E322: cyc -= 2; CMP(r0, 0x9Fu);
L_801E324: cyc -= 2; if (fc && !fz) goto L_801E32A;
L_801E326: cyc -= 2; w8(r4 + 0, r3);
L_801E328: cyc -= 2; w8(r4 + 1, r1);
L_801E32A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801E32C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801E32E: cyc -= 2; CMP(r0, 0x9Fu);
L_801E330: cyc -= 2; if (fc && !fz) goto L_801E336;
L_801E332: cyc -= 2; w8(r2 + 0, r3);
L_801E334: cyc -= 2; w8(r2 + 1, r1);
L_801E336: cyc -= 2; SUBS(r4, r4, 0x2u);
L_801E338: cyc -= 2; ADDS(r2, r2, 0x2u);
L_801E33A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801E33C: cyc -= 2; SUBS(r0, 0u, r0);
L_801E33E: cyc -= 2; r9 = r9 + r0;
L_801E340: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801E342: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801E344: cyc -= 2; SUBS(r6, r6, 0x1u);
L_801E346: cyc -= 2; CMP(r0, 0x0u);
L_801E348: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801E300u; goto out; } goto L_801E300; }
L_801E34A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801E34C: cyc -= 2; r8_ = r3;
L_801E34E: cyc -= 2; r9 = r4;
L_801E350: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_461(void)
{
    REGS();
    switch (pc) {
    case 0x801E354u: goto L_801E354;
    case 0x801E356u: goto L_801E356;
    case 0x801E358u: goto L_801E358;
    case 0x801E35Au: goto L_801E35A;
    case 0x801E35Cu: goto L_801E35C;
    case 0x801E35Eu: goto L_801E35E;
    case 0x801E360u: goto L_801E360;
    case 0x801E362u: goto L_801E362;
    case 0x801E364u: goto L_801E364;
    case 0x801E366u: goto L_801E366;
    case 0x801E368u: goto L_801E368;
    case 0x801E36Au: goto L_801E36A;
    case 0x801E36Cu: goto L_801E36C;
    case 0x801E36Eu: goto L_801E36E;
    case 0x801E370u: goto L_801E370;
    case 0x801E372u: goto L_801E372;
    case 0x801E374u: goto L_801E374;
    case 0x801E376u: goto L_801E376;
    case 0x801E378u: goto L_801E378;
    case 0x801E37Au: goto L_801E37A;
    case 0x801E37Cu: goto L_801E37C;
    case 0x801E37Eu: goto L_801E37E;
    case 0x801E380u: goto L_801E380;
    case 0x801E382u: goto L_801E382;
    case 0x801E384u: goto L_801E384;
    case 0x801E386u: goto L_801E386;
    case 0x801E388u: goto L_801E388;
    case 0x801E38Au: goto L_801E38A;
    case 0x801E38Cu: goto L_801E38C;
    case 0x801E38Eu: goto L_801E38E;
    case 0x801E390u: goto L_801E390;
    case 0x801E392u: goto L_801E392;
    case 0x801E394u: goto L_801E394;
    case 0x801E396u: goto L_801E396;
    case 0x801E398u: goto L_801E398;
    case 0x801E39Au: goto L_801E39A;
    case 0x801E39Cu: goto L_801E39C;
    case 0x801E39Eu: goto L_801E39E;
    case 0x801E3A0u: goto L_801E3A0;
    case 0x801E3A2u: goto L_801E3A2;
    case 0x801E3A4u: goto L_801E3A4;
    case 0x801E3A6u: goto L_801E3A6;
    case 0x801E3A8u: goto L_801E3A8;
    case 0x801E3AAu: goto L_801E3AA;
    case 0x801E3ACu: goto L_801E3AC;
    case 0x801E3AEu: goto L_801E3AE;
    case 0x801E3B0u: goto L_801E3B0;
    case 0x801E3B2u: goto L_801E3B2;
    case 0x801E3B4u: goto L_801E3B4;
    case 0x801E3B6u: goto L_801E3B6;
    case 0x801E3B8u: goto L_801E3B8;
    case 0x801E3BAu: goto L_801E3BA;
    case 0x801E3BCu: goto L_801E3BC;
    case 0x801E3BEu: goto L_801E3BE;
    case 0x801E3C0u: goto L_801E3C0;
    case 0x801E3C2u: goto L_801E3C2;
    case 0x801E3C4u: goto L_801E3C4;
    case 0x801E3C6u: goto L_801E3C6;
    case 0x801E3C8u: goto L_801E3C8;
    case 0x801E3CAu: goto L_801E3CA;
    case 0x801E3CCu: goto L_801E3CC;
    case 0x801E3CEu: goto L_801E3CE;
    case 0x801E3D0u: goto L_801E3D0;
    case 0x801E3D2u: goto L_801E3D2;
    case 0x801E3D4u: goto L_801E3D4;
    case 0x801E3D6u: goto L_801E3D6;
    case 0x801E3D8u: goto L_801E3D8;
    case 0x801E3DAu: goto L_801E3DA;
    case 0x801E3DCu: goto L_801E3DC;
    case 0x801E3DEu: goto L_801E3DE;
    case 0x801E3E0u: goto L_801E3E0;
    default: goto bad;
    }
L_801E354: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801E356: cyc -= 2; r7 = r10;
L_801E358: cyc -= 2; r6 = r9;
L_801E35A: cyc -= 2; r5 = r8_;
L_801E35C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801E35E: cyc -= 2; r13 -= 32;
L_801E360: cyc -= 2; w32(r13 + 0, r0);
L_801E362: cyc -= 2; w32(r13 + 4, r1);
L_801E364: cyc -= 2; r10 = r2;
L_801E366: cyc -= 2; r9 = r3;
L_801E368: cyc -= 2; r0 = 0x3003DE4u;
L_801E36A: cyc -= 2; r1 = rd8(r0 + 0);
L_801E36C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E36E: cyc -= 2; ADDS(r0, r0, r1);
L_801E370: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E372: cyc -= 2; r1 = 0x2017AA0u;
L_801E374: cyc -= 2; ADDS(r0, r0, r1);
L_801E376: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_801E378: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801E37A: cyc -= 2; r14 = 0x801D37Eu;
L_801E37C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x801E37Fu; pc = t & ~1u; goto out; }
L_801E37E: cyc -= 2; CMP(r10, r9);
L_801E380: cyc -= 2; if (fn == fv) { pc = 0x801E414u; goto out; }
L_801E382: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801E384: cyc -= 2; r8_ = r10;
L_801E386: cyc -= 2; r7 = r8_;
L_801E388: cyc -= 2; r0 = r8_;
L_801E38A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801E38C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801E38E: cyc -= 2; SUBS(r5, r0, r1);
L_801E390: cyc -= 2; CMP(r6, r8_);
L_801E392: cyc -= 2; if (fz || fn != fv) goto L_801E396;
L_801E394: cyc -= 2; { pc = 0x801E496u; goto out; }
L_801E396: cyc -= 2; r1 = r8_;
L_801E398: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E39A: cyc -= 2; r4 = 0x2018EE0u;
L_801E39C: cyc -= 2; ADDS(r0, r0, r4);
L_801E39E: cyc -= 2; w32(r13 + 16, r0);
L_801E3A0: cyc -= 2; r1 = r9;
L_801E3A2: cyc -= 2; r0 = r8_;
L_801E3A4: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_801E3A6: cyc -= 2; w32(r13 + 20, r0);
L_801E3A8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E3AA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801E3AC: cyc -= 2; r1 = r10;
L_801E3AE: cyc -= 2; w32(r13 + 24, r3);
L_801E3B0: cyc -= 2; r14 = 0x80B03B4u;
L_801E3B2: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x801E3B5u; pc = t & ~1u; goto out; }
L_801E3B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801E3B6: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_801E3B8: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_801E3BA: cyc -= 2; w32(r13 + 28, r4);
L_801E3BC: cyc -= 2; r0 = ldr32(r13 + 20);
L_801E3BE: cyc -= 2; r1 = r10;
L_801E3C0: cyc -= 2; r14 = 0x80B03C4u;
L_801E3C2: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x801E3C5u; pc = t & ~1u; goto out; }
L_801E3C4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801E3C6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801E3C8: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801E3CA: cyc -= 2; r4 = 0x2018EE0u;
L_801E3CC: cyc -= 2; ADDS(r1, r2, r4);
L_801E3CE: cyc -= 2; w32(r1 + 0, r0);
L_801E3D0: cyc -= 2; r0 = ldr32(r13 + 28);
L_801E3D2: cyc -= 2; r1 = ldr32(r13 + 16);
L_801E3D4: cyc -= 2; w32(r1 + 0, r0);
L_801E3D6: cyc -= 2; r3 = ldr32(r13 + 24);
L_801E3D8: cyc -= 2; CMP(r5, 0x0u);
L_801E3DA: cyc -= 2; if (fn == fv) { pc = 0x801E3F0u; goto out; }
L_801E3DC: cyc -= 2; ADDS(r0, r5, 0x6u);
L_801E3DE: cyc -= 2; ADDS(r5, r0, r2);
L_801E3E0: cyc -= 2; { pc = 0x801E40Au; goto out; }
    pc = 0x801E3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_462(void)
{
    REGS();
    switch (pc) {
    case 0x801E3F0u: goto L_801E3F0;
    case 0x801E3F2u: goto L_801E3F2;
    case 0x801E3F4u: goto L_801E3F4;
    case 0x801E3F6u: goto L_801E3F6;
    case 0x801E3F8u: goto L_801E3F8;
    case 0x801E3FAu: goto L_801E3FA;
    case 0x801E3FCu: goto L_801E3FC;
    case 0x801E3FEu: goto L_801E3FE;
    case 0x801E400u: goto L_801E400;
    case 0x801E402u: goto L_801E402;
    case 0x801E404u: goto L_801E404;
    case 0x801E406u: goto L_801E406;
    case 0x801E408u: goto L_801E408;
    case 0x801E40Au: goto L_801E40A;
    case 0x801E40Cu: goto L_801E40C;
    case 0x801E40Eu: goto L_801E40E;
    case 0x801E410u: goto L_801E410;
    case 0x801E412u: goto L_801E412;
    case 0x801E414u: goto L_801E414;
    case 0x801E416u: goto L_801E416;
    case 0x801E418u: goto L_801E418;
    case 0x801E41Au: goto L_801E41A;
    case 0x801E41Cu: goto L_801E41C;
    case 0x801E41Eu: goto L_801E41E;
    case 0x801E420u: goto L_801E420;
    case 0x801E422u: goto L_801E422;
    case 0x801E424u: goto L_801E424;
    case 0x801E426u: goto L_801E426;
    case 0x801E428u: goto L_801E428;
    case 0x801E42Au: goto L_801E42A;
    case 0x801E42Cu: goto L_801E42C;
    case 0x801E42Eu: goto L_801E42E;
    case 0x801E430u: goto L_801E430;
    case 0x801E432u: goto L_801E432;
    case 0x801E434u: goto L_801E434;
    case 0x801E436u: goto L_801E436;
    case 0x801E438u: goto L_801E438;
    case 0x801E43Au: goto L_801E43A;
    case 0x801E43Cu: goto L_801E43C;
    case 0x801E43Eu: goto L_801E43E;
    case 0x801E440u: goto L_801E440;
    case 0x801E442u: goto L_801E442;
    case 0x801E444u: goto L_801E444;
    case 0x801E446u: goto L_801E446;
    case 0x801E448u: goto L_801E448;
    case 0x801E44Au: goto L_801E44A;
    case 0x801E44Cu: goto L_801E44C;
    case 0x801E44Eu: goto L_801E44E;
    case 0x801E450u: goto L_801E450;
    case 0x801E452u: goto L_801E452;
    case 0x801E454u: goto L_801E454;
    case 0x801E456u: goto L_801E456;
    case 0x801E458u: goto L_801E458;
    case 0x801E45Au: goto L_801E45A;
    case 0x801E45Cu: goto L_801E45C;
    case 0x801E45Eu: goto L_801E45E;
    case 0x801E460u: goto L_801E460;
    case 0x801E462u: goto L_801E462;
    case 0x801E464u: goto L_801E464;
    case 0x801E466u: goto L_801E466;
    case 0x801E468u: goto L_801E468;
    case 0x801E46Au: goto L_801E46A;
    case 0x801E46Cu: goto L_801E46C;
    case 0x801E46Eu: goto L_801E46E;
    default: goto bad;
    }
L_801E3F0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801E3F2: cyc -= 2; ADDS(r1, r1, 0xAu);
L_801E3F4: cyc -= 2; SUBS(r0, r6, r7);
L_801E3F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E3F8: cyc -= 2; ADDS(r5, r1, r0);
L_801E3FA: cyc -= 2; r4 = ldr32(r13 + 16);
L_801E3FC: cyc -= 2; SUBS(r4, r4, 0x4u);
L_801E3FE: cyc -= 2; w32(r13 + 16, r4);
L_801E400: cyc -= 2; r0 = ldr32(r13 + 20);
L_801E402: cyc -= 2; r1 = r9;
L_801E404: cyc -= 2; SUBS(r0, r0, r1);
L_801E406: cyc -= 2; w32(r13 + 20, r0);
L_801E408: cyc -= 2; SUBS(r7, r7, 0x1u);
L_801E40A: cyc -= 2; r3 = r3 + r9;
L_801E40C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801E40E: cyc -= 2; CMP(r6, r7);
L_801E410: cyc -= 2; if (fz || fn != fv) { pc = 0x801E3AAu; goto out; }
L_801E412: cyc -= 2; { pc = 0x801E496u; goto out; }
L_801E414: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801E416: cyc -= 2; r8_ = r9;
L_801E418: cyc -= 2; r7 = r8_;
L_801E41A: cyc -= 2; r4 = r8_;
L_801E41C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801E41E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801E420: cyc -= 2; SUBS(r5, r0, r1);
L_801E422: cyc -= 2; CMP(r6, r8_);
L_801E424: cyc -= 2; if (!fz && fn == fv) { pc = 0x801E496u; goto out; }
L_801E426: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E428: cyc -= 2; r1 = 0x2018EE0u;
L_801E42A: cyc -= 2; ADDS(r0, r0, r1);
L_801E42C: cyc -= 2; w32(r13 + 8, r0);
L_801E42E: cyc -= 2; r0 = r10;
L_801E430: cyc -= 2; r4 = r8_;
L_801E432: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801E434: cyc -= 2; w32(r13 + 12, r4);
L_801E436: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E438: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801E43A: cyc -= 2; r1 = r9;
L_801E43C: cyc -= 2; w32(r13 + 24, r3);
L_801E43E: cyc -= 2; r14 = 0x80B0442u;
L_801E440: cyc -= 2; { u32 t = r14 + 1514; r14 = 0x801E443u; pc = t & ~1u; goto out; }
L_801E442: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801E444: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_801E446: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_801E448: cyc -= 2; w32(r13 + 28, r4);
L_801E44A: cyc -= 2; r0 = ldr32(r13 + 12);
L_801E44C: cyc -= 2; r1 = r9;
L_801E44E: cyc -= 2; r14 = 0x80B0452u;
L_801E450: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x801E453u; pc = t & ~1u; goto out; }
L_801E452: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801E454: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801E456: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_801E458: cyc -= 2; r4 = 0x2018EE0u;
L_801E45A: cyc -= 2; ADDS(r1, r2, r4);
L_801E45C: cyc -= 2; w32(r1 + 0, r0);
L_801E45E: cyc -= 2; r0 = ldr32(r13 + 28);
L_801E460: cyc -= 2; r1 = ldr32(r13 + 8);
L_801E462: cyc -= 2; w32(r1 + 0, r0);
L_801E464: cyc -= 2; r3 = ldr32(r13 + 24);
L_801E466: cyc -= 2; CMP(r5, 0x0u);
L_801E468: cyc -= 2; if (fn == fv) { pc = 0x801E474u; goto out; }
L_801E46A: cyc -= 2; ADDS(r0, r5, 0x6u);
L_801E46C: cyc -= 2; ADDS(r5, r0, r2);
L_801E46E: cyc -= 2; { pc = 0x801E48Eu; goto out; }
    pc = 0x801E470u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_463(void)
{
    REGS();
    switch (pc) {
    case 0x801E474u: goto L_801E474;
    case 0x801E476u: goto L_801E476;
    case 0x801E478u: goto L_801E478;
    case 0x801E47Au: goto L_801E47A;
    case 0x801E47Cu: goto L_801E47C;
    case 0x801E47Eu: goto L_801E47E;
    case 0x801E480u: goto L_801E480;
    case 0x801E482u: goto L_801E482;
    case 0x801E484u: goto L_801E484;
    case 0x801E486u: goto L_801E486;
    case 0x801E488u: goto L_801E488;
    case 0x801E48Au: goto L_801E48A;
    case 0x801E48Cu: goto L_801E48C;
    case 0x801E48Eu: goto L_801E48E;
    case 0x801E490u: goto L_801E490;
    case 0x801E492u: goto L_801E492;
    case 0x801E494u: goto L_801E494;
    case 0x801E496u: goto L_801E496;
    case 0x801E498u: goto L_801E498;
    case 0x801E49Au: goto L_801E49A;
    case 0x801E49Cu: goto L_801E49C;
    case 0x801E49Eu: goto L_801E49E;
    case 0x801E4A0u: goto L_801E4A0;
    case 0x801E4A2u: goto L_801E4A2;
    case 0x801E4A4u: goto L_801E4A4;
    case 0x801E4A6u: goto L_801E4A6;
    case 0x801E4A8u: goto L_801E4A8;
    case 0x801E4AAu: goto L_801E4AA;
    case 0x801E4ACu: goto L_801E4AC;
    case 0x801E4AEu: goto L_801E4AE;
    case 0x801E4B0u: goto L_801E4B0;
    case 0x801E4B2u: goto L_801E4B2;
    case 0x801E4B4u: goto L_801E4B4;
    case 0x801E4B6u: goto L_801E4B6;
    case 0x801E4B8u: goto L_801E4B8;
    case 0x801E4BAu: goto L_801E4BA;
    case 0x801E4BCu: goto L_801E4BC;
    case 0x801E4BEu: goto L_801E4BE;
    case 0x801E4C0u: goto L_801E4C0;
    default: goto bad;
    }
L_801E474: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801E476: cyc -= 2; ADDS(r1, r1, 0xAu);
L_801E478: cyc -= 2; SUBS(r0, r6, r7);
L_801E47A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E47C: cyc -= 2; ADDS(r5, r1, r0);
L_801E47E: cyc -= 2; r4 = ldr32(r13 + 8);
L_801E480: cyc -= 2; SUBS(r4, r4, 0x4u);
L_801E482: cyc -= 2; w32(r13 + 8, r4);
L_801E484: cyc -= 2; r0 = ldr32(r13 + 12);
L_801E486: cyc -= 2; r1 = r10;
L_801E488: cyc -= 2; SUBS(r0, r0, r1);
L_801E48A: cyc -= 2; w32(r13 + 12, r0);
L_801E48C: cyc -= 2; SUBS(r7, r7, 0x1u);
L_801E48E: cyc -= 2; r3 = r3 + r10;
L_801E490: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801E492: cyc -= 2; CMP(r6, r7);
L_801E494: cyc -= 2; if (fz || fn != fv) { pc = 0x801E438u; goto out; }
L_801E496: cyc -= 2; r0 = ldr32(r13 + 0);
L_801E498: cyc -= 2; r1 = ldr32(r13 + 4);
L_801E49A: cyc -= 2; r2 = r8_;
L_801E49C: cyc -= 2; r14 = 0x801D4A0u;
L_801E49E: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x801E4A1u; pc = t & ~1u; goto out; }
L_801E4A0: cyc -= 2; r0 = 0x3003DE4u;
L_801E4A2: cyc -= 2; r1 = rd8(r0 + 0);
L_801E4A4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E4A6: cyc -= 2; ADDS(r0, r0, r1);
L_801E4A8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E4AA: cyc -= 2; r1 = 0x2017AA0u;
L_801E4AC: cyc -= 2; ADDS(r0, r0, r1);
L_801E4AE: cyc -= 2; r1 = 0x4000040u;
L_801E4B0: cyc -= 2; r2 = 0xA2600001u;
L_801E4B2: cyc -= 2; r14 = 0x80554B6u;
L_801E4B4: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x801E4B7u; pc = t & ~1u; goto out; }
L_801E4B6: cyc -= 2; r13 += 32;
L_801E4B8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801E4BA: cyc -= 2; r8_ = r3;
L_801E4BC: cyc -= 2; r9 = r4;
L_801E4BE: cyc -= 2; r10 = r5;
L_801E4C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E4C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_464(void)
{
    REGS();
    switch (pc) {
    case 0x801E4D4u: goto L_801E4D4;
    case 0x801E4D6u: goto L_801E4D6;
    case 0x801E4D8u: goto L_801E4D8;
    case 0x801E4DAu: goto L_801E4DA;
    case 0x801E4DCu: goto L_801E4DC;
    case 0x801E4DEu: goto L_801E4DE;
    case 0x801E4E0u: goto L_801E4E0;
    case 0x801E4E2u: goto L_801E4E2;
    case 0x801E4E4u: goto L_801E4E4;
    case 0x801E4E6u: goto L_801E4E6;
    case 0x801E4E8u: goto L_801E4E8;
    case 0x801E4EAu: goto L_801E4EA;
    case 0x801E4ECu: goto L_801E4EC;
    case 0x801E4EEu: goto L_801E4EE;
    case 0x801E4F0u: goto L_801E4F0;
    case 0x801E4F2u: goto L_801E4F2;
    case 0x801E4F4u: goto L_801E4F4;
    case 0x801E4F6u: goto L_801E4F6;
    case 0x801E4F8u: goto L_801E4F8;
    case 0x801E4FAu: goto L_801E4FA;
    case 0x801E4FCu: goto L_801E4FC;
    case 0x801E4FEu: goto L_801E4FE;
    case 0x801E500u: goto L_801E500;
    case 0x801E502u: goto L_801E502;
    case 0x801E504u: goto L_801E504;
    case 0x801E506u: goto L_801E506;
    case 0x801E508u: goto L_801E508;
    case 0x801E50Au: goto L_801E50A;
    case 0x801E50Cu: goto L_801E50C;
    case 0x801E50Eu: goto L_801E50E;
    case 0x801E510u: goto L_801E510;
    case 0x801E512u: goto L_801E512;
    case 0x801E514u: goto L_801E514;
    case 0x801E516u: goto L_801E516;
    case 0x801E518u: goto L_801E518;
    case 0x801E51Au: goto L_801E51A;
    case 0x801E51Cu: goto L_801E51C;
    case 0x801E51Eu: goto L_801E51E;
    case 0x801E520u: goto L_801E520;
    case 0x801E522u: goto L_801E522;
    case 0x801E524u: goto L_801E524;
    case 0x801E526u: goto L_801E526;
    case 0x801E528u: goto L_801E528;
    case 0x801E52Au: goto L_801E52A;
    case 0x801E52Cu: goto L_801E52C;
    case 0x801E52Eu: goto L_801E52E;
    case 0x801E530u: goto L_801E530;
    case 0x801E532u: goto L_801E532;
    case 0x801E534u: goto L_801E534;
    case 0x801E536u: goto L_801E536;
    case 0x801E538u: goto L_801E538;
    case 0x801E53Au: goto L_801E53A;
    case 0x801E53Cu: goto L_801E53C;
    case 0x801E53Eu: goto L_801E53E;
    case 0x801E540u: goto L_801E540;
    case 0x801E542u: goto L_801E542;
    case 0x801E544u: goto L_801E544;
    case 0x801E546u: goto L_801E546;
    case 0x801E548u: goto L_801E548;
    case 0x801E54Au: goto L_801E54A;
    case 0x801E54Cu: goto L_801E54C;
    case 0x801E54Eu: goto L_801E54E;
    case 0x801E550u: goto L_801E550;
    case 0x801E552u: goto L_801E552;
    case 0x801E554u: goto L_801E554;
    case 0x801E556u: goto L_801E556;
    case 0x801E558u: goto L_801E558;
    case 0x801E55Au: goto L_801E55A;
    case 0x801E55Cu: goto L_801E55C;
    case 0x801E55Eu: goto L_801E55E;
    case 0x801E560u: goto L_801E560;
    case 0x801E562u: goto L_801E562;
    case 0x801E564u: goto L_801E564;
    case 0x801E566u: goto L_801E566;
    case 0x801E568u: goto L_801E568;
    case 0x801E56Au: goto L_801E56A;
    case 0x801E56Cu: goto L_801E56C;
    case 0x801E56Eu: goto L_801E56E;
    case 0x801E570u: goto L_801E570;
    case 0x801E572u: goto L_801E572;
    case 0x801E574u: goto L_801E574;
    case 0x801E576u: goto L_801E576;
    case 0x801E578u: goto L_801E578;
    case 0x801E57Au: goto L_801E57A;
    case 0x801E57Cu: goto L_801E57C;
    case 0x801E57Eu: goto L_801E57E;
    case 0x801E580u: goto L_801E580;
    case 0x801E582u: goto L_801E582;
    case 0x801E584u: goto L_801E584;
    case 0x801E586u: goto L_801E586;
    case 0x801E588u: goto L_801E588;
    case 0x801E58Au: goto L_801E58A;
    case 0x801E58Cu: goto L_801E58C;
    case 0x801E58Eu: goto L_801E58E;
    case 0x801E590u: goto L_801E590;
    case 0x801E592u: goto L_801E592;
    case 0x801E594u: goto L_801E594;
    case 0x801E596u: goto L_801E596;
    case 0x801E598u: goto L_801E598;
    case 0x801E59Au: goto L_801E59A;
    case 0x801E59Cu: goto L_801E59C;
    case 0x801E59Eu: goto L_801E59E;
    case 0x801E5A0u: goto L_801E5A0;
    case 0x801E5A2u: goto L_801E5A2;
    case 0x801E5A4u: goto L_801E5A4;
    case 0x801E5A6u: goto L_801E5A6;
    case 0x801E5A8u: goto L_801E5A8;
    case 0x801E5AAu: goto L_801E5AA;
    case 0x801E5ACu: goto L_801E5AC;
    case 0x801E5AEu: goto L_801E5AE;
    case 0x801E5B0u: goto L_801E5B0;
    case 0x801E5B2u: goto L_801E5B2;
    case 0x801E5B4u: goto L_801E5B4;
    case 0x801E5B6u: goto L_801E5B6;
    case 0x801E5B8u: goto L_801E5B8;
    case 0x801E5BAu: goto L_801E5BA;
    case 0x801E5BCu: goto L_801E5BC;
    case 0x801E5BEu: goto L_801E5BE;
    case 0x801E5C0u: goto L_801E5C0;
    case 0x801E5C2u: goto L_801E5C2;
    case 0x801E5C4u: goto L_801E5C4;
    case 0x801E5C6u: goto L_801E5C6;
    case 0x801E5C8u: goto L_801E5C8;
    case 0x801E5CAu: goto L_801E5CA;
    case 0x801E5CCu: goto L_801E5CC;
    case 0x801E5CEu: goto L_801E5CE;
    case 0x801E5D0u: goto L_801E5D0;
    case 0x801E5D2u: goto L_801E5D2;
    case 0x801E5D4u: goto L_801E5D4;
    case 0x801E5D6u: goto L_801E5D6;
    case 0x801E5D8u: goto L_801E5D8;
    case 0x801E5DAu: goto L_801E5DA;
    case 0x801E5DCu: goto L_801E5DC;
    case 0x801E5DEu: goto L_801E5DE;
    case 0x801E5E0u: goto L_801E5E0;
    case 0x801E5E2u: goto L_801E5E2;
    case 0x801E5E4u: goto L_801E5E4;
    case 0x801E5E6u: goto L_801E5E6;
    case 0x801E5E8u: goto L_801E5E8;
    case 0x801E5EAu: goto L_801E5EA;
    case 0x801E5ECu: goto L_801E5EC;
    case 0x801E5EEu: goto L_801E5EE;
    case 0x801E5F0u: goto L_801E5F0;
    case 0x801E5F2u: goto L_801E5F2;
    case 0x801E5F4u: goto L_801E5F4;
    case 0x801E5F6u: goto L_801E5F6;
    case 0x801E5F8u: goto L_801E5F8;
    case 0x801E5FAu: goto L_801E5FA;
    case 0x801E5FCu: goto L_801E5FC;
    case 0x801E5FEu: goto L_801E5FE;
    case 0x801E600u: goto L_801E600;
    case 0x801E602u: goto L_801E602;
    case 0x801E604u: goto L_801E604;
    case 0x801E606u: goto L_801E606;
    case 0x801E608u: goto L_801E608;
    case 0x801E60Au: goto L_801E60A;
    case 0x801E60Cu: goto L_801E60C;
    case 0x801E60Eu: goto L_801E60E;
    case 0x801E610u: goto L_801E610;
    case 0x801E612u: goto L_801E612;
    case 0x801E614u: goto L_801E614;
    case 0x801E616u: goto L_801E616;
    case 0x801E618u: goto L_801E618;
    case 0x801E61Au: goto L_801E61A;
    default: goto bad;
    }
L_801E4D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801E4D6: cyc -= 2; r7 = r10;
L_801E4D8: cyc -= 2; r6 = r9;
L_801E4DA: cyc -= 2; r5 = r8_;
L_801E4DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801E4DE: cyc -= 2; r13 -= 8;
L_801E4E0: cyc -= 2; r8_ = r0;
L_801E4E2: cyc -= 2; w32(r13 + 4, r1);
L_801E4E4: cyc -= 2; r9 = r2;
L_801E4E6: cyc -= 2; ADDS(r5, r3, 0x0u);
L_801E4E8: cyc -= 2; r0 = 0xFFFFu;
L_801E4EA: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_801E4EC: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_801E4EE: cyc -= 2; r1 = 0x2018EE0u;
L_801E4F0: cyc -= 2; r14 = 0x801D4F4u;
L_801E4F2: cyc -= 2; { u32 t = r14 + 304; r14 = 0x801E4F5u; pc = t & ~1u; goto out; }
L_801E4F4: cyc -= 2; ADDS(r3, r5, 0x0u);
L_801E4F6: cyc -= 2; SUBS(r3, r3, 0x40u);
L_801E4F8: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_801E4FA: cyc -= 2; r3 &= r2; NZ(r3);
L_801E4FC: cyc -= 2; r1 = 0x80C8888u;
L_801E4FE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801E500: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801E502: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E504: cyc -= 2; ADDS(r0, r0, r1);
L_801E506: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801E508: cyc -= 2; r0 = ldrsh(r0 + r4);
L_801E50A: cyc -= 2; r4 = r9;
L_801E50C: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801E50E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E510: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_801E512: cyc -= 2; r4 = r8_;
L_801E514: cyc -= 2; ADDS(r7, r4, r0);
L_801E516: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E518: cyc -= 2; ADDS(r0, r0, r1);
L_801E51A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E51C: cyc -= 2; r0 = ldrsh(r0 + r3);
L_801E51E: cyc -= 2; r4 = r9;
L_801E520: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801E522: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E524: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_801E526: cyc -= 2; r3 = ldr32(r13 + 4);
L_801E528: cyc -= 2; ADDS(r3, r3, r0);
L_801E52A: cyc -= 2; r10 = r3;
L_801E52C: cyc -= 2; ADDS(r3, r5, 0x0u);
L_801E52E: cyc -= 2; ADDS(r3, r3, 0x68u);
L_801E530: cyc -= 2; r3 &= r2; NZ(r3);
L_801E532: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801E534: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801E536: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E538: cyc -= 2; ADDS(r0, r0, r1);
L_801E53A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801E53C: cyc -= 2; r0 = ldrsh(r0 + r4);
L_801E53E: cyc -= 2; r4 = r9;
L_801E540: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801E542: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E544: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_801E546: cyc -= 2; r4 = r8_;
L_801E548: cyc -= 2; ADDS(r6, r4, r0);
L_801E54A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E54C: cyc -= 2; ADDS(r0, r0, r1);
L_801E54E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E550: cyc -= 2; r0 = ldrsh(r0 + r3);
L_801E552: cyc -= 2; r4 = r9;
L_801E554: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_801E556: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E558: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_801E55A: cyc -= 2; r3 = ldr32(r13 + 4);
L_801E55C: cyc -= 2; ADDS(r4, r3, r0);
L_801E55E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_801E560: cyc -= 2; SUBS(r3, r3, 0xE8u);
L_801E562: cyc -= 2; r3 &= r2; NZ(r3);
L_801E564: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801E566: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801E568: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E56A: cyc -= 2; ADDS(r0, r0, r1);
L_801E56C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801E56E: cyc -= 2; r0 = ldrsh(r0 + r2);
L_801E570: cyc -= 2; r2 = r9;
L_801E572: cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
L_801E574: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801E576: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_801E578: cyc -= 2; r2 = r8_;
L_801E57A: cyc -= 2; ADDS(r5, r2, r0);
L_801E57C: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E57E: cyc -= 2; ADDS(r0, r0, r1);
L_801E580: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801E582: cyc -= 2; r0 = ldrsh(r0 + r3);
L_801E584: cyc -= 2; r1 = r9;
L_801E586: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_801E588: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801E58A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_801E58C: cyc -= 2; r2 = ldr32(r13 + 4);
L_801E58E: cyc -= 2; ADDS(r2, r2, r0);
L_801E590: cyc -= 2; r8_ = r2;
L_801E592: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E594: cyc -= 2; w32(r13 + 0, r0);
L_801E596: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801E598: cyc -= 2; r1 = r10;
L_801E59A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_801E59C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_801E59E: cyc -= 2; r14 = 0x801E5A2u;
L_801E5A0: cyc -= 2; { u32 t = r14 + 226; r14 = 0x801E5A3u; pc = t & ~1u; goto out; }
L_801E5A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801E5A4: cyc -= 2; w32(r13 + 0, r0);
L_801E5A6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801E5A8: cyc -= 2; r1 = r10;
L_801E5AA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801E5AC: cyc -= 2; r3 = r8_;
L_801E5AE: cyc -= 2; r14 = 0x801E5B2u;
L_801E5B0: cyc -= 2; { u32 t = r14 + 210; r14 = 0x801E5B3u; pc = t & ~1u; goto out; }
L_801E5B2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801E5B4: cyc -= 2; w32(r13 + 0, r0);
L_801E5B6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801E5B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801E5BA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801E5BC: cyc -= 2; r3 = r8_;
L_801E5BE: cyc -= 2; r14 = 0x801E5C2u;
L_801E5C0: cyc -= 2; { u32 t = r14 + 194; r14 = 0x801E5C3u; pc = t & ~1u; goto out; }
L_801E5C2: cyc -= 2; r5 = 0x3003DE4u;
L_801E5C4: cyc -= 2; r1 = rd8(r5 + 0);
L_801E5C6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E5C8: cyc -= 2; ADDS(r0, r0, r1);
L_801E5CA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E5CC: cyc -= 2; r6 = 0x2017AA0u;
L_801E5CE: cyc -= 2; ADDS(r0, r0, r6);
L_801E5D0: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_801E5D2: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801E5D4: cyc -= 2; r14 = 0x801D5D8u;
L_801E5D6: cyc -= 2; { u32 t = r14 + 144; r14 = 0x801E5D9u; pc = t & ~1u; goto out; }
L_801E5D8: cyc -= 2; r2 = 0x2018EE0u;
L_801E5DA: cyc -= 2; r1 = rd8(r5 + 0);
L_801E5DC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E5DE: cyc -= 2; ADDS(r0, r0, r1);
L_801E5E0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E5E2: cyc -= 2; ADDS(r1, r0, r6);
L_801E5E4: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_801E5E6: cyc -= 2; r10 = r3;
L_801E5E8: cyc -= 2; r7 = ldr32(r2 + 0);
L_801E5EA: cyc -= 2; r6 = ldr32(r2 + 4);
L_801E5EC: cyc -= 2; r5 = ldr32(r2 + 8);
L_801E5EE: cyc -= 2; ADDS(r2, r2, 0xCu);
L_801E5F0: cyc -= 2; CMP(r7, r6);
L_801E5F2: cyc -= 2; if (fz || fn != fv) goto L_801E5FA;
L_801E5F4: cyc -= 2; ADDS(r4, r7, 0x0u);
L_801E5F6: cyc -= 2; ADDS(r7, r6, 0x0u);
L_801E5F8: cyc -= 2; ADDS(r6, r4, 0x0u);
L_801E5FA: cyc -= 2; CMP(r7, r5);
L_801E5FC: cyc -= 2; if (fz || fn != fv) goto L_801E604;
L_801E5FE: cyc -= 2; ADDS(r4, r7, 0x0u);
L_801E600: cyc -= 2; ADDS(r7, r5, 0x0u);
L_801E602: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801E604: cyc -= 2; CMP(r6, r5);
L_801E606: cyc -= 2; if (fz || fn != fv) goto L_801E60E;
L_801E608: cyc -= 2; ADDS(r4, r6, 0x0u);
L_801E60A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_801E60C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801E60E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801E610: cyc -= 2; SUBS(r0, 0u, r0);
L_801E612: cyc -= 2; CMP(r7, r0);
L_801E614: cyc -= 2; if (fz) { pc = 0x801E630u; goto out; }
L_801E616: cyc -= 2; w8(r1 + 0, r5);
L_801E618: cyc -= 2; w8(r1 + 1, r7);
L_801E61A: cyc -= 2; { pc = 0x801E642u; goto out; }
    pc = 0x801E61Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_465(void)
{
    REGS();
    switch (pc) {
    case 0x801E630u: goto L_801E630;
    case 0x801E632u: goto L_801E632;
    case 0x801E634u: goto L_801E634;
    case 0x801E636u: goto L_801E636;
    case 0x801E638u: goto L_801E638;
    case 0x801E63Au: goto L_801E63A;
    case 0x801E63Cu: goto L_801E63C;
    case 0x801E63Eu: goto L_801E63E;
    case 0x801E640u: goto L_801E640;
    case 0x801E642u: goto L_801E642;
    case 0x801E644u: goto L_801E644;
    case 0x801E646u: goto L_801E646;
    case 0x801E648u: goto L_801E648;
    case 0x801E64Au: goto L_801E64A;
    case 0x801E64Cu: goto L_801E64C;
    case 0x801E64Eu: goto L_801E64E;
    case 0x801E650u: goto L_801E650;
    case 0x801E652u: goto L_801E652;
    case 0x801E654u: goto L_801E654;
    case 0x801E656u: goto L_801E656;
    case 0x801E658u: goto L_801E658;
    case 0x801E65Au: goto L_801E65A;
    case 0x801E65Cu: goto L_801E65C;
    case 0x801E65Eu: goto L_801E65E;
    case 0x801E660u: goto L_801E660;
    case 0x801E662u: goto L_801E662;
    case 0x801E664u: goto L_801E664;
    case 0x801E666u: goto L_801E666;
    case 0x801E668u: goto L_801E668;
    case 0x801E66Au: goto L_801E66A;
    case 0x801E66Cu: goto L_801E66C;
    case 0x801E66Eu: goto L_801E66E;
    case 0x801E670u: goto L_801E670;
    default: goto bad;
    }
L_801E630: cyc -= 2; CMP(r6, r7);
L_801E632: cyc -= 2; if (fz) goto L_801E63A;
L_801E634: cyc -= 2; w8(r1 + 0, r5);
L_801E636: cyc -= 2; w8(r1 + 1, r6);
L_801E638: cyc -= 2; goto L_801E642;
L_801E63A: cyc -= 2; CMP(r5, r7);
L_801E63C: cyc -= 2; if (fz) goto L_801E642;
L_801E63E: cyc -= 2; w8(r1 + 1, r7);
L_801E640: cyc -= 2; w8(r1 + 0, r7);
L_801E642: cyc -= 2; r4 = 0x1u; NZ(r4);
L_801E644: cyc -= 2; SUBS(r4, 0u, r4);
L_801E646: cyc -= 2; r10 = r10 + r4;
L_801E648: cyc -= 2; ADDS(r1, r1, 0x2u);
L_801E64A: cyc -= 2; r0 = r10;
L_801E64C: cyc -= 2; CMP(r0, 0x0u);
L_801E64E: cyc -= 2; if (!fz && fn == fv) { pc = 0x801E5E8u; goto out; }
L_801E650: cyc -= 2; r0 = 0x3003DE4u;
L_801E652: cyc -= 2; r1 = rd8(r0 + 0);
L_801E654: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E656: cyc -= 2; ADDS(r0, r0, r1);
L_801E658: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_801E65A: cyc -= 2; r1 = 0x2017AA0u;
L_801E65C: cyc -= 2; ADDS(r0, r0, r1);
L_801E65E: cyc -= 2; r1 = 0x4000040u;
L_801E660: cyc -= 2; r2 = 0xA2600001u;
L_801E662: cyc -= 2; r14 = 0x8055666u;
L_801E664: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x801E667u; pc = t & ~1u; goto out; }
L_801E666: cyc -= 2; r13 += 8;
L_801E668: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801E66A: cyc -= 2; r8_ = r3;
L_801E66C: cyc -= 2; r9 = r4;
L_801E66E: cyc -= 2; r10 = r5;
L_801E670: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E672u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_466(void)
{
    REGS();
    switch (pc) {
    case 0x801E684u: goto L_801E684;
    case 0x801E686u: goto L_801E686;
    case 0x801E688u: goto L_801E688;
    case 0x801E68Au: goto L_801E68A;
    case 0x801E68Cu: goto L_801E68C;
    case 0x801E68Eu: goto L_801E68E;
    case 0x801E690u: goto L_801E690;
    case 0x801E692u: goto L_801E692;
    case 0x801E694u: goto L_801E694;
    case 0x801E696u: goto L_801E696;
    case 0x801E698u: goto L_801E698;
    case 0x801E69Au: goto L_801E69A;
    case 0x801E69Cu: goto L_801E69C;
    case 0x801E69Eu: goto L_801E69E;
    case 0x801E6A0u: goto L_801E6A0;
    case 0x801E6A2u: goto L_801E6A2;
    case 0x801E6A4u: goto L_801E6A4;
    case 0x801E6A6u: goto L_801E6A6;
    case 0x801E6A8u: goto L_801E6A8;
    case 0x801E6AAu: goto L_801E6AA;
    case 0x801E6ACu: goto L_801E6AC;
    case 0x801E6AEu: goto L_801E6AE;
    case 0x801E6B0u: goto L_801E6B0;
    case 0x801E6B2u: goto L_801E6B2;
    case 0x801E6B4u: goto L_801E6B4;
    case 0x801E6B6u: goto L_801E6B6;
    case 0x801E6B8u: goto L_801E6B8;
    case 0x801E6BAu: goto L_801E6BA;
    case 0x801E6BCu: goto L_801E6BC;
    case 0x801E6BEu: goto L_801E6BE;
    case 0x801E6C0u: goto L_801E6C0;
    case 0x801E6C2u: goto L_801E6C2;
    case 0x801E6C4u: goto L_801E6C4;
    case 0x801E6C6u: goto L_801E6C6;
    case 0x801E6C8u: goto L_801E6C8;
    case 0x801E6CAu: goto L_801E6CA;
    case 0x801E6CCu: goto L_801E6CC;
    case 0x801E6CEu: goto L_801E6CE;
    case 0x801E6D0u: goto L_801E6D0;
    case 0x801E6D2u: goto L_801E6D2;
    case 0x801E6D4u: goto L_801E6D4;
    case 0x801E6D6u: goto L_801E6D6;
    case 0x801E6D8u: goto L_801E6D8;
    case 0x801E6DAu: goto L_801E6DA;
    case 0x801E6DCu: goto L_801E6DC;
    case 0x801E6DEu: goto L_801E6DE;
    case 0x801E6E0u: goto L_801E6E0;
    case 0x801E6E2u: goto L_801E6E2;
    case 0x801E6E4u: goto L_801E6E4;
    case 0x801E6E6u: goto L_801E6E6;
    case 0x801E6E8u: goto L_801E6E8;
    case 0x801E6EAu: goto L_801E6EA;
    case 0x801E6ECu: goto L_801E6EC;
    case 0x801E6EEu: goto L_801E6EE;
    case 0x801E6F0u: goto L_801E6F0;
    case 0x801E6F2u: goto L_801E6F2;
    case 0x801E6F4u: goto L_801E6F4;
    case 0x801E6F6u: goto L_801E6F6;
    case 0x801E6F8u: goto L_801E6F8;
    case 0x801E6FAu: goto L_801E6FA;
    default: goto bad;
    }
L_801E684: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801E686: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801E688: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801E68A: cyc -= 2; ADDS(r6, r3, 0x0u);
L_801E68C: cyc -= 2; r7 = 0x2018EE0u;
L_801E68E: cyc -= 2; CMP(r4, 0x0u);
L_801E690: cyc -= 2; if (fn == fv) goto L_801E696;
L_801E692: cyc -= 2; CMP(r6, 0x0u);
L_801E694: cyc -= 2; if (fn != fv) goto L_801E6FA;
L_801E696: cyc -= 2; CMP(r4, 0x9Fu);
L_801E698: cyc -= 2; if (fz || fn != fv) goto L_801E69E;
L_801E69A: cyc -= 2; CMP(r6, 0x9Fu);
L_801E69C: cyc -= 2; if (!fz && fn == fv) goto L_801E6FA;
L_801E69E: cyc -= 2; CMP(r4, r6);
L_801E6A0: cyc -= 2; if (fz || fn != fv) goto L_801E6AE;
L_801E6A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801E6A4: cyc -= 2; ADDS(r4, r6, 0x0u);
L_801E6A6: cyc -= 2; ADDS(r6, r1, 0x0u);
L_801E6A8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801E6AA: cyc -= 2; ADDS(r5, r2, 0x0u);
L_801E6AC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801E6AE: cyc -= 2; CMP(r4, r6);
L_801E6B0: cyc -= 2; if (fz) goto L_801E6FA;
L_801E6B2: cyc -= 2; SUBS(r0, r2, r5);
L_801E6B4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801E6B6: cyc -= 2; SUBS(r1, r6, r4);
L_801E6B8: cyc -= 2; r14 = 0x80B06BCu;
L_801E6BA: cyc -= 2; { u32 t = r14 + 880; r14 = 0x801E6BDu; pc = t & ~1u; goto out; }
L_801E6BC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_801E6BE: cyc -= 2; CMP(r4, 0x0u);
L_801E6C0: cyc -= 2; if (fn == fv) goto L_801E6CC;
L_801E6C2: cyc -= 2; SUBS(r0, 0u, r4);
L_801E6C4: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_801E6C6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_801E6C8: cyc -= 2; ADDS(r5, r5, r0);
L_801E6CA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801E6CC: cyc -= 2; CMP(r6, 0x9Fu);
L_801E6CE: cyc -= 2; if (fz || fn != fv) goto L_801E6D2;
L_801E6D0: cyc -= 2; r6 = 0x9Fu; NZ(r6);
L_801E6D2: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_801E6D4: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801E6D6: cyc -= 2; ADDS(r0, r0, r4);
L_801E6D8: cyc -= 2; r1 = ldr32(r13 + 20);
L_801E6DA: cyc -= 2; ADDS(r0, r0, r1);
L_801E6DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E6DE: cyc -= 2; ADDS(r7, r0, r7);
L_801E6E0: cyc -= 2; CMP(r5, 0x0u);
L_801E6E2: cyc -= 2; if (fn == fv) goto L_801E6E6;
L_801E6E4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801E6E6: cyc -= 2; CMP(r5, 0xF0u);
L_801E6E8: cyc -= 2; if (fz || fn != fv) goto L_801E6EC;
L_801E6EA: cyc -= 2; r5 = 0xF0u; NZ(r5);
L_801E6EC: cyc -= 2; w32(r7 + 0, r5);
L_801E6EE: cyc -= 2; ADDS(r2, r2, r3);
L_801E6F0: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_801E6F2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801E6F4: cyc -= 2; ADDS(r7, r7, 0xCu);
L_801E6F6: cyc -= 2; CMP(r4, r6);
L_801E6F8: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x801E6E0u; goto out; } goto L_801E6E0; }
L_801E6FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_467(void)
{
    REGS();
    switch (pc) {
    case 0x801E700u: goto L_801E700;
    case 0x801E702u: goto L_801E702;
    case 0x801E704u: goto L_801E704;
    case 0x801E706u: goto L_801E706;
    case 0x801E708u: goto L_801E708;
    case 0x801E70Au: goto L_801E70A;
    case 0x801E70Cu: goto L_801E70C;
    case 0x801E70Eu: goto L_801E70E;
    case 0x801E710u: goto L_801E710;
    case 0x801E712u: goto L_801E712;
    case 0x801E714u: goto L_801E714;
    case 0x801E716u: goto L_801E716;
    case 0x801E718u: goto L_801E718;
    case 0x801E71Au: goto L_801E71A;
    case 0x801E71Cu: goto L_801E71C;
    case 0x801E71Eu: goto L_801E71E;
    case 0x801E720u: goto L_801E720;
    case 0x801E722u: goto L_801E722;
    case 0x801E724u: goto L_801E724;
    case 0x801E726u: goto L_801E726;
    case 0x801E728u: goto L_801E728;
    case 0x801E72Au: goto L_801E72A;
    case 0x801E72Cu: goto L_801E72C;
    case 0x801E72Eu: goto L_801E72E;
    case 0x801E730u: goto L_801E730;
    case 0x801E732u: goto L_801E732;
    case 0x801E734u: goto L_801E734;
    case 0x801E736u: goto L_801E736;
    case 0x801E738u: goto L_801E738;
    case 0x801E73Au: goto L_801E73A;
    case 0x801E73Cu: goto L_801E73C;
    case 0x801E73Eu: goto L_801E73E;
    case 0x801E740u: goto L_801E740;
    case 0x801E742u: goto L_801E742;
    case 0x801E744u: goto L_801E744;
    case 0x801E746u: goto L_801E746;
    case 0x801E748u: goto L_801E748;
    case 0x801E74Au: goto L_801E74A;
    case 0x801E74Cu: goto L_801E74C;
    case 0x801E74Eu: goto L_801E74E;
    case 0x801E750u: goto L_801E750;
    case 0x801E752u: goto L_801E752;
    case 0x801E754u: goto L_801E754;
    case 0x801E756u: goto L_801E756;
    case 0x801E758u: goto L_801E758;
    case 0x801E75Au: goto L_801E75A;
    default: goto bad;
    }
L_801E700: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801E702: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801E704: cyc -= 2; SUBS(r0, r4, 0x1u);
L_801E706: cyc -= 2; CMP(r0, 0x63u);
L_801E708: cyc -= 2; if (fc && !fz) goto L_801E75A;
L_801E70A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E70C: cyc -= 2; r5 = 0x2022740u;
L_801E70E: cyc -= 2; r3 = 0x2002C01u;
L_801E710: cyc -= 2; r2 = 0xF1u; NZ(r2);
L_801E712: cyc -= 2; ADDS(r0, r1, r3);
L_801E714: cyc -= 2; r6 = rd8(r0 + 0);
L_801E716: cyc -= 2; CMP(r4, r6);
L_801E718: cyc -= 2; if (!fz) goto L_801E71C;
L_801E71A: cyc -= 2; w8(r0 + 0, r2);
L_801E71C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801E71E: cyc -= 2; CMP(r1, 0x7Fu);
L_801E720: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E712u; goto out; } goto L_801E712; }
L_801E722: cyc -= 2; r0 = ldr32(r5 + 12);
L_801E724: cyc -= 2; r14 = 0x8001728u;
L_801E726: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x801E729u; pc = t & ~1u; goto out; }
L_801E728: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801E72A: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801E72C: cyc -= 2; CMP(r0, 0x7Eu);
L_801E72E: cyc -= 2; if (fc && !fz) goto L_801E742;
L_801E730: cyc -= 2; r0 = 0x2002A40u;
L_801E732: cyc -= 2; r2 = 0x1C1u;
L_801E734: cyc -= 2; ADDS(r0, r0, r2);
L_801E736: cyc -= 2; ADDS(r1, r1, r0);
L_801E738: cyc -= 2; r0 = rd8(r1 + 0);
L_801E73A: cyc -= 2; CMP(r0, 0xF1u);
L_801E73C: cyc -= 2; if (!fz) goto L_801E742;
L_801E73E: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_801E740: cyc -= 2; w8(r1 + 0, r0);
L_801E742: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E744: cyc -= 2; r0 = 0x3003DF0u;
L_801E746: cyc -= 2; r2 = 0xF1u; NZ(r2);
L_801E748: cyc -= 2; ADDS(r0, r0, 0xBu);
L_801E74A: cyc -= 2; r3 = rd8(r0 + 0);
L_801E74C: cyc -= 2; CMP(r4, r3);
L_801E74E: cyc -= 2; if (!fz) goto L_801E752;
L_801E750: cyc -= 2; w8(r0 + 0, r2);
L_801E752: cyc -= 2; ADDS(r0, r0, 0xCu);
L_801E754: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801E756: cyc -= 2; CMP(r1, 0x1Fu);
L_801E758: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E74Au; goto out; } goto L_801E74A; }
L_801E75A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E75Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_468(void)
{
    REGS();
    switch (pc) {
    case 0x801E770u: goto L_801E770;
    case 0x801E772u: goto L_801E772;
    case 0x801E774u: goto L_801E774;
    case 0x801E776u: goto L_801E776;
    case 0x801E778u: goto L_801E778;
    case 0x801E77Au: goto L_801E77A;
    case 0x801E77Cu: goto L_801E77C;
    case 0x801E77Eu: goto L_801E77E;
    case 0x801E780u: goto L_801E780;
    case 0x801E782u: goto L_801E782;
    case 0x801E784u: goto L_801E784;
    case 0x801E786u: goto L_801E786;
    case 0x801E788u: goto L_801E788;
    case 0x801E78Au: goto L_801E78A;
    case 0x801E78Cu: goto L_801E78C;
    case 0x801E78Eu: goto L_801E78E;
    case 0x801E790u: goto L_801E790;
    case 0x801E792u: goto L_801E792;
    case 0x801E794u: goto L_801E794;
    case 0x801E796u: goto L_801E796;
    case 0x801E798u: goto L_801E798;
    case 0x801E79Au: goto L_801E79A;
    case 0x801E79Cu: goto L_801E79C;
    case 0x801E79Eu: goto L_801E79E;
    case 0x801E7A0u: goto L_801E7A0;
    case 0x801E7A2u: goto L_801E7A2;
    case 0x801E7A4u: goto L_801E7A4;
    case 0x801E7A6u: goto L_801E7A6;
    case 0x801E7A8u: goto L_801E7A8;
    case 0x801E7AAu: goto L_801E7AA;
    case 0x801E7ACu: goto L_801E7AC;
    case 0x801E7AEu: goto L_801E7AE;
    case 0x801E7B0u: goto L_801E7B0;
    case 0x801E7B2u: goto L_801E7B2;
    case 0x801E7B4u: goto L_801E7B4;
    case 0x801E7B6u: goto L_801E7B6;
    case 0x801E7B8u: goto L_801E7B8;
    case 0x801E7BAu: goto L_801E7BA;
    case 0x801E7BCu: goto L_801E7BC;
    case 0x801E7BEu: goto L_801E7BE;
    case 0x801E7C0u: goto L_801E7C0;
    case 0x801E7C2u: goto L_801E7C2;
    case 0x801E7C4u: goto L_801E7C4;
    case 0x801E7C6u: goto L_801E7C6;
    case 0x801E7C8u: goto L_801E7C8;
    default: goto bad;
    }
L_801E770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801E772: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801E774: cyc -= 2; r14 = 0x801E778u;
L_801E776: cyc -= 2; { u32 t = r14 + 236; r14 = 0x801E779u; pc = t & ~1u; goto out; }
L_801E778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E77A: cyc -= 2; SUBS(r0, r0, 0x65u);
L_801E77C: cyc -= 2; CMP(r0, 0x10u);
L_801E77E: cyc -= 2; if (fc && !fz) goto L_801E7C8;
L_801E780: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E782: cyc -= 2; r14 = 0x801E786u;
L_801E784: cyc -= 2; { u32 t = r14 + 354; r14 = 0x801E787u; pc = t & ~1u; goto out; }
L_801E786: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801E788: cyc -= 2; CMP(r1, 0x0u);
L_801E78A: cyc -= 2; if (fn == fv) goto L_801E7A6;
L_801E78C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E78E: cyc -= 2; r0 = 0x2002A40u;
L_801E790: cyc -= 2; r3 = 0x8Cu; NZ(r3);
L_801E792: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_801E794: cyc -= 2; ADDS(r2, r0, r3);
L_801E796: cyc -= 2; r0 = rd8(r2 + 0);
L_801E798: cyc -= 2; CMP(r0, 0x0u);
L_801E79A: cyc -= 2; if (fz) goto L_801E7A6;
L_801E79C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801E79E: cyc -= 2; ADDS(r0, r1, r2);
L_801E7A0: cyc -= 2; r0 = rd8(r0 + 0);
L_801E7A2: cyc -= 2; CMP(r0, 0x0u);
L_801E7A4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801E79Cu; goto out; } goto L_801E79C; }
L_801E7A6: cyc -= 2; CMP(r1, 0x11u);
L_801E7A8: cyc -= 2; if (fc && !fz) goto L_801E7C8;
L_801E7AA: cyc -= 2; r2 = 0x2002A40u;
L_801E7AC: cyc -= 2; r3 = 0x8Cu; NZ(r3);
L_801E7AE: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_801E7B0: cyc -= 2; ADDS(r0, r2, r3);
L_801E7B2: cyc -= 2; ADDS(r0, r1, r0);
L_801E7B4: cyc -= 2; w8(r0 + 0, r4);
L_801E7B6: cyc -= 2; ADDS(r3, r3, 0x13u);
L_801E7B8: cyc -= 2; ADDS(r0, r2, r3);
L_801E7BA: cyc -= 2; ADDS(r1, r1, r0);
L_801E7BC: cyc -= 2; r0 = rd8(r1 + 0);
L_801E7BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801E7C0: cyc -= 2; CMP(r0, 0x63u);
L_801E7C2: cyc -= 2; if (fz || fn != fv) goto L_801E7C6;
L_801E7C4: cyc -= 2; r0 = 0x63u; NZ(r0);
L_801E7C6: cyc -= 2; w8(r1 + 0, r0);
L_801E7C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_469(void)
{
    REGS();
    switch (pc) {
    case 0x801E7D0u: goto L_801E7D0;
    case 0x801E7D2u: goto L_801E7D2;
    case 0x801E7D4u: goto L_801E7D4;
    case 0x801E7D6u: goto L_801E7D6;
    case 0x801E7D8u: goto L_801E7D8;
    case 0x801E7DAu: goto L_801E7DA;
    case 0x801E7DCu: goto L_801E7DC;
    case 0x801E7DEu: goto L_801E7DE;
    case 0x801E7E0u: goto L_801E7E0;
    case 0x801E7E2u: goto L_801E7E2;
    case 0x801E7E4u: goto L_801E7E4;
    case 0x801E7E6u: goto L_801E7E6;
    case 0x801E7E8u: goto L_801E7E8;
    case 0x801E7EAu: goto L_801E7EA;
    case 0x801E7ECu: goto L_801E7EC;
    case 0x801E7EEu: goto L_801E7EE;
    case 0x801E7F0u: goto L_801E7F0;
    case 0x801E7F2u: goto L_801E7F2;
    case 0x801E7F4u: goto L_801E7F4;
    case 0x801E7F6u: goto L_801E7F6;
    case 0x801E7F8u: goto L_801E7F8;
    case 0x801E7FAu: goto L_801E7FA;
    case 0x801E7FCu: goto L_801E7FC;
    default: goto bad;
    }
L_801E7D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801E7D2: cyc -= 2; r14 = 0x801E7D6u;
L_801E7D4: cyc -= 2; { u32 t = r14 + 274; r14 = 0x801E7D7u; pc = t & ~1u; goto out; }
L_801E7D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801E7D8: cyc -= 2; CMP(r1, 0x0u);
L_801E7DA: cyc -= 2; if (fn != fv) goto L_801E7FC;
L_801E7DC: cyc -= 2; r2 = 0x2002A40u;
L_801E7DE: cyc -= 2; r3 = 0x12Bu;
L_801E7E0: cyc -= 2; ADDS(r0, r2, r3);
L_801E7E2: cyc -= 2; ADDS(r3, r1, r0);
L_801E7E4: cyc -= 2; r0 = rd8(r3 + 0);
L_801E7E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801E7E8: cyc -= 2; CMP(r0, 0x0u);
L_801E7EA: cyc -= 2; if (!fz && fn == fv) goto L_801E7FA;
L_801E7EC: cyc -= 2; r4 = 0x8Cu; NZ(r4);
L_801E7EE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_801E7F0: cyc -= 2; ADDS(r0, r2, r4);
L_801E7F2: cyc -= 2; ADDS(r0, r1, r0);
L_801E7F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E7F6: cyc -= 2; w8(r0 + 0, r1);
L_801E7F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E7FA: cyc -= 2; w8(r3 + 0, r0);
L_801E7FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_470(void)
{
    REGS();
    switch (pc) {
    case 0x801E808u: goto L_801E808;
    case 0x801E80Au: goto L_801E80A;
    case 0x801E80Cu: goto L_801E80C;
    case 0x801E80Eu: goto L_801E80E;
    case 0x801E810u: goto L_801E810;
    case 0x801E812u: goto L_801E812;
    case 0x801E814u: goto L_801E814;
    case 0x801E816u: goto L_801E816;
    case 0x801E818u: goto L_801E818;
    case 0x801E81Au: goto L_801E81A;
    case 0x801E81Cu: goto L_801E81C;
    case 0x801E81Eu: goto L_801E81E;
    default: goto bad;
    }
L_801E808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E80A: cyc -= 2; r14 = 0x801E80Eu;
L_801E80C: cyc -= 2; { u32 t = r14 + 218; r14 = 0x801E80Fu; pc = t & ~1u; goto out; }
L_801E80E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801E810: cyc -= 2; CMP(r1, 0x0u);
L_801E812: cyc -= 2; if (fn != fv) { pc = 0x801E828u; goto out; }
L_801E814: cyc -= 2; r0 = 0x2002A40u;
L_801E816: cyc -= 2; r2 = 0x12Bu;
L_801E818: cyc -= 2; ADDS(r0, r0, r2);
L_801E81A: cyc -= 2; ADDS(r0, r1, r0);
L_801E81C: cyc -= 2; r0 = rd8(r0 + 0);
L_801E81E: cyc -= 2; { pc = 0x801E82Au; goto out; }
    pc = 0x801E820u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_471(void)
{
    REGS();
    switch (pc) {
    case 0x801E828u: goto L_801E828;
    case 0x801E82Au: goto L_801E82A;
    case 0x801E82Cu: goto L_801E82C;
    case 0x801E82Eu: goto L_801E82E;
    case 0x801E830u: goto L_801E830;
    case 0x801E832u: goto L_801E832;
    case 0x801E834u: goto L_801E834;
    case 0x801E836u: goto L_801E836;
    case 0x801E838u: goto L_801E838;
    case 0x801E83Au: goto L_801E83A;
    case 0x801E83Cu: goto L_801E83C;
    default: goto bad;
    }
L_801E828: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E82A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E82C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E82E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801E830: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801E832: cyc -= 2; CMP(r0, 0x63u);
L_801E834: cyc -= 2; if (fc && !fz) { pc = 0x801E844u; goto out; }
L_801E836: cyc -= 2; r0 = 0x2002C81u;
L_801E838: cyc -= 2; r14 = 0x801C83Cu;
L_801E83A: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x801E83Du; pc = t & ~1u; goto out; }
L_801E83C: cyc -= 2; { pc = 0x801E846u; goto out; }
    pc = 0x801E83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_472(void)
{
    REGS();
    switch (pc) {
    case 0x801E844u: goto L_801E844;
    case 0x801E846u: goto L_801E846;
    case 0x801E848u: goto L_801E848;
    case 0x801E84Au: goto L_801E84A;
    case 0x801E84Cu: goto L_801E84C;
    case 0x801E84Eu: goto L_801E84E;
    case 0x801E850u: goto L_801E850;
    case 0x801E852u: goto L_801E852;
    case 0x801E854u: goto L_801E854;
    case 0x801E856u: goto L_801E856;
    case 0x801E858u: goto L_801E858;
    default: goto bad;
    }
L_801E844: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E846: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E848: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E84A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801E84C: cyc -= 2; SUBS(r0, r1, 0x1u);
L_801E84E: cyc -= 2; CMP(r0, 0x63u);
L_801E850: cyc -= 2; if (fc && !fz) { pc = 0x801E860u; goto out; }
L_801E852: cyc -= 2; r0 = 0x2002C8Eu;
L_801E854: cyc -= 2; r14 = 0x801C858u;
L_801E856: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x801E859u; pc = t & ~1u; goto out; }
L_801E858: cyc -= 2; { pc = 0x801E862u; goto out; }
    pc = 0x801E85Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_473(void)
{
    REGS();
    switch (pc) {
    case 0x801E860u: goto L_801E860;
    case 0x801E862u: goto L_801E862;
    case 0x801E864u: goto L_801E864;
    case 0x801E866u: goto L_801E866;
    case 0x801E868u: goto L_801E868;
    case 0x801E86Au: goto L_801E86A;
    case 0x801E86Cu: goto L_801E86C;
    case 0x801E86Eu: goto L_801E86E;
    case 0x801E870u: goto L_801E870;
    case 0x801E872u: goto L_801E872;
    case 0x801E874u: goto L_801E874;
    case 0x801E876u: goto L_801E876;
    case 0x801E878u: goto L_801E878;
    case 0x801E87Au: goto L_801E87A;
    case 0x801E87Cu: goto L_801E87C;
    case 0x801E87Eu: goto L_801E87E;
    case 0x801E880u: goto L_801E880;
    case 0x801E882u: goto L_801E882;
    case 0x801E884u: goto L_801E884;
    case 0x801E886u: goto L_801E886;
    case 0x801E888u: goto L_801E888;
    case 0x801E88Au: goto L_801E88A;
    case 0x801E88Cu: goto L_801E88C;
    case 0x801E88Eu: goto L_801E88E;
    case 0x801E890u: goto L_801E890;
    case 0x801E892u: goto L_801E892;
    case 0x801E894u: goto L_801E894;
    case 0x801E896u: goto L_801E896;
    case 0x801E898u: goto L_801E898;
    case 0x801E89Au: goto L_801E89A;
    case 0x801E89Cu: goto L_801E89C;
    case 0x801E89Eu: goto L_801E89E;
    case 0x801E8A0u: goto L_801E8A0;
    case 0x801E8A2u: goto L_801E8A2;
    case 0x801E8A4u: goto L_801E8A4;
    case 0x801E8A6u: goto L_801E8A6;
    case 0x801E8A8u: goto L_801E8A8;
    case 0x801E8AAu: goto L_801E8AA;
    case 0x801E8ACu: goto L_801E8AC;
    case 0x801E8AEu: goto L_801E8AE;
    case 0x801E8B0u: goto L_801E8B0;
    case 0x801E8B2u: goto L_801E8B2;
    case 0x801E8B4u: goto L_801E8B4;
    case 0x801E8B6u: goto L_801E8B6;
    case 0x801E8B8u: goto L_801E8B8;
    case 0x801E8BAu: goto L_801E8BA;
    case 0x801E8BCu: goto L_801E8BC;
    case 0x801E8BEu: goto L_801E8BE;
    case 0x801E8C0u: goto L_801E8C0;
    case 0x801E8C2u: goto L_801E8C2;
    case 0x801E8C4u: goto L_801E8C4;
    case 0x801E8C6u: goto L_801E8C6;
    case 0x801E8C8u: goto L_801E8C8;
    case 0x801E8CAu: goto L_801E8CA;
    case 0x801E8CCu: goto L_801E8CC;
    case 0x801E8CEu: goto L_801E8CE;
    case 0x801E8D0u: goto L_801E8D0;
    case 0x801E8D2u: goto L_801E8D2;
    case 0x801E8D4u: goto L_801E8D4;
    case 0x801E8D6u: goto L_801E8D6;
    case 0x801E8D8u: goto L_801E8D8;
    case 0x801E8DAu: goto L_801E8DA;
    case 0x801E8DCu: goto L_801E8DC;
    case 0x801E8DEu: goto L_801E8DE;
    case 0x801E8E0u: goto L_801E8E0;
    default: goto bad;
    }
L_801E860: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E862: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E864: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801E866: cyc -= 2; r7 = r10;
L_801E868: cyc -= 2; r6 = r9;
L_801E86A: cyc -= 2; r5 = r8_;
L_801E86C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801E86E: cyc -= 2; r1 = 0x2002B54u;
L_801E870: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801E872: cyc -= 2; ADDS(r2, r1, 0x4u);
L_801E874: cyc -= 2; r0 = rd8(r2 + 19);
L_801E876: cyc -= 2; ADDS(r3, r1, 0x4u);
L_801E878: cyc -= 2; r10 = r3;
L_801E87A: cyc -= 2; CMP(r0, 0x0u);
L_801E87C: cyc -= 2; if (!fz) goto L_801E880;
L_801E87E: cyc -= 2; w8(r2 + 0, r0);
L_801E880: cyc -= 2; ADDS(r2, r2, 0x1u);
L_801E882: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801E884: cyc -= 2; CMP(r5, 0x12u);
L_801E886: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E874u; goto out; } goto L_801E874; }
L_801E888: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801E88A: cyc -= 2; w8(r1 + 22, r0);
L_801E88C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801E88E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801E890: cyc -= 2; w8(r2 + 0, r0);
L_801E892: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801E894: cyc -= 2; r0 = 0x17u; NZ(r0);
L_801E896: cyc -= 2; ADDS(r0, r0, r1);
L_801E898: cyc -= 2; r9 = r0;
L_801E89A: cyc -= 2; r3 = 0x18u; NZ(r3);
L_801E89C: cyc -= 2; ADDS(r3, r3, r1);
L_801E89E: cyc -= 2; r8_ = r3;
L_801E8A0: cyc -= 2; ADDS(r7, r1, 0x4u);
L_801E8A2: cyc -= 2; ADDS(r6, r1, 0x5u);
L_801E8A4: cyc -= 2; r1 = r10;
L_801E8A6: cyc -= 2; ADDS(r0, r1, r5);
L_801E8A8: cyc -= 2; r0 = rd8(r0 + 0);
L_801E8AA: cyc -= 2; SUBS(r0, r0, 0x65u);
L_801E8AC: cyc -= 2; CMP(r0, 0x10u);
L_801E8AE: cyc -= 2; if (!fc || fz) goto L_801E8C8;
L_801E8B0: cyc -= 2; r4 = 0x12u; NZ(r4);
L_801E8B2: cyc -= 2; SUBS(r4, r4, r5);
L_801E8B4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801E8B6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801E8B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801E8BA: cyc -= 2; r14 = 0x801C8BEu;
L_801E8BC: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x801E8BFu; pc = t & ~1u; goto out; }
L_801E8BE: cyc -= 2; r0 = r8_;
L_801E8C0: cyc -= 2; r1 = r9;
L_801E8C2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801E8C4: cyc -= 2; r14 = 0x801C8C8u;
L_801E8C6: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x801E8C9u; pc = t & ~1u; goto out; }
L_801E8C8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801E8CA: cyc -= 2; r9 = r9 + r3;
L_801E8CC: cyc -= 2; r8_ = r8_ + r3;
L_801E8CE: cyc -= 2; ADDS(r7, r7, 0x1u);
L_801E8D0: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801E8D2: cyc -= 2; ADDS(r5, r5, 0x1u);
L_801E8D4: cyc -= 2; CMP(r5, 0x11u);
L_801E8D6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801E8A4u; goto out; } goto L_801E8A4; }
L_801E8D8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801E8DA: cyc -= 2; r8_ = r3;
L_801E8DC: cyc -= 2; r9 = r4;
L_801E8DE: cyc -= 2; r10 = r5;
L_801E8E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_474(void)
{
    REGS();
    switch (pc) {
    case 0x801E8E8u: goto L_801E8E8;
    case 0x801E8EAu: goto L_801E8EA;
    case 0x801E8ECu: goto L_801E8EC;
    case 0x801E8EEu: goto L_801E8EE;
    case 0x801E8F0u: goto L_801E8F0;
    case 0x801E8F2u: goto L_801E8F2;
    case 0x801E8F4u: goto L_801E8F4;
    case 0x801E8F6u: goto L_801E8F6;
    case 0x801E8F8u: goto L_801E8F8;
    case 0x801E8FAu: goto L_801E8FA;
    default: goto bad;
    }
L_801E8E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801E8EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801E8EC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801E8EE: cyc -= 2; r3 = 0x2002B58u;
L_801E8F0: cyc -= 2; ADDS(r0, r1, r3);
L_801E8F2: cyc -= 2; r0 = rd8(r0 + 0);
L_801E8F4: cyc -= 2; CMP(r2, r0);
L_801E8F6: cyc -= 2; if (!fz) { pc = 0x801E900u; goto out; }
L_801E8F8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801E8FA: cyc -= 2; { pc = 0x801E90Au; goto out; }
    pc = 0x801E8FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_475(void)
{
    REGS();
    switch (pc) {
    case 0x801E900u: goto L_801E900;
    case 0x801E902u: goto L_801E902;
    case 0x801E904u: goto L_801E904;
    case 0x801E906u: goto L_801E906;
    case 0x801E908u: goto L_801E908;
    case 0x801E90Au: goto L_801E90A;
    case 0x801E90Cu: goto L_801E90C;
    case 0x801E90Eu: goto L_801E90E;
    case 0x801E910u: goto L_801E910;
    case 0x801E912u: goto L_801E912;
    case 0x801E914u: goto L_801E914;
    case 0x801E916u: goto L_801E916;
    case 0x801E918u: goto L_801E918;
    case 0x801E91Au: goto L_801E91A;
    case 0x801E91Cu: goto L_801E91C;
    case 0x801E91Eu: goto L_801E91E;
    case 0x801E920u: goto L_801E920;
    case 0x801E922u: goto L_801E922;
    case 0x801E924u: goto L_801E924;
    case 0x801E926u: goto L_801E926;
    case 0x801E928u: goto L_801E928;
    case 0x801E92Au: goto L_801E92A;
    case 0x801E92Cu: goto L_801E92C;
    case 0x801E92Eu: goto L_801E92E;
    case 0x801E930u: goto L_801E930;
    case 0x801E932u: goto L_801E932;
    case 0x801E934u: goto L_801E934;
    case 0x801E936u: goto L_801E936;
    case 0x801E938u: goto L_801E938;
    case 0x801E93Au: goto L_801E93A;
    case 0x801E93Cu: goto L_801E93C;
    case 0x801E93Eu: goto L_801E93E;
    case 0x801E940u: goto L_801E940;
    case 0x801E942u: goto L_801E942;
    case 0x801E944u: goto L_801E944;
    default: goto bad;
    }
L_801E900: cyc -= 2; ADDS(r1, r1, 0x1u);
L_801E902: cyc -= 2; CMP(r1, 0x11u);
L_801E904: cyc -= 2; if (!fc || fz) { pc = 0x801E8F0u; goto out; }
L_801E906: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801E908: cyc -= 2; SUBS(r0, 0u, r0);
L_801E90A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801E90C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801E90E: cyc -= 2; r4 = 0xAu; NZ(r4);
L_801E910: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E912: cyc -= 2; r14 = 0x801D916u;
L_801E914: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x801E917u; pc = t & ~1u; goto out; }
L_801E916: cyc -= 2; CMP(r0, 0x0u);
L_801E918: cyc -= 2; if (fz) { pc = 0x801E98Eu; goto out; }
L_801E91A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801E91C: cyc -= 2; r14 = 0x801D920u;
L_801E91E: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x801E921u; pc = t & ~1u; goto out; }
L_801E920: cyc -= 2; CMP(r0, 0x0u);
L_801E922: cyc -= 2; if (!fz) { pc = 0x801E98Eu; goto out; }
L_801E924: cyc -= 2; r1 = 0x80C93E4u;
L_801E926: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_801E928: cyc -= 2; ADDS(r0, r0, r1);
L_801E92A: cyc -= 2; r1 = rd8(r0 + 4);
L_801E92C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E92E: cyc -= 2; ADDS(r0, r0, r1);
L_801E930: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E932: cyc -= 2; r1 = 0x80FD864u;
L_801E934: cyc -= 2; ADDS(r2, r0, r1);
L_801E936: cyc -= 2; r0 = rd8(r2 + 16);
L_801E938: cyc -= 2; CMP(r0, 0x4u);
L_801E93A: cyc -= 2; if (fc && !fz) { pc = 0x801E97Au; goto out; }
L_801E93C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E93E: cyc -= 2; r1 = 0x801E954u;
L_801E940: cyc -= 2; ADDS(r0, r0, r1);
L_801E942: cyc -= 2; r0 = ldr32(r0 + 0);
L_801E944: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x801E946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_476(void)
{
    REGS();
    switch (pc) {
    case 0x801E968u: goto L_801E968;
    case 0x801E96Au: goto L_801E96A;
    case 0x801E96Cu: goto L_801E96C;
    case 0x801E96Eu: goto L_801E96E;
    case 0x801E970u: goto L_801E970;
    case 0x801E972u: goto L_801E972;
    case 0x801E974u: goto L_801E974;
    case 0x801E976u: goto L_801E976;
    case 0x801E978u: goto L_801E978;
    case 0x801E97Au: goto L_801E97A;
    case 0x801E97Cu: goto L_801E97C;
    case 0x801E97Eu: goto L_801E97E;
    case 0x801E980u: goto L_801E980;
    case 0x801E982u: goto L_801E982;
    case 0x801E984u: goto L_801E984;
    case 0x801E986u: goto L_801E986;
    case 0x801E988u: goto L_801E988;
    case 0x801E98Au: goto L_801E98A;
    case 0x801E98Cu: goto L_801E98C;
    case 0x801E98Eu: goto L_801E98E;
    case 0x801E990u: goto L_801E990;
    case 0x801E992u: goto L_801E992;
    case 0x801E994u: goto L_801E994;
    default: goto bad;
    }
L_801E968: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801E96A: cyc -= 2; goto L_801E97A;
L_801E96C: cyc -= 2; r5 = rd8(r2 + 17);
L_801E96E: cyc -= 2; goto L_801E97A;
L_801E970: cyc -= 2; r5 = 0xFu; NZ(r5);
L_801E972: cyc -= 2; goto L_801E97A;
L_801E974: cyc -= 2; r5 = 0x10u; NZ(r5);
L_801E976: cyc -= 2; goto L_801E97A;
L_801E978: cyc -= 2; r5 = 0x11u; NZ(r5);
L_801E97A: cyc -= 2; r1 = ldr16(r2 + 18);
L_801E97C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801E97E: cyc -= 2; r14 = 0x807B982u;
L_801E980: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x801E983u; pc = t & ~1u; goto out; }
L_801E982: cyc -= 2; CMP(r0, 0x0u);
L_801E984: cyc -= 2; if (fz) goto L_801E98E;
L_801E986: cyc -= 2; r0 = 0x2002C8Eu;
L_801E988: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801E98A: cyc -= 2; r14 = 0x801C98Eu;
L_801E98C: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x801E98Fu; pc = t & ~1u; goto out; }
L_801E98E: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801E990: cyc -= 2; CMP(r4, 0x64u);
L_801E992: cyc -= 2; if (!fc || fz) { pc = 0x801E910u; goto out; }
L_801E994: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801E996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_477(void)
{
    REGS();
    switch (pc) {
    case 0x801E99Cu: goto L_801E99C;
    case 0x801E99Eu: goto L_801E99E;
    case 0x801E9A0u: goto L_801E9A0;
    case 0x801E9A2u: goto L_801E9A2;
    case 0x801E9A4u: goto L_801E9A4;
    case 0x801E9A6u: goto L_801E9A6;
    case 0x801E9A8u: goto L_801E9A8;
    case 0x801E9AAu: goto L_801E9AA;
    case 0x801E9ACu: goto L_801E9AC;
    case 0x801E9AEu: goto L_801E9AE;
    case 0x801E9B0u: goto L_801E9B0;
    case 0x801E9B2u: goto L_801E9B2;
    case 0x801E9B4u: goto L_801E9B4;
    case 0x801E9B6u: goto L_801E9B6;
    case 0x801E9B8u: goto L_801E9B8;
    case 0x801E9BAu: goto L_801E9BA;
    case 0x801E9BCu: goto L_801E9BC;
    case 0x801E9BEu: goto L_801E9BE;
    case 0x801E9C0u: goto L_801E9C0;
    case 0x801E9C2u: goto L_801E9C2;
    case 0x801E9C4u: goto L_801E9C4;
    case 0x801E9C6u: goto L_801E9C6;
    case 0x801E9C8u: goto L_801E9C8;
    case 0x801E9CAu: goto L_801E9CA;
    case 0x801E9CCu: goto L_801E9CC;
    case 0x801E9CEu: goto L_801E9CE;
    case 0x801E9D0u: goto L_801E9D0;
    case 0x801E9D2u: goto L_801E9D2;
    case 0x801E9D4u: goto L_801E9D4;
    case 0x801E9D6u: goto L_801E9D6;
    case 0x801E9D8u: goto L_801E9D8;
    case 0x801E9DAu: goto L_801E9DA;
    case 0x801E9DCu: goto L_801E9DC;
    case 0x801E9DEu: goto L_801E9DE;
    case 0x801E9E0u: goto L_801E9E0;
    case 0x801E9E2u: goto L_801E9E2;
    default: goto bad;
    }
L_801E99C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801E99E: cyc -= 2; r7 = r8_;
L_801E9A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801E9A2: cyc -= 2; r14 = 0x80019A6u;
L_801E9A4: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x801E9A7u; pc = t & ~1u; goto out; }
L_801E9A6: cyc -= 2; r8_ = r0;
L_801E9A8: cyc -= 2; r1 = 0x8001E74u;
L_801E9AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801E9AC: cyc -= 2; ADDS(r0, r0, r1);
L_801E9AE: cyc -= 2; r7 = ldr32(r0 + 0);
L_801E9B0: cyc -= 2; r0 = 0x67u; NZ(r0);
L_801E9B2: cyc -= 2; r14 = 0x807B9B6u;
L_801E9B4: cyc -= 2; { u32 t = r14 + 2802; r14 = 0x801E9B7u; pc = t & ~1u; goto out; }
L_801E9B6: cyc -= 2; CMP(r0, 0x0u);
L_801E9B8: cyc -= 2; if (fz) { pc = 0x801EA56u; goto out; }
L_801E9BA: cyc -= 2; r1 = 0x2002A40u;
L_801E9BC: cyc -= 2; r0 = rd8(r7 + 0);
L_801E9BE: cyc -= 2; r2 = rd8(r1 + 8);
L_801E9C0: cyc -= 2; CMP(r0, r2);
L_801E9C2: cyc -= 2; if (fc && !fz) { pc = 0x801EA56u; goto out; }
L_801E9C4: cyc -= 2; r2 = 0x1C1u;
L_801E9C6: cyc -= 2; ADDS(r0, r1, r2);
L_801E9C8: cyc -= 2; r0 = r0 + r8_;
L_801E9CA: cyc -= 2; r5 = rd8(r0 + 0);
L_801E9CC: cyc -= 2; SUBS(r2, r2, 0x80u);
L_801E9CE: cyc -= 2; ADDS(r0, r1, r2);
L_801E9D0: cyc -= 2; r0 = r0 + r8_;
L_801E9D2: cyc -= 2; r6 = rd8(r0 + 0);
L_801E9D4: cyc -= 2; ADDS(r4, r6, r7);
L_801E9D6: cyc -= 2; CMP(r5, 0xF1u);
L_801E9D8: cyc -= 2; if (fz) { pc = 0x801E9F6u; goto out; }
L_801E9DA: cyc -= 2; CMP(r5, 0xF1u);
L_801E9DC: cyc -= 2; if (fc && !fz) { pc = 0x801E9F0u; goto out; }
L_801E9DE: cyc -= 2; CMP(r5, 0x0u);
L_801E9E0: cyc -= 2; if (fz) { pc = 0x801E9F6u; goto out; }
L_801E9E2: cyc -= 2; { pc = 0x801EA10u; goto out; }
    pc = 0x801E9E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_478(void)
{
    REGS();
    switch (pc) {
    case 0x801E9F0u: goto L_801E9F0;
    case 0x801E9F2u: goto L_801E9F2;
    case 0x801E9F4u: goto L_801E9F4;
    case 0x801E9F6u: goto L_801E9F6;
    case 0x801E9F8u: goto L_801E9F8;
    case 0x801E9FAu: goto L_801E9FA;
    case 0x801E9FCu: goto L_801E9FC;
    case 0x801E9FEu: goto L_801E9FE;
    case 0x801EA00u: goto L_801EA00;
    case 0x801EA02u: goto L_801EA02;
    case 0x801EA04u: goto L_801EA04;
    case 0x801EA06u: goto L_801EA06;
    case 0x801EA08u: goto L_801EA08;
    case 0x801EA0Au: goto L_801EA0A;
    case 0x801EA0Cu: goto L_801EA0C;
    case 0x801EA0Eu: goto L_801EA0E;
    case 0x801EA10u: goto L_801EA10;
    case 0x801EA12u: goto L_801EA12;
    case 0x801EA14u: goto L_801EA14;
    case 0x801EA16u: goto L_801EA16;
    case 0x801EA18u: goto L_801EA18;
    case 0x801EA1Au: goto L_801EA1A;
    case 0x801EA1Cu: goto L_801EA1C;
    case 0x801EA1Eu: goto L_801EA1E;
    case 0x801EA20u: goto L_801EA20;
    case 0x801EA22u: goto L_801EA22;
    case 0x801EA24u: goto L_801EA24;
    case 0x801EA26u: goto L_801EA26;
    case 0x801EA28u: goto L_801EA28;
    case 0x801EA2Au: goto L_801EA2A;
    case 0x801EA2Cu: goto L_801EA2C;
    case 0x801EA2Eu: goto L_801EA2E;
    case 0x801EA30u: goto L_801EA30;
    case 0x801EA32u: goto L_801EA32;
    case 0x801EA34u: goto L_801EA34;
    case 0x801EA36u: goto L_801EA36;
    case 0x801EA38u: goto L_801EA38;
    case 0x801EA3Au: goto L_801EA3A;
    case 0x801EA3Cu: goto L_801EA3C;
    case 0x801EA3Eu: goto L_801EA3E;
    case 0x801EA40u: goto L_801EA40;
    case 0x801EA42u: goto L_801EA42;
    case 0x801EA44u: goto L_801EA44;
    case 0x801EA46u: goto L_801EA46;
    case 0x801EA48u: goto L_801EA48;
    case 0x801EA4Au: goto L_801EA4A;
    case 0x801EA4Cu: goto L_801EA4C;
    case 0x801EA4Eu: goto L_801EA4E;
    case 0x801EA50u: goto L_801EA50;
    case 0x801EA52u: goto L_801EA52;
    case 0x801EA54u: goto L_801EA54;
    case 0x801EA56u: goto L_801EA56;
    case 0x801EA58u: goto L_801EA58;
    default: goto bad;
    }
L_801E9F0: cyc -= 2; CMP(r5, 0xF2u);
L_801E9F2: cyc -= 2; if (fz) goto L_801EA0A;
L_801E9F4: cyc -= 2; goto L_801EA10;
L_801E9F6: cyc -= 2; r5 = rd8(r4 + 5);
L_801E9F8: cyc -= 2; CMP(r5, 0x0u);
L_801E9FA: cyc -= 2; if (fz) goto L_801EA10;
L_801E9FC: cyc -= 2; CMP(r5, 0xFFu);
L_801E9FE: cyc -= 2; if (fz) goto L_801EA14;
L_801EA00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EA02: cyc -= 2; r14 = 0x801DA06u;
L_801EA04: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x801EA07u; pc = t & ~1u; goto out; }
L_801EA06: cyc -= 2; CMP(r0, 0x0u);
L_801EA08: cyc -= 2; if (fz) goto L_801EA10;
L_801EA0A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801EA0C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801EA0E: cyc -= 2; r5 = rd8(r4 + 5);
L_801EA10: cyc -= 2; CMP(r5, 0xFFu);
L_801EA12: cyc -= 2; if (!fz) goto L_801EA1C;
L_801EA14: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801EA16: cyc -= 2; r14 = 0x801EA1Au;
L_801EA18: cyc -= 2; { u32 t = r14 + 90; r14 = 0x801EA1Bu; pc = t & ~1u; goto out; }
L_801EA1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EA1C: cyc -= 2; CMP(r5, 0x0u);
L_801EA1E: cyc -= 2; if (fz) goto L_801EA32;
L_801EA20: cyc -= 2; CMP(r5, 0xF2u);
L_801EA22: cyc -= 2; if (fz) { pc = 0x801E9D6u; goto out; }
L_801EA24: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EA26: cyc -= 2; r14 = 0x801DA2Au;
L_801EA28: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x801EA2Bu; pc = t & ~1u; goto out; }
L_801EA2A: cyc -= 2; CMP(r0, 0x0u);
L_801EA2C: cyc -= 2; if (fz) goto L_801EA34;
L_801EA2E: cyc -= 2; r5 = 0xF1u; NZ(r5);
L_801EA30: cyc -= 2; { pc = 0x801E9D6u; goto out; }
L_801EA32: cyc -= 2; r5 = 0xF3u; NZ(r5);
L_801EA34: cyc -= 2; r1 = 0x2002A40u;
L_801EA36: cyc -= 2; r2 = 0x1C1u;
L_801EA38: cyc -= 2; ADDS(r0, r1, r2);
L_801EA3A: cyc -= 2; r0 = r0 + r8_;
L_801EA3C: cyc -= 2; w8(r0 + 0, r5);
L_801EA3E: cyc -= 2; SUBS(r2, r2, 0x80u);
L_801EA40: cyc -= 2; ADDS(r0, r1, r2);
L_801EA42: cyc -= 2; r0 = r0 + r8_;
L_801EA44: cyc -= 2; w8(r0 + 0, r6);
L_801EA46: cyc -= 2; r14 = 0x8000A4Au;
L_801EA48: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x801EA4Bu; pc = t & ~1u; goto out; }
L_801EA4A: cyc -= 2; r4 = rd8(r7 + 1);
L_801EA4C: cyc -= 2; r1 = 0x64u; NZ(r1);
L_801EA4E: cyc -= 2; r14 = 0x8000A52u;
L_801EA50: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x801EA53u; pc = t & ~1u; goto out; }
L_801EA52: cyc -= 2; CMP(r4, r0);
L_801EA54: cyc -= 2; if (fc && !fz) { pc = 0x801EA64u; goto out; }
L_801EA56: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801EA58: cyc -= 2; { pc = 0x801EA6Eu; goto out; }
    pc = 0x801EA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_479(void)
{
    REGS();
    switch (pc) {
    case 0x801EA64u: goto L_801EA64;
    case 0x801EA66u: goto L_801EA66;
    case 0x801EA68u: goto L_801EA68;
    case 0x801EA6Au: goto L_801EA6A;
    case 0x801EA6Cu: goto L_801EA6C;
    case 0x801EA6Eu: goto L_801EA6E;
    case 0x801EA70u: goto L_801EA70;
    case 0x801EA72u: goto L_801EA72;
    case 0x801EA74u: goto L_801EA74;
    case 0x801EA76u: goto L_801EA76;
    case 0x801EA78u: goto L_801EA78;
    case 0x801EA7Au: goto L_801EA7A;
    case 0x801EA7Cu: goto L_801EA7C;
    case 0x801EA7Eu: goto L_801EA7E;
    case 0x801EA80u: goto L_801EA80;
    case 0x801EA82u: goto L_801EA82;
    case 0x801EA84u: goto L_801EA84;
    case 0x801EA86u: goto L_801EA86;
    case 0x801EA88u: goto L_801EA88;
    case 0x801EA8Au: goto L_801EA8A;
    case 0x801EA8Cu: goto L_801EA8C;
    case 0x801EA8Eu: goto L_801EA8E;
    case 0x801EA90u: goto L_801EA90;
    case 0x801EA92u: goto L_801EA92;
    case 0x801EA94u: goto L_801EA94;
    case 0x801EA96u: goto L_801EA96;
    default: goto bad;
    }
L_801EA64: cyc -= 2; SUBS(r0, r5, 0x1u);
L_801EA66: cyc -= 2; CMP(r0, 0x63u);
L_801EA68: cyc -= 2; if (!fc || fz) goto L_801EA6C;
L_801EA6A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801EA6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EA6E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801EA70: cyc -= 2; r8_ = r3;
L_801EA72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EA74: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801EA76: cyc -= 2; r14 = 0x8000A7Au;
L_801EA78: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x801EA7Bu; pc = t & ~1u; goto out; }
L_801EA7A: cyc -= 2; r1 = 0x12u; NZ(r1);
L_801EA7C: cyc -= 2; r14 = 0x8000A80u;
L_801EA7E: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x801EA81u; pc = t & ~1u; goto out; }
L_801EA80: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EA82: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801EA84: cyc -= 2; r0 = 0x80C9844u;
L_801EA86: cyc -= 2; ADDS(r0, r5, r0);
L_801EA88: cyc -= 2; r4 = rd8(r0 + 0);
L_801EA8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EA8C: cyc -= 2; r14 = 0x801DA90u;
L_801EA8E: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x801EA91u; pc = t & ~1u; goto out; }
L_801EA90: cyc -= 2; CMP(r0, 0x0u);
L_801EA92: cyc -= 2; if (!fz) { pc = 0x801EA9Cu; goto out; }
L_801EA94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EA96: cyc -= 2; { pc = 0x801EAAEu; goto out; }
    pc = 0x801EA98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_480(void)
{
    REGS();
    switch (pc) {
    case 0x801EA9Cu: goto L_801EA9C;
    case 0x801EA9Eu: goto L_801EA9E;
    case 0x801EAA0u: goto L_801EAA0;
    case 0x801EAA2u: goto L_801EAA2;
    case 0x801EAA4u: goto L_801EAA4;
    case 0x801EAA6u: goto L_801EAA6;
    case 0x801EAA8u: goto L_801EAA8;
    case 0x801EAAAu: goto L_801EAAA;
    case 0x801EAACu: goto L_801EAAC;
    case 0x801EAAEu: goto L_801EAAE;
    case 0x801EAB0u: goto L_801EAB0;
    case 0x801EAB2u: goto L_801EAB2;
    case 0x801EAB4u: goto L_801EAB4;
    case 0x801EAB6u: goto L_801EAB6;
    case 0x801EAB8u: goto L_801EAB8;
    case 0x801EABAu: goto L_801EABA;
    case 0x801EABCu: goto L_801EABC;
    case 0x801EABEu: goto L_801EABE;
    case 0x801EAC0u: goto L_801EAC0;
    case 0x801EAC2u: goto L_801EAC2;
    case 0x801EAC4u: goto L_801EAC4;
    case 0x801EAC6u: goto L_801EAC6;
    case 0x801EAC8u: goto L_801EAC8;
    default: goto bad;
    }
L_801EA9C: cyc -= 2; ADDS(r0, r5, 0x1u);
L_801EA9E: cyc -= 2; r1 = 0x12u; NZ(r1);
L_801EAA0: cyc -= 2; r14 = 0x8000AA4u;
L_801EAA2: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x801EAA5u; pc = t & ~1u; goto out; }
L_801EAA4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EAA6: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801EAA8: cyc -= 2; CMP(r6, 0x11u);
L_801EAAA: cyc -= 2; if (!fc || fz) { pc = 0x801EA84u; goto out; }
L_801EAAC: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_801EAAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EAB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EAB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EAB4: cyc -= 2; r1 = 0x80C9858u;
L_801EAB6: cyc -= 2; r14 = 0x8000ABAu;
L_801EAB8: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x801EABBu; pc = t & ~1u; goto out; }
L_801EABA: cyc -= 2; r3 = 0x10u; NZ(r3);
L_801EABC: cyc -= 2; SUBS(r3, 0u, r3);
L_801EABE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EAC0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801EAC2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801EAC4: cyc -= 2; r14 = 0x8049AC8u;
L_801EAC6: cyc -= 2; { u32 t = r14 + 3072; r14 = 0x801EAC9u; pc = t & ~1u; goto out; }
L_801EAC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_481(void)
{
    REGS();
    switch (pc) {
    case 0x801EAD0u: goto L_801EAD0;
    case 0x801EAD2u: goto L_801EAD2;
    case 0x801EAD4u: goto L_801EAD4;
    case 0x801EAD6u: goto L_801EAD6;
    case 0x801EAD8u: goto L_801EAD8;
    case 0x801EADAu: goto L_801EADA;
    case 0x801EADCu: goto L_801EADC;
    case 0x801EADEu: goto L_801EADE;
    case 0x801EAE0u: goto L_801EAE0;
    default: goto bad;
    }
L_801EAD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801EAD2: cyc -= 2; r2 = 0x80C9870u;
L_801EAD4: cyc -= 2; r1 = rd8(r0 + 12);
L_801EAD6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801EAD8: cyc -= 2; ADDS(r1, r1, r2);
L_801EADA: cyc -= 2; r1 = ldr32(r1 + 0);
L_801EADC: cyc -= 2; r14 = 0x8000AE0u;
L_801EADE: cyc -= 2; { u32 t = r14 + 1116; r14 = 0x801EAE1u; pc = t & ~1u; goto out; }
L_801EAE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EAE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_482(void)
{
    REGS();
    switch (pc) {
    case 0x801EAE8u: goto L_801EAE8;
    case 0x801EAEAu: goto L_801EAEA;
    case 0x801EAECu: goto L_801EAEC;
    case 0x801EAEEu: goto L_801EAEE;
    case 0x801EAF0u: goto L_801EAF0;
    case 0x801EAF2u: goto L_801EAF2;
    case 0x801EAF4u: goto L_801EAF4;
    case 0x801EAF6u: goto L_801EAF6;
    case 0x801EAF8u: goto L_801EAF8;
    case 0x801EAFAu: goto L_801EAFA;
    case 0x801EAFCu: goto L_801EAFC;
    case 0x801EAFEu: goto L_801EAFE;
    case 0x801EB00u: goto L_801EB00;
    case 0x801EB02u: goto L_801EB02;
    case 0x801EB04u: goto L_801EB04;
    default: goto bad;
    }
L_801EAE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EAEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EAEC: cyc -= 2; ADDS(r0, r0, 0x43u);
L_801EAEE: cyc -= 2; r0 = rd8(r0 + 0);
L_801EAF0: cyc -= 2; CMP(r0, 0x0u);
L_801EAF2: cyc -= 2; if (fz) goto L_801EAFC;
L_801EAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EAF6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_801EAF8: cyc -= 2; r14 = 0x8049AFCu;
L_801EAFA: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x801EAFDu; pc = t & ~1u; goto out; }
L_801EAFC: cyc -= 2; r1 = 0x80C9858u;
L_801EAFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EB00: cyc -= 2; r14 = 0x8049B04u;
L_801EB02: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x801EB05u; pc = t & ~1u; goto out; }
L_801EB04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_483(void)
{
    REGS();
    switch (pc) {
    case 0x801EB0Cu: goto L_801EB0C;
    case 0x801EB0Eu: goto L_801EB0E;
    case 0x801EB10u: goto L_801EB10;
    case 0x801EB12u: goto L_801EB12;
    case 0x801EB14u: goto L_801EB14;
    case 0x801EB16u: goto L_801EB16;
    case 0x801EB18u: goto L_801EB18;
    case 0x801EB1Au: goto L_801EB1A;
    case 0x801EB1Cu: goto L_801EB1C;
    case 0x801EB1Eu: goto L_801EB1E;
    case 0x801EB20u: goto L_801EB20;
    case 0x801EB22u: goto L_801EB22;
    case 0x801EB24u: goto L_801EB24;
    case 0x801EB26u: goto L_801EB26;
    case 0x801EB28u: goto L_801EB28;
    default: goto bad;
    }
L_801EB0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801EB0E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801EB10: cyc -= 2; r0 = rd8(r1 + 10);
L_801EB12: cyc -= 2; CMP(r0, 0x0u);
L_801EB14: cyc -= 2; if (!fz) goto L_801EB1E;
L_801EB16: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801EB18: cyc -= 2; r14 = 0x8049B1Cu;
L_801EB1A: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x801EB1Du; pc = t & ~1u; goto out; }
L_801EB1C: cyc -= 2; goto L_801EB28;
L_801EB1E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801EB20: cyc -= 2; r1 = 0xF1u; NZ(r1);
L_801EB22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801EB24: cyc -= 2; r14 = 0x8049B28u;
L_801EB26: cyc -= 2; { u32 t = r14 + 2516; r14 = 0x801EB29u; pc = t & ~1u; goto out; }
L_801EB28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_484(void)
{
    REGS();
    switch (pc) {
    case 0x801EB2Cu: goto L_801EB2C;
    case 0x801EB2Eu: goto L_801EB2E;
    case 0x801EB30u: goto L_801EB30;
    case 0x801EB32u: goto L_801EB32;
    case 0x801EB34u: goto L_801EB34;
    case 0x801EB36u: goto L_801EB36;
    case 0x801EB38u: goto L_801EB38;
    case 0x801EB3Au: goto L_801EB3A;
    case 0x801EB3Cu: goto L_801EB3C;
    case 0x801EB3Eu: goto L_801EB3E;
    case 0x801EB40u: goto L_801EB40;
    case 0x801EB42u: goto L_801EB42;
    case 0x801EB44u: goto L_801EB44;
    case 0x801EB46u: goto L_801EB46;
    case 0x801EB48u: goto L_801EB48;
    case 0x801EB4Au: goto L_801EB4A;
    case 0x801EB4Cu: goto L_801EB4C;
    case 0x801EB4Eu: goto L_801EB4E;
    case 0x801EB50u: goto L_801EB50;
    case 0x801EB52u: goto L_801EB52;
    case 0x801EB54u: goto L_801EB54;
    case 0x801EB56u: goto L_801EB56;
    case 0x801EB58u: goto L_801EB58;
    case 0x801EB5Au: goto L_801EB5A;
    case 0x801EB5Cu: goto L_801EB5C;
    case 0x801EB5Eu: goto L_801EB5E;
    case 0x801EB60u: goto L_801EB60;
    default: goto bad;
    }
L_801EB2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EB2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EB30: cyc -= 2; r0 = rd8(r4 + 13);
L_801EB32: cyc -= 2; CMP(r0, 0x2u);
L_801EB34: cyc -= 2; if (fc && !fz) goto L_801EB50;
L_801EB36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EB38: cyc -= 2; r14 = 0x806EB3Cu;
L_801EB3A: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x801EB3Du; pc = t & ~1u; goto out; }
L_801EB3C: cyc -= 2; CMP(r0, 0x0u);
L_801EB3E: cyc -= 2; if (!fz) goto L_801EB50;
L_801EB40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EB42: cyc -= 2; r14 = 0x801EB46u;
L_801EB44: cyc -= 2; { u32 t = r14 + 438; r14 = 0x801EB47u; pc = t & ~1u; goto out; }
L_801EB46: cyc -= 2; r1 = rd8(r4 + 20);
L_801EB48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EB4A: cyc -= 2; r14 = 0x8003B4Eu;
L_801EB4C: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x801EB4Fu; pc = t & ~1u; goto out; }
L_801EB4E: cyc -= 2; goto L_801EB60;
L_801EB50: cyc -= 2; r0 = 0x80C9880u;
L_801EB52: cyc -= 2; r1 = rd8(r4 + 13);
L_801EB54: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801EB56: cyc -= 2; ADDS(r1, r1, r0);
L_801EB58: cyc -= 2; r1 = ldr32(r1 + 0);
L_801EB5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EB5C: cyc -= 2; r14 = 0x8000B60u;
L_801EB5E: cyc -= 2; { u32 t = r14 + 988; r14 = 0x801EB61u; pc = t & ~1u; goto out; }
L_801EB60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_485(void)
{
    REGS();
    switch (pc) {
    case 0x801EB68u: goto L_801EB68;
    case 0x801EB6Au: goto L_801EB6A;
    case 0x801EB6Cu: goto L_801EB6C;
    case 0x801EB6Eu: goto L_801EB6E;
    case 0x801EB70u: goto L_801EB70;
    default: goto bad;
    }
L_801EB68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801EB6A: cyc -= 2; w8(r0 + 13, r1);
L_801EB6C: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_801EB6E: cyc -= 2; w8(r0 + 29, r1);
L_801EB70: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801EB72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_486(void)
{
    REGS();
    switch (pc) {
    case 0x801EB74u: goto L_801EB74;
    case 0x801EB76u: goto L_801EB76;
    case 0x801EB78u: goto L_801EB78;
    case 0x801EB7Au: goto L_801EB7A;
    case 0x801EB7Cu: goto L_801EB7C;
    case 0x801EB7Eu: goto L_801EB7E;
    case 0x801EB80u: goto L_801EB80;
    case 0x801EB82u: goto L_801EB82;
    case 0x801EB84u: goto L_801EB84;
    case 0x801EB86u: goto L_801EB86;
    case 0x801EB88u: goto L_801EB88;
    case 0x801EB8Au: goto L_801EB8A;
    case 0x801EB8Cu: goto L_801EB8C;
    case 0x801EB8Eu: goto L_801EB8E;
    case 0x801EB90u: goto L_801EB90;
    case 0x801EB92u: goto L_801EB92;
    case 0x801EB94u: goto L_801EB94;
    default: goto bad;
    }
L_801EB74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801EB76: cyc -= 2; r14 = 0x806EB7Au;
L_801EB78: cyc -= 2; { u32 t = r14 + 942; r14 = 0x801EB7Bu; pc = t & ~1u; goto out; }
L_801EB7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EB7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801EB7E: cyc -= 2; r14 = 0x806EB82u;
L_801EB80: cyc -= 2; { u32 t = r14 + 674; r14 = 0x801EB83u; pc = t & ~1u; goto out; }
L_801EB82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EB84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801EB86: cyc -= 2; r2 = rd8(r0 + 16);
L_801EB88: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801EB8A: cyc -= 2; r1 &= r2; NZ(r1);
L_801EB8C: cyc -= 2; w8(r0 + 16, r1);
L_801EB8E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801EB90: cyc -= 2; r14 = 0x8003B94u;
L_801EB92: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x801EB95u; pc = t & ~1u; goto out; }
L_801EB94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_487(void)
{
    REGS();
    switch (pc) {
    case 0x801EB98u: goto L_801EB98;
    default: goto bad;
    }
L_801EB98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801EB9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_488(void)
{
    REGS();
    switch (pc) {
    case 0x801EB9Cu: goto L_801EB9C;
    case 0x801EB9Eu: goto L_801EB9E;
    case 0x801EBA0u: goto L_801EBA0;
    case 0x801EBA2u: goto L_801EBA2;
    case 0x801EBA4u: goto L_801EBA4;
    case 0x801EBA6u: goto L_801EBA6;
    case 0x801EBA8u: goto L_801EBA8;
    case 0x801EBAAu: goto L_801EBAA;
    case 0x801EBACu: goto L_801EBAC;
    case 0x801EBAEu: goto L_801EBAE;
    case 0x801EBB0u: goto L_801EBB0;
    case 0x801EBB2u: goto L_801EBB2;
    case 0x801EBB4u: goto L_801EBB4;
    case 0x801EBB6u: goto L_801EBB6;
    case 0x801EBB8u: goto L_801EBB8;
    case 0x801EBBAu: goto L_801EBBA;
    case 0x801EBBCu: goto L_801EBBC;
    case 0x801EBBEu: goto L_801EBBE;
    case 0x801EBC0u: goto L_801EBC0;
    case 0x801EBC2u: goto L_801EBC2;
    case 0x801EBC4u: goto L_801EBC4;
    case 0x801EBC6u: goto L_801EBC6;
    case 0x801EBC8u: goto L_801EBC8;
    case 0x801EBCAu: goto L_801EBCA;
    case 0x801EBCCu: goto L_801EBCC;
    case 0x801EBCEu: goto L_801EBCE;
    case 0x801EBD0u: goto L_801EBD0;
    case 0x801EBD2u: goto L_801EBD2;
    case 0x801EBD4u: goto L_801EBD4;
    case 0x801EBD6u: goto L_801EBD6;
    case 0x801EBD8u: goto L_801EBD8;
    case 0x801EBDAu: goto L_801EBDA;
    case 0x801EBDCu: goto L_801EBDC;
    case 0x801EBDEu: goto L_801EBDE;
    case 0x801EBE0u: goto L_801EBE0;
    case 0x801EBE2u: goto L_801EBE2;
    case 0x801EBE4u: goto L_801EBE4;
    case 0x801EBE6u: goto L_801EBE6;
    case 0x801EBE8u: goto L_801EBE8;
    case 0x801EBEAu: goto L_801EBEA;
    case 0x801EBECu: goto L_801EBEC;
    case 0x801EBEEu: goto L_801EBEE;
    case 0x801EBF0u: goto L_801EBF0;
    case 0x801EBF2u: goto L_801EBF2;
    default: goto bad;
    }
L_801EB9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801EB9E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801EBA0: cyc -= 2; r3 = rd8(r2 + 16);
L_801EBA2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801EBA4: cyc -= 2; r0 &= r3; NZ(r0);
L_801EBA6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801EBA8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_801EBAA: cyc -= 2; CMP(r1, 0x0u);
L_801EBAC: cyc -= 2; if (fz) goto L_801EBC0;
L_801EBAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801EBB0: cyc -= 2; r0 |= r3; NZ(r0);
L_801EBB2: cyc -= 2; w8(r2 + 16, r0);
L_801EBB4: cyc -= 2; ADDS(r2, r2, 0x3Au);
L_801EBB6: cyc -= 2; r1 = rd8(r2 + 0);
L_801EBB8: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_801EBBA: cyc -= 2; r0 &= r1; NZ(r0);
L_801EBBC: cyc -= 2; w8(r2 + 0, r0);
L_801EBBE: cyc -= 2; goto L_801EBC6;
L_801EBC0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801EBC2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801EBC4: cyc -= 2; w8(r0 + 0, r1);
L_801EBC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EBC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EBCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EBCC: cyc -= 2; r14 = 0x8049BD0u;
L_801EBCE: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x801EBD1u; pc = t & ~1u; goto out; }
L_801EBD0: cyc -= 2; r0 = rd8(r4 + 10);
L_801EBD2: cyc -= 2; CMP(r0, 0x2u);
L_801EBD4: cyc -= 2; if (fz) goto L_801EBDE;
L_801EBD6: cyc -= 2; r14 = 0x8000BDAu;
L_801EBD8: cyc -= 2; { u32 t = r14 + 702; r14 = 0x801EBDBu; pc = t & ~1u; goto out; }
L_801EBDA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801EBDC: cyc -= 2; r0 &= r1; NZ(r0);
L_801EBDE: cyc -= 2; w8(r4 + 20, r0);
L_801EBE0: cyc -= 2; r0 = 0x12u; NZ(r0);
L_801EBE2: cyc -= 2; w8(r4 + 28, r0);
L_801EBE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EBE6: cyc -= 2; r14 = 0x801EBEAu;
L_801EBE8: cyc -= 2; { u32 t = r14 + 274; r14 = 0x801EBEBu; pc = t & ~1u; goto out; }
L_801EBEA: cyc -= 2; r1 = rd8(r4 + 20);
L_801EBEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EBEE: cyc -= 2; r14 = 0x8003BF2u;
L_801EBF0: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x801EBF3u; pc = t & ~1u; goto out; }
L_801EBF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EBF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_489(void)
{
    REGS();
    switch (pc) {
    case 0x801EBF4u: goto L_801EBF4;
    case 0x801EBF6u: goto L_801EBF6;
    case 0x801EBF8u: goto L_801EBF8;
    case 0x801EBFAu: goto L_801EBFA;
    case 0x801EBFCu: goto L_801EBFC;
    case 0x801EBFEu: goto L_801EBFE;
    case 0x801EC00u: goto L_801EC00;
    case 0x801EC02u: goto L_801EC02;
    case 0x801EC04u: goto L_801EC04;
    case 0x801EC06u: goto L_801EC06;
    case 0x801EC08u: goto L_801EC08;
    case 0x801EC0Au: goto L_801EC0A;
    case 0x801EC0Cu: goto L_801EC0C;
    case 0x801EC0Eu: goto L_801EC0E;
    case 0x801EC10u: goto L_801EC10;
    case 0x801EC12u: goto L_801EC12;
    case 0x801EC14u: goto L_801EC14;
    case 0x801EC16u: goto L_801EC16;
    case 0x801EC18u: goto L_801EC18;
    case 0x801EC1Au: goto L_801EC1A;
    case 0x801EC1Cu: goto L_801EC1C;
    case 0x801EC1Eu: goto L_801EC1E;
    case 0x801EC20u: goto L_801EC20;
    case 0x801EC22u: goto L_801EC22;
    case 0x801EC24u: goto L_801EC24;
    default: goto bad;
    }
L_801EBF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EBF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EBF8: cyc -= 2; r0 = rd8(r4 + 14);
L_801EBFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801EBFC: cyc -= 2; w8(r4 + 14, r0);
L_801EBFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801EC00: cyc -= 2; CMP(r0, 0x0u);
L_801EC02: cyc -= 2; if (!fz) goto L_801EC1E;
L_801EC04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801EC06: cyc -= 2; w8(r4 + 12, r0);
L_801EC08: cyc -= 2; r14 = 0x8000C0Cu;
L_801EC0A: cyc -= 2; { u32 t = r14 + 652; r14 = 0x801EC0Du; pc = t & ~1u; goto out; }
L_801EC0C: cyc -= 2; r2 = 0x80C9898u;
L_801EC0E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801EC10: cyc -= 2; r1 &= r0; NZ(r1);
L_801EC12: cyc -= 2; ADDS(r1, r1, r2);
L_801EC14: cyc -= 2; r0 = rd8(r1 + 0);
L_801EC16: cyc -= 2; w8(r4 + 14, r0);
L_801EC18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EC1A: cyc -= 2; r14 = 0x801EC1Eu;
L_801EC1C: cyc -= 2; { u32 t = r14 + 246; r14 = 0x801EC1Fu; pc = t & ~1u; goto out; }
L_801EC1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EC20: cyc -= 2; r14 = 0x8003C24u;
L_801EC22: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x801EC25u; pc = t & ~1u; goto out; }
L_801EC24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EC26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_490(void)
{
    REGS();
    switch (pc) {
    case 0x801EC2Cu: goto L_801EC2C;
    case 0x801EC2Eu: goto L_801EC2E;
    case 0x801EC30u: goto L_801EC30;
    case 0x801EC32u: goto L_801EC32;
    case 0x801EC34u: goto L_801EC34;
    case 0x801EC36u: goto L_801EC36;
    case 0x801EC38u: goto L_801EC38;
    case 0x801EC3Au: goto L_801EC3A;
    case 0x801EC3Cu: goto L_801EC3C;
    case 0x801EC3Eu: goto L_801EC3E;
    case 0x801EC40u: goto L_801EC40;
    case 0x801EC42u: goto L_801EC42;
    case 0x801EC44u: goto L_801EC44;
    case 0x801EC46u: goto L_801EC46;
    case 0x801EC48u: goto L_801EC48;
    case 0x801EC4Au: goto L_801EC4A;
    case 0x801EC4Cu: goto L_801EC4C;
    case 0x801EC4Eu: goto L_801EC4E;
    case 0x801EC50u: goto L_801EC50;
    case 0x801EC52u: goto L_801EC52;
    case 0x801EC54u: goto L_801EC54;
    case 0x801EC56u: goto L_801EC56;
    case 0x801EC58u: goto L_801EC58;
    case 0x801EC5Au: goto L_801EC5A;
    case 0x801EC5Cu: goto L_801EC5C;
    case 0x801EC5Eu: goto L_801EC5E;
    case 0x801EC60u: goto L_801EC60;
    case 0x801EC62u: goto L_801EC62;
    case 0x801EC64u: goto L_801EC64;
    case 0x801EC66u: goto L_801EC66;
    case 0x801EC68u: goto L_801EC68;
    case 0x801EC6Au: goto L_801EC6A;
    case 0x801EC6Cu: goto L_801EC6C;
    case 0x801EC6Eu: goto L_801EC6E;
    case 0x801EC70u: goto L_801EC70;
    default: goto bad;
    }
L_801EC2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801EC2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EC30: cyc -= 2; r14 = 0x80ADC34u;
L_801EC32: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x801EC35u; pc = t & ~1u; goto out; }
L_801EC34: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EC36: cyc -= 2; r14 = 0x8003C3Au;
L_801EC38: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x801EC3Bu; pc = t & ~1u; goto out; }
L_801EC3A: cyc -= 2; r0 = rd8(r5 + 14);
L_801EC3C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801EC3E: cyc -= 2; w8(r5 + 14, r0);
L_801EC40: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801EC42: cyc -= 2; CMP(r0, 0x0u);
L_801EC44: cyc -= 2; if (!fz) { pc = 0x801EC7Eu; goto out; }
L_801EC46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EC48: cyc -= 2; r14 = 0x801EC4Cu;
L_801EC4A: cyc -= 2; { u32 t = r14 + 416; r14 = 0x801EC4Du; pc = t & ~1u; goto out; }
L_801EC4C: cyc -= 2; CMP(r0, 0x0u);
L_801EC4E: cyc -= 2; if (fz) { pc = 0x801EC78u; goto out; }
L_801EC50: cyc -= 2; r1 = 0x80C989Cu;
L_801EC52: cyc -= 2; r0 = rd8(r5 + 10);
L_801EC54: cyc -= 2; ADDS(r0, r0, r1);
L_801EC56: cyc -= 2; r4 = rd8(r0 + 0);
L_801EC58: cyc -= 2; r14 = 0x8000C5Cu;
L_801EC5A: cyc -= 2; { u32 t = r14 + 572; r14 = 0x801EC5Du; pc = t & ~1u; goto out; }
L_801EC5C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801EC5E: cyc -= 2; r0 &= r1; NZ(r0);
L_801EC60: cyc -= 2; CMP(r4, r0);
L_801EC62: cyc -= 2; if (fc && !fz) { pc = 0x801EC78u; goto out; }
L_801EC64: cyc -= 2; w8(r5 + 12, r1);
L_801EC66: cyc -= 2; r1 = rd8(r5 + 20);
L_801EC68: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801EC6A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EC6C: cyc -= 2; r14 = 0x8003C70u;
L_801EC6E: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x801EC71u; pc = t & ~1u; goto out; }
L_801EC70: cyc -= 2; { pc = 0x801EC7Eu; goto out; }
    pc = 0x801EC72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_491(void)
{
    REGS();
    switch (pc) {
    case 0x801EC78u: goto L_801EC78;
    case 0x801EC7Au: goto L_801EC7A;
    case 0x801EC7Cu: goto L_801EC7C;
    case 0x801EC7Eu: goto L_801EC7E;
    case 0x801EC80u: goto L_801EC80;
    case 0x801EC82u: goto L_801EC82;
    case 0x801EC84u: goto L_801EC84;
    case 0x801EC86u: goto L_801EC86;
    case 0x801EC88u: goto L_801EC88;
    case 0x801EC8Au: goto L_801EC8A;
    case 0x801EC8Cu: goto L_801EC8C;
    case 0x801EC8Eu: goto L_801EC8E;
    case 0x801EC90u: goto L_801EC90;
    case 0x801EC92u: goto L_801EC92;
    case 0x801EC94u: goto L_801EC94;
    case 0x801EC96u: goto L_801EC96;
    case 0x801EC98u: goto L_801EC98;
    case 0x801EC9Au: goto L_801EC9A;
    case 0x801EC9Cu: goto L_801EC9C;
    case 0x801EC9Eu: goto L_801EC9E;
    case 0x801ECA0u: goto L_801ECA0;
    case 0x801ECA2u: goto L_801ECA2;
    case 0x801ECA4u: goto L_801ECA4;
    case 0x801ECA6u: goto L_801ECA6;
    case 0x801ECA8u: goto L_801ECA8;
    case 0x801ECAAu: goto L_801ECAA;
    case 0x801ECACu: goto L_801ECAC;
    case 0x801ECAEu: goto L_801ECAE;
    case 0x801ECB0u: goto L_801ECB0;
    case 0x801ECB2u: goto L_801ECB2;
    case 0x801ECB4u: goto L_801ECB4;
    case 0x801ECB6u: goto L_801ECB6;
    case 0x801ECB8u: goto L_801ECB8;
    case 0x801ECBAu: goto L_801ECBA;
    case 0x801ECBCu: goto L_801ECBC;
    case 0x801ECBEu: goto L_801ECBE;
    case 0x801ECC0u: goto L_801ECC0;
    case 0x801ECC2u: goto L_801ECC2;
    case 0x801ECC4u: goto L_801ECC4;
    case 0x801ECC6u: goto L_801ECC6;
    case 0x801ECC8u: goto L_801ECC8;
    case 0x801ECCAu: goto L_801ECCA;
    case 0x801ECCCu: goto L_801ECCC;
    case 0x801ECCEu: goto L_801ECCE;
    case 0x801ECD0u: goto L_801ECD0;
    case 0x801ECD2u: goto L_801ECD2;
    case 0x801ECD4u: goto L_801ECD4;
    case 0x801ECD6u: goto L_801ECD6;
    case 0x801ECD8u: goto L_801ECD8;
    case 0x801ECDAu: goto L_801ECDA;
    case 0x801ECDCu: goto L_801ECDC;
    case 0x801ECDEu: goto L_801ECDE;
    case 0x801ECE0u: goto L_801ECE0;
    case 0x801ECE2u: goto L_801ECE2;
    case 0x801ECE4u: goto L_801ECE4;
    case 0x801ECE6u: goto L_801ECE6;
    case 0x801ECE8u: goto L_801ECE8;
    case 0x801ECEAu: goto L_801ECEA;
    case 0x801ECECu: goto L_801ECEC;
    default: goto bad;
    }
L_801EC78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EC7A: cyc -= 2; r14 = 0x801EC7Eu;
L_801EC7C: cyc -= 2; { u32 t = r14 + 126; r14 = 0x801EC7Fu; pc = t & ~1u; goto out; }
L_801EC7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801EC80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801EC82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EC84: cyc -= 2; r14 = 0x8003C88u;
L_801EC86: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x801EC89u; pc = t & ~1u; goto out; }
L_801EC88: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801EC8A: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_801EC8C: cyc -= 2; r1 = rd8(r5 + 0);
L_801EC8E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801EC90: cyc -= 2; r0 &= r1; NZ(r0);
L_801EC92: cyc -= 2; CMP(r0, 0x0u);
L_801EC94: cyc -= 2; if (fz) goto L_801ECD8;
L_801EC96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EC98: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801EC9A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801EC9C: cyc -= 2; r14 = 0x8049CA0u;
L_801EC9E: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x801ECA1u; pc = t & ~1u; goto out; }
L_801ECA0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801ECA2: cyc -= 2; CMP(r2, 0x0u);
L_801ECA4: cyc -= 2; if (fz) goto L_801ECD8;
L_801ECA6: cyc -= 2; r0 = rd8(r4 + 21);
L_801ECA8: cyc -= 2; w8(r2 + 21, r0);
L_801ECAA: cyc -= 2; r1 = rd8(r4 + 21);
L_801ECAC: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_801ECAE: cyc -= 2; r0 = 0x80C989Eu;
L_801ECB0: cyc -= 2; ADDS(r1, r1, r0);
L_801ECB2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801ECB4: cyc -= 2; r0 = ldrsb(r1 + r0);
L_801ECB6: cyc -= 2; r3 = ldr16(r2 + 46);
L_801ECB8: cyc -= 2; ADDS(r0, r0, r3);
L_801ECBA: cyc -= 2; w16(r2 + 46, r0);
L_801ECBC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801ECBE: cyc -= 2; r0 = ldrsb(r1 + r0);
L_801ECC0: cyc -= 2; r1 = ldr16(r2 + 50);
L_801ECC2: cyc -= 2; ADDS(r0, r0, r1);
L_801ECC4: cyc -= 2; w16(r2 + 50, r0);
L_801ECC6: cyc -= 2; r0 = 0xFFFDu;
L_801ECC8: cyc -= 2; w16(r2 + 54, r0);
L_801ECCA: cyc -= 2; r1 = rd8(r5 + 0);
L_801ECCC: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_801ECCE: cyc -= 2; r0 &= r1; NZ(r0);
L_801ECD0: cyc -= 2; w8(r5 + 0, r0);
L_801ECD2: cyc -= 2; r0 = 0x18Du;
L_801ECD4: cyc -= 2; r14 = 0x8003CD8u;
L_801ECD6: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x801ECD9u; pc = t & ~1u; goto out; }
L_801ECD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801ECDA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801ECDC: cyc -= 2; r1 = rd8(r0 + 0);
L_801ECDE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801ECE0: cyc -= 2; r0 &= r1; NZ(r0);
L_801ECE2: cyc -= 2; CMP(r0, 0x0u);
L_801ECE4: cyc -= 2; if (fz) goto L_801ECEC;
L_801ECE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801ECE8: cyc -= 2; r14 = 0x801ECECu;
L_801ECEA: cyc -= 2; { u32 t = r14 + 16; r14 = 0x801ECEDu; pc = t & ~1u; goto out; }
L_801ECEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801ECEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_492(void)
{
    REGS();
    switch (pc) {
    case 0x801ECFCu: goto L_801ECFC;
    case 0x801ECFEu: goto L_801ECFE;
    case 0x801ED00u: goto L_801ED00;
    case 0x801ED02u: goto L_801ED02;
    case 0x801ED04u: goto L_801ED04;
    case 0x801ED06u: goto L_801ED06;
    case 0x801ED08u: goto L_801ED08;
    case 0x801ED0Au: goto L_801ED0A;
    case 0x801ED0Cu: goto L_801ED0C;
    case 0x801ED0Eu: goto L_801ED0E;
    case 0x801ED10u: goto L_801ED10;
    default: goto bad;
    }
L_801ECFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801ECFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801ED00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801ED02: cyc -= 2; w8(r4 + 12, r0);
L_801ED04: cyc -= 2; r14 = 0x8000D08u;
L_801ED06: cyc -= 2; { u32 t = r14 + 400; r14 = 0x801ED09u; pc = t & ~1u; goto out; }
L_801ED08: cyc -= 2; r1 = 0x38u; NZ(r1);
L_801ED0A: cyc -= 2; r0 &= r1; NZ(r0);
L_801ED0C: cyc -= 2; ADDS(r0, r0, 0x18u);
L_801ED0E: cyc -= 2; w8(r4 + 14, r0);
L_801ED10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801ED12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_493(void)
{
    REGS();
    switch (pc) {
    case 0x801ED14u: goto L_801ED14;
    case 0x801ED16u: goto L_801ED16;
    case 0x801ED18u: goto L_801ED18;
    case 0x801ED1Au: goto L_801ED1A;
    case 0x801ED1Cu: goto L_801ED1C;
    case 0x801ED1Eu: goto L_801ED1E;
    case 0x801ED20u: goto L_801ED20;
    case 0x801ED22u: goto L_801ED22;
    case 0x801ED24u: goto L_801ED24;
    case 0x801ED26u: goto L_801ED26;
    case 0x801ED28u: goto L_801ED28;
    case 0x801ED2Au: goto L_801ED2A;
    case 0x801ED2Cu: goto L_801ED2C;
    case 0x801ED2Eu: goto L_801ED2E;
    case 0x801ED30u: goto L_801ED30;
    case 0x801ED32u: goto L_801ED32;
    case 0x801ED34u: goto L_801ED34;
    case 0x801ED36u: goto L_801ED36;
    case 0x801ED38u: goto L_801ED38;
    case 0x801ED3Au: goto L_801ED3A;
    case 0x801ED3Cu: goto L_801ED3C;
    case 0x801ED3Eu: goto L_801ED3E;
    case 0x801ED40u: goto L_801ED40;
    case 0x801ED42u: goto L_801ED42;
    case 0x801ED44u: goto L_801ED44;
    case 0x801ED46u: goto L_801ED46;
    case 0x801ED48u: goto L_801ED48;
    case 0x801ED4Au: goto L_801ED4A;
    case 0x801ED4Cu: goto L_801ED4C;
    case 0x801ED4Eu: goto L_801ED4E;
    case 0x801ED50u: goto L_801ED50;
    case 0x801ED52u: goto L_801ED52;
    case 0x801ED54u: goto L_801ED54;
    case 0x801ED56u: goto L_801ED56;
    case 0x801ED58u: goto L_801ED58;
    case 0x801ED5Au: goto L_801ED5A;
    case 0x801ED5Cu: goto L_801ED5C;
    case 0x801ED5Eu: goto L_801ED5E;
    case 0x801ED60u: goto L_801ED60;
    case 0x801ED62u: goto L_801ED62;
    case 0x801ED64u: goto L_801ED64;
    case 0x801ED66u: goto L_801ED66;
    case 0x801ED68u: goto L_801ED68;
    case 0x801ED6Au: goto L_801ED6A;
    case 0x801ED6Cu: goto L_801ED6C;
    case 0x801ED6Eu: goto L_801ED6E;
    case 0x801ED70u: goto L_801ED70;
    default: goto bad;
    }
L_801ED14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801ED16: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801ED18: cyc -= 2; r0 = rd8(r5 + 10);
L_801ED1A: cyc -= 2; CMP(r0, 0x2u);
L_801ED1C: cyc -= 2; if (fz) { pc = 0x801ED7Eu; goto out; }
L_801ED1E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ED20: cyc -= 2; r14 = 0x8048D24u;
L_801ED22: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x801ED25u; pc = t & ~1u; goto out; }
L_801ED24: cyc -= 2; CMP(r0, 0x0u);
L_801ED26: cyc -= 2; if (fz) goto L_801ED4C;
L_801ED28: cyc -= 2; r0 = rd8(r5 + 10);
L_801ED2A: cyc -= 2; CMP(r0, 0x1u);
L_801ED2C: cyc -= 2; if (!fz) goto L_801ED46;
L_801ED2E: cyc -= 2; r14 = 0x8000D32u;
L_801ED30: cyc -= 2; { u32 t = r14 + 358; r14 = 0x801ED33u; pc = t & ~1u; goto out; }
L_801ED32: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801ED34: cyc -= 2; r1 &= r0; NZ(r1);
L_801ED36: cyc -= 2; CMP(r1, 0x0u);
L_801ED38: cyc -= 2; if (!fz) goto L_801ED46;
L_801ED3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ED3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801ED3E: cyc -= 2; r14 = 0x8048D42u;
L_801ED40: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x801ED43u; pc = t & ~1u; goto out; }
L_801ED42: cyc -= 2; CMP(r0, 0x0u);
L_801ED44: cyc -= 2; if (!fz) { pc = 0x801EDC4u; goto out; }
L_801ED46: cyc -= 2; r14 = 0x8000D4Au;
L_801ED48: cyc -= 2; { u32 t = r14 + 334; r14 = 0x801ED4Bu; pc = t & ~1u; goto out; }
L_801ED4A: cyc -= 2; { pc = 0x801EDD0u; goto out; }
L_801ED4C: cyc -= 2; r14 = 0x8000D50u;
L_801ED4E: cyc -= 2; { u32 t = r14 + 328; r14 = 0x801ED51u; pc = t & ~1u; goto out; }
L_801ED50: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801ED52: cyc -= 2; r1 &= r0; NZ(r1);
L_801ED54: cyc -= 2; CMP(r1, 0x0u);
L_801ED56: cyc -= 2; if (fz) { pc = 0x801ED78u; goto out; }
L_801ED58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ED5A: cyc -= 2; r14 = 0x8048D5Eu;
L_801ED5C: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x801ED5Fu; pc = t & ~1u; goto out; }
L_801ED5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801ED60: cyc -= 2; r14 = 0x8000D64u;
L_801ED62: cyc -= 2; { u32 t = r14 + 308; r14 = 0x801ED65u; pc = t & ~1u; goto out; }
L_801ED64: cyc -= 2; r2 = 0x80C98A6u;
L_801ED66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801ED68: cyc -= 2; r1 &= r0; NZ(r1);
L_801ED6A: cyc -= 2; ADDS(r1, r1, r2);
L_801ED6C: cyc -= 2; r0 = rd8(r1 + 0);
L_801ED6E: cyc -= 2; ADDS(r0, r0, r4);
L_801ED70: cyc -= 2; { pc = 0x801EDD0u; goto out; }
    pc = 0x801ED72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_494(void)
{
    REGS();
    switch (pc) {
    case 0x801ED78u: goto L_801ED78;
    case 0x801ED7Au: goto L_801ED7A;
    case 0x801ED7Cu: goto L_801ED7C;
    case 0x801ED7Eu: goto L_801ED7E;
    case 0x801ED80u: goto L_801ED80;
    case 0x801ED82u: goto L_801ED82;
    case 0x801ED84u: goto L_801ED84;
    case 0x801ED86u: goto L_801ED86;
    case 0x801ED88u: goto L_801ED88;
    case 0x801ED8Au: goto L_801ED8A;
    case 0x801ED8Cu: goto L_801ED8C;
    case 0x801ED8Eu: goto L_801ED8E;
    case 0x801ED90u: goto L_801ED90;
    case 0x801ED92u: goto L_801ED92;
    case 0x801ED94u: goto L_801ED94;
    case 0x801ED96u: goto L_801ED96;
    case 0x801ED98u: goto L_801ED98;
    case 0x801ED9Au: goto L_801ED9A;
    case 0x801ED9Cu: goto L_801ED9C;
    case 0x801ED9Eu: goto L_801ED9E;
    case 0x801EDA0u: goto L_801EDA0;
    case 0x801EDA2u: goto L_801EDA2;
    case 0x801EDA4u: goto L_801EDA4;
    case 0x801EDA6u: goto L_801EDA6;
    case 0x801EDA8u: goto L_801EDA8;
    case 0x801EDAAu: goto L_801EDAA;
    case 0x801EDACu: goto L_801EDAC;
    case 0x801EDAEu: goto L_801EDAE;
    case 0x801EDB0u: goto L_801EDB0;
    case 0x801EDB2u: goto L_801EDB2;
    case 0x801EDB4u: goto L_801EDB4;
    case 0x801EDB6u: goto L_801EDB6;
    case 0x801EDB8u: goto L_801EDB8;
    case 0x801EDBAu: goto L_801EDBA;
    case 0x801EDBCu: goto L_801EDBC;
    case 0x801EDBEu: goto L_801EDBE;
    default: goto bad;
    }
L_801ED78: cyc -= 2; r14 = 0x8000D7Cu;
L_801ED7A: cyc -= 2; { u32 t = r14 + 284; r14 = 0x801ED7Du; pc = t & ~1u; goto out; }
L_801ED7C: cyc -= 2; { pc = 0x801EDD0u; goto out; }
L_801ED7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ED80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801ED82: cyc -= 2; r14 = 0x8048D86u;
L_801ED84: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801ED87u; pc = t & ~1u; goto out; }
L_801ED86: cyc -= 2; CMP(r0, 0x0u);
L_801ED88: cyc -= 2; if (!fz) { pc = 0x801EDC4u; goto out; }
L_801ED8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801ED8C: cyc -= 2; r14 = 0x8048D90u;
L_801ED8E: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x801ED91u; pc = t & ~1u; goto out; }
L_801ED90: cyc -= 2; CMP(r0, 0x0u);
L_801ED92: cyc -= 2; if (fz) goto L_801ED9A;
L_801ED94: cyc -= 2; r14 = 0x8000D98u;
L_801ED96: cyc -= 2; { u32 t = r14 + 256; r14 = 0x801ED99u; pc = t & ~1u; goto out; }
L_801ED98: cyc -= 2; { pc = 0x801EDD0u; goto out; }
L_801ED9A: cyc -= 2; r14 = 0x8000D9Eu;
L_801ED9C: cyc -= 2; { u32 t = r14 + 250; r14 = 0x801ED9Fu; pc = t & ~1u; goto out; }
L_801ED9E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801EDA0: cyc -= 2; r1 &= r0; NZ(r1);
L_801EDA2: cyc -= 2; CMP(r1, 0x0u);
L_801EDA4: cyc -= 2; if (fz) { pc = 0x801EDC4u; goto out; }
L_801EDA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EDA8: cyc -= 2; r14 = 0x8048DACu;
L_801EDAA: cyc -= 2; { u32 t = r14 + 3668; r14 = 0x801EDADu; pc = t & ~1u; goto out; }
L_801EDAC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EDAE: cyc -= 2; r14 = 0x8000DB2u;
L_801EDB0: cyc -= 2; { u32 t = r14 + 230; r14 = 0x801EDB3u; pc = t & ~1u; goto out; }
L_801EDB2: cyc -= 2; r2 = 0x80C98A6u;
L_801EDB4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801EDB6: cyc -= 2; r1 &= r0; NZ(r1);
L_801EDB8: cyc -= 2; ADDS(r1, r1, r2);
L_801EDBA: cyc -= 2; r0 = rd8(r1 + 0);
L_801EDBC: cyc -= 2; ADDS(r0, r0, r4);
L_801EDBE: cyc -= 2; { pc = 0x801EDD0u; goto out; }
    pc = 0x801EDC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_495(void)
{
    REGS();
    switch (pc) {
    case 0x801EDC4u: goto L_801EDC4;
    case 0x801EDC6u: goto L_801EDC6;
    case 0x801EDC8u: goto L_801EDC8;
    case 0x801EDCAu: goto L_801EDCA;
    case 0x801EDCCu: goto L_801EDCC;
    case 0x801EDCEu: goto L_801EDCE;
    case 0x801EDD0u: goto L_801EDD0;
    case 0x801EDD2u: goto L_801EDD2;
    case 0x801EDD4u: goto L_801EDD4;
    case 0x801EDD6u: goto L_801EDD6;
    case 0x801EDD8u: goto L_801EDD8;
    case 0x801EDDAu: goto L_801EDDA;
    case 0x801EDDCu: goto L_801EDDC;
    case 0x801EDDEu: goto L_801EDDE;
    case 0x801EDE0u: goto L_801EDE0;
    case 0x801EDE2u: goto L_801EDE2;
    case 0x801EDE4u: goto L_801EDE4;
    default: goto bad;
    }
L_801EDC4: cyc -= 2; r0 = 0x20000B0u;
L_801EDC6: cyc -= 2; r1 = ldr32(r0 + 0);
L_801EDC8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EDCA: cyc -= 2; r14 = 0x8003DCEu;
L_801EDCC: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x801EDCFu; pc = t & ~1u; goto out; }
L_801EDCE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801EDD0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801EDD2: cyc -= 2; r0 &= r1; NZ(r0);
L_801EDD4: cyc -= 2; w8(r5 + 21, r0);
L_801EDD6: cyc -= 2; r0 = rd8(r5 + 21);
L_801EDD8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_801EDDA: cyc -= 2; w8(r5 + 20, r0);
L_801EDDC: cyc -= 2; r1 = rd8(r5 + 20);
L_801EDDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EDE0: cyc -= 2; r14 = 0x8003DE4u;
L_801EDE2: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x801EDE5u; pc = t & ~1u; goto out; }
L_801EDE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EDE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_496(void)
{
    REGS();
    switch (pc) {
    case 0x801EDECu: goto L_801EDEC;
    case 0x801EDEEu: goto L_801EDEE;
    case 0x801EDF0u: goto L_801EDF0;
    case 0x801EDF2u: goto L_801EDF2;
    case 0x801EDF4u: goto L_801EDF4;
    case 0x801EDF6u: goto L_801EDF6;
    case 0x801EDF8u: goto L_801EDF8;
    case 0x801EDFAu: goto L_801EDFA;
    case 0x801EDFCu: goto L_801EDFC;
    case 0x801EDFEu: goto L_801EDFE;
    case 0x801EE00u: goto L_801EE00;
    case 0x801EE02u: goto L_801EE02;
    case 0x801EE04u: goto L_801EE04;
    case 0x801EE06u: goto L_801EE06;
    case 0x801EE08u: goto L_801EE08;
    case 0x801EE0Au: goto L_801EE0A;
    case 0x801EE0Cu: goto L_801EE0C;
    case 0x801EE0Eu: goto L_801EE0E;
    case 0x801EE10u: goto L_801EE10;
    case 0x801EE12u: goto L_801EE12;
    case 0x801EE14u: goto L_801EE14;
    default: goto bad;
    }
L_801EDEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EDEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EDF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801EDF2: cyc -= 2; r14 = 0x8048DF6u;
L_801EDF4: cyc -= 2; { u32 t = r14 + 3354; r14 = 0x801EDF7u; pc = t & ~1u; goto out; }
L_801EDF6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801EDF8: cyc -= 2; CMP(r1, 0x0u);
L_801EDFA: cyc -= 2; if (fz) goto L_801EE12;
L_801EDFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EDFE: cyc -= 2; r14 = 0x8003E02u;
L_801EE00: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x801EE03u; pc = t & ~1u; goto out; }
L_801EE02: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801EE04: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801EE06: cyc -= 2; r0 &= r1; NZ(r0);
L_801EE08: cyc -= 2; r4 = rd8(r4 + 21);
L_801EE0A: cyc -= 2; CMP(r0, r4);
L_801EE0C: cyc -= 2; if (!fz) goto L_801EE12;
L_801EE0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801EE10: cyc -= 2; goto L_801EE14;
L_801EE12: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801EE14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EE16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_497(void)
{
    REGS();
    switch (pc) {
    case 0x801EE18u: goto L_801EE18;
    case 0x801EE1Au: goto L_801EE1A;
    case 0x801EE1Cu: goto L_801EE1C;
    case 0x801EE1Eu: goto L_801EE1E;
    case 0x801EE20u: goto L_801EE20;
    case 0x801EE22u: goto L_801EE22;
    case 0x801EE24u: goto L_801EE24;
    case 0x801EE26u: goto L_801EE26;
    case 0x801EE28u: goto L_801EE28;
    case 0x801EE2Au: goto L_801EE2A;
    case 0x801EE2Cu: goto L_801EE2C;
    case 0x801EE2Eu: goto L_801EE2E;
    case 0x801EE30u: goto L_801EE30;
    case 0x801EE32u: goto L_801EE32;
    case 0x801EE34u: goto L_801EE34;
    case 0x801EE36u: goto L_801EE36;
    case 0x801EE38u: goto L_801EE38;
    default: goto bad;
    }
L_801EE18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801EE1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EE1C: cyc -= 2; r14 = 0x8000E20u;
L_801EE1E: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x801EE21u; pc = t & ~1u; goto out; }
L_801EE20: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EE22: cyc -= 2; CMP(r4, 0x0u);
L_801EE24: cyc -= 2; if (fz) { pc = 0x801EE9Eu; goto out; }
L_801EE26: cyc -= 2; CMP(r4, 0x2u);
L_801EE28: cyc -= 2; if (fz) { pc = 0x801EE40u; goto out; }
L_801EE2A: cyc -= 2; r0 = 0x8001310u;
L_801EE2C: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801EE2E: cyc -= 2; ADDS(r1, r1, r0);
L_801EE30: cyc -= 2; r1 = ldr32(r1 + 0);
L_801EE32: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EE34: cyc -= 2; r14 = 0x8000E38u;
L_801EE36: cyc -= 2; { u32 t = r14 + 260; r14 = 0x801EE39u; pc = t & ~1u; goto out; }
L_801EE38: cyc -= 2; { pc = 0x801EEE0u; goto out; }
    pc = 0x801EE3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_498(void)
{
    REGS();
    switch (pc) {
    case 0x801EE40u: goto L_801EE40;
    case 0x801EE42u: goto L_801EE42;
    case 0x801EE44u: goto L_801EE44;
    case 0x801EE46u: goto L_801EE46;
    case 0x801EE48u: goto L_801EE48;
    case 0x801EE4Au: goto L_801EE4A;
    case 0x801EE4Cu: goto L_801EE4C;
    case 0x801EE4Eu: goto L_801EE4E;
    case 0x801EE50u: goto L_801EE50;
    case 0x801EE52u: goto L_801EE52;
    case 0x801EE54u: goto L_801EE54;
    case 0x801EE56u: goto L_801EE56;
    case 0x801EE58u: goto L_801EE58;
    case 0x801EE5Au: goto L_801EE5A;
    case 0x801EE5Cu: goto L_801EE5C;
    case 0x801EE5Eu: goto L_801EE5E;
    case 0x801EE60u: goto L_801EE60;
    case 0x801EE62u: goto L_801EE62;
    case 0x801EE64u: goto L_801EE64;
    case 0x801EE66u: goto L_801EE66;
    case 0x801EE68u: goto L_801EE68;
    case 0x801EE6Au: goto L_801EE6A;
    case 0x801EE6Cu: goto L_801EE6C;
    case 0x801EE6Eu: goto L_801EE6E;
    case 0x801EE70u: goto L_801EE70;
    case 0x801EE72u: goto L_801EE72;
    case 0x801EE74u: goto L_801EE74;
    case 0x801EE76u: goto L_801EE76;
    case 0x801EE78u: goto L_801EE78;
    case 0x801EE7Au: goto L_801EE7A;
    case 0x801EE7Cu: goto L_801EE7C;
    case 0x801EE7Eu: goto L_801EE7E;
    case 0x801EE80u: goto L_801EE80;
    case 0x801EE82u: goto L_801EE82;
    case 0x801EE84u: goto L_801EE84;
    case 0x801EE86u: goto L_801EE86;
    case 0x801EE88u: goto L_801EE88;
    case 0x801EE8Au: goto L_801EE8A;
    case 0x801EE8Cu: goto L_801EE8C;
    case 0x801EE8Eu: goto L_801EE8E;
    case 0x801EE90u: goto L_801EE90;
    case 0x801EE92u: goto L_801EE92;
    case 0x801EE94u: goto L_801EE94;
    case 0x801EE96u: goto L_801EE96;
    case 0x801EE98u: goto L_801EE98;
    case 0x801EE9Au: goto L_801EE9A;
    case 0x801EE9Cu: goto L_801EE9C;
    case 0x801EE9Eu: goto L_801EE9E;
    case 0x801EEA0u: goto L_801EEA0;
    case 0x801EEA2u: goto L_801EEA2;
    case 0x801EEA4u: goto L_801EEA4;
    case 0x801EEA6u: goto L_801EEA6;
    case 0x801EEA8u: goto L_801EEA8;
    case 0x801EEAAu: goto L_801EEAA;
    case 0x801EEACu: goto L_801EEAC;
    case 0x801EEAEu: goto L_801EEAE;
    case 0x801EEB0u: goto L_801EEB0;
    case 0x801EEB2u: goto L_801EEB2;
    case 0x801EEB4u: goto L_801EEB4;
    case 0x801EEB6u: goto L_801EEB6;
    case 0x801EEB8u: goto L_801EEB8;
    case 0x801EEBAu: goto L_801EEBA;
    case 0x801EEBCu: goto L_801EEBC;
    case 0x801EEBEu: goto L_801EEBE;
    case 0x801EEC0u: goto L_801EEC0;
    case 0x801EEC2u: goto L_801EEC2;
    case 0x801EEC4u: goto L_801EEC4;
    case 0x801EEC6u: goto L_801EEC6;
    case 0x801EEC8u: goto L_801EEC8;
    case 0x801EECAu: goto L_801EECA;
    case 0x801EECCu: goto L_801EECC;
    case 0x801EECEu: goto L_801EECE;
    default: goto bad;
    }
L_801EE40: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801EE42: cyc -= 2; ADDS(r2, r2, 0x3Au);
L_801EE44: cyc -= 2; r1 = rd8(r2 + 0);
L_801EE46: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_801EE48: cyc -= 2; r0 &= r1; NZ(r0);
L_801EE4A: cyc -= 2; w8(r2 + 0, r0);
L_801EE4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EE4E: cyc -= 2; ADDS(r0, r0, 0x81u);
L_801EE50: cyc -= 2; r0 = rd8(r0 + 0);
L_801EE52: cyc -= 2; CMP(r4, r0);
L_801EE54: cyc -= 2; if (fz) goto L_801EE9E;
L_801EE56: cyc -= 2; r0 = rd8(r5 + 10);
L_801EE58: cyc -= 2; CMP(r0, 0x1u);
L_801EE5A: cyc -= 2; if (fz) goto L_801EE9E;
L_801EE5C: cyc -= 2; CMP(r0, 0x1u);
L_801EE5E: cyc -= 2; if (!fz && fn == fv) goto L_801EE66;
L_801EE60: cyc -= 2; CMP(r0, 0x0u);
L_801EE62: cyc -= 2; if (fz) goto L_801EE6C;
L_801EE64: cyc -= 2; goto L_801EE9E;
L_801EE66: cyc -= 2; CMP(r0, 0x2u);
L_801EE68: cyc -= 2; if (fz) goto L_801EE96;
L_801EE6A: cyc -= 2; goto L_801EE9E;
L_801EE6C: cyc -= 2; r1 = rd8(r5 + 16);
L_801EE6E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801EE70: cyc -= 2; r0 &= r1; NZ(r0);
L_801EE72: cyc -= 2; CMP(r0, 0x0u);
L_801EE74: cyc -= 2; if (fz) goto L_801EE9E;
L_801EE76: cyc -= 2; r0 = 0x6u; NZ(r0);
L_801EE78: cyc -= 2; w8(r5 + 12, r0);
L_801EE7A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801EE7C: cyc -= 2; r0 &= r1; NZ(r0);
L_801EE7E: cyc -= 2; w8(r5 + 16, r0);
L_801EE80: cyc -= 2; r0 = 0x20u; NZ(r0);
L_801EE82: cyc -= 2; w16(r5 + 36, r0);
L_801EE84: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801EE86: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_801EE88: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_801EE8A: cyc -= 2; w8(r1 + 0, r0);
L_801EE8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EE8E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_801EE90: cyc -= 2; r14 = 0x8003E94u;
L_801EE92: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x801EE95u; pc = t & ~1u; goto out; }
L_801EE94: cyc -= 2; goto L_801EE9E;
L_801EE96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EE98: cyc -= 2; r14 = 0x8003E9Cu;
L_801EE9A: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x801EE9Du; pc = t & ~1u; goto out; }
L_801EE9C: cyc -= 2; { pc = 0x801EEE0u; goto out; }
L_801EE9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EEA0: cyc -= 2; ADDS(r0, r0, 0x81u);
L_801EEA2: cyc -= 2; w8(r0 + 0, r4);
L_801EEA4: cyc -= 2; r4 = 0x80C9944u;
L_801EEA6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EEA8: cyc -= 2; r14 = 0x8001EACu;
L_801EEAA: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x801EEADu; pc = t & ~1u; goto out; }
L_801EEAC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801EEAE: cyc -= 2; ADDS(r0, r0, r4);
L_801EEB0: cyc -= 2; r1 = ldr32(r0 + 0);
L_801EEB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EEB4: cyc -= 2; r14 = 0x8000EB8u;
L_801EEB6: cyc -= 2; { u32 t = r14 + 132; r14 = 0x801EEB9u; pc = t & ~1u; goto out; }
L_801EEB8: cyc -= 2; r0 = ldr32(r5 + 104);
L_801EEBA: cyc -= 2; r0 = rd8(r0 + 10);
L_801EEBC: cyc -= 2; CMP(r0, 0x1Cu);
L_801EEBE: cyc -= 2; if (!fz) { pc = 0x801EED4u; goto out; }
L_801EEC0: cyc -= 2; r3 = 0x10u; NZ(r3);
L_801EEC2: cyc -= 2; SUBS(r3, 0u, r3);
L_801EEC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EEC6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801EEC8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801EECA: cyc -= 2; r14 = 0x8049ECEu;
L_801EECC: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x801EECFu; pc = t & ~1u; goto out; }
L_801EECE: cyc -= 2; { pc = 0x801EEE0u; goto out; }
    pc = 0x801EED0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_499(void)
{
    REGS();
    switch (pc) {
    case 0x801EED4u: goto L_801EED4;
    case 0x801EED6u: goto L_801EED6;
    case 0x801EED8u: goto L_801EED8;
    case 0x801EEDAu: goto L_801EEDA;
    case 0x801EEDCu: goto L_801EEDC;
    case 0x801EEDEu: goto L_801EEDE;
    case 0x801EEE0u: goto L_801EEE0;
    default: goto bad;
    }
L_801EED4: cyc -= 2; r0 = rd8(r5 + 10);
L_801EED6: cyc -= 2; CMP(r0, 0x2u);
L_801EED8: cyc -= 2; if (!fz) goto L_801EEE0;
L_801EEDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801EEDC: cyc -= 2; r14 = 0x801EEE0u;
L_801EEDE: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x801EEE1u; pc = t & ~1u; goto out; }
L_801EEE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EEE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_500(void)
{
    REGS();
    switch (pc) {
    case 0x801EEE4u: goto L_801EEE4;
    case 0x801EEE6u: goto L_801EEE6;
    case 0x801EEE8u: goto L_801EEE8;
    case 0x801EEEAu: goto L_801EEEA;
    case 0x801EEECu: goto L_801EEEC;
    case 0x801EEEEu: goto L_801EEEE;
    case 0x801EEF0u: goto L_801EEF0;
    case 0x801EEF2u: goto L_801EEF2;
    case 0x801EEF4u: goto L_801EEF4;
    case 0x801EEF6u: goto L_801EEF6;
    case 0x801EEF8u: goto L_801EEF8;
    case 0x801EEFAu: goto L_801EEFA;
    case 0x801EEFCu: goto L_801EEFC;
    case 0x801EEFEu: goto L_801EEFE;
    case 0x801EF00u: goto L_801EF00;
    case 0x801EF02u: goto L_801EF02;
    case 0x801EF04u: goto L_801EF04;
    case 0x801EF06u: goto L_801EF06;
    default: goto bad;
    }
L_801EEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EEE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EEE8: cyc -= 2; r0 = rd8(r4 + 10);
L_801EEEA: cyc -= 2; CMP(r0, 0x1u);
L_801EEEC: cyc -= 2; if (fz) { pc = 0x801EF0Cu; goto out; }
L_801EEEE: cyc -= 2; CMP(r0, 0x1u);
L_801EEF0: cyc -= 2; if (!fz && fn == fv) goto L_801EEF8;
L_801EEF2: cyc -= 2; CMP(r0, 0x0u);
L_801EEF4: cyc -= 2; if (fz) goto L_801EEFE;
L_801EEF6: cyc -= 2; { pc = 0x801EF38u; goto out; }
L_801EEF8: cyc -= 2; CMP(r0, 0x2u);
L_801EEFA: cyc -= 2; if (fz) { pc = 0x801EF28u; goto out; }
L_801EEFC: cyc -= 2; { pc = 0x801EF38u; goto out; }
L_801EEFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF00: cyc -= 2; r14 = 0x801EF04u;
L_801EF02: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x801EF05u; pc = t & ~1u; goto out; }
L_801EF04: cyc -= 2; r0 = 0x80C995Cu;
L_801EF06: cyc -= 2; { pc = 0x801EF14u; goto out; }
    pc = 0x801EF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_501(void)
{
    REGS();
    switch (pc) {
    case 0x801EF0Cu: goto L_801EF0C;
    case 0x801EF0Eu: goto L_801EF0E;
    case 0x801EF10u: goto L_801EF10;
    case 0x801EF12u: goto L_801EF12;
    case 0x801EF14u: goto L_801EF14;
    case 0x801EF16u: goto L_801EF16;
    case 0x801EF18u: goto L_801EF18;
    case 0x801EF1Au: goto L_801EF1A;
    case 0x801EF1Cu: goto L_801EF1C;
    case 0x801EF1Eu: goto L_801EF1E;
    case 0x801EF20u: goto L_801EF20;
    case 0x801EF22u: goto L_801EF22;
    default: goto bad;
    }
L_801EF0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF0E: cyc -= 2; r14 = 0x801EF12u;
L_801EF10: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x801EF13u; pc = t & ~1u; goto out; }
L_801EF12: cyc -= 2; r0 = 0x80C9984u;
L_801EF14: cyc -= 2; r1 = rd8(r4 + 12);
L_801EF16: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801EF18: cyc -= 2; ADDS(r1, r1, r0);
L_801EF1A: cyc -= 2; r1 = ldr32(r1 + 0);
L_801EF1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF1E: cyc -= 2; r14 = 0x8000F22u;
L_801EF20: cyc -= 2; { u32 t = r14 + 26; r14 = 0x801EF23u; pc = t & ~1u; goto out; }
L_801EF22: cyc -= 2; { pc = 0x801EF38u; goto out; }
    pc = 0x801EF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_502(void)
{
    REGS();
    switch (pc) {
    case 0x801EF28u: goto L_801EF28;
    case 0x801EF2Au: goto L_801EF2A;
    case 0x801EF2Cu: goto L_801EF2C;
    case 0x801EF2Eu: goto L_801EF2E;
    case 0x801EF30u: goto L_801EF30;
    case 0x801EF32u: goto L_801EF32;
    case 0x801EF34u: goto L_801EF34;
    case 0x801EF36u: goto L_801EF36;
    case 0x801EF38u: goto L_801EF38;
    default: goto bad;
    }
L_801EF28: cyc -= 2; r0 = 0x80C99B0u;
L_801EF2A: cyc -= 2; r1 = rd8(r4 + 12);
L_801EF2C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_801EF2E: cyc -= 2; ADDS(r1, r1, r0);
L_801EF30: cyc -= 2; r1 = ldr32(r1 + 0);
L_801EF32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF34: cyc -= 2; r14 = 0x8000F38u;
L_801EF36: cyc -= 2; { u32 t = r14 + 4; r14 = 0x801EF39u; pc = t & ~1u; goto out; }
L_801EF38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_503(void)
{
    REGS();
    switch (pc) {
    case 0x801EF40u: goto L_801EF40;
    case 0x801EF42u: goto L_801EF42;
    case 0x801EF44u: goto L_801EF44;
    case 0x801EF46u: goto L_801EF46;
    case 0x801EF48u: goto L_801EF48;
    case 0x801EF4Au: goto L_801EF4A;
    case 0x801EF4Cu: goto L_801EF4C;
    case 0x801EF4Eu: goto L_801EF4E;
    case 0x801EF50u: goto L_801EF50;
    case 0x801EF52u: goto L_801EF52;
    case 0x801EF54u: goto L_801EF54;
    case 0x801EF56u: goto L_801EF56;
    case 0x801EF58u: goto L_801EF58;
    case 0x801EF5Au: goto L_801EF5A;
    case 0x801EF5Cu: goto L_801EF5C;
    case 0x801EF5Eu: goto L_801EF5E;
    case 0x801EF60u: goto L_801EF60;
    case 0x801EF62u: goto L_801EF62;
    case 0x801EF64u: goto L_801EF64;
    case 0x801EF66u: goto L_801EF66;
    case 0x801EF68u: goto L_801EF68;
    case 0x801EF6Au: goto L_801EF6A;
    case 0x801EF6Cu: goto L_801EF6C;
    case 0x801EF6Eu: goto L_801EF6E;
    case 0x801EF70u: goto L_801EF70;
    case 0x801EF72u: goto L_801EF72;
    case 0x801EF74u: goto L_801EF74;
    case 0x801EF76u: goto L_801EF76;
    case 0x801EF78u: goto L_801EF78;
    case 0x801EF7Au: goto L_801EF7A;
    case 0x801EF7Cu: goto L_801EF7C;
    case 0x801EF7Eu: goto L_801EF7E;
    case 0x801EF80u: goto L_801EF80;
    case 0x801EF82u: goto L_801EF82;
    case 0x801EF84u: goto L_801EF84;
    case 0x801EF86u: goto L_801EF86;
    case 0x801EF88u: goto L_801EF88;
    case 0x801EF8Au: goto L_801EF8A;
    case 0x801EF8Cu: goto L_801EF8C;
    case 0x801EF8Eu: goto L_801EF8E;
    case 0x801EF90u: goto L_801EF90;
    case 0x801EF92u: goto L_801EF92;
    case 0x801EF94u: goto L_801EF94;
    case 0x801EF96u: goto L_801EF96;
    case 0x801EF98u: goto L_801EF98;
    case 0x801EF9Au: goto L_801EF9A;
    case 0x801EF9Cu: goto L_801EF9C;
    case 0x801EF9Eu: goto L_801EF9E;
    case 0x801EFA0u: goto L_801EFA0;
    case 0x801EFA2u: goto L_801EFA2;
    case 0x801EFA4u: goto L_801EFA4;
    case 0x801EFA6u: goto L_801EFA6;
    case 0x801EFA8u: goto L_801EFA8;
    case 0x801EFAAu: goto L_801EFAA;
    case 0x801EFACu: goto L_801EFAC;
    case 0x801EFAEu: goto L_801EFAE;
    case 0x801EFB0u: goto L_801EFB0;
    case 0x801EFB2u: goto L_801EFB2;
    case 0x801EFB4u: goto L_801EFB4;
    case 0x801EFB6u: goto L_801EFB6;
    case 0x801EFB8u: goto L_801EFB8;
    case 0x801EFBAu: goto L_801EFBA;
    case 0x801EFBCu: goto L_801EFBC;
    case 0x801EFBEu: goto L_801EFBE;
    case 0x801EFC0u: goto L_801EFC0;
    case 0x801EFC2u: goto L_801EFC2;
    case 0x801EFC4u: goto L_801EFC4;
    case 0x801EFC6u: goto L_801EFC6;
    case 0x801EFC8u: goto L_801EFC8;
    case 0x801EFCAu: goto L_801EFCA;
    case 0x801EFCCu: goto L_801EFCC;
    case 0x801EFCEu: goto L_801EFCE;
    case 0x801EFD0u: goto L_801EFD0;
    default: goto bad;
    }
L_801EF40: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801EF42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EF44: cyc -= 2; r0 = rd8(r4 + 10);
L_801EF46: cyc -= 2; CMP(r0, 0x2u);
L_801EF48: cyc -= 2; if (!fz) goto L_801EF68;
L_801EF4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF4C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_801EF4E: cyc -= 2; r0 = rd8(r0 + 0);
L_801EF50: cyc -= 2; CMP(r0, 0x8Eu);
L_801EF52: cyc -= 2; if (fz) goto L_801EF58;
L_801EF54: cyc -= 2; CMP(r0, 0x95u);
L_801EF56: cyc -= 2; if (!fz) goto L_801EF68;
L_801EF58: cyc -= 2; r0 = rd8(r4 + 16);
L_801EF5A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801EF5C: cyc -= 2; r1 &= r0; NZ(r1);
L_801EF5E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801EF60: cyc -= 2; w8(r4 + 16, r1);
L_801EF62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801EF64: cyc -= 2; ADDS(r1, r1, 0x45u);
L_801EF66: cyc -= 2; w8(r1 + 0, r0);
L_801EF68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF6A: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801EF6C: cyc -= 2; r6 = rd8(r0 + 0);
L_801EF6E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_801EF70: cyc -= 2; CMP(r6, 0x0u);
L_801EF72: cyc -= 2; if (fz) goto L_801EFB0;
L_801EF74: cyc -= 2; SUBS(r0, r0, 0x4u);
L_801EF76: cyc -= 2; r0 = rd8(r0 + 0);
L_801EF78: cyc -= 2; CMP(r0, 0x94u);
L_801EF7A: cyc -= 2; if (!fz) goto L_801EF94;
L_801EF7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF7E: cyc -= 2; r14 = 0x801EF82u;
L_801EF80: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x801EF83u; pc = t & ~1u; goto out; }
L_801EF82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF84: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_801EF86: cyc -= 2; r14 = 0x8049F8Au;
L_801EF88: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x801EF8Bu; pc = t & ~1u; goto out; }
L_801EF8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF8C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801EF8E: cyc -= 2; r14 = 0x8003F92u;
L_801EF90: cyc -= 2; { u32 t = r14 + 870; r14 = 0x801EF93u; pc = t & ~1u; goto out; }
L_801EF92: cyc -= 2; goto L_801EFC0;
L_801EF94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EF96: cyc -= 2; ADDS(r0, r0, 0x80u);
L_801EF98: cyc -= 2; r1 = rd8(r0 + 0);
L_801EF9A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801EF9C: cyc -= 2; CMP(r1, r6);
L_801EF9E: cyc -= 2; if (fz) goto L_801EFC4;
L_801EFA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFA2: cyc -= 2; r14 = 0x801EFA6u;
L_801EFA4: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x801EFA7u; pc = t & ~1u; goto out; }
L_801EFA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFA8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801EFAA: cyc -= 2; r14 = 0x8003FAEu;
L_801EFAC: cyc -= 2; { u32 t = r14 + 842; r14 = 0x801EFAFu; pc = t & ~1u; goto out; }
L_801EFAE: cyc -= 2; goto L_801EFC4;
L_801EFB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFB2: cyc -= 2; r14 = 0x8049FB6u;
L_801EFB4: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x801EFB7u; pc = t & ~1u; goto out; }
L_801EFB6: cyc -= 2; w32(r4 + 32, r6);
L_801EFB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFBA: cyc -= 2; r1 = 0x9u; NZ(r1);
L_801EFBC: cyc -= 2; r14 = 0x8003FC0u;
L_801EFBE: cyc -= 2; { u32 t = r14 + 824; r14 = 0x801EFC1u; pc = t & ~1u; goto out; }
L_801EFC0: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801EFC2: cyc -= 2; ADDS(r5, r5, 0x80u);
L_801EFC4: cyc -= 2; r0 = rd8(r7 + 0);
L_801EFC6: cyc -= 2; w8(r5 + 0, r0);
L_801EFC8: cyc -= 2; r1 = 0x80C9944u;
L_801EFCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFCC: cyc -= 2; r14 = 0x8049FD0u;
L_801EFCE: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x801EFD1u; pc = t & ~1u; goto out; }
L_801EFD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801EFD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_504(void)
{
    REGS();
    switch (pc) {
    case 0x801EFD8u: goto L_801EFD8;
    case 0x801EFDAu: goto L_801EFDA;
    case 0x801EFDCu: goto L_801EFDC;
    case 0x801EFDEu: goto L_801EFDE;
    case 0x801EFE0u: goto L_801EFE0;
    case 0x801EFE2u: goto L_801EFE2;
    case 0x801EFE4u: goto L_801EFE4;
    case 0x801EFE6u: goto L_801EFE6;
    case 0x801EFE8u: goto L_801EFE8;
    case 0x801EFEAu: goto L_801EFEA;
    case 0x801EFECu: goto L_801EFEC;
    case 0x801EFEEu: goto L_801EFEE;
    case 0x801EFF0u: goto L_801EFF0;
    case 0x801EFF2u: goto L_801EFF2;
    case 0x801EFF4u: goto L_801EFF4;
    case 0x801EFF6u: goto L_801EFF6;
    case 0x801EFF8u: goto L_801EFF8;
    case 0x801EFFAu: goto L_801EFFA;
    case 0x801EFFCu: goto L_801EFFC;
    case 0x801EFFEu: goto L_801EFFE;
    case 0x801F000u: goto L_801F000;
    case 0x801F002u: goto L_801F002;
    case 0x801F004u: goto L_801F004;
    case 0x801F006u: goto L_801F006;
    case 0x801F008u: goto L_801F008;
    case 0x801F00Au: goto L_801F00A;
    case 0x801F00Cu: goto L_801F00C;
    case 0x801F00Eu: goto L_801F00E;
    case 0x801F010u: goto L_801F010;
    case 0x801F012u: goto L_801F012;
    case 0x801F014u: goto L_801F014;
    case 0x801F016u: goto L_801F016;
    case 0x801F018u: goto L_801F018;
    case 0x801F01Au: goto L_801F01A;
    case 0x801F01Cu: goto L_801F01C;
    case 0x801F01Eu: goto L_801F01E;
    case 0x801F020u: goto L_801F020;
    case 0x801F022u: goto L_801F022;
    case 0x801F024u: goto L_801F024;
    case 0x801F026u: goto L_801F026;
    case 0x801F028u: goto L_801F028;
    default: goto bad;
    }
L_801EFD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801EFDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801EFDC: cyc -= 2; r14 = 0x806DFE0u;
L_801EFDE: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x801EFE1u; pc = t & ~1u; goto out; }
L_801EFE0: cyc -= 2; CMP(r0, 0x0u);
L_801EFE2: cyc -= 2; if (!fz) goto L_801F000;
L_801EFE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFE6: cyc -= 2; ADDS(r0, r0, 0x43u);
L_801EFE8: cyc -= 2; r0 = rd8(r0 + 0);
L_801EFEA: cyc -= 2; CMP(r0, 0x0u);
L_801EFEC: cyc -= 2; if (fz) goto L_801F000;
L_801EFEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFF0: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_801EFF2: cyc -= 2; r14 = 0x8049FF6u;
L_801EFF4: cyc -= 2; { u32 t = r14 + 1826; r14 = 0x801EFF7u; pc = t & ~1u; goto out; }
L_801EFF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801EFF8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801EFFA: cyc -= 2; r14 = 0x8003FFEu;
L_801EFFC: cyc -= 2; { u32 t = r14 + 762; r14 = 0x801EFFFu; pc = t & ~1u; goto out; }
L_801EFFE: cyc -= 2; goto L_801F028;
L_801F000: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F002: cyc -= 2; ADDS(r0, r0, 0x58u);
L_801F004: cyc -= 2; r0 = rd8(r0 + 0);
L_801F006: cyc -= 2; CMP(r0, 0x8u);
L_801F008: cyc -= 2; if (fz) goto L_801F018;
L_801F00A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F00C: cyc -= 2; r14 = 0x801F010u;
L_801F00E: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x801F011u; pc = t & ~1u; goto out; }
L_801F010: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F012: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801F014: cyc -= 2; r14 = 0x8004018u;
L_801F016: cyc -= 2; { u32 t = r14 + 736; r14 = 0x801F019u; pc = t & ~1u; goto out; }
L_801F018: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_801F01A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801F01C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F01E: cyc -= 2; r14 = 0x8004022u;
L_801F020: cyc -= 2; { u32 t = r14 + 58; r14 = 0x801F023u; pc = t & ~1u; goto out; }
L_801F022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F024: cyc -= 2; r14 = 0x8004028u;
L_801F026: cyc -= 2; { u32 t = r14 + 740; r14 = 0x801F029u; pc = t & ~1u; goto out; }
L_801F028: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F02Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_505(void)
{
    REGS();
    switch (pc) {
    case 0x801F02Cu: goto L_801F02C;
    case 0x801F02Eu: goto L_801F02E;
    case 0x801F030u: goto L_801F030;
    case 0x801F032u: goto L_801F032;
    case 0x801F034u: goto L_801F034;
    case 0x801F036u: goto L_801F036;
    case 0x801F038u: goto L_801F038;
    case 0x801F03Au: goto L_801F03A;
    case 0x801F03Cu: goto L_801F03C;
    case 0x801F03Eu: goto L_801F03E;
    case 0x801F040u: goto L_801F040;
    case 0x801F042u: goto L_801F042;
    case 0x801F044u: goto L_801F044;
    default: goto bad;
    }
L_801F02C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F02E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F030: cyc -= 2; ADDS(r0, r0, 0x58u);
L_801F032: cyc -= 2; r0 = rd8(r0 + 0);
L_801F034: cyc -= 2; CMP(r0, 0x6u);
L_801F036: cyc -= 2; if (!fz) goto L_801F03E;
L_801F038: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F03A: cyc -= 2; r14 = 0x800403Eu;
L_801F03C: cyc -= 2; { u32 t = r14 + 718; r14 = 0x801F03Fu; pc = t & ~1u; goto out; }
L_801F03E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F040: cyc -= 2; r14 = 0x8001044u;
L_801F042: cyc -= 2; { u32 t = r14 + 796; r14 = 0x801F045u; pc = t & ~1u; goto out; }
L_801F044: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F046u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_506(void)
{
    REGS();
    switch (pc) {
    case 0x801F048u: goto L_801F048;
    case 0x801F04Au: goto L_801F04A;
    case 0x801F04Cu: goto L_801F04C;
    case 0x801F04Eu: goto L_801F04E;
    case 0x801F050u: goto L_801F050;
    case 0x801F052u: goto L_801F052;
    case 0x801F054u: goto L_801F054;
    case 0x801F056u: goto L_801F056;
    case 0x801F058u: goto L_801F058;
    case 0x801F05Au: goto L_801F05A;
    case 0x801F05Cu: goto L_801F05C;
    case 0x801F05Eu: goto L_801F05E;
    case 0x801F060u: goto L_801F060;
    case 0x801F062u: goto L_801F062;
    case 0x801F064u: goto L_801F064;
    case 0x801F066u: goto L_801F066;
    case 0x801F068u: goto L_801F068;
    case 0x801F06Au: goto L_801F06A;
    case 0x801F06Cu: goto L_801F06C;
    case 0x801F06Eu: goto L_801F06E;
    case 0x801F070u: goto L_801F070;
    case 0x801F072u: goto L_801F072;
    case 0x801F074u: goto L_801F074;
    case 0x801F076u: goto L_801F076;
    case 0x801F078u: goto L_801F078;
    case 0x801F07Au: goto L_801F07A;
    case 0x801F07Cu: goto L_801F07C;
    case 0x801F07Eu: goto L_801F07E;
    case 0x801F080u: goto L_801F080;
    case 0x801F082u: goto L_801F082;
    default: goto bad;
    }
L_801F048: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F04A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F04C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_801F04E: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801F050: cyc -= 2; r14 = 0x8004054u;
L_801F052: cyc -= 2; { u32 t = r14 + 8; r14 = 0x801F055u; pc = t & ~1u; goto out; }
L_801F054: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F056: cyc -= 2; r14 = 0x800405Au;
L_801F058: cyc -= 2; { u32 t = r14 + 690; r14 = 0x801F05Bu; pc = t & ~1u; goto out; }
L_801F05A: cyc -= 2; r0 = rd8(r4 + 10);
L_801F05C: cyc -= 2; CMP(r0, 0x0u);
L_801F05E: cyc -= 2; if (!fz) goto L_801F068;
L_801F060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F062: cyc -= 2; r14 = 0x804A066u;
L_801F064: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x801F067u; pc = t & ~1u; goto out; }
L_801F066: cyc -= 2; goto L_801F082;
L_801F068: cyc -= 2; CMP(r0, 0x1u);
L_801F06A: cyc -= 2; if (!fz) goto L_801F078;
L_801F06C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F06E: cyc -= 2; r1 = 0xF2u; NZ(r1);
L_801F070: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801F072: cyc -= 2; r14 = 0x804A076u;
L_801F074: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x801F077u; pc = t & ~1u; goto out; }
L_801F076: cyc -= 2; goto L_801F082;
L_801F078: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F07A: cyc -= 2; r1 = 0xF1u; NZ(r1);
L_801F07C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801F07E: cyc -= 2; r14 = 0x804A082u;
L_801F080: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x801F083u; pc = t & ~1u; goto out; }
L_801F082: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F084u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_507(void)
{
    REGS();
    switch (pc) {
    case 0x801F084u: goto L_801F084;
    case 0x801F086u: goto L_801F086;
    case 0x801F088u: goto L_801F088;
    case 0x801F08Au: goto L_801F08A;
    case 0x801F08Cu: goto L_801F08C;
    case 0x801F08Eu: goto L_801F08E;
    case 0x801F090u: goto L_801F090;
    case 0x801F092u: goto L_801F092;
    case 0x801F094u: goto L_801F094;
    case 0x801F096u: goto L_801F096;
    case 0x801F098u: goto L_801F098;
    case 0x801F09Au: goto L_801F09A;
    case 0x801F09Cu: goto L_801F09C;
    case 0x801F09Eu: goto L_801F09E;
    case 0x801F0A0u: goto L_801F0A0;
    default: goto bad;
    }
L_801F084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F088: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F08A: cyc -= 2; r1 = rd8(r0 + 0);
L_801F08C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F08E: cyc -= 2; r0 &= r1; NZ(r0);
L_801F090: cyc -= 2; CMP(r0, 0x0u);
L_801F092: cyc -= 2; if (!fz) goto L_801F09A;
L_801F094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F096: cyc -= 2; r14 = 0x800409Au;
L_801F098: cyc -= 2; { u32 t = r14 + 626; r14 = 0x801F09Bu; pc = t & ~1u; goto out; }
L_801F09A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F09C: cyc -= 2; r14 = 0x80010A0u;
L_801F09E: cyc -= 2; { u32 t = r14 + 490; r14 = 0x801F0A1u; pc = t & ~1u; goto out; }
L_801F0A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F0A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_508(void)
{
    REGS();
    switch (pc) {
    case 0x801F0A4u: goto L_801F0A4;
    case 0x801F0A6u: goto L_801F0A6;
    case 0x801F0A8u: goto L_801F0A8;
    case 0x801F0AAu: goto L_801F0AA;
    case 0x801F0ACu: goto L_801F0AC;
    case 0x801F0AEu: goto L_801F0AE;
    case 0x801F0B0u: goto L_801F0B0;
    case 0x801F0B2u: goto L_801F0B2;
    case 0x801F0B4u: goto L_801F0B4;
    case 0x801F0B6u: goto L_801F0B6;
    case 0x801F0B8u: goto L_801F0B8;
    case 0x801F0BAu: goto L_801F0BA;
    case 0x801F0BCu: goto L_801F0BC;
    case 0x801F0BEu: goto L_801F0BE;
    case 0x801F0C0u: goto L_801F0C0;
    default: goto bad;
    }
L_801F0A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F0A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F0A8: cyc -= 2; r14 = 0x804A0ACu;
L_801F0AA: cyc -= 2; { u32 t = r14 + 912; r14 = 0x801F0ADu; pc = t & ~1u; goto out; }
L_801F0AC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801F0AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F0B0: cyc -= 2; w8(r4 + 12, r0);
L_801F0B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F0B4: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801F0B6: cyc -= 2; r1 = rd8(r0 + 0);
L_801F0B8: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_801F0BA: cyc -= 2; w8(r0 + 0, r1);
L_801F0BC: cyc -= 2; ADDS(r4, r4, 0x82u);
L_801F0BE: cyc -= 2; w8(r4 + 0, r2);
L_801F0C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F0C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_509(void)
{
    REGS();
    switch (pc) {
    case 0x801F0C4u: goto L_801F0C4;
    default: goto bad;
    }
L_801F0C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x801F0C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_510(void)
{
    REGS();
    switch (pc) {
    case 0x801F0C8u: goto L_801F0C8;
    case 0x801F0CAu: goto L_801F0CA;
    case 0x801F0CCu: goto L_801F0CC;
    case 0x801F0CEu: goto L_801F0CE;
    case 0x801F0D0u: goto L_801F0D0;
    case 0x801F0D2u: goto L_801F0D2;
    case 0x801F0D4u: goto L_801F0D4;
    case 0x801F0D6u: goto L_801F0D6;
    case 0x801F0D8u: goto L_801F0D8;
    case 0x801F0DAu: goto L_801F0DA;
    case 0x801F0DCu: goto L_801F0DC;
    case 0x801F0DEu: goto L_801F0DE;
    case 0x801F0E0u: goto L_801F0E0;
    case 0x801F0E2u: goto L_801F0E2;
    case 0x801F0E4u: goto L_801F0E4;
    case 0x801F0E6u: goto L_801F0E6;
    case 0x801F0E8u: goto L_801F0E8;
    case 0x801F0EAu: goto L_801F0EA;
    case 0x801F0ECu: goto L_801F0EC;
    case 0x801F0EEu: goto L_801F0EE;
    case 0x801F0F0u: goto L_801F0F0;
    case 0x801F0F2u: goto L_801F0F2;
    case 0x801F0F4u: goto L_801F0F4;
    case 0x801F0F6u: goto L_801F0F6;
    case 0x801F0F8u: goto L_801F0F8;
    case 0x801F0FAu: goto L_801F0FA;
    case 0x801F0FCu: goto L_801F0FC;
    case 0x801F0FEu: goto L_801F0FE;
    case 0x801F100u: goto L_801F100;
    case 0x801F102u: goto L_801F102;
    case 0x801F104u: goto L_801F104;
    case 0x801F106u: goto L_801F106;
    case 0x801F108u: goto L_801F108;
    case 0x801F10Au: goto L_801F10A;
    case 0x801F10Cu: goto L_801F10C;
    case 0x801F10Eu: goto L_801F10E;
    case 0x801F110u: goto L_801F110;
    case 0x801F112u: goto L_801F112;
    case 0x801F114u: goto L_801F114;
    case 0x801F116u: goto L_801F116;
    case 0x801F118u: goto L_801F118;
    case 0x801F11Au: goto L_801F11A;
    case 0x801F11Cu: goto L_801F11C;
    case 0x801F11Eu: goto L_801F11E;
    case 0x801F120u: goto L_801F120;
    case 0x801F122u: goto L_801F122;
    case 0x801F124u: goto L_801F124;
    case 0x801F126u: goto L_801F126;
    case 0x801F128u: goto L_801F128;
    case 0x801F12Au: goto L_801F12A;
    default: goto bad;
    }
L_801F0C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F0CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801F0CC: cyc -= 2; r14 = 0x80040D0u;
L_801F0CE: cyc -= 2; { u32 t = r14 + 572; r14 = 0x801F0D1u; pc = t & ~1u; goto out; }
L_801F0D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801F0D2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F0D4: cyc -= 2; r1 = rd8(r0 + 0);
L_801F0D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F0D8: cyc -= 2; r0 &= r1; NZ(r0);
L_801F0DA: cyc -= 2; CMP(r0, 0x0u);
L_801F0DC: cyc -= 2; if (fz) goto L_801F12A;
L_801F0DE: cyc -= 2; r4 = 0x3u; NZ(r4);
L_801F0E0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801F0E2: cyc -= 2; w8(r5 + 12, r0);
L_801F0E4: cyc -= 2; r14 = 0x80000E8u;
L_801F0E6: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x801F0E9u; pc = t & ~1u; goto out; }
L_801F0E8: cyc -= 2; r0 &= r4; NZ(r0);
L_801F0EA: cyc -= 2; ADDS(r0, r0, 0xCu);
L_801F0EC: cyc -= 2; w8(r5 + 14, r0);
L_801F0EE: cyc -= 2; r14 = 0x80000F2u;
L_801F0F0: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x801F0F3u; pc = t & ~1u; goto out; }
L_801F0F2: cyc -= 2; w8(r5 + 15, r0);
L_801F0F4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801F0F6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F0F8: cyc -= 2; r14 = 0x80490FCu;
L_801F0FA: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x801F0FDu; pc = t & ~1u; goto out; }
L_801F0FC: cyc -= 2; w8(r5 + 21, r0);
L_801F0FE: cyc -= 2; r1 = rd8(r5 + 16);
L_801F100: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F102: cyc -= 2; r0 |= r1; NZ(r0);
L_801F104: cyc -= 2; w8(r5 + 16, r0);
L_801F106: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801F108: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801F10A: cyc -= 2; r1 = rd8(r2 + 0);
L_801F10C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F10E: cyc -= 2; SUBS(r0, 0u, r0);
L_801F110: cyc -= 2; r0 &= r1; NZ(r0);
L_801F112: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F114: cyc -= 2; r0 |= r1; NZ(r0);
L_801F116: cyc -= 2; r1 = 0x39u; NZ(r1);
L_801F118: cyc -= 2; SUBS(r1, 0u, r1);
L_801F11A: cyc -= 2; r0 &= r1; NZ(r0);
L_801F11C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801F11E: cyc -= 2; r0 |= r1; NZ(r0);
L_801F120: cyc -= 2; w8(r2 + 0, r0);
L_801F122: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801F124: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F126: cyc -= 2; r14 = 0x800412Au;
L_801F128: cyc -= 2; { u32 t = r14 + 462; r14 = 0x801F12Bu; pc = t & ~1u; goto out; }
L_801F12A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F12Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_511(void)
{
    REGS();
    switch (pc) {
    case 0x801F12Cu: goto L_801F12C;
    case 0x801F12Eu: goto L_801F12E;
    case 0x801F130u: goto L_801F130;
    case 0x801F132u: goto L_801F132;
    case 0x801F134u: goto L_801F134;
    case 0x801F136u: goto L_801F136;
    case 0x801F138u: goto L_801F138;
    case 0x801F13Au: goto L_801F13A;
    case 0x801F13Cu: goto L_801F13C;
    case 0x801F13Eu: goto L_801F13E;
    case 0x801F140u: goto L_801F140;
    case 0x801F142u: goto L_801F142;
    case 0x801F144u: goto L_801F144;
    case 0x801F146u: goto L_801F146;
    case 0x801F148u: goto L_801F148;
    case 0x801F14Au: goto L_801F14A;
    case 0x801F14Cu: goto L_801F14C;
    case 0x801F14Eu: goto L_801F14E;
    case 0x801F150u: goto L_801F150;
    case 0x801F152u: goto L_801F152;
    case 0x801F154u: goto L_801F154;
    case 0x801F156u: goto L_801F156;
    case 0x801F158u: goto L_801F158;
    case 0x801F15Au: goto L_801F15A;
    case 0x801F15Cu: goto L_801F15C;
    case 0x801F15Eu: goto L_801F15E;
    case 0x801F160u: goto L_801F160;
    case 0x801F162u: goto L_801F162;
    case 0x801F164u: goto L_801F164;
    case 0x801F166u: goto L_801F166;
    case 0x801F168u: goto L_801F168;
    case 0x801F16Au: goto L_801F16A;
    case 0x801F16Cu: goto L_801F16C;
    case 0x801F16Eu: goto L_801F16E;
    case 0x801F170u: goto L_801F170;
    case 0x801F172u: goto L_801F172;
    case 0x801F174u: goto L_801F174;
    case 0x801F176u: goto L_801F176;
    case 0x801F178u: goto L_801F178;
    case 0x801F17Au: goto L_801F17A;
    case 0x801F17Cu: goto L_801F17C;
    case 0x801F17Eu: goto L_801F17E;
    case 0x801F180u: goto L_801F180;
    case 0x801F182u: goto L_801F182;
    case 0x801F184u: goto L_801F184;
    case 0x801F186u: goto L_801F186;
    case 0x801F188u: goto L_801F188;
    case 0x801F18Au: goto L_801F18A;
    case 0x801F18Cu: goto L_801F18C;
    case 0x801F18Eu: goto L_801F18E;
    case 0x801F190u: goto L_801F190;
    case 0x801F192u: goto L_801F192;
    case 0x801F194u: goto L_801F194;
    case 0x801F196u: goto L_801F196;
    case 0x801F198u: goto L_801F198;
    case 0x801F19Au: goto L_801F19A;
    case 0x801F19Cu: goto L_801F19C;
    case 0x801F19Eu: goto L_801F19E;
    case 0x801F1A0u: goto L_801F1A0;
    case 0x801F1A2u: goto L_801F1A2;
    case 0x801F1A4u: goto L_801F1A4;
    case 0x801F1A6u: goto L_801F1A6;
    case 0x801F1A8u: goto L_801F1A8;
    case 0x801F1AAu: goto L_801F1AA;
    case 0x801F1ACu: goto L_801F1AC;
    default: goto bad;
    }
L_801F12C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F12E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F130: cyc -= 2; r14 = 0x801F134u;
L_801F132: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x801F135u; pc = t & ~1u; goto out; }
L_801F134: cyc -= 2; CMP(r0, 0x0u);
L_801F136: cyc -= 2; if (fz) goto L_801F140;
L_801F138: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F13A: cyc -= 2; r14 = 0x801F13Eu;
L_801F13C: cyc -= 2; { u32 t = r14 + 490; r14 = 0x801F13Fu; pc = t & ~1u; goto out; }
L_801F13E: cyc -= 2; goto L_801F1AC;
L_801F140: cyc -= 2; r1 = rd8(r4 + 15);
L_801F142: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801F144: cyc -= 2; w8(r4 + 15, r0);
L_801F146: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801F148: cyc -= 2; r0 &= r1; NZ(r0);
L_801F14A: cyc -= 2; CMP(r0, 0x0u);
L_801F14C: cyc -= 2; if (!fz) goto L_801F158;
L_801F14E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F150: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F152: cyc -= 2; r14 = 0x8049156u;
L_801F154: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x801F157u; pc = t & ~1u; goto out; }
L_801F156: cyc -= 2; w8(r4 + 21, r0);
L_801F158: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F15A: cyc -= 2; r14 = 0x80AE15Eu;
L_801F15C: cyc -= 2; { u32 t = r14 + 906; r14 = 0x801F15Fu; pc = t & ~1u; goto out; }
L_801F15E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F160: cyc -= 2; r14 = 0x8004164u;
L_801F162: cyc -= 2; { u32 t = r14 + 424; r14 = 0x801F165u; pc = t & ~1u; goto out; }
L_801F164: cyc -= 2; r0 = rd8(r4 + 14);
L_801F166: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F168: cyc -= 2; w8(r4 + 14, r0);
L_801F16A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801F16C: cyc -= 2; CMP(r0, 0x0u);
L_801F16E: cyc -= 2; if (!fz) goto L_801F1AC;
L_801F170: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F172: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F174: cyc -= 2; r2 = 0x38u; NZ(r2);
L_801F176: cyc -= 2; r14 = 0x804917Au;
L_801F178: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x801F17Bu; pc = t & ~1u; goto out; }
L_801F17A: cyc -= 2; CMP(r0, 0x0u);
L_801F17C: cyc -= 2; if (fz) goto L_801F18A;
L_801F17E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801F180: cyc -= 2; w8(r4 + 12, r0);
L_801F182: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F184: cyc -= 2; r14 = 0x801F188u;
L_801F186: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x801F189u; pc = t & ~1u; goto out; }
L_801F188: cyc -= 2; goto L_801F1AC;
L_801F18A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F18C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F18E: cyc -= 2; r2 = 0x48u; NZ(r2);
L_801F190: cyc -= 2; r14 = 0x8049194u;
L_801F192: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x801F195u; pc = t & ~1u; goto out; }
L_801F194: cyc -= 2; CMP(r0, 0x0u);
L_801F196: cyc -= 2; if (fz) goto L_801F1A6;
L_801F198: cyc -= 2; r14 = 0x800019Cu;
L_801F19A: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x801F19Du; pc = t & ~1u; goto out; }
L_801F19C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801F19E: cyc -= 2; r0 &= r1; NZ(r0);
L_801F1A0: cyc -= 2; ADDS(r0, r0, 0xCu);
L_801F1A2: cyc -= 2; w8(r4 + 14, r0);
L_801F1A4: cyc -= 2; goto L_801F1AC;
L_801F1A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F1A8: cyc -= 2; r14 = 0x801F1ACu;
L_801F1AA: cyc -= 2; { u32 t = r14 + 380; r14 = 0x801F1ADu; pc = t & ~1u; goto out; }
L_801F1AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_512(void)
{
    REGS();
    switch (pc) {
    case 0x801F1B0u: goto L_801F1B0;
    case 0x801F1B2u: goto L_801F1B2;
    case 0x801F1B4u: goto L_801F1B4;
    case 0x801F1B6u: goto L_801F1B6;
    case 0x801F1B8u: goto L_801F1B8;
    case 0x801F1BAu: goto L_801F1BA;
    case 0x801F1BCu: goto L_801F1BC;
    case 0x801F1BEu: goto L_801F1BE;
    case 0x801F1C0u: goto L_801F1C0;
    case 0x801F1C2u: goto L_801F1C2;
    case 0x801F1C4u: goto L_801F1C4;
    case 0x801F1C6u: goto L_801F1C6;
    case 0x801F1C8u: goto L_801F1C8;
    case 0x801F1CAu: goto L_801F1CA;
    case 0x801F1CCu: goto L_801F1CC;
    case 0x801F1CEu: goto L_801F1CE;
    case 0x801F1D0u: goto L_801F1D0;
    case 0x801F1D2u: goto L_801F1D2;
    case 0x801F1D4u: goto L_801F1D4;
    case 0x801F1D6u: goto L_801F1D6;
    case 0x801F1D8u: goto L_801F1D8;
    case 0x801F1DAu: goto L_801F1DA;
    case 0x801F1DCu: goto L_801F1DC;
    case 0x801F1DEu: goto L_801F1DE;
    case 0x801F1E0u: goto L_801F1E0;
    case 0x801F1E2u: goto L_801F1E2;
    case 0x801F1E4u: goto L_801F1E4;
    case 0x801F1E6u: goto L_801F1E6;
    case 0x801F1E8u: goto L_801F1E8;
    case 0x801F1EAu: goto L_801F1EA;
    case 0x801F1ECu: goto L_801F1EC;
    case 0x801F1EEu: goto L_801F1EE;
    case 0x801F1F0u: goto L_801F1F0;
    case 0x801F1F2u: goto L_801F1F2;
    case 0x801F1F4u: goto L_801F1F4;
    case 0x801F1F6u: goto L_801F1F6;
    case 0x801F1F8u: goto L_801F1F8;
    case 0x801F1FAu: goto L_801F1FA;
    case 0x801F1FCu: goto L_801F1FC;
    case 0x801F1FEu: goto L_801F1FE;
    case 0x801F200u: goto L_801F200;
    case 0x801F202u: goto L_801F202;
    case 0x801F204u: goto L_801F204;
    case 0x801F206u: goto L_801F206;
    case 0x801F208u: goto L_801F208;
    case 0x801F20Au: goto L_801F20A;
    case 0x801F20Cu: goto L_801F20C;
    case 0x801F20Eu: goto L_801F20E;
    case 0x801F210u: goto L_801F210;
    case 0x801F212u: goto L_801F212;
    case 0x801F214u: goto L_801F214;
    case 0x801F216u: goto L_801F216;
    case 0x801F218u: goto L_801F218;
    case 0x801F21Au: goto L_801F21A;
    case 0x801F21Cu: goto L_801F21C;
    case 0x801F21Eu: goto L_801F21E;
    case 0x801F220u: goto L_801F220;
    case 0x801F222u: goto L_801F222;
    case 0x801F224u: goto L_801F224;
    case 0x801F226u: goto L_801F226;
    default: goto bad;
    }
L_801F1B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F1B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F1B4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F1B6: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_801F1B8: cyc -= 2; r1 = rd8(r2 + 0);
L_801F1BA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801F1BC: cyc -= 2; r0 &= r1; NZ(r0);
L_801F1BE: cyc -= 2; CMP(r0, 0x0u);
L_801F1C0: cyc -= 2; if (fz) goto L_801F1FA;
L_801F1C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F1C4: cyc -= 2; r0 &= r1; NZ(r0);
L_801F1C6: cyc -= 2; CMP(r0, 0x0u);
L_801F1C8: cyc -= 2; if (fz) goto L_801F1DE;
L_801F1CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F1CC: cyc -= 2; r0 ^= r1; NZ(r0);
L_801F1CE: cyc -= 2; w8(r2 + 0, r0);
L_801F1D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F1D2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_801F1D4: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_801F1D6: cyc -= 2; w8(r1 + 0, r0);
L_801F1D8: cyc -= 2; ADDS(r0, r0, 0xD1u);
L_801F1DA: cyc -= 2; r14 = 0x80041DEu;
L_801F1DC: cyc -= 2; { u32 t = r14 + 834; r14 = 0x801F1DFu; pc = t & ~1u; goto out; }
L_801F1DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F1E0: cyc -= 2; r14 = 0x80AE1E4u;
L_801F1E2: cyc -= 2; { u32 t = r14 + 860; r14 = 0x801F1E5u; pc = t & ~1u; goto out; }
L_801F1E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801F1E6: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_801F1E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F1EA: cyc -= 2; r14 = 0x80031EEu;
L_801F1EC: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x801F1EFu; pc = t & ~1u; goto out; }
L_801F1EE: cyc -= 2; CMP(r0, 0x0u);
L_801F1F0: cyc -= 2; if (!fz) goto L_801F200;
L_801F1F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F1F4: cyc -= 2; r14 = 0x80041F8u;
L_801F1F6: cyc -= 2; { u32 t = r14 + 276; r14 = 0x801F1F9u; pc = t & ~1u; goto out; }
L_801F1F8: cyc -= 2; goto L_801F200;
L_801F1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F1FC: cyc -= 2; r14 = 0x8004200u;
L_801F1FE: cyc -= 2; { u32 t = r14 + 268; r14 = 0x801F201u; pc = t & ~1u; goto out; }
L_801F200: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F202: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F204: cyc -= 2; r1 = rd8(r0 + 0);
L_801F206: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F208: cyc -= 2; r0 &= r1; NZ(r0);
L_801F20A: cyc -= 2; CMP(r0, 0x0u);
L_801F20C: cyc -= 2; if (fz) goto L_801F226;
L_801F20E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F210: cyc -= 2; r14 = 0x801F214u;
L_801F212: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x801F215u; pc = t & ~1u; goto out; }
L_801F214: cyc -= 2; CMP(r0, 0x0u);
L_801F216: cyc -= 2; if (fz) goto L_801F220;
L_801F218: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F21A: cyc -= 2; r14 = 0x801F21Eu;
L_801F21C: cyc -= 2; { u32 t = r14 + 266; r14 = 0x801F21Fu; pc = t & ~1u; goto out; }
L_801F21E: cyc -= 2; goto L_801F226;
L_801F220: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F222: cyc -= 2; r14 = 0x801F226u;
L_801F224: cyc -= 2; { u32 t = r14 + 282; r14 = 0x801F227u; pc = t & ~1u; goto out; }
L_801F226: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_513(void)
{
    REGS();
    switch (pc) {
    case 0x801F228u: goto L_801F228;
    case 0x801F22Au: goto L_801F22A;
    case 0x801F22Cu: goto L_801F22C;
    case 0x801F22Eu: goto L_801F22E;
    case 0x801F230u: goto L_801F230;
    case 0x801F232u: goto L_801F232;
    case 0x801F234u: goto L_801F234;
    case 0x801F236u: goto L_801F236;
    case 0x801F238u: goto L_801F238;
    case 0x801F23Au: goto L_801F23A;
    case 0x801F23Cu: goto L_801F23C;
    case 0x801F23Eu: goto L_801F23E;
    case 0x801F240u: goto L_801F240;
    case 0x801F242u: goto L_801F242;
    case 0x801F244u: goto L_801F244;
    case 0x801F246u: goto L_801F246;
    case 0x801F248u: goto L_801F248;
    case 0x801F24Au: goto L_801F24A;
    case 0x801F24Cu: goto L_801F24C;
    default: goto bad;
    }
L_801F228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F22A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F22C: cyc -= 2; r0 = rd8(r4 + 14);
L_801F22E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F230: cyc -= 2; w8(r4 + 14, r0);
L_801F232: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801F234: cyc -= 2; CMP(r0, 0x0u);
L_801F236: cyc -= 2; if (!fz) goto L_801F246;
L_801F238: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801F23A: cyc -= 2; w8(r4 + 12, r0);
L_801F23C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F23E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F240: cyc -= 2; r14 = 0x8049244u;
L_801F242: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x801F245u; pc = t & ~1u; goto out; }
L_801F244: cyc -= 2; w8(r4 + 21, r0);
L_801F246: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F248: cyc -= 2; r14 = 0x800424Cu;
L_801F24A: cyc -= 2; { u32 t = r14 + 192; r14 = 0x801F24Du; pc = t & ~1u; goto out; }
L_801F24C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F24Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_514(void)
{
    REGS();
    switch (pc) {
    case 0x801F250u: goto L_801F250;
    case 0x801F252u: goto L_801F252;
    case 0x801F254u: goto L_801F254;
    case 0x801F256u: goto L_801F256;
    case 0x801F258u: goto L_801F258;
    case 0x801F25Au: goto L_801F25A;
    case 0x801F25Cu: goto L_801F25C;
    case 0x801F25Eu: goto L_801F25E;
    case 0x801F260u: goto L_801F260;
    case 0x801F262u: goto L_801F262;
    case 0x801F264u: goto L_801F264;
    case 0x801F266u: goto L_801F266;
    case 0x801F268u: goto L_801F268;
    case 0x801F26Au: goto L_801F26A;
    case 0x801F26Cu: goto L_801F26C;
    default: goto bad;
    }
L_801F250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F252: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F254: cyc -= 2; r14 = 0x8004258u;
L_801F256: cyc -= 2; { u32 t = r14 + 180; r14 = 0x801F259u; pc = t & ~1u; goto out; }
L_801F258: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F25A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F25C: cyc -= 2; r1 = rd8(r0 + 0);
L_801F25E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F260: cyc -= 2; r0 &= r1; NZ(r0);
L_801F262: cyc -= 2; CMP(r0, 0x0u);
L_801F264: cyc -= 2; if (fz) goto L_801F26C;
L_801F266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F268: cyc -= 2; r14 = 0x801F26Cu;
L_801F26A: cyc -= 2; { u32 t = r14 + 244; r14 = 0x801F26Du; pc = t & ~1u; goto out; }
L_801F26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_515(void)
{
    REGS();
    switch (pc) {
    case 0x801F270u: goto L_801F270;
    case 0x801F272u: goto L_801F272;
    case 0x801F274u: goto L_801F274;
    case 0x801F276u: goto L_801F276;
    case 0x801F278u: goto L_801F278;
    case 0x801F27Au: goto L_801F27A;
    case 0x801F27Cu: goto L_801F27C;
    case 0x801F27Eu: goto L_801F27E;
    case 0x801F280u: goto L_801F280;
    case 0x801F282u: goto L_801F282;
    case 0x801F284u: goto L_801F284;
    case 0x801F286u: goto L_801F286;
    case 0x801F288u: goto L_801F288;
    case 0x801F28Au: goto L_801F28A;
    case 0x801F28Cu: goto L_801F28C;
    case 0x801F28Eu: goto L_801F28E;
    case 0x801F290u: goto L_801F290;
    case 0x801F292u: goto L_801F292;
    case 0x801F294u: goto L_801F294;
    case 0x801F296u: goto L_801F296;
    case 0x801F298u: goto L_801F298;
    case 0x801F29Au: goto L_801F29A;
    case 0x801F29Cu: goto L_801F29C;
    case 0x801F29Eu: goto L_801F29E;
    case 0x801F2A0u: goto L_801F2A0;
    case 0x801F2A2u: goto L_801F2A2;
    case 0x801F2A4u: goto L_801F2A4;
    case 0x801F2A6u: goto L_801F2A6;
    case 0x801F2A8u: goto L_801F2A8;
    case 0x801F2AAu: goto L_801F2AA;
    case 0x801F2ACu: goto L_801F2AC;
    case 0x801F2AEu: goto L_801F2AE;
    case 0x801F2B0u: goto L_801F2B0;
    case 0x801F2B2u: goto L_801F2B2;
    case 0x801F2B4u: goto L_801F2B4;
    case 0x801F2B6u: goto L_801F2B6;
    case 0x801F2B8u: goto L_801F2B8;
    case 0x801F2BAu: goto L_801F2BA;
    case 0x801F2BCu: goto L_801F2BC;
    case 0x801F2BEu: goto L_801F2BE;
    case 0x801F2C0u: goto L_801F2C0;
    case 0x801F2C2u: goto L_801F2C2;
    case 0x801F2C4u: goto L_801F2C4;
    case 0x801F2C6u: goto L_801F2C6;
    case 0x801F2C8u: goto L_801F2C8;
    case 0x801F2CAu: goto L_801F2CA;
    default: goto bad;
    }
L_801F270: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F272: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F274: cyc -= 2; r1 = rd8(r4 + 15);
L_801F276: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801F278: cyc -= 2; w8(r4 + 15, r0);
L_801F27A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801F27C: cyc -= 2; r0 &= r1; NZ(r0);
L_801F27E: cyc -= 2; CMP(r0, 0x0u);
L_801F280: cyc -= 2; if (!fz) goto L_801F28C;
L_801F282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F284: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F286: cyc -= 2; r14 = 0x804928Au;
L_801F288: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x801F28Bu; pc = t & ~1u; goto out; }
L_801F28A: cyc -= 2; w8(r4 + 21, r0);
L_801F28C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F28E: cyc -= 2; r14 = 0x80AE292u;
L_801F290: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x801F293u; pc = t & ~1u; goto out; }
L_801F292: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F294: cyc -= 2; r14 = 0x8004298u;
L_801F296: cyc -= 2; { u32 t = r14 + 116; r14 = 0x801F299u; pc = t & ~1u; goto out; }
L_801F298: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F29A: cyc -= 2; r14 = 0x801F29Eu;
L_801F29C: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x801F29Fu; pc = t & ~1u; goto out; }
L_801F29E: cyc -= 2; CMP(r0, 0x0u);
L_801F2A0: cyc -= 2; if (!fz) goto L_801F2CA;
L_801F2A2: cyc -= 2; r0 = rd8(r4 + 14);
L_801F2A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F2A6: cyc -= 2; w8(r4 + 14, r0);
L_801F2A8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801F2AA: cyc -= 2; CMP(r0, 0x0u);
L_801F2AC: cyc -= 2; if (!fz) goto L_801F2CA;
L_801F2AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F2B0: cyc -= 2; ADDS(r0, r0, 0x81u);
L_801F2B2: cyc -= 2; r0 = rd8(r0 + 0);
L_801F2B4: cyc -= 2; CMP(r0, 0x0u);
L_801F2B6: cyc -= 2; if (!fz) goto L_801F2C6;
L_801F2B8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801F2BA: cyc -= 2; w8(r4 + 12, r0);
L_801F2BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F2BE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F2C0: cyc -= 2; r14 = 0x80042C4u;
L_801F2C2: cyc -= 2; { u32 t = r14 + 52; r14 = 0x801F2C5u; pc = t & ~1u; goto out; }
L_801F2C4: cyc -= 2; goto L_801F2CA;
L_801F2C6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F2C8: cyc -= 2; w8(r4 + 14, r0);
L_801F2CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F2CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_516(void)
{
    REGS();
    switch (pc) {
    case 0x801F2CCu: goto L_801F2CC;
    case 0x801F2CEu: goto L_801F2CE;
    case 0x801F2D0u: goto L_801F2D0;
    case 0x801F2D2u: goto L_801F2D2;
    case 0x801F2D4u: goto L_801F2D4;
    case 0x801F2D6u: goto L_801F2D6;
    case 0x801F2D8u: goto L_801F2D8;
    case 0x801F2DAu: goto L_801F2DA;
    case 0x801F2DCu: goto L_801F2DC;
    case 0x801F2DEu: goto L_801F2DE;
    case 0x801F2E0u: goto L_801F2E0;
    case 0x801F2E2u: goto L_801F2E2;
    case 0x801F2E4u: goto L_801F2E4;
    case 0x801F2E6u: goto L_801F2E6;
    case 0x801F2E8u: goto L_801F2E8;
    case 0x801F2EAu: goto L_801F2EA;
    case 0x801F2ECu: goto L_801F2EC;
    case 0x801F2EEu: goto L_801F2EE;
    case 0x801F2F0u: goto L_801F2F0;
    case 0x801F2F2u: goto L_801F2F2;
    case 0x801F2F4u: goto L_801F2F4;
    case 0x801F2F6u: goto L_801F2F6;
    case 0x801F2F8u: goto L_801F2F8;
    case 0x801F2FAu: goto L_801F2FA;
    case 0x801F2FCu: goto L_801F2FC;
    case 0x801F2FEu: goto L_801F2FE;
    case 0x801F300u: goto L_801F300;
    case 0x801F302u: goto L_801F302;
    case 0x801F304u: goto L_801F304;
    case 0x801F306u: goto L_801F306;
    case 0x801F308u: goto L_801F308;
    case 0x801F30Au: goto L_801F30A;
    case 0x801F30Cu: goto L_801F30C;
    case 0x801F30Eu: goto L_801F30E;
    case 0x801F310u: goto L_801F310;
    case 0x801F312u: goto L_801F312;
    case 0x801F314u: goto L_801F314;
    case 0x801F316u: goto L_801F316;
    case 0x801F318u: goto L_801F318;
    case 0x801F31Au: goto L_801F31A;
    case 0x801F31Cu: goto L_801F31C;
    case 0x801F31Eu: goto L_801F31E;
    case 0x801F320u: goto L_801F320;
    case 0x801F322u: goto L_801F322;
    case 0x801F324u: goto L_801F324;
    default: goto bad;
    }
L_801F2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F2D0: cyc -= 2; r14 = 0x80042D4u;
L_801F2D2: cyc -= 2; { u32 t = r14 + 56; r14 = 0x801F2D5u; pc = t & ~1u; goto out; }
L_801F2D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F2D6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F2D8: cyc -= 2; r1 = rd8(r0 + 0);
L_801F2DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F2DC: cyc -= 2; r0 &= r1; NZ(r0);
L_801F2DE: cyc -= 2; CMP(r0, 0x0u);
L_801F2E0: cyc -= 2; if (fz) goto L_801F2F6;
L_801F2E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F2E4: cyc -= 2; w8(r4 + 12, r0);
L_801F2E6: cyc -= 2; r1 = rd8(r4 + 24);
L_801F2E8: cyc -= 2; SUBS(r0, r0, 0x5u);
L_801F2EA: cyc -= 2; r0 &= r1; NZ(r0);
L_801F2EC: cyc -= 2; w8(r4 + 24, r0);
L_801F2EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F2F0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F2F2: cyc -= 2; r14 = 0x80042F6u;
L_801F2F4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x801F2F7u; pc = t & ~1u; goto out; }
L_801F2F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F2F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F2FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F2FC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_801F2FE: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_801F300: cyc -= 2; r14 = 0x8003304u;
L_801F302: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x801F305u; pc = t & ~1u; goto out; }
L_801F304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F306: cyc -= 2; r14 = 0x800430Au;
L_801F308: cyc -= 2; { u32 t = r14 + 2; r14 = 0x801F30Bu; pc = t & ~1u; goto out; }
L_801F30A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F30C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F30E: cyc -= 2; r1 = rd8(r0 + 0);
L_801F310: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F312: cyc -= 2; r0 &= r1; NZ(r0);
L_801F314: cyc -= 2; CMP(r0, 0x0u);
L_801F316: cyc -= 2; if (fz) goto L_801F324;
L_801F318: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F31A: cyc -= 2; r14 = 0x801F31Eu;
L_801F31C: cyc -= 2; { u32 t = r14 + 34; r14 = 0x801F31Fu; pc = t & ~1u; goto out; }
L_801F31E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F320: cyc -= 2; r14 = 0x804A324u;
L_801F322: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x801F325u; pc = t & ~1u; goto out; }
L_801F324: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_517(void)
{
    REGS();
    switch (pc) {
    case 0x801F328u: goto L_801F328;
    case 0x801F32Au: goto L_801F32A;
    case 0x801F32Cu: goto L_801F32C;
    case 0x801F32Eu: goto L_801F32E;
    case 0x801F330u: goto L_801F330;
    case 0x801F332u: goto L_801F332;
    case 0x801F334u: goto L_801F334;
    case 0x801F336u: goto L_801F336;
    case 0x801F338u: goto L_801F338;
    case 0x801F33Au: goto L_801F33A;
    case 0x801F33Cu: goto L_801F33C;
    default: goto bad;
    }
L_801F328: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F32A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801F32C: cyc -= 2; w8(r0 + 12, r1);
L_801F32E: cyc -= 2; r2 = rd8(r0 + 16);
L_801F330: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_801F332: cyc -= 2; r1 &= r2; NZ(r1);
L_801F334: cyc -= 2; w8(r0 + 16, r1);
L_801F336: cyc -= 2; r1 = 0x5u; NZ(r1);
L_801F338: cyc -= 2; r14 = 0x800333Cu;
L_801F33A: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x801F33Du; pc = t & ~1u; goto out; }
L_801F33C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_518(void)
{
    REGS();
    switch (pc) {
    case 0x801F340u: goto L_801F340;
    case 0x801F342u: goto L_801F342;
    case 0x801F344u: goto L_801F344;
    case 0x801F346u: goto L_801F346;
    case 0x801F348u: goto L_801F348;
    case 0x801F34Au: goto L_801F34A;
    case 0x801F34Cu: goto L_801F34C;
    case 0x801F34Eu: goto L_801F34E;
    case 0x801F350u: goto L_801F350;
    case 0x801F352u: goto L_801F352;
    case 0x801F354u: goto L_801F354;
    case 0x801F356u: goto L_801F356;
    case 0x801F358u: goto L_801F358;
    case 0x801F35Au: goto L_801F35A;
    case 0x801F35Cu: goto L_801F35C;
    default: goto bad;
    }
L_801F340: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F342: cyc -= 2; r1 = 0x5u; NZ(r1);
L_801F344: cyc -= 2; w8(r0 + 12, r1);
L_801F346: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_801F348: cyc -= 2; w8(r0 + 14, r1);
L_801F34A: cyc -= 2; r1 = 0x20u; NZ(r1);
L_801F34C: cyc -= 2; w16(r0 + 36, r1);
L_801F34E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801F350: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_801F352: cyc -= 2; r1 = 0x5Cu; NZ(r1);
L_801F354: cyc -= 2; w8(r2 + 0, r1);
L_801F356: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F358: cyc -= 2; r14 = 0x800335Cu;
L_801F35A: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x801F35Du; pc = t & ~1u; goto out; }
L_801F35C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F35Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_519(void)
{
    REGS();
    switch (pc) {
    case 0x801F360u: goto L_801F360;
    case 0x801F362u: goto L_801F362;
    case 0x801F364u: goto L_801F364;
    case 0x801F366u: goto L_801F366;
    case 0x801F368u: goto L_801F368;
    case 0x801F36Au: goto L_801F36A;
    case 0x801F36Cu: goto L_801F36C;
    case 0x801F36Eu: goto L_801F36E;
    case 0x801F370u: goto L_801F370;
    case 0x801F372u: goto L_801F372;
    case 0x801F374u: goto L_801F374;
    case 0x801F376u: goto L_801F376;
    case 0x801F378u: goto L_801F378;
    case 0x801F37Au: goto L_801F37A;
    case 0x801F37Cu: goto L_801F37C;
    case 0x801F37Eu: goto L_801F37E;
    case 0x801F380u: goto L_801F380;
    case 0x801F382u: goto L_801F382;
    case 0x801F384u: goto L_801F384;
    case 0x801F386u: goto L_801F386;
    case 0x801F388u: goto L_801F388;
    case 0x801F38Au: goto L_801F38A;
    case 0x801F38Cu: goto L_801F38C;
    case 0x801F38Eu: goto L_801F38E;
    case 0x801F390u: goto L_801F390;
    case 0x801F392u: goto L_801F392;
    case 0x801F394u: goto L_801F394;
    case 0x801F396u: goto L_801F396;
    case 0x801F398u: goto L_801F398;
    case 0x801F39Au: goto L_801F39A;
    case 0x801F39Cu: goto L_801F39C;
    case 0x801F39Eu: goto L_801F39E;
    case 0x801F3A0u: goto L_801F3A0;
    case 0x801F3A2u: goto L_801F3A2;
    case 0x801F3A4u: goto L_801F3A4;
    case 0x801F3A6u: goto L_801F3A6;
    case 0x801F3A8u: goto L_801F3A8;
    default: goto bad;
    }
L_801F360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F362: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F364: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801F366: cyc -= 2; w8(r4 + 12, r0);
L_801F368: cyc -= 2; r14 = 0x800036Cu;
L_801F36A: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x801F36Du; pc = t & ~1u; goto out; }
L_801F36C: cyc -= 2; r1 = 0x38u; NZ(r1);
L_801F36E: cyc -= 2; r0 &= r1; NZ(r0);
L_801F370: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_801F372: cyc -= 2; w8(r4 + 14, r0);
L_801F374: cyc -= 2; r14 = 0x8000378u;
L_801F376: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x801F379u; pc = t & ~1u; goto out; }
L_801F378: cyc -= 2; w8(r4 + 15, r0);
L_801F37A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F37C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F37E: cyc -= 2; r14 = 0x8049382u;
L_801F380: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x801F383u; pc = t & ~1u; goto out; }
L_801F382: cyc -= 2; w8(r4 + 21, r0);
L_801F384: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F386: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801F388: cyc -= 2; r1 = rd8(r2 + 0);
L_801F38A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_801F38C: cyc -= 2; SUBS(r0, 0u, r0);
L_801F38E: cyc -= 2; r0 &= r1; NZ(r0);
L_801F390: cyc -= 2; r1 = 0x10u; NZ(r1);
L_801F392: cyc -= 2; r0 |= r1; NZ(r0);
L_801F394: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801F396: cyc -= 2; SUBS(r1, 0u, r1);
L_801F398: cyc -= 2; r0 &= r1; NZ(r0);
L_801F39A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801F39C: cyc -= 2; r0 |= r1; NZ(r0);
L_801F39E: cyc -= 2; w8(r2 + 0, r0);
L_801F3A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F3A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F3A4: cyc -= 2; r14 = 0x80033A8u;
L_801F3A6: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x801F3A9u; pc = t & ~1u; goto out; }
L_801F3A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_520(void)
{
    REGS();
    switch (pc) {
    case 0x801F3ACu: goto L_801F3AC;
    case 0x801F3AEu: goto L_801F3AE;
    case 0x801F3B0u: goto L_801F3B0;
    case 0x801F3B2u: goto L_801F3B2;
    case 0x801F3B4u: goto L_801F3B4;
    case 0x801F3B6u: goto L_801F3B6;
    case 0x801F3B8u: goto L_801F3B8;
    case 0x801F3BAu: goto L_801F3BA;
    case 0x801F3BCu: goto L_801F3BC;
    case 0x801F3BEu: goto L_801F3BE;
    case 0x801F3C0u: goto L_801F3C0;
    case 0x801F3C2u: goto L_801F3C2;
    case 0x801F3C4u: goto L_801F3C4;
    case 0x801F3C6u: goto L_801F3C6;
    case 0x801F3C8u: goto L_801F3C8;
    case 0x801F3CAu: goto L_801F3CA;
    case 0x801F3CCu: goto L_801F3CC;
    case 0x801F3CEu: goto L_801F3CE;
    case 0x801F3D0u: goto L_801F3D0;
    case 0x801F3D2u: goto L_801F3D2;
    case 0x801F3D4u: goto L_801F3D4;
    case 0x801F3D6u: goto L_801F3D6;
    case 0x801F3D8u: goto L_801F3D8;
    case 0x801F3DAu: goto L_801F3DA;
    case 0x801F3DCu: goto L_801F3DC;
    case 0x801F3DEu: goto L_801F3DE;
    case 0x801F3E0u: goto L_801F3E0;
    case 0x801F3E2u: goto L_801F3E2;
    case 0x801F3E4u: goto L_801F3E4;
    case 0x801F3E6u: goto L_801F3E6;
    case 0x801F3E8u: goto L_801F3E8;
    case 0x801F3EAu: goto L_801F3EA;
    case 0x801F3ECu: goto L_801F3EC;
    case 0x801F3EEu: goto L_801F3EE;
    case 0x801F3F0u: goto L_801F3F0;
    case 0x801F3F2u: goto L_801F3F2;
    case 0x801F3F4u: goto L_801F3F4;
    case 0x801F3F6u: goto L_801F3F6;
    case 0x801F3F8u: goto L_801F3F8;
    case 0x801F3FAu: goto L_801F3FA;
    case 0x801F3FCu: goto L_801F3FC;
    case 0x801F3FEu: goto L_801F3FE;
    case 0x801F400u: goto L_801F400;
    case 0x801F402u: goto L_801F402;
    case 0x801F404u: goto L_801F404;
    case 0x801F406u: goto L_801F406;
    case 0x801F408u: goto L_801F408;
    case 0x801F40Au: goto L_801F40A;
    case 0x801F40Cu: goto L_801F40C;
    case 0x801F40Eu: goto L_801F40E;
    case 0x801F410u: goto L_801F410;
    case 0x801F412u: goto L_801F412;
    case 0x801F414u: goto L_801F414;
    case 0x801F416u: goto L_801F416;
    case 0x801F418u: goto L_801F418;
    case 0x801F41Au: goto L_801F41A;
    case 0x801F41Cu: goto L_801F41C;
    case 0x801F41Eu: goto L_801F41E;
    case 0x801F420u: goto L_801F420;
    case 0x801F422u: goto L_801F422;
    case 0x801F424u: goto L_801F424;
    case 0x801F426u: goto L_801F426;
    default: goto bad;
    }
L_801F3AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F3AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F3B0: cyc -= 2; r0 = rd8(r4 + 12);
L_801F3B2: cyc -= 2; CMP(r0, 0x9u);
L_801F3B4: cyc -= 2; if (fz) goto L_801F426;
L_801F3B6: cyc -= 2; CMP(r0, 0x0u);
L_801F3B8: cyc -= 2; if (fz) goto L_801F426;
L_801F3BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F3BC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F3BE: cyc -= 2; r14 = 0x80493C2u;
L_801F3C0: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x801F3C3u; pc = t & ~1u; goto out; }
L_801F3C2: cyc -= 2; CMP(r0, 0x0u);
L_801F3C4: cyc -= 2; if (fz) goto L_801F408;
L_801F3C6: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801F3C8: cyc -= 2; ADDS(r5, r5, 0x82u);
L_801F3CA: cyc -= 2; r0 = rd8(r5 + 0);
L_801F3CC: cyc -= 2; CMP(r0, 0x0u);
L_801F3CE: cyc -= 2; if (!fz) goto L_801F3DE;
L_801F3D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F3D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F3D4: cyc -= 2; r2 = 0x48u; NZ(r2);
L_801F3D6: cyc -= 2; r14 = 0x80493DAu;
L_801F3D8: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x801F3DBu; pc = t & ~1u; goto out; }
L_801F3DA: cyc -= 2; CMP(r0, 0x0u);
L_801F3DC: cyc -= 2; if (fz) goto L_801F400;
L_801F3DE: cyc -= 2; r2 = rd8(r4 + 12);
L_801F3E0: cyc -= 2; CMP(r2, 0x1u);
L_801F3E2: cyc -= 2; if (!fz) goto L_801F426;
L_801F3E4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801F3E6: cyc -= 2; w8(r4 + 12, r0);
L_801F3E8: cyc -= 2; r1 = rd8(r4 + 24);
L_801F3EA: cyc -= 2; SUBS(r0, r0, 0x6u);
L_801F3EC: cyc -= 2; r0 &= r1; NZ(r0);
L_801F3EE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F3F0: cyc -= 2; r0 |= r1; NZ(r0);
L_801F3F2: cyc -= 2; w8(r4 + 24, r0);
L_801F3F4: cyc -= 2; w8(r5 + 0, r2);
L_801F3F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F3F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801F3FA: cyc -= 2; r14 = 0x80033FEu;
L_801F3FC: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x801F3FFu; pc = t & ~1u; goto out; }
L_801F3FE: cyc -= 2; goto L_801F426;
L_801F400: cyc -= 2; r0 = rd8(r4 + 12);
L_801F402: cyc -= 2; CMP(r0, 0x3u);
L_801F404: cyc -= 2; if (!fz) goto L_801F426;
L_801F406: cyc -= 2; goto L_801F40E;
L_801F408: cyc -= 2; r0 = rd8(r4 + 12);
L_801F40A: cyc -= 2; CMP(r0, 0x3u);
L_801F40C: cyc -= 2; if (!fz) goto L_801F416;
L_801F40E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F410: cyc -= 2; r14 = 0x801E414u;
L_801F412: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x801F415u; pc = t & ~1u; goto out; }
L_801F414: cyc -= 2; goto L_801F426;
L_801F416: cyc -= 2; CMP(r0, 0x7u);
L_801F418: cyc -= 2; if (!fz) goto L_801F426;
L_801F41A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F41C: cyc -= 2; w8(r4 + 12, r0);
L_801F41E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F420: cyc -= 2; r1 = 0x7u; NZ(r1);
L_801F422: cyc -= 2; r14 = 0x8003426u;
L_801F424: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x801F427u; pc = t & ~1u; goto out; }
L_801F426: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_521(void)
{
    REGS();
    switch (pc) {
    case 0x801F428u: goto L_801F428;
    case 0x801F42Au: goto L_801F42A;
    case 0x801F42Cu: goto L_801F42C;
    case 0x801F42Eu: goto L_801F42E;
    case 0x801F430u: goto L_801F430;
    case 0x801F432u: goto L_801F432;
    case 0x801F434u: goto L_801F434;
    case 0x801F436u: goto L_801F436;
    case 0x801F438u: goto L_801F438;
    case 0x801F43Au: goto L_801F43A;
    case 0x801F43Cu: goto L_801F43C;
    case 0x801F43Eu: goto L_801F43E;
    case 0x801F440u: goto L_801F440;
    case 0x801F442u: goto L_801F442;
    case 0x801F444u: goto L_801F444;
    case 0x801F446u: goto L_801F446;
    case 0x801F448u: goto L_801F448;
    case 0x801F44Au: goto L_801F44A;
    case 0x801F44Cu: goto L_801F44C;
    case 0x801F44Eu: goto L_801F44E;
    case 0x801F450u: goto L_801F450;
    case 0x801F452u: goto L_801F452;
    case 0x801F454u: goto L_801F454;
    case 0x801F456u: goto L_801F456;
    case 0x801F458u: goto L_801F458;
    case 0x801F45Au: goto L_801F45A;
    case 0x801F45Cu: goto L_801F45C;
    case 0x801F45Eu: goto L_801F45E;
    case 0x801F460u: goto L_801F460;
    case 0x801F462u: goto L_801F462;
    case 0x801F464u: goto L_801F464;
    case 0x801F466u: goto L_801F466;
    case 0x801F468u: goto L_801F468;
    case 0x801F46Au: goto L_801F46A;
    case 0x801F46Cu: goto L_801F46C;
    case 0x801F46Eu: goto L_801F46E;
    case 0x801F470u: goto L_801F470;
    case 0x801F472u: goto L_801F472;
    case 0x801F474u: goto L_801F474;
    case 0x801F476u: goto L_801F476;
    case 0x801F478u: goto L_801F478;
    case 0x801F47Au: goto L_801F47A;
    case 0x801F47Cu: goto L_801F47C;
    case 0x801F47Eu: goto L_801F47E;
    case 0x801F480u: goto L_801F480;
    case 0x801F482u: goto L_801F482;
    case 0x801F484u: goto L_801F484;
    default: goto bad;
    }
L_801F428: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F42A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801F42C: cyc -= 2; r14 = 0x804A430u;
L_801F42E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x801F431u; pc = t & ~1u; goto out; }
L_801F430: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801F432: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801F434: cyc -= 2; w8(r5 + 12, r0);
L_801F436: cyc -= 2; r14 = 0x800043Au;
L_801F438: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x801F43Bu; pc = t & ~1u; goto out; }
L_801F43A: cyc -= 2; w8(r5 + 14, r0);
L_801F43C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801F43E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801F440: cyc -= 2; r1 = rd8(r0 + 0);
L_801F442: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_801F444: cyc -= 2; w8(r0 + 0, r1);
L_801F446: cyc -= 2; ADDS(r0, r0, 0x2u);
L_801F448: cyc -= 2; w8(r0 + 0, r4);
L_801F44A: cyc -= 2; r0 = rd8(r5 + 11);
L_801F44C: cyc -= 2; CMP(r0, 0x0u);
L_801F44E: cyc -= 2; if (fz) goto L_801F484;
L_801F450: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801F452: cyc -= 2; w8(r5 + 12, r0);
L_801F454: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801F456: cyc -= 2; w8(r5 + 15, r0);
L_801F458: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801F45A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F45C: cyc -= 2; r14 = 0x8049460u;
L_801F45E: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x801F461u; pc = t & ~1u; goto out; }
L_801F460: cyc -= 2; w8(r5 + 21, r0);
L_801F462: cyc -= 2; r0 = rd8(r5 + 16);
L_801F464: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801F466: cyc -= 2; r0 |= r1; NZ(r0);
L_801F468: cyc -= 2; w8(r5 + 16, r0);
L_801F46A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_801F46C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801F46E: cyc -= 2; r1 = rd8(r2 + 0);
L_801F470: cyc -= 2; r0 = 0x39u; NZ(r0);
L_801F472: cyc -= 2; SUBS(r0, 0u, r0);
L_801F474: cyc -= 2; r0 &= r1; NZ(r0);
L_801F476: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801F478: cyc -= 2; r0 |= r1; NZ(r0);
L_801F47A: cyc -= 2; w8(r2 + 0, r0);
L_801F47C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801F47E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F480: cyc -= 2; r14 = 0x8003484u;
L_801F482: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x801F485u; pc = t & ~1u; goto out; }
L_801F484: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_522(void)
{
    REGS();
    switch (pc) {
    case 0x801F488u: goto L_801F488;
    case 0x801F48Au: goto L_801F48A;
    case 0x801F48Cu: goto L_801F48C;
    case 0x801F48Eu: goto L_801F48E;
    case 0x801F490u: goto L_801F490;
    case 0x801F492u: goto L_801F492;
    case 0x801F494u: goto L_801F494;
    case 0x801F496u: goto L_801F496;
    case 0x801F498u: goto L_801F498;
    case 0x801F49Au: goto L_801F49A;
    case 0x801F49Cu: goto L_801F49C;
    case 0x801F49Eu: goto L_801F49E;
    case 0x801F4A0u: goto L_801F4A0;
    case 0x801F4A2u: goto L_801F4A2;
    case 0x801F4A4u: goto L_801F4A4;
    case 0x801F4A6u: goto L_801F4A6;
    case 0x801F4A8u: goto L_801F4A8;
    case 0x801F4AAu: goto L_801F4AA;
    case 0x801F4ACu: goto L_801F4AC;
    case 0x801F4AEu: goto L_801F4AE;
    case 0x801F4B0u: goto L_801F4B0;
    case 0x801F4B2u: goto L_801F4B2;
    case 0x801F4B4u: goto L_801F4B4;
    case 0x801F4B6u: goto L_801F4B6;
    case 0x801F4B8u: goto L_801F4B8;
    case 0x801F4BAu: goto L_801F4BA;
    case 0x801F4BCu: goto L_801F4BC;
    case 0x801F4BEu: goto L_801F4BE;
    case 0x801F4C0u: goto L_801F4C0;
    case 0x801F4C2u: goto L_801F4C2;
    case 0x801F4C4u: goto L_801F4C4;
    case 0x801F4C6u: goto L_801F4C6;
    case 0x801F4C8u: goto L_801F4C8;
    case 0x801F4CAu: goto L_801F4CA;
    case 0x801F4CCu: goto L_801F4CC;
    case 0x801F4CEu: goto L_801F4CE;
    case 0x801F4D0u: goto L_801F4D0;
    case 0x801F4D2u: goto L_801F4D2;
    case 0x801F4D4u: goto L_801F4D4;
    case 0x801F4D6u: goto L_801F4D6;
    case 0x801F4D8u: goto L_801F4D8;
    case 0x801F4DAu: goto L_801F4DA;
    case 0x801F4DCu: goto L_801F4DC;
    case 0x801F4DEu: goto L_801F4DE;
    case 0x801F4E0u: goto L_801F4E0;
    case 0x801F4E2u: goto L_801F4E2;
    case 0x801F4E4u: goto L_801F4E4;
    default: goto bad;
    }
L_801F488: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801F48A: cyc -= 2; r14 = 0x800348Eu;
L_801F48C: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x801F48Fu; pc = t & ~1u; goto out; }
L_801F48E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F490: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F492: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F494: cyc -= 2; r14 = 0x8003498u;
L_801F496: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x801F499u; pc = t & ~1u; goto out; }
L_801F498: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F49A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F49C: cyc -= 2; r1 = rd8(r0 + 0);
L_801F49E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F4A0: cyc -= 2; r0 &= r1; NZ(r0);
L_801F4A2: cyc -= 2; CMP(r0, 0x0u);
L_801F4A4: cyc -= 2; if (fz) goto L_801F4E4;
L_801F4A6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_801F4A8: cyc -= 2; w8(r4 + 12, r0);
L_801F4AA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801F4AC: cyc -= 2; w8(r4 + 15, r0);
L_801F4AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F4B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F4B2: cyc -= 2; r14 = 0x80494B6u;
L_801F4B4: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x801F4B7u; pc = t & ~1u; goto out; }
L_801F4B6: cyc -= 2; w8(r4 + 21, r0);
L_801F4B8: cyc -= 2; r1 = rd8(r4 + 16);
L_801F4BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F4BC: cyc -= 2; r0 |= r1; NZ(r0);
L_801F4BE: cyc -= 2; w8(r4 + 16, r0);
L_801F4C0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_801F4C2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_801F4C4: cyc -= 2; r1 = rd8(r2 + 0);
L_801F4C6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F4C8: cyc -= 2; SUBS(r0, 0u, r0);
L_801F4CA: cyc -= 2; r0 &= r1; NZ(r0);
L_801F4CC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_801F4CE: cyc -= 2; r0 |= r1; NZ(r0);
L_801F4D0: cyc -= 2; r1 = 0x39u; NZ(r1);
L_801F4D2: cyc -= 2; SUBS(r1, 0u, r1);
L_801F4D4: cyc -= 2; r0 &= r1; NZ(r0);
L_801F4D6: cyc -= 2; r1 = 0x18u; NZ(r1);
L_801F4D8: cyc -= 2; r0 |= r1; NZ(r0);
L_801F4DA: cyc -= 2; w8(r2 + 0, r0);
L_801F4DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F4DE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801F4E0: cyc -= 2; r14 = 0x80034E4u;
L_801F4E2: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x801F4E5u; pc = t & ~1u; goto out; }
L_801F4E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F4E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_523(void)
{
    REGS();
    switch (pc) {
    case 0x801F4E8u: goto L_801F4E8;
    case 0x801F4EAu: goto L_801F4EA;
    case 0x801F4ECu: goto L_801F4EC;
    case 0x801F4EEu: goto L_801F4EE;
    case 0x801F4F0u: goto L_801F4F0;
    case 0x801F4F2u: goto L_801F4F2;
    case 0x801F4F4u: goto L_801F4F4;
    case 0x801F4F6u: goto L_801F4F6;
    case 0x801F4F8u: goto L_801F4F8;
    case 0x801F4FAu: goto L_801F4FA;
    case 0x801F4FCu: goto L_801F4FC;
    case 0x801F4FEu: goto L_801F4FE;
    case 0x801F500u: goto L_801F500;
    default: goto bad;
    }
L_801F4E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801F4EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F4EC: cyc -= 2; r14 = 0x80034F0u;
L_801F4EE: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x801F4F1u; pc = t & ~1u; goto out; }
L_801F4F0: cyc -= 2; r0 = rd8(r4 + 15);
L_801F4F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801F4F4: cyc -= 2; w8(r4 + 15, r0);
L_801F4F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801F4F8: cyc -= 2; CMP(r0, 0x0u);
L_801F4FA: cyc -= 2; if (!fz) goto L_801F500;
L_801F4FC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801F4FE: cyc -= 2; w8(r4 + 12, r0);
L_801F500: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_524(void)
{
    REGS();
    switch (pc) {
    case 0x801F504u: goto L_801F504;
    case 0x801F506u: goto L_801F506;
    case 0x801F508u: goto L_801F508;
    case 0x801F50Au: goto L_801F50A;
    case 0x801F50Cu: goto L_801F50C;
    case 0x801F50Eu: goto L_801F50E;
    case 0x801F510u: goto L_801F510;
    case 0x801F512u: goto L_801F512;
    case 0x801F514u: goto L_801F514;
    case 0x801F516u: goto L_801F516;
    case 0x801F518u: goto L_801F518;
    case 0x801F51Au: goto L_801F51A;
    case 0x801F51Cu: goto L_801F51C;
    case 0x801F51Eu: goto L_801F51E;
    case 0x801F520u: goto L_801F520;
    case 0x801F522u: goto L_801F522;
    case 0x801F524u: goto L_801F524;
    case 0x801F526u: goto L_801F526;
    case 0x801F528u: goto L_801F528;
    case 0x801F52Au: goto L_801F52A;
    case 0x801F52Cu: goto L_801F52C;
    case 0x801F52Eu: goto L_801F52E;
    case 0x801F530u: goto L_801F530;
    case 0x801F532u: goto L_801F532;
    case 0x801F534u: goto L_801F534;
    case 0x801F536u: goto L_801F536;
    case 0x801F538u: goto L_801F538;
    case 0x801F53Au: goto L_801F53A;
    case 0x801F53Cu: goto L_801F53C;
    case 0x801F53Eu: goto L_801F53E;
    case 0x801F540u: goto L_801F540;
    case 0x801F542u: goto L_801F542;
    case 0x801F544u: goto L_801F544;
    case 0x801F546u: goto L_801F546;
    case 0x801F548u: goto L_801F548;
    case 0x801F54Au: goto L_801F54A;
    case 0x801F54Cu: goto L_801F54C;
    case 0x801F54Eu: goto L_801F54E;
    case 0x801F550u: goto L_801F550;
    case 0x801F552u: goto L_801F552;
    case 0x801F554u: goto L_801F554;
    case 0x801F556u: goto L_801F556;
    case 0x801F558u: goto L_801F558;
    case 0x801F55Au: goto L_801F55A;
    case 0x801F55Cu: goto L_801F55C;
    case 0x801F55Eu: goto L_801F55E;
    case 0x801F560u: goto L_801F560;
    case 0x801F562u: goto L_801F562;
    case 0x801F564u: goto L_801F564;
    case 0x801F566u: goto L_801F566;
    case 0x801F568u: goto L_801F568;
    case 0x801F56Au: goto L_801F56A;
    case 0x801F56Cu: goto L_801F56C;
    case 0x801F56Eu: goto L_801F56E;
    case 0x801F570u: goto L_801F570;
    case 0x801F572u: goto L_801F572;
    case 0x801F574u: goto L_801F574;
    case 0x801F576u: goto L_801F576;
    case 0x801F578u: goto L_801F578;
    case 0x801F57Au: goto L_801F57A;
    case 0x801F57Cu: goto L_801F57C;
    default: goto bad;
    }
L_801F504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801F506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801F508: cyc -= 2; r14 = 0x801F50Cu;
L_801F50A: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x801F50Du; pc = t & ~1u; goto out; }
L_801F50C: cyc -= 2; CMP(r0, 0x0u);
L_801F50E: cyc -= 2; if (fz) goto L_801F518;
L_801F510: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F512: cyc -= 2; ADDS(r1, r1, 0x83u);
L_801F514: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801F516: cyc -= 2; goto L_801F558;
L_801F518: cyc -= 2; r0 = rd8(r4 + 14);
L_801F51A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801F51C: cyc -= 2; w8(r4 + 14, r0);
L_801F51E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_801F520: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801F522: cyc -= 2; r5 &= r1; NZ(r5);
L_801F524: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801F526: cyc -= 2; r5 &= r0; NZ(r5);
L_801F528: cyc -= 2; CMP(r5, 0x0u);
L_801F52A: cyc -= 2; if (!fz) goto L_801F562;
L_801F52C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F52E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F530: cyc -= 2; r2 = 0x38u; NZ(r2);
L_801F532: cyc -= 2; r14 = 0x8049536u;
L_801F534: cyc -= 2; { u32 t = r14 + 1866; r14 = 0x801F537u; pc = t & ~1u; goto out; }
L_801F536: cyc -= 2; CMP(r0, 0x0u);
L_801F538: cyc -= 2; if (fz) goto L_801F562;
L_801F53A: cyc -= 2; r14 = 0x800053Eu;
L_801F53C: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x801F53Fu; pc = t & ~1u; goto out; }
L_801F53E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F540: cyc -= 2; r1 &= r0; NZ(r1);
L_801F542: cyc -= 2; CMP(r1, 0x0u);
L_801F544: cyc -= 2; if (fz) goto L_801F552;
L_801F546: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801F548: cyc -= 2; w8(r4 + 12, r0);
L_801F54A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F54C: cyc -= 2; r14 = 0x801F550u;
L_801F54E: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x801F551u; pc = t & ~1u; goto out; }
L_801F550: cyc -= 2; goto L_801F57C;
L_801F552: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801F554: cyc -= 2; ADDS(r1, r1, 0x83u);
L_801F556: cyc -= 2; r0 = 0x78u; NZ(r0);
L_801F558: cyc -= 2; w8(r1 + 0, r0);
L_801F55A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F55C: cyc -= 2; r14 = 0x801F560u;
L_801F55E: cyc -= 2; { u32 t = r14 + 460; r14 = 0x801F561u; pc = t & ~1u; goto out; }
L_801F560: cyc -= 2; goto L_801F57C;
L_801F562: cyc -= 2; CMP(r5, 0x4u);
L_801F564: cyc -= 2; if (!fz) goto L_801F570;
L_801F566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F568: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801F56A: cyc -= 2; r14 = 0x804956Eu;
L_801F56C: cyc -= 2; { u32 t = r14 + 1842; r14 = 0x801F56Fu; pc = t & ~1u; goto out; }
L_801F56E: cyc -= 2; w8(r4 + 21, r0);
L_801F570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F572: cyc -= 2; r14 = 0x80AD576u;
L_801F574: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801F577u; pc = t & ~1u; goto out; }
L_801F576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F578: cyc -= 2; r14 = 0x800357Cu;
L_801F57A: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x801F57Du; pc = t & ~1u; goto out; }
L_801F57C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F57Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

