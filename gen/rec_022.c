#include "rec.h"

void rec_6938(void)
{
    REGS();
    switch (pc) {
    case 0x80816C8u: goto L_80816C8;
    case 0x80816CAu: goto L_80816CA;
    case 0x80816CCu: goto L_80816CC;
    case 0x80816CEu: goto L_80816CE;
    case 0x80816D0u: goto L_80816D0;
    case 0x80816D2u: goto L_80816D2;
    case 0x80816D4u: goto L_80816D4;
    case 0x80816D6u: goto L_80816D6;
    case 0x80816D8u: goto L_80816D8;
    case 0x80816DAu: goto L_80816DA;
    case 0x80816DCu: goto L_80816DC;
    case 0x80816DEu: goto L_80816DE;
    case 0x80816E0u: goto L_80816E0;
    case 0x80816E2u: goto L_80816E2;
    case 0x80816E4u: goto L_80816E4;
    case 0x80816E6u: goto L_80816E6;
    case 0x80816E8u: goto L_80816E8;
    case 0x80816EAu: goto L_80816EA;
    case 0x80816ECu: goto L_80816EC;
    case 0x80816EEu: goto L_80816EE;
    case 0x80816F0u: goto L_80816F0;
    case 0x80816F2u: goto L_80816F2;
    case 0x80816F4u: goto L_80816F4;
    case 0x80816F6u: goto L_80816F6;
    case 0x80816F8u: goto L_80816F8;
    case 0x80816FAu: goto L_80816FA;
    default: goto bad;
    }
L_80816C8: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80816CA: cyc -= 2; ADDS(r6, r6, 0x74u);
L_80816CC: cyc -= 2; r0 = ldr16(r6 + 0);
L_80816CE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80816D0: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80816D2: cyc -= 2; r1 = rd8(r5 + 0);
L_80816D4: cyc -= 2; r14 = 0x7FFF6D8u;
L_80816D6: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x80816D9u; pc = t & ~1u; goto out; }
L_80816D8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80816DA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80816DC: cyc -= 2; CMP(r1, 0x77u);
L_80816DE: cyc -= 2; if (fz) { pc = 0x8081700u; goto out; }
L_80816E0: cyc -= 2; CMP(r1, 0x79u);
L_80816E2: cyc -= 2; if (fz) { pc = 0x8081700u; goto out; }
L_80816E4: cyc -= 2; r0 = 0x4035u;
L_80816E6: cyc -= 2; CMP(r1, r0);
L_80816E8: cyc -= 2; if (fz) { pc = 0x8081700u; goto out; }
L_80816EA: cyc -= 2; r0 = ldr16(r6 + 0);
L_80816EC: cyc -= 2; r1 = rd8(r5 + 0);
L_80816EE: cyc -= 2; r14 = 0x7FFF6F2u;
L_80816F0: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x80816F3u; pc = t & ~1u; goto out; }
L_80816F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80816F4: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80816F6: cyc -= 2; w16(r1 + 0, r0);
L_80816F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80816FA: cyc -= 2; { pc = 0x8081702u; goto out; }
    pc = 0x80816FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6939(void)
{
    REGS();
    switch (pc) {
    case 0x8081700u: goto L_8081700;
    case 0x8081702u: goto L_8081702;
    case 0x8081704u: goto L_8081704;
    case 0x8081706u: goto L_8081706;
    case 0x8081708u: goto L_8081708;
    case 0x808170Au: goto L_808170A;
    case 0x808170Cu: goto L_808170C;
    case 0x808170Eu: goto L_808170E;
    case 0x8081710u: goto L_8081710;
    case 0x8081712u: goto L_8081712;
    case 0x8081714u: goto L_8081714;
    case 0x8081716u: goto L_8081716;
    case 0x8081718u: goto L_8081718;
    case 0x808171Au: goto L_808171A;
    default: goto bad;
    }
L_8081700: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8081706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081708: cyc -= 2; r14 = 0x808170Cu;
L_808170A: cyc -= 2; { u32 t = r14 + 68; r14 = 0x808170Du; pc = t & ~1u; goto out; }
L_808170C: cyc -= 2; CMP(r0, 0x0u);
L_808170E: cyc -= 2; if (fz) { pc = 0x8081720u; goto out; }
L_8081710: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081712: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8081714: cyc -= 2; r0 = 0xFFFFu;
L_8081716: cyc -= 2; w16(r1 + 0, r0);
L_8081718: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808171A: cyc -= 2; { pc = 0x808174Eu; goto out; }
    pc = 0x808171Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6940(void)
{
    REGS();
    switch (pc) {
    case 0x8081720u: goto L_8081720;
    case 0x8081722u: goto L_8081722;
    case 0x8081724u: goto L_8081724;
    case 0x8081726u: goto L_8081726;
    case 0x8081728u: goto L_8081728;
    case 0x808172Au: goto L_808172A;
    case 0x808172Cu: goto L_808172C;
    case 0x808172Eu: goto L_808172E;
    case 0x8081730u: goto L_8081730;
    case 0x8081732u: goto L_8081732;
    case 0x8081734u: goto L_8081734;
    case 0x8081736u: goto L_8081736;
    case 0x8081738u: goto L_8081738;
    case 0x808173Au: goto L_808173A;
    case 0x808173Cu: goto L_808173C;
    case 0x808173Eu: goto L_808173E;
    case 0x8081740u: goto L_8081740;
    case 0x8081742u: goto L_8081742;
    case 0x8081744u: goto L_8081744;
    default: goto bad;
    }
L_8081720: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8081722: cyc -= 2; ADDS(r5, r5, 0x70u);
L_8081724: cyc -= 2; r1 = ldr16(r5 + 0);
L_8081726: cyc -= 2; r0 = 0xFFFFu;
L_8081728: cyc -= 2; CMP(r1, r0);
L_808172A: cyc -= 2; if (fz) { pc = 0x808174Cu; goto out; }
L_808172C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808172E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8081730: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081732: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081734: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8081736: cyc -= 2; r1 = rd8(r1 + 0);
L_8081738: cyc -= 2; r14 = 0x7FFF73Cu;
L_808173A: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x808173Du; pc = t & ~1u; goto out; }
L_808173C: cyc -= 2; r5 = ldr16(r5 + 0);
L_808173E: cyc -= 2; CMP(r0, r5);
L_8081740: cyc -= 2; if (!fz) { pc = 0x808174Cu; goto out; }
L_8081742: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081744: cyc -= 2; { pc = 0x808174Eu; goto out; }
    pc = 0x8081746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6941(void)
{
    REGS();
    switch (pc) {
    case 0x808174Cu: goto L_808174C;
    case 0x808174Eu: goto L_808174E;
    case 0x8081750u: goto L_8081750;
    case 0x8081752u: goto L_8081752;
    case 0x8081754u: goto L_8081754;
    case 0x8081756u: goto L_8081756;
    case 0x8081758u: goto L_8081758;
    case 0x808175Au: goto L_808175A;
    case 0x808175Cu: goto L_808175C;
    case 0x808175Eu: goto L_808175E;
    case 0x8081760u: goto L_8081760;
    case 0x8081762u: goto L_8081762;
    case 0x8081764u: goto L_8081764;
    case 0x8081766u: goto L_8081766;
    case 0x8081768u: goto L_8081768;
    case 0x808176Au: goto L_808176A;
    case 0x808176Cu: goto L_808176C;
    case 0x808176Eu: goto L_808176E;
    case 0x8081770u: goto L_8081770;
    case 0x8081772u: goto L_8081772;
    case 0x8081774u: goto L_8081774;
    case 0x8081776u: goto L_8081776;
    case 0x8081778u: goto L_8081778;
    case 0x808177Au: goto L_808177A;
    case 0x808177Cu: goto L_808177C;
    case 0x808177Eu: goto L_808177E;
    case 0x8081780u: goto L_8081780;
    case 0x8081782u: goto L_8081782;
    case 0x8081784u: goto L_8081784;
    default: goto bad;
    }
L_808174C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808174E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081750: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8081752: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081754: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8081756: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081758: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808175A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808175C: cyc -= 2; r1 = rd8(r1 + 0);
L_808175E: cyc -= 2; r14 = 0x7FFF762u;
L_8081760: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8081763u; pc = t & ~1u; goto out; }
L_8081762: cyc -= 2; CMP(r0, 0xFu);
L_8081764: cyc -= 2; if (!fz) goto L_808176A;
L_8081766: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081768: cyc -= 2; { pc = 0x80817E6u; goto out; }
L_808176A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808176C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808176E: cyc -= 2; r14 = 0x8081772u;
L_8081770: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8081773u; pc = t & ~1u; goto out; }
L_8081772: cyc -= 2; CMP(r0, 0x0u);
L_8081774: cyc -= 2; if (fz) { pc = 0x8081790u; goto out; }
L_8081776: cyc -= 2; r0 = 0x3003F80u;
L_8081778: cyc -= 2; r0 = ldr32(r0 + 48);
L_808177A: cyc -= 2; r1 = 0x90u; NZ(r1);
L_808177C: cyc -= 2; r0 &= r1; NZ(r0);
L_808177E: cyc -= 2; CMP(r0, 0x0u);
L_8081780: cyc -= 2; if (!fz) { pc = 0x80817E2u; goto out; }
L_8081782: cyc -= 2; r6 = 0x3001160u;
L_8081784: cyc -= 2; { pc = 0x80817E2u; goto out; }
    pc = 0x8081786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6942(void)
{
    REGS();
    switch (pc) {
    case 0x8081790u: goto L_8081790;
    case 0x8081792u: goto L_8081792;
    case 0x8081794u: goto L_8081794;
    case 0x8081796u: goto L_8081796;
    case 0x8081798u: goto L_8081798;
    case 0x808179Au: goto L_808179A;
    case 0x808179Cu: goto L_808179C;
    case 0x808179Eu: goto L_808179E;
    case 0x80817A0u: goto L_80817A0;
    case 0x80817A2u: goto L_80817A2;
    case 0x80817A4u: goto L_80817A4;
    case 0x80817A6u: goto L_80817A6;
    case 0x80817A8u: goto L_80817A8;
    case 0x80817AAu: goto L_80817AA;
    case 0x80817ACu: goto L_80817AC;
    case 0x80817AEu: goto L_80817AE;
    case 0x80817B0u: goto L_80817B0;
    case 0x80817B2u: goto L_80817B2;
    default: goto bad;
    }
L_8081790: cyc -= 2; r0 = 0x3003F80u;
L_8081792: cyc -= 2; r0 = ldr32(r0 + 48);
L_8081794: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8081796: cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
L_8081798: cyc -= 2; r0 &= r1; NZ(r0);
L_808179A: cyc -= 2; CMP(r0, 0x0u);
L_808179C: cyc -= 2; if (fz) { pc = 0x80817E2u; goto out; }
L_808179E: cyc -= 2; r5 = 0x3004040u;
L_80817A0: cyc -= 2; r1 = ldr32(r5 + 0);
L_80817A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80817A4: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80817A6: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80817A8: cyc -= 2; r14 = 0x80037ACu;
L_80817AA: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x80817ADu; pc = t & ~1u; goto out; }
L_80817AC: cyc -= 2; CMP(r0, 0x0u);
L_80817AE: cyc -= 2; if (fz) { pc = 0x80817BCu; goto out; }
L_80817B0: cyc -= 2; r6 = ldr32(r5 + 0);
L_80817B2: cyc -= 2; { pc = 0x80817E2u; goto out; }
    pc = 0x80817B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6943(void)
{
    REGS();
    switch (pc) {
    case 0x80817BCu: goto L_80817BC;
    case 0x80817BEu: goto L_80817BE;
    case 0x80817C0u: goto L_80817C0;
    case 0x80817C2u: goto L_80817C2;
    case 0x80817C4u: goto L_80817C4;
    case 0x80817C6u: goto L_80817C6;
    case 0x80817C8u: goto L_80817C8;
    case 0x80817CAu: goto L_80817CA;
    case 0x80817CCu: goto L_80817CC;
    case 0x80817CEu: goto L_80817CE;
    case 0x80817D0u: goto L_80817D0;
    case 0x80817D2u: goto L_80817D2;
    case 0x80817D4u: goto L_80817D4;
    case 0x80817D6u: goto L_80817D6;
    case 0x80817D8u: goto L_80817D8;
    case 0x80817DAu: goto L_80817DA;
    case 0x80817DCu: goto L_80817DC;
    case 0x80817DEu: goto L_80817DE;
    case 0x80817E0u: goto L_80817E0;
    case 0x80817E2u: goto L_80817E2;
    case 0x80817E4u: goto L_80817E4;
    case 0x80817E6u: goto L_80817E6;
    case 0x80817E8u: goto L_80817E8;
    case 0x80817EAu: goto L_80817EA;
    case 0x80817ECu: goto L_80817EC;
    case 0x80817EEu: goto L_80817EE;
    case 0x80817F0u: goto L_80817F0;
    case 0x80817F2u: goto L_80817F2;
    case 0x80817F4u: goto L_80817F4;
    case 0x80817F6u: goto L_80817F6;
    case 0x80817F8u: goto L_80817F8;
    case 0x80817FAu: goto L_80817FA;
    case 0x80817FCu: goto L_80817FC;
    case 0x80817FEu: goto L_80817FE;
    case 0x8081800u: goto L_8081800;
    default: goto bad;
    }
L_80817BC: cyc -= 2; r1 = ldr32(r5 + 4);
L_80817BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80817C0: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80817C2: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80817C4: cyc -= 2; r14 = 0x80037C8u;
L_80817C6: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80817C9u; pc = t & ~1u; goto out; }
L_80817C8: cyc -= 2; CMP(r0, 0x0u);
L_80817CA: cyc -= 2; if (fz) goto L_80817D0;
L_80817CC: cyc -= 2; r6 = ldr32(r5 + 4);
L_80817CE: cyc -= 2; goto L_80817E2;
L_80817D0: cyc -= 2; r1 = ldr32(r5 + 8);
L_80817D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80817D4: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80817D6: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80817D8: cyc -= 2; r14 = 0x80037DCu;
L_80817DA: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80817DDu; pc = t & ~1u; goto out; }
L_80817DC: cyc -= 2; CMP(r0, 0x0u);
L_80817DE: cyc -= 2; if (fz) goto L_80817E2;
L_80817E0: cyc -= 2; r6 = ldr32(r5 + 8);
L_80817E2: cyc -= 2; w32(r4 + 84, r6);
L_80817E4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80817E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80817E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80817EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80817EC: cyc -= 2; r5 = 0x3001160u;
L_80817EE: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80817F0: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80817F2: cyc -= 2; CMP(r0, 0x0u);
L_80817F4: cyc -= 2; if (!fz) goto L_80817FE;
L_80817F6: cyc -= 2; r14 = 0x80797FAu;
L_80817F8: cyc -= 2; { u32 t = r14 + 446; r14 = 0x80817FBu; pc = t & ~1u; goto out; }
L_80817FA: cyc -= 2; CMP(r0, 0x0u);
L_80817FC: cyc -= 2; if (!fz) { pc = 0x8081808u; goto out; }
L_80817FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081800: cyc -= 2; { pc = 0x8081814u; goto out; }
    pc = 0x8081802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6944(void)
{
    REGS();
    switch (pc) {
    case 0x8081808u: goto L_8081808;
    case 0x808180Au: goto L_808180A;
    case 0x808180Cu: goto L_808180C;
    case 0x808180Eu: goto L_808180E;
    case 0x8081810u: goto L_8081810;
    case 0x8081812u: goto L_8081812;
    case 0x8081814u: goto L_8081814;
    default: goto bad;
    }
L_8081808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808180A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808180C: cyc -= 2; r2 = 0x5u; NZ(r2);
L_808180E: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8081810: cyc -= 2; r14 = 0x8003814u;
L_8081812: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8081815u; pc = t & ~1u; goto out; }
L_8081814: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6945(void)
{
    REGS();
    switch (pc) {
    case 0x8081818u: goto L_8081818;
    case 0x808181Au: goto L_808181A;
    case 0x808181Cu: goto L_808181C;
    case 0x808181Eu: goto L_808181E;
    case 0x8081820u: goto L_8081820;
    case 0x8081822u: goto L_8081822;
    case 0x8081824u: goto L_8081824;
    case 0x8081826u: goto L_8081826;
    case 0x8081828u: goto L_8081828;
    case 0x808182Au: goto L_808182A;
    case 0x808182Cu: goto L_808182C;
    case 0x808182Eu: goto L_808182E;
    case 0x8081830u: goto L_8081830;
    case 0x8081832u: goto L_8081832;
    case 0x8081834u: goto L_8081834;
    case 0x8081836u: goto L_8081836;
    case 0x8081838u: goto L_8081838;
    case 0x808183Au: goto L_808183A;
    case 0x808183Cu: goto L_808183C;
    case 0x808183Eu: goto L_808183E;
    default: goto bad;
    }
L_8081818: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808181A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808181C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808181E: cyc -= 2; r2 = ldr16(r1 + 0);
L_8081820: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8081822: cyc -= 2; r1 = rd8(r0 + 0);
L_8081824: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8081826: cyc -= 2; r14 = 0x7FFF82Au;
L_8081828: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x808182Bu; pc = t & ~1u; goto out; }
L_808182A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808182C: cyc -= 2; r1 = 0x811E598u;
L_808182E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8081830: cyc -= 2; CMP(r0, r2);
L_8081832: cyc -= 2; if (fz) { pc = 0x8081844u; goto out; }
L_8081834: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8081836: cyc -= 2; r0 = ldr16(r1 + 0);
L_8081838: cyc -= 2; CMP(r0, 0x0u);
L_808183A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x808182Eu; goto out; } goto L_808182E; }
L_808183C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808183E: cyc -= 2; { pc = 0x8081846u; goto out; }
    pc = 0x8081840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6946(void)
{
    REGS();
    switch (pc) {
    case 0x8081844u: goto L_8081844;
    case 0x8081846u: goto L_8081846;
    case 0x8081848u: goto L_8081848;
    case 0x808184Au: goto L_808184A;
    case 0x808184Cu: goto L_808184C;
    case 0x808184Eu: goto L_808184E;
    case 0x8081850u: goto L_8081850;
    case 0x8081852u: goto L_8081852;
    case 0x8081854u: goto L_8081854;
    case 0x8081856u: goto L_8081856;
    case 0x8081858u: goto L_8081858;
    case 0x808185Au: goto L_808185A;
    case 0x808185Cu: goto L_808185C;
    case 0x808185Eu: goto L_808185E;
    case 0x8081860u: goto L_8081860;
    case 0x8081862u: goto L_8081862;
    case 0x8081864u: goto L_8081864;
    case 0x8081866u: goto L_8081866;
    case 0x8081868u: goto L_8081868;
    case 0x808186Au: goto L_808186A;
    case 0x808186Cu: goto L_808186C;
    case 0x808186Eu: goto L_808186E;
    case 0x8081870u: goto L_8081870;
    case 0x8081872u: goto L_8081872;
    case 0x8081874u: goto L_8081874;
    case 0x8081876u: goto L_8081876;
    case 0x8081878u: goto L_8081878;
    case 0x808187Au: goto L_808187A;
    case 0x808187Cu: goto L_808187C;
    case 0x808187Eu: goto L_808187E;
    case 0x8081880u: goto L_8081880;
    case 0x8081882u: goto L_8081882;
    case 0x8081884u: goto L_8081884;
    case 0x8081886u: goto L_8081886;
    case 0x8081888u: goto L_8081888;
    case 0x808188Au: goto L_808188A;
    case 0x808188Cu: goto L_808188C;
    case 0x808188Eu: goto L_808188E;
    case 0x8081890u: goto L_8081890;
    case 0x8081892u: goto L_8081892;
    case 0x8081894u: goto L_8081894;
    case 0x8081896u: goto L_8081896;
    case 0x8081898u: goto L_8081898;
    case 0x808189Au: goto L_808189A;
    case 0x808189Cu: goto L_808189C;
    case 0x808189Eu: goto L_808189E;
    case 0x80818A0u: goto L_80818A0;
    case 0x80818A2u: goto L_80818A2;
    case 0x80818A4u: goto L_80818A4;
    case 0x80818A6u: goto L_80818A6;
    case 0x80818A8u: goto L_80818A8;
    case 0x80818AAu: goto L_80818AA;
    case 0x80818ACu: goto L_80818AC;
    case 0x80818AEu: goto L_80818AE;
    case 0x80818B0u: goto L_80818B0;
    case 0x80818B2u: goto L_80818B2;
    case 0x80818B4u: goto L_80818B4;
    case 0x80818B6u: goto L_80818B6;
    case 0x80818B8u: goto L_80818B8;
    case 0x80818BAu: goto L_80818BA;
    case 0x80818BCu: goto L_80818BC;
    case 0x80818BEu: goto L_80818BE;
    case 0x80818C0u: goto L_80818C0;
    case 0x80818C2u: goto L_80818C2;
    case 0x80818C4u: goto L_80818C4;
    default: goto bad;
    }
L_8081844: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081846: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081848: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808184A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808184C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_808184E: cyc -= 2; r6 = ldr16(r0 + 0);
L_8081850: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_8081852: cyc -= 2; r5 = rd8(r0 + 0);
L_8081854: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8081856: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8081858: cyc -= 2; r14 = 0x7FFF85Cu;
L_808185A: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x808185Du; pc = t & ~1u; goto out; }
L_808185C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808185E: cyc -= 2; r0 = 0x3FFFu;
L_8081860: cyc -= 2; CMP(r7, r0);
L_8081862: cyc -= 2; if (!fc || fz) goto L_80818C4;
L_8081864: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081866: cyc -= 2; r14 = 0x807F86Au;
L_8081868: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x808186Bu; pc = t & ~1u; goto out; }
L_808186A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808186C: cyc -= 2; r0 = rd8(r4 + 10);
L_808186E: cyc -= 2; r4 = 0x78u; NZ(r4);
L_8081870: cyc -= 2; CMP(r0, 0x0u);
L_8081872: cyc -= 2; if (!fz) goto L_8081876;
L_8081874: cyc -= 2; r4 = 0x7Au; NZ(r4);
L_8081876: cyc -= 2; r0 = 0x7004u;
L_8081878: cyc -= 2; ADDS(r3, r1, r0);
L_808187A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808187C: cyc -= 2; r2 = 0x6004u;
L_808187E: cyc -= 2; ADDS(r1, r1, r2);
L_8081880: cyc -= 2; ADDS(r1, r1, r0);
L_8081882: cyc -= 2; r0 = ldr16(r1 + 0);
L_8081884: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8081886: cyc -= 2; ADDS(r3, r3, r0);
L_8081888: cyc -= 2; r2 = 0x2019EE0u;
L_808188A: cyc -= 2; CMP(r5, 0x2u);
L_808188C: cyc -= 2; if (!fz) goto L_8081890;
L_808188E: cyc -= 2; r2 = 0x2002F00u;
L_8081890: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8081892: cyc -= 2; r0 &= r6; NZ(r0);
L_8081894: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8081896: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_8081898: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_808189A: cyc -= 2; r1 &= r6; NZ(r1);
L_808189C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_808189E: cyc -= 2; ADDS(r0, r0, r1);
L_80818A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80818A2: cyc -= 2; ADDS(r2, r2, r0);
L_80818A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80818A6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80818A8: cyc -= 2; r14 = 0x80818ACu;
L_80818AA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80818ADu; pc = t & ~1u; goto out; }
L_80818AC: cyc -= 2; CMP(r0, 0x0u);
L_80818AE: cyc -= 2; if (!fz) goto L_80818C4;
L_80818B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80818B2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80818B4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80818B6: cyc -= 2; r14 = 0x807A8BAu;
L_80818B8: cyc -= 2; { u32 t = r14 + 1150; r14 = 0x80818BBu; pc = t & ~1u; goto out; }
L_80818BA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80818BC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80818BE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80818C0: cyc -= 2; r14 = 0x7FFF8C4u;
L_80818C2: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x80818C5u; pc = t & ~1u; goto out; }
L_80818C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80818C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6947(void)
{
    REGS();
    switch (pc) {
    case 0x80818DCu: goto L_80818DC;
    case 0x80818DEu: goto L_80818DE;
    case 0x80818E0u: goto L_80818E0;
    case 0x80818E2u: goto L_80818E2;
    case 0x80818E4u: goto L_80818E4;
    case 0x80818E6u: goto L_80818E6;
    case 0x80818E8u: goto L_80818E8;
    case 0x80818EAu: goto L_80818EA;
    case 0x80818ECu: goto L_80818EC;
    case 0x80818EEu: goto L_80818EE;
    case 0x80818F0u: goto L_80818F0;
    case 0x80818F2u: goto L_80818F2;
    case 0x80818F4u: goto L_80818F4;
    case 0x80818F6u: goto L_80818F6;
    case 0x80818F8u: goto L_80818F8;
    case 0x80818FAu: goto L_80818FA;
    case 0x80818FCu: goto L_80818FC;
    case 0x80818FEu: goto L_80818FE;
    case 0x8081900u: goto L_8081900;
    case 0x8081902u: goto L_8081902;
    case 0x8081904u: goto L_8081904;
    case 0x8081906u: goto L_8081906;
    case 0x8081908u: goto L_8081908;
    case 0x808190Au: goto L_808190A;
    case 0x808190Cu: goto L_808190C;
    case 0x808190Eu: goto L_808190E;
    case 0x8081910u: goto L_8081910;
    case 0x8081912u: goto L_8081912;
    case 0x8081914u: goto L_8081914;
    case 0x8081916u: goto L_8081916;
    case 0x8081918u: goto L_8081918;
    case 0x808191Au: goto L_808191A;
    case 0x808191Cu: goto L_808191C;
    case 0x808191Eu: goto L_808191E;
    case 0x8081920u: goto L_8081920;
    case 0x8081922u: goto L_8081922;
    case 0x8081924u: goto L_8081924;
    case 0x8081926u: goto L_8081926;
    case 0x8081928u: goto L_8081928;
    case 0x808192Au: goto L_808192A;
    case 0x808192Cu: goto L_808192C;
    case 0x808192Eu: goto L_808192E;
    case 0x8081930u: goto L_8081930;
    case 0x8081932u: goto L_8081932;
    case 0x8081934u: goto L_8081934;
    case 0x8081936u: goto L_8081936;
    case 0x8081938u: goto L_8081938;
    case 0x808193Au: goto L_808193A;
    case 0x808193Cu: goto L_808193C;
    case 0x808193Eu: goto L_808193E;
    case 0x8081940u: goto L_8081940;
    case 0x8081942u: goto L_8081942;
    case 0x8081944u: goto L_8081944;
    case 0x8081946u: goto L_8081946;
    case 0x8081948u: goto L_8081948;
    case 0x808194Au: goto L_808194A;
    case 0x808194Cu: goto L_808194C;
    case 0x808194Eu: goto L_808194E;
    case 0x8081950u: goto L_8081950;
    case 0x8081952u: goto L_8081952;
    case 0x8081954u: goto L_8081954;
    case 0x8081956u: goto L_8081956;
    default: goto bad;
    }
L_80818DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80818DE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80818E0: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80818E2: cyc -= 2; r1 = ldr32(r2 + 0);
L_80818E4: cyc -= 2; r0 = ldr32(r3 + 0);
L_80818E6: cyc -= 2; CMP(r1, r0);
L_80818E8: cyc -= 2; if (!fz) goto L_80818FC;
L_80818EA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80818EC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80818EE: cyc -= 2; ADDS(r0, r2, r1);
L_80818F0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80818F2: cyc -= 2; r0 = ldr32(r3 + 4);
L_80818F4: cyc -= 2; CMP(r1, r0);
L_80818F6: cyc -= 2; if (!fz) goto L_80818FC;
L_80818F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80818FA: cyc -= 2; goto L_80818FE;
L_80818FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80818FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081900: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081902: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081904: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8081906: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8081908: cyc -= 2; r14 = 0x80A190Cu;
L_808190A: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x808190Du; pc = t & ~1u; goto out; }
L_808190C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808190E: cyc -= 2; CMP(r2, 0x0u);
L_8081910: cyc -= 2; if (fz) goto L_808192C;
L_8081912: cyc -= 2; r1 = rd8(r2 + 17);
L_8081914: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8081916: cyc -= 2; SUBS(r0, 0u, r0);
L_8081918: cyc -= 2; r0 &= r1; NZ(r0);
L_808191A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808191C: cyc -= 2; r0 |= r1; NZ(r0);
L_808191E: cyc -= 2; w8(r2 + 17, r0);
L_8081920: cyc -= 2; r0 = ldr16(r2 + 46);
L_8081922: cyc -= 2; ADDS(r0, r0, 0x7u);
L_8081924: cyc -= 2; w16(r2 + 46, r0);
L_8081926: cyc -= 2; r0 = ldr16(r2 + 50);
L_8081928: cyc -= 2; ADDS(r0, r0, 0x5u);
L_808192A: cyc -= 2; w16(r2 + 50, r0);
L_808192C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808192E: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8081930: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8081932: cyc -= 2; r14 = 0x80A1936u;
L_8081934: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x8081937u; pc = t & ~1u; goto out; }
L_8081936: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8081938: cyc -= 2; CMP(r2, 0x0u);
L_808193A: cyc -= 2; if (fz) goto L_8081956;
L_808193C: cyc -= 2; r1 = rd8(r2 + 17);
L_808193E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8081940: cyc -= 2; SUBS(r0, 0u, r0);
L_8081942: cyc -= 2; r0 &= r1; NZ(r0);
L_8081944: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8081946: cyc -= 2; r0 |= r1; NZ(r0);
L_8081948: cyc -= 2; w8(r2 + 17, r0);
L_808194A: cyc -= 2; r0 = ldr16(r2 + 46);
L_808194C: cyc -= 2; SUBS(r0, r0, 0x7u);
L_808194E: cyc -= 2; w16(r2 + 46, r0);
L_8081950: cyc -= 2; r0 = ldr16(r2 + 50);
L_8081952: cyc -= 2; ADDS(r0, r0, 0x5u);
L_8081954: cyc -= 2; w16(r2 + 50, r0);
L_8081956: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6948(void)
{
    REGS();
    switch (pc) {
    case 0x8081958u: goto L_8081958;
    case 0x808195Au: goto L_808195A;
    case 0x808195Cu: goto L_808195C;
    case 0x808195Eu: goto L_808195E;
    case 0x8081960u: goto L_8081960;
    case 0x8081962u: goto L_8081962;
    case 0x8081964u: goto L_8081964;
    case 0x8081966u: goto L_8081966;
    case 0x8081968u: goto L_8081968;
    case 0x808196Au: goto L_808196A;
    case 0x808196Cu: goto L_808196C;
    case 0x808196Eu: goto L_808196E;
    case 0x8081970u: goto L_8081970;
    case 0x8081972u: goto L_8081972;
    case 0x8081974u: goto L_8081974;
    case 0x8081976u: goto L_8081976;
    case 0x8081978u: goto L_8081978;
    case 0x808197Au: goto L_808197A;
    case 0x808197Cu: goto L_808197C;
    case 0x808197Eu: goto L_808197E;
    case 0x8081980u: goto L_8081980;
    case 0x8081982u: goto L_8081982;
    case 0x8081984u: goto L_8081984;
    case 0x8081986u: goto L_8081986;
    case 0x8081988u: goto L_8081988;
    case 0x808198Au: goto L_808198A;
    case 0x808198Cu: goto L_808198C;
    case 0x808198Eu: goto L_808198E;
    case 0x8081990u: goto L_8081990;
    case 0x8081992u: goto L_8081992;
    case 0x8081994u: goto L_8081994;
    case 0x8081996u: goto L_8081996;
    case 0x8081998u: goto L_8081998;
    case 0x808199Au: goto L_808199A;
    case 0x808199Cu: goto L_808199C;
    case 0x808199Eu: goto L_808199E;
    case 0x80819A0u: goto L_80819A0;
    case 0x80819A2u: goto L_80819A2;
    case 0x80819A4u: goto L_80819A4;
    case 0x80819A6u: goto L_80819A6;
    case 0x80819A8u: goto L_80819A8;
    case 0x80819AAu: goto L_80819AA;
    case 0x80819ACu: goto L_80819AC;
    case 0x80819AEu: goto L_80819AE;
    case 0x80819B0u: goto L_80819B0;
    case 0x80819B2u: goto L_80819B2;
    case 0x80819B4u: goto L_80819B4;
    case 0x80819B6u: goto L_80819B6;
    case 0x80819B8u: goto L_80819B8;
    case 0x80819BAu: goto L_80819BA;
    case 0x80819BCu: goto L_80819BC;
    case 0x80819BEu: goto L_80819BE;
    case 0x80819C0u: goto L_80819C0;
    case 0x80819C2u: goto L_80819C2;
    case 0x80819C4u: goto L_80819C4;
    case 0x80819C6u: goto L_80819C6;
    case 0x80819C8u: goto L_80819C8;
    case 0x80819CAu: goto L_80819CA;
    default: goto bad;
    }
L_8081958: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808195A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808195C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_808195E: cyc -= 2; r0 = rd8(r4 + 14);
L_8081960: cyc -= 2; CMP(r0, 0x0u);
L_8081962: cyc -= 2; if (fz) { pc = 0x80819D0u; goto out; }
L_8081964: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8081966: cyc -= 2; w8(r4 + 14, r1);
L_8081968: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808196A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808196C: cyc -= 2; CMP(r0, 0x6u);
L_808196E: cyc -= 2; if (!fc || fz) goto L_8081980;
L_8081970: cyc -= 2; r0 = ldr32(r4 + 84);
L_8081972: cyc -= 2; CMP(r0, 0x0u);
L_8081974: cyc -= 2; if (fz) { pc = 0x80819D0u; goto out; }
L_8081976: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8081978: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808197A: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_808197C: cyc -= 2; w8(r1 + 0, r0);
L_808197E: cyc -= 2; { pc = 0x80819D0u; goto out; }
L_8081980: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8081982: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8081984: cyc -= 2; CMP(r0, 0x6u);
L_8081986: cyc -= 2; if (!fz) { pc = 0x80819D0u; goto out; }
L_8081988: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808198A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808198C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808198E: cyc -= 2; r14 = 0x807B992u;
L_8081990: cyc -= 2; { u32 t = r14 + 3418; r14 = 0x8081993u; pc = t & ~1u; goto out; }
L_8081992: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8081994: cyc -= 2; ADDS(r6, r6, 0x74u);
L_8081996: cyc -= 2; r1 = ldr16(r6 + 0);
L_8081998: cyc -= 2; ADDS(r5, r4, 0x0u);
L_808199A: cyc -= 2; ADDS(r5, r5, 0x38u);
L_808199C: cyc -= 2; r2 = rd8(r5 + 0);
L_808199E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80819A0: cyc -= 2; r14 = 0x807A9A4u;
L_80819A2: cyc -= 2; { u32 t = r14 + 916; r14 = 0x80819A5u; pc = t & ~1u; goto out; }
L_80819A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80819A6: cyc -= 2; r14 = 0x80809AAu;
L_80819A8: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x80819ABu; pc = t & ~1u; goto out; }
L_80819AA: cyc -= 2; r0 = 0x86u; NZ(r0);
L_80819AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80819AE: cyc -= 2; r14 = 0x80A29B2u;
L_80819B0: cyc -= 2; { u32 t = r14 + 206; r14 = 0x80819B3u; pc = t & ~1u; goto out; }
L_80819B2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80819B4: cyc -= 2; ADDS(r2, r2, 0x70u);
L_80819B6: cyc -= 2; r1 = ldr16(r2 + 0);
L_80819B8: cyc -= 2; r0 = 0xFFFFu;
L_80819BA: cyc -= 2; CMP(r1, r0);
L_80819BC: cyc -= 2; if (fz) goto L_80819C8;
L_80819BE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80819C0: cyc -= 2; r1 = ldr16(r6 + 0);
L_80819C2: cyc -= 2; r2 = rd8(r5 + 0);
L_80819C4: cyc -= 2; r14 = 0x7FFF9C8u;
L_80819C6: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80819C9u; pc = t & ~1u; goto out; }
L_80819C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80819CA: cyc -= 2; { pc = 0x80819D2u; goto out; }
    pc = 0x80819CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6949(void)
{
    REGS();
    switch (pc) {
    case 0x80819D0u: goto L_80819D0;
    case 0x80819D2u: goto L_80819D2;
    case 0x80819D4u: goto L_80819D4;
    case 0x80819D6u: goto L_80819D6;
    case 0x80819D8u: goto L_80819D8;
    case 0x80819DAu: goto L_80819DA;
    case 0x80819DCu: goto L_80819DC;
    case 0x80819DEu: goto L_80819DE;
    case 0x80819E0u: goto L_80819E0;
    case 0x80819E2u: goto L_80819E2;
    case 0x80819E4u: goto L_80819E4;
    case 0x80819E6u: goto L_80819E6;
    case 0x80819E8u: goto L_80819E8;
    case 0x80819EAu: goto L_80819EA;
    case 0x80819ECu: goto L_80819EC;
    case 0x80819EEu: goto L_80819EE;
    case 0x80819F0u: goto L_80819F0;
    case 0x80819F2u: goto L_80819F2;
    case 0x80819F4u: goto L_80819F4;
    case 0x80819F6u: goto L_80819F6;
    case 0x80819F8u: goto L_80819F8;
    case 0x80819FAu: goto L_80819FA;
    case 0x80819FCu: goto L_80819FC;
    case 0x80819FEu: goto L_80819FE;
    case 0x8081A00u: goto L_8081A00;
    case 0x8081A02u: goto L_8081A02;
    case 0x8081A04u: goto L_8081A04;
    case 0x8081A06u: goto L_8081A06;
    case 0x8081A08u: goto L_8081A08;
    case 0x8081A0Au: goto L_8081A0A;
    case 0x8081A0Cu: goto L_8081A0C;
    case 0x8081A0Eu: goto L_8081A0E;
    case 0x8081A10u: goto L_8081A10;
    case 0x8081A12u: goto L_8081A12;
    default: goto bad;
    }
L_80819D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80819D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80819D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80819D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80819D8: cyc -= 2; r1 = ldr32(r4 + 84);
L_80819DA: cyc -= 2; r0 = 0x3001160u;
L_80819DC: cyc -= 2; CMP(r1, r0);
L_80819DE: cyc -= 2; if (!fz) goto L_8081A12;
L_80819E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80819E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80819E4: cyc -= 2; r14 = 0x80039E8u;
L_80819E6: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80819E9u; pc = t & ~1u; goto out; }
L_80819E8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80819EA: cyc -= 2; r0 = ldr32(r4 + 84);
L_80819EC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80819EE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80819F0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80819F2: cyc -= 2; r14 = 0x80039F6u;
L_80819F4: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x80819F7u; pc = t & ~1u; goto out; }
L_80819F6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80819F8: cyc -= 2; r4 = 0x3004040u;
L_80819FA: cyc -= 2; r0 = ldr32(r4 + 0);
L_80819FC: cyc -= 2; CMP(r0, 0x0u);
L_80819FE: cyc -= 2; if (fz) goto L_8081A0A;
L_8081A00: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8081A02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8081A04: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8081A06: cyc -= 2; r14 = 0x8003A0Au;
L_8081A08: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8081A0Bu; pc = t & ~1u; goto out; }
L_8081A0A: cyc -= 2; ADDS(r4, r4, 0x4u);
L_8081A0C: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8081A0E: cyc -= 2; CMP(r5, 0x2u);
L_8081A10: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80819FAu; goto out; } goto L_80819FA; }
L_8081A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6950(void)
{
    REGS();
    switch (pc) {
    case 0x8081A1Cu: goto L_8081A1C;
    case 0x8081A1Eu: goto L_8081A1E;
    case 0x8081A20u: goto L_8081A20;
    case 0x8081A22u: goto L_8081A22;
    case 0x8081A24u: goto L_8081A24;
    case 0x8081A26u: goto L_8081A26;
    case 0x8081A28u: goto L_8081A28;
    case 0x8081A2Au: goto L_8081A2A;
    case 0x8081A2Cu: goto L_8081A2C;
    default: goto bad;
    }
L_8081A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8081A1E: cyc -= 2; r2 = 0x811E5A4u;
L_8081A20: cyc -= 2; r1 = rd8(r0 + 12);
L_8081A22: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8081A24: cyc -= 2; ADDS(r1, r1, r2);
L_8081A26: cyc -= 2; r1 = ldr32(r1 + 0);
L_8081A28: cyc -= 2; r14 = 0x8000A2Cu;
L_8081A2A: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8081A2Du; pc = t & ~1u; goto out; }
L_8081A2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6951(void)
{
    REGS();
    switch (pc) {
    case 0x8081A34u: goto L_8081A34;
    case 0x8081A36u: goto L_8081A36;
    case 0x8081A38u: goto L_8081A38;
    case 0x8081A3Au: goto L_8081A3A;
    case 0x8081A3Cu: goto L_8081A3C;
    case 0x8081A3Eu: goto L_8081A3E;
    case 0x8081A40u: goto L_8081A40;
    case 0x8081A42u: goto L_8081A42;
    case 0x8081A44u: goto L_8081A44;
    case 0x8081A46u: goto L_8081A46;
    case 0x8081A48u: goto L_8081A48;
    case 0x8081A4Au: goto L_8081A4A;
    case 0x8081A4Cu: goto L_8081A4C;
    case 0x8081A4Eu: goto L_8081A4E;
    case 0x8081A50u: goto L_8081A50;
    case 0x8081A52u: goto L_8081A52;
    case 0x8081A54u: goto L_8081A54;
    case 0x8081A56u: goto L_8081A56;
    case 0x8081A58u: goto L_8081A58;
    case 0x8081A5Au: goto L_8081A5A;
    case 0x8081A5Cu: goto L_8081A5C;
    case 0x8081A5Eu: goto L_8081A5E;
    case 0x8081A60u: goto L_8081A60;
    case 0x8081A62u: goto L_8081A62;
    case 0x8081A64u: goto L_8081A64;
    case 0x8081A66u: goto L_8081A66;
    case 0x8081A68u: goto L_8081A68;
    case 0x8081A6Au: goto L_8081A6A;
    case 0x8081A6Cu: goto L_8081A6C;
    case 0x8081A6Eu: goto L_8081A6E;
    case 0x8081A70u: goto L_8081A70;
    default: goto bad;
    }
L_8081A34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081A36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081A38: cyc -= 2; r1 = rd8(r4 + 17);
L_8081A3A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8081A3C: cyc -= 2; SUBS(r0, 0u, r0);
L_8081A3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8081A40: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8081A42: cyc -= 2; r0 |= r1; NZ(r0);
L_8081A44: cyc -= 2; w8(r4 + 17, r0);
L_8081A46: cyc -= 2; r1 = rd8(r4 + 16);
L_8081A48: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8081A4A: cyc -= 2; r0 |= r1; NZ(r0);
L_8081A4C: cyc -= 2; w8(r4 + 16, r0);
L_8081A4E: cyc -= 2; r1 = rd8(r4 + 24);
L_8081A50: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8081A52: cyc -= 2; SUBS(r0, 0u, r0);
L_8081A54: cyc -= 2; r0 &= r1; NZ(r0);
L_8081A56: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8081A58: cyc -= 2; r0 |= r1; NZ(r0);
L_8081A5A: cyc -= 2; w8(r4 + 24, r0);
L_8081A5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081A5E: cyc -= 2; w8(r4 + 12, r0);
L_8081A60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081A62: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8081A64: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8081A66: cyc -= 2; r14 = 0x80ACA6Au;
L_8081A68: cyc -= 2; { u32 t = r14 + 3354; r14 = 0x8081A6Bu; pc = t & ~1u; goto out; }
L_8081A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081A6C: cyc -= 2; r14 = 0x8081A70u;
L_8081A6E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8081A71u; pc = t & ~1u; goto out; }
L_8081A70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6952(void)
{
    REGS();
    switch (pc) {
    case 0x8081A74u: goto L_8081A74;
    case 0x8081A76u: goto L_8081A76;
    case 0x8081A78u: goto L_8081A78;
    case 0x8081A7Au: goto L_8081A7A;
    case 0x8081A7Cu: goto L_8081A7C;
    case 0x8081A7Eu: goto L_8081A7E;
    case 0x8081A80u: goto L_8081A80;
    case 0x8081A82u: goto L_8081A82;
    case 0x8081A84u: goto L_8081A84;
    case 0x8081A86u: goto L_8081A86;
    case 0x8081A88u: goto L_8081A88;
    case 0x8081A8Au: goto L_8081A8A;
    case 0x8081A8Cu: goto L_8081A8C;
    case 0x8081A8Eu: goto L_8081A8E;
    case 0x8081A90u: goto L_8081A90;
    case 0x8081A92u: goto L_8081A92;
    case 0x8081A94u: goto L_8081A94;
    case 0x8081A96u: goto L_8081A96;
    case 0x8081A98u: goto L_8081A98;
    case 0x8081A9Au: goto L_8081A9A;
    case 0x8081A9Cu: goto L_8081A9C;
    case 0x8081A9Eu: goto L_8081A9E;
    case 0x8081AA0u: goto L_8081AA0;
    case 0x8081AA2u: goto L_8081AA2;
    case 0x8081AA4u: goto L_8081AA4;
    case 0x8081AA6u: goto L_8081AA6;
    case 0x8081AA8u: goto L_8081AA8;
    case 0x8081AAAu: goto L_8081AAA;
    case 0x8081AACu: goto L_8081AAC;
    case 0x8081AAEu: goto L_8081AAE;
    case 0x8081AB0u: goto L_8081AB0;
    case 0x8081AB2u: goto L_8081AB2;
    case 0x8081AB4u: goto L_8081AB4;
    case 0x8081AB6u: goto L_8081AB6;
    case 0x8081AB8u: goto L_8081AB8;
    case 0x8081ABAu: goto L_8081ABA;
    case 0x8081ABCu: goto L_8081ABC;
    case 0x8081ABEu: goto L_8081ABE;
    case 0x8081AC0u: goto L_8081AC0;
    case 0x8081AC2u: goto L_8081AC2;
    case 0x8081AC4u: goto L_8081AC4;
    case 0x8081AC6u: goto L_8081AC6;
    case 0x8081AC8u: goto L_8081AC8;
    case 0x8081ACAu: goto L_8081ACA;
    case 0x8081ACCu: goto L_8081ACC;
    case 0x8081ACEu: goto L_8081ACE;
    case 0x8081AD0u: goto L_8081AD0;
    case 0x8081AD2u: goto L_8081AD2;
    case 0x8081AD4u: goto L_8081AD4;
    case 0x8081AD6u: goto L_8081AD6;
    case 0x8081AD8u: goto L_8081AD8;
    default: goto bad;
    }
L_8081A74: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8081A76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081A78: cyc -= 2; r0 = 0x3003F80u;
L_8081A7A: cyc -= 2; r0 = ldr32(r0 + 48);
L_8081A7C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8081A7E: cyc -= 2; r0 &= r1; NZ(r0);
L_8081A80: cyc -= 2; CMP(r0, 0x0u);
L_8081A82: cyc -= 2; if (!fz) goto L_8081A88;
L_8081A84: cyc -= 2; r14 = 0x805DA88u;
L_8081A86: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8081A89u; pc = t & ~1u; goto out; }
L_8081A88: cyc -= 2; r5 = 0x3001160u;
L_8081A8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081A8C: cyc -= 2; r14 = 0x8078A90u;
L_8081A8E: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x8081A91u; pc = t & ~1u; goto out; }
L_8081A90: cyc -= 2; r1 = rd8(r4 + 27);
L_8081A92: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8081A94: cyc -= 2; r0 &= r1; NZ(r0);
L_8081A96: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8081A98: cyc -= 2; r0 |= r1; NZ(r0);
L_8081A9A: cyc -= 2; w8(r4 + 27, r0);
L_8081A9C: cyc -= 2; r1 = rd8(r5 + 26);
L_8081A9E: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_8081AA0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_8081AA2: cyc -= 2; r2 = rd8(r4 + 26);
L_8081AA4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8081AA6: cyc -= 2; SUBS(r0, 0u, r0);
L_8081AA8: cyc -= 2; r0 &= r2; NZ(r0);
L_8081AAA: cyc -= 2; r0 |= r1; NZ(r0);
L_8081AAC: cyc -= 2; w8(r4 + 26, r0);
L_8081AAE: cyc -= 2; r1 = rd8(r5 + 20);
L_8081AB0: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8081AB2: cyc -= 2; r0 &= r1; NZ(r0);
L_8081AB4: cyc -= 2; w8(r4 + 20, r0);
L_8081AB6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8081AB8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8081ABA: cyc -= 2; r1 = rd8(r2 + 0);
L_8081ABC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8081ABE: cyc -= 2; SUBS(r0, 0u, r0);
L_8081AC0: cyc -= 2; r0 &= r1; NZ(r0);
L_8081AC2: cyc -= 2; w8(r2 + 0, r0);
L_8081AC4: cyc -= 2; r0 = rd8(r5 + 20);
L_8081AC6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_8081AC8: cyc -= 2; ADDS(r7, r3, 0x0u);
L_8081ACA: cyc -= 2; r0 = rd8(r5 + 12);
L_8081ACC: cyc -= 2; CMP(r0, 0x14u);
L_8081ACE: cyc -= 2; if (fz) { pc = 0x8081AFEu; goto out; }
L_8081AD0: cyc -= 2; CMP(r0, 0x14u);
L_8081AD2: cyc -= 2; if (!fz && fn == fv) { pc = 0x8081AE4u; goto out; }
L_8081AD4: cyc -= 2; CMP(r0, 0xAu);
L_8081AD6: cyc -= 2; if (fz) { pc = 0x8081B06u; goto out; }
L_8081AD8: cyc -= 2; { pc = 0x8081B0Au; goto out; }
    pc = 0x8081ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6953(void)
{
    REGS();
    switch (pc) {
    case 0x8081AE4u: goto L_8081AE4;
    case 0x8081AE6u: goto L_8081AE6;
    case 0x8081AE8u: goto L_8081AE8;
    case 0x8081AEAu: goto L_8081AEA;
    case 0x8081AECu: goto L_8081AEC;
    case 0x8081AEEu: goto L_8081AEE;
    case 0x8081AF0u: goto L_8081AF0;
    case 0x8081AF2u: goto L_8081AF2;
    case 0x8081AF4u: goto L_8081AF4;
    case 0x8081AF6u: goto L_8081AF6;
    case 0x8081AF8u: goto L_8081AF8;
    case 0x8081AFAu: goto L_8081AFA;
    case 0x8081AFCu: goto L_8081AFC;
    case 0x8081AFEu: goto L_8081AFE;
    case 0x8081B00u: goto L_8081B00;
    case 0x8081B02u: goto L_8081B02;
    case 0x8081B04u: goto L_8081B04;
    case 0x8081B06u: goto L_8081B06;
    case 0x8081B08u: goto L_8081B08;
    case 0x8081B0Au: goto L_8081B0A;
    case 0x8081B0Cu: goto L_8081B0C;
    case 0x8081B0Eu: goto L_8081B0E;
    case 0x8081B10u: goto L_8081B10;
    case 0x8081B12u: goto L_8081B12;
    case 0x8081B14u: goto L_8081B14;
    case 0x8081B16u: goto L_8081B16;
    case 0x8081B18u: goto L_8081B18;
    case 0x8081B1Au: goto L_8081B1A;
    case 0x8081B1Cu: goto L_8081B1C;
    case 0x8081B1Eu: goto L_8081B1E;
    case 0x8081B20u: goto L_8081B20;
    case 0x8081B22u: goto L_8081B22;
    case 0x8081B24u: goto L_8081B24;
    case 0x8081B26u: goto L_8081B26;
    case 0x8081B28u: goto L_8081B28;
    case 0x8081B2Au: goto L_8081B2A;
    case 0x8081B2Cu: goto L_8081B2C;
    case 0x8081B2Eu: goto L_8081B2E;
    case 0x8081B30u: goto L_8081B30;
    case 0x8081B32u: goto L_8081B32;
    case 0x8081B34u: goto L_8081B34;
    default: goto bad;
    }
L_8081AE4: cyc -= 2; CMP(r0, 0x16u);
L_8081AE6: cyc -= 2; if (fz) goto L_8081AEE;
L_8081AE8: cyc -= 2; CMP(r0, 0x18u);
L_8081AEA: cyc -= 2; if (fz) goto L_8081B02;
L_8081AEC: cyc -= 2; goto L_8081B0A;
L_8081AEE: cyc -= 2; r0 = rd8(r4 + 20);
L_8081AF0: cyc -= 2; r3 = 0xDu; NZ(r3);
L_8081AF2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8081AF4: cyc -= 2; ADDS(r5, r5, 0x58u);
L_8081AF6: cyc -= 2; CMP(r0, 0x2u);
L_8081AF8: cyc -= 2; if (!fz) { pc = 0x8081BCEu; goto out; }
L_8081AFA: cyc -= 2; r3 = 0xEu; NZ(r3);
L_8081AFC: cyc -= 2; { pc = 0x8081BCEu; goto out; }
L_8081AFE: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8081B00: cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B02: cyc -= 2; ADDS(r3, r3, 0xFu);
L_8081B04: cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B06: cyc -= 2; r3 = 0x13u; NZ(r3);
L_8081B08: cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081B0C: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8081B0E: cyc -= 2; r0 = rd8(r0 + 0);
L_8081B10: cyc -= 2; CMP(r0, 0x0u);
L_8081B12: cyc -= 2; if (fz) goto L_8081B1A;
L_8081B14: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8081B16: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8081B18: cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B1A: cyc -= 2; r2 = 0x3003F80u;
L_8081B1C: cyc -= 2; r1 = rd8(r2 + 2);
L_8081B1E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8081B20: cyc -= 2; CMP(r6, 0x0u);
L_8081B22: cyc -= 2; if (fz) { pc = 0x8081B3Cu; goto out; }
L_8081B24: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8081B26: cyc -= 2; r0 &= r1; NZ(r0);
L_8081B28: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8081B2A: cyc -= 2; ADDS(r5, r5, 0x58u);
L_8081B2C: cyc -= 2; CMP(r0, 0x0u);
L_8081B2E: cyc -= 2; if (!fz) { pc = 0x8081BCEu; goto out; }
L_8081B30: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8081B32: cyc -= 2; ADDS(r3, r3, 0x19u);
L_8081B34: cyc -= 2; { pc = 0x8081BCEu; goto out; }
    pc = 0x8081B36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6954(void)
{
    REGS();
    switch (pc) {
    case 0x8081B3Cu: goto L_8081B3C;
    case 0x8081B3Eu: goto L_8081B3E;
    case 0x8081B40u: goto L_8081B40;
    case 0x8081B42u: goto L_8081B42;
    case 0x8081B44u: goto L_8081B44;
    case 0x8081B46u: goto L_8081B46;
    case 0x8081B48u: goto L_8081B48;
    case 0x8081B4Au: goto L_8081B4A;
    case 0x8081B4Cu: goto L_8081B4C;
    case 0x8081B4Eu: goto L_8081B4E;
    case 0x8081B50u: goto L_8081B50;
    case 0x8081B52u: goto L_8081B52;
    case 0x8081B54u: goto L_8081B54;
    case 0x8081B56u: goto L_8081B56;
    case 0x8081B58u: goto L_8081B58;
    case 0x8081B5Au: goto L_8081B5A;
    case 0x8081B5Cu: goto L_8081B5C;
    case 0x8081B5Eu: goto L_8081B5E;
    case 0x8081B60u: goto L_8081B60;
    case 0x8081B62u: goto L_8081B62;
    case 0x8081B64u: goto L_8081B64;
    case 0x8081B66u: goto L_8081B66;
    case 0x8081B68u: goto L_8081B68;
    case 0x8081B6Au: goto L_8081B6A;
    case 0x8081B6Cu: goto L_8081B6C;
    case 0x8081B6Eu: goto L_8081B6E;
    case 0x8081B70u: goto L_8081B70;
    case 0x8081B72u: goto L_8081B72;
    case 0x8081B74u: goto L_8081B74;
    case 0x8081B76u: goto L_8081B76;
    case 0x8081B78u: goto L_8081B78;
    case 0x8081B7Au: goto L_8081B7A;
    case 0x8081B7Cu: goto L_8081B7C;
    case 0x8081B7Eu: goto L_8081B7E;
    case 0x8081B80u: goto L_8081B80;
    case 0x8081B82u: goto L_8081B82;
    case 0x8081B84u: goto L_8081B84;
    case 0x8081B86u: goto L_8081B86;
    case 0x8081B88u: goto L_8081B88;
    case 0x8081B8Au: goto L_8081B8A;
    case 0x8081B8Cu: goto L_8081B8C;
    case 0x8081B8Eu: goto L_8081B8E;
    case 0x8081B90u: goto L_8081B90;
    case 0x8081B92u: goto L_8081B92;
    case 0x8081B94u: goto L_8081B94;
    case 0x8081B96u: goto L_8081B96;
    case 0x8081B98u: goto L_8081B98;
    case 0x8081B9Au: goto L_8081B9A;
    case 0x8081B9Cu: goto L_8081B9C;
    case 0x8081B9Eu: goto L_8081B9E;
    case 0x8081BA0u: goto L_8081BA0;
    case 0x8081BA2u: goto L_8081BA2;
    case 0x8081BA4u: goto L_8081BA4;
    case 0x8081BA6u: goto L_8081BA6;
    case 0x8081BA8u: goto L_8081BA8;
    case 0x8081BAAu: goto L_8081BAA;
    case 0x8081BACu: goto L_8081BAC;
    case 0x8081BAEu: goto L_8081BAE;
    case 0x8081BB0u: goto L_8081BB0;
    case 0x8081BB2u: goto L_8081BB2;
    case 0x8081BB4u: goto L_8081BB4;
    case 0x8081BB6u: goto L_8081BB6;
    case 0x8081BB8u: goto L_8081BB8;
    case 0x8081BBAu: goto L_8081BBA;
    case 0x8081BBCu: goto L_8081BBC;
    case 0x8081BBEu: goto L_8081BBE;
    case 0x8081BC0u: goto L_8081BC0;
    case 0x8081BC2u: goto L_8081BC2;
    case 0x8081BC4u: goto L_8081BC4;
    case 0x8081BC6u: goto L_8081BC6;
    case 0x8081BC8u: goto L_8081BC8;
    case 0x8081BCAu: goto L_8081BCA;
    case 0x8081BCCu: goto L_8081BCC;
    case 0x8081BCEu: goto L_8081BCE;
    case 0x8081BD0u: goto L_8081BD0;
    case 0x8081BD2u: goto L_8081BD2;
    case 0x8081BD4u: goto L_8081BD4;
    case 0x8081BD6u: goto L_8081BD6;
    case 0x8081BD8u: goto L_8081BD8;
    case 0x8081BDAu: goto L_8081BDA;
    case 0x8081BDCu: goto L_8081BDC;
    case 0x8081BDEu: goto L_8081BDE;
    case 0x8081BE0u: goto L_8081BE0;
    case 0x8081BE2u: goto L_8081BE2;
    case 0x8081BE4u: goto L_8081BE4;
    default: goto bad;
    }
L_8081B3C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8081B3E: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8081B40: cyc -= 2; r0 = rd8(r0 + 0);
L_8081B42: cyc -= 2; CMP(r0, 0x1u);
L_8081B44: cyc -= 2; if (fz) goto L_8081B4A;
L_8081B46: cyc -= 2; CMP(r0, 0x19u);
L_8081B48: cyc -= 2; if (!fz) goto L_8081BA4;
L_8081B4A: cyc -= 2; ADDS(r3, r7, 0x4u);
L_8081B4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081B4E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8081B50: cyc -= 2; r1 = rd8(r0 + 0);
L_8081B52: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8081B54: cyc -= 2; CMP(r1, r3);
L_8081B56: cyc -= 2; if (fz) goto L_8081B5C;
L_8081B58: cyc -= 2; w32(r4 + 52, r6);
L_8081B5A: cyc -= 2; goto L_8081B96;
L_8081B5C: cyc -= 2; r0 = rd8(r4 + 14);
L_8081B5E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8081B60: cyc -= 2; w8(r4 + 14, r0);
L_8081B62: cyc -= 2; r7 = 0xFFu; NZ(r7);
L_8081B64: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8081B66: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8081B68: cyc -= 2; CMP(r0, 0xFFu);
L_8081B6A: cyc -= 2; if (!fz) goto L_8081BCE;
L_8081B6C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8081B6E: cyc -= 2; ADDS(r2, r2, 0x63u);
L_8081B70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081B72: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8081B74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081B76: cyc -= 2; SUBS(r0, 0u, r0);
L_8081B78: cyc -= 2; CMP(r1, r0);
L_8081B7A: cyc -= 2; if (fz) goto L_8081B9C;
L_8081B7C: cyc -= 2; CMP(r1, r0);
L_8081B7E: cyc -= 2; if (!fz && fn == fv) goto L_8081B88;
L_8081B80: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8081B82: cyc -= 2; CMP(r1, r0);
L_8081B84: cyc -= 2; if (fz) goto L_8081B90;
L_8081B86: cyc -= 2; goto L_8081BCE;
L_8081B88: cyc -= 2; CMP(r1, 0x0u);
L_8081B8A: cyc -= 2; if (!fz) goto L_8081BCE;
L_8081B8C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8081B8E: cyc -= 2; goto L_8081B94;
L_8081B90: cyc -= 2; r0 = rd8(r2 + 0);
L_8081B92: cyc -= 2; r0 |= r7; NZ(r0);
L_8081B94: cyc -= 2; w8(r2 + 0, r0);
L_8081B96: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8081B98: cyc -= 2; w8(r4 + 14, r0);
L_8081B9A: cyc -= 2; goto L_8081BCE;
L_8081B9C: cyc -= 2; w8(r2 + 0, r6);
L_8081B9E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8081BA0: cyc -= 2; w8(r4 + 14, r0);
L_8081BA2: cyc -= 2; goto L_8081BCE;
L_8081BA4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8081BA6: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8081BA8: cyc -= 2; r2 = rd8(r0 + 0);
L_8081BAA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8081BAC: cyc -= 2; CMP(r1, 0x0u);
L_8081BAE: cyc -= 2; if (fz) goto L_8081BC4;
L_8081BB0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081BB2: cyc -= 2; r0 &= r2; NZ(r0);
L_8081BB4: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8081BB6: cyc -= 2; ADDS(r3, r3, 0x14u);
L_8081BB8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8081BBA: cyc -= 2; ADDS(r5, r5, 0x58u);
L_8081BBC: cyc -= 2; CMP(r0, 0x0u);
L_8081BBE: cyc -= 2; if (fz) goto L_8081BCE;
L_8081BC0: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8081BC2: cyc -= 2; goto L_8081BCE;
L_8081BC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081BC6: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8081BC8: cyc -= 2; w8(r0 + 0, r1);
L_8081BCA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8081BCC: cyc -= 2; ADDS(r5, r5, 0x58u);
L_8081BCE: cyc -= 2; r0 = rd8(r5 + 0);
L_8081BD0: cyc -= 2; CMP(r0, r3);
L_8081BD2: cyc -= 2; if (fz) goto L_8081BDE;
L_8081BD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081BD6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8081BD8: cyc -= 2; r14 = 0x8003BDCu;
L_8081BDA: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8081BDDu; pc = t & ~1u; goto out; }
L_8081BDC: cyc -= 2; goto L_8081BE4;
L_8081BDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081BE0: cyc -= 2; r14 = 0x8003BE4u;
L_8081BE2: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8081BE5u; pc = t & ~1u; goto out; }
L_8081BE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6955(void)
{
    REGS();
    switch (pc) {
    case 0x8081BE8u: goto L_8081BE8;
    case 0x8081BEAu: goto L_8081BEA;
    case 0x8081BECu: goto L_8081BEC;
    case 0x8081BEEu: goto L_8081BEE;
    case 0x8081BF0u: goto L_8081BF0;
    case 0x8081BF2u: goto L_8081BF2;
    case 0x8081BF4u: goto L_8081BF4;
    case 0x8081BF6u: goto L_8081BF6;
    case 0x8081BF8u: goto L_8081BF8;
    case 0x8081BFAu: goto L_8081BFA;
    case 0x8081BFCu: goto L_8081BFC;
    case 0x8081BFEu: goto L_8081BFE;
    case 0x8081C00u: goto L_8081C00;
    case 0x8081C02u: goto L_8081C02;
    default: goto bad;
    }
L_8081BE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081BEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081BEC: cyc -= 2; r1 = 0x811E7D8u;
L_8081BEE: cyc -= 2; r0 = rd8(r4 + 12);
L_8081BF0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8081BF2: cyc -= 2; ADDS(r0, r0, r1);
L_8081BF4: cyc -= 2; r1 = ldr32(r0 + 0);
L_8081BF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081BF8: cyc -= 2; r14 = 0x8000BFCu;
L_8081BFA: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8081BFDu; pc = t & ~1u; goto out; }
L_8081BFC: cyc -= 2; ADDS(r4, r4, 0x41u);
L_8081BFE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081C00: cyc -= 2; w8(r4 + 0, r0);
L_8081C02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6956(void)
{
    REGS();
    switch (pc) {
    case 0x8081C08u: goto L_8081C08;
    case 0x8081C0Au: goto L_8081C0A;
    case 0x8081C0Cu: goto L_8081C0C;
    case 0x8081C0Eu: goto L_8081C0E;
    case 0x8081C10u: goto L_8081C10;
    case 0x8081C12u: goto L_8081C12;
    case 0x8081C14u: goto L_8081C14;
    case 0x8081C16u: goto L_8081C16;
    case 0x8081C18u: goto L_8081C18;
    case 0x8081C1Au: goto L_8081C1A;
    case 0x8081C1Cu: goto L_8081C1C;
    case 0x8081C1Eu: goto L_8081C1E;
    case 0x8081C20u: goto L_8081C20;
    case 0x8081C22u: goto L_8081C22;
    case 0x8081C24u: goto L_8081C24;
    case 0x8081C26u: goto L_8081C26;
    case 0x8081C28u: goto L_8081C28;
    case 0x8081C2Au: goto L_8081C2A;
    case 0x8081C2Cu: goto L_8081C2C;
    case 0x8081C2Eu: goto L_8081C2E;
    case 0x8081C30u: goto L_8081C30;
    case 0x8081C32u: goto L_8081C32;
    case 0x8081C34u: goto L_8081C34;
    case 0x8081C36u: goto L_8081C36;
    case 0x8081C38u: goto L_8081C38;
    case 0x8081C3Au: goto L_8081C3A;
    case 0x8081C3Cu: goto L_8081C3C;
    case 0x8081C3Eu: goto L_8081C3E;
    case 0x8081C40u: goto L_8081C40;
    case 0x8081C42u: goto L_8081C42;
    case 0x8081C44u: goto L_8081C44;
    case 0x8081C46u: goto L_8081C46;
    case 0x8081C48u: goto L_8081C48;
    case 0x8081C4Au: goto L_8081C4A;
    case 0x8081C4Cu: goto L_8081C4C;
    case 0x8081C4Eu: goto L_8081C4E;
    case 0x8081C50u: goto L_8081C50;
    case 0x8081C52u: goto L_8081C52;
    case 0x8081C54u: goto L_8081C54;
    case 0x8081C56u: goto L_8081C56;
    case 0x8081C58u: goto L_8081C58;
    case 0x8081C5Au: goto L_8081C5A;
    case 0x8081C5Cu: goto L_8081C5C;
    case 0x8081C5Eu: goto L_8081C5E;
    case 0x8081C60u: goto L_8081C60;
    case 0x8081C62u: goto L_8081C62;
    case 0x8081C64u: goto L_8081C64;
    case 0x8081C66u: goto L_8081C66;
    case 0x8081C68u: goto L_8081C68;
    case 0x8081C6Au: goto L_8081C6A;
    case 0x8081C6Cu: goto L_8081C6C;
    case 0x8081C6Eu: goto L_8081C6E;
    case 0x8081C70u: goto L_8081C70;
    case 0x8081C72u: goto L_8081C72;
    case 0x8081C74u: goto L_8081C74;
    case 0x8081C76u: goto L_8081C76;
    case 0x8081C78u: goto L_8081C78;
    case 0x8081C7Au: goto L_8081C7A;
    case 0x8081C7Cu: goto L_8081C7C;
    case 0x8081C7Eu: goto L_8081C7E;
    case 0x8081C80u: goto L_8081C80;
    case 0x8081C82u: goto L_8081C82;
    case 0x8081C84u: goto L_8081C84;
    case 0x8081C86u: goto L_8081C86;
    case 0x8081C88u: goto L_8081C88;
    case 0x8081C8Au: goto L_8081C8A;
    case 0x8081C8Cu: goto L_8081C8C;
    case 0x8081C8Eu: goto L_8081C8E;
    case 0x8081C90u: goto L_8081C90;
    case 0x8081C92u: goto L_8081C92;
    case 0x8081C94u: goto L_8081C94;
    case 0x8081C96u: goto L_8081C96;
    case 0x8081C98u: goto L_8081C98;
    case 0x8081C9Au: goto L_8081C9A;
    case 0x8081C9Cu: goto L_8081C9C;
    case 0x8081C9Eu: goto L_8081C9E;
    case 0x8081CA0u: goto L_8081CA0;
    case 0x8081CA2u: goto L_8081CA2;
    case 0x8081CA4u: goto L_8081CA4;
    case 0x8081CA6u: goto L_8081CA6;
    case 0x8081CA8u: goto L_8081CA8;
    case 0x8081CAAu: goto L_8081CAA;
    case 0x8081CACu: goto L_8081CAC;
    case 0x8081CAEu: goto L_8081CAE;
    case 0x8081CB0u: goto L_8081CB0;
    case 0x8081CB2u: goto L_8081CB2;
    case 0x8081CB4u: goto L_8081CB4;
    case 0x8081CB6u: goto L_8081CB6;
    case 0x8081CB8u: goto L_8081CB8;
    case 0x8081CBAu: goto L_8081CBA;
    case 0x8081CBCu: goto L_8081CBC;
    case 0x8081CBEu: goto L_8081CBE;
    case 0x8081CC0u: goto L_8081CC0;
    case 0x8081CC2u: goto L_8081CC2;
    case 0x8081CC4u: goto L_8081CC4;
    case 0x8081CC6u: goto L_8081CC6;
    case 0x8081CC8u: goto L_8081CC8;
    case 0x8081CCAu: goto L_8081CCA;
    case 0x8081CCCu: goto L_8081CCC;
    case 0x8081CCEu: goto L_8081CCE;
    case 0x8081CD0u: goto L_8081CD0;
    case 0x8081CD2u: goto L_8081CD2;
    case 0x8081CD4u: goto L_8081CD4;
    case 0x8081CD6u: goto L_8081CD6;
    case 0x8081CD8u: goto L_8081CD8;
    case 0x8081CDAu: goto L_8081CDA;
    case 0x8081CDCu: goto L_8081CDC;
    case 0x8081CDEu: goto L_8081CDE;
    case 0x8081CE0u: goto L_8081CE0;
    case 0x8081CE2u: goto L_8081CE2;
    default: goto bad;
    }
L_8081C08: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8081C0A: cyc -= 2; r7 = r8_;
L_8081C0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8081C0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081C10: cyc -= 2; r0 = rd8(r4 + 11);
L_8081C12: cyc -= 2; CMP(r0, 0x1u);
L_8081C14: cyc -= 2; if (!fz) goto L_8081C28;
L_8081C16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081C18: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8081C1A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081C1C: cyc -= 2; r14 = 0x807BC20u;
L_8081C1E: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8081C21u; pc = t & ~1u; goto out; }
L_8081C20: cyc -= 2; CMP(r0, 0x0u);
L_8081C22: cyc -= 2; if (fz) goto L_8081C28;
L_8081C24: cyc -= 2; r14 = 0x805DC28u;
L_8081C26: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8081C29u; pc = t & ~1u; goto out; }
L_8081C28: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8081C2A: cyc -= 2; w8(r4 + 12, r2);
L_8081C2C: cyc -= 2; r0 = 0x80FC87Cu;
L_8081C2E: cyc -= 2; w32(r4 + 72, r0);
L_8081C30: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081C32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081C34: cyc -= 2; w16(r4 + 36, r0);
L_8081C36: cyc -= 2; r0 = ldr16(r4 + 50);
L_8081C38: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8081C3A: cyc -= 2; w16(r4 + 50, r0);
L_8081C3C: cyc -= 2; w8(r4 + 22, r1);
L_8081C3E: cyc -= 2; r1 = rd8(r4 + 16);
L_8081C40: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081C42: cyc -= 2; r0 |= r1; NZ(r0);
L_8081C44: cyc -= 2; w8(r4 + 16, r0);
L_8081C46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081C48: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8081C4A: cyc -= 2; w8(r0 + 0, r2);
L_8081C4C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081C4E: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8081C50: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8081C52: cyc -= 2; w8(r1 + 0, r0);
L_8081C54: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8081C56: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_8081C58: cyc -= 2; w8(r1 + 0, r0);
L_8081C5A: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8081C5C: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8081C5E: cyc -= 2; w8(r1 + 0, r0);
L_8081C60: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8081C62: cyc -= 2; w8(r4 + 28, r0);
L_8081C64: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8081C66: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8081C68: cyc -= 2; r0 = rd8(r5 + 0);
L_8081C6A: cyc -= 2; CMP(r0, 0x0u);
L_8081C6C: cyc -= 2; if (!fz) goto L_8081C74;
L_8081C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081C70: cyc -= 2; r14 = 0x8015C74u;
L_8081C72: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x8081C75u; pc = t & ~1u; goto out; }
L_8081C74: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8081C76: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8081C78: cyc -= 2; r7 = 0x3000BF0u;
L_8081C7A: cyc -= 2; r1 = ldr16(r7 + 6);
L_8081C7C: cyc -= 2; SUBS(r0, r0, r1);
L_8081C7E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8081C80: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_8081C82: cyc -= 2; r0 &= r6; NZ(r0);
L_8081C84: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8081C86: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8081C88: cyc -= 2; r2 = ldr16(r7 + 8);
L_8081C8A: cyc -= 2; SUBS(r1, r1, r2);
L_8081C8C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081C8E: cyc -= 2; r1 &= r6; NZ(r1);
L_8081C90: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8081C92: cyc -= 2; r0 |= r1; NZ(r0);
L_8081C94: cyc -= 2; r1 = rd8(r5 + 0);
L_8081C96: cyc -= 2; r14 = 0x7FFFC9Au;
L_8081C98: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8081C9Bu; pc = t & ~1u; goto out; }
L_8081C9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8081C9C: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8081C9E: cyc -= 2; w16(r1 + 0, r0);
L_8081CA0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8081CA2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8081CA4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8081CA6: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8081CA8: cyc -= 2; r8_ = r1;
L_8081CAA: cyc -= 2; CMP(r0, r8_);
L_8081CAC: cyc -= 2; if (!fz) goto L_8081CB2;
L_8081CAE: cyc -= 2; r14 = 0x805DCB2u;
L_8081CB0: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x8081CB3u; pc = t & ~1u; goto out; }
L_8081CB2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8081CB4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8081CB6: cyc -= 2; r0 = ldr16(r7 + 6);
L_8081CB8: cyc -= 2; SUBS(r1, r1, r0);
L_8081CBA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081CBC: cyc -= 2; r1 &= r6; NZ(r1);
L_8081CBE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8081CC0: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8081CC2: cyc -= 2; r2 = ldr16(r7 + 8);
L_8081CC4: cyc -= 2; SUBS(r0, r0, r2);
L_8081CC6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8081CC8: cyc -= 2; r0 &= r6; NZ(r0);
L_8081CCA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8081CCC: cyc -= 2; r1 |= r0; NZ(r1);
L_8081CCE: cyc -= 2; r2 = rd8(r5 + 0);
L_8081CD0: cyc -= 2; r0 = r8_;
L_8081CD2: cyc -= 2; r14 = 0x7FFFCD6u;
L_8081CD4: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x8081CD7u; pc = t & ~1u; goto out; }
L_8081CD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081CD8: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8081CDA: cyc -= 2; r14 = 0x8003CDEu;
L_8081CDC: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8081CDFu; pc = t & ~1u; goto out; }
L_8081CDE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8081CE0: cyc -= 2; r8_ = r3;
L_8081CE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6957(void)
{
    REGS();
    switch (pc) {
    case 0x8081CECu: goto L_8081CEC;
    case 0x8081CEEu: goto L_8081CEE;
    case 0x8081CF0u: goto L_8081CF0;
    case 0x8081CF2u: goto L_8081CF2;
    case 0x8081CF4u: goto L_8081CF4;
    case 0x8081CF6u: goto L_8081CF6;
    case 0x8081CF8u: goto L_8081CF8;
    case 0x8081CFAu: goto L_8081CFA;
    case 0x8081CFCu: goto L_8081CFC;
    case 0x8081CFEu: goto L_8081CFE;
    case 0x8081D00u: goto L_8081D00;
    case 0x8081D02u: goto L_8081D02;
    case 0x8081D04u: goto L_8081D04;
    case 0x8081D06u: goto L_8081D06;
    case 0x8081D08u: goto L_8081D08;
    case 0x8081D0Au: goto L_8081D0A;
    case 0x8081D0Cu: goto L_8081D0C;
    case 0x8081D0Eu: goto L_8081D0E;
    case 0x8081D10u: goto L_8081D10;
    case 0x8081D12u: goto L_8081D12;
    case 0x8081D14u: goto L_8081D14;
    case 0x8081D16u: goto L_8081D16;
    case 0x8081D18u: goto L_8081D18;
    case 0x8081D1Au: goto L_8081D1A;
    case 0x8081D1Cu: goto L_8081D1C;
    case 0x8081D1Eu: goto L_8081D1E;
    case 0x8081D20u: goto L_8081D20;
    case 0x8081D22u: goto L_8081D22;
    case 0x8081D24u: goto L_8081D24;
    case 0x8081D26u: goto L_8081D26;
    case 0x8081D28u: goto L_8081D28;
    case 0x8081D2Au: goto L_8081D2A;
    case 0x8081D2Cu: goto L_8081D2C;
    case 0x8081D2Eu: goto L_8081D2E;
    case 0x8081D30u: goto L_8081D30;
    case 0x8081D32u: goto L_8081D32;
    case 0x8081D34u: goto L_8081D34;
    case 0x8081D36u: goto L_8081D36;
    case 0x8081D38u: goto L_8081D38;
    case 0x8081D3Au: goto L_8081D3A;
    case 0x8081D3Cu: goto L_8081D3C;
    case 0x8081D3Eu: goto L_8081D3E;
    case 0x8081D40u: goto L_8081D40;
    case 0x8081D42u: goto L_8081D42;
    case 0x8081D44u: goto L_8081D44;
    case 0x8081D46u: goto L_8081D46;
    case 0x8081D48u: goto L_8081D48;
    case 0x8081D4Au: goto L_8081D4A;
    case 0x8081D4Cu: goto L_8081D4C;
    case 0x8081D4Eu: goto L_8081D4E;
    case 0x8081D50u: goto L_8081D50;
    case 0x8081D52u: goto L_8081D52;
    case 0x8081D54u: goto L_8081D54;
    case 0x8081D56u: goto L_8081D56;
    case 0x8081D58u: goto L_8081D58;
    case 0x8081D5Au: goto L_8081D5A;
    case 0x8081D5Cu: goto L_8081D5C;
    case 0x8081D5Eu: goto L_8081D5E;
    case 0x8081D60u: goto L_8081D60;
    case 0x8081D62u: goto L_8081D62;
    case 0x8081D64u: goto L_8081D64;
    case 0x8081D66u: goto L_8081D66;
    case 0x8081D68u: goto L_8081D68;
    case 0x8081D6Au: goto L_8081D6A;
    case 0x8081D6Cu: goto L_8081D6C;
    case 0x8081D6Eu: goto L_8081D6E;
    case 0x8081D70u: goto L_8081D70;
    case 0x8081D72u: goto L_8081D72;
    case 0x8081D74u: goto L_8081D74;
    case 0x8081D76u: goto L_8081D76;
    case 0x8081D78u: goto L_8081D78;
    case 0x8081D7Au: goto L_8081D7A;
    case 0x8081D7Cu: goto L_8081D7C;
    case 0x8081D7Eu: goto L_8081D7E;
    case 0x8081D80u: goto L_8081D80;
    case 0x8081D82u: goto L_8081D82;
    case 0x8081D84u: goto L_8081D84;
    case 0x8081D86u: goto L_8081D86;
    case 0x8081D88u: goto L_8081D88;
    case 0x8081D8Au: goto L_8081D8A;
    case 0x8081D8Cu: goto L_8081D8C;
    case 0x8081D8Eu: goto L_8081D8E;
    case 0x8081D90u: goto L_8081D90;
    case 0x8081D92u: goto L_8081D92;
    case 0x8081D94u: goto L_8081D94;
    case 0x8081D96u: goto L_8081D96;
    case 0x8081D98u: goto L_8081D98;
    default: goto bad;
    }
L_8081CEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8081CEE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8081CF0: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8081CF2: cyc -= 2; r0 = rd8(r0 + 0);
L_8081CF4: cyc -= 2; r6 = 0x7Fu; NZ(r6);
L_8081CF6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8081CF8: cyc -= 2; r1 &= r0; NZ(r1);
L_8081CFA: cyc -= 2; CMP(r1, 0x13u);
L_8081CFC: cyc -= 2; if (fz) goto L_8081D1E;
L_8081CFE: cyc -= 2; CMP(r1, 0x1Du);
L_8081D00: cyc -= 2; if (fz) goto L_8081D28;
L_8081D02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081D04: cyc -= 2; r14 = 0x7FFFD08u;
L_8081D06: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8081D09u; pc = t & ~1u; goto out; }
L_8081D08: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081D0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081D0C: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8081D0E: cyc -= 2; CMP(r4, r0);
L_8081D10: cyc -= 2; if (!fz) goto L_8081D14;
L_8081D12: cyc -= 2; { pc = 0x8081ECCu; goto out; }
L_8081D14: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8081D16: cyc -= 2; CMP(r4, r0);
L_8081D18: cyc -= 2; if (fc) goto L_8081D1C;
L_8081D1A: cyc -= 2; { pc = 0x8081E60u; goto out; }
L_8081D1C: cyc -= 2; { pc = 0x8081DA0u; goto out; }
L_8081D1E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081D20: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8081D22: cyc -= 2; w8(r5 + 12, r0);
L_8081D24: cyc -= 2; w8(r5 + 13, r1);
L_8081D26: cyc -= 2; { pc = 0x8081ED2u; goto out; }
L_8081D28: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081D2A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8081D2C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081D2E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8081D30: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8081D32: cyc -= 2; r3 = 0x3000BF0u;
L_8081D34: cyc -= 2; r2 = ldr16(r3 + 6);
L_8081D36: cyc -= 2; SUBS(r1, r1, r2);
L_8081D38: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081D3A: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8081D3C: cyc -= 2; r1 &= r4; NZ(r1);
L_8081D3E: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8081D40: cyc -= 2; r2 = ldrsh(r5 + r7);
L_8081D42: cyc -= 2; r3 = ldr16(r3 + 8);
L_8081D44: cyc -= 2; SUBS(r2, r2, r3);
L_8081D46: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8081D48: cyc -= 2; r2 &= r4; NZ(r2);
L_8081D4A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8081D4C: cyc -= 2; r1 |= r2; NZ(r1);
L_8081D4E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081D50: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081D52: cyc -= 2; r2 = rd8(r2 + 0);
L_8081D54: cyc -= 2; r14 = 0x7FFFD58u;
L_8081D56: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8081D59u; pc = t & ~1u; goto out; }
L_8081D58: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081D5A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8081D5C: cyc -= 2; w8(r5 + 12, r0);
L_8081D5E: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8081D60: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8081D62: cyc -= 2; w32(r5 + 32, r0);
L_8081D64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081D66: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8081D68: cyc -= 2; w8(r0 + 0, r1);
L_8081D6A: cyc -= 2; r1 = rd8(r5 + 24);
L_8081D6C: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8081D6E: cyc -= 2; SUBS(r0, 0u, r0);
L_8081D70: cyc -= 2; r0 &= r1; NZ(r0);
L_8081D72: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8081D74: cyc -= 2; r0 |= r1; NZ(r0);
L_8081D76: cyc -= 2; w8(r5 + 24, r0);
L_8081D78: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081D7A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8081D7C: cyc -= 2; r1 = rd8(r2 + 0);
L_8081D7E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8081D80: cyc -= 2; SUBS(r0, 0u, r0);
L_8081D82: cyc -= 2; r0 &= r1; NZ(r0);
L_8081D84: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8081D86: cyc -= 2; r0 |= r1; NZ(r0);
L_8081D88: cyc -= 2; w8(r2 + 0, r0);
L_8081D8A: cyc -= 2; r1 = rd8(r5 + 16);
L_8081D8C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8081D8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8081D90: cyc -= 2; w8(r5 + 16, r0);
L_8081D92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081D94: cyc -= 2; r14 = 0x8081D98u;
L_8081D96: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8081D99u; pc = t & ~1u; goto out; }
L_8081D98: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081D9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6958(void)
{
    REGS();
    switch (pc) {
    case 0x8081DA0u: goto L_8081DA0;
    case 0x8081DA2u: goto L_8081DA2;
    case 0x8081DA4u: goto L_8081DA4;
    case 0x8081DA6u: goto L_8081DA6;
    case 0x8081DA8u: goto L_8081DA8;
    case 0x8081DAAu: goto L_8081DAA;
    case 0x8081DACu: goto L_8081DAC;
    default: goto bad;
    }
L_8081DA0: cyc -= 2; r0 = 0x4004u;
L_8081DA2: cyc -= 2; CMP(r4, r0);
L_8081DA4: cyc -= 2; if (!fc || fz) { pc = 0x8081DB4u; goto out; }
L_8081DA6: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8081DA8: cyc -= 2; CMP(r4, r0);
L_8081DAA: cyc -= 2; if (fz) { pc = 0x8081E24u; goto out; }
L_8081DAC: cyc -= 2; { pc = 0x8081E60u; goto out; }
    pc = 0x8081DAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6959(void)
{
    REGS();
    switch (pc) {
    case 0x8081DB4u: goto L_8081DB4;
    case 0x8081DB6u: goto L_8081DB6;
    case 0x8081DB8u: goto L_8081DB8;
    case 0x8081DBAu: goto L_8081DBA;
    case 0x8081DBCu: goto L_8081DBC;
    case 0x8081DBEu: goto L_8081DBE;
    case 0x8081DC0u: goto L_8081DC0;
    case 0x8081DC2u: goto L_8081DC2;
    case 0x8081DC4u: goto L_8081DC4;
    case 0x8081DC6u: goto L_8081DC6;
    case 0x8081DC8u: goto L_8081DC8;
    case 0x8081DCAu: goto L_8081DCA;
    case 0x8081DCCu: goto L_8081DCC;
    case 0x8081DCEu: goto L_8081DCE;
    case 0x8081DD0u: goto L_8081DD0;
    case 0x8081DD2u: goto L_8081DD2;
    case 0x8081DD4u: goto L_8081DD4;
    case 0x8081DD6u: goto L_8081DD6;
    case 0x8081DD8u: goto L_8081DD8;
    case 0x8081DDAu: goto L_8081DDA;
    case 0x8081DDCu: goto L_8081DDC;
    case 0x8081DDEu: goto L_8081DDE;
    case 0x8081DE0u: goto L_8081DE0;
    case 0x8081DE2u: goto L_8081DE2;
    case 0x8081DE4u: goto L_8081DE4;
    case 0x8081DE6u: goto L_8081DE6;
    case 0x8081DE8u: goto L_8081DE8;
    case 0x8081DEAu: goto L_8081DEA;
    case 0x8081DECu: goto L_8081DEC;
    case 0x8081DEEu: goto L_8081DEE;
    case 0x8081DF0u: goto L_8081DF0;
    case 0x8081DF2u: goto L_8081DF2;
    case 0x8081DF4u: goto L_8081DF4;
    case 0x8081DF6u: goto L_8081DF6;
    case 0x8081DF8u: goto L_8081DF8;
    case 0x8081DFAu: goto L_8081DFA;
    case 0x8081DFCu: goto L_8081DFC;
    case 0x8081DFEu: goto L_8081DFE;
    case 0x8081E00u: goto L_8081E00;
    case 0x8081E02u: goto L_8081E02;
    case 0x8081E04u: goto L_8081E04;
    case 0x8081E06u: goto L_8081E06;
    case 0x8081E08u: goto L_8081E08;
    case 0x8081E0Au: goto L_8081E0A;
    case 0x8081E0Cu: goto L_8081E0C;
    case 0x8081E0Eu: goto L_8081E0E;
    case 0x8081E10u: goto L_8081E10;
    case 0x8081E12u: goto L_8081E12;
    default: goto bad;
    }
L_8081DB4: cyc -= 2; r1 = 0xFFFFBFFFu;
L_8081DB6: cyc -= 2; ADDS(r0, r4, r1);
L_8081DB8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8081DBA: cyc -= 2; w8(r5 + 21, r0);
L_8081DBC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8081DBE: cyc -= 2; w8(r5 + 14, r0);
L_8081DC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8081DC2: cyc -= 2; w8(r5 + 12, r0);
L_8081DC4: cyc -= 2; r0 = 0x3003F80u;
L_8081DC6: cyc -= 2; r0 = ldr32(r0 + 48);
L_8081DC8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8081DCA: cyc -= 2; r0 &= r1; NZ(r0);
L_8081DCC: cyc -= 2; CMP(r0, 0x0u);
L_8081DCE: cyc -= 2; if (fz) goto L_8081DDC;
L_8081DD0: cyc -= 2; r0 = ldr16(r5 + 36);
L_8081DD2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8081DD4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
L_8081DD6: cyc -= 2; w16(r5 + 36, r0);
L_8081DD8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8081DDA: cyc -= 2; w8(r5 + 14, r0);
L_8081DDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081DDE: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8081DE0: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081DE2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8081DE4: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8081DE6: cyc -= 2; r3 = 0x3000BF0u;
L_8081DE8: cyc -= 2; r2 = ldr16(r3 + 6);
L_8081DEA: cyc -= 2; SUBS(r1, r1, r2);
L_8081DEC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081DEE: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8081DF0: cyc -= 2; r1 &= r4; NZ(r1);
L_8081DF2: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8081DF4: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8081DF6: cyc -= 2; r3 = ldr16(r3 + 8);
L_8081DF8: cyc -= 2; SUBS(r2, r2, r3);
L_8081DFA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8081DFC: cyc -= 2; r2 &= r4; NZ(r2);
L_8081DFE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8081E00: cyc -= 2; r1 |= r2; NZ(r1);
L_8081E02: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081E04: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081E06: cyc -= 2; r2 = rd8(r2 + 0);
L_8081E08: cyc -= 2; r14 = 0x7FFFE0Cu;
L_8081E0A: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8081E0Du; pc = t & ~1u; goto out; }
L_8081E0C: cyc -= 2; r0 = 0x10Fu;
L_8081E0E: cyc -= 2; r14 = 0x8003E12u;
L_8081E10: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x8081E13u; pc = t & ~1u; goto out; }
L_8081E12: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6960(void)
{
    REGS();
    switch (pc) {
    case 0x8081E24u: goto L_8081E24;
    case 0x8081E26u: goto L_8081E26;
    case 0x8081E28u: goto L_8081E28;
    case 0x8081E2Au: goto L_8081E2A;
    case 0x8081E2Cu: goto L_8081E2C;
    case 0x8081E2Eu: goto L_8081E2E;
    case 0x8081E30u: goto L_8081E30;
    case 0x8081E32u: goto L_8081E32;
    case 0x8081E34u: goto L_8081E34;
    case 0x8081E36u: goto L_8081E36;
    case 0x8081E38u: goto L_8081E38;
    case 0x8081E3Au: goto L_8081E3A;
    case 0x8081E3Cu: goto L_8081E3C;
    case 0x8081E3Eu: goto L_8081E3E;
    case 0x8081E40u: goto L_8081E40;
    case 0x8081E42u: goto L_8081E42;
    case 0x8081E44u: goto L_8081E44;
    case 0x8081E46u: goto L_8081E46;
    case 0x8081E48u: goto L_8081E48;
    case 0x8081E4Au: goto L_8081E4A;
    case 0x8081E4Cu: goto L_8081E4C;
    case 0x8081E4Eu: goto L_8081E4E;
    case 0x8081E50u: goto L_8081E50;
    case 0x8081E52u: goto L_8081E52;
    case 0x8081E54u: goto L_8081E54;
    case 0x8081E56u: goto L_8081E56;
    case 0x8081E58u: goto L_8081E58;
    default: goto bad;
    }
L_8081E24: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081E26: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8081E28: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081E2A: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8081E2C: cyc -= 2; r1 = ldrsh(r5 + r7);
L_8081E2E: cyc -= 2; r3 = 0x3000BF0u;
L_8081E30: cyc -= 2; r2 = ldr16(r3 + 6);
L_8081E32: cyc -= 2; SUBS(r1, r1, r2);
L_8081E34: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081E36: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8081E38: cyc -= 2; r1 &= r4; NZ(r1);
L_8081E3A: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8081E3C: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8081E3E: cyc -= 2; r3 = ldr16(r3 + 8);
L_8081E40: cyc -= 2; SUBS(r2, r2, r3);
L_8081E42: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8081E44: cyc -= 2; r2 &= r4; NZ(r2);
L_8081E46: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8081E48: cyc -= 2; r1 |= r2; NZ(r1);
L_8081E4A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081E4C: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081E4E: cyc -= 2; r2 = rd8(r2 + 0);
L_8081E50: cyc -= 2; r14 = 0x7FFFE54u;
L_8081E52: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8081E55u; pc = t & ~1u; goto out; }
L_8081E54: cyc -= 2; r14 = 0x805DE58u;
L_8081E56: cyc -= 2; { u32 t = r14 + 944; r14 = 0x8081E59u; pc = t & ~1u; goto out; }
L_8081E58: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081E5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6961(void)
{
    REGS();
    switch (pc) {
    case 0x8081E60u: goto L_8081E60;
    case 0x8081E62u: goto L_8081E62;
    case 0x8081E64u: goto L_8081E64;
    case 0x8081E66u: goto L_8081E66;
    case 0x8081E68u: goto L_8081E68;
    case 0x8081E6Au: goto L_8081E6A;
    case 0x8081E6Cu: goto L_8081E6C;
    case 0x8081E6Eu: goto L_8081E6E;
    case 0x8081E70u: goto L_8081E70;
    case 0x8081E72u: goto L_8081E72;
    case 0x8081E74u: goto L_8081E74;
    case 0x8081E76u: goto L_8081E76;
    case 0x8081E78u: goto L_8081E78;
    case 0x8081E7Au: goto L_8081E7A;
    case 0x8081E7Cu: goto L_8081E7C;
    case 0x8081E7Eu: goto L_8081E7E;
    case 0x8081E80u: goto L_8081E80;
    case 0x8081E82u: goto L_8081E82;
    case 0x8081E84u: goto L_8081E84;
    case 0x8081E86u: goto L_8081E86;
    case 0x8081E88u: goto L_8081E88;
    case 0x8081E8Au: goto L_8081E8A;
    case 0x8081E8Cu: goto L_8081E8C;
    case 0x8081E8Eu: goto L_8081E8E;
    case 0x8081E90u: goto L_8081E90;
    case 0x8081E92u: goto L_8081E92;
    case 0x8081E94u: goto L_8081E94;
    case 0x8081E96u: goto L_8081E96;
    case 0x8081E98u: goto L_8081E98;
    case 0x8081E9Au: goto L_8081E9A;
    case 0x8081E9Cu: goto L_8081E9C;
    case 0x8081E9Eu: goto L_8081E9E;
    case 0x8081EA0u: goto L_8081EA0;
    case 0x8081EA2u: goto L_8081EA2;
    case 0x8081EA4u: goto L_8081EA4;
    case 0x8081EA6u: goto L_8081EA6;
    case 0x8081EA8u: goto L_8081EA8;
    case 0x8081EAAu: goto L_8081EAA;
    case 0x8081EACu: goto L_8081EAC;
    case 0x8081EAEu: goto L_8081EAE;
    case 0x8081EB0u: goto L_8081EB0;
    case 0x8081EB2u: goto L_8081EB2;
    case 0x8081EB4u: goto L_8081EB4;
    case 0x8081EB6u: goto L_8081EB6;
    case 0x8081EB8u: goto L_8081EB8;
    case 0x8081EBAu: goto L_8081EBA;
    case 0x8081EBCu: goto L_8081EBC;
    default: goto bad;
    }
L_8081E60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081E62: cyc -= 2; r14 = 0x7FFFE66u;
L_8081E64: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8081E67u; pc = t & ~1u; goto out; }
L_8081E66: cyc -= 2; CMP(r0, 0xDu);
L_8081E68: cyc -= 2; if (!fz) goto L_8081E76;
L_8081E6A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081E6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081E6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8081E70: cyc -= 2; r14 = 0x80A1E74u;
L_8081E72: cyc -= 2; { u32 t = r14 + 852; r14 = 0x8081E75u; pc = t & ~1u; goto out; }
L_8081E74: cyc -= 2; goto L_8081EB4;
L_8081E76: cyc -= 2; r0 = 0x4005u;
L_8081E78: cyc -= 2; CMP(r4, r0);
L_8081E7A: cyc -= 2; if (!fz) goto L_8081EB4;
L_8081E7C: cyc -= 2; r0 = 0x3003F80u;
L_8081E7E: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8081E80: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8081E82: cyc -= 2; w8(r0 + 0, r1);
L_8081E84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081E86: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8081E88: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081E8A: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8081E8C: cyc -= 2; r1 = ldrsh(r5 + r7);
L_8081E8E: cyc -= 2; r3 = 0x3000BF0u;
L_8081E90: cyc -= 2; r2 = ldr16(r3 + 6);
L_8081E92: cyc -= 2; SUBS(r1, r1, r2);
L_8081E94: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081E96: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8081E98: cyc -= 2; r1 &= r4; NZ(r1);
L_8081E9A: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8081E9C: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8081E9E: cyc -= 2; r3 = ldr16(r3 + 8);
L_8081EA0: cyc -= 2; SUBS(r2, r2, r3);
L_8081EA2: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8081EA4: cyc -= 2; r2 &= r4; NZ(r2);
L_8081EA6: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8081EA8: cyc -= 2; r1 |= r2; NZ(r1);
L_8081EAA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081EAC: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081EAE: cyc -= 2; r2 = rd8(r2 + 0);
L_8081EB0: cyc -= 2; r14 = 0x7FFFEB4u;
L_8081EB2: cyc -= 2; { u32 t = r14 + 754; r14 = 0x8081EB5u; pc = t & ~1u; goto out; }
L_8081EB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081EB6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081EB8: cyc -= 2; r14 = 0x8081EBCu;
L_8081EBA: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8081EBDu; pc = t & ~1u; goto out; }
L_8081EBC: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081EBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6962(void)
{
    REGS();
    switch (pc) {
    case 0x8081ECCu: goto L_8081ECC;
    case 0x8081ECEu: goto L_8081ECE;
    case 0x8081ED0u: goto L_8081ED0;
    case 0x8081ED2u: goto L_8081ED2;
    case 0x8081ED4u: goto L_8081ED4;
    case 0x8081ED6u: goto L_8081ED6;
    case 0x8081ED8u: goto L_8081ED8;
    case 0x8081EDAu: goto L_8081EDA;
    case 0x8081EDCu: goto L_8081EDC;
    case 0x8081EDEu: goto L_8081EDE;
    case 0x8081EE0u: goto L_8081EE0;
    case 0x8081EE2u: goto L_8081EE2;
    case 0x8081EE4u: goto L_8081EE4;
    default: goto bad;
    }
L_8081ECC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081ECE: cyc -= 2; r14 = 0x8077ED2u;
L_8081ED0: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x8081ED3u; pc = t & ~1u; goto out; }
L_8081ED2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081ED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8081ED6: cyc -= 2; r2 = 0x811E7F0u;
L_8081ED8: cyc -= 2; r1 = rd8(r0 + 13);
L_8081EDA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8081EDC: cyc -= 2; ADDS(r1, r1, r2);
L_8081EDE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8081EE0: cyc -= 2; r14 = 0x8000EE4u;
L_8081EE2: cyc -= 2; { u32 t = r14 + 88; r14 = 0x8081EE5u; pc = t & ~1u; goto out; }
L_8081EE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6963(void)
{
    REGS();
    switch (pc) {
    case 0x8081EECu: goto L_8081EEC;
    case 0x8081EEEu: goto L_8081EEE;
    case 0x8081EF0u: goto L_8081EF0;
    case 0x8081EF2u: goto L_8081EF2;
    case 0x8081EF4u: goto L_8081EF4;
    case 0x8081EF6u: goto L_8081EF6;
    case 0x8081EF8u: goto L_8081EF8;
    case 0x8081EFAu: goto L_8081EFA;
    case 0x8081EFCu: goto L_8081EFC;
    case 0x8081EFEu: goto L_8081EFE;
    case 0x8081F00u: goto L_8081F00;
    case 0x8081F02u: goto L_8081F02;
    case 0x8081F04u: goto L_8081F04;
    case 0x8081F06u: goto L_8081F06;
    case 0x8081F08u: goto L_8081F08;
    case 0x8081F0Au: goto L_8081F0A;
    case 0x8081F0Cu: goto L_8081F0C;
    case 0x8081F0Eu: goto L_8081F0E;
    case 0x8081F10u: goto L_8081F10;
    case 0x8081F12u: goto L_8081F12;
    case 0x8081F14u: goto L_8081F14;
    case 0x8081F16u: goto L_8081F16;
    case 0x8081F18u: goto L_8081F18;
    case 0x8081F1Au: goto L_8081F1A;
    case 0x8081F1Cu: goto L_8081F1C;
    case 0x8081F1Eu: goto L_8081F1E;
    case 0x8081F20u: goto L_8081F20;
    case 0x8081F22u: goto L_8081F22;
    case 0x8081F24u: goto L_8081F24;
    case 0x8081F26u: goto L_8081F26;
    case 0x8081F28u: goto L_8081F28;
    case 0x8081F2Au: goto L_8081F2A;
    case 0x8081F2Cu: goto L_8081F2C;
    case 0x8081F2Eu: goto L_8081F2E;
    case 0x8081F30u: goto L_8081F30;
    case 0x8081F32u: goto L_8081F32;
    case 0x8081F34u: goto L_8081F34;
    case 0x8081F36u: goto L_8081F36;
    case 0x8081F38u: goto L_8081F38;
    case 0x8081F3Au: goto L_8081F3A;
    case 0x8081F3Cu: goto L_8081F3C;
    case 0x8081F3Eu: goto L_8081F3E;
    case 0x8081F40u: goto L_8081F40;
    case 0x8081F42u: goto L_8081F42;
    case 0x8081F44u: goto L_8081F44;
    case 0x8081F46u: goto L_8081F46;
    case 0x8081F48u: goto L_8081F48;
    case 0x8081F4Au: goto L_8081F4A;
    case 0x8081F4Cu: goto L_8081F4C;
    case 0x8081F4Eu: goto L_8081F4E;
    case 0x8081F50u: goto L_8081F50;
    default: goto bad;
    }
L_8081EEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8081EEE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8081EF0: cyc -= 2; r1 = rd8(r5 + 16);
L_8081EF2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8081EF4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8081EF6: cyc -= 2; r0 |= r1; NZ(r0);
L_8081EF8: cyc -= 2; w8(r5 + 16, r0);
L_8081EFA: cyc -= 2; r0 = 0x80FC884u;
L_8081EFC: cyc -= 2; w32(r5 + 72, r0);
L_8081EFE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8081F00: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8081F02: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8081F04: cyc -= 2; w8(r1 + 0, r0);
L_8081F06: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8081F08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081F0A: cyc -= 2; w8(r1 + 0, r0);
L_8081F0C: cyc -= 2; r0 = 0x3001160u;
L_8081F0E: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_8081F10: cyc -= 2; r0 = rd8(r0 + 0);
L_8081F12: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8081F14: cyc -= 2; w8(r1 + 0, r0);
L_8081F16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081F18: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8081F1A: cyc -= 2; w8(r0 + 0, r2);
L_8081F1C: cyc -= 2; ADDS(r0, r0, 0xDu);
L_8081F1E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8081F20: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8081F22: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8081F24: cyc -= 2; r3 = 0x3000BF0u;
L_8081F26: cyc -= 2; r2 = ldr16(r3 + 6);
L_8081F28: cyc -= 2; SUBS(r1, r1, r2);
L_8081F2A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8081F2C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8081F2E: cyc -= 2; r1 &= r4; NZ(r1);
L_8081F30: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8081F32: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8081F34: cyc -= 2; r3 = ldr16(r3 + 8);
L_8081F36: cyc -= 2; SUBS(r2, r2, r3);
L_8081F38: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8081F3A: cyc -= 2; r2 &= r4; NZ(r2);
L_8081F3C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8081F3E: cyc -= 2; r1 |= r2; NZ(r1);
L_8081F40: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081F42: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081F44: cyc -= 2; r2 = rd8(r2 + 0);
L_8081F46: cyc -= 2; r14 = 0x7FFFF4Au;
L_8081F48: cyc -= 2; { u32 t = r14 + 604; r14 = 0x8081F4Bu; pc = t & ~1u; goto out; }
L_8081F4A: cyc -= 2; r0 = rd8(r5 + 13);
L_8081F4C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8081F4E: cyc -= 2; w8(r5 + 13, r0);
L_8081F50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081F52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6964(void)
{
    REGS();
    switch (pc) {
    case 0x8081F60u: goto L_8081F60;
    default: goto bad;
    }
L_8081F60: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8081F62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6965(void)
{
    REGS();
    switch (pc) {
    case 0x8081F64u: goto L_8081F64;
    case 0x8081F66u: goto L_8081F66;
    case 0x8081F68u: goto L_8081F68;
    case 0x8081F6Au: goto L_8081F6A;
    case 0x8081F6Cu: goto L_8081F6C;
    case 0x8081F6Eu: goto L_8081F6E;
    case 0x8081F70u: goto L_8081F70;
    case 0x8081F72u: goto L_8081F72;
    case 0x8081F74u: goto L_8081F74;
    default: goto bad;
    }
L_8081F64: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8081F66: cyc -= 2; r2 = rd8(r0 + 0);
L_8081F68: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8081F6A: cyc -= 2; SUBS(r1, 0u, r1);
L_8081F6C: cyc -= 2; r1 &= r2; NZ(r1);
L_8081F6E: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8081F70: cyc -= 2; r1 |= r2; NZ(r1);
L_8081F72: cyc -= 2; w8(r0 + 0, r1);
L_8081F74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8081F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6966(void)
{
    REGS();
    switch (pc) {
    case 0x8081F78u: goto L_8081F78;
    case 0x8081F7Au: goto L_8081F7A;
    case 0x8081F7Cu: goto L_8081F7C;
    case 0x8081F7Eu: goto L_8081F7E;
    case 0x8081F80u: goto L_8081F80;
    case 0x8081F82u: goto L_8081F82;
    case 0x8081F84u: goto L_8081F84;
    case 0x8081F86u: goto L_8081F86;
    case 0x8081F88u: goto L_8081F88;
    case 0x8081F8Au: goto L_8081F8A;
    case 0x8081F8Cu: goto L_8081F8C;
    case 0x8081F8Eu: goto L_8081F8E;
    case 0x8081F90u: goto L_8081F90;
    case 0x8081F92u: goto L_8081F92;
    case 0x8081F94u: goto L_8081F94;
    case 0x8081F96u: goto L_8081F96;
    case 0x8081F98u: goto L_8081F98;
    case 0x8081F9Au: goto L_8081F9A;
    case 0x8081F9Cu: goto L_8081F9C;
    case 0x8081F9Eu: goto L_8081F9E;
    case 0x8081FA0u: goto L_8081FA0;
    case 0x8081FA2u: goto L_8081FA2;
    case 0x8081FA4u: goto L_8081FA4;
    case 0x8081FA6u: goto L_8081FA6;
    case 0x8081FA8u: goto L_8081FA8;
    case 0x8081FAAu: goto L_8081FAA;
    case 0x8081FACu: goto L_8081FAC;
    case 0x8081FAEu: goto L_8081FAE;
    case 0x8081FB0u: goto L_8081FB0;
    case 0x8081FB2u: goto L_8081FB2;
    case 0x8081FB4u: goto L_8081FB4;
    default: goto bad;
    }
L_8081F78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8081F7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081F7C: cyc -= 2; r14 = 0x8003F80u;
L_8081F7E: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8081F81u; pc = t & ~1u; goto out; }
L_8081F80: cyc -= 2; CMP(r0, 0x2u);
L_8081F82: cyc -= 2; if (fz) goto L_8081F94;
L_8081F84: cyc -= 2; CMP(r0, 0x2u);
L_8081F86: cyc -= 2; if (fc && !fz) goto L_8081F8E;
L_8081F88: cyc -= 2; CMP(r0, 0x1u);
L_8081F8A: cyc -= 2; if (fz) goto L_8081F9A;
L_8081F8C: cyc -= 2; goto L_8081FAC;
L_8081F8E: cyc -= 2; CMP(r0, 0x3u);
L_8081F90: cyc -= 2; if (fz) goto L_8081FA0;
L_8081F92: cyc -= 2; goto L_8081FAC;
L_8081F94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081F96: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8081F98: cyc -= 2; goto L_8081FA4;
L_8081F9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081F9C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8081F9E: cyc -= 2; goto L_8081FA4;
L_8081FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081FA2: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8081FA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8081FA6: cyc -= 2; r14 = 0x80A1FAAu;
L_8081FA8: cyc -= 2; { u32 t = r14 + 542; r14 = 0x8081FABu; pc = t & ~1u; goto out; }
L_8081FAA: cyc -= 2; { pc = 0x8081FBCu; goto out; }
L_8081FAC: cyc -= 2; r1 = 0x3001160u;
L_8081FAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8081FB0: cyc -= 2; r14 = 0x8081FB4u;
L_8081FB2: cyc -= 2; { u32 t = r14 + 632; r14 = 0x8081FB5u; pc = t & ~1u; goto out; }
L_8081FB4: cyc -= 2; { pc = 0x8081FC0u; goto out; }
    pc = 0x8081FB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6967(void)
{
    REGS();
    switch (pc) {
    case 0x8081FBCu: goto L_8081FBC;
    case 0x8081FBEu: goto L_8081FBE;
    case 0x8081FC0u: goto L_8081FC0;
    default: goto bad;
    }
L_8081FBC: cyc -= 2; r14 = 0x805DFC0u;
L_8081FBE: cyc -= 2; { u32 t = r14 + 584; r14 = 0x8081FC1u; pc = t & ~1u; goto out; }
L_8081FC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6968(void)
{
    REGS();
    switch (pc) {
    case 0x8081FC4u: goto L_8081FC4;
    case 0x8081FC6u: goto L_8081FC6;
    case 0x8081FC8u: goto L_8081FC8;
    case 0x8081FCAu: goto L_8081FCA;
    case 0x8081FCCu: goto L_8081FCC;
    case 0x8081FCEu: goto L_8081FCE;
    case 0x8081FD0u: goto L_8081FD0;
    case 0x8081FD2u: goto L_8081FD2;
    case 0x8081FD4u: goto L_8081FD4;
    case 0x8081FD6u: goto L_8081FD6;
    case 0x8081FD8u: goto L_8081FD8;
    case 0x8081FDAu: goto L_8081FDA;
    case 0x8081FDCu: goto L_8081FDC;
    case 0x8081FDEu: goto L_8081FDE;
    default: goto bad;
    }
L_8081FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8081FC6: cyc -= 2; r14 = 0x805DFCAu;
L_8081FC8: cyc -= 2; { u32 t = r14 + 574; r14 = 0x8081FCBu; pc = t & ~1u; goto out; }
L_8081FCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8081FCE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8081FD0: cyc -= 2; r0 = 0x3003F80u;
L_8081FD2: cyc -= 2; r0 = rd8(r0 + 5);
L_8081FD4: cyc -= 2; CMP(r0, 0x0u);
L_8081FD6: cyc -= 2; if (!fz) goto L_8081FDE;
L_8081FD8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8081FDA: cyc -= 2; r14 = 0x8081FDEu;
L_8081FDC: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8081FDFu; pc = t & ~1u; goto out; }
L_8081FDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6969(void)
{
    REGS();
    switch (pc) {
    case 0x8081FE4u: goto L_8081FE4;
    case 0x8081FE6u: goto L_8081FE6;
    case 0x8081FE8u: goto L_8081FE8;
    case 0x8081FEAu: goto L_8081FEA;
    case 0x8081FECu: goto L_8081FEC;
    default: goto bad;
    }
L_8081FE4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8081FE6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8081FE8: cyc -= 2; w8(r0 + 12, r1);
L_8081FEA: cyc -= 2; w8(r0 + 13, r2);
L_8081FEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8081FEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6970(void)
{
    REGS();
    switch (pc) {
    case 0x8081FF0u: goto L_8081FF0;
    case 0x8081FF2u: goto L_8081FF2;
    case 0x8081FF4u: goto L_8081FF4;
    case 0x8081FF6u: goto L_8081FF6;
    case 0x8081FF8u: goto L_8081FF8;
    case 0x8081FFAu: goto L_8081FFA;
    case 0x8081FFCu: goto L_8081FFC;
    case 0x8081FFEu: goto L_8081FFE;
    case 0x8082000u: goto L_8082000;
    case 0x8082002u: goto L_8082002;
    case 0x8082004u: goto L_8082004;
    case 0x8082006u: goto L_8082006;
    case 0x8082008u: goto L_8082008;
    case 0x808200Au: goto L_808200A;
    case 0x808200Cu: goto L_808200C;
    case 0x808200Eu: goto L_808200E;
    case 0x8082010u: goto L_8082010;
    case 0x8082012u: goto L_8082012;
    case 0x8082014u: goto L_8082014;
    case 0x8082016u: goto L_8082016;
    case 0x8082018u: goto L_8082018;
    case 0x808201Au: goto L_808201A;
    case 0x808201Cu: goto L_808201C;
    case 0x808201Eu: goto L_808201E;
    case 0x8082020u: goto L_8082020;
    case 0x8082022u: goto L_8082022;
    case 0x8082024u: goto L_8082024;
    case 0x8082026u: goto L_8082026;
    case 0x8082028u: goto L_8082028;
    case 0x808202Au: goto L_808202A;
    case 0x808202Cu: goto L_808202C;
    case 0x808202Eu: goto L_808202E;
    case 0x8082030u: goto L_8082030;
    case 0x8082032u: goto L_8082032;
    case 0x8082034u: goto L_8082034;
    case 0x8082036u: goto L_8082036;
    case 0x8082038u: goto L_8082038;
    case 0x808203Au: goto L_808203A;
    case 0x808203Cu: goto L_808203C;
    case 0x808203Eu: goto L_808203E;
    case 0x8082040u: goto L_8082040;
    case 0x8082042u: goto L_8082042;
    case 0x8082044u: goto L_8082044;
    case 0x8082046u: goto L_8082046;
    case 0x8082048u: goto L_8082048;
    case 0x808204Au: goto L_808204A;
    case 0x808204Cu: goto L_808204C;
    case 0x808204Eu: goto L_808204E;
    case 0x8082050u: goto L_8082050;
    case 0x8082052u: goto L_8082052;
    case 0x8082054u: goto L_8082054;
    case 0x8082056u: goto L_8082056;
    case 0x8082058u: goto L_8082058;
    case 0x808205Au: goto L_808205A;
    case 0x808205Cu: goto L_808205C;
    case 0x808205Eu: goto L_808205E;
    case 0x8082060u: goto L_8082060;
    case 0x8082062u: goto L_8082062;
    case 0x8082064u: goto L_8082064;
    case 0x8082066u: goto L_8082066;
    case 0x8082068u: goto L_8082068;
    case 0x808206Au: goto L_808206A;
    case 0x808206Cu: goto L_808206C;
    case 0x808206Eu: goto L_808206E;
    case 0x8082070u: goto L_8082070;
    case 0x8082072u: goto L_8082072;
    case 0x8082074u: goto L_8082074;
    case 0x8082076u: goto L_8082076;
    case 0x8082078u: goto L_8082078;
    case 0x808207Au: goto L_808207A;
    case 0x808207Cu: goto L_808207C;
    default: goto bad;
    }
L_8081FF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8081FF2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8081FF4: cyc -= 2; r14 = 0x8003FF8u;
L_8081FF6: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8081FF9u; pc = t & ~1u; goto out; }
L_8081FF8: cyc -= 2; r0 = rd8(r5 + 14);
L_8081FFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8081FFC: cyc -= 2; w8(r5 + 14, r0);
L_8081FFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082000: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8082002: cyc -= 2; CMP(r0, 0xFFu);
L_8082004: cyc -= 2; if (fz) goto L_8082014;
L_8082006: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082008: cyc -= 2; r14 = 0x806F00Cu;
L_808200A: cyc -= 2; { u32 t = r14 + 208; r14 = 0x808200Du; pc = t & ~1u; goto out; }
L_808200C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808200E: cyc -= 2; r14 = 0x8016012u;
L_8082010: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x8082013u; pc = t & ~1u; goto out; }
L_8082012: cyc -= 2; { pc = 0x80820B8u; goto out; }
L_8082014: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082016: cyc -= 2; r14 = 0x800401Au;
L_8082018: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x808201Bu; pc = t & ~1u; goto out; }
L_808201A: cyc -= 2; CMP(r0, 0x0u);
L_808201C: cyc -= 2; if (!fz) { pc = 0x80820B8u; goto out; }
L_808201E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082020: cyc -= 2; w8(r5 + 12, r0);
L_8082022: cyc -= 2; r0 = 0x3003F80u;
L_8082024: cyc -= 2; r0 = ldr32(r0 + 48);
L_8082026: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8082028: cyc -= 2; r0 &= r1; NZ(r0);
L_808202A: cyc -= 2; CMP(r0, 0x0u);
L_808202C: cyc -= 2; if (fz) goto L_8082034;
L_808202E: cyc -= 2; r0 = ldr16(r5 + 36);
L_8082030: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8082032: cyc -= 2; w16(r5 + 36, r0);
L_8082034: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8082036: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8082038: cyc -= 2; r2 = 0x3000BF0u;
L_808203A: cyc -= 2; r1 = ldr16(r2 + 6);
L_808203C: cyc -= 2; SUBS(r0, r0, r1);
L_808203E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8082040: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8082042: cyc -= 2; r0 &= r3; NZ(r0);
L_8082044: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8082046: cyc -= 2; r1 = ldrsh(r5 + r4);
L_8082048: cyc -= 2; r2 = ldr16(r2 + 8);
L_808204A: cyc -= 2; SUBS(r1, r1, r2);
L_808204C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_808204E: cyc -= 2; r1 &= r3; NZ(r1);
L_8082050: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8082052: cyc -= 2; r0 |= r1; NZ(r0);
L_8082054: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8082056: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8082058: cyc -= 2; r1 = rd8(r4 + 0);
L_808205A: cyc -= 2; r14 = 0x800005Eu;
L_808205C: cyc -= 2; { u32 t = r14 + 452; r14 = 0x808205Fu; pc = t & ~1u; goto out; }
L_808205E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8082060: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8082062: cyc -= 2; w16(r1 + 0, r0);
L_8082064: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082066: cyc -= 2; r14 = 0x800006Au;
L_8082068: cyc -= 2; { u32 t = r14 + 638; r14 = 0x808206Bu; pc = t & ~1u; goto out; }
L_808206A: cyc -= 2; ADDS(r6, r4, 0x0u);
L_808206C: cyc -= 2; CMP(r0, 0x72u);
L_808206E: cyc -= 2; if (fc && !fz) { pc = 0x8082088u; goto out; }
L_8082070: cyc -= 2; CMP(r0, 0x71u);
L_8082072: cyc -= 2; if (!fc) { pc = 0x8082088u; goto out; }
L_8082074: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082076: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8082078: cyc -= 2; r14 = 0x808207Cu;
L_808207A: cyc -= 2; { u32 t = r14 + 432; r14 = 0x808207Du; pc = t & ~1u; goto out; }
L_808207C: cyc -= 2; { pc = 0x80820B8u; goto out; }
    pc = 0x808207Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6971(void)
{
    REGS();
    switch (pc) {
    case 0x8082088u: goto L_8082088;
    case 0x808208Au: goto L_808208A;
    case 0x808208Cu: goto L_808208C;
    case 0x808208Eu: goto L_808208E;
    case 0x8082090u: goto L_8082090;
    case 0x8082092u: goto L_8082092;
    case 0x8082094u: goto L_8082094;
    case 0x8082096u: goto L_8082096;
    case 0x8082098u: goto L_8082098;
    case 0x808209Au: goto L_808209A;
    case 0x808209Cu: goto L_808209C;
    case 0x808209Eu: goto L_808209E;
    case 0x80820A0u: goto L_80820A0;
    case 0x80820A2u: goto L_80820A2;
    case 0x80820A4u: goto L_80820A4;
    case 0x80820A6u: goto L_80820A6;
    case 0x80820A8u: goto L_80820A8;
    case 0x80820AAu: goto L_80820AA;
    case 0x80820ACu: goto L_80820AC;
    case 0x80820AEu: goto L_80820AE;
    case 0x80820B0u: goto L_80820B0;
    case 0x80820B2u: goto L_80820B2;
    case 0x80820B4u: goto L_80820B4;
    case 0x80820B6u: goto L_80820B6;
    case 0x80820B8u: goto L_80820B8;
    default: goto bad;
    }
L_8082088: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808208A: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_808208C: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_808208E: cyc -= 2; r1 = ldrsh(r5 + r7);
L_8082090: cyc -= 2; r3 = 0x3000BF0u;
L_8082092: cyc -= 2; r2 = ldr16(r3 + 6);
L_8082094: cyc -= 2; SUBS(r1, r1, r2);
L_8082096: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8082098: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_808209A: cyc -= 2; r1 &= r4; NZ(r1);
L_808209C: cyc -= 2; r7 = 0x32u; NZ(r7);
L_808209E: cyc -= 2; r2 = ldrsh(r5 + r7);
L_80820A0: cyc -= 2; r3 = ldr16(r3 + 8);
L_80820A2: cyc -= 2; SUBS(r2, r2, r3);
L_80820A4: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80820A6: cyc -= 2; r2 &= r4; NZ(r2);
L_80820A8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80820AA: cyc -= 2; r1 |= r2; NZ(r1);
L_80820AC: cyc -= 2; r2 = rd8(r6 + 0);
L_80820AE: cyc -= 2; r14 = 0x80000B2u;
L_80820B0: cyc -= 2; { u32 t = r14 + 244; r14 = 0x80820B3u; pc = t & ~1u; goto out; }
L_80820B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80820B4: cyc -= 2; r14 = 0x80780B8u;
L_80820B6: cyc -= 2; { u32 t = r14 + 676; r14 = 0x80820B9u; pc = t & ~1u; goto out; }
L_80820B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80820BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6972(void)
{
    REGS();
    switch (pc) {
    case 0x80820C0u: goto L_80820C0;
    case 0x80820C2u: goto L_80820C2;
    case 0x80820C4u: goto L_80820C4;
    case 0x80820C6u: goto L_80820C6;
    case 0x80820C8u: goto L_80820C8;
    case 0x80820CAu: goto L_80820CA;
    case 0x80820CCu: goto L_80820CC;
    case 0x80820CEu: goto L_80820CE;
    case 0x80820D0u: goto L_80820D0;
    default: goto bad;
    }
L_80820C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80820C2: cyc -= 2; r2 = 0x811E80Cu;
L_80820C4: cyc -= 2; r1 = rd8(r0 + 13);
L_80820C6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80820C8: cyc -= 2; ADDS(r1, r1, r2);
L_80820CA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80820CC: cyc -= 2; r14 = 0x80000D0u;
L_80820CE: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80820D1u; pc = t & ~1u; goto out; }
L_80820D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80820D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6973(void)
{
    REGS();
    switch (pc) {
    case 0x80820D8u: goto L_80820D8;
    case 0x80820DAu: goto L_80820DA;
    case 0x80820DCu: goto L_80820DC;
    case 0x80820DEu: goto L_80820DE;
    case 0x80820E0u: goto L_80820E0;
    case 0x80820E2u: goto L_80820E2;
    case 0x80820E4u: goto L_80820E4;
    default: goto bad;
    }
L_80820D8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80820DA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80820DC: cyc -= 2; w8(r0 + 13, r1);
L_80820DE: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80820E0: cyc -= 2; w8(r0 + 29, r1);
L_80820E2: cyc -= 2; w8(r0 + 14, r2);
L_80820E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80820E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6974(void)
{
    REGS();
    switch (pc) {
    case 0x80820E8u: goto L_80820E8;
    case 0x80820EAu: goto L_80820EA;
    case 0x80820ECu: goto L_80820EC;
    case 0x80820EEu: goto L_80820EE;
    case 0x80820F0u: goto L_80820F0;
    case 0x80820F2u: goto L_80820F2;
    case 0x80820F4u: goto L_80820F4;
    case 0x80820F6u: goto L_80820F6;
    case 0x80820F8u: goto L_80820F8;
    case 0x80820FAu: goto L_80820FA;
    case 0x80820FCu: goto L_80820FC;
    case 0x80820FEu: goto L_80820FE;
    case 0x8082100u: goto L_8082100;
    case 0x8082102u: goto L_8082102;
    case 0x8082104u: goto L_8082104;
    case 0x8082106u: goto L_8082106;
    case 0x8082108u: goto L_8082108;
    case 0x808210Au: goto L_808210A;
    case 0x808210Cu: goto L_808210C;
    case 0x808210Eu: goto L_808210E;
    case 0x8082110u: goto L_8082110;
    case 0x8082112u: goto L_8082112;
    case 0x8082114u: goto L_8082114;
    case 0x8082116u: goto L_8082116;
    case 0x8082118u: goto L_8082118;
    case 0x808211Au: goto L_808211A;
    case 0x808211Cu: goto L_808211C;
    case 0x808211Eu: goto L_808211E;
    case 0x8082120u: goto L_8082120;
    case 0x8082122u: goto L_8082122;
    case 0x8082124u: goto L_8082124;
    case 0x8082126u: goto L_8082126;
    case 0x8082128u: goto L_8082128;
    case 0x808212Au: goto L_808212A;
    case 0x808212Cu: goto L_808212C;
    case 0x808212Eu: goto L_808212E;
    case 0x8082130u: goto L_8082130;
    case 0x8082132u: goto L_8082132;
    case 0x8082134u: goto L_8082134;
    case 0x8082136u: goto L_8082136;
    case 0x8082138u: goto L_8082138;
    case 0x808213Au: goto L_808213A;
    case 0x808213Cu: goto L_808213C;
    case 0x808213Eu: goto L_808213E;
    case 0x8082140u: goto L_8082140;
    default: goto bad;
    }
L_80820E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80820EA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80820EC: cyc -= 2; r0 = 0x3003F80u;
L_80820EE: cyc -= 2; r1 = rd8(r0 + 28);
L_80820F0: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80820F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80820F4: cyc -= 2; CMP(r0, 0x1u);
L_80820F6: cyc -= 2; if (!fz) goto L_8082106;
L_80820F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80820FA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80820FC: cyc -= 2; r1 = rd8(r0 + 0);
L_80820FE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8082100: cyc -= 2; r0 &= r1; NZ(r0);
L_8082102: cyc -= 2; CMP(r0, 0x13u);
L_8082104: cyc -= 2; if (fz) { pc = 0x808214Cu; goto out; }
L_8082106: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8082108: cyc -= 2; ADDS(r1, r1, 0x62u);
L_808210A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808210C: cyc -= 2; w8(r1 + 0, r0);
L_808210E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082110: cyc -= 2; w8(r5 + 12, r0);
L_8082112: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082114: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8082116: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8082118: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808211A: cyc -= 2; r3 = 0x3000BF0u;
L_808211C: cyc -= 2; r2 = ldr16(r3 + 6);
L_808211E: cyc -= 2; SUBS(r1, r1, r2);
L_8082120: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8082122: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8082124: cyc -= 2; r1 &= r4; NZ(r1);
L_8082126: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8082128: cyc -= 2; r2 = ldrsh(r5 + r6);
L_808212A: cyc -= 2; r3 = ldr16(r3 + 8);
L_808212C: cyc -= 2; SUBS(r2, r2, r3);
L_808212E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8082130: cyc -= 2; r2 &= r4; NZ(r2);
L_8082132: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8082134: cyc -= 2; r1 |= r2; NZ(r1);
L_8082136: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8082138: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808213A: cyc -= 2; r2 = rd8(r2 + 0);
L_808213C: cyc -= 2; r14 = 0x8000140u;
L_808213E: cyc -= 2; { u32 t = r14 + 102; r14 = 0x8082141u; pc = t & ~1u; goto out; }
L_8082140: cyc -= 2; { pc = 0x8082152u; goto out; }
    pc = 0x8082142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6975(void)
{
    REGS();
    switch (pc) {
    case 0x808214Cu: goto L_808214C;
    case 0x808214Eu: goto L_808214E;
    case 0x8082150u: goto L_8082150;
    case 0x8082152u: goto L_8082152;
    case 0x8082154u: goto L_8082154;
    case 0x8082156u: goto L_8082156;
    case 0x8082158u: goto L_8082158;
    case 0x808215Au: goto L_808215A;
    case 0x808215Cu: goto L_808215C;
    case 0x808215Eu: goto L_808215E;
    case 0x8082160u: goto L_8082160;
    case 0x8082162u: goto L_8082162;
    case 0x8082164u: goto L_8082164;
    case 0x8082166u: goto L_8082166;
    case 0x8082168u: goto L_8082168;
    case 0x808216Au: goto L_808216A;
    case 0x808216Cu: goto L_808216C;
    case 0x808216Eu: goto L_808216E;
    case 0x8082170u: goto L_8082170;
    case 0x8082172u: goto L_8082172;
    case 0x8082174u: goto L_8082174;
    case 0x8082176u: goto L_8082176;
    case 0x8082178u: goto L_8082178;
    case 0x808217Au: goto L_808217A;
    case 0x808217Cu: goto L_808217C;
    case 0x808217Eu: goto L_808217E;
    case 0x8082180u: goto L_8082180;
    case 0x8082182u: goto L_8082182;
    case 0x8082184u: goto L_8082184;
    case 0x8082186u: goto L_8082186;
    case 0x8082188u: goto L_8082188;
    case 0x808218Au: goto L_808218A;
    case 0x808218Cu: goto L_808218C;
    case 0x808218Eu: goto L_808218E;
    case 0x8082190u: goto L_8082190;
    case 0x8082192u: goto L_8082192;
    case 0x8082194u: goto L_8082194;
    case 0x8082196u: goto L_8082196;
    case 0x8082198u: goto L_8082198;
    case 0x808219Au: goto L_808219A;
    case 0x808219Cu: goto L_808219C;
    case 0x808219Eu: goto L_808219E;
    case 0x80821A0u: goto L_80821A0;
    case 0x80821A2u: goto L_80821A2;
    case 0x80821A4u: goto L_80821A4;
    case 0x80821A6u: goto L_80821A6;
    case 0x80821A8u: goto L_80821A8;
    case 0x80821AAu: goto L_80821AA;
    case 0x80821ACu: goto L_80821AC;
    case 0x80821AEu: goto L_80821AE;
    case 0x80821B0u: goto L_80821B0;
    case 0x80821B2u: goto L_80821B2;
    case 0x80821B4u: goto L_80821B4;
    case 0x80821B6u: goto L_80821B6;
    case 0x80821B8u: goto L_80821B8;
    case 0x80821BAu: goto L_80821BA;
    case 0x80821BCu: goto L_80821BC;
    case 0x80821BEu: goto L_80821BE;
    case 0x80821C0u: goto L_80821C0;
    case 0x80821C2u: goto L_80821C2;
    default: goto bad;
    }
L_808214C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808214E: cyc -= 2; r14 = 0x806E152u;
L_8082150: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x8082153u; pc = t & ~1u; goto out; }
L_8082152: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082154: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8082156: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8082158: cyc -= 2; r1 = rd8(r5 + 14);
L_808215A: cyc -= 2; CMP(r1, 0x0u);
L_808215C: cyc -= 2; if (!fz) goto L_80821A0;
L_808215E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082160: cyc -= 2; w8(r5 + 14, r0);
L_8082162: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082164: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8082166: cyc -= 2; w8(r0 + 0, r1);
L_8082168: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808216A: cyc -= 2; ADDS(r1, r1, 0x63u);
L_808216C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_808216E: cyc -= 2; w8(r1 + 0, r0);
L_8082170: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082172: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8082174: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082176: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8082178: cyc -= 2; r1 = ldrsh(r5 + r2);
L_808217A: cyc -= 2; r3 = 0x3000BF0u;
L_808217C: cyc -= 2; r2 = ldr16(r3 + 6);
L_808217E: cyc -= 2; SUBS(r1, r1, r2);
L_8082180: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8082182: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8082184: cyc -= 2; r1 &= r4; NZ(r1);
L_8082186: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8082188: cyc -= 2; r2 = ldrsh(r5 + r6);
L_808218A: cyc -= 2; r3 = ldr16(r3 + 8);
L_808218C: cyc -= 2; SUBS(r2, r2, r3);
L_808218E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8082190: cyc -= 2; r2 &= r4; NZ(r2);
L_8082192: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8082194: cyc -= 2; r1 |= r2; NZ(r1);
L_8082196: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8082198: cyc -= 2; ADDS(r2, r2, 0x38u);
L_808219A: cyc -= 2; r2 = rd8(r2 + 0);
L_808219C: cyc -= 2; r14 = 0x80001A0u;
L_808219E: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80821A1u; pc = t & ~1u; goto out; }
L_80821A0: cyc -= 2; r0 = 0x3003F80u;
L_80821A2: cyc -= 2; r1 = rd8(r0 + 28);
L_80821A4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80821A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80821A8: cyc -= 2; CMP(r0, 0x1u);
L_80821AA: cyc -= 2; if (!fz) goto L_80821BA;
L_80821AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80821AE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80821B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80821B2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80821B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80821B6: cyc -= 2; CMP(r0, 0x13u);
L_80821B8: cyc -= 2; if (fz) { pc = 0x80821CCu; goto out; }
L_80821BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80821BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80821BE: cyc -= 2; r14 = 0x80821C2u;
L_80821C0: cyc -= 2; { u32 t = r14 + 106; r14 = 0x80821C3u; pc = t & ~1u; goto out; }
L_80821C2: cyc -= 2; { pc = 0x80821D2u; goto out; }
    pc = 0x80821C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6976(void)
{
    REGS();
    switch (pc) {
    case 0x80821CCu: goto L_80821CC;
    case 0x80821CEu: goto L_80821CE;
    case 0x80821D0u: goto L_80821D0;
    case 0x80821D2u: goto L_80821D2;
    case 0x80821D4u: goto L_80821D4;
    case 0x80821D6u: goto L_80821D6;
    case 0x80821D8u: goto L_80821D8;
    case 0x80821DAu: goto L_80821DA;
    case 0x80821DCu: goto L_80821DC;
    case 0x80821DEu: goto L_80821DE;
    case 0x80821E0u: goto L_80821E0;
    case 0x80821E2u: goto L_80821E2;
    case 0x80821E4u: goto L_80821E4;
    case 0x80821E6u: goto L_80821E6;
    case 0x80821E8u: goto L_80821E8;
    default: goto bad;
    }
L_80821CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80821CE: cyc -= 2; r14 = 0x806E1D2u;
L_80821D0: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x80821D3u; pc = t & ~1u; goto out; }
L_80821D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80821D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80821D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80821D8: cyc -= 2; r0 = 0x3003F80u;
L_80821DA: cyc -= 2; r0 = rd8(r0 + 28);
L_80821DC: cyc -= 2; CMP(r0, 0x0u);
L_80821DE: cyc -= 2; if (!fz) goto L_80821E8;
L_80821E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80821E2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80821E4: cyc -= 2; r14 = 0x80821E8u;
L_80821E6: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80821E9u; pc = t & ~1u; goto out; }
L_80821E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80821EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6977(void)
{
    REGS();
    switch (pc) {
    case 0x80821F0u: goto L_80821F0;
    default: goto bad;
    }
L_80821F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80821F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6978(void)
{
    REGS();
    switch (pc) {
    case 0x80821F4u: goto L_80821F4;
    case 0x80821F6u: goto L_80821F6;
    case 0x80821F8u: goto L_80821F8;
    case 0x80821FAu: goto L_80821FA;
    case 0x80821FCu: goto L_80821FC;
    default: goto bad;
    }
L_80821F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80821F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80821F8: cyc -= 2; r14 = 0x80821FCu;
L_80821FA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80821FDu; pc = t & ~1u; goto out; }
L_80821FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80821FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6979(void)
{
    REGS();
    switch (pc) {
    case 0x8082200u: goto L_8082200;
    case 0x8082202u: goto L_8082202;
    case 0x8082204u: goto L_8082204;
    case 0x8082206u: goto L_8082206;
    case 0x8082208u: goto L_8082208;
    case 0x808220Au: goto L_808220A;
    case 0x808220Cu: goto L_808220C;
    case 0x808220Eu: goto L_808220E;
    case 0x8082210u: goto L_8082210;
    case 0x8082212u: goto L_8082212;
    case 0x8082214u: goto L_8082214;
    case 0x8082216u: goto L_8082216;
    case 0x8082218u: goto L_8082218;
    case 0x808221Au: goto L_808221A;
    case 0x808221Cu: goto L_808221C;
    case 0x808221Eu: goto L_808221E;
    case 0x8082220u: goto L_8082220;
    case 0x8082222u: goto L_8082222;
    case 0x8082224u: goto L_8082224;
    case 0x8082226u: goto L_8082226;
    case 0x8082228u: goto L_8082228;
    default: goto bad;
    }
L_8082200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082202: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082204: cyc -= 2; r0 = ldr32(r4 + 32);
L_8082206: cyc -= 2; CMP(r0, 0x0u);
L_8082208: cyc -= 2; if (fn == fv) goto L_8082212;
L_808220A: cyc -= 2; r0 = rd8(r4 + 24);
L_808220C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_808220E: cyc -= 2; r0 |= r1; NZ(r0);
L_8082210: cyc -= 2; w8(r4 + 24, r0);
L_8082212: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8082214: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8082216: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082218: cyc -= 2; r14 = 0x800321Cu;
L_808221A: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x808221Du; pc = t & ~1u; goto out; }
L_808221C: cyc -= 2; CMP(r0, 0x0u);
L_808221E: cyc -= 2; if (!fz) goto L_8082228;
L_8082220: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082222: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8082224: cyc -= 2; r14 = 0x8082228u;
L_8082226: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8082229u; pc = t & ~1u; goto out; }
L_8082228: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808222Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6980(void)
{
    REGS();
    switch (pc) {
    case 0x808222Cu: goto L_808222C;
    case 0x808222Eu: goto L_808222E;
    case 0x8082230u: goto L_8082230;
    case 0x8082232u: goto L_8082232;
    case 0x8082234u: goto L_8082234;
    case 0x8082236u: goto L_8082236;
    case 0x8082238u: goto L_8082238;
    case 0x808223Au: goto L_808223A;
    case 0x808223Cu: goto L_808223C;
    case 0x808223Eu: goto L_808223E;
    case 0x8082240u: goto L_8082240;
    case 0x8082242u: goto L_8082242;
    case 0x8082244u: goto L_8082244;
    case 0x8082246u: goto L_8082246;
    case 0x8082248u: goto L_8082248;
    case 0x808224Au: goto L_808224A;
    case 0x808224Cu: goto L_808224C;
    case 0x808224Eu: goto L_808224E;
    case 0x8082250u: goto L_8082250;
    case 0x8082252u: goto L_8082252;
    case 0x8082254u: goto L_8082254;
    case 0x8082256u: goto L_8082256;
    case 0x8082258u: goto L_8082258;
    case 0x808225Au: goto L_808225A;
    case 0x808225Cu: goto L_808225C;
    case 0x808225Eu: goto L_808225E;
    case 0x8082260u: goto L_8082260;
    case 0x8082262u: goto L_8082262;
    case 0x8082264u: goto L_8082264;
    default: goto bad;
    }
L_808222C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808222E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082230: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8082232: cyc -= 2; r1 = rd8(r4 + 10);
L_8082234: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8082236: cyc -= 2; r2 = rd8(r0 + 0);
L_8082238: cyc -= 2; r3 = rd8(r4 + 11);
L_808223A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808223C: cyc -= 2; r14 = 0x8082240u;
L_808223E: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8082241u; pc = t & ~1u; goto out; }
L_8082240: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8082242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082244: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8082246: cyc -= 2; r14 = 0x80A124Au;
L_8082248: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x808224Bu; pc = t & ~1u; goto out; }
L_808224A: cyc -= 2; CMP(r0, 0x0u);
L_808224C: cyc -= 2; if (fz) goto L_8082250;
L_808224E: cyc -= 2; w32(r0 + 80, r5);
L_8082250: cyc -= 2; r0 = rd8(r4 + 11);
L_8082252: cyc -= 2; CMP(r0, 0x1u);
L_8082254: cyc -= 2; if (!fz) goto L_8082260;
L_8082256: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082258: cyc -= 2; ADDS(r0, r0, 0x86u);
L_808225A: cyc -= 2; r0 = ldr16(r0 + 0);
L_808225C: cyc -= 2; r14 = 0x807C260u;
L_808225E: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8082261u; pc = t & ~1u; goto out; }
L_8082260: cyc -= 2; r14 = 0x805D264u;
L_8082262: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x8082265u; pc = t & ~1u; goto out; }
L_8082264: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082266u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6981(void)
{
    REGS();
    switch (pc) {
    case 0x8082268u: goto L_8082268;
    case 0x808226Au: goto L_808226A;
    case 0x808226Cu: goto L_808226C;
    case 0x808226Eu: goto L_808226E;
    case 0x8082270u: goto L_8082270;
    case 0x8082272u: goto L_8082272;
    case 0x8082274u: goto L_8082274;
    case 0x8082276u: goto L_8082276;
    case 0x8082278u: goto L_8082278;
    case 0x808227Au: goto L_808227A;
    case 0x808227Cu: goto L_808227C;
    case 0x808227Eu: goto L_808227E;
    case 0x8082280u: goto L_8082280;
    case 0x8082282u: goto L_8082282;
    case 0x8082284u: goto L_8082284;
    case 0x8082286u: goto L_8082286;
    case 0x8082288u: goto L_8082288;
    case 0x808228Au: goto L_808228A;
    case 0x808228Cu: goto L_808228C;
    case 0x808228Eu: goto L_808228E;
    case 0x8082290u: goto L_8082290;
    case 0x8082292u: goto L_8082292;
    case 0x8082294u: goto L_8082294;
    case 0x8082296u: goto L_8082296;
    case 0x8082298u: goto L_8082298;
    case 0x808229Au: goto L_808229A;
    case 0x808229Cu: goto L_808229C;
    case 0x808229Eu: goto L_808229E;
    case 0x80822A0u: goto L_80822A0;
    case 0x80822A2u: goto L_80822A2;
    case 0x80822A4u: goto L_80822A4;
    case 0x80822A6u: goto L_80822A6;
    case 0x80822A8u: goto L_80822A8;
    case 0x80822AAu: goto L_80822AA;
    case 0x80822ACu: goto L_80822AC;
    case 0x80822AEu: goto L_80822AE;
    case 0x80822B0u: goto L_80822B0;
    case 0x80822B2u: goto L_80822B2;
    case 0x80822B4u: goto L_80822B4;
    case 0x80822B6u: goto L_80822B6;
    case 0x80822B8u: goto L_80822B8;
    default: goto bad;
    }
L_8082268: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808226A: cyc -= 2; r7 = r8_;
L_808226C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808226E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8082270: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8082272: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8082274: cyc -= 2; r8_ = r3;
L_8082276: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8082278: cyc -= 2; CMP(r4, 0x0u);
L_808227A: cyc -= 2; if (fz) goto L_8082282;
L_808227C: cyc -= 2; CMP(r4, 0xFFu);
L_808227E: cyc -= 2; if (!fz) goto L_8082286;
L_8082280: cyc -= 2; goto L_80822B2;
L_8082282: cyc -= 2; r6 = 0x80u; NZ(r6);
L_8082284: cyc -= 2; goto L_80822B2;
L_8082286: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8082288: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808228A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808228C: cyc -= 2; ADDS(r3, r5, 0x0u);
L_808228E: cyc -= 2; r14 = 0x80A1292u;
L_8082290: cyc -= 2; { u32 t = r14 + 3858; r14 = 0x8082293u; pc = t & ~1u; goto out; }
L_8082292: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8082294: cyc -= 2; CMP(r2, 0x0u);
L_8082296: cyc -= 2; if (fz) goto L_80822B2;
L_8082298: cyc -= 2; r0 = r8_;
L_808229A: cyc -= 2; CMP(r0, 0x2u);
L_808229C: cyc -= 2; if (!fz) goto L_80822B0;
L_808229E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80822A0: cyc -= 2; w8(r2 + 14, r0);
L_80822A2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80822A4: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80822A6: cyc -= 2; r1 = ldr16(r0 + 0);
L_80822A8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80822AA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80822AC: cyc -= 2; w16(r0 + 0, r1);
L_80822AE: cyc -= 2; goto L_80822B2;
L_80822B0: cyc -= 2; w8(r2 + 14, r6);
L_80822B2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80822B4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80822B6: cyc -= 2; r8_ = r3;
L_80822B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80822BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6982(void)
{
    REGS();
    switch (pc) {
    case 0x80822BCu: goto L_80822BC;
    case 0x80822BEu: goto L_80822BE;
    case 0x80822C0u: goto L_80822C0;
    case 0x80822C2u: goto L_80822C2;
    case 0x80822C4u: goto L_80822C4;
    case 0x80822C6u: goto L_80822C6;
    case 0x80822C8u: goto L_80822C8;
    case 0x80822CAu: goto L_80822CA;
    case 0x80822CCu: goto L_80822CC;
    default: goto bad;
    }
L_80822BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80822BE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80822C0: cyc -= 2; r1 = rd8(r2 + 16);
L_80822C2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80822C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80822C6: cyc -= 2; CMP(r0, 0x0u);
L_80822C8: cyc -= 2; if (fz) { pc = 0x80822D4u; goto out; }
L_80822CA: cyc -= 2; r0 = 0x811E8A4u;
L_80822CC: cyc -= 2; { pc = 0x80822DCu; goto out; }
    pc = 0x80822CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6983(void)
{
    REGS();
    switch (pc) {
    case 0x80822D4u: goto L_80822D4;
    case 0x80822D6u: goto L_80822D6;
    case 0x80822D8u: goto L_80822D8;
    case 0x80822DAu: goto L_80822DA;
    case 0x80822DCu: goto L_80822DC;
    case 0x80822DEu: goto L_80822DE;
    case 0x80822E0u: goto L_80822E0;
    case 0x80822E2u: goto L_80822E2;
    case 0x80822E4u: goto L_80822E4;
    case 0x80822E6u: goto L_80822E6;
    case 0x80822E8u: goto L_80822E8;
    case 0x80822EAu: goto L_80822EA;
    default: goto bad;
    }
L_80822D4: cyc -= 2; r0 = rd8(r2 + 10);
L_80822D6: cyc -= 2; CMP(r0, 0x0u);
L_80822D8: cyc -= 2; if (!fz) { pc = 0x80822F0u; goto out; }
L_80822DA: cyc -= 2; r0 = 0x811E894u;
L_80822DC: cyc -= 2; r1 = rd8(r2 + 12);
L_80822DE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80822E0: cyc -= 2; ADDS(r1, r1, r0);
L_80822E2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80822E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80822E6: cyc -= 2; r14 = 0x80002EAu;
L_80822E8: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x80822EBu; pc = t & ~1u; goto out; }
L_80822EA: cyc -= 2; { pc = 0x8082300u; goto out; }
    pc = 0x80822ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6984(void)
{
    REGS();
    switch (pc) {
    case 0x80822F0u: goto L_80822F0;
    case 0x80822F2u: goto L_80822F2;
    case 0x80822F4u: goto L_80822F4;
    case 0x80822F6u: goto L_80822F6;
    case 0x80822F8u: goto L_80822F8;
    case 0x80822FAu: goto L_80822FA;
    case 0x80822FCu: goto L_80822FC;
    case 0x80822FEu: goto L_80822FE;
    case 0x8082300u: goto L_8082300;
    default: goto bad;
    }
L_80822F0: cyc -= 2; r0 = 0x811E89Cu;
L_80822F2: cyc -= 2; r1 = rd8(r2 + 12);
L_80822F4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80822F6: cyc -= 2; ADDS(r1, r1, r0);
L_80822F8: cyc -= 2; r1 = ldr32(r1 + 0);
L_80822FA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80822FC: cyc -= 2; r14 = 0x8000300u;
L_80822FE: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x8082301u; pc = t & ~1u; goto out; }
L_8082300: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6985(void)
{
    REGS();
    switch (pc) {
    case 0x8082308u: goto L_8082308;
    case 0x808230Au: goto L_808230A;
    case 0x808230Cu: goto L_808230C;
    case 0x808230Eu: goto L_808230E;
    case 0x8082310u: goto L_8082310;
    case 0x8082312u: goto L_8082312;
    case 0x8082314u: goto L_8082314;
    case 0x8082316u: goto L_8082316;
    case 0x8082318u: goto L_8082318;
    case 0x808231Au: goto L_808231A;
    case 0x808231Cu: goto L_808231C;
    case 0x808231Eu: goto L_808231E;
    case 0x8082320u: goto L_8082320;
    case 0x8082322u: goto L_8082322;
    case 0x8082324u: goto L_8082324;
    case 0x8082326u: goto L_8082326;
    case 0x8082328u: goto L_8082328;
    case 0x808232Au: goto L_808232A;
    case 0x808232Cu: goto L_808232C;
    case 0x808232Eu: goto L_808232E;
    case 0x8082330u: goto L_8082330;
    case 0x8082332u: goto L_8082332;
    case 0x8082334u: goto L_8082334;
    case 0x8082336u: goto L_8082336;
    case 0x8082338u: goto L_8082338;
    case 0x808233Au: goto L_808233A;
    case 0x808233Cu: goto L_808233C;
    case 0x808233Eu: goto L_808233E;
    case 0x8082340u: goto L_8082340;
    case 0x8082342u: goto L_8082342;
    case 0x8082344u: goto L_8082344;
    case 0x8082346u: goto L_8082346;
    case 0x8082348u: goto L_8082348;
    case 0x808234Au: goto L_808234A;
    case 0x808234Cu: goto L_808234C;
    case 0x808234Eu: goto L_808234E;
    case 0x8082350u: goto L_8082350;
    case 0x8082352u: goto L_8082352;
    case 0x8082354u: goto L_8082354;
    case 0x8082356u: goto L_8082356;
    case 0x8082358u: goto L_8082358;
    case 0x808235Au: goto L_808235A;
    case 0x808235Cu: goto L_808235C;
    case 0x808235Eu: goto L_808235E;
    case 0x8082360u: goto L_8082360;
    case 0x8082362u: goto L_8082362;
    case 0x8082364u: goto L_8082364;
    case 0x8082366u: goto L_8082366;
    case 0x8082368u: goto L_8082368;
    case 0x808236Au: goto L_808236A;
    case 0x808236Cu: goto L_808236C;
    case 0x808236Eu: goto L_808236E;
    case 0x8082370u: goto L_8082370;
    case 0x8082372u: goto L_8082372;
    case 0x8082374u: goto L_8082374;
    case 0x8082376u: goto L_8082376;
    case 0x8082378u: goto L_8082378;
    case 0x808237Au: goto L_808237A;
    case 0x808237Cu: goto L_808237C;
    case 0x808237Eu: goto L_808237E;
    case 0x8082380u: goto L_8082380;
    case 0x8082382u: goto L_8082382;
    case 0x8082384u: goto L_8082384;
    case 0x8082386u: goto L_8082386;
    case 0x8082388u: goto L_8082388;
    case 0x808238Au: goto L_808238A;
    case 0x808238Cu: goto L_808238C;
    case 0x808238Eu: goto L_808238E;
    case 0x8082390u: goto L_8082390;
    case 0x8082392u: goto L_8082392;
    case 0x8082394u: goto L_8082394;
    case 0x8082396u: goto L_8082396;
    case 0x8082398u: goto L_8082398;
    case 0x808239Au: goto L_808239A;
    case 0x808239Cu: goto L_808239C;
    case 0x808239Eu: goto L_808239E;
    case 0x80823A0u: goto L_80823A0;
    case 0x80823A2u: goto L_80823A2;
    default: goto bad;
    }
L_8082308: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808230A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808230C: cyc -= 2; r1 = rd8(r4 + 17);
L_808230E: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8082310: cyc -= 2; SUBS(r3, 0u, r3);
L_8082312: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8082314: cyc -= 2; r0 &= r1; NZ(r0);
L_8082316: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8082318: cyc -= 2; r0 |= r1; NZ(r0);
L_808231A: cyc -= 2; w8(r4 + 17, r0);
L_808231C: cyc -= 2; r5 = 0x3001160u;
L_808231E: cyc -= 2; r1 = rd8(r5 + 25);
L_8082320: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8082322: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8082324: cyc -= 2; r2 = rd8(r4 + 25);
L_8082326: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8082328: cyc -= 2; r0 &= r2; NZ(r0);
L_808232A: cyc -= 2; r0 |= r1; NZ(r0);
L_808232C: cyc -= 2; w8(r4 + 25, r0);
L_808232E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082330: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8082332: cyc -= 2; r1 = rd8(r0 + 0);
L_8082334: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8082336: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8082338: cyc -= 2; SUBS(r1, r1, 0x1u);
L_808233A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_808233C: cyc -= 2; ADDS(r0, r0, r4);
L_808233E: cyc -= 2; r12 = r0;
L_8082340: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8082342: cyc -= 2; r1 &= r0; NZ(r1);
L_8082344: cyc -= 2; r0 = r12;
L_8082346: cyc -= 2; r2 = rd8(r0 + 0);
L_8082348: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808234A: cyc -= 2; SUBS(r0, 0u, r0);
L_808234C: cyc -= 2; r0 &= r2; NZ(r0);
L_808234E: cyc -= 2; r0 |= r1; NZ(r0);
L_8082350: cyc -= 2; r1 = r12;
L_8082352: cyc -= 2; w8(r1 + 0, r0);
L_8082354: cyc -= 2; r0 = rd8(r5 + 26);
L_8082356: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_8082358: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_808235A: cyc -= 2; r1 = rd8(r4 + 26);
L_808235C: cyc -= 2; r3 &= r1; NZ(r3);
L_808235E: cyc -= 2; r3 |= r0; NZ(r3);
L_8082360: cyc -= 2; w8(r4 + 26, r3);
L_8082362: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082364: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8082366: cyc -= 2; r1 = rd8(r0 + 0);
L_8082368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808236A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808236C: cyc -= 2; w8(r0 + 0, r1);
L_808236E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082370: cyc -= 2; w8(r4 + 12, r0);
L_8082372: cyc -= 2; r0 = rd8(r5 + 20);
L_8082374: cyc -= 2; CMP(r0, 0x2u);
L_8082376: cyc -= 2; if (!fz) goto L_8082380;
L_8082378: cyc -= 2; r0 = rd8(r4 + 24);
L_808237A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808237C: cyc -= 2; r0 |= r1; NZ(r0);
L_808237E: cyc -= 2; w8(r4 + 24, r0);
L_8082380: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082382: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8082384: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8082386: cyc -= 2; r14 = 0x80AD38Au;
L_8082388: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x808238Bu; pc = t & ~1u; goto out; }
L_808238A: cyc -= 2; r0 = rd8(r4 + 10);
L_808238C: cyc -= 2; CMP(r0, 0x0u);
L_808238E: cyc -= 2; if (!fz) { pc = 0x80823A8u; goto out; }
L_8082390: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8082392: cyc -= 2; w8(r4 + 15, r0);
L_8082394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082396: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8082398: cyc -= 2; r14 = 0x800339Cu;
L_808239A: cyc -= 2; { u32 t = r14 + 4008; r14 = 0x808239Du; pc = t & ~1u; goto out; }
L_808239C: cyc -= 2; r0 = 0xF3u; NZ(r0);
L_808239E: cyc -= 2; r14 = 0x80A23A2u;
L_80823A0: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80823A3u; pc = t & ~1u; goto out; }
L_80823A2: cyc -= 2; { pc = 0x80823BEu; goto out; }
    pc = 0x80823A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6986(void)
{
    REGS();
    switch (pc) {
    case 0x80823A8u: goto L_80823A8;
    case 0x80823AAu: goto L_80823AA;
    case 0x80823ACu: goto L_80823AC;
    case 0x80823AEu: goto L_80823AE;
    case 0x80823B0u: goto L_80823B0;
    case 0x80823B2u: goto L_80823B2;
    case 0x80823B4u: goto L_80823B4;
    case 0x80823B6u: goto L_80823B6;
    case 0x80823B8u: goto L_80823B8;
    case 0x80823BAu: goto L_80823BA;
    case 0x80823BCu: goto L_80823BC;
    case 0x80823BEu: goto L_80823BE;
    case 0x80823C0u: goto L_80823C0;
    case 0x80823C2u: goto L_80823C2;
    case 0x80823C4u: goto L_80823C4;
    case 0x80823C6u: goto L_80823C6;
    case 0x80823C8u: goto L_80823C8;
    case 0x80823CAu: goto L_80823CA;
    case 0x80823CCu: goto L_80823CC;
    case 0x80823CEu: goto L_80823CE;
    case 0x80823D0u: goto L_80823D0;
    case 0x80823D2u: goto L_80823D2;
    case 0x80823D4u: goto L_80823D4;
    case 0x80823D6u: goto L_80823D6;
    case 0x80823D8u: goto L_80823D8;
    case 0x80823DAu: goto L_80823DA;
    case 0x80823DCu: goto L_80823DC;
    case 0x80823DEu: goto L_80823DE;
    case 0x80823E0u: goto L_80823E0;
    case 0x80823E2u: goto L_80823E2;
    case 0x80823E4u: goto L_80823E4;
    case 0x80823E6u: goto L_80823E6;
    case 0x80823E8u: goto L_80823E8;
    case 0x80823EAu: goto L_80823EA;
    default: goto bad;
    }
L_80823A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80823AA: cyc -= 2; w8(r4 + 14, r0);
L_80823AC: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80823AE: cyc -= 2; w8(r4 + 15, r0);
L_80823B0: cyc -= 2; r0 = ldr16(r4 + 50);
L_80823B2: cyc -= 2; SUBS(r0, r0, 0xEu);
L_80823B4: cyc -= 2; w16(r4 + 50, r0);
L_80823B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80823B8: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80823BA: cyc -= 2; r14 = 0x80033BEu;
L_80823BC: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x80823BFu; pc = t & ~1u; goto out; }
L_80823BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80823C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80823C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80823C4: cyc -= 2; r0 = 0x3001160u;
L_80823C6: cyc -= 2; r1 = rd8(r0 + 26);
L_80823C8: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_80823CA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_80823CC: cyc -= 2; r2 = rd8(r5 + 26);
L_80823CE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80823D0: cyc -= 2; SUBS(r0, 0u, r0);
L_80823D2: cyc -= 2; r0 &= r2; NZ(r0);
L_80823D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80823D6: cyc -= 2; w8(r5 + 26, r0);
L_80823D8: cyc -= 2; r3 = 0x2000050u;
L_80823DA: cyc -= 2; r0 = rd8(r3 + 0);
L_80823DC: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80823DE: cyc -= 2; r1 &= r0; NZ(r1);
L_80823E0: cyc -= 2; CMP(r1, 0x0u);
L_80823E2: cyc -= 2; if (!fz) { pc = 0x80823F4u; goto out; }
L_80823E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80823E6: cyc -= 2; r14 = 0x805D3EAu;
L_80823E8: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80823EBu; pc = t & ~1u; goto out; }
L_80823EA: cyc -= 2; { pc = 0x8082490u; goto out; }
    pc = 0x80823ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6987(void)
{
    REGS();
    switch (pc) {
    case 0x80823F4u: goto L_80823F4;
    case 0x80823F6u: goto L_80823F6;
    case 0x80823F8u: goto L_80823F8;
    case 0x80823FAu: goto L_80823FA;
    case 0x80823FCu: goto L_80823FC;
    case 0x80823FEu: goto L_80823FE;
    case 0x8082400u: goto L_8082400;
    case 0x8082402u: goto L_8082402;
    case 0x8082404u: goto L_8082404;
    case 0x8082406u: goto L_8082406;
    case 0x8082408u: goto L_8082408;
    case 0x808240Au: goto L_808240A;
    case 0x808240Cu: goto L_808240C;
    case 0x808240Eu: goto L_808240E;
    case 0x8082410u: goto L_8082410;
    case 0x8082412u: goto L_8082412;
    case 0x8082414u: goto L_8082414;
    case 0x8082416u: goto L_8082416;
    case 0x8082418u: goto L_8082418;
    case 0x808241Au: goto L_808241A;
    case 0x808241Cu: goto L_808241C;
    case 0x808241Eu: goto L_808241E;
    case 0x8082420u: goto L_8082420;
    case 0x8082422u: goto L_8082422;
    case 0x8082424u: goto L_8082424;
    case 0x8082426u: goto L_8082426;
    case 0x8082428u: goto L_8082428;
    case 0x808242Au: goto L_808242A;
    case 0x808242Cu: goto L_808242C;
    case 0x808242Eu: goto L_808242E;
    case 0x8082430u: goto L_8082430;
    case 0x8082432u: goto L_8082432;
    case 0x8082434u: goto L_8082434;
    case 0x8082436u: goto L_8082436;
    case 0x8082438u: goto L_8082438;
    case 0x808243Au: goto L_808243A;
    case 0x808243Cu: goto L_808243C;
    case 0x808243Eu: goto L_808243E;
    case 0x8082440u: goto L_8082440;
    case 0x8082442u: goto L_8082442;
    case 0x8082444u: goto L_8082444;
    case 0x8082446u: goto L_8082446;
    case 0x8082448u: goto L_8082448;
    case 0x808244Au: goto L_808244A;
    case 0x808244Cu: goto L_808244C;
    case 0x808244Eu: goto L_808244E;
    default: goto bad;
    }
L_80823F4: cyc -= 2; CMP(r1, 0x5u);
L_80823F6: cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_80823F8: cyc -= 2; r1 = rd8(r3 + 1);
L_80823FA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80823FC: cyc -= 2; CMP(r0, 0xAu);
L_80823FE: cyc -= 2; if (fz) goto L_808240C;
L_8082400: cyc -= 2; CMP(r0, 0x0u);
L_8082402: cyc -= 2; if (fz) goto L_808240C;
L_8082404: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8082406: cyc -= 2; r0 &= r1; NZ(r0);
L_8082408: cyc -= 2; CMP(r0, 0x9u);
L_808240A: cyc -= 2; if (!fc || fz) goto L_8082426;
L_808240C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808240E: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8082410: cyc -= 2; r2 = rd8(r5 + 15);
L_8082412: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8082414: cyc -= 2; r1 = rd8(r1 + 0);
L_8082416: cyc -= 2; r2 |= r0; NZ(r2);
L_8082418: cyc -= 2; CMP(r1, r2);
L_808241A: cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_808241C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808241E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8082420: cyc -= 2; r14 = 0x8003424u;
L_8082422: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x8082425u; pc = t & ~1u; goto out; }
L_8082424: cyc -= 2; { pc = 0x8082490u; goto out; }
L_8082426: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082428: cyc -= 2; r0 &= r1; NZ(r0);
L_808242A: cyc -= 2; CMP(r0, 0x0u);
L_808242C: cyc -= 2; if (fz) { pc = 0x8082454u; goto out; }
L_808242E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082430: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8082432: cyc -= 2; r1 = rd8(r0 + 0);
L_8082434: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8082436: cyc -= 2; r0 &= r1; NZ(r0);
L_8082438: cyc -= 2; CMP(r0, 0x0u);
L_808243A: cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_808243C: cyc -= 2; r14 = 0x8000440u;
L_808243E: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x8082441u; pc = t & ~1u; goto out; }
L_8082440: cyc -= 2; r4 = 0x811E8B4u;
L_8082442: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8082444: cyc -= 2; r14 = 0x8000448u;
L_8082446: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x8082449u; pc = t & ~1u; goto out; }
L_8082448: cyc -= 2; ADDS(r0, r0, r4);
L_808244A: cyc -= 2; r0 = rd8(r0 + 0);
L_808244C: cyc -= 2; w8(r5 + 15, r0);
L_808244E: cyc -= 2; { pc = 0x8082468u; goto out; }
    pc = 0x8082450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6988(void)
{
    REGS();
    switch (pc) {
    case 0x8082454u: goto L_8082454;
    case 0x8082456u: goto L_8082456;
    case 0x8082458u: goto L_8082458;
    case 0x808245Au: goto L_808245A;
    case 0x808245Cu: goto L_808245C;
    case 0x808245Eu: goto L_808245E;
    case 0x8082460u: goto L_8082460;
    case 0x8082462u: goto L_8082462;
    case 0x8082464u: goto L_8082464;
    case 0x8082466u: goto L_8082466;
    case 0x8082468u: goto L_8082468;
    case 0x808246Au: goto L_808246A;
    case 0x808246Cu: goto L_808246C;
    case 0x808246Eu: goto L_808246E;
    case 0x8082470u: goto L_8082470;
    default: goto bad;
    }
L_8082454: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8082456: cyc -= 2; ADDS(r2, r2, 0x58u);
L_8082458: cyc -= 2; r1 = 0x811E8B4u;
L_808245A: cyc -= 2; r0 = rd8(r3 + 1);
L_808245C: cyc -= 2; ADDS(r0, r0, r1);
L_808245E: cyc -= 2; r1 = rd8(r0 + 0);
L_8082460: cyc -= 2; r0 = rd8(r2 + 0);
L_8082462: cyc -= 2; CMP(r0, r1);
L_8082464: cyc -= 2; if (fz) { pc = 0x8082478u; goto out; }
L_8082466: cyc -= 2; w8(r5 + 15, r1);
L_8082468: cyc -= 2; r1 = rd8(r5 + 15);
L_808246A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808246C: cyc -= 2; r14 = 0x8003470u;
L_808246E: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8082471u; pc = t & ~1u; goto out; }
L_8082470: cyc -= 2; { pc = 0x8082490u; goto out; }
    pc = 0x8082472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6989(void)
{
    REGS();
    switch (pc) {
    case 0x8082478u: goto L_8082478;
    case 0x808247Au: goto L_808247A;
    case 0x808247Cu: goto L_808247C;
    case 0x808247Eu: goto L_808247E;
    case 0x8082480u: goto L_8082480;
    case 0x8082482u: goto L_8082482;
    case 0x8082484u: goto L_8082484;
    case 0x8082486u: goto L_8082486;
    case 0x8082488u: goto L_8082488;
    case 0x808248Au: goto L_808248A;
    case 0x808248Cu: goto L_808248C;
    case 0x808248Eu: goto L_808248E;
    case 0x8082490u: goto L_8082490;
    default: goto bad;
    }
L_8082478: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808247A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_808247C: cyc -= 2; r0 = rd8(r0 + 0);
L_808247E: cyc -= 2; CMP(r0, 0x7u);
L_8082480: cyc -= 2; if (!fc || fz) goto L_8082486;
L_8082482: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082484: cyc -= 2; goto L_8082488;
L_8082486: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8082488: cyc -= 2; w8(r5 + 14, r0);
L_808248A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808248C: cyc -= 2; r14 = 0x8003490u;
L_808248E: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x8082491u; pc = t & ~1u; goto out; }
L_8082490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6990(void)
{
    REGS();
    switch (pc) {
    case 0x8082494u: goto L_8082494;
    case 0x8082496u: goto L_8082496;
    case 0x8082498u: goto L_8082498;
    case 0x808249Au: goto L_808249A;
    case 0x808249Cu: goto L_808249C;
    case 0x808249Eu: goto L_808249E;
    case 0x80824A0u: goto L_80824A0;
    case 0x80824A2u: goto L_80824A2;
    case 0x80824A4u: goto L_80824A4;
    case 0x80824A6u: goto L_80824A6;
    case 0x80824A8u: goto L_80824A8;
    case 0x80824AAu: goto L_80824AA;
    case 0x80824ACu: goto L_80824AC;
    case 0x80824AEu: goto L_80824AE;
    case 0x80824B0u: goto L_80824B0;
    case 0x80824B2u: goto L_80824B2;
    case 0x80824B4u: goto L_80824B4;
    case 0x80824B6u: goto L_80824B6;
    case 0x80824B8u: goto L_80824B8;
    case 0x80824BAu: goto L_80824BA;
    case 0x80824BCu: goto L_80824BC;
    case 0x80824BEu: goto L_80824BE;
    case 0x80824C0u: goto L_80824C0;
    case 0x80824C2u: goto L_80824C2;
    case 0x80824C4u: goto L_80824C4;
    case 0x80824C6u: goto L_80824C6;
    case 0x80824C8u: goto L_80824C8;
    case 0x80824CAu: goto L_80824CA;
    case 0x80824CCu: goto L_80824CC;
    case 0x80824CEu: goto L_80824CE;
    case 0x80824D0u: goto L_80824D0;
    case 0x80824D2u: goto L_80824D2;
    case 0x80824D4u: goto L_80824D4;
    case 0x80824D6u: goto L_80824D6;
    case 0x80824D8u: goto L_80824D8;
    case 0x80824DAu: goto L_80824DA;
    case 0x80824DCu: goto L_80824DC;
    case 0x80824DEu: goto L_80824DE;
    case 0x80824E0u: goto L_80824E0;
    case 0x80824E2u: goto L_80824E2;
    case 0x80824E4u: goto L_80824E4;
    case 0x80824E6u: goto L_80824E6;
    case 0x80824E8u: goto L_80824E8;
    case 0x80824EAu: goto L_80824EA;
    default: goto bad;
    }
L_8082494: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8082496: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082498: cyc -= 2; r0 = 0x3003F80u;
L_808249A: cyc -= 2; r0 = ldr32(r0 + 48);
L_808249C: cyc -= 2; r5 = 0x80u; NZ(r5);
L_808249E: cyc -= 2; r0 &= r5; NZ(r0);
L_80824A0: cyc -= 2; CMP(r0, 0x0u);
L_80824A2: cyc -= 2; if (fz) goto L_80824A8;
L_80824A4: cyc -= 2; r14 = 0x805D4A8u;
L_80824A6: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80824A9u; pc = t & ~1u; goto out; }
L_80824A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80824AA: cyc -= 2; r14 = 0x80034AEu;
L_80824AC: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x80824AFu; pc = t & ~1u; goto out; }
L_80824AE: cyc -= 2; r0 = rd8(r4 + 13);
L_80824B0: cyc -= 2; CMP(r0, 0x0u);
L_80824B2: cyc -= 2; if (!fz) { pc = 0x8082538u; goto out; }
L_80824B4: cyc -= 2; r0 = rd8(r4 + 15);
L_80824B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80824B8: cyc -= 2; w8(r4 + 15, r0);
L_80824BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80824BC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80824BE: cyc -= 2; CMP(r0, 0xFFu);
L_80824C0: cyc -= 2; if (!fz) { pc = 0x8082574u; goto out; }
L_80824C2: cyc -= 2; r0 = rd8(r4 + 14);
L_80824C4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80824C6: cyc -= 2; w8(r4 + 14, r0);
L_80824C8: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80824CA: cyc -= 2; w8(r4 + 15, r0);
L_80824CC: cyc -= 2; r0 = rd8(r4 + 14);
L_80824CE: cyc -= 2; SUBS(r5, r0, 0x1u);
L_80824D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80824D2: cyc -= 2; r1 = 0x79u; NZ(r1);
L_80824D4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80824D6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80824D8: cyc -= 2; r14 = 0x80A14DCu;
L_80824DA: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80824DDu; pc = t & ~1u; goto out; }
L_80824DC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80824DE: cyc -= 2; w32(r4 + 84, r1);
L_80824E0: cyc -= 2; CMP(r1, 0x0u);
L_80824E2: cyc -= 2; if (fz) { pc = 0x80824F4u; goto out; }
L_80824E4: cyc -= 2; CMP(r5, 0x0u);
L_80824E6: cyc -= 2; if (!fz) { pc = 0x80824F0u; goto out; }
L_80824E8: cyc -= 2; w32(r4 + 80, r1);
L_80824EA: cyc -= 2; { pc = 0x80824F4u; goto out; }
    pc = 0x80824ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6991(void)
{
    REGS();
    switch (pc) {
    case 0x80824F0u: goto L_80824F0;
    case 0x80824F2u: goto L_80824F2;
    case 0x80824F4u: goto L_80824F4;
    case 0x80824F6u: goto L_80824F6;
    case 0x80824F8u: goto L_80824F8;
    case 0x80824FAu: goto L_80824FA;
    case 0x80824FCu: goto L_80824FC;
    case 0x80824FEu: goto L_80824FE;
    case 0x8082500u: goto L_8082500;
    case 0x8082502u: goto L_8082502;
    case 0x8082504u: goto L_8082504;
    case 0x8082506u: goto L_8082506;
    case 0x8082508u: goto L_8082508;
    case 0x808250Au: goto L_808250A;
    case 0x808250Cu: goto L_808250C;
    case 0x808250Eu: goto L_808250E;
    case 0x8082510u: goto L_8082510;
    case 0x8082512u: goto L_8082512;
    case 0x8082514u: goto L_8082514;
    case 0x8082516u: goto L_8082516;
    case 0x8082518u: goto L_8082518;
    case 0x808251Au: goto L_808251A;
    case 0x808251Cu: goto L_808251C;
    case 0x808251Eu: goto L_808251E;
    case 0x8082520u: goto L_8082520;
    case 0x8082522u: goto L_8082522;
    case 0x8082524u: goto L_8082524;
    case 0x8082526u: goto L_8082526;
    case 0x8082528u: goto L_8082528;
    case 0x808252Au: goto L_808252A;
    case 0x808252Cu: goto L_808252C;
    case 0x808252Eu: goto L_808252E;
    case 0x8082530u: goto L_8082530;
    case 0x8082532u: goto L_8082532;
    default: goto bad;
    }
L_80824F0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80824F2: cyc -= 2; w32(r1 + 80, r0);
L_80824F4: cyc -= 2; r0 = rd8(r4 + 14);
L_80824F6: cyc -= 2; CMP(r0, 0x6u);
L_80824F8: cyc -= 2; if (!fz) goto L_8082512;
L_80824FA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80824FC: cyc -= 2; w8(r4 + 13, r0);
L_80824FE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8082500: cyc -= 2; w8(r4 + 14, r0);
L_8082502: cyc -= 2; r1 = ldr32(r4 + 80);
L_8082504: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082506: cyc -= 2; w8(r1 + 11, r0);
L_8082508: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808250A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_808250C: cyc -= 2; r14 = 0x8003510u;
L_808250E: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8082511u; pc = t & ~1u; goto out; }
L_8082510: cyc -= 2; { pc = 0x8082574u; goto out; }
L_8082512: cyc -= 2; r1 = 0x811E8C0u;
L_8082514: cyc -= 2; r0 = rd8(r4 + 14);
L_8082516: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8082518: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808251A: cyc -= 2; ADDS(r0, r0, r1);
L_808251C: cyc -= 2; r1 = ldr32(r0 + 0);
L_808251E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082520: cyc -= 2; r14 = 0x8003524u;
L_8082522: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8082525u; pc = t & ~1u; goto out; }
L_8082524: cyc -= 2; r0 = rd8(r4 + 14);
L_8082526: cyc -= 2; CMP(r0, 0x2u);
L_8082528: cyc -= 2; if (!fc || fz) { pc = 0x8082574u; goto out; }
L_808252A: cyc -= 2; r0 = rd8(r4 + 24);
L_808252C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808252E: cyc -= 2; r0 |= r1; NZ(r0);
L_8082530: cyc -= 2; w8(r4 + 24, r0);
L_8082532: cyc -= 2; { pc = 0x8082574u; goto out; }
    pc = 0x8082534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6992(void)
{
    REGS();
    switch (pc) {
    case 0x8082538u: goto L_8082538;
    case 0x808253Au: goto L_808253A;
    case 0x808253Cu: goto L_808253C;
    case 0x808253Eu: goto L_808253E;
    case 0x8082540u: goto L_8082540;
    case 0x8082542u: goto L_8082542;
    case 0x8082544u: goto L_8082544;
    case 0x8082546u: goto L_8082546;
    case 0x8082548u: goto L_8082548;
    case 0x808254Au: goto L_808254A;
    case 0x808254Cu: goto L_808254C;
    case 0x808254Eu: goto L_808254E;
    case 0x8082550u: goto L_8082550;
    case 0x8082552u: goto L_8082552;
    case 0x8082554u: goto L_8082554;
    case 0x8082556u: goto L_8082556;
    case 0x8082558u: goto L_8082558;
    case 0x808255Au: goto L_808255A;
    case 0x808255Cu: goto L_808255C;
    case 0x808255Eu: goto L_808255E;
    case 0x8082560u: goto L_8082560;
    case 0x8082562u: goto L_8082562;
    case 0x8082564u: goto L_8082564;
    case 0x8082566u: goto L_8082566;
    case 0x8082568u: goto L_8082568;
    case 0x808256Au: goto L_808256A;
    case 0x808256Cu: goto L_808256C;
    case 0x808256Eu: goto L_808256E;
    case 0x8082570u: goto L_8082570;
    case 0x8082572u: goto L_8082572;
    case 0x8082574u: goto L_8082574;
    default: goto bad;
    }
L_8082538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808253A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808253C: cyc -= 2; r1 = rd8(r0 + 0);
L_808253E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082540: cyc -= 2; r0 &= r1; NZ(r0);
L_8082542: cyc -= 2; CMP(r0, 0x0u);
L_8082544: cyc -= 2; if (fz) goto L_8082574;
L_8082546: cyc -= 2; r14 = 0x800054Au;
L_8082548: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x808254Bu; pc = t & ~1u; goto out; }
L_808254A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_808254C: cyc -= 2; r0 &= r1; NZ(r0);
L_808254E: cyc -= 2; w8(r4 + 14, r0);
L_8082550: cyc -= 2; CMP(r0, 0x0u);
L_8082552: cyc -= 2; if (fz) goto L_8082574;
L_8082554: cyc -= 2; r14 = 0x8000558u;
L_8082556: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x8082559u; pc = t & ~1u; goto out; }
L_8082558: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808255A: cyc -= 2; r1 &= r0; NZ(r1);
L_808255C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808255E: cyc -= 2; r2 = rd8(r4 + 24);
L_8082560: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8082562: cyc -= 2; SUBS(r0, 0u, r0);
L_8082564: cyc -= 2; r0 &= r2; NZ(r0);
L_8082566: cyc -= 2; r0 |= r1; NZ(r0);
L_8082568: cyc -= 2; w8(r4 + 24, r0);
L_808256A: cyc -= 2; r1 = rd8(r4 + 14);
L_808256C: cyc -= 2; ADDS(r1, r1, 0x1Bu);
L_808256E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082570: cyc -= 2; r14 = 0x8003574u;
L_8082572: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x8082575u; pc = t & ~1u; goto out; }
L_8082574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6993(void)
{
    REGS();
    switch (pc) {
    case 0x8082578u: goto L_8082578;
    case 0x808257Au: goto L_808257A;
    case 0x808257Cu: goto L_808257C;
    case 0x808257Eu: goto L_808257E;
    case 0x8082580u: goto L_8082580;
    case 0x8082582u: goto L_8082582;
    case 0x8082584u: goto L_8082584;
    case 0x8082586u: goto L_8082586;
    case 0x8082588u: goto L_8082588;
    case 0x808258Au: goto L_808258A;
    case 0x808258Cu: goto L_808258C;
    case 0x808258Eu: goto L_808258E;
    case 0x8082590u: goto L_8082590;
    case 0x8082592u: goto L_8082592;
    case 0x8082594u: goto L_8082594;
    case 0x8082596u: goto L_8082596;
    case 0x8082598u: goto L_8082598;
    case 0x808259Au: goto L_808259A;
    case 0x808259Cu: goto L_808259C;
    case 0x808259Eu: goto L_808259E;
    case 0x80825A0u: goto L_80825A0;
    case 0x80825A2u: goto L_80825A2;
    case 0x80825A4u: goto L_80825A4;
    case 0x80825A6u: goto L_80825A6;
    case 0x80825A8u: goto L_80825A8;
    case 0x80825AAu: goto L_80825AA;
    case 0x80825ACu: goto L_80825AC;
    case 0x80825AEu: goto L_80825AE;
    case 0x80825B0u: goto L_80825B0;
    case 0x80825B2u: goto L_80825B2;
    case 0x80825B4u: goto L_80825B4;
    case 0x80825B6u: goto L_80825B6;
    case 0x80825B8u: goto L_80825B8;
    case 0x80825BAu: goto L_80825BA;
    case 0x80825BCu: goto L_80825BC;
    case 0x80825BEu: goto L_80825BE;
    case 0x80825C0u: goto L_80825C0;
    case 0x80825C2u: goto L_80825C2;
    case 0x80825C4u: goto L_80825C4;
    case 0x80825C6u: goto L_80825C6;
    case 0x80825C8u: goto L_80825C8;
    case 0x80825CAu: goto L_80825CA;
    case 0x80825CCu: goto L_80825CC;
    case 0x80825CEu: goto L_80825CE;
    case 0x80825D0u: goto L_80825D0;
    case 0x80825D2u: goto L_80825D2;
    case 0x80825D4u: goto L_80825D4;
    case 0x80825D6u: goto L_80825D6;
    case 0x80825D8u: goto L_80825D8;
    case 0x80825DAu: goto L_80825DA;
    case 0x80825DCu: goto L_80825DC;
    case 0x80825DEu: goto L_80825DE;
    case 0x80825E0u: goto L_80825E0;
    case 0x80825E2u: goto L_80825E2;
    case 0x80825E4u: goto L_80825E4;
    case 0x80825E6u: goto L_80825E6;
    case 0x80825E8u: goto L_80825E8;
    case 0x80825EAu: goto L_80825EA;
    case 0x80825ECu: goto L_80825EC;
    case 0x80825EEu: goto L_80825EE;
    case 0x80825F0u: goto L_80825F0;
    case 0x80825F2u: goto L_80825F2;
    case 0x80825F4u: goto L_80825F4;
    case 0x80825F6u: goto L_80825F6;
    case 0x80825F8u: goto L_80825F8;
    case 0x80825FAu: goto L_80825FA;
    case 0x80825FCu: goto L_80825FC;
    case 0x80825FEu: goto L_80825FE;
    case 0x8082600u: goto L_8082600;
    case 0x8082602u: goto L_8082602;
    case 0x8082604u: goto L_8082604;
    case 0x8082606u: goto L_8082606;
    case 0x8082608u: goto L_8082608;
    case 0x808260Au: goto L_808260A;
    case 0x808260Cu: goto L_808260C;
    case 0x808260Eu: goto L_808260E;
    default: goto bad;
    }
L_8082578: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_808257A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808257C: cyc -= 2; r1 = rd8(r6 + 17);
L_808257E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8082580: cyc -= 2; SUBS(r2, 0u, r2);
L_8082582: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8082584: cyc -= 2; r0 &= r1; NZ(r0);
L_8082586: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8082588: cyc -= 2; r0 |= r1; NZ(r0);
L_808258A: cyc -= 2; w8(r6 + 17, r0);
L_808258C: cyc -= 2; r5 = 0x3001160u;
L_808258E: cyc -= 2; r0 = rd8(r5 + 26);
L_8082590: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_8082592: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_8082594: cyc -= 2; r1 = rd8(r6 + 26);
L_8082596: cyc -= 2; r2 &= r1; NZ(r2);
L_8082598: cyc -= 2; r2 |= r0; NZ(r2);
L_808259A: cyc -= 2; w8(r6 + 26, r2);
L_808259C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808259E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80825A0: cyc -= 2; r1 = rd8(r0 + 0);
L_80825A2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80825A4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80825A6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80825A8: cyc -= 2; w8(r0 + 0, r1);
L_80825AA: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80825AC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80825AE: cyc -= 2; r1 = rd8(r2 + 0);
L_80825B0: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80825B2: cyc -= 2; SUBS(r0, 0u, r0);
L_80825B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80825B6: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80825B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80825BA: cyc -= 2; w8(r2 + 0, r0);
L_80825BC: cyc -= 2; r1 = rd8(r6 + 24);
L_80825BE: cyc -= 2; r0 = 0x31u; NZ(r0);
L_80825C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80825C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80825C4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80825C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80825C8: cyc -= 2; w8(r6 + 24, r0);
L_80825CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80825CC: cyc -= 2; w8(r6 + 12, r0);
L_80825CE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80825D0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80825D2: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80825D4: cyc -= 2; r14 = 0x80AD5D8u;
L_80825D6: cyc -= 2; { u32 t = r14 + 428; r14 = 0x80825D9u; pc = t & ~1u; goto out; }
L_80825D8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80825DA: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80825DC: cyc -= 2; r14 = 0x80035E0u;
L_80825DE: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x80825E1u; pc = t & ~1u; goto out; }
L_80825E0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80825E2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80825E4: cyc -= 2; w16(r0 + 0, r4);
L_80825E6: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80825E8: cyc -= 2; ADDS(r4, r4, 0x84u);
L_80825EA: cyc -= 2; r1 = ldr32(r4 + 0);
L_80825EC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80825EE: cyc -= 2; r14 = 0x807D5F2u;
L_80825F0: cyc -= 2; { u32 t = r14 + 934; r14 = 0x80825F3u; pc = t & ~1u; goto out; }
L_80825F2: cyc -= 2; r1 = ldr32(r4 + 0);
L_80825F4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80825F6: cyc -= 2; r14 = 0x80825FAu;
L_80825F8: cyc -= 2; { u32 t = r14 + 258; r14 = 0x80825FBu; pc = t & ~1u; goto out; }
L_80825FA: cyc -= 2; r0 = rd8(r5 + 20);
L_80825FC: cyc -= 2; CMP(r0, 0x2u);
L_80825FE: cyc -= 2; if (!fz) goto L_8082608;
L_8082600: cyc -= 2; r0 = rd8(r6 + 24);
L_8082602: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8082604: cyc -= 2; r0 |= r1; NZ(r0);
L_8082606: cyc -= 2; w8(r6 + 24, r0);
L_8082608: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808260A: cyc -= 2; r14 = 0x808260Eu;
L_808260C: cyc -= 2; { u32 t = r14 + 42; r14 = 0x808260Fu; pc = t & ~1u; goto out; }
L_808260E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6994(void)
{
    REGS();
    switch (pc) {
    case 0x8082614u: goto L_8082614;
    case 0x8082616u: goto L_8082616;
    case 0x8082618u: goto L_8082618;
    case 0x808261Au: goto L_808261A;
    case 0x808261Cu: goto L_808261C;
    case 0x808261Eu: goto L_808261E;
    case 0x8082620u: goto L_8082620;
    case 0x8082622u: goto L_8082622;
    case 0x8082624u: goto L_8082624;
    case 0x8082626u: goto L_8082626;
    case 0x8082628u: goto L_8082628;
    case 0x808262Au: goto L_808262A;
    case 0x808262Cu: goto L_808262C;
    case 0x808262Eu: goto L_808262E;
    case 0x8082630u: goto L_8082630;
    case 0x8082632u: goto L_8082632;
    case 0x8082634u: goto L_8082634;
    case 0x8082636u: goto L_8082636;
    case 0x8082638u: goto L_8082638;
    case 0x808263Au: goto L_808263A;
    case 0x808263Cu: goto L_808263C;
    case 0x808263Eu: goto L_808263E;
    case 0x8082640u: goto L_8082640;
    case 0x8082642u: goto L_8082642;
    case 0x8082644u: goto L_8082644;
    case 0x8082646u: goto L_8082646;
    case 0x8082648u: goto L_8082648;
    case 0x808264Au: goto L_808264A;
    default: goto bad;
    }
L_8082614: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8082616: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8082618: cyc -= 2; ADDS(r4, r5, 0x0u);
L_808261A: cyc -= 2; ADDS(r4, r4, 0x84u);
L_808261C: cyc -= 2; r1 = ldr32(r4 + 0);
L_808261E: cyc -= 2; r14 = 0x807D622u;
L_8082620: cyc -= 2; { u32 t = r14 + 886; r14 = 0x8082623u; pc = t & ~1u; goto out; }
L_8082622: cyc -= 2; r1 = ldr32(r4 + 0);
L_8082624: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082626: cyc -= 2; r14 = 0x808262Au;
L_8082628: cyc -= 2; { u32 t = r14 + 210; r14 = 0x808262Bu; pc = t & ~1u; goto out; }
L_808262A: cyc -= 2; r0 = rd8(r5 + 12);
L_808262C: cyc -= 2; CMP(r0, 0x1u);
L_808262E: cyc -= 2; if (fc && !fz) goto L_8082636;
L_8082630: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082632: cyc -= 2; r14 = 0x8082636u;
L_8082634: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8082637u; pc = t & ~1u; goto out; }
L_8082636: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808263A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808263C: cyc -= 2; r0 = rd8(r5 + 13);
L_808263E: cyc -= 2; CMP(r0, 0x4u);
L_8082640: cyc -= 2; if (fc && !fz) { pc = 0x80826E8u; goto out; }
L_8082642: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082644: cyc -= 2; r1 = 0x8082650u;
L_8082646: cyc -= 2; ADDS(r0, r0, r1);
L_8082648: cyc -= 2; r0 = ldr32(r0 + 0);
L_808264A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808264Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6995(void)
{
    REGS();
    switch (pc) {
    case 0x8082664u: goto L_8082664;
    case 0x8082666u: goto L_8082666;
    case 0x8082668u: goto L_8082668;
    case 0x808266Au: goto L_808266A;
    case 0x808266Cu: goto L_808266C;
    case 0x808266Eu: goto L_808266E;
    case 0x8082670u: goto L_8082670;
    case 0x8082672u: goto L_8082672;
    case 0x8082674u: goto L_8082674;
    case 0x8082676u: goto L_8082676;
    case 0x8082678u: goto L_8082678;
    case 0x808267Au: goto L_808267A;
    case 0x808267Cu: goto L_808267C;
    case 0x808267Eu: goto L_808267E;
    case 0x8082680u: goto L_8082680;
    case 0x8082682u: goto L_8082682;
    case 0x8082684u: goto L_8082684;
    case 0x8082686u: goto L_8082686;
    case 0x8082688u: goto L_8082688;
    case 0x808268Au: goto L_808268A;
    case 0x808268Cu: goto L_808268C;
    case 0x808268Eu: goto L_808268E;
    case 0x8082690u: goto L_8082690;
    case 0x8082692u: goto L_8082692;
    case 0x8082694u: goto L_8082694;
    case 0x8082696u: goto L_8082696;
    case 0x8082698u: goto L_8082698;
    case 0x808269Au: goto L_808269A;
    case 0x808269Cu: goto L_808269C;
    case 0x808269Eu: goto L_808269E;
    case 0x80826A0u: goto L_80826A0;
    case 0x80826A2u: goto L_80826A2;
    case 0x80826A4u: goto L_80826A4;
    case 0x80826A6u: goto L_80826A6;
    case 0x80826A8u: goto L_80826A8;
    case 0x80826AAu: goto L_80826AA;
    case 0x80826ACu: goto L_80826AC;
    case 0x80826AEu: goto L_80826AE;
    case 0x80826B0u: goto L_80826B0;
    case 0x80826B2u: goto L_80826B2;
    case 0x80826B4u: goto L_80826B4;
    case 0x80826B6u: goto L_80826B6;
    case 0x80826B8u: goto L_80826B8;
    case 0x80826BAu: goto L_80826BA;
    default: goto bad;
    }
L_8082664: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082666: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8082668: cyc -= 2; r0 = rd8(r0 + 0);
L_808266A: cyc -= 2; CMP(r0, 0x17u);
L_808266C: cyc -= 2; if (fz) { pc = 0x80826E8u; goto out; }
L_808266E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082670: cyc -= 2; r1 = 0x17u; NZ(r1);
L_8082672: cyc -= 2; r14 = 0x8003676u;
L_8082674: cyc -= 2; { u32 t = r14 + 3278; r14 = 0x8082677u; pc = t & ~1u; goto out; }
L_8082676: cyc -= 2; { pc = 0x80826F8u; goto out; }
L_8082678: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808267A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_808267C: cyc -= 2; r0 = rd8(r0 + 0);
L_808267E: cyc -= 2; CMP(r0, 0x18u);
L_8082680: cyc -= 2; if (fz) { pc = 0x80826E8u; goto out; }
L_8082682: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082684: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8082686: cyc -= 2; r14 = 0x800368Au;
L_8082688: cyc -= 2; { u32 t = r14 + 3258; r14 = 0x808268Bu; pc = t & ~1u; goto out; }
L_808268A: cyc -= 2; { pc = 0x80826F8u; goto out; }
L_808268C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808268E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8082690: cyc -= 2; r1 = rd8(r0 + 0);
L_8082692: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082694: cyc -= 2; r0 &= r1; NZ(r0);
L_8082696: cyc -= 2; CMP(r0, 0x0u);
L_8082698: cyc -= 2; if (fz) { pc = 0x80826E8u; goto out; }
L_808269A: cyc -= 2; r14 = 0x800069Eu;
L_808269C: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x808269Fu; pc = t & ~1u; goto out; }
L_808269E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80826A0: cyc -= 2; r14 = 0x80006A4u;
L_80826A2: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x80826A5u; pc = t & ~1u; goto out; }
L_80826A4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80826A6: cyc -= 2; r2 = 0x811E8D4u;
L_80826A8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80826AA: cyc -= 2; r4 &= r0; NZ(r4);
L_80826AC: cyc -= 2; ADDS(r4, r4, r2);
L_80826AE: cyc -= 2; r1 &= r0; NZ(r1);
L_80826B0: cyc -= 2; r4 = rd8(r4 + 0);
L_80826B2: cyc -= 2; ADDS(r1, r1, r4);
L_80826B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826B6: cyc -= 2; r14 = 0x80036BAu;
L_80826B8: cyc -= 2; { u32 t = r14 + 3210; r14 = 0x80826BBu; pc = t & ~1u; goto out; }
L_80826BA: cyc -= 2; { pc = 0x80826F8u; goto out; }
    pc = 0x80826BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6996(void)
{
    REGS();
    switch (pc) {
    case 0x80826C0u: goto L_80826C0;
    case 0x80826C2u: goto L_80826C2;
    case 0x80826C4u: goto L_80826C4;
    case 0x80826C6u: goto L_80826C6;
    case 0x80826C8u: goto L_80826C8;
    case 0x80826CAu: goto L_80826CA;
    case 0x80826CCu: goto L_80826CC;
    case 0x80826CEu: goto L_80826CE;
    case 0x80826D0u: goto L_80826D0;
    case 0x80826D2u: goto L_80826D2;
    case 0x80826D4u: goto L_80826D4;
    case 0x80826D6u: goto L_80826D6;
    case 0x80826D8u: goto L_80826D8;
    case 0x80826DAu: goto L_80826DA;
    case 0x80826DCu: goto L_80826DC;
    case 0x80826DEu: goto L_80826DE;
    case 0x80826E0u: goto L_80826E0;
    case 0x80826E2u: goto L_80826E2;
    case 0x80826E4u: goto L_80826E4;
    case 0x80826E6u: goto L_80826E6;
    case 0x80826E8u: goto L_80826E8;
    case 0x80826EAu: goto L_80826EA;
    case 0x80826ECu: goto L_80826EC;
    case 0x80826EEu: goto L_80826EE;
    case 0x80826F0u: goto L_80826F0;
    case 0x80826F2u: goto L_80826F2;
    case 0x80826F4u: goto L_80826F4;
    case 0x80826F6u: goto L_80826F6;
    case 0x80826F8u: goto L_80826F8;
    default: goto bad;
    }
L_80826C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826C2: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80826C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80826C6: cyc -= 2; CMP(r0, 0x13u);
L_80826C8: cyc -= 2; if (fz) goto L_80826E8;
L_80826CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826CC: cyc -= 2; r1 = 0x13u; NZ(r1);
L_80826CE: cyc -= 2; r14 = 0x80036D2u;
L_80826D0: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x80826D3u; pc = t & ~1u; goto out; }
L_80826D2: cyc -= 2; goto L_80826F8;
L_80826D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826D6: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80826D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80826DA: cyc -= 2; CMP(r0, 0x1Au);
L_80826DC: cyc -= 2; if (fz) goto L_80826E8;
L_80826DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826E0: cyc -= 2; r1 = 0x1Au; NZ(r1);
L_80826E2: cyc -= 2; r14 = 0x80036E6u;
L_80826E4: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80826E7u; pc = t & ~1u; goto out; }
L_80826E6: cyc -= 2; goto L_80826F8;
L_80826E8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80826EA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80826EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826EE: cyc -= 2; r14 = 0x80036F2u;
L_80826F0: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x80826F3u; pc = t & ~1u; goto out; }
L_80826F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80826F4: cyc -= 2; r14 = 0x80036F8u;
L_80826F6: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80826F9u; pc = t & ~1u; goto out; }
L_80826F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80826FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6997(void)
{
    REGS();
    switch (pc) {
    case 0x80826FCu: goto L_80826FC;
    case 0x80826FEu: goto L_80826FE;
    case 0x8082700u: goto L_8082700;
    case 0x8082702u: goto L_8082702;
    case 0x8082704u: goto L_8082704;
    case 0x8082706u: goto L_8082706;
    case 0x8082708u: goto L_8082708;
    case 0x808270Au: goto L_808270A;
    case 0x808270Cu: goto L_808270C;
    case 0x808270Eu: goto L_808270E;
    case 0x8082710u: goto L_8082710;
    case 0x8082712u: goto L_8082712;
    case 0x8082714u: goto L_8082714;
    case 0x8082716u: goto L_8082716;
    case 0x8082718u: goto L_8082718;
    case 0x808271Au: goto L_808271A;
    case 0x808271Cu: goto L_808271C;
    case 0x808271Eu: goto L_808271E;
    case 0x8082720u: goto L_8082720;
    case 0x8082722u: goto L_8082722;
    case 0x8082724u: goto L_8082724;
    case 0x8082726u: goto L_8082726;
    case 0x8082728u: goto L_8082728;
    case 0x808272Au: goto L_808272A;
    case 0x808272Cu: goto L_808272C;
    case 0x808272Eu: goto L_808272E;
    case 0x8082730u: goto L_8082730;
    case 0x8082732u: goto L_8082732;
    case 0x8082734u: goto L_8082734;
    case 0x8082736u: goto L_8082736;
    case 0x8082738u: goto L_8082738;
    case 0x808273Au: goto L_808273A;
    case 0x808273Cu: goto L_808273C;
    case 0x808273Eu: goto L_808273E;
    case 0x8082740u: goto L_8082740;
    case 0x8082742u: goto L_8082742;
    case 0x8082744u: goto L_8082744;
    case 0x8082746u: goto L_8082746;
    case 0x8082748u: goto L_8082748;
    case 0x808274Au: goto L_808274A;
    case 0x808274Cu: goto L_808274C;
    case 0x808274Eu: goto L_808274E;
    case 0x8082750u: goto L_8082750;
    case 0x8082752u: goto L_8082752;
    case 0x8082754u: goto L_8082754;
    case 0x8082756u: goto L_8082756;
    case 0x8082758u: goto L_8082758;
    case 0x808275Au: goto L_808275A;
    case 0x808275Cu: goto L_808275C;
    case 0x808275Eu: goto L_808275E;
    case 0x8082760u: goto L_8082760;
    case 0x8082762u: goto L_8082762;
    case 0x8082764u: goto L_8082764;
    case 0x8082766u: goto L_8082766;
    case 0x8082768u: goto L_8082768;
    case 0x808276Au: goto L_808276A;
    case 0x808276Cu: goto L_808276C;
    case 0x808276Eu: goto L_808276E;
    case 0x8082770u: goto L_8082770;
    case 0x8082772u: goto L_8082772;
    case 0x8082774u: goto L_8082774;
    case 0x8082776u: goto L_8082776;
    case 0x8082778u: goto L_8082778;
    case 0x808277Au: goto L_808277A;
    case 0x808277Cu: goto L_808277C;
    case 0x808277Eu: goto L_808277E;
    case 0x8082780u: goto L_8082780;
    case 0x8082782u: goto L_8082782;
    case 0x8082784u: goto L_8082784;
    case 0x8082786u: goto L_8082786;
    case 0x8082788u: goto L_8082788;
    case 0x808278Au: goto L_808278A;
    case 0x808278Cu: goto L_808278C;
    case 0x808278Eu: goto L_808278E;
    case 0x8082790u: goto L_8082790;
    case 0x8082792u: goto L_8082792;
    case 0x8082794u: goto L_8082794;
    case 0x8082796u: goto L_8082796;
    case 0x8082798u: goto L_8082798;
    case 0x808279Au: goto L_808279A;
    case 0x808279Cu: goto L_808279C;
    case 0x808279Eu: goto L_808279E;
    case 0x80827A0u: goto L_80827A0;
    case 0x80827A2u: goto L_80827A2;
    case 0x80827A4u: goto L_80827A4;
    case 0x80827A6u: goto L_80827A6;
    case 0x80827A8u: goto L_80827A8;
    case 0x80827AAu: goto L_80827AA;
    case 0x80827ACu: goto L_80827AC;
    case 0x80827AEu: goto L_80827AE;
    case 0x80827B0u: goto L_80827B0;
    case 0x80827B2u: goto L_80827B2;
    case 0x80827B4u: goto L_80827B4;
    case 0x80827B6u: goto L_80827B6;
    case 0x80827B8u: goto L_80827B8;
    case 0x80827BAu: goto L_80827BA;
    case 0x80827BCu: goto L_80827BC;
    case 0x80827BEu: goto L_80827BE;
    case 0x80827C0u: goto L_80827C0;
    case 0x80827C2u: goto L_80827C2;
    case 0x80827C4u: goto L_80827C4;
    case 0x80827C6u: goto L_80827C6;
    case 0x80827C8u: goto L_80827C8;
    case 0x80827CAu: goto L_80827CA;
    case 0x80827CCu: goto L_80827CC;
    case 0x80827CEu: goto L_80827CE;
    case 0x80827D0u: goto L_80827D0;
    case 0x80827D2u: goto L_80827D2;
    case 0x80827D4u: goto L_80827D4;
    case 0x80827D6u: goto L_80827D6;
    case 0x80827D8u: goto L_80827D8;
    case 0x80827DAu: goto L_80827DA;
    case 0x80827DCu: goto L_80827DC;
    case 0x80827DEu: goto L_80827DE;
    case 0x80827E0u: goto L_80827E0;
    case 0x80827E2u: goto L_80827E2;
    case 0x80827E4u: goto L_80827E4;
    case 0x80827E6u: goto L_80827E6;
    case 0x80827E8u: goto L_80827E8;
    case 0x80827EAu: goto L_80827EA;
    case 0x80827ECu: goto L_80827EC;
    default: goto bad;
    }
L_80826FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80826FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082700: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8082702: cyc -= 2; r0 = ldr32(r3 + 8);
L_8082704: cyc -= 2; CMP(r0, 0x0u);
L_8082706: cyc -= 2; if (fz) goto L_80827EC;
L_8082708: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808270A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808270C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808270E: cyc -= 2; SUBS(r0, 0u, r0);
L_8082710: cyc -= 2; r12 = r0;
L_8082712: cyc -= 2; r1 = ldr32(r3 + 8);
L_8082714: cyc -= 2; r0 = ~r1; NZ(r0);
L_8082716: cyc -= 2; ADDS(r2, r0, 0x1u);
L_8082718: cyc -= 2; r2 &= r1; NZ(r2);
L_808271A: cyc -= 2; r1 ^= r2; NZ(r1);
L_808271C: cyc -= 2; w32(r3 + 8, r1);
L_808271E: cyc -= 2; CMP(r2, 0x80u);
L_8082720: cyc -= 2; if (fz) goto L_8082790;
L_8082722: cyc -= 2; CMP(r2, 0x80u);
L_8082724: cyc -= 2; if (fc && !fz) goto L_8082742;
L_8082726: cyc -= 2; CMP(r2, 0x4u);
L_8082728: cyc -= 2; if (fz) goto L_808277A;
L_808272A: cyc -= 2; CMP(r2, 0x4u);
L_808272C: cyc -= 2; if (fc && !fz) goto L_8082738;
L_808272E: cyc -= 2; CMP(r2, 0x1u);
L_8082730: cyc -= 2; if (fz) goto L_8082772;
L_8082732: cyc -= 2; CMP(r2, 0x2u);
L_8082734: cyc -= 2; if (fz) goto L_8082776;
L_8082736: cyc -= 2; goto L_80827E6;
L_8082738: cyc -= 2; CMP(r2, 0x8u);
L_808273A: cyc -= 2; if (fz) goto L_8082780;
L_808273C: cyc -= 2; CMP(r2, 0x40u);
L_808273E: cyc -= 2; if (fz) goto L_80827B6;
L_8082740: cyc -= 2; goto L_80827E6;
L_8082742: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082744: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_8082746: cyc -= 2; CMP(r2, r0);
L_8082748: cyc -= 2; if (fz) goto L_80827BA;
L_808274A: cyc -= 2; CMP(r2, r0);
L_808274C: cyc -= 2; if (fc && !fz) goto L_8082760;
L_808274E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082750: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8082752: cyc -= 2; CMP(r2, r0);
L_8082754: cyc -= 2; if (fz) goto L_8082786;
L_8082756: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082758: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_808275A: cyc -= 2; CMP(r2, r0);
L_808275C: cyc -= 2; if (fz) goto L_808279C;
L_808275E: cyc -= 2; goto L_80827E6;
L_8082760: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082762: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_8082764: cyc -= 2; CMP(r2, r0);
L_8082766: cyc -= 2; if (fz) goto L_80827C2;
L_8082768: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808276A: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
L_808276C: cyc -= 2; CMP(r2, r0);
L_808276E: cyc -= 2; if (fz) goto L_80827CE;
L_8082770: cyc -= 2; goto L_80827E6;
L_8082772: cyc -= 2; w8(r4 + 13, r6);
L_8082774: cyc -= 2; goto L_80827E6;
L_8082776: cyc -= 2; w8(r4 + 13, r5);
L_8082778: cyc -= 2; goto L_80827E6;
L_808277A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808277C: cyc -= 2; w8(r4 + 13, r0);
L_808277E: cyc -= 2; goto L_80827E6;
L_8082780: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8082782: cyc -= 2; w8(r4 + 13, r0);
L_8082784: cyc -= 2; goto L_80827E6;
L_8082786: cyc -= 2; r0 = rd8(r4 + 24);
L_8082788: cyc -= 2; r1 = r12;
L_808278A: cyc -= 2; r0 &= r1; NZ(r0);
L_808278C: cyc -= 2; w8(r4 + 24, r0);
L_808278E: cyc -= 2; goto L_80827E6;
L_8082790: cyc -= 2; r0 = rd8(r4 + 24);
L_8082792: cyc -= 2; r7 = r12;
L_8082794: cyc -= 2; r0 &= r7; NZ(r0);
L_8082796: cyc -= 2; r0 |= r5; NZ(r0);
L_8082798: cyc -= 2; w8(r4 + 24, r0);
L_808279A: cyc -= 2; goto L_80827E6;
L_808279C: cyc -= 2; r0 = rd8(r4 + 24);
L_808279E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_80827A0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80827A2: cyc -= 2; r1 ^= r5; NZ(r1);
L_80827A4: cyc -= 2; r1 &= r5; NZ(r1);
L_80827A6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80827A8: cyc -= 2; r7 = 0x41u; NZ(r7);
L_80827AA: cyc -= 2; SUBS(r7, 0u, r7);
L_80827AC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80827AE: cyc -= 2; r0 &= r2; NZ(r0);
L_80827B0: cyc -= 2; r0 |= r1; NZ(r0);
L_80827B2: cyc -= 2; w8(r4 + 24, r0);
L_80827B4: cyc -= 2; goto L_80827E6;
L_80827B6: cyc -= 2; r14 = 0x805D7BAu;
L_80827B8: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x80827BBu; pc = t & ~1u; goto out; }
L_80827BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80827BC: cyc -= 2; w8(r4 + 12, r0);
L_80827BE: cyc -= 2; w8(r4 + 13, r6);
L_80827C0: cyc -= 2; goto L_80827EC;
L_80827C2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80827C4: cyc -= 2; w8(r4 + 13, r0);
L_80827C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80827C8: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80827CA: cyc -= 2; w8(r1 + 0, r0);
L_80827CC: cyc -= 2; goto L_80827E6;
L_80827CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80827D0: cyc -= 2; w8(r4 + 12, r0);
L_80827D2: cyc -= 2; w8(r4 + 13, r6);
L_80827D4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80827D6: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80827D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80827DA: cyc -= 2; w8(r1 + 0, r0);
L_80827DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80827DE: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_80827E0: cyc -= 2; r14 = 0x80037E4u;
L_80827E2: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x80827E5u; pc = t & ~1u; goto out; }
L_80827E4: cyc -= 2; goto L_80827EC;
L_80827E6: cyc -= 2; r0 = ldr32(r3 + 8);
L_80827E8: cyc -= 2; CMP(r0, 0x0u);
L_80827EA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8082712u; goto out; } goto L_8082712; }
L_80827EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80827EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6998(void)
{
    REGS();
    switch (pc) {
    case 0x80827F0u: goto L_80827F0;
    case 0x80827F2u: goto L_80827F2;
    case 0x80827F4u: goto L_80827F4;
    case 0x80827F6u: goto L_80827F6;
    case 0x80827F8u: goto L_80827F8;
    case 0x80827FAu: goto L_80827FA;
    case 0x80827FCu: goto L_80827FC;
    case 0x80827FEu: goto L_80827FE;
    case 0x8082800u: goto L_8082800;
    case 0x8082802u: goto L_8082802;
    case 0x8082804u: goto L_8082804;
    case 0x8082806u: goto L_8082806;
    case 0x8082808u: goto L_8082808;
    case 0x808280Au: goto L_808280A;
    case 0x808280Cu: goto L_808280C;
    case 0x808280Eu: goto L_808280E;
    case 0x8082810u: goto L_8082810;
    case 0x8082812u: goto L_8082812;
    case 0x8082814u: goto L_8082814;
    case 0x8082816u: goto L_8082816;
    case 0x8082818u: goto L_8082818;
    case 0x808281Au: goto L_808281A;
    case 0x808281Cu: goto L_808281C;
    case 0x808281Eu: goto L_808281E;
    case 0x8082820u: goto L_8082820;
    case 0x8082822u: goto L_8082822;
    case 0x8082824u: goto L_8082824;
    case 0x8082826u: goto L_8082826;
    case 0x8082828u: goto L_8082828;
    case 0x808282Au: goto L_808282A;
    case 0x808282Cu: goto L_808282C;
    case 0x808282Eu: goto L_808282E;
    case 0x8082830u: goto L_8082830;
    case 0x8082832u: goto L_8082832;
    case 0x8082834u: goto L_8082834;
    case 0x8082836u: goto L_8082836;
    case 0x8082838u: goto L_8082838;
    case 0x808283Au: goto L_808283A;
    case 0x808283Cu: goto L_808283C;
    case 0x808283Eu: goto L_808283E;
    case 0x8082840u: goto L_8082840;
    default: goto bad;
    }
L_80827F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80827F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80827F4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80827F6: cyc -= 2; r1 = ldr32(r0 + 0);
L_80827F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80827FA: cyc -= 2; r14 = 0x807D7FEu;
L_80827FC: cyc -= 2; { u32 t = r14 + 410; r14 = 0x80827FFu; pc = t & ~1u; goto out; }
L_80827FE: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8082800: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8082802: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082804: cyc -= 2; r14 = 0x8003808u;
L_8082806: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x8082809u; pc = t & ~1u; goto out; }
L_8082808: cyc -= 2; r0 = rd8(r4 + 13);
L_808280A: cyc -= 2; CMP(r0, 0x0u);
L_808280C: cyc -= 2; if (fz) goto L_8082814;
L_808280E: cyc -= 2; CMP(r0, 0x1u);
L_8082810: cyc -= 2; if (fz) goto L_8082820;
L_8082812: cyc -= 2; goto L_808283A;
L_8082814: cyc -= 2; r0 = ldr32(r4 + 32);
L_8082816: cyc -= 2; CMP(r0, 0x0u);
L_8082818: cyc -= 2; if (fn == fv) goto L_808283A;
L_808281A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808281C: cyc -= 2; w8(r4 + 13, r0);
L_808281E: cyc -= 2; goto L_808283A;
L_8082820: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8082822: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8082824: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8082826: cyc -= 2; SUBS(r0, 0u, r0);
L_8082828: cyc -= 2; CMP(r1, r0);
L_808282A: cyc -= 2; if (fz || fn != fv) goto L_808283A;
L_808282C: cyc -= 2; r0 = 0x2033280u;
L_808282E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8082830: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8082832: cyc -= 2; r1 |= r2; NZ(r1);
L_8082834: cyc -= 2; w32(r0 + 0, r1);
L_8082836: cyc -= 2; r14 = 0x805D83Au;
L_8082838: cyc -= 2; { u32 t = r14 + 2510; r14 = 0x808283Bu; pc = t & ~1u; goto out; }
L_808283A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808283C: cyc -= 2; r14 = 0x8003840u;
L_808283E: cyc -= 2; { u32 t = r14 + 2832; r14 = 0x8082841u; pc = t & ~1u; goto out; }
L_8082840: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6999(void)
{
    REGS();
    switch (pc) {
    case 0x8082848u: goto L_8082848;
    case 0x808284Au: goto L_808284A;
    case 0x808284Cu: goto L_808284C;
    case 0x808284Eu: goto L_808284E;
    case 0x8082850u: goto L_8082850;
    case 0x8082852u: goto L_8082852;
    case 0x8082854u: goto L_8082854;
    case 0x8082856u: goto L_8082856;
    case 0x8082858u: goto L_8082858;
    case 0x808285Au: goto L_808285A;
    case 0x808285Cu: goto L_808285C;
    case 0x808285Eu: goto L_808285E;
    case 0x8082860u: goto L_8082860;
    case 0x8082862u: goto L_8082862;
    case 0x8082864u: goto L_8082864;
    case 0x8082866u: goto L_8082866;
    case 0x8082868u: goto L_8082868;
    case 0x808286Au: goto L_808286A;
    case 0x808286Cu: goto L_808286C;
    case 0x808286Eu: goto L_808286E;
    case 0x8082870u: goto L_8082870;
    case 0x8082872u: goto L_8082872;
    case 0x8082874u: goto L_8082874;
    default: goto bad;
    }
L_8082848: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808284A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808284C: cyc -= 2; r14 = 0x8003850u;
L_808284E: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8082851u; pc = t & ~1u; goto out; }
L_8082850: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082852: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8082854: cyc -= 2; r1 = rd8(r0 + 0);
L_8082856: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082858: cyc -= 2; r0 &= r1; NZ(r0);
L_808285A: cyc -= 2; CMP(r0, 0x0u);
L_808285C: cyc -= 2; if (fz) goto L_8082874;
L_808285E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8082860: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082862: cyc -= 2; w8(r4 + 12, r0);
L_8082864: cyc -= 2; w8(r4 + 13, r1);
L_8082866: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082868: cyc -= 2; ADDS(r0, r0, 0x62u);
L_808286A: cyc -= 2; w8(r0 + 0, r1);
L_808286C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808286E: cyc -= 2; r1 = 0x17u; NZ(r1);
L_8082870: cyc -= 2; r14 = 0x8003874u;
L_8082872: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x8082875u; pc = t & ~1u; goto out; }
L_8082874: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7000(void)
{
    REGS();
    switch (pc) {
    case 0x8082878u: goto L_8082878;
    case 0x808287Au: goto L_808287A;
    case 0x808287Cu: goto L_808287C;
    case 0x808287Eu: goto L_808287E;
    case 0x8082880u: goto L_8082880;
    case 0x8082882u: goto L_8082882;
    case 0x8082884u: goto L_8082884;
    case 0x8082886u: goto L_8082886;
    case 0x8082888u: goto L_8082888;
    default: goto bad;
    }
L_8082878: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808287A: cyc -= 2; r2 = 0x811ED6Cu;
L_808287C: cyc -= 2; r1 = rd8(r0 + 12);
L_808287E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8082880: cyc -= 2; ADDS(r1, r1, r2);
L_8082882: cyc -= 2; r1 = ldr32(r1 + 0);
L_8082884: cyc -= 2; r14 = 0x8000888u;
L_8082886: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8082889u; pc = t & ~1u; goto out; }
L_8082888: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808288Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7001(void)
{
    REGS();
    switch (pc) {
    case 0x8082890u: goto L_8082890;
    case 0x8082892u: goto L_8082892;
    case 0x8082894u: goto L_8082894;
    case 0x8082896u: goto L_8082896;
    case 0x8082898u: goto L_8082898;
    case 0x808289Au: goto L_808289A;
    case 0x808289Cu: goto L_808289C;
    case 0x808289Eu: goto L_808289E;
    case 0x80828A0u: goto L_80828A0;
    case 0x80828A2u: goto L_80828A2;
    case 0x80828A4u: goto L_80828A4;
    case 0x80828A6u: goto L_80828A6;
    case 0x80828A8u: goto L_80828A8;
    case 0x80828AAu: goto L_80828AA;
    case 0x80828ACu: goto L_80828AC;
    case 0x80828AEu: goto L_80828AE;
    case 0x80828B0u: goto L_80828B0;
    case 0x80828B2u: goto L_80828B2;
    case 0x80828B4u: goto L_80828B4;
    case 0x80828B6u: goto L_80828B6;
    case 0x80828B8u: goto L_80828B8;
    case 0x80828BAu: goto L_80828BA;
    default: goto bad;
    }
L_8082890: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8082892: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082894: cyc -= 2; r0 = 0x3000BF0u;
L_8082896: cyc -= 2; r1 = rd8(r0 + 4);
L_8082898: cyc -= 2; ADDS(r6, r0, 0x0u);
L_808289A: cyc -= 2; CMP(r1, 0x11u);
L_808289C: cyc -= 2; if (!fz) { pc = 0x80828D2u; goto out; }
L_808289E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80828A0: cyc -= 2; r14 = 0x80AC8A4u;
L_80828A2: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80828A5u; pc = t & ~1u; goto out; }
L_80828A4: cyc -= 2; r1 = 0x1C1u;
L_80828A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80828A8: cyc -= 2; r14 = 0x80AC8ACu;
L_80828AA: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x80828ADu; pc = t & ~1u; goto out; }
L_80828AC: cyc -= 2; CMP(r0, 0x0u);
L_80828AE: cyc -= 2; if (!fz) { pc = 0x80828C4u; goto out; }
L_80828B0: cyc -= 2; r1 = rd8(r4 + 24);
L_80828B2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80828B4: cyc -= 2; SUBS(r0, 0u, r0);
L_80828B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80828B8: cyc -= 2; w8(r4 + 24, r0);
L_80828BA: cyc -= 2; { pc = 0x8082A6Au; goto out; }
    pc = 0x80828BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7002(void)
{
    REGS();
    switch (pc) {
    case 0x80828C4u: goto L_80828C4;
    case 0x80828C6u: goto L_80828C6;
    case 0x80828C8u: goto L_80828C8;
    case 0x80828CAu: goto L_80828CA;
    case 0x80828CCu: goto L_80828CC;
    case 0x80828CEu: goto L_80828CE;
    case 0x80828D0u: goto L_80828D0;
    case 0x80828D2u: goto L_80828D2;
    case 0x80828D4u: goto L_80828D4;
    case 0x80828D6u: goto L_80828D6;
    case 0x80828D8u: goto L_80828D8;
    case 0x80828DAu: goto L_80828DA;
    case 0x80828DCu: goto L_80828DC;
    case 0x80828DEu: goto L_80828DE;
    case 0x80828E0u: goto L_80828E0;
    case 0x80828E2u: goto L_80828E2;
    case 0x80828E4u: goto L_80828E4;
    case 0x80828E6u: goto L_80828E6;
    case 0x80828E8u: goto L_80828E8;
    case 0x80828EAu: goto L_80828EA;
    case 0x80828ECu: goto L_80828EC;
    case 0x80828EEu: goto L_80828EE;
    case 0x80828F0u: goto L_80828F0;
    case 0x80828F2u: goto L_80828F2;
    case 0x80828F4u: goto L_80828F4;
    case 0x80828F6u: goto L_80828F6;
    case 0x80828F8u: goto L_80828F8;
    case 0x80828FAu: goto L_80828FA;
    case 0x80828FCu: goto L_80828FC;
    case 0x80828FEu: goto L_80828FE;
    case 0x8082900u: goto L_8082900;
    case 0x8082902u: goto L_8082902;
    case 0x8082904u: goto L_8082904;
    case 0x8082906u: goto L_8082906;
    case 0x8082908u: goto L_8082908;
    case 0x808290Au: goto L_808290A;
    case 0x808290Cu: goto L_808290C;
    case 0x808290Eu: goto L_808290E;
    case 0x8082910u: goto L_8082910;
    case 0x8082912u: goto L_8082912;
    case 0x8082914u: goto L_8082914;
    case 0x8082916u: goto L_8082916;
    case 0x8082918u: goto L_8082918;
    case 0x808291Au: goto L_808291A;
    case 0x808291Cu: goto L_808291C;
    case 0x808291Eu: goto L_808291E;
    case 0x8082920u: goto L_8082920;
    case 0x8082922u: goto L_8082922;
    case 0x8082924u: goto L_8082924;
    case 0x8082926u: goto L_8082926;
    case 0x8082928u: goto L_8082928;
    case 0x808292Au: goto L_808292A;
    case 0x808292Cu: goto L_808292C;
    case 0x808292Eu: goto L_808292E;
    case 0x8082930u: goto L_8082930;
    case 0x8082932u: goto L_8082932;
    case 0x8082934u: goto L_8082934;
    case 0x8082936u: goto L_8082936;
    case 0x8082938u: goto L_8082938;
    case 0x808293Au: goto L_808293A;
    case 0x808293Cu: goto L_808293C;
    case 0x808293Eu: goto L_808293E;
    case 0x8082940u: goto L_8082940;
    case 0x8082942u: goto L_8082942;
    case 0x8082944u: goto L_8082944;
    default: goto bad;
    }
L_80828C4: cyc -= 2; r0 = rd8(r4 + 24);
L_80828C6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80828C8: cyc -= 2; SUBS(r1, 0u, r1);
L_80828CA: cyc -= 2; r1 &= r0; NZ(r1);
L_80828CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80828CE: cyc -= 2; r1 |= r0; NZ(r1);
L_80828D0: cyc -= 2; w8(r4 + 24, r1);
L_80828D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80828D4: cyc -= 2; w8(r4 + 12, r0);
L_80828D6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80828D8: cyc -= 2; w8(r4 + 14, r0);
L_80828DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80828DC: cyc -= 2; w16(r4 + 36, r0);
L_80828DE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80828E0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80828E2: cyc -= 2; r1 = rd8(r2 + 0);
L_80828E4: cyc -= 2; SUBS(r0, r0, 0x88u);
L_80828E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80828E8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80828EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80828EC: cyc -= 2; w8(r2 + 0, r0);
L_80828EE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80828F0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80828F2: cyc -= 2; r1 = ldr16(r6 + 6);
L_80828F4: cyc -= 2; SUBS(r0, r0, r1);
L_80828F6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_80828F8: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80828FA: cyc -= 2; r5 &= r2; NZ(r5);
L_80828FC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80828FE: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8082900: cyc -= 2; r1 = ldr16(r6 + 8);
L_8082902: cyc -= 2; SUBS(r0, r0, r1);
L_8082904: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8082906: cyc -= 2; r0 &= r2; NZ(r0);
L_8082908: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808290A: cyc -= 2; r5 |= r0; NZ(r5);
L_808290C: cyc -= 2; r1 = rd8(r4 + 10);
L_808290E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8082910: cyc -= 2; r0 = ldr16(r4 + 46);
L_8082912: cyc -= 2; ADDS(r0, r1, r0);
L_8082914: cyc -= 2; w16(r4 + 46, r0);
L_8082916: cyc -= 2; r0 = ldr16(r4 + 50);
L_8082918: cyc -= 2; ADDS(r1, r1, r0);
L_808291A: cyc -= 2; w16(r4 + 50, r1);
L_808291C: cyc -= 2; r1 = 0x811ED94u;
L_808291E: cyc -= 2; r0 = rd8(r4 + 10);
L_8082920: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082922: cyc -= 2; ADDS(r0, r0, r1);
L_8082924: cyc -= 2; r0 = ldr32(r0 + 0);
L_8082926: cyc -= 2; w32(r4 + 72, r0);
L_8082928: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808292A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808292C: cyc -= 2; r1 = rd8(r0 + 0);
L_808292E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082930: cyc -= 2; r14 = 0x7FFF934u;
L_8082932: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8082935u; pc = t & ~1u; goto out; }
L_8082934: cyc -= 2; w32(r4 + 104, r0);
L_8082936: cyc -= 2; r0 = rd8(r4 + 10);
L_8082938: cyc -= 2; CMP(r0, 0x1u);
L_808293A: cyc -= 2; if (fz) { pc = 0x8082956u; goto out; }
L_808293C: cyc -= 2; CMP(r0, 0x1u);
L_808293E: cyc -= 2; if (!fz && fn == fv) { pc = 0x808294Cu; goto out; }
L_8082940: cyc -= 2; CMP(r0, 0x0u);
L_8082942: cyc -= 2; if (fz) { pc = 0x8082952u; goto out; }
L_8082944: cyc -= 2; { pc = 0x80829CCu; goto out; }
    pc = 0x8082946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7003(void)
{
    REGS();
    switch (pc) {
    case 0x808294Cu: goto L_808294C;
    case 0x808294Eu: goto L_808294E;
    case 0x8082950u: goto L_8082950;
    case 0x8082952u: goto L_8082952;
    case 0x8082954u: goto L_8082954;
    case 0x8082956u: goto L_8082956;
    case 0x8082958u: goto L_8082958;
    case 0x808295Au: goto L_808295A;
    case 0x808295Cu: goto L_808295C;
    case 0x808295Eu: goto L_808295E;
    case 0x8082960u: goto L_8082960;
    case 0x8082962u: goto L_8082962;
    case 0x8082964u: goto L_8082964;
    case 0x8082966u: goto L_8082966;
    case 0x8082968u: goto L_8082968;
    case 0x808296Au: goto L_808296A;
    case 0x808296Cu: goto L_808296C;
    case 0x808296Eu: goto L_808296E;
    case 0x8082970u: goto L_8082970;
    case 0x8082972u: goto L_8082972;
    case 0x8082974u: goto L_8082974;
    case 0x8082976u: goto L_8082976;
    case 0x8082978u: goto L_8082978;
    case 0x808297Au: goto L_808297A;
    case 0x808297Cu: goto L_808297C;
    case 0x808297Eu: goto L_808297E;
    case 0x8082980u: goto L_8082980;
    case 0x8082982u: goto L_8082982;
    case 0x8082984u: goto L_8082984;
    case 0x8082986u: goto L_8082986;
    case 0x8082988u: goto L_8082988;
    case 0x808298Au: goto L_808298A;
    case 0x808298Cu: goto L_808298C;
    case 0x808298Eu: goto L_808298E;
    case 0x8082990u: goto L_8082990;
    case 0x8082992u: goto L_8082992;
    case 0x8082994u: goto L_8082994;
    case 0x8082996u: goto L_8082996;
    case 0x8082998u: goto L_8082998;
    case 0x808299Au: goto L_808299A;
    case 0x808299Cu: goto L_808299C;
    case 0x808299Eu: goto L_808299E;
    case 0x80829A0u: goto L_80829A0;
    case 0x80829A2u: goto L_80829A2;
    case 0x80829A4u: goto L_80829A4;
    case 0x80829A6u: goto L_80829A6;
    case 0x80829A8u: goto L_80829A8;
    case 0x80829AAu: goto L_80829AA;
    case 0x80829ACu: goto L_80829AC;
    case 0x80829AEu: goto L_80829AE;
    case 0x80829B0u: goto L_80829B0;
    case 0x80829B2u: goto L_80829B2;
    case 0x80829B4u: goto L_80829B4;
    case 0x80829B6u: goto L_80829B6;
    case 0x80829B8u: goto L_80829B8;
    case 0x80829BAu: goto L_80829BA;
    case 0x80829BCu: goto L_80829BC;
    case 0x80829BEu: goto L_80829BE;
    case 0x80829C0u: goto L_80829C0;
    case 0x80829C2u: goto L_80829C2;
    case 0x80829C4u: goto L_80829C4;
    case 0x80829C6u: goto L_80829C6;
    case 0x80829C8u: goto L_80829C8;
    case 0x80829CAu: goto L_80829CA;
    case 0x80829CCu: goto L_80829CC;
    case 0x80829CEu: goto L_80829CE;
    case 0x80829D0u: goto L_80829D0;
    case 0x80829D2u: goto L_80829D2;
    case 0x80829D4u: goto L_80829D4;
    case 0x80829D6u: goto L_80829D6;
    case 0x80829D8u: goto L_80829D8;
    case 0x80829DAu: goto L_80829DA;
    case 0x80829DCu: goto L_80829DC;
    case 0x80829DEu: goto L_80829DE;
    case 0x80829E0u: goto L_80829E0;
    case 0x80829E2u: goto L_80829E2;
    case 0x80829E4u: goto L_80829E4;
    case 0x80829E6u: goto L_80829E6;
    case 0x80829E8u: goto L_80829E8;
    case 0x80829EAu: goto L_80829EA;
    case 0x80829ECu: goto L_80829EC;
    case 0x80829EEu: goto L_80829EE;
    case 0x80829F0u: goto L_80829F0;
    case 0x80829F2u: goto L_80829F2;
    case 0x80829F4u: goto L_80829F4;
    case 0x80829F6u: goto L_80829F6;
    case 0x80829F8u: goto L_80829F8;
    case 0x80829FAu: goto L_80829FA;
    case 0x80829FCu: goto L_80829FC;
    case 0x80829FEu: goto L_80829FE;
    case 0x8082A00u: goto L_8082A00;
    case 0x8082A02u: goto L_8082A02;
    case 0x8082A04u: goto L_8082A04;
    case 0x8082A06u: goto L_8082A06;
    case 0x8082A08u: goto L_8082A08;
    case 0x8082A0Au: goto L_8082A0A;
    case 0x8082A0Cu: goto L_8082A0C;
    case 0x8082A0Eu: goto L_8082A0E;
    case 0x8082A10u: goto L_8082A10;
    case 0x8082A12u: goto L_8082A12;
    case 0x8082A14u: goto L_8082A14;
    case 0x8082A16u: goto L_8082A16;
    case 0x8082A18u: goto L_8082A18;
    case 0x8082A1Au: goto L_8082A1A;
    case 0x8082A1Cu: goto L_8082A1C;
    case 0x8082A1Eu: goto L_8082A1E;
    case 0x8082A20u: goto L_8082A20;
    case 0x8082A22u: goto L_8082A22;
    case 0x8082A24u: goto L_8082A24;
    case 0x8082A26u: goto L_8082A26;
    case 0x8082A28u: goto L_8082A28;
    case 0x8082A2Au: goto L_8082A2A;
    case 0x8082A2Cu: goto L_8082A2C;
    case 0x8082A2Eu: goto L_8082A2E;
    case 0x8082A30u: goto L_8082A30;
    case 0x8082A32u: goto L_8082A32;
    case 0x8082A34u: goto L_8082A34;
    case 0x8082A36u: goto L_8082A36;
    case 0x8082A38u: goto L_8082A38;
    case 0x8082A3Au: goto L_8082A3A;
    case 0x8082A3Cu: goto L_8082A3C;
    case 0x8082A3Eu: goto L_8082A3E;
    case 0x8082A40u: goto L_8082A40;
    case 0x8082A42u: goto L_8082A42;
    case 0x8082A44u: goto L_8082A44;
    case 0x8082A46u: goto L_8082A46;
    case 0x8082A48u: goto L_8082A48;
    case 0x8082A4Au: goto L_8082A4A;
    case 0x8082A4Cu: goto L_8082A4C;
    case 0x8082A4Eu: goto L_8082A4E;
    case 0x8082A50u: goto L_8082A50;
    case 0x8082A52u: goto L_8082A52;
    case 0x8082A54u: goto L_8082A54;
    case 0x8082A56u: goto L_8082A56;
    case 0x8082A58u: goto L_8082A58;
    case 0x8082A5Au: goto L_8082A5A;
    case 0x8082A5Cu: goto L_8082A5C;
    case 0x8082A5Eu: goto L_8082A5E;
    case 0x8082A60u: goto L_8082A60;
    case 0x8082A62u: goto L_8082A62;
    case 0x8082A64u: goto L_8082A64;
    case 0x8082A66u: goto L_8082A66;
    case 0x8082A68u: goto L_8082A68;
    case 0x8082A6Au: goto L_8082A6A;
    default: goto bad;
    }
L_808294C: cyc -= 2; CMP(r0, 0x2u);
L_808294E: cyc -= 2; if (fz) goto L_8082976;
L_8082950: cyc -= 2; goto L_80829CC;
L_8082952: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082954: cyc -= 2; goto L_80829C4;
L_8082956: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082958: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808295A: cyc -= 2; r14 = 0x808295Eu;
L_808295C: cyc -= 2; { u32 t = r14 + 854; r14 = 0x808295Fu; pc = t & ~1u; goto out; }
L_808295E: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8082960: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082962: cyc -= 2; r14 = 0x8082966u;
L_8082964: cyc -= 2; { u32 t = r14 + 846; r14 = 0x8082967u; pc = t & ~1u; goto out; }
L_8082966: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082968: cyc -= 2; ADDS(r0, r0, 0x40u);
L_808296A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808296C: cyc -= 2; r14 = 0x8082970u;
L_808296E: cyc -= 2; { u32 t = r14 + 836; r14 = 0x8082971u; pc = t & ~1u; goto out; }
L_8082970: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082972: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8082974: cyc -= 2; goto L_80829C4;
L_8082976: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082978: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808297A: cyc -= 2; r14 = 0x808297Eu;
L_808297C: cyc -= 2; { u32 t = r14 + 822; r14 = 0x808297Fu; pc = t & ~1u; goto out; }
L_808297E: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8082980: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082982: cyc -= 2; r14 = 0x8082986u;
L_8082984: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8082987u; pc = t & ~1u; goto out; }
L_8082986: cyc -= 2; ADDS(r0, r5, 0x2u);
L_8082988: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808298A: cyc -= 2; r14 = 0x808298Eu;
L_808298C: cyc -= 2; { u32 t = r14 + 806; r14 = 0x808298Fu; pc = t & ~1u; goto out; }
L_808298E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082990: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8082992: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082994: cyc -= 2; r14 = 0x8082998u;
L_8082996: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8082999u; pc = t & ~1u; goto out; }
L_8082998: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808299A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808299C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808299E: cyc -= 2; r14 = 0x80829A2u;
L_80829A0: cyc -= 2; { u32 t = r14 + 786; r14 = 0x80829A3u; pc = t & ~1u; goto out; }
L_80829A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829A4: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80829A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829A8: cyc -= 2; r14 = 0x80829ACu;
L_80829AA: cyc -= 2; { u32 t = r14 + 776; r14 = 0x80829ADu; pc = t & ~1u; goto out; }
L_80829AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829AE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80829B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829B2: cyc -= 2; r14 = 0x80829B6u;
L_80829B4: cyc -= 2; { u32 t = r14 + 766; r14 = 0x80829B7u; pc = t & ~1u; goto out; }
L_80829B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829B8: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80829BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829BC: cyc -= 2; r14 = 0x80829C0u;
L_80829BE: cyc -= 2; { u32 t = r14 + 756; r14 = 0x80829C1u; pc = t & ~1u; goto out; }
L_80829C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829C2: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80829C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829C6: cyc -= 2; r14 = 0x80829CAu;
L_80829C8: cyc -= 2; { u32 t = r14 + 746; r14 = 0x80829CBu; pc = t & ~1u; goto out; }
L_80829CA: cyc -= 2; goto L_8082A64;
L_80829CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829D0: cyc -= 2; r14 = 0x80829D4u;
L_80829D2: cyc -= 2; { u32 t = r14 + 736; r14 = 0x80829D5u; pc = t & ~1u; goto out; }
L_80829D4: cyc -= 2; ADDS(r0, r5, 0x1u);
L_80829D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829D8: cyc -= 2; r14 = 0x80829DCu;
L_80829DA: cyc -= 2; { u32 t = r14 + 728; r14 = 0x80829DDu; pc = t & ~1u; goto out; }
L_80829DC: cyc -= 2; ADDS(r0, r5, 0x2u);
L_80829DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829E0: cyc -= 2; r14 = 0x80829E4u;
L_80829E2: cyc -= 2; { u32 t = r14 + 720; r14 = 0x80829E5u; pc = t & ~1u; goto out; }
L_80829E4: cyc -= 2; ADDS(r0, r5, 0x3u);
L_80829E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829E8: cyc -= 2; r14 = 0x80829ECu;
L_80829EA: cyc -= 2; { u32 t = r14 + 712; r14 = 0x80829EDu; pc = t & ~1u; goto out; }
L_80829EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829EE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80829F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829F2: cyc -= 2; r14 = 0x80829F6u;
L_80829F4: cyc -= 2; { u32 t = r14 + 702; r14 = 0x80829F7u; pc = t & ~1u; goto out; }
L_80829F6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80829F8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80829FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80829FC: cyc -= 2; r14 = 0x8082A00u;
L_80829FE: cyc -= 2; { u32 t = r14 + 692; r14 = 0x8082A01u; pc = t & ~1u; goto out; }
L_8082A00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A02: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8082A04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A06: cyc -= 2; r14 = 0x8082A0Au;
L_8082A08: cyc -= 2; { u32 t = r14 + 682; r14 = 0x8082A0Bu; pc = t & ~1u; goto out; }
L_8082A0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A0C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8082A0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A10: cyc -= 2; r14 = 0x8082A14u;
L_8082A12: cyc -= 2; { u32 t = r14 + 672; r14 = 0x8082A15u; pc = t & ~1u; goto out; }
L_8082A14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A16: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8082A18: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A1A: cyc -= 2; r14 = 0x8082A1Eu;
L_8082A1C: cyc -= 2; { u32 t = r14 + 662; r14 = 0x8082A1Fu; pc = t & ~1u; goto out; }
L_8082A1E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A20: cyc -= 2; ADDS(r0, r0, 0x81u);
L_8082A22: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A24: cyc -= 2; r14 = 0x8082A28u;
L_8082A26: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8082A29u; pc = t & ~1u; goto out; }
L_8082A28: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A2A: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8082A2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A2E: cyc -= 2; r14 = 0x8082A32u;
L_8082A30: cyc -= 2; { u32 t = r14 + 642; r14 = 0x8082A33u; pc = t & ~1u; goto out; }
L_8082A32: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A34: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8082A36: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A38: cyc -= 2; r14 = 0x8082A3Cu;
L_8082A3A: cyc -= 2; { u32 t = r14 + 632; r14 = 0x8082A3Du; pc = t & ~1u; goto out; }
L_8082A3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A3E: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_8082A40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A42: cyc -= 2; r14 = 0x8082A46u;
L_8082A44: cyc -= 2; { u32 t = r14 + 622; r14 = 0x8082A47u; pc = t & ~1u; goto out; }
L_8082A46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A48: cyc -= 2; ADDS(r0, r0, 0xC1u);
L_8082A4A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A4C: cyc -= 2; r14 = 0x8082A50u;
L_8082A4E: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8082A51u; pc = t & ~1u; goto out; }
L_8082A50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A52: cyc -= 2; ADDS(r0, r0, 0xC2u);
L_8082A54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A56: cyc -= 2; r14 = 0x8082A5Au;
L_8082A58: cyc -= 2; { u32 t = r14 + 602; r14 = 0x8082A5Bu; pc = t & ~1u; goto out; }
L_8082A5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082A5C: cyc -= 2; ADDS(r0, r0, 0xC3u);
L_8082A5E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082A60: cyc -= 2; r14 = 0x8082A64u;
L_8082A62: cyc -= 2; { u32 t = r14 + 592; r14 = 0x8082A65u; pc = t & ~1u; goto out; }
L_8082A64: cyc -= 2; r0 = 0x10Fu;
L_8082A66: cyc -= 2; r14 = 0x8003A6Au;
L_8082A68: cyc -= 2; { u32 t = r14 + 2742; r14 = 0x8082A6Bu; pc = t & ~1u; goto out; }
L_8082A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7004(void)
{
    REGS();
    switch (pc) {
    case 0x8082A70u: goto L_8082A70;
    case 0x8082A72u: goto L_8082A72;
    case 0x8082A74u: goto L_8082A74;
    case 0x8082A76u: goto L_8082A76;
    case 0x8082A78u: goto L_8082A78;
    case 0x8082A7Au: goto L_8082A7A;
    case 0x8082A7Cu: goto L_8082A7C;
    case 0x8082A7Eu: goto L_8082A7E;
    case 0x8082A80u: goto L_8082A80;
    case 0x8082A82u: goto L_8082A82;
    case 0x8082A84u: goto L_8082A84;
    case 0x8082A86u: goto L_8082A86;
    case 0x8082A88u: goto L_8082A88;
    case 0x8082A8Au: goto L_8082A8A;
    case 0x8082A8Cu: goto L_8082A8C;
    case 0x8082A8Eu: goto L_8082A8E;
    case 0x8082A90u: goto L_8082A90;
    default: goto bad;
    }
L_8082A70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082A72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082A74: cyc -= 2; r14 = 0x806EA78u;
L_8082A76: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8082A79u; pc = t & ~1u; goto out; }
L_8082A78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082A7A: cyc -= 2; r14 = 0x8003A7Eu;
L_8082A7C: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x8082A7Fu; pc = t & ~1u; goto out; }
L_8082A7E: cyc -= 2; r0 = rd8(r4 + 14);
L_8082A80: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8082A82: cyc -= 2; w8(r4 + 14, r0);
L_8082A84: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082A86: cyc -= 2; CMP(r0, 0x0u);
L_8082A88: cyc -= 2; if (!fz) goto L_8082A90;
L_8082A8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082A8C: cyc -= 2; r14 = 0x8082A90u;
L_8082A8E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8082A91u; pc = t & ~1u; goto out; }
L_8082A90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082A92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7005(void)
{
    REGS();
    switch (pc) {
    case 0x8082A94u: goto L_8082A94;
    case 0x8082A96u: goto L_8082A96;
    case 0x8082A98u: goto L_8082A98;
    case 0x8082A9Au: goto L_8082A9A;
    case 0x8082A9Cu: goto L_8082A9C;
    case 0x8082A9Eu: goto L_8082A9E;
    case 0x8082AA0u: goto L_8082AA0;
    case 0x8082AA2u: goto L_8082AA2;
    case 0x8082AA4u: goto L_8082AA4;
    case 0x8082AA6u: goto L_8082AA6;
    case 0x8082AA8u: goto L_8082AA8;
    case 0x8082AAAu: goto L_8082AAA;
    case 0x8082AACu: goto L_8082AAC;
    case 0x8082AAEu: goto L_8082AAE;
    case 0x8082AB0u: goto L_8082AB0;
    case 0x8082AB2u: goto L_8082AB2;
    case 0x8082AB4u: goto L_8082AB4;
    case 0x8082AB6u: goto L_8082AB6;
    case 0x8082AB8u: goto L_8082AB8;
    case 0x8082ABAu: goto L_8082ABA;
    case 0x8082ABCu: goto L_8082ABC;
    case 0x8082ABEu: goto L_8082ABE;
    case 0x8082AC0u: goto L_8082AC0;
    case 0x8082AC2u: goto L_8082AC2;
    case 0x8082AC4u: goto L_8082AC4;
    case 0x8082AC6u: goto L_8082AC6;
    case 0x8082AC8u: goto L_8082AC8;
    case 0x8082ACAu: goto L_8082ACA;
    case 0x8082ACCu: goto L_8082ACC;
    case 0x8082ACEu: goto L_8082ACE;
    case 0x8082AD0u: goto L_8082AD0;
    case 0x8082AD2u: goto L_8082AD2;
    case 0x8082AD4u: goto L_8082AD4;
    default: goto bad;
    }
L_8082A94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8082A96: cyc -= 2; r7 = r9;
L_8082A98: cyc -= 2; r6 = r8_;
L_8082A9A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8082A9C: cyc -= 2; r9 = r0;
L_8082A9E: cyc -= 2; r5 = rd8(r0 + 10);
L_8082AA0: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8082AA2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8082AA4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8082AA6: cyc -= 2; SUBS(r0, r0, r4);
L_8082AA8: cyc -= 2; r3 = 0x3000BF0u;
L_8082AAA: cyc -= 2; r1 = ldr16(r3 + 6);
L_8082AAC: cyc -= 2; SUBS(r0, r0, r1);
L_8082AAE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
L_8082AB0: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8082AB2: cyc -= 2; r7 &= r2; NZ(r7);
L_8082AB4: cyc -= 2; r6 = r9;
L_8082AB6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8082AB8: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8082ABA: cyc -= 2; SUBS(r0, r0, r4);
L_8082ABC: cyc -= 2; r1 = ldr16(r3 + 8);
L_8082ABE: cyc -= 2; SUBS(r0, r0, r1);
L_8082AC0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8082AC2: cyc -= 2; r0 &= r2; NZ(r0);
L_8082AC4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8082AC6: cyc -= 2; r7 |= r0; NZ(r7);
L_8082AC8: cyc -= 2; CMP(r5, 0x1u);
L_8082ACA: cyc -= 2; if (fz) { pc = 0x8082B04u; goto out; }
L_8082ACC: cyc -= 2; CMP(r5, 0x1u);
L_8082ACE: cyc -= 2; if (!fz && fn == fv) { pc = 0x8082ADCu; goto out; }
L_8082AD0: cyc -= 2; CMP(r5, 0x0u);
L_8082AD2: cyc -= 2; if (fz) { pc = 0x8082AE2u; goto out; }
L_8082AD4: cyc -= 2; { pc = 0x8082BC8u; goto out; }
    pc = 0x8082AD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7006(void)
{
    REGS();
    switch (pc) {
    case 0x8082ADCu: goto L_8082ADC;
    case 0x8082ADEu: goto L_8082ADE;
    case 0x8082AE0u: goto L_8082AE0;
    case 0x8082AE2u: goto L_8082AE2;
    case 0x8082AE4u: goto L_8082AE4;
    case 0x8082AE6u: goto L_8082AE6;
    case 0x8082AE8u: goto L_8082AE8;
    case 0x8082AEAu: goto L_8082AEA;
    case 0x8082AECu: goto L_8082AEC;
    case 0x8082AEEu: goto L_8082AEE;
    case 0x8082AF0u: goto L_8082AF0;
    case 0x8082AF2u: goto L_8082AF2;
    case 0x8082AF4u: goto L_8082AF4;
    case 0x8082AF6u: goto L_8082AF6;
    case 0x8082AF8u: goto L_8082AF8;
    case 0x8082AFAu: goto L_8082AFA;
    case 0x8082AFCu: goto L_8082AFC;
    default: goto bad;
    }
L_8082ADC: cyc -= 2; CMP(r5, 0x2u);
L_8082ADE: cyc -= 2; if (fz) { pc = 0x8082B3Cu; goto out; }
L_8082AE0: cyc -= 2; { pc = 0x8082BC8u; goto out; }
L_8082AE2: cyc -= 2; r0 = r9;
L_8082AE4: cyc -= 2; r14 = 0x8003AE8u;
L_8082AE6: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8082AE9u; pc = t & ~1u; goto out; }
L_8082AE8: cyc -= 2; CMP(r0, 0x0u);
L_8082AEA: cyc -= 2; if (fz) goto L_8082AEE;
L_8082AEC: cyc -= 2; { pc = 0x8082C9Cu; goto out; }
L_8082AEE: cyc -= 2; r0 = 0x365u;
L_8082AF0: cyc -= 2; r1 = r9;
L_8082AF2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8082AF4: cyc -= 2; r2 = rd8(r1 + 0);
L_8082AF6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082AF8: cyc -= 2; r14 = 0x807AAFCu;
L_8082AFA: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8082AFDu; pc = t & ~1u; goto out; }
L_8082AFC: cyc -= 2; { pc = 0x8082C96u; goto out; }
    pc = 0x8082AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7007(void)
{
    REGS();
    switch (pc) {
    case 0x8082B04u: goto L_8082B04;
    case 0x8082B06u: goto L_8082B06;
    case 0x8082B08u: goto L_8082B08;
    case 0x8082B0Au: goto L_8082B0A;
    case 0x8082B0Cu: goto L_8082B0C;
    case 0x8082B0Eu: goto L_8082B0E;
    case 0x8082B10u: goto L_8082B10;
    case 0x8082B12u: goto L_8082B12;
    case 0x8082B14u: goto L_8082B14;
    case 0x8082B16u: goto L_8082B16;
    case 0x8082B18u: goto L_8082B18;
    case 0x8082B1Au: goto L_8082B1A;
    case 0x8082B1Cu: goto L_8082B1C;
    case 0x8082B1Eu: goto L_8082B1E;
    case 0x8082B20u: goto L_8082B20;
    case 0x8082B22u: goto L_8082B22;
    case 0x8082B24u: goto L_8082B24;
    case 0x8082B26u: goto L_8082B26;
    case 0x8082B28u: goto L_8082B28;
    case 0x8082B2Au: goto L_8082B2A;
    case 0x8082B2Cu: goto L_8082B2C;
    case 0x8082B2Eu: goto L_8082B2E;
    case 0x8082B30u: goto L_8082B30;
    case 0x8082B32u: goto L_8082B32;
    default: goto bad;
    }
L_8082B04: cyc -= 2; r2 = r9;
L_8082B06: cyc -= 2; r0 = ldr32(r2 + 104);
L_8082B08: cyc -= 2; r4 = r9;
L_8082B0A: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8082B0C: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B0E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B10: cyc -= 2; r14 = 0x807AB14u;
L_8082B12: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8082B15u; pc = t & ~1u; goto out; }
L_8082B14: cyc -= 2; r0 = 0x36Fu;
L_8082B16: cyc -= 2; ADDS(r1, r7, 0x1u);
L_8082B18: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B1A: cyc -= 2; r14 = 0x807AB1Eu;
L_8082B1C: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8082B1Fu; pc = t & ~1u; goto out; }
L_8082B1E: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_8082B20: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082B22: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B24: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8082B26: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B28: cyc -= 2; r14 = 0x807AB2Cu;
L_8082B2A: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x8082B2Du; pc = t & ~1u; goto out; }
L_8082B2C: cyc -= 2; r0 = 0x371u;
L_8082B2E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B30: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8082B32: cyc -= 2; { pc = 0x8082BA6u; goto out; }
    pc = 0x8082B34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7008(void)
{
    REGS();
    switch (pc) {
    case 0x8082B3Cu: goto L_8082B3C;
    case 0x8082B3Eu: goto L_8082B3E;
    case 0x8082B40u: goto L_8082B40;
    case 0x8082B42u: goto L_8082B42;
    case 0x8082B44u: goto L_8082B44;
    case 0x8082B46u: goto L_8082B46;
    case 0x8082B48u: goto L_8082B48;
    case 0x8082B4Au: goto L_8082B4A;
    case 0x8082B4Cu: goto L_8082B4C;
    case 0x8082B4Eu: goto L_8082B4E;
    case 0x8082B50u: goto L_8082B50;
    case 0x8082B52u: goto L_8082B52;
    case 0x8082B54u: goto L_8082B54;
    case 0x8082B56u: goto L_8082B56;
    case 0x8082B58u: goto L_8082B58;
    case 0x8082B5Au: goto L_8082B5A;
    case 0x8082B5Cu: goto L_8082B5C;
    case 0x8082B5Eu: goto L_8082B5E;
    case 0x8082B60u: goto L_8082B60;
    case 0x8082B62u: goto L_8082B62;
    case 0x8082B64u: goto L_8082B64;
    case 0x8082B66u: goto L_8082B66;
    case 0x8082B68u: goto L_8082B68;
    case 0x8082B6Au: goto L_8082B6A;
    case 0x8082B6Cu: goto L_8082B6C;
    case 0x8082B6Eu: goto L_8082B6E;
    case 0x8082B70u: goto L_8082B70;
    case 0x8082B72u: goto L_8082B72;
    case 0x8082B74u: goto L_8082B74;
    case 0x8082B76u: goto L_8082B76;
    case 0x8082B78u: goto L_8082B78;
    case 0x8082B7Au: goto L_8082B7A;
    case 0x8082B7Cu: goto L_8082B7C;
    case 0x8082B7Eu: goto L_8082B7E;
    case 0x8082B80u: goto L_8082B80;
    case 0x8082B82u: goto L_8082B82;
    case 0x8082B84u: goto L_8082B84;
    case 0x8082B86u: goto L_8082B86;
    case 0x8082B88u: goto L_8082B88;
    case 0x8082B8Au: goto L_8082B8A;
    case 0x8082B8Cu: goto L_8082B8C;
    case 0x8082B8Eu: goto L_8082B8E;
    case 0x8082B90u: goto L_8082B90;
    case 0x8082B92u: goto L_8082B92;
    case 0x8082B94u: goto L_8082B94;
    case 0x8082B96u: goto L_8082B96;
    case 0x8082B98u: goto L_8082B98;
    case 0x8082B9Au: goto L_8082B9A;
    case 0x8082B9Cu: goto L_8082B9C;
    case 0x8082B9Eu: goto L_8082B9E;
    case 0x8082BA0u: goto L_8082BA0;
    case 0x8082BA2u: goto L_8082BA2;
    case 0x8082BA4u: goto L_8082BA4;
    case 0x8082BA6u: goto L_8082BA6;
    case 0x8082BA8u: goto L_8082BA8;
    case 0x8082BAAu: goto L_8082BAA;
    case 0x8082BACu: goto L_8082BAC;
    default: goto bad;
    }
L_8082B3C: cyc -= 2; r6 = r9;
L_8082B3E: cyc -= 2; r0 = ldr32(r6 + 104);
L_8082B40: cyc -= 2; r4 = r9;
L_8082B42: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8082B44: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B46: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B48: cyc -= 2; r14 = 0x807AB4Cu;
L_8082B4A: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8082B4Du; pc = t & ~1u; goto out; }
L_8082B4C: cyc -= 2; r0 = 0x372u;
L_8082B4E: cyc -= 2; ADDS(r1, r7, 0x1u);
L_8082B50: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B52: cyc -= 2; r14 = 0x807AB56u;
L_8082B54: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8082B57u; pc = t & ~1u; goto out; }
L_8082B56: cyc -= 2; r0 = 0x36Fu;
L_8082B58: cyc -= 2; ADDS(r1, r7, 0x2u);
L_8082B5A: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B5C: cyc -= 2; r14 = 0x807AB60u;
L_8082B5E: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8082B61u; pc = t & ~1u; goto out; }
L_8082B60: cyc -= 2; r0 = 0xDDu; NZ(r0);
L_8082B62: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082B64: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B66: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8082B68: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B6A: cyc -= 2; r14 = 0x807AB6Eu;
L_8082B6C: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8082B6Fu; pc = t & ~1u; goto out; }
L_8082B6E: cyc -= 2; r0 = 0x376u;
L_8082B70: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B72: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8082B74: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B76: cyc -= 2; r14 = 0x807AB7Au;
L_8082B78: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8082B7Bu; pc = t & ~1u; goto out; }
L_8082B7A: cyc -= 2; r0 = 0x375u;
L_8082B7C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B7E: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8082B80: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B82: cyc -= 2; r14 = 0x807AB86u;
L_8082B84: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8082B87u; pc = t & ~1u; goto out; }
L_8082B86: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_8082B88: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082B8A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B8C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8082B8E: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B90: cyc -= 2; r14 = 0x807AB94u;
L_8082B92: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8082B95u; pc = t & ~1u; goto out; }
L_8082B94: cyc -= 2; r0 = 0x373u;
L_8082B96: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082B98: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8082B9A: cyc -= 2; r2 = rd8(r4 + 0);
L_8082B9C: cyc -= 2; r14 = 0x807ABA0u;
L_8082B9E: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8082BA1u; pc = t & ~1u; goto out; }
L_8082BA0: cyc -= 2; r0 = 0x371u;
L_8082BA2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082BA4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8082BA6: cyc -= 2; r2 = rd8(r4 + 0);
L_8082BA8: cyc -= 2; r14 = 0x807ABACu;
L_8082BAA: cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8082BADu; pc = t & ~1u; goto out; }
L_8082BAC: cyc -= 2; { pc = 0x8082C96u; goto out; }
    pc = 0x8082BAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7009(void)
{
    REGS();
    switch (pc) {
    case 0x8082BC8u: goto L_8082BC8;
    case 0x8082BCAu: goto L_8082BCA;
    case 0x8082BCCu: goto L_8082BCC;
    case 0x8082BCEu: goto L_8082BCE;
    case 0x8082BD0u: goto L_8082BD0;
    case 0x8082BD2u: goto L_8082BD2;
    case 0x8082BD4u: goto L_8082BD4;
    case 0x8082BD6u: goto L_8082BD6;
    case 0x8082BD8u: goto L_8082BD8;
    case 0x8082BDAu: goto L_8082BDA;
    case 0x8082BDCu: goto L_8082BDC;
    case 0x8082BDEu: goto L_8082BDE;
    case 0x8082BE0u: goto L_8082BE0;
    case 0x8082BE2u: goto L_8082BE2;
    case 0x8082BE4u: goto L_8082BE4;
    case 0x8082BE6u: goto L_8082BE6;
    case 0x8082BE8u: goto L_8082BE8;
    case 0x8082BEAu: goto L_8082BEA;
    case 0x8082BECu: goto L_8082BEC;
    case 0x8082BEEu: goto L_8082BEE;
    case 0x8082BF0u: goto L_8082BF0;
    case 0x8082BF2u: goto L_8082BF2;
    case 0x8082BF4u: goto L_8082BF4;
    case 0x8082BF6u: goto L_8082BF6;
    case 0x8082BF8u: goto L_8082BF8;
    case 0x8082BFAu: goto L_8082BFA;
    case 0x8082BFCu: goto L_8082BFC;
    case 0x8082BFEu: goto L_8082BFE;
    case 0x8082C00u: goto L_8082C00;
    case 0x8082C02u: goto L_8082C02;
    case 0x8082C04u: goto L_8082C04;
    case 0x8082C06u: goto L_8082C06;
    case 0x8082C08u: goto L_8082C08;
    case 0x8082C0Au: goto L_8082C0A;
    case 0x8082C0Cu: goto L_8082C0C;
    case 0x8082C0Eu: goto L_8082C0E;
    case 0x8082C10u: goto L_8082C10;
    case 0x8082C12u: goto L_8082C12;
    case 0x8082C14u: goto L_8082C14;
    case 0x8082C16u: goto L_8082C16;
    case 0x8082C18u: goto L_8082C18;
    case 0x8082C1Au: goto L_8082C1A;
    case 0x8082C1Cu: goto L_8082C1C;
    case 0x8082C1Eu: goto L_8082C1E;
    case 0x8082C20u: goto L_8082C20;
    case 0x8082C22u: goto L_8082C22;
    case 0x8082C24u: goto L_8082C24;
    case 0x8082C26u: goto L_8082C26;
    case 0x8082C28u: goto L_8082C28;
    case 0x8082C2Au: goto L_8082C2A;
    case 0x8082C2Cu: goto L_8082C2C;
    case 0x8082C2Eu: goto L_8082C2E;
    case 0x8082C30u: goto L_8082C30;
    case 0x8082C32u: goto L_8082C32;
    case 0x8082C34u: goto L_8082C34;
    case 0x8082C36u: goto L_8082C36;
    case 0x8082C38u: goto L_8082C38;
    case 0x8082C3Au: goto L_8082C3A;
    case 0x8082C3Cu: goto L_8082C3C;
    case 0x8082C3Eu: goto L_8082C3E;
    case 0x8082C40u: goto L_8082C40;
    case 0x8082C42u: goto L_8082C42;
    case 0x8082C44u: goto L_8082C44;
    case 0x8082C46u: goto L_8082C46;
    case 0x8082C48u: goto L_8082C48;
    case 0x8082C4Au: goto L_8082C4A;
    case 0x8082C4Cu: goto L_8082C4C;
    case 0x8082C4Eu: goto L_8082C4E;
    case 0x8082C50u: goto L_8082C50;
    case 0x8082C52u: goto L_8082C52;
    case 0x8082C54u: goto L_8082C54;
    case 0x8082C56u: goto L_8082C56;
    case 0x8082C58u: goto L_8082C58;
    case 0x8082C5Au: goto L_8082C5A;
    case 0x8082C5Cu: goto L_8082C5C;
    case 0x8082C5Eu: goto L_8082C5E;
    case 0x8082C60u: goto L_8082C60;
    case 0x8082C62u: goto L_8082C62;
    case 0x8082C64u: goto L_8082C64;
    case 0x8082C66u: goto L_8082C66;
    case 0x8082C68u: goto L_8082C68;
    case 0x8082C6Au: goto L_8082C6A;
    case 0x8082C6Cu: goto L_8082C6C;
    case 0x8082C6Eu: goto L_8082C6E;
    case 0x8082C70u: goto L_8082C70;
    case 0x8082C72u: goto L_8082C72;
    case 0x8082C74u: goto L_8082C74;
    case 0x8082C76u: goto L_8082C76;
    case 0x8082C78u: goto L_8082C78;
    case 0x8082C7Au: goto L_8082C7A;
    case 0x8082C7Cu: goto L_8082C7C;
    case 0x8082C7Eu: goto L_8082C7E;
    case 0x8082C80u: goto L_8082C80;
    case 0x8082C82u: goto L_8082C82;
    case 0x8082C84u: goto L_8082C84;
    case 0x8082C86u: goto L_8082C86;
    case 0x8082C88u: goto L_8082C88;
    case 0x8082C8Au: goto L_8082C8A;
    case 0x8082C8Cu: goto L_8082C8C;
    case 0x8082C8Eu: goto L_8082C8E;
    case 0x8082C90u: goto L_8082C90;
    case 0x8082C92u: goto L_8082C92;
    case 0x8082C94u: goto L_8082C94;
    case 0x8082C96u: goto L_8082C96;
    case 0x8082C98u: goto L_8082C98;
    case 0x8082C9Au: goto L_8082C9A;
    case 0x8082C9Cu: goto L_8082C9C;
    case 0x8082C9Eu: goto L_8082C9E;
    case 0x8082CA0u: goto L_8082CA0;
    case 0x8082CA2u: goto L_8082CA2;
    default: goto bad;
    }
L_8082BC8: cyc -= 2; r1 = r9;
L_8082BCA: cyc -= 2; r0 = ldr32(r1 + 104);
L_8082BCC: cyc -= 2; r4 = r9;
L_8082BCE: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8082BD0: cyc -= 2; r2 = rd8(r4 + 0);
L_8082BD2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082BD4: cyc -= 2; r14 = 0x807ABD8u;
L_8082BD6: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8082BD9u; pc = t & ~1u; goto out; }
L_8082BD8: cyc -= 2; r5 = 0x372u;
L_8082BDA: cyc -= 2; ADDS(r1, r7, 0x1u);
L_8082BDC: cyc -= 2; r2 = rd8(r4 + 0);
L_8082BDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082BE0: cyc -= 2; r14 = 0x807ABE4u;
L_8082BE2: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8082BE5u; pc = t & ~1u; goto out; }
L_8082BE4: cyc -= 2; ADDS(r1, r7, 0x2u);
L_8082BE6: cyc -= 2; r2 = rd8(r4 + 0);
L_8082BE8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082BEA: cyc -= 2; r14 = 0x807ABEEu;
L_8082BEC: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x8082BEFu; pc = t & ~1u; goto out; }
L_8082BEE: cyc -= 2; r0 = 0x36Fu;
L_8082BF0: cyc -= 2; ADDS(r1, r7, 0x3u);
L_8082BF2: cyc -= 2; r2 = rd8(r4 + 0);
L_8082BF4: cyc -= 2; r14 = 0x807ABF8u;
L_8082BF6: cyc -= 2; { u32 t = r14 + 1540; r14 = 0x8082BF9u; pc = t & ~1u; goto out; }
L_8082BF8: cyc -= 2; r2 = 0xDDu; NZ(r2);
L_8082BFA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8082BFC: cyc -= 2; r8_ = r2;
L_8082BFE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C00: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8082C02: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C04: cyc -= 2; r0 = r8_;
L_8082C06: cyc -= 2; r14 = 0x807AC0Au;
L_8082C08: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x8082C0Bu; pc = t & ~1u; goto out; }
L_8082C0A: cyc -= 2; ADDS(r5, r5, 0x4u);
L_8082C0C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C0E: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8082C10: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C12: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082C14: cyc -= 2; r14 = 0x807AC18u;
L_8082C16: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8082C19u; pc = t & ~1u; goto out; }
L_8082C18: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C1A: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8082C1C: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C1E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082C20: cyc -= 2; r14 = 0x807AC24u;
L_8082C22: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8082C25u; pc = t & ~1u; goto out; }
L_8082C24: cyc -= 2; r6 = 0x375u;
L_8082C26: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C28: cyc -= 2; ADDS(r1, r1, 0x43u);
L_8082C2A: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C2C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8082C2E: cyc -= 2; r14 = 0x807AC32u;
L_8082C30: cyc -= 2; { u32 t = r14 + 1482; r14 = 0x8082C33u; pc = t & ~1u; goto out; }
L_8082C32: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C34: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8082C36: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C38: cyc -= 2; r0 = r8_;
L_8082C3A: cyc -= 2; r14 = 0x807AC3Eu;
L_8082C3C: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8082C3Fu; pc = t & ~1u; goto out; }
L_8082C3E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C40: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8082C42: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C44: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082C46: cyc -= 2; r14 = 0x807AC4Au;
L_8082C48: cyc -= 2; { u32 t = r14 + 1458; r14 = 0x8082C4Bu; pc = t & ~1u; goto out; }
L_8082C4A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C4C: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8082C4E: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082C52: cyc -= 2; r14 = 0x807AC56u;
L_8082C54: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8082C57u; pc = t & ~1u; goto out; }
L_8082C56: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C58: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8082C5A: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C5C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8082C5E: cyc -= 2; r14 = 0x807AC62u;
L_8082C60: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x8082C63u; pc = t & ~1u; goto out; }
L_8082C62: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_8082C64: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082C66: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C68: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_8082C6A: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C6C: cyc -= 2; r14 = 0x807AC70u;
L_8082C6E: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8082C71u; pc = t & ~1u; goto out; }
L_8082C70: cyc -= 2; SUBS(r5, r5, 0x3u);
L_8082C72: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C74: cyc -= 2; ADDS(r1, r1, 0xC1u);
L_8082C76: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082C7A: cyc -= 2; r14 = 0x807AC7Eu;
L_8082C7C: cyc -= 2; { u32 t = r14 + 1406; r14 = 0x8082C7Fu; pc = t & ~1u; goto out; }
L_8082C7E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C80: cyc -= 2; ADDS(r1, r1, 0xC2u);
L_8082C82: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8082C86: cyc -= 2; r14 = 0x807AC8Au;
L_8082C88: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x8082C8Bu; pc = t & ~1u; goto out; }
L_8082C8A: cyc -= 2; r0 = 0x371u;
L_8082C8C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8082C8E: cyc -= 2; ADDS(r1, r1, 0xC3u);
L_8082C90: cyc -= 2; r2 = rd8(r4 + 0);
L_8082C92: cyc -= 2; r14 = 0x807AC96u;
L_8082C94: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x8082C97u; pc = t & ~1u; goto out; }
L_8082C96: cyc -= 2; r0 = r9;
L_8082C98: cyc -= 2; r14 = 0x805DC9Cu;
L_8082C9A: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8082C9Du; pc = t & ~1u; goto out; }
L_8082C9C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8082C9E: cyc -= 2; r8_ = r3;
L_8082CA0: cyc -= 2; r9 = r4;
L_8082CA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7010(void)
{
    REGS();
    switch (pc) {
    case 0x8082CB4u: goto L_8082CB4;
    case 0x8082CB6u: goto L_8082CB6;
    case 0x8082CB8u: goto L_8082CB8;
    case 0x8082CBAu: goto L_8082CBA;
    case 0x8082CBCu: goto L_8082CBC;
    case 0x8082CBEu: goto L_8082CBE;
    case 0x8082CC0u: goto L_8082CC0;
    case 0x8082CC2u: goto L_8082CC2;
    case 0x8082CC4u: goto L_8082CC4;
    case 0x8082CC6u: goto L_8082CC6;
    case 0x8082CC8u: goto L_8082CC8;
    case 0x8082CCAu: goto L_8082CCA;
    case 0x8082CCCu: goto L_8082CCC;
    case 0x8082CCEu: goto L_8082CCE;
    case 0x8082CD0u: goto L_8082CD0;
    case 0x8082CD2u: goto L_8082CD2;
    case 0x8082CD4u: goto L_8082CD4;
    case 0x8082CD6u: goto L_8082CD6;
    case 0x8082CD8u: goto L_8082CD8;
    case 0x8082CDAu: goto L_8082CDA;
    case 0x8082CDCu: goto L_8082CDC;
    case 0x8082CDEu: goto L_8082CDE;
    case 0x8082CE0u: goto L_8082CE0;
    case 0x8082CE2u: goto L_8082CE2;
    case 0x8082CE4u: goto L_8082CE4;
    case 0x8082CE6u: goto L_8082CE6;
    case 0x8082CE8u: goto L_8082CE8;
    case 0x8082CEAu: goto L_8082CEA;
    case 0x8082CECu: goto L_8082CEC;
    case 0x8082CEEu: goto L_8082CEE;
    case 0x8082CF0u: goto L_8082CF0;
    case 0x8082CF2u: goto L_8082CF2;
    case 0x8082CF4u: goto L_8082CF4;
    case 0x8082CF6u: goto L_8082CF6;
    case 0x8082CF8u: goto L_8082CF8;
    default: goto bad;
    }
L_8082CB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8082CB6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8082CB8: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8082CBA: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8082CBC: cyc -= 2; r0 = rd8(r2 + 0);
L_8082CBE: cyc -= 2; CMP(r0, 0x2u);
L_8082CC0: cyc -= 2; if (fz) goto L_8082CD8;
L_8082CC2: cyc -= 2; r1 = rd8(r1 + 21);
L_8082CC4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8082CC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8082CC8: cyc -= 2; CMP(r0, 0x0u);
L_8082CCA: cyc -= 2; if (fz) goto L_8082CD2;
L_8082CCC: cyc -= 2; r2 = rd8(r2 + 0);
L_8082CCE: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8082CD0: cyc -= 2; goto L_8082CE6;
L_8082CD2: cyc -= 2; r2 = rd8(r2 + 0);
L_8082CD4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8082CD6: cyc -= 2; goto L_8082CE6;
L_8082CD8: cyc -= 2; r1 = rd8(r1 + 21);
L_8082CDA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8082CDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8082CDE: cyc -= 2; CMP(r0, 0x0u);
L_8082CE0: cyc -= 2; if (fz) goto L_8082CEE;
L_8082CE2: cyc -= 2; r2 = rd8(r2 + 0);
L_8082CE4: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_8082CE6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8082CE8: cyc -= 2; r14 = 0x807ACECu;
L_8082CEA: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8082CEDu; pc = t & ~1u; goto out; }
L_8082CEC: cyc -= 2; goto L_8082CF8;
L_8082CEE: cyc -= 2; r2 = rd8(r2 + 0);
L_8082CF0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8082CF2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8082CF4: cyc -= 2; r14 = 0x807ACF8u;
L_8082CF6: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8082CF9u; pc = t & ~1u; goto out; }
L_8082CF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082CFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7011(void)
{
    REGS();
    switch (pc) {
    case 0x8082CFCu: goto L_8082CFC;
    case 0x8082CFEu: goto L_8082CFE;
    case 0x8082D00u: goto L_8082D00;
    case 0x8082D02u: goto L_8082D02;
    case 0x8082D04u: goto L_8082D04;
    case 0x8082D06u: goto L_8082D06;
    case 0x8082D08u: goto L_8082D08;
    case 0x8082D0Au: goto L_8082D0A;
    case 0x8082D0Cu: goto L_8082D0C;
    default: goto bad;
    }
L_8082CFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8082CFE: cyc -= 2; r2 = 0x811EDA4u;
L_8082D00: cyc -= 2; r1 = rd8(r0 + 12);
L_8082D02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8082D04: cyc -= 2; ADDS(r1, r1, r2);
L_8082D06: cyc -= 2; r1 = ldr32(r1 + 0);
L_8082D08: cyc -= 2; r14 = 0x8000D0Cu;
L_8082D0A: cyc -= 2; { u32 t = r14 + 560; r14 = 0x8082D0Du; pc = t & ~1u; goto out; }
L_8082D0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7012(void)
{
    REGS();
    switch (pc) {
    case 0x8082D14u: goto L_8082D14;
    case 0x8082D16u: goto L_8082D16;
    case 0x8082D18u: goto L_8082D18;
    case 0x8082D1Au: goto L_8082D1A;
    case 0x8082D1Cu: goto L_8082D1C;
    case 0x8082D1Eu: goto L_8082D1E;
    case 0x8082D20u: goto L_8082D20;
    case 0x8082D22u: goto L_8082D22;
    case 0x8082D24u: goto L_8082D24;
    case 0x8082D26u: goto L_8082D26;
    case 0x8082D28u: goto L_8082D28;
    case 0x8082D2Au: goto L_8082D2A;
    case 0x8082D2Cu: goto L_8082D2C;
    case 0x8082D2Eu: goto L_8082D2E;
    case 0x8082D30u: goto L_8082D30;
    case 0x8082D32u: goto L_8082D32;
    case 0x8082D34u: goto L_8082D34;
    case 0x8082D36u: goto L_8082D36;
    case 0x8082D38u: goto L_8082D38;
    case 0x8082D3Au: goto L_8082D3A;
    case 0x8082D3Cu: goto L_8082D3C;
    case 0x8082D3Eu: goto L_8082D3E;
    case 0x8082D40u: goto L_8082D40;
    case 0x8082D42u: goto L_8082D42;
    case 0x8082D44u: goto L_8082D44;
    case 0x8082D46u: goto L_8082D46;
    case 0x8082D48u: goto L_8082D48;
    case 0x8082D4Au: goto L_8082D4A;
    case 0x8082D4Cu: goto L_8082D4C;
    case 0x8082D4Eu: goto L_8082D4E;
    case 0x8082D50u: goto L_8082D50;
    case 0x8082D52u: goto L_8082D52;
    case 0x8082D54u: goto L_8082D54;
    case 0x8082D56u: goto L_8082D56;
    case 0x8082D58u: goto L_8082D58;
    case 0x8082D5Au: goto L_8082D5A;
    case 0x8082D5Cu: goto L_8082D5C;
    case 0x8082D5Eu: goto L_8082D5E;
    case 0x8082D60u: goto L_8082D60;
    case 0x8082D62u: goto L_8082D62;
    case 0x8082D64u: goto L_8082D64;
    case 0x8082D66u: goto L_8082D66;
    case 0x8082D68u: goto L_8082D68;
    case 0x8082D6Au: goto L_8082D6A;
    case 0x8082D6Cu: goto L_8082D6C;
    case 0x8082D6Eu: goto L_8082D6E;
    case 0x8082D70u: goto L_8082D70;
    case 0x8082D72u: goto L_8082D72;
    case 0x8082D74u: goto L_8082D74;
    case 0x8082D76u: goto L_8082D76;
    case 0x8082D78u: goto L_8082D78;
    case 0x8082D7Au: goto L_8082D7A;
    case 0x8082D7Cu: goto L_8082D7C;
    case 0x8082D7Eu: goto L_8082D7E;
    case 0x8082D80u: goto L_8082D80;
    case 0x8082D82u: goto L_8082D82;
    case 0x8082D84u: goto L_8082D84;
    case 0x8082D86u: goto L_8082D86;
    case 0x8082D88u: goto L_8082D88;
    case 0x8082D8Au: goto L_8082D8A;
    case 0x8082D8Cu: goto L_8082D8C;
    case 0x8082D8Eu: goto L_8082D8E;
    case 0x8082D90u: goto L_8082D90;
    case 0x8082D92u: goto L_8082D92;
    case 0x8082D94u: goto L_8082D94;
    case 0x8082D96u: goto L_8082D96;
    case 0x8082D98u: goto L_8082D98;
    case 0x8082D9Au: goto L_8082D9A;
    case 0x8082D9Cu: goto L_8082D9C;
    case 0x8082D9Eu: goto L_8082D9E;
    case 0x8082DA0u: goto L_8082DA0;
    case 0x8082DA2u: goto L_8082DA2;
    case 0x8082DA4u: goto L_8082DA4;
    case 0x8082DA6u: goto L_8082DA6;
    case 0x8082DA8u: goto L_8082DA8;
    case 0x8082DAAu: goto L_8082DAA;
    case 0x8082DACu: goto L_8082DAC;
    case 0x8082DAEu: goto L_8082DAE;
    case 0x8082DB0u: goto L_8082DB0;
    case 0x8082DB2u: goto L_8082DB2;
    case 0x8082DB4u: goto L_8082DB4;
    case 0x8082DB6u: goto L_8082DB6;
    case 0x8082DB8u: goto L_8082DB8;
    case 0x8082DBAu: goto L_8082DBA;
    case 0x8082DBCu: goto L_8082DBC;
    case 0x8082DBEu: goto L_8082DBE;
    case 0x8082DC0u: goto L_8082DC0;
    case 0x8082DC2u: goto L_8082DC2;
    case 0x8082DC4u: goto L_8082DC4;
    case 0x8082DC6u: goto L_8082DC6;
    case 0x8082DC8u: goto L_8082DC8;
    case 0x8082DCAu: goto L_8082DCA;
    case 0x8082DCCu: goto L_8082DCC;
    case 0x8082DCEu: goto L_8082DCE;
    case 0x8082DD0u: goto L_8082DD0;
    case 0x8082DD2u: goto L_8082DD2;
    case 0x8082DD4u: goto L_8082DD4;
    case 0x8082DD6u: goto L_8082DD6;
    case 0x8082DD8u: goto L_8082DD8;
    case 0x8082DDAu: goto L_8082DDA;
    default: goto bad;
    }
L_8082D14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8082D16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082D18: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8082D1A: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8082D1C: cyc -= 2; r1 = ldr16(r2 + 0);
L_8082D1E: cyc -= 2; r0 = 0xFFFFu;
L_8082D20: cyc -= 2; CMP(r1, r0);
L_8082D22: cyc -= 2; if (fz) goto L_8082D32;
L_8082D24: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8082D26: cyc -= 2; r14 = 0x807BD2Au;
L_8082D28: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x8082D2Bu; pc = t & ~1u; goto out; }
L_8082D2A: cyc -= 2; CMP(r0, 0x0u);
L_8082D2C: cyc -= 2; if (fz) goto L_8082D32;
L_8082D2E: cyc -= 2; r14 = 0x805DD32u;
L_8082D30: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8082D33u; pc = t & ~1u; goto out; }
L_8082D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082D34: cyc -= 2; r14 = 0x8082D38u;
L_8082D36: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8082D39u; pc = t & ~1u; goto out; }
L_8082D38: cyc -= 2; CMP(r0, 0x0u);
L_8082D3A: cyc -= 2; if (!fz) goto L_8082D3E;
L_8082D3C: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082D3E: cyc -= 2; r2 = rd8(r4 + 10);
L_8082D40: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8082D42: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8082D44: cyc -= 2; r0 &= r1; NZ(r0);
L_8082D46: cyc -= 2; w8(r4 + 11, r0);
L_8082D48: cyc -= 2; r7 = 0x3u; NZ(r7);
L_8082D4A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8082D4C: cyc -= 2; r0 &= r2; NZ(r0);
L_8082D4E: cyc -= 2; w8(r4 + 30, r0);
L_8082D50: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8082D52: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8082D54: cyc -= 2; w16(r4 + 36, r0);
L_8082D56: cyc -= 2; r1 = ldr16(r4 + 46);
L_8082D58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082D5A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8082D5C: cyc -= 2; w16(r0 + 0, r1);
L_8082D5E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8082D60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082D62: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8082D64: cyc -= 2; w16(r1 + 0, r0);
L_8082D66: cyc -= 2; r1 = rd8(r4 + 10);
L_8082D68: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8082D6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8082D6C: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8082D6E: cyc -= 2; ADDS(r6, r6, 0x7Eu);
L_8082D70: cyc -= 2; w8(r6 + 0, r0);
L_8082D72: cyc -= 2; r0 = 0x80FC6B4u;
L_8082D74: cyc -= 2; w32(r4 + 72, r0);
L_8082D76: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8082D78: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8082D7A: cyc -= 2; r1 = rd8(r2 + 0);
L_8082D7C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8082D7E: cyc -= 2; SUBS(r0, 0u, r0);
L_8082D80: cyc -= 2; r0 &= r1; NZ(r0);
L_8082D82: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8082D84: cyc -= 2; r0 |= r1; NZ(r0);
L_8082D86: cyc -= 2; w8(r2 + 0, r0);
L_8082D88: cyc -= 2; r1 = rd8(r4 + 10);
L_8082D8A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8082D8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8082D8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082D90: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_8082D92: cyc -= 2; w8(r1 + 0, r0);
L_8082D94: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8082D96: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8082D98: cyc -= 2; r2 = 0x3000BF0u;
L_8082D9A: cyc -= 2; r0 = ldr16(r2 + 6);
L_8082D9C: cyc -= 2; SUBS(r1, r1, r0);
L_8082D9E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8082DA0: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8082DA2: cyc -= 2; r1 &= r3; NZ(r1);
L_8082DA4: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8082DA6: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8082DA8: cyc -= 2; r2 = ldr16(r2 + 8);
L_8082DAA: cyc -= 2; SUBS(r0, r0, r2);
L_8082DAC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8082DAE: cyc -= 2; r0 &= r3; NZ(r0);
L_8082DB0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8082DB2: cyc -= 2; r1 |= r0; NZ(r1);
L_8082DB4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8082DB6: cyc -= 2; ADDS(r5, r5, 0x76u);
L_8082DB8: cyc -= 2; w16(r5 + 0, r1);
L_8082DBA: cyc -= 2; r0 = ldr16(r5 + 0);
L_8082DBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082DBE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8082DC0: cyc -= 2; r1 = rd8(r1 + 0);
L_8082DC2: cyc -= 2; r14 = 0x7FFFDC6u;
L_8082DC4: cyc -= 2; { u32 t = r14 + 1116; r14 = 0x8082DC7u; pc = t & ~1u; goto out; }
L_8082DC6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8082DC8: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8082DCA: cyc -= 2; w16(r1 + 0, r0);
L_8082DCC: cyc -= 2; r0 = rd8(r4 + 11);
L_8082DCE: cyc -= 2; CMP(r0, 0x1u);
L_8082DD0: cyc -= 2; if (fz) { pc = 0x8082E14u; goto out; }
L_8082DD2: cyc -= 2; CMP(r0, 0x1u);
L_8082DD4: cyc -= 2; if (!fz && fn == fv) { pc = 0x8082DE8u; goto out; }
L_8082DD6: cyc -= 2; CMP(r0, 0x0u);
L_8082DD8: cyc -= 2; if (fz) { pc = 0x8082DEEu; goto out; }
L_8082DDA: cyc -= 2; { pc = 0x8082E8Au; goto out; }
    pc = 0x8082DDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7013(void)
{
    REGS();
    switch (pc) {
    case 0x8082DE8u: goto L_8082DE8;
    case 0x8082DEAu: goto L_8082DEA;
    case 0x8082DECu: goto L_8082DEC;
    case 0x8082DEEu: goto L_8082DEE;
    case 0x8082DF0u: goto L_8082DF0;
    case 0x8082DF2u: goto L_8082DF2;
    case 0x8082DF4u: goto L_8082DF4;
    case 0x8082DF6u: goto L_8082DF6;
    case 0x8082DF8u: goto L_8082DF8;
    case 0x8082DFAu: goto L_8082DFA;
    case 0x8082DFCu: goto L_8082DFC;
    case 0x8082DFEu: goto L_8082DFE;
    case 0x8082E00u: goto L_8082E00;
    case 0x8082E02u: goto L_8082E02;
    case 0x8082E04u: goto L_8082E04;
    case 0x8082E06u: goto L_8082E06;
    case 0x8082E08u: goto L_8082E08;
    case 0x8082E0Au: goto L_8082E0A;
    case 0x8082E0Cu: goto L_8082E0C;
    case 0x8082E0Eu: goto L_8082E0E;
    case 0x8082E10u: goto L_8082E10;
    case 0x8082E12u: goto L_8082E12;
    case 0x8082E14u: goto L_8082E14;
    case 0x8082E16u: goto L_8082E16;
    case 0x8082E18u: goto L_8082E18;
    case 0x8082E1Au: goto L_8082E1A;
    case 0x8082E1Cu: goto L_8082E1C;
    case 0x8082E1Eu: goto L_8082E1E;
    case 0x8082E20u: goto L_8082E20;
    case 0x8082E22u: goto L_8082E22;
    case 0x8082E24u: goto L_8082E24;
    case 0x8082E26u: goto L_8082E26;
    case 0x8082E28u: goto L_8082E28;
    case 0x8082E2Au: goto L_8082E2A;
    case 0x8082E2Cu: goto L_8082E2C;
    case 0x8082E2Eu: goto L_8082E2E;
    case 0x8082E30u: goto L_8082E30;
    case 0x8082E32u: goto L_8082E32;
    case 0x8082E34u: goto L_8082E34;
    case 0x8082E36u: goto L_8082E36;
    case 0x8082E38u: goto L_8082E38;
    case 0x8082E3Au: goto L_8082E3A;
    case 0x8082E3Cu: goto L_8082E3C;
    case 0x8082E3Eu: goto L_8082E3E;
    case 0x8082E40u: goto L_8082E40;
    case 0x8082E42u: goto L_8082E42;
    case 0x8082E44u: goto L_8082E44;
    case 0x8082E46u: goto L_8082E46;
    case 0x8082E48u: goto L_8082E48;
    case 0x8082E4Au: goto L_8082E4A;
    case 0x8082E4Cu: goto L_8082E4C;
    case 0x8082E4Eu: goto L_8082E4E;
    case 0x8082E50u: goto L_8082E50;
    case 0x8082E52u: goto L_8082E52;
    case 0x8082E54u: goto L_8082E54;
    case 0x8082E56u: goto L_8082E56;
    case 0x8082E58u: goto L_8082E58;
    case 0x8082E5Au: goto L_8082E5A;
    case 0x8082E5Cu: goto L_8082E5C;
    case 0x8082E5Eu: goto L_8082E5E;
    case 0x8082E60u: goto L_8082E60;
    case 0x8082E62u: goto L_8082E62;
    case 0x8082E64u: goto L_8082E64;
    case 0x8082E66u: goto L_8082E66;
    case 0x8082E68u: goto L_8082E68;
    case 0x8082E6Au: goto L_8082E6A;
    case 0x8082E6Cu: goto L_8082E6C;
    case 0x8082E6Eu: goto L_8082E6E;
    case 0x8082E70u: goto L_8082E70;
    case 0x8082E72u: goto L_8082E72;
    case 0x8082E74u: goto L_8082E74;
    case 0x8082E76u: goto L_8082E76;
    case 0x8082E78u: goto L_8082E78;
    case 0x8082E7Au: goto L_8082E7A;
    case 0x8082E7Cu: goto L_8082E7C;
    default: goto bad;
    }
L_8082DE8: cyc -= 2; CMP(r0, 0x2u);
L_8082DEA: cyc -= 2; if (fz) goto L_8082E32;
L_8082DEC: cyc -= 2; { pc = 0x8082E8Au; goto out; }
L_8082DEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082DF0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082DF2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082DF4: cyc -= 2; r14 = 0x807BDF8u;
L_8082DF6: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8082DF9u; pc = t & ~1u; goto out; }
L_8082DF8: cyc -= 2; CMP(r0, 0x0u);
L_8082DFA: cyc -= 2; if (!fz) goto L_8082E0A;
L_8082DFC: cyc -= 2; r1 = rd8(r4 + 10);
L_8082DFE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8082E00: cyc -= 2; r0 &= r1; NZ(r0);
L_8082E02: cyc -= 2; CMP(r0, 0x0u);
L_8082E04: cyc -= 2; if (fz) goto L_8082E2A;
L_8082E06: cyc -= 2; w8(r4 + 12, r7);
L_8082E08: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E0A: cyc -= 2; r1 = rd8(r4 + 10);
L_8082E0C: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8082E0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8082E10: cyc -= 2; w8(r4 + 10, r0);
L_8082E12: cyc -= 2; goto L_8082E22;
L_8082E14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E16: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082E18: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082E1A: cyc -= 2; r14 = 0x807BE1Eu;
L_8082E1C: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8082E1Fu; pc = t & ~1u; goto out; }
L_8082E1E: cyc -= 2; CMP(r0, 0x0u);
L_8082E20: cyc -= 2; if (!fz) goto L_8082E2A;
L_8082E22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E24: cyc -= 2; r14 = 0x8082E28u;
L_8082E26: cyc -= 2; { u32 t = r14 + 492; r14 = 0x8082E29u; pc = t & ~1u; goto out; }
L_8082E28: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E2C: cyc -= 2; r14 = 0x8082E30u;
L_8082E2E: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8082E31u; pc = t & ~1u; goto out; }
L_8082E30: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E34: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082E36: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082E38: cyc -= 2; r14 = 0x807BE3Cu;
L_8082E3A: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8082E3Du; pc = t & ~1u; goto out; }
L_8082E3C: cyc -= 2; CMP(r0, 0x0u);
L_8082E3E: cyc -= 2; if (!fz) { pc = 0x8082E84u; goto out; }
L_8082E40: cyc -= 2; r0 = rd8(r4 + 30);
L_8082E42: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8082E44: cyc -= 2; r0 |= r1; NZ(r0);
L_8082E46: cyc -= 2; w8(r4 + 30, r0);
L_8082E48: cyc -= 2; r1 = rd8(r6 + 0);
L_8082E4A: cyc -= 2; r2 = ldr16(r5 + 0);
L_8082E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E4E: cyc -= 2; r14 = 0x8082E52u;
L_8082E50: cyc -= 2; { u32 t = r14 + 614; r14 = 0x8082E53u; pc = t & ~1u; goto out; }
L_8082E52: cyc -= 2; r14 = 0x8051E56u;
L_8082E54: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x8082E57u; pc = t & ~1u; goto out; }
L_8082E56: cyc -= 2; CMP(r0, 0x0u);
L_8082E58: cyc -= 2; if (!fz) goto L_8082E60;
L_8082E5A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8082E5C: cyc -= 2; w8(r4 + 12, r0);
L_8082E5E: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
L_8082E60: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8082E62: cyc -= 2; w8(r4 + 12, r0);
L_8082E64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E66: cyc -= 2; r14 = 0x8077E6Au;
L_8082E68: cyc -= 2; { u32 t = r14 + 910; r14 = 0x8082E6Bu; pc = t & ~1u; goto out; }
L_8082E6A: cyc -= 2; r1 = 0x811EE88u;
L_8082E6C: cyc -= 2; r0 = rd8(r6 + 0);
L_8082E6E: cyc -= 2; ADDS(r0, r0, r1);
L_8082E70: cyc -= 2; r2 = rd8(r0 + 0);
L_8082E72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082E74: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8082E76: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8082E78: cyc -= 2; r14 = 0x8077E7Cu;
L_8082E7A: cyc -= 2; { u32 t = r14 + 1024; r14 = 0x8082E7Du; pc = t & ~1u; goto out; }
L_8082E7C: cyc -= 2; { pc = 0x8082E8Eu; goto out; }
    pc = 0x8082E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7014(void)
{
    REGS();
    switch (pc) {
    case 0x8082E84u: goto L_8082E84;
    case 0x8082E86u: goto L_8082E86;
    case 0x8082E88u: goto L_8082E88;
    case 0x8082E8Au: goto L_8082E8A;
    case 0x8082E8Cu: goto L_8082E8C;
    case 0x8082E8Eu: goto L_8082E8E;
    case 0x8082E90u: goto L_8082E90;
    case 0x8082E92u: goto L_8082E92;
    case 0x8082E94u: goto L_8082E94;
    case 0x8082E96u: goto L_8082E96;
    case 0x8082E98u: goto L_8082E98;
    case 0x8082E9Au: goto L_8082E9A;
    case 0x8082E9Cu: goto L_8082E9C;
    case 0x8082E9Eu: goto L_8082E9E;
    case 0x8082EA0u: goto L_8082EA0;
    case 0x8082EA2u: goto L_8082EA2;
    case 0x8082EA4u: goto L_8082EA4;
    case 0x8082EA6u: goto L_8082EA6;
    case 0x8082EA8u: goto L_8082EA8;
    case 0x8082EAAu: goto L_8082EAA;
    case 0x8082EACu: goto L_8082EAC;
    case 0x8082EAEu: goto L_8082EAE;
    case 0x8082EB0u: goto L_8082EB0;
    case 0x8082EB2u: goto L_8082EB2;
    case 0x8082EB4u: goto L_8082EB4;
    case 0x8082EB6u: goto L_8082EB6;
    case 0x8082EB8u: goto L_8082EB8;
    case 0x8082EBAu: goto L_8082EBA;
    case 0x8082EBCu: goto L_8082EBC;
    case 0x8082EBEu: goto L_8082EBE;
    case 0x8082EC0u: goto L_8082EC0;
    case 0x8082EC2u: goto L_8082EC2;
    default: goto bad;
    }
L_8082E84: cyc -= 2; r14 = 0x805DE88u;
L_8082E86: cyc -= 2; { u32 t = r14 + 896; r14 = 0x8082E89u; pc = t & ~1u; goto out; }
L_8082E88: cyc -= 2; goto L_8082E8E;
L_8082E8A: cyc -= 2; r14 = 0x805DE8Eu;
L_8082E8C: cyc -= 2; { u32 t = r14 + 890; r14 = 0x8082E8Fu; pc = t & ~1u; goto out; }
L_8082E8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082E90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8082E92: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8082E94: cyc -= 2; r0 = rd8(r2 + 14);
L_8082E96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8082E98: cyc -= 2; w8(r2 + 14, r0);
L_8082E9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082E9C: cyc -= 2; CMP(r0, 0x0u);
L_8082E9E: cyc -= 2; if (!fz) goto L_8082EC2;
L_8082EA0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8082EA2: cyc -= 2; w8(r2 + 12, r0);
L_8082EA4: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8082EA6: cyc -= 2; w8(r2 + 14, r0);
L_8082EA8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8082EAA: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8082EAC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082EAE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8082EB0: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8082EB2: cyc -= 2; r1 = ldr16(r1 + 0);
L_8082EB4: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8082EB6: cyc -= 2; r2 = rd8(r2 + 0);
L_8082EB8: cyc -= 2; r14 = 0x7FFFEBCu;
L_8082EBA: cyc -= 2; { u32 t = r14 + 746; r14 = 0x8082EBDu; pc = t & ~1u; goto out; }
L_8082EBC: cyc -= 2; r0 = 0x10Bu;
L_8082EBE: cyc -= 2; r14 = 0x8003EC2u;
L_8082EC0: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x8082EC3u; pc = t & ~1u; goto out; }
L_8082EC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082EC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7015(void)
{
    REGS();
    switch (pc) {
    case 0x8082EC8u: goto L_8082EC8;
    case 0x8082ECAu: goto L_8082ECA;
    case 0x8082ECCu: goto L_8082ECC;
    case 0x8082ECEu: goto L_8082ECE;
    case 0x8082ED0u: goto L_8082ED0;
    case 0x8082ED2u: goto L_8082ED2;
    case 0x8082ED4u: goto L_8082ED4;
    case 0x8082ED6u: goto L_8082ED6;
    case 0x8082ED8u: goto L_8082ED8;
    case 0x8082EDAu: goto L_8082EDA;
    case 0x8082EDCu: goto L_8082EDC;
    case 0x8082EDEu: goto L_8082EDE;
    case 0x8082EE0u: goto L_8082EE0;
    case 0x8082EE2u: goto L_8082EE2;
    case 0x8082EE4u: goto L_8082EE4;
    case 0x8082EE6u: goto L_8082EE6;
    case 0x8082EE8u: goto L_8082EE8;
    case 0x8082EEAu: goto L_8082EEA;
    case 0x8082EECu: goto L_8082EEC;
    case 0x8082EEEu: goto L_8082EEE;
    case 0x8082EF0u: goto L_8082EF0;
    case 0x8082EF2u: goto L_8082EF2;
    case 0x8082EF4u: goto L_8082EF4;
    case 0x8082EF6u: goto L_8082EF6;
    case 0x8082EF8u: goto L_8082EF8;
    case 0x8082EFAu: goto L_8082EFA;
    case 0x8082EFCu: goto L_8082EFC;
    case 0x8082EFEu: goto L_8082EFE;
    case 0x8082F00u: goto L_8082F00;
    case 0x8082F02u: goto L_8082F02;
    case 0x8082F04u: goto L_8082F04;
    case 0x8082F06u: goto L_8082F06;
    case 0x8082F08u: goto L_8082F08;
    case 0x8082F0Au: goto L_8082F0A;
    case 0x8082F0Cu: goto L_8082F0C;
    case 0x8082F0Eu: goto L_8082F0E;
    case 0x8082F10u: goto L_8082F10;
    case 0x8082F12u: goto L_8082F12;
    case 0x8082F14u: goto L_8082F14;
    case 0x8082F16u: goto L_8082F16;
    case 0x8082F18u: goto L_8082F18;
    default: goto bad;
    }
L_8082EC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082ECA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082ECC: cyc -= 2; r14 = 0x806EED0u;
L_8082ECE: cyc -= 2; { u32 t = r14 + 524; r14 = 0x8082ED1u; pc = t & ~1u; goto out; }
L_8082ED0: cyc -= 2; r0 = rd8(r4 + 14);
L_8082ED2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8082ED4: cyc -= 2; w8(r4 + 14, r0);
L_8082ED6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082ED8: cyc -= 2; CMP(r0, 0x0u);
L_8082EDA: cyc -= 2; if (!fz) goto L_8082EF2;
L_8082EDC: cyc -= 2; r1 = rd8(r4 + 10);
L_8082EDE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082EE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8082EE2: cyc -= 2; CMP(r0, 0x0u);
L_8082EE4: cyc -= 2; if (fz) goto L_8082EEE;
L_8082EE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082EE8: cyc -= 2; r14 = 0x8082EECu;
L_8082EEA: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8082EEDu; pc = t & ~1u; goto out; }
L_8082EEC: cyc -= 2; goto L_8082EF2;
L_8082EEE: cyc -= 2; r14 = 0x805DEF2u;
L_8082EF0: cyc -= 2; { u32 t = r14 + 790; r14 = 0x8082EF3u; pc = t & ~1u; goto out; }
L_8082EF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8082EF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8082EF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082EF8: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8082EFA: cyc -= 2; ADDS(r5, r5, 0x7Eu);
L_8082EFC: cyc -= 2; r1 = rd8(r5 + 0);
L_8082EFE: cyc -= 2; r14 = 0x8082F02u;
L_8082F00: cyc -= 2; { u32 t = r14 + 526; r14 = 0x8082F03u; pc = t & ~1u; goto out; }
L_8082F02: cyc -= 2; CMP(r0, 0x0u);
L_8082F04: cyc -= 2; if (fz) goto L_8082F18;
L_8082F06: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8082F08: cyc -= 2; w8(r4 + 12, r0);
L_8082F0A: cyc -= 2; r1 = rd8(r5 + 0);
L_8082F0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F0E: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8082F10: cyc -= 2; r2 = ldr16(r0 + 0);
L_8082F12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F14: cyc -= 2; r14 = 0x8082F18u;
L_8082F16: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8082F19u; pc = t & ~1u; goto out; }
L_8082F18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7016(void)
{
    REGS();
    switch (pc) {
    case 0x8082F1Cu: goto L_8082F1C;
    case 0x8082F1Eu: goto L_8082F1E;
    case 0x8082F20u: goto L_8082F20;
    case 0x8082F22u: goto L_8082F22;
    case 0x8082F24u: goto L_8082F24;
    case 0x8082F26u: goto L_8082F26;
    case 0x8082F28u: goto L_8082F28;
    case 0x8082F2Au: goto L_8082F2A;
    case 0x8082F2Cu: goto L_8082F2C;
    case 0x8082F2Eu: goto L_8082F2E;
    case 0x8082F30u: goto L_8082F30;
    case 0x8082F32u: goto L_8082F32;
    case 0x8082F34u: goto L_8082F34;
    case 0x8082F36u: goto L_8082F36;
    case 0x8082F38u: goto L_8082F38;
    case 0x8082F3Au: goto L_8082F3A;
    case 0x8082F3Cu: goto L_8082F3C;
    case 0x8082F3Eu: goto L_8082F3E;
    case 0x8082F40u: goto L_8082F40;
    case 0x8082F42u: goto L_8082F42;
    case 0x8082F44u: goto L_8082F44;
    case 0x8082F46u: goto L_8082F46;
    case 0x8082F48u: goto L_8082F48;
    case 0x8082F4Au: goto L_8082F4A;
    case 0x8082F4Cu: goto L_8082F4C;
    case 0x8082F4Eu: goto L_8082F4E;
    case 0x8082F50u: goto L_8082F50;
    case 0x8082F52u: goto L_8082F52;
    case 0x8082F54u: goto L_8082F54;
    case 0x8082F56u: goto L_8082F56;
    case 0x8082F58u: goto L_8082F58;
    case 0x8082F5Au: goto L_8082F5A;
    case 0x8082F5Cu: goto L_8082F5C;
    case 0x8082F5Eu: goto L_8082F5E;
    case 0x8082F60u: goto L_8082F60;
    case 0x8082F62u: goto L_8082F62;
    case 0x8082F64u: goto L_8082F64;
    case 0x8082F66u: goto L_8082F66;
    case 0x8082F68u: goto L_8082F68;
    default: goto bad;
    }
L_8082F1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082F1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082F20: cyc -= 2; r14 = 0x806EF24u;
L_8082F22: cyc -= 2; { u32 t = r14 + 440; r14 = 0x8082F25u; pc = t & ~1u; goto out; }
L_8082F24: cyc -= 2; r0 = rd8(r4 + 14);
L_8082F26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8082F28: cyc -= 2; w8(r4 + 14, r0);
L_8082F2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082F2C: cyc -= 2; CMP(r0, 0x0u);
L_8082F2E: cyc -= 2; if (!fz) goto L_8082F68;
L_8082F30: cyc -= 2; r1 = rd8(r4 + 10);
L_8082F32: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8082F34: cyc -= 2; r0 &= r1; NZ(r0);
L_8082F36: cyc -= 2; CMP(r0, 0x0u);
L_8082F38: cyc -= 2; if (fz) goto L_8082F42;
L_8082F3A: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8082F3C: cyc -= 2; r0 &= r1; NZ(r0);
L_8082F3E: cyc -= 2; w8(r4 + 10, r0);
L_8082F40: cyc -= 2; goto L_8082F4A;
L_8082F42: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8082F44: cyc -= 2; r0 &= r1; NZ(r0);
L_8082F46: cyc -= 2; CMP(r0, 0x0u);
L_8082F48: cyc -= 2; if (fz) goto L_8082F52;
L_8082F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F4C: cyc -= 2; r14 = 0x8082F50u;
L_8082F4E: cyc -= 2; { u32 t = r14 + 300; r14 = 0x8082F51u; pc = t & ~1u; goto out; }
L_8082F50: cyc -= 2; goto L_8082F56;
L_8082F52: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8082F54: cyc -= 2; w8(r4 + 12, r0);
L_8082F56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F58: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8082F5A: cyc -= 2; r1 = rd8(r0 + 0);
L_8082F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F5E: cyc -= 2; r14 = 0x8082F62u;
L_8082F60: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8082F63u; pc = t & ~1u; goto out; }
L_8082F62: cyc -= 2; r0 = 0x10Bu;
L_8082F64: cyc -= 2; r14 = 0x8003F68u;
L_8082F66: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8082F69u; pc = t & ~1u; goto out; }
L_8082F68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7017(void)
{
    REGS();
    switch (pc) {
    case 0x8082F70u: goto L_8082F70;
    default: goto bad;
    }
L_8082F70: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8082F72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7018(void)
{
    REGS();
    switch (pc) {
    case 0x8082F74u: goto L_8082F74;
    case 0x8082F76u: goto L_8082F76;
    case 0x8082F78u: goto L_8082F78;
    case 0x8082F7Au: goto L_8082F7A;
    case 0x8082F7Cu: goto L_8082F7C;
    case 0x8082F7Eu: goto L_8082F7E;
    case 0x8082F80u: goto L_8082F80;
    case 0x8082F82u: goto L_8082F82;
    case 0x8082F84u: goto L_8082F84;
    case 0x8082F86u: goto L_8082F86;
    case 0x8082F88u: goto L_8082F88;
    case 0x8082F8Au: goto L_8082F8A;
    case 0x8082F8Cu: goto L_8082F8C;
    case 0x8082F8Eu: goto L_8082F8E;
    case 0x8082F90u: goto L_8082F90;
    case 0x8082F92u: goto L_8082F92;
    case 0x8082F94u: goto L_8082F94;
    case 0x8082F96u: goto L_8082F96;
    case 0x8082F98u: goto L_8082F98;
    case 0x8082F9Au: goto L_8082F9A;
    case 0x8082F9Cu: goto L_8082F9C;
    case 0x8082F9Eu: goto L_8082F9E;
    case 0x8082FA0u: goto L_8082FA0;
    case 0x8082FA2u: goto L_8082FA2;
    default: goto bad;
    }
L_8082F74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082F76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082F78: cyc -= 2; r0 = rd8(r4 + 11);
L_8082F7A: cyc -= 2; CMP(r0, 0x0u);
L_8082F7C: cyc -= 2; if (!fz) goto L_8082F8E;
L_8082F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F80: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082F82: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082F84: cyc -= 2; r14 = 0x807BF88u;
L_8082F86: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8082F89u; pc = t & ~1u; goto out; }
L_8082F88: cyc -= 2; CMP(r0, 0x0u);
L_8082F8A: cyc -= 2; if (fz) goto L_8082FA2;
L_8082F8C: cyc -= 2; goto L_8082F9C;
L_8082F8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F90: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082F92: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082F94: cyc -= 2; r14 = 0x807BF98u;
L_8082F96: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8082F99u; pc = t & ~1u; goto out; }
L_8082F98: cyc -= 2; CMP(r0, 0x0u);
L_8082F9A: cyc -= 2; if (!fz) goto L_8082FA2;
L_8082F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082F9E: cyc -= 2; r14 = 0x8082FA2u;
L_8082FA0: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8082FA3u; pc = t & ~1u; goto out; }
L_8082FA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082FA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7019(void)
{
    REGS();
    switch (pc) {
    case 0x8082FA4u: goto L_8082FA4;
    case 0x8082FA6u: goto L_8082FA6;
    case 0x8082FA8u: goto L_8082FA8;
    case 0x8082FAAu: goto L_8082FAA;
    case 0x8082FACu: goto L_8082FAC;
    case 0x8082FAEu: goto L_8082FAE;
    case 0x8082FB0u: goto L_8082FB0;
    case 0x8082FB2u: goto L_8082FB2;
    case 0x8082FB4u: goto L_8082FB4;
    case 0x8082FB6u: goto L_8082FB6;
    case 0x8082FB8u: goto L_8082FB8;
    case 0x8082FBAu: goto L_8082FBA;
    case 0x8082FBCu: goto L_8082FBC;
    case 0x8082FBEu: goto L_8082FBE;
    case 0x8082FC0u: goto L_8082FC0;
    case 0x8082FC2u: goto L_8082FC2;
    case 0x8082FC4u: goto L_8082FC4;
    case 0x8082FC6u: goto L_8082FC6;
    case 0x8082FC8u: goto L_8082FC8;
    case 0x8082FCAu: goto L_8082FCA;
    case 0x8082FCCu: goto L_8082FCC;
    case 0x8082FCEu: goto L_8082FCE;
    case 0x8082FD0u: goto L_8082FD0;
    default: goto bad;
    }
L_8082FA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082FA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082FA8: cyc -= 2; r0 = rd8(r4 + 11);
L_8082FAA: cyc -= 2; CMP(r0, 0x0u);
L_8082FAC: cyc -= 2; if (!fz) goto L_8082FBE;
L_8082FAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082FB0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082FB2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082FB4: cyc -= 2; r14 = 0x807BFB8u;
L_8082FB6: cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8082FB9u; pc = t & ~1u; goto out; }
L_8082FB8: cyc -= 2; CMP(r0, 0x0u);
L_8082FBA: cyc -= 2; if (!fz) goto L_8082FD0;
L_8082FBC: cyc -= 2; goto L_8082FCC;
L_8082FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082FC0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082FC2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082FC4: cyc -= 2; r14 = 0x807BFC8u;
L_8082FC6: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8082FC9u; pc = t & ~1u; goto out; }
L_8082FC8: cyc -= 2; CMP(r0, 0x0u);
L_8082FCA: cyc -= 2; if (fz) goto L_8082FD0;
L_8082FCC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8082FCE: cyc -= 2; w8(r4 + 12, r0);
L_8082FD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8082FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7020(void)
{
    REGS();
    switch (pc) {
    case 0x8082FD4u: goto L_8082FD4;
    case 0x8082FD6u: goto L_8082FD6;
    case 0x8082FD8u: goto L_8082FD8;
    case 0x8082FDAu: goto L_8082FDA;
    case 0x8082FDCu: goto L_8082FDC;
    case 0x8082FDEu: goto L_8082FDE;
    case 0x8082FE0u: goto L_8082FE0;
    case 0x8082FE2u: goto L_8082FE2;
    case 0x8082FE4u: goto L_8082FE4;
    case 0x8082FE6u: goto L_8082FE6;
    case 0x8082FE8u: goto L_8082FE8;
    case 0x8082FEAu: goto L_8082FEA;
    case 0x8082FECu: goto L_8082FEC;
    case 0x8082FEEu: goto L_8082FEE;
    case 0x8082FF0u: goto L_8082FF0;
    case 0x8082FF2u: goto L_8082FF2;
    case 0x8082FF4u: goto L_8082FF4;
    case 0x8082FF6u: goto L_8082FF6;
    case 0x8082FF8u: goto L_8082FF8;
    case 0x8082FFAu: goto L_8082FFA;
    case 0x8082FFCu: goto L_8082FFC;
    case 0x8082FFEu: goto L_8082FFE;
    case 0x8083000u: goto L_8083000;
    case 0x8083002u: goto L_8083002;
    case 0x8083004u: goto L_8083004;
    case 0x8083006u: goto L_8083006;
    case 0x8083008u: goto L_8083008;
    case 0x808300Au: goto L_808300A;
    case 0x808300Cu: goto L_808300C;
    case 0x808300Eu: goto L_808300E;
    case 0x8083010u: goto L_8083010;
    case 0x8083012u: goto L_8083012;
    default: goto bad;
    }
L_8082FD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8082FD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8082FD8: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8082FDA: cyc -= 2; r0 = rd8(r0 + 0);
L_8082FDC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8082FDE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8082FE0: cyc -= 2; CMP(r0, 0x0u);
L_8082FE2: cyc -= 2; if (!fz) goto L_8082FF2;
L_8082FE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082FE6: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8082FE8: cyc -= 2; r0 = ldr16(r0 + 0);
L_8082FEA: cyc -= 2; r14 = 0x807BFEEu;
L_8082FEC: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8082FEFu; pc = t & ~1u; goto out; }
L_8082FEE: cyc -= 2; CMP(r0, 0x0u);
L_8082FF0: cyc -= 2; if (fz) goto L_8083012;
L_8082FF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8082FF4: cyc -= 2; w8(r4 + 12, r0);
L_8082FF6: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8082FF8: cyc -= 2; w8(r4 + 14, r0);
L_8082FFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8082FFC: cyc -= 2; r14 = 0x8083000u;
L_8082FFE: cyc -= 2; { u32 t = r14 + 52; r14 = 0x8083001u; pc = t & ~1u; goto out; }
L_8083000: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083002: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083004: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083006: cyc -= 2; r14 = 0x807C00Au;
L_8083008: cyc -= 2; { u32 t = r14 + 1762; r14 = 0x808300Bu; pc = t & ~1u; goto out; }
L_808300A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808300C: cyc -= 2; SUBS(r0, 0u, r0);
L_808300E: cyc -= 2; r14 = 0x8052012u;
L_8083010: cyc -= 2; { u32 t = r14 + 770; r14 = 0x8083013u; pc = t & ~1u; goto out; }
L_8083012: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083014u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7021(void)
{
    REGS();
    switch (pc) {
    case 0x8083014u: goto L_8083014;
    case 0x8083016u: goto L_8083016;
    case 0x8083018u: goto L_8083018;
    case 0x808301Au: goto L_808301A;
    case 0x808301Cu: goto L_808301C;
    case 0x808301Eu: goto L_808301E;
    case 0x8083020u: goto L_8083020;
    case 0x8083022u: goto L_8083022;
    case 0x8083024u: goto L_8083024;
    case 0x8083026u: goto L_8083026;
    case 0x8083028u: goto L_8083028;
    case 0x808302Au: goto L_808302A;
    case 0x808302Cu: goto L_808302C;
    case 0x808302Eu: goto L_808302E;
    case 0x8083030u: goto L_8083030;
    case 0x8083032u: goto L_8083032;
    case 0x8083034u: goto L_8083034;
    case 0x8083036u: goto L_8083036;
    case 0x8083038u: goto L_8083038;
    case 0x808303Au: goto L_808303A;
    case 0x808303Cu: goto L_808303C;
    case 0x808303Eu: goto L_808303E;
    case 0x8083040u: goto L_8083040;
    case 0x8083042u: goto L_8083042;
    case 0x8083044u: goto L_8083044;
    case 0x8083046u: goto L_8083046;
    case 0x8083048u: goto L_8083048;
    case 0x808304Au: goto L_808304A;
    case 0x808304Cu: goto L_808304C;
    case 0x808304Eu: goto L_808304E;
    case 0x8083050u: goto L_8083050;
    case 0x8083052u: goto L_8083052;
    case 0x8083054u: goto L_8083054;
    case 0x8083056u: goto L_8083056;
    case 0x8083058u: goto L_8083058;
    case 0x808305Au: goto L_808305A;
    case 0x808305Cu: goto L_808305C;
    case 0x808305Eu: goto L_808305E;
    case 0x8083060u: goto L_8083060;
    case 0x8083062u: goto L_8083062;
    case 0x8083064u: goto L_8083064;
    case 0x8083066u: goto L_8083066;
    case 0x8083068u: goto L_8083068;
    case 0x808306Au: goto L_808306A;
    case 0x808306Cu: goto L_808306C;
    case 0x808306Eu: goto L_808306E;
    case 0x8083070u: goto L_8083070;
    default: goto bad;
    }
L_8083014: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8083016: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8083018: cyc -= 2; w8(r2 + 12, r0);
L_808301A: cyc -= 2; r1 = rd8(r2 + 24);
L_808301C: cyc -= 2; SUBS(r0, r0, 0xBu);
L_808301E: cyc -= 2; r0 &= r1; NZ(r0);
L_8083020: cyc -= 2; w8(r2 + 24, r0);
L_8083022: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8083024: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083026: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083028: cyc -= 2; w16(r2 + 46, r0);
L_808302A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808302C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808302E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083030: cyc -= 2; w16(r2 + 50, r0);
L_8083032: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8083034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083036: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8083038: cyc -= 2; w8(r0 + 12, r1);
L_808303A: cyc -= 2; r1 = 0x14u; NZ(r1);
L_808303C: cyc -= 2; w8(r0 + 14, r1);
L_808303E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8083040: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_8083042: cyc -= 2; r1 = rd8(r2 + 0);
L_8083044: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8083046: cyc -= 2; w8(r0 + 21, r1);
L_8083048: cyc -= 2; r2 = rd8(r2 + 0);
L_808304A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_808304C: cyc -= 2; r1 = 0x811EDC8u;
L_808304E: cyc -= 2; ADDS(r2, r2, r1);
L_8083050: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8083052: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8083054: cyc -= 2; r3 = ldr16(r0 + 46);
L_8083056: cyc -= 2; ADDS(r1, r1, r3);
L_8083058: cyc -= 2; w16(r0 + 46, r1);
L_808305A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808305C: cyc -= 2; r1 = ldrsb(r2 + r1);
L_808305E: cyc -= 2; r2 = ldr16(r0 + 50);
L_8083060: cyc -= 2; ADDS(r1, r1, r2);
L_8083062: cyc -= 2; w16(r0 + 50, r1);
L_8083064: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8083066: cyc -= 2; r14 = 0x805D06Au;
L_8083068: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x808306Bu; pc = t & ~1u; goto out; }
L_808306A: cyc -= 2; r0 = 0x10Bu;
L_808306C: cyc -= 2; r14 = 0x80A2070u;
L_808306E: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8083071u; pc = t & ~1u; goto out; }
L_8083070: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7022(void)
{
    REGS();
    switch (pc) {
    case 0x808307Cu: goto L_808307C;
    case 0x808307Eu: goto L_808307E;
    case 0x8083080u: goto L_8083080;
    case 0x8083082u: goto L_8083082;
    case 0x8083084u: goto L_8083084;
    case 0x8083086u: goto L_8083086;
    case 0x8083088u: goto L_8083088;
    case 0x808308Au: goto L_808308A;
    case 0x808308Cu: goto L_808308C;
    case 0x808308Eu: goto L_808308E;
    case 0x8083090u: goto L_8083090;
    case 0x8083092u: goto L_8083092;
    case 0x8083094u: goto L_8083094;
    case 0x8083096u: goto L_8083096;
    case 0x8083098u: goto L_8083098;
    case 0x808309Au: goto L_808309A;
    case 0x808309Cu: goto L_808309C;
    case 0x808309Eu: goto L_808309E;
    case 0x80830A0u: goto L_80830A0;
    case 0x80830A2u: goto L_80830A2;
    case 0x80830A4u: goto L_80830A4;
    case 0x80830A6u: goto L_80830A6;
    case 0x80830A8u: goto L_80830A8;
    case 0x80830AAu: goto L_80830AA;
    case 0x80830ACu: goto L_80830AC;
    case 0x80830AEu: goto L_80830AE;
    case 0x80830B0u: goto L_80830B0;
    default: goto bad;
    }
L_808307C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808307E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8083080: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8083082: cyc -= 2; w8(r2 + 12, r0);
L_8083084: cyc -= 2; r1 = rd8(r2 + 24);
L_8083086: cyc -= 2; SUBS(r0, r0, 0xAu);
L_8083088: cyc -= 2; r0 &= r1; NZ(r0);
L_808308A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808308C: cyc -= 2; r0 |= r1; NZ(r0);
L_808308E: cyc -= 2; w8(r2 + 24, r0);
L_8083090: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8083092: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083094: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083096: cyc -= 2; w16(r2 + 46, r0);
L_8083098: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808309A: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808309C: cyc -= 2; r0 = ldr16(r0 + 0);
L_808309E: cyc -= 2; w16(r2 + 50, r0);
L_80830A0: cyc -= 2; r0 = 0x4022u;
L_80830A2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80830A4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80830A6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80830A8: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80830AA: cyc -= 2; r2 = rd8(r2 + 0);
L_80830AC: cyc -= 2; r14 = 0x80000B0u;
L_80830AE: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80830B1u; pc = t & ~1u; goto out; }
L_80830B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80830B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7023(void)
{
    REGS();
    switch (pc) {
    case 0x80830B8u: goto L_80830B8;
    case 0x80830BAu: goto L_80830BA;
    case 0x80830BCu: goto L_80830BC;
    case 0x80830BEu: goto L_80830BE;
    case 0x80830C0u: goto L_80830C0;
    case 0x80830C2u: goto L_80830C2;
    case 0x80830C4u: goto L_80830C4;
    case 0x80830C6u: goto L_80830C6;
    case 0x80830C8u: goto L_80830C8;
    case 0x80830CAu: goto L_80830CA;
    case 0x80830CCu: goto L_80830CC;
    case 0x80830CEu: goto L_80830CE;
    case 0x80830D0u: goto L_80830D0;
    case 0x80830D2u: goto L_80830D2;
    case 0x80830D4u: goto L_80830D4;
    case 0x80830D6u: goto L_80830D6;
    case 0x80830D8u: goto L_80830D8;
    case 0x80830DAu: goto L_80830DA;
    case 0x80830DCu: goto L_80830DC;
    case 0x80830DEu: goto L_80830DE;
    case 0x80830E0u: goto L_80830E0;
    case 0x80830E2u: goto L_80830E2;
    case 0x80830E4u: goto L_80830E4;
    case 0x80830E6u: goto L_80830E6;
    case 0x80830E8u: goto L_80830E8;
    case 0x80830EAu: goto L_80830EA;
    case 0x80830ECu: goto L_80830EC;
    case 0x80830EEu: goto L_80830EE;
    case 0x80830F0u: goto L_80830F0;
    case 0x80830F2u: goto L_80830F2;
    case 0x80830F4u: goto L_80830F4;
    case 0x80830F6u: goto L_80830F6;
    case 0x80830F8u: goto L_80830F8;
    case 0x80830FAu: goto L_80830FA;
    case 0x80830FCu: goto L_80830FC;
    case 0x80830FEu: goto L_80830FE;
    case 0x8083100u: goto L_8083100;
    case 0x8083102u: goto L_8083102;
    case 0x8083104u: goto L_8083104;
    default: goto bad;
    }
L_80830B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80830BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80830BC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80830BE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80830C0: cyc -= 2; r0 = 0x4022u;
L_80830C2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80830C4: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80830C6: cyc -= 2; r2 = rd8(r2 + 0);
L_80830C8: cyc -= 2; r14 = 0x80000CCu;
L_80830CA: cyc -= 2; { u32 t = r14 + 218; r14 = 0x80830CDu; pc = t & ~1u; goto out; }
L_80830CC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80830CE: cyc -= 2; w8(r5 + 14, r0);
L_80830D0: cyc -= 2; r1 = rd8(r5 + 24);
L_80830D2: cyc -= 2; SUBS(r0, r0, 0xBu);
L_80830D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80830D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80830D8: cyc -= 2; r0 |= r1; NZ(r0);
L_80830DA: cyc -= 2; w8(r5 + 24, r0);
L_80830DC: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80830DE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80830E0: cyc -= 2; r0 ^= r1; NZ(r0);
L_80830E2: cyc -= 2; w8(r5 + 21, r0);
L_80830E4: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80830E6: cyc -= 2; r0 = 0x811EDD0u;
L_80830E8: cyc -= 2; ADDS(r4, r4, r0);
L_80830EA: cyc -= 2; r0 = rd8(r5 + 11);
L_80830EC: cyc -= 2; CMP(r0, 0x2u);
L_80830EE: cyc -= 2; if (fz) goto L_8083104;
L_80830F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80830F2: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80830F4: cyc -= 2; r1 = ldr16(r5 + 46);
L_80830F6: cyc -= 2; ADDS(r0, r0, r1);
L_80830F8: cyc -= 2; w16(r5 + 46, r0);
L_80830FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80830FC: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80830FE: cyc -= 2; r1 = ldr16(r5 + 50);
L_8083100: cyc -= 2; ADDS(r0, r0, r1);
L_8083102: cyc -= 2; w16(r5 + 50, r0);
L_8083104: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7024(void)
{
    REGS();
    switch (pc) {
    case 0x8083110u: goto L_8083110;
    case 0x8083112u: goto L_8083112;
    case 0x8083114u: goto L_8083114;
    case 0x8083116u: goto L_8083116;
    case 0x8083118u: goto L_8083118;
    case 0x808311Au: goto L_808311A;
    case 0x808311Cu: goto L_808311C;
    case 0x808311Eu: goto L_808311E;
    case 0x8083120u: goto L_8083120;
    case 0x8083122u: goto L_8083122;
    case 0x8083124u: goto L_8083124;
    case 0x8083126u: goto L_8083126;
    case 0x8083128u: goto L_8083128;
    case 0x808312Au: goto L_808312A;
    case 0x808312Cu: goto L_808312C;
    case 0x808312Eu: goto L_808312E;
    case 0x8083130u: goto L_8083130;
    case 0x8083132u: goto L_8083132;
    case 0x8083134u: goto L_8083134;
    default: goto bad;
    }
L_8083110: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083112: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8083114: cyc -= 2; CMP(r1, 0x1u);
L_8083116: cyc -= 2; if (fz) { pc = 0x808313Cu; goto out; }
L_8083118: cyc -= 2; CMP(r1, 0x1u);
L_808311A: cyc -= 2; if (!fc) goto L_8083126;
L_808311C: cyc -= 2; CMP(r1, 0x2u);
L_808311E: cyc -= 2; if (fz) { pc = 0x8083150u; goto out; }
L_8083120: cyc -= 2; CMP(r1, 0x3u);
L_8083122: cyc -= 2; if (fz) { pc = 0x808316Cu; goto out; }
L_8083124: cyc -= 2; { pc = 0x8083188u; goto out; }
L_8083126: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8083128: cyc -= 2; ADDS(r0, r0, 0x72u);
L_808312A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808312C: cyc -= 2; r0 = 0x3001160u;
L_808312E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8083130: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8083132: cyc -= 2; SUBS(r0, r0, 0xDu);
L_8083134: cyc -= 2; { pc = 0x808317Au; goto out; }
    pc = 0x8083136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7025(void)
{
    REGS();
    switch (pc) {
    case 0x808313Cu: goto L_808313C;
    case 0x808313Eu: goto L_808313E;
    case 0x8083140u: goto L_8083140;
    case 0x8083142u: goto L_8083142;
    case 0x8083144u: goto L_8083144;
    case 0x8083146u: goto L_8083146;
    case 0x8083148u: goto L_8083148;
    default: goto bad;
    }
L_808313C: cyc -= 2; r0 = 0x3001160u;
L_808313E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8083140: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8083142: cyc -= 2; ADDS(r0, r0, 0xBu);
L_8083144: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8083146: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8083148: cyc -= 2; { pc = 0x808315Cu; goto out; }
    pc = 0x808314Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7026(void)
{
    REGS();
    switch (pc) {
    case 0x8083150u: goto L_8083150;
    case 0x8083152u: goto L_8083152;
    case 0x8083154u: goto L_8083154;
    case 0x8083156u: goto L_8083156;
    case 0x8083158u: goto L_8083158;
    case 0x808315Au: goto L_808315A;
    case 0x808315Cu: goto L_808315C;
    case 0x808315Eu: goto L_808315E;
    case 0x8083160u: goto L_8083160;
    case 0x8083162u: goto L_8083162;
    case 0x8083164u: goto L_8083164;
    case 0x8083166u: goto L_8083166;
    default: goto bad;
    }
L_8083150: cyc -= 2; r0 = 0x3001160u;
L_8083152: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8083154: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8083156: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8083158: cyc -= 2; ADDS(r1, r2, 0x0u);
L_808315A: cyc -= 2; ADDS(r1, r1, 0x72u);
L_808315C: cyc -= 2; r1 = ldr16(r1 + 0);
L_808315E: cyc -= 2; SUBS(r0, r0, r1);
L_8083160: cyc -= 2; CMP(r0, 0x0u);
L_8083162: cyc -= 2; if (fn == fv) { pc = 0x8083188u; goto out; }
L_8083164: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083166: cyc -= 2; { pc = 0x808318Au; goto out; }
    pc = 0x8083168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7027(void)
{
    REGS();
    switch (pc) {
    case 0x808316Cu: goto L_808316C;
    case 0x808316Eu: goto L_808316E;
    case 0x8083170u: goto L_8083170;
    case 0x8083172u: goto L_8083172;
    case 0x8083174u: goto L_8083174;
    case 0x8083176u: goto L_8083176;
    case 0x8083178u: goto L_8083178;
    case 0x808317Au: goto L_808317A;
    case 0x808317Cu: goto L_808317C;
    case 0x808317Eu: goto L_808317E;
    case 0x8083180u: goto L_8083180;
    case 0x8083182u: goto L_8083182;
    default: goto bad;
    }
L_808316C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808316E: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083170: cyc -= 2; r1 = ldr16(r0 + 0);
L_8083172: cyc -= 2; r0 = 0x3001160u;
L_8083174: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8083176: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8083178: cyc -= 2; SUBS(r0, r0, 0xAu);
L_808317A: cyc -= 2; SUBS(r1, r1, r0);
L_808317C: cyc -= 2; CMP(r1, 0x0u);
L_808317E: cyc -= 2; if (fn == fv) { pc = 0x8083188u; goto out; }
L_8083180: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083182: cyc -= 2; { pc = 0x808318Au; goto out; }
    pc = 0x8083184u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7028(void)
{
    REGS();
    switch (pc) {
    case 0x8083188u: goto L_8083188;
    case 0x808318Au: goto L_808318A;
    case 0x808318Cu: goto L_808318C;
    case 0x808318Eu: goto L_808318E;
    case 0x8083190u: goto L_8083190;
    case 0x8083192u: goto L_8083192;
    case 0x8083194u: goto L_8083194;
    case 0x8083196u: goto L_8083196;
    case 0x8083198u: goto L_8083198;
    case 0x808319Au: goto L_808319A;
    case 0x808319Cu: goto L_808319C;
    case 0x808319Eu: goto L_808319E;
    case 0x80831A0u: goto L_80831A0;
    case 0x80831A2u: goto L_80831A2;
    default: goto bad;
    }
L_8083188: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808318A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808318C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808318E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083190: cyc -= 2; r0 = 0x3000BF0u;
L_8083192: cyc -= 2; r2 = rd8(r0 + 4);
L_8083194: cyc -= 2; CMP(r2, 0x3Fu);
L_8083196: cyc -= 2; if (fc && !fz) { pc = 0x80831B8u; goto out; }
L_8083198: cyc -= 2; CMP(r2, 0x25u);
L_808319A: cyc -= 2; if (fz) { pc = 0x80831A8u; goto out; }
L_808319C: cyc -= 2; CMP(r2, 0x35u);
L_808319E: cyc -= 2; if (fz) { pc = 0x80831B0u; goto out; }
L_80831A0: cyc -= 2; r5 = 0xAu; NZ(r5);
L_80831A2: cyc -= 2; { pc = 0x80831C4u; goto out; }
    pc = 0x80831A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7029(void)
{
    REGS();
    switch (pc) {
    case 0x80831A8u: goto L_80831A8;
    case 0x80831AAu: goto L_80831AA;
    default: goto bad;
    }
L_80831A8: cyc -= 2; r5 = 0x1E7u;
L_80831AA: cyc -= 2; { pc = 0x80831C4u; goto out; }
    pc = 0x80831ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7030(void)
{
    REGS();
    switch (pc) {
    case 0x80831B0u: goto L_80831B0;
    case 0x80831B2u: goto L_80831B2;
    default: goto bad;
    }
L_80831B0: cyc -= 2; r5 = 0x1C3u;
L_80831B2: cyc -= 2; { pc = 0x80831C4u; goto out; }
    pc = 0x80831B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7031(void)
{
    REGS();
    switch (pc) {
    case 0x80831B8u: goto L_80831B8;
    case 0x80831BAu: goto L_80831BA;
    case 0x80831BCu: goto L_80831BC;
    case 0x80831BEu: goto L_80831BE;
    case 0x80831C0u: goto L_80831C0;
    case 0x80831C2u: goto L_80831C2;
    case 0x80831C4u: goto L_80831C4;
    case 0x80831C6u: goto L_80831C6;
    case 0x80831C8u: goto L_80831C8;
    case 0x80831CAu: goto L_80831CA;
    case 0x80831CCu: goto L_80831CC;
    case 0x80831CEu: goto L_80831CE;
    case 0x80831D0u: goto L_80831D0;
    default: goto bad;
    }
L_80831B8: cyc -= 2; r1 = 0x811EDD8u;
L_80831BA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80831BC: cyc -= 2; SUBS(r0, r0, 0x40u);
L_80831BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80831C0: cyc -= 2; ADDS(r0, r0, r1);
L_80831C2: cyc -= 2; r5 = ldr16(r0 + 0);
L_80831C4: cyc -= 2; CMP(r2, 0x68u);
L_80831C6: cyc -= 2; if (!fz) { pc = 0x80831D8u; goto out; }
L_80831C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80831CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80831CC: cyc -= 2; r14 = 0x801D1D0u;
L_80831CE: cyc -= 2; { u32 t = r14 + 284; r14 = 0x80831D1u; pc = t & ~1u; goto out; }
L_80831D0: cyc -= 2; { pc = 0x80831E4u; goto out; }
    pc = 0x80831D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7032(void)
{
    REGS();
    switch (pc) {
    case 0x80831D8u: goto L_80831D8;
    case 0x80831DAu: goto L_80831DA;
    case 0x80831DCu: goto L_80831DC;
    case 0x80831DEu: goto L_80831DE;
    case 0x80831E0u: goto L_80831E0;
    case 0x80831E2u: goto L_80831E2;
    case 0x80831E4u: goto L_80831E4;
    case 0x80831E6u: goto L_80831E6;
    case 0x80831E8u: goto L_80831E8;
    case 0x80831EAu: goto L_80831EA;
    case 0x80831ECu: goto L_80831EC;
    default: goto bad;
    }
L_80831D8: cyc -= 2; CMP(r2, 0x88u);
L_80831DA: cyc -= 2; if (!fz) goto L_80831E4;
L_80831DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80831DE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80831E0: cyc -= 2; r14 = 0x801D1E4u;
L_80831E2: cyc -= 2; { u32 t = r14 + 264; r14 = 0x80831E5u; pc = t & ~1u; goto out; }
L_80831E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80831E6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80831E8: cyc -= 2; r14 = 0x80AD1ECu;
L_80831EA: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x80831EDu; pc = t & ~1u; goto out; }
L_80831EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80831EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7033(void)
{
    REGS();
    switch (pc) {
    case 0x80831F0u: goto L_80831F0;
    case 0x80831F2u: goto L_80831F2;
    case 0x80831F4u: goto L_80831F4;
    case 0x80831F6u: goto L_80831F6;
    case 0x80831F8u: goto L_80831F8;
    case 0x80831FAu: goto L_80831FA;
    case 0x80831FCu: goto L_80831FC;
    case 0x80831FEu: goto L_80831FE;
    case 0x8083200u: goto L_8083200;
    case 0x8083202u: goto L_8083202;
    case 0x8083204u: goto L_8083204;
    case 0x8083206u: goto L_8083206;
    case 0x8083208u: goto L_8083208;
    case 0x808320Au: goto L_808320A;
    case 0x808320Cu: goto L_808320C;
    case 0x808320Eu: goto L_808320E;
    case 0x8083210u: goto L_8083210;
    case 0x8083212u: goto L_8083212;
    case 0x8083214u: goto L_8083214;
    case 0x8083216u: goto L_8083216;
    case 0x8083218u: goto L_8083218;
    case 0x808321Au: goto L_808321A;
    case 0x808321Cu: goto L_808321C;
    case 0x808321Eu: goto L_808321E;
    case 0x8083220u: goto L_8083220;
    case 0x8083222u: goto L_8083222;
    case 0x8083224u: goto L_8083224;
    case 0x8083226u: goto L_8083226;
    case 0x8083228u: goto L_8083228;
    case 0x808322Au: goto L_808322A;
    case 0x808322Cu: goto L_808322C;
    case 0x808322Eu: goto L_808322E;
    case 0x8083230u: goto L_8083230;
    case 0x8083232u: goto L_8083232;
    case 0x8083234u: goto L_8083234;
    case 0x8083236u: goto L_8083236;
    case 0x8083238u: goto L_8083238;
    case 0x808323Au: goto L_808323A;
    case 0x808323Cu: goto L_808323C;
    case 0x808323Eu: goto L_808323E;
    case 0x8083240u: goto L_8083240;
    case 0x8083242u: goto L_8083242;
    default: goto bad;
    }
L_80831F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80831F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80831F4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80831F6: cyc -= 2; r0 = 0x811EE78u;
L_80831F8: cyc -= 2; ADDS(r4, r1, r0);
L_80831FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80831FC: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80831FE: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8083200: cyc -= 2; r14 = 0x80A1204u;
L_8083202: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8083205u; pc = t & ~1u; goto out; }
L_8083204: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8083206: cyc -= 2; CMP(r2, 0x0u);
L_8083208: cyc -= 2; if (fz) goto L_808321E;
L_808320A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808320C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_808320E: cyc -= 2; r1 = ldr16(r2 + 46);
L_8083210: cyc -= 2; ADDS(r0, r0, r1);
L_8083212: cyc -= 2; w16(r2 + 46, r0);
L_8083214: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083216: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8083218: cyc -= 2; r1 = ldr16(r2 + 50);
L_808321A: cyc -= 2; ADDS(r0, r0, r1);
L_808321C: cyc -= 2; w16(r2 + 50, r0);
L_808321E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083220: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8083222: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8083224: cyc -= 2; r14 = 0x80A1228u;
L_8083226: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8083229u; pc = t & ~1u; goto out; }
L_8083228: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808322A: cyc -= 2; CMP(r2, 0x0u);
L_808322C: cyc -= 2; if (fz) goto L_8083242;
L_808322E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8083230: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8083232: cyc -= 2; r1 = ldr16(r2 + 46);
L_8083234: cyc -= 2; ADDS(r0, r0, r1);
L_8083236: cyc -= 2; w16(r2 + 46, r0);
L_8083238: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808323A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_808323C: cyc -= 2; r1 = ldr16(r2 + 50);
L_808323E: cyc -= 2; ADDS(r0, r0, r1);
L_8083240: cyc -= 2; w16(r2 + 50, r0);
L_8083242: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083244u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7034(void)
{
    REGS();
    switch (pc) {
    case 0x8083248u: goto L_8083248;
    case 0x808324Au: goto L_808324A;
    case 0x808324Cu: goto L_808324C;
    case 0x808324Eu: goto L_808324E;
    case 0x8083250u: goto L_8083250;
    case 0x8083252u: goto L_8083252;
    case 0x8083254u: goto L_8083254;
    case 0x8083256u: goto L_8083256;
    case 0x8083258u: goto L_8083258;
    case 0x808325Au: goto L_808325A;
    case 0x808325Cu: goto L_808325C;
    case 0x808325Eu: goto L_808325E;
    case 0x8083260u: goto L_8083260;
    case 0x8083262u: goto L_8083262;
    case 0x8083264u: goto L_8083264;
    case 0x8083266u: goto L_8083266;
    case 0x8083268u: goto L_8083268;
    case 0x808326Au: goto L_808326A;
    case 0x808326Cu: goto L_808326C;
    case 0x808326Eu: goto L_808326E;
    case 0x8083270u: goto L_8083270;
    case 0x8083272u: goto L_8083272;
    case 0x8083274u: goto L_8083274;
    case 0x8083276u: goto L_8083276;
    case 0x8083278u: goto L_8083278;
    case 0x808327Au: goto L_808327A;
    case 0x808327Cu: goto L_808327C;
    case 0x808327Eu: goto L_808327E;
    case 0x8083280u: goto L_8083280;
    case 0x8083282u: goto L_8083282;
    case 0x8083284u: goto L_8083284;
    case 0x8083286u: goto L_8083286;
    case 0x8083288u: goto L_8083288;
    case 0x808328Au: goto L_808328A;
    case 0x808328Cu: goto L_808328C;
    case 0x808328Eu: goto L_808328E;
    case 0x8083290u: goto L_8083290;
    case 0x8083292u: goto L_8083292;
    case 0x8083294u: goto L_8083294;
    case 0x8083296u: goto L_8083296;
    case 0x8083298u: goto L_8083298;
    case 0x808329Au: goto L_808329A;
    case 0x808329Cu: goto L_808329C;
    case 0x808329Eu: goto L_808329E;
    case 0x80832A0u: goto L_80832A0;
    case 0x80832A2u: goto L_80832A2;
    default: goto bad;
    }
L_8083248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808324A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808324C: cyc -= 2; r0 = 0x3003F80u;
L_808324E: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8083250: cyc -= 2; r1 = rd8(r0 + 0);
L_8083252: cyc -= 2; SUBS(r0, 0u, r1);
L_8083254: cyc -= 2; r0 |= r1; NZ(r0);
L_8083256: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_8083258: cyc -= 2; r0 = 0x2022740u;
L_808325A: cyc -= 2; r0 = rd8(r0 + 0);
L_808325C: cyc -= 2; CMP(r0, 0x2u);
L_808325E: cyc -= 2; if (!fz && fn == fv) goto L_8083270;
L_8083260: cyc -= 2; CMP(r0, 0x0u);
L_8083262: cyc -= 2; if (fn != fv) goto L_8083270;
L_8083264: cyc -= 2; r0 = 0x2000050u;
L_8083266: cyc -= 2; r1 = rd8(r0 + 0);
L_8083268: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_808326A: cyc -= 2; r0 &= r1; NZ(r0);
L_808326C: cyc -= 2; CMP(r0, 0x0u);
L_808326E: cyc -= 2; if (fz) goto L_8083288;
L_8083270: cyc -= 2; r0 = 0x3003DF0u;
L_8083272: cyc -= 2; r0 = ldr32(r0 + 4);
L_8083274: cyc -= 2; r0 = rd8(r0 + 3);
L_8083276: cyc -= 2; CMP(r0, 0x32u);
L_8083278: cyc -= 2; if (!fz) goto L_8083286;
L_808327A: cyc -= 2; r0 = 0x32u; NZ(r0);
L_808327C: cyc -= 2; r14 = 0x801E280u;
L_808327E: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8083281u; pc = t & ~1u; goto out; }
L_8083280: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8083282: cyc -= 2; CMP(r0, 0x0u);
L_8083284: cyc -= 2; if (fz) goto L_8083288;
L_8083286: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8083288: cyc -= 2; CMP(r2, 0x0u);
L_808328A: cyc -= 2; if (fz) goto L_8083292;
L_808328C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808328E: cyc -= 2; r14 = 0x8083292u;
L_8083290: cyc -= 2; { u32 t = r14 + 38; r14 = 0x8083293u; pc = t & ~1u; goto out; }
L_8083292: cyc -= 2; r0 = 0x811EE9Cu;
L_8083294: cyc -= 2; r1 = rd8(r4 + 12);
L_8083296: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8083298: cyc -= 2; ADDS(r1, r1, r0);
L_808329A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808329C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808329E: cyc -= 2; r14 = 0x80002A2u;
L_80832A0: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x80832A3u; pc = t & ~1u; goto out; }
L_80832A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80832A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7035(void)
{
    REGS();
    switch (pc) {
    case 0x80832B8u: goto L_80832B8;
    case 0x80832BAu: goto L_80832BA;
    case 0x80832BCu: goto L_80832BC;
    case 0x80832BEu: goto L_80832BE;
    case 0x80832C0u: goto L_80832C0;
    case 0x80832C2u: goto L_80832C2;
    case 0x80832C4u: goto L_80832C4;
    case 0x80832C6u: goto L_80832C6;
    case 0x80832C8u: goto L_80832C8;
    case 0x80832CAu: goto L_80832CA;
    case 0x80832CCu: goto L_80832CC;
    case 0x80832CEu: goto L_80832CE;
    case 0x80832D0u: goto L_80832D0;
    case 0x80832D2u: goto L_80832D2;
    case 0x80832D4u: goto L_80832D4;
    case 0x80832D6u: goto L_80832D6;
    case 0x80832D8u: goto L_80832D8;
    case 0x80832DAu: goto L_80832DA;
    case 0x80832DCu: goto L_80832DC;
    case 0x80832DEu: goto L_80832DE;
    case 0x80832E0u: goto L_80832E0;
    case 0x80832E2u: goto L_80832E2;
    case 0x80832E4u: goto L_80832E4;
    case 0x80832E6u: goto L_80832E6;
    case 0x80832E8u: goto L_80832E8;
    case 0x80832EAu: goto L_80832EA;
    case 0x80832ECu: goto L_80832EC;
    case 0x80832EEu: goto L_80832EE;
    default: goto bad;
    }
L_80832B8: cyc -= 2; r2 = rd8(r0 + 24);
L_80832BA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80832BC: cyc -= 2; SUBS(r1, 0u, r1);
L_80832BE: cyc -= 2; r1 &= r2; NZ(r1);
L_80832C0: cyc -= 2; w8(r0 + 24, r1);
L_80832C2: cyc -= 2; r2 = rd8(r0 + 27);
L_80832C4: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80832C6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80832C8: cyc -= 2; r1 &= r2; NZ(r1);
L_80832CA: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80832CC: cyc -= 2; r1 |= r2; NZ(r1);
L_80832CE: cyc -= 2; w8(r0 + 27, r1);
L_80832D0: cyc -= 2; r1 = rd8(r0 + 25);
L_80832D2: cyc -= 2; r3 &= r1; NZ(r3);
L_80832D4: cyc -= 2; w8(r0 + 25, r3);
L_80832D6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80832D8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80832DA: cyc -= 2; r2 = rd8(r3 + 0);
L_80832DC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80832DE: cyc -= 2; SUBS(r1, 0u, r1);
L_80832E0: cyc -= 2; r1 &= r2; NZ(r1);
L_80832E2: cyc -= 2; w8(r3 + 0, r1);
L_80832E4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80832E6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80832E8: cyc -= 2; w8(r0 + 14, r1);
L_80832EA: cyc -= 2; w32(r0 + 84, r2);
L_80832EC: cyc -= 2; w8(r0 + 12, r2);
L_80832EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80832F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7036(void)
{
    REGS();
    switch (pc) {
    case 0x80832F0u: goto L_80832F0;
    case 0x80832F2u: goto L_80832F2;
    case 0x80832F4u: goto L_80832F4;
    case 0x80832F6u: goto L_80832F6;
    case 0x80832F8u: goto L_80832F8;
    case 0x80832FAu: goto L_80832FA;
    case 0x80832FCu: goto L_80832FC;
    case 0x80832FEu: goto L_80832FE;
    case 0x8083300u: goto L_8083300;
    case 0x8083302u: goto L_8083302;
    case 0x8083304u: goto L_8083304;
    case 0x8083306u: goto L_8083306;
    case 0x8083308u: goto L_8083308;
    case 0x808330Au: goto L_808330A;
    case 0x808330Cu: goto L_808330C;
    case 0x808330Eu: goto L_808330E;
    case 0x8083310u: goto L_8083310;
    case 0x8083312u: goto L_8083312;
    case 0x8083314u: goto L_8083314;
    case 0x8083316u: goto L_8083316;
    case 0x8083318u: goto L_8083318;
    case 0x808331Au: goto L_808331A;
    case 0x808331Cu: goto L_808331C;
    case 0x808331Eu: goto L_808331E;
    case 0x8083320u: goto L_8083320;
    case 0x8083322u: goto L_8083322;
    case 0x8083324u: goto L_8083324;
    case 0x8083326u: goto L_8083326;
    case 0x8083328u: goto L_8083328;
    case 0x808332Au: goto L_808332A;
    case 0x808332Cu: goto L_808332C;
    case 0x808332Eu: goto L_808332E;
    case 0x8083330u: goto L_8083330;
    case 0x8083332u: goto L_8083332;
    default: goto bad;
    }
L_80832F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80832F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80832F4: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80832F6: cyc -= 2; r0 = rd8(r0 + 0);
L_80832F8: cyc -= 2; CMP(r0, 0x1u);
L_80832FA: cyc -= 2; if (fz) goto L_808331E;
L_80832FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80832FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8083300: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8083302: cyc -= 2; r14 = 0x80AD306u;
L_8083304: cyc -= 2; { u32 t = r14 + 1150; r14 = 0x8083307u; pc = t & ~1u; goto out; }
L_8083306: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083308: cyc -= 2; ADDS(r0, r0, 0x60u);
L_808330A: cyc -= 2; r1 = ldr16(r0 + 0);
L_808330C: cyc -= 2; SUBS(r1, r1, 0x10u);
L_808330E: cyc -= 2; w16(r0 + 0, r1);
L_8083310: cyc -= 2; r1 = 0x10277E0u;
L_8083312: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083314: cyc -= 2; r14 = 0x80AD318u;
L_8083316: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8083319u; pc = t & ~1u; goto out; }
L_8083318: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808331A: cyc -= 2; r14 = 0x808231Eu;
L_808331C: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x808331Fu; pc = t & ~1u; goto out; }
L_808331E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083320: cyc -= 2; w8(r4 + 12, r0);
L_8083322: cyc -= 2; r1 = rd8(r4 + 16);
L_8083324: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8083326: cyc -= 2; r0 |= r1; NZ(r0);
L_8083328: cyc -= 2; w8(r4 + 16, r0);
L_808332A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808332C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_808332E: cyc -= 2; r14 = 0x805D332u;
L_8083330: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x8083333u; pc = t & ~1u; goto out; }
L_8083332: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7037(void)
{
    REGS();
    switch (pc) {
    case 0x8083338u: goto L_8083338;
    case 0x808333Au: goto L_808333A;
    case 0x808333Cu: goto L_808333C;
    case 0x808333Eu: goto L_808333E;
    case 0x8083340u: goto L_8083340;
    case 0x8083342u: goto L_8083342;
    case 0x8083344u: goto L_8083344;
    case 0x8083346u: goto L_8083346;
    case 0x8083348u: goto L_8083348;
    case 0x808334Au: goto L_808334A;
    case 0x808334Cu: goto L_808334C;
    case 0x808334Eu: goto L_808334E;
    case 0x8083350u: goto L_8083350;
    case 0x8083352u: goto L_8083352;
    case 0x8083354u: goto L_8083354;
    case 0x8083356u: goto L_8083356;
    case 0x8083358u: goto L_8083358;
    case 0x808335Au: goto L_808335A;
    case 0x808335Cu: goto L_808335C;
    case 0x808335Eu: goto L_808335E;
    case 0x8083360u: goto L_8083360;
    case 0x8083362u: goto L_8083362;
    case 0x8083364u: goto L_8083364;
    case 0x8083366u: goto L_8083366;
    case 0x8083368u: goto L_8083368;
    case 0x808336Au: goto L_808336A;
    case 0x808336Cu: goto L_808336C;
    case 0x808336Eu: goto L_808336E;
    default: goto bad;
    }
L_8083338: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808333A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808333C: cyc -= 2; r0 = rd8(r2 + 14);
L_808333E: cyc -= 2; CMP(r0, 0x0u);
L_8083340: cyc -= 2; if (fz) goto L_8083348;
L_8083342: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083344: cyc -= 2; w8(r2 + 14, r0);
L_8083346: cyc -= 2; goto L_808336E;
L_8083348: cyc -= 2; r3 = 0x3003DF0u;
L_808334A: cyc -= 2; r0 = ldr32(r3 + 4);
L_808334C: cyc -= 2; r1 = ldr32(r0 + 8);
L_808334E: cyc -= 2; CMP(r1, 0x0u);
L_8083350: cyc -= 2; if (fz) goto L_808336E;
L_8083352: cyc -= 2; r0 = rd8(r0 + 3);
L_8083354: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083356: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083358: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808335A: cyc -= 2; CMP(r0, 0x63u);
L_808335C: cyc -= 2; if (fc && !fz) goto L_808336E;
L_808335E: cyc -= 2; w32(r2 + 84, r1);
L_8083360: cyc -= 2; r0 = rd8(r3 + 3);
L_8083362: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8083364: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8083366: cyc -= 2; w8(r1 + 0, r0);
L_8083368: cyc -= 2; ADDS(r0, r2, 0x0u);
L_808336A: cyc -= 2; r14 = 0x808336Eu;
L_808336C: cyc -= 2; { u32 t = r14 + 174; r14 = 0x808336Fu; pc = t & ~1u; goto out; }
L_808336E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083370u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7038(void)
{
    REGS();
    switch (pc) {
    case 0x8083374u: goto L_8083374;
    case 0x8083376u: goto L_8083376;
    case 0x8083378u: goto L_8083378;
    case 0x808337Au: goto L_808337A;
    case 0x808337Cu: goto L_808337C;
    case 0x808337Eu: goto L_808337E;
    case 0x8083380u: goto L_8083380;
    case 0x8083382u: goto L_8083382;
    case 0x8083384u: goto L_8083384;
    case 0x8083386u: goto L_8083386;
    case 0x8083388u: goto L_8083388;
    case 0x808338Au: goto L_808338A;
    case 0x808338Cu: goto L_808338C;
    case 0x808338Eu: goto L_808338E;
    case 0x8083390u: goto L_8083390;
    case 0x8083392u: goto L_8083392;
    case 0x8083394u: goto L_8083394;
    case 0x8083396u: goto L_8083396;
    case 0x8083398u: goto L_8083398;
    case 0x808339Au: goto L_808339A;
    case 0x808339Cu: goto L_808339C;
    default: goto bad;
    }
L_8083374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083378: cyc -= 2; r0 = rd8(r4 + 10);
L_808337A: cyc -= 2; CMP(r0, 0x1u);
L_808337C: cyc -= 2; if (fz) { pc = 0x80833A4u; goto out; }
L_808337E: cyc -= 2; r0 = 0x3003DF0u;
L_8083380: cyc -= 2; r2 = ldr32(r0 + 4);
L_8083382: cyc -= 2; r0 = rd8(r2 + 3);
L_8083384: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083386: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083388: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808338A: cyc -= 2; CMP(r0, 0x63u);
L_808338C: cyc -= 2; if (fc && !fz) goto L_8083396;
L_808338E: cyc -= 2; r1 = ldr32(r4 + 84);
L_8083390: cyc -= 2; r0 = ldr32(r2 + 8);
L_8083392: cyc -= 2; CMP(r1, r0);
L_8083394: cyc -= 2; if (fz) { pc = 0x80833A4u; goto out; }
L_8083396: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083398: cyc -= 2; r14 = 0x808239Cu;
L_808339A: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x808339Du; pc = t & ~1u; goto out; }
L_808339C: cyc -= 2; { pc = 0x808340Eu; goto out; }
    pc = 0x808339Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7039(void)
{
    REGS();
    switch (pc) {
    case 0x80833A4u: goto L_80833A4;
    case 0x80833A6u: goto L_80833A6;
    case 0x80833A8u: goto L_80833A8;
    case 0x80833AAu: goto L_80833AA;
    case 0x80833ACu: goto L_80833AC;
    case 0x80833AEu: goto L_80833AE;
    case 0x80833B0u: goto L_80833B0;
    case 0x80833B2u: goto L_80833B2;
    case 0x80833B4u: goto L_80833B4;
    case 0x80833B6u: goto L_80833B6;
    case 0x80833B8u: goto L_80833B8;
    case 0x80833BAu: goto L_80833BA;
    case 0x80833BCu: goto L_80833BC;
    case 0x80833BEu: goto L_80833BE;
    case 0x80833C0u: goto L_80833C0;
    case 0x80833C2u: goto L_80833C2;
    case 0x80833C4u: goto L_80833C4;
    case 0x80833C6u: goto L_80833C6;
    case 0x80833C8u: goto L_80833C8;
    case 0x80833CAu: goto L_80833CA;
    case 0x80833CCu: goto L_80833CC;
    default: goto bad;
    }
L_80833A4: cyc -= 2; r1 = ldr32(r4 + 84);
L_80833A6: cyc -= 2; r0 = ldr32(r1 + 44);
L_80833A8: cyc -= 2; w32(r4 + 44, r0);
L_80833AA: cyc -= 2; r0 = ldr32(r1 + 48);
L_80833AC: cyc -= 2; w32(r4 + 48, r0);
L_80833AE: cyc -= 2; r0 = ldr32(r1 + 52);
L_80833B0: cyc -= 2; w32(r4 + 52, r0);
L_80833B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80833B4: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_80833B6: cyc -= 2; r0 = rd8(r1 + 0);
L_80833B8: cyc -= 2; CMP(r0, 0x1u);
L_80833BA: cyc -= 2; if (!fz) { pc = 0x8083408u; goto out; }
L_80833BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80833BE: cyc -= 2; w8(r1 + 0, r0);
L_80833C0: cyc -= 2; r0 = rd8(r4 + 10);
L_80833C2: cyc -= 2; CMP(r0, 0x0u);
L_80833C4: cyc -= 2; if (!fz) { pc = 0x80833D4u; goto out; }
L_80833C6: cyc -= 2; r0 = 0x3003DF0u;
L_80833C8: cyc -= 2; r0 = ldr32(r0 + 4);
L_80833CA: cyc -= 2; r0 = rd8(r0 + 3);
L_80833CC: cyc -= 2; { pc = 0x80833D6u; goto out; }
    pc = 0x80833CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7040(void)
{
    REGS();
    switch (pc) {
    case 0x80833D4u: goto L_80833D4;
    case 0x80833D6u: goto L_80833D6;
    case 0x80833D8u: goto L_80833D8;
    case 0x80833DAu: goto L_80833DA;
    case 0x80833DCu: goto L_80833DC;
    case 0x80833DEu: goto L_80833DE;
    case 0x80833E0u: goto L_80833E0;
    case 0x80833E2u: goto L_80833E2;
    case 0x80833E4u: goto L_80833E4;
    case 0x80833E6u: goto L_80833E6;
    case 0x80833E8u: goto L_80833E8;
    case 0x80833EAu: goto L_80833EA;
    case 0x80833ECu: goto L_80833EC;
    case 0x80833EEu: goto L_80833EE;
    case 0x80833F0u: goto L_80833F0;
    case 0x80833F2u: goto L_80833F2;
    case 0x80833F4u: goto L_80833F4;
    case 0x80833F6u: goto L_80833F6;
    case 0x80833F8u: goto L_80833F8;
    case 0x80833FAu: goto L_80833FA;
    case 0x80833FCu: goto L_80833FC;
    case 0x80833FEu: goto L_80833FE;
    case 0x8083400u: goto L_8083400;
    case 0x8083402u: goto L_8083402;
    case 0x8083404u: goto L_8083404;
    case 0x8083406u: goto L_8083406;
    case 0x8083408u: goto L_8083408;
    case 0x808340Au: goto L_808340A;
    case 0x808340Cu: goto L_808340C;
    case 0x808340Eu: goto L_808340E;
    default: goto bad;
    }
L_80833D4: cyc -= 2; r0 = rd8(r4 + 11);
L_80833D6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80833D8: cyc -= 2; r1 = 0x80C93E4u;
L_80833DA: cyc -= 2; ADDS(r0, r0, r1);
L_80833DC: cyc -= 2; r2 = rd8(r0 + 6);
L_80833DE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80833E0: cyc -= 2; r1 &= r2; NZ(r1);
L_80833E2: cyc -= 2; r3 = rd8(r4 + 26);
L_80833E4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80833E6: cyc -= 2; SUBS(r0, 0u, r0);
L_80833E8: cyc -= 2; r0 &= r3; NZ(r0);
L_80833EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80833EC: cyc -= 2; w8(r4 + 26, r0);
L_80833EE: cyc -= 2; r0 = 0x811EE8Cu;
L_80833F0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80833F2: cyc -= 2; ADDS(r2, r2, r0);
L_80833F4: cyc -= 2; r1 = ldr32(r2 + 0);
L_80833F6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_80833F8: cyc -= 2; r0 = 0xFFFFFFu;
L_80833FA: cyc -= 2; r1 &= r0; NZ(r1);
L_80833FC: cyc -= 2; r1 |= r2; NZ(r1);
L_80833FE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8083400: cyc -= 2; r1 |= r0; NZ(r1);
L_8083402: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8083404: cyc -= 2; r14 = 0x80AD408u;
L_8083406: cyc -= 2; { u32 t = r14 + 356; r14 = 0x8083409u; pc = t & ~1u; goto out; }
L_8083408: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808340A: cyc -= 2; r14 = 0x800340Eu;
L_808340C: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x808340Fu; pc = t & ~1u; goto out; }
L_808340E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7041(void)
{
    REGS();
    switch (pc) {
    case 0x808341Cu: goto L_808341C;
    case 0x808341Eu: goto L_808341E;
    case 0x8083420u: goto L_8083420;
    case 0x8083422u: goto L_8083422;
    case 0x8083424u: goto L_8083424;
    case 0x8083426u: goto L_8083426;
    case 0x8083428u: goto L_8083428;
    case 0x808342Au: goto L_808342A;
    case 0x808342Cu: goto L_808342C;
    case 0x808342Eu: goto L_808342E;
    case 0x8083430u: goto L_8083430;
    case 0x8083432u: goto L_8083432;
    case 0x8083434u: goto L_8083434;
    case 0x8083436u: goto L_8083436;
    case 0x8083438u: goto L_8083438;
    case 0x808343Au: goto L_808343A;
    case 0x808343Cu: goto L_808343C;
    case 0x808343Eu: goto L_808343E;
    case 0x8083440u: goto L_8083440;
    case 0x8083442u: goto L_8083442;
    case 0x8083444u: goto L_8083444;
    case 0x8083446u: goto L_8083446;
    case 0x8083448u: goto L_8083448;
    case 0x808344Au: goto L_808344A;
    default: goto bad;
    }
L_808341C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808341E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083420: cyc -= 2; r1 = rd8(r4 + 24);
L_8083422: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8083424: cyc -= 2; SUBS(r0, 0u, r0);
L_8083426: cyc -= 2; r0 &= r1; NZ(r0);
L_8083428: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808342A: cyc -= 2; r0 |= r1; NZ(r0);
L_808342C: cyc -= 2; w8(r4 + 24, r0);
L_808342E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8083430: cyc -= 2; w8(r4 + 12, r0);
L_8083432: cyc -= 2; r0 = ldr32(r4 + 84);
L_8083434: cyc -= 2; r1 = 0x3001160u;
L_8083436: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8083438: cyc -= 2; r2 = ldrsh(r0 + r3);
L_808343A: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_808343C: cyc -= 2; r0 = ldrsh(r1 + r3);
L_808343E: cyc -= 2; CMP(r2, r0);
L_8083440: cyc -= 2; if (fz || fn != fv) { pc = 0x8083450u; goto out; }
L_8083442: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8083444: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8083446: cyc -= 2; ADDS(r2, r2, 0x62u);
L_8083448: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808344A: cyc -= 2; { pc = 0x8083458u; goto out; }
    pc = 0x808344Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7042(void)
{
    REGS();
    switch (pc) {
    case 0x8083450u: goto L_8083450;
    case 0x8083452u: goto L_8083452;
    case 0x8083454u: goto L_8083454;
    case 0x8083456u: goto L_8083456;
    case 0x8083458u: goto L_8083458;
    case 0x808345Au: goto L_808345A;
    case 0x808345Cu: goto L_808345C;
    case 0x808345Eu: goto L_808345E;
    case 0x8083460u: goto L_8083460;
    case 0x8083462u: goto L_8083462;
    case 0x8083464u: goto L_8083464;
    case 0x8083466u: goto L_8083466;
    case 0x8083468u: goto L_8083468;
    case 0x808346Au: goto L_808346A;
    case 0x808346Cu: goto L_808346C;
    case 0x808346Eu: goto L_808346E;
    case 0x8083470u: goto L_8083470;
    case 0x8083472u: goto L_8083472;
    case 0x8083474u: goto L_8083474;
    case 0x8083476u: goto L_8083476;
    case 0x8083478u: goto L_8083478;
    case 0x808347Au: goto L_808347A;
    case 0x808347Cu: goto L_808347C;
    case 0x808347Eu: goto L_808347E;
    case 0x8083480u: goto L_8083480;
    case 0x8083482u: goto L_8083482;
    case 0x8083484u: goto L_8083484;
    case 0x8083486u: goto L_8083486;
    case 0x8083488u: goto L_8083488;
    case 0x808348Au: goto L_808348A;
    case 0x808348Cu: goto L_808348C;
    case 0x808348Eu: goto L_808348E;
    case 0x8083490u: goto L_8083490;
    case 0x8083492u: goto L_8083492;
    case 0x8083494u: goto L_8083494;
    case 0x8083496u: goto L_8083496;
    case 0x8083498u: goto L_8083498;
    case 0x808349Au: goto L_808349A;
    case 0x808349Cu: goto L_808349C;
    case 0x808349Eu: goto L_808349E;
    case 0x80834A0u: goto L_80834A0;
    case 0x80834A2u: goto L_80834A2;
    case 0x80834A4u: goto L_80834A4;
    case 0x80834A6u: goto L_80834A6;
    case 0x80834A8u: goto L_80834A8;
    case 0x80834AAu: goto L_80834AA;
    case 0x80834ACu: goto L_80834AC;
    case 0x80834AEu: goto L_80834AE;
    case 0x80834B0u: goto L_80834B0;
    case 0x80834B2u: goto L_80834B2;
    case 0x80834B4u: goto L_80834B4;
    case 0x80834B6u: goto L_80834B6;
    case 0x80834B8u: goto L_80834B8;
    case 0x80834BAu: goto L_80834BA;
    case 0x80834BCu: goto L_80834BC;
    case 0x80834BEu: goto L_80834BE;
    case 0x80834C0u: goto L_80834C0;
    case 0x80834C2u: goto L_80834C2;
    case 0x80834C4u: goto L_80834C4;
    case 0x80834C6u: goto L_80834C6;
    case 0x80834C8u: goto L_80834C8;
    case 0x80834CAu: goto L_80834CA;
    case 0x80834CCu: goto L_80834CC;
    case 0x80834CEu: goto L_80834CE;
    case 0x80834D0u: goto L_80834D0;
    case 0x80834D2u: goto L_80834D2;
    case 0x80834D4u: goto L_80834D4;
    case 0x80834D6u: goto L_80834D6;
    case 0x80834D8u: goto L_80834D8;
    case 0x80834DAu: goto L_80834DA;
    case 0x80834DCu: goto L_80834DC;
    case 0x80834DEu: goto L_80834DE;
    case 0x80834E0u: goto L_80834E0;
    case 0x80834E2u: goto L_80834E2;
    case 0x80834E4u: goto L_80834E4;
    case 0x80834E6u: goto L_80834E6;
    case 0x80834E8u: goto L_80834E8;
    default: goto bad;
    }
L_8083450: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8083452: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8083454: cyc -= 2; ADDS(r2, r2, 0x62u);
L_8083456: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8083458: cyc -= 2; w8(r2 + 0, r0);
L_808345A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808345C: cyc -= 2; ADDS(r2, r2, 0x63u);
L_808345E: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_8083460: cyc -= 2; w8(r2 + 0, r0);
L_8083462: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083464: cyc -= 2; r14 = 0x8003468u;
L_8083466: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8083469u; pc = t & ~1u; goto out; }
L_8083468: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808346A: cyc -= 2; r14 = 0x808246Eu;
L_808346C: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x808346Fu; pc = t & ~1u; goto out; }
L_808346E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8083470: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8083472: cyc -= 2; r7 = r8_;
L_8083474: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8083476: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8083478: cyc -= 2; r0 = rd8(r6 + 12);
L_808347A: cyc -= 2; CMP(r0, 0x0u);
L_808347C: cyc -= 2; if (!fz) { pc = 0x8083500u; goto out; }
L_808347E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083480: cyc -= 2; r8_ = r0;
L_8083482: cyc -= 2; r2 = r8_;
L_8083484: cyc -= 2; w8(r6 + 12, r2);
L_8083486: cyc -= 2; r0 = 0x80FC6B4u;
L_8083488: cyc -= 2; w32(r6 + 72, r0);
L_808348A: cyc -= 2; ADDS(r7, r6, 0x0u);
L_808348C: cyc -= 2; ADDS(r7, r7, 0x38u);
L_808348E: cyc -= 2; r0 = rd8(r7 + 0);
L_8083490: cyc -= 2; r1 = 0x34u; NZ(r1);
L_8083492: cyc -= 2; CMP(r0, 0x1u);
L_8083494: cyc -= 2; if (!fz) goto L_8083498;
L_8083496: cyc -= 2; r1 = 0x26u; NZ(r1);
L_8083498: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808349A: cyc -= 2; ADDS(r4, r4, 0x70u);
L_808349C: cyc -= 2; w16(r4 + 0, r1);
L_808349E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80834A0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80834A2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80834A4: cyc -= 2; r14 = 0x807C4A8u;
L_80834A6: cyc -= 2; { u32 t = r14 + 352; r14 = 0x80834A9u; pc = t & ~1u; goto out; }
L_80834A8: cyc -= 2; CMP(r0, 0x0u);
L_80834AA: cyc -= 2; if (fz) { pc = 0x80834F8u; goto out; }
L_80834AC: cyc -= 2; r0 = ldr16(r4 + 0);
L_80834AE: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80834B0: cyc -= 2; r1 = ldrsh(r6 + r3);
L_80834B2: cyc -= 2; r5 = 0x3000BF0u;
L_80834B4: cyc -= 2; r2 = ldr16(r5 + 6);
L_80834B6: cyc -= 2; SUBS(r1, r1, r2);
L_80834B8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80834BA: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80834BC: cyc -= 2; r1 &= r4; NZ(r1);
L_80834BE: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80834C0: cyc -= 2; r2 = ldrsh(r6 + r3);
L_80834C2: cyc -= 2; r3 = ldr16(r5 + 8);
L_80834C4: cyc -= 2; SUBS(r2, r2, r3);
L_80834C6: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80834C8: cyc -= 2; r2 &= r4; NZ(r2);
L_80834CA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80834CC: cyc -= 2; r1 |= r2; NZ(r1);
L_80834CE: cyc -= 2; r2 = rd8(r7 + 0);
L_80834D0: cyc -= 2; r14 = 0x807A4D4u;
L_80834D2: cyc -= 2; { u32 t = r14 + 2148; r14 = 0x80834D5u; pc = t & ~1u; goto out; }
L_80834D4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80834D6: cyc -= 2; r0 = r8_;
L_80834D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80834DA: cyc -= 2; CMP(r0, 0x0u);
L_80834DC: cyc -= 2; if (fz) goto L_80834E4;
L_80834DE: cyc -= 2; r1 = 0x2000070u;
L_80834E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80834E2: cyc -= 2; w8(r1 + 0, r0);
L_80834E4: cyc -= 2; r14 = 0x805D4E8u;
L_80834E6: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80834E9u; pc = t & ~1u; goto out; }
L_80834E8: cyc -= 2; { pc = 0x808355Au; goto out; }
    pc = 0x80834EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7043(void)
{
    REGS();
    switch (pc) {
    case 0x80834F8u: goto L_80834F8;
    case 0x80834FAu: goto L_80834FA;
    case 0x80834FCu: goto L_80834FC;
    case 0x80834FEu: goto L_80834FE;
    case 0x8083500u: goto L_8083500;
    case 0x8083502u: goto L_8083502;
    case 0x8083504u: goto L_8083504;
    case 0x8083506u: goto L_8083506;
    case 0x8083508u: goto L_8083508;
    case 0x808350Au: goto L_808350A;
    case 0x808350Cu: goto L_808350C;
    case 0x808350Eu: goto L_808350E;
    case 0x8083510u: goto L_8083510;
    case 0x8083512u: goto L_8083512;
    case 0x8083514u: goto L_8083514;
    case 0x8083516u: goto L_8083516;
    case 0x8083518u: goto L_8083518;
    case 0x808351Au: goto L_808351A;
    case 0x808351Cu: goto L_808351C;
    case 0x808351Eu: goto L_808351E;
    case 0x8083520u: goto L_8083520;
    case 0x8083522u: goto L_8083522;
    case 0x8083524u: goto L_8083524;
    case 0x8083526u: goto L_8083526;
    case 0x8083528u: goto L_8083528;
    case 0x808352Au: goto L_808352A;
    case 0x808352Cu: goto L_808352C;
    case 0x808352Eu: goto L_808352E;
    case 0x8083530u: goto L_8083530;
    case 0x8083532u: goto L_8083532;
    case 0x8083534u: goto L_8083534;
    case 0x8083536u: goto L_8083536;
    case 0x8083538u: goto L_8083538;
    case 0x808353Au: goto L_808353A;
    case 0x808353Cu: goto L_808353C;
    case 0x808353Eu: goto L_808353E;
    case 0x8083540u: goto L_8083540;
    case 0x8083542u: goto L_8083542;
    case 0x8083544u: goto L_8083544;
    case 0x8083546u: goto L_8083546;
    case 0x8083548u: goto L_8083548;
    case 0x808354Au: goto L_808354A;
    case 0x808354Cu: goto L_808354C;
    case 0x808354Eu: goto L_808354E;
    case 0x8083550u: goto L_8083550;
    case 0x8083552u: goto L_8083552;
    case 0x8083554u: goto L_8083554;
    case 0x8083556u: goto L_8083556;
    case 0x8083558u: goto L_8083558;
    case 0x808355Au: goto L_808355A;
    case 0x808355Cu: goto L_808355C;
    case 0x808355Eu: goto L_808355E;
    default: goto bad;
    }
L_80834F8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80834FA: cyc -= 2; r14 = 0x80774FEu;
L_80834FC: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80834FFu; pc = t & ~1u; goto out; }
L_80834FE: cyc -= 2; goto L_808355A;
L_8083500: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8083502: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8083504: cyc -= 2; r0 = rd8(r0 + 0);
L_8083506: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083508: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808350A: cyc -= 2; CMP(r0, 0x0u);
L_808350C: cyc -= 2; if (fz) goto L_808355A;
L_808350E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8083510: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083512: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083514: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8083516: cyc -= 2; r1 = ldrsh(r6 + r5);
L_8083518: cyc -= 2; r3 = 0x3000BF0u;
L_808351A: cyc -= 2; r2 = ldr16(r3 + 6);
L_808351C: cyc -= 2; SUBS(r1, r1, r2);
L_808351E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8083520: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8083522: cyc -= 2; r1 &= r4; NZ(r1);
L_8083524: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8083526: cyc -= 2; r2 = ldrsh(r6 + r5);
L_8083528: cyc -= 2; r3 = ldr16(r3 + 8);
L_808352A: cyc -= 2; SUBS(r2, r2, r3);
L_808352C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808352E: cyc -= 2; r2 &= r4; NZ(r2);
L_8083530: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8083532: cyc -= 2; r1 |= r2; NZ(r1);
L_8083534: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8083536: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8083538: cyc -= 2; r2 = rd8(r2 + 0);
L_808353A: cyc -= 2; r14 = 0x807A53Eu;
L_808353C: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x808353Fu; pc = t & ~1u; goto out; }
L_808353E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8083540: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083542: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083544: cyc -= 2; r14 = 0x807C548u;
L_8083546: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8083549u; pc = t & ~1u; goto out; }
L_8083548: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808354A: cyc -= 2; r14 = 0x80A154Eu;
L_808354C: cyc -= 2; { u32 t = r14 + 3210; r14 = 0x808354Fu; pc = t & ~1u; goto out; }
L_808354E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083550: cyc -= 2; SUBS(r0, 0u, r0);
L_8083552: cyc -= 2; r14 = 0x8051556u;
L_8083554: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x8083557u; pc = t & ~1u; goto out; }
L_8083556: cyc -= 2; r14 = 0x805D55Au;
L_8083558: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x808355Bu; pc = t & ~1u; goto out; }
L_808355A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_808355C: cyc -= 2; r8_ = r3;
L_808355E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083560u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7044(void)
{
    REGS();
    switch (pc) {
    case 0x8083564u: goto L_8083564;
    case 0x8083566u: goto L_8083566;
    case 0x8083568u: goto L_8083568;
    case 0x808356Au: goto L_808356A;
    case 0x808356Cu: goto L_808356C;
    case 0x808356Eu: goto L_808356E;
    case 0x8083570u: goto L_8083570;
    case 0x8083572u: goto L_8083572;
    case 0x8083574u: goto L_8083574;
    case 0x8083576u: goto L_8083576;
    case 0x8083578u: goto L_8083578;
    case 0x808357Au: goto L_808357A;
    case 0x808357Cu: goto L_808357C;
    case 0x808357Eu: goto L_808357E;
    case 0x8083580u: goto L_8083580;
    case 0x8083582u: goto L_8083582;
    case 0x8083584u: goto L_8083584;
    case 0x8083586u: goto L_8083586;
    case 0x8083588u: goto L_8083588;
    case 0x808358Au: goto L_808358A;
    case 0x808358Cu: goto L_808358C;
    case 0x808358Eu: goto L_808358E;
    case 0x8083590u: goto L_8083590;
    case 0x8083592u: goto L_8083592;
    case 0x8083594u: goto L_8083594;
    case 0x8083596u: goto L_8083596;
    case 0x8083598u: goto L_8083598;
    case 0x808359Au: goto L_808359A;
    case 0x808359Cu: goto L_808359C;
    case 0x808359Eu: goto L_808359E;
    case 0x80835A0u: goto L_80835A0;
    case 0x80835A2u: goto L_80835A2;
    case 0x80835A4u: goto L_80835A4;
    case 0x80835A6u: goto L_80835A6;
    case 0x80835A8u: goto L_80835A8;
    case 0x80835AAu: goto L_80835AA;
    case 0x80835ACu: goto L_80835AC;
    case 0x80835AEu: goto L_80835AE;
    case 0x80835B0u: goto L_80835B0;
    case 0x80835B2u: goto L_80835B2;
    case 0x80835B4u: goto L_80835B4;
    case 0x80835B6u: goto L_80835B6;
    default: goto bad;
    }
L_8083564: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083566: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083568: cyc -= 2; r1 = 0x811EF20u;
L_808356A: cyc -= 2; r0 = rd8(r4 + 12);
L_808356C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808356E: cyc -= 2; ADDS(r0, r0, r1);
L_8083570: cyc -= 2; r1 = ldr32(r0 + 0);
L_8083572: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083574: cyc -= 2; r14 = 0x8000578u;
L_8083576: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8083579u; pc = t & ~1u; goto out; }
L_8083578: cyc -= 2; r0 = ldr32(r4 + 80);
L_808357A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_808357C: cyc -= 2; r1 = rd8(r0 + 0);
L_808357E: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8083580: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083582: cyc -= 2; r1 &= r0; NZ(r1);
L_8083584: cyc -= 2; r2 = rd8(r4 + 24);
L_8083586: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8083588: cyc -= 2; r0 &= r2; NZ(r0);
L_808358A: cyc -= 2; r0 |= r1; NZ(r0);
L_808358C: cyc -= 2; w8(r4 + 24, r0);
L_808358E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083590: cyc -= 2; r14 = 0x8080594u;
L_8083592: cyc -= 2; { u32 t = r14 + 256; r14 = 0x8083595u; pc = t & ~1u; goto out; }
L_8083594: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8083596: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8083598: cyc -= 2; r1 = rd8(r2 + 0);
L_808359A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_808359C: cyc -= 2; SUBS(r0, 0u, r0);
L_808359E: cyc -= 2; r0 &= r1; NZ(r0);
L_80835A0: cyc -= 2; w8(r2 + 0, r0);
L_80835A2: cyc -= 2; r1 = rd8(r4 + 27);
L_80835A4: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80835A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80835A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80835AA: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80835AC: cyc -= 2; r0 |= r1; NZ(r0);
L_80835AE: cyc -= 2; w8(r4 + 27, r0);
L_80835B0: cyc -= 2; r0 = rd8(r4 + 25);
L_80835B2: cyc -= 2; r2 &= r0; NZ(r2);
L_80835B4: cyc -= 2; w8(r4 + 25, r2);
L_80835B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80835B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7045(void)
{
    REGS();
    switch (pc) {
    case 0x80835BCu: goto L_80835BC;
    case 0x80835BEu: goto L_80835BE;
    case 0x80835C0u: goto L_80835C0;
    case 0x80835C2u: goto L_80835C2;
    case 0x80835C4u: goto L_80835C4;
    case 0x80835C6u: goto L_80835C6;
    case 0x80835C8u: goto L_80835C8;
    case 0x80835CAu: goto L_80835CA;
    case 0x80835CCu: goto L_80835CC;
    case 0x80835CEu: goto L_80835CE;
    case 0x80835D0u: goto L_80835D0;
    case 0x80835D2u: goto L_80835D2;
    case 0x80835D4u: goto L_80835D4;
    case 0x80835D6u: goto L_80835D6;
    case 0x80835D8u: goto L_80835D8;
    case 0x80835DAu: goto L_80835DA;
    case 0x80835DCu: goto L_80835DC;
    case 0x80835DEu: goto L_80835DE;
    case 0x80835E0u: goto L_80835E0;
    case 0x80835E2u: goto L_80835E2;
    case 0x80835E4u: goto L_80835E4;
    case 0x80835E6u: goto L_80835E6;
    case 0x80835E8u: goto L_80835E8;
    case 0x80835EAu: goto L_80835EA;
    case 0x80835ECu: goto L_80835EC;
    default: goto bad;
    }
L_80835BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80835BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80835C0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80835C2: cyc -= 2; r14 = 0x805D5C6u;
L_80835C4: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x80835C7u; pc = t & ~1u; goto out; }
L_80835C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80835C8: cyc -= 2; w8(r4 + 12, r0);
L_80835CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80835CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80835CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80835D0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80835D2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80835D4: cyc -= 2; r0 = rd8(r0 + 0);
L_80835D6: cyc -= 2; CMP(r0, 0x41u);
L_80835D8: cyc -= 2; if (!fz) { pc = 0x8083674u; goto out; }
L_80835DA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80835DC: cyc -= 2; w8(r4 + 12, r0);
L_80835DE: cyc -= 2; r0 = rd8(r4 + 14);
L_80835E0: cyc -= 2; CMP(r0, 0x5u);
L_80835E2: cyc -= 2; if (fc && !fz) { pc = 0x8083674u; goto out; }
L_80835E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80835E6: cyc -= 2; r1 = 0x80835F4u;
L_80835E8: cyc -= 2; ADDS(r0, r0, r1);
L_80835EA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80835EC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80835EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7046(void)
{
    REGS();
    switch (pc) {
    case 0x808360Cu: goto L_808360C;
    case 0x808360Eu: goto L_808360E;
    case 0x8083610u: goto L_8083610;
    case 0x8083612u: goto L_8083612;
    case 0x8083614u: goto L_8083614;
    case 0x8083616u: goto L_8083616;
    case 0x8083618u: goto L_8083618;
    case 0x808361Au: goto L_808361A;
    case 0x808361Cu: goto L_808361C;
    case 0x808361Eu: goto L_808361E;
    case 0x8083620u: goto L_8083620;
    case 0x8083622u: goto L_8083622;
    case 0x8083624u: goto L_8083624;
    case 0x8083626u: goto L_8083626;
    case 0x8083628u: goto L_8083628;
    case 0x808362Au: goto L_808362A;
    case 0x808362Cu: goto L_808362C;
    case 0x808362Eu: goto L_808362E;
    case 0x8083630u: goto L_8083630;
    case 0x8083632u: goto L_8083632;
    case 0x8083634u: goto L_8083634;
    case 0x8083636u: goto L_8083636;
    case 0x8083638u: goto L_8083638;
    case 0x808363Au: goto L_808363A;
    case 0x808363Cu: goto L_808363C;
    case 0x808363Eu: goto L_808363E;
    case 0x8083640u: goto L_8083640;
    case 0x8083642u: goto L_8083642;
    case 0x8083644u: goto L_8083644;
    default: goto bad;
    }
L_808360C: cyc -= 2; r0 = rd8(r4 + 10);
L_808360E: cyc -= 2; r1 = rd8(r4 + 11);
L_8083610: cyc -= 2; r14 = 0x8053614u;
L_8083612: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8083615u; pc = t & ~1u; goto out; }
L_8083614: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8083616: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8083618: cyc -= 2; w16(r1 + 0, r0);
L_808361A: cyc -= 2; r0 = rd8(r4 + 10);
L_808361C: cyc -= 2; CMP(r0, 0x43u);
L_808361E: cyc -= 2; if (!fz && fn == fv) goto L_808363E;
L_8083620: cyc -= 2; CMP(r0, 0x40u);
L_8083622: cyc -= 2; if (fn == fv) { pc = 0x8083674u; goto out; }
L_8083624: cyc -= 2; goto L_808363E;
L_8083626: cyc -= 2; r0 = rd8(r4 + 10);
L_8083628: cyc -= 2; r1 = rd8(r4 + 11);
L_808362A: cyc -= 2; r14 = 0x805362Eu;
L_808362C: cyc -= 2; { u32 t = r14 + 1370; r14 = 0x808362Fu; pc = t & ~1u; goto out; }
L_808362E: cyc -= 2; r1 = 0x80FCEA8u;
L_8083630: cyc -= 2; r0 = rd8(r4 + 10);
L_8083632: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8083634: cyc -= 2; ADDS(r0, r0, r1);
L_8083636: cyc -= 2; r1 = ldr16(r0 + 6);
L_8083638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808363A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_808363C: cyc -= 2; w16(r0 + 0, r1);
L_808363E: cyc -= 2; r0 = 0x109u;
L_8083640: cyc -= 2; r14 = 0x80A2644u;
L_8083642: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8083645u; pc = t & ~1u; goto out; }
L_8083644: cyc -= 2; { pc = 0x8083674u; goto out; }
    pc = 0x8083646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7047(void)
{
    REGS();
    switch (pc) {
    case 0x8083650u: goto L_8083650;
    case 0x8083652u: goto L_8083652;
    case 0x8083654u: goto L_8083654;
    case 0x8083656u: goto L_8083656;
    case 0x8083658u: goto L_8083658;
    case 0x808365Au: goto L_808365A;
    case 0x808365Cu: goto L_808365C;
    case 0x808365Eu: goto L_808365E;
    case 0x8083660u: goto L_8083660;
    case 0x8083662u: goto L_8083662;
    case 0x8083664u: goto L_8083664;
    default: goto bad;
    }
L_8083650: cyc -= 2; r0 = rd8(r4 + 10);
L_8083652: cyc -= 2; r14 = 0x807B656u;
L_8083654: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8083657u; pc = t & ~1u; goto out; }
L_8083656: cyc -= 2; r1 = rd8(r4 + 10);
L_8083658: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_808365A: cyc -= 2; r2 = 0x80FCAF8u;
L_808365C: cyc -= 2; ADDS(r1, r1, r2);
L_808365E: cyc -= 2; CMP(r0, 0x0u);
L_8083660: cyc -= 2; if (!fz) { pc = 0x808366Cu; goto out; }
L_8083662: cyc -= 2; r1 = ldr16(r1 + 4);
L_8083664: cyc -= 2; { pc = 0x808366Eu; goto out; }
    pc = 0x8083666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7048(void)
{
    REGS();
    switch (pc) {
    case 0x808366Cu: goto L_808366C;
    case 0x808366Eu: goto L_808366E;
    case 0x8083670u: goto L_8083670;
    case 0x8083672u: goto L_8083672;
    case 0x8083674u: goto L_8083674;
    default: goto bad;
    }
L_808366C: cyc -= 2; r1 = ldr16(r1 + 6);
L_808366E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083670: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8083672: cyc -= 2; w16(r0 + 0, r1);
L_8083674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7049(void)
{
    REGS();
    switch (pc) {
    case 0x8083678u: goto L_8083678;
    case 0x808367Au: goto L_808367A;
    case 0x808367Cu: goto L_808367C;
    case 0x808367Eu: goto L_808367E;
    case 0x8083680u: goto L_8083680;
    case 0x8083682u: goto L_8083682;
    case 0x8083684u: goto L_8083684;
    case 0x8083686u: goto L_8083686;
    case 0x8083688u: goto L_8083688;
    case 0x808368Au: goto L_808368A;
    case 0x808368Cu: goto L_808368C;
    case 0x808368Eu: goto L_808368E;
    case 0x8083690u: goto L_8083690;
    case 0x8083692u: goto L_8083692;
    case 0x8083694u: goto L_8083694;
    case 0x8083696u: goto L_8083696;
    case 0x8083698u: goto L_8083698;
    default: goto bad;
    }
L_8083678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808367A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808367C: cyc -= 2; r0 = ldr32(r4 + 80);
L_808367E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8083680: cyc -= 2; r0 = rd8(r0 + 0);
L_8083682: cyc -= 2; CMP(r0, 0x42u);
L_8083684: cyc -= 2; if (!fz) { pc = 0x80836FEu; goto out; }
L_8083686: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083688: cyc -= 2; w8(r4 + 12, r0);
L_808368A: cyc -= 2; r0 = rd8(r4 + 14);
L_808368C: cyc -= 2; CMP(r0, 0x5u);
L_808368E: cyc -= 2; if (fc && !fz) { pc = 0x80836FEu; goto out; }
L_8083690: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8083692: cyc -= 2; r1 = 0x80836A0u;
L_8083694: cyc -= 2; ADDS(r0, r0, r1);
L_8083696: cyc -= 2; r0 = ldr32(r0 + 0);
L_8083698: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808369Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7050(void)
{
    REGS();
    switch (pc) {
    case 0x80836B8u: goto L_80836B8;
    case 0x80836BAu: goto L_80836BA;
    case 0x80836BCu: goto L_80836BC;
    case 0x80836BEu: goto L_80836BE;
    case 0x80836C0u: goto L_80836C0;
    case 0x80836C2u: goto L_80836C2;
    case 0x80836C4u: goto L_80836C4;
    case 0x80836C6u: goto L_80836C6;
    case 0x80836C8u: goto L_80836C8;
    case 0x80836CAu: goto L_80836CA;
    case 0x80836CCu: goto L_80836CC;
    case 0x80836CEu: goto L_80836CE;
    case 0x80836D0u: goto L_80836D0;
    case 0x80836D2u: goto L_80836D2;
    case 0x80836D4u: goto L_80836D4;
    default: goto bad;
    }
L_80836B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80836BA: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80836BC: cyc -= 2; r1 = ldr16(r0 + 0);
L_80836BE: cyc -= 2; CMP(r1, 0x0u);
L_80836C0: cyc -= 2; if (fz) { pc = 0x80836FEu; goto out; }
L_80836C2: cyc -= 2; r0 = rd8(r4 + 10);
L_80836C4: cyc -= 2; CMP(r0, 0x3Fu);
L_80836C6: cyc -= 2; if (fz) { pc = 0x80836DCu; goto out; }
L_80836C8: cyc -= 2; CMP(r0, 0x63u);
L_80836CA: cyc -= 2; if (!fz) { pc = 0x80836F2u; goto out; }
L_80836CC: cyc -= 2; r0 = 0x2002A40u;
L_80836CE: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_80836D0: cyc -= 2; r0 = rd8(r0 + 0);
L_80836D2: cyc -= 2; ADDS(r1, r1, r0);
L_80836D4: cyc -= 2; { pc = 0x80836F2u; goto out; }
    pc = 0x80836D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7051(void)
{
    REGS();
    switch (pc) {
    case 0x80836DCu: goto L_80836DC;
    case 0x80836DEu: goto L_80836DE;
    case 0x80836E0u: goto L_80836E0;
    case 0x80836E2u: goto L_80836E2;
    case 0x80836E4u: goto L_80836E4;
    case 0x80836E6u: goto L_80836E6;
    case 0x80836E8u: goto L_80836E8;
    case 0x80836EAu: goto L_80836EA;
    default: goto bad;
    }
L_80836DC: cyc -= 2; r0 = rd8(r4 + 11);
L_80836DE: cyc -= 2; CMP(r0, 0x1u);
L_80836E0: cyc -= 2; if (!fc || fz) { pc = 0x80836F2u; goto out; }
L_80836E2: cyc -= 2; r0 = 0x577u;
L_80836E4: cyc -= 2; CMP(r1, r0);
L_80836E6: cyc -= 2; if (!fz) { pc = 0x80836F0u; goto out; }
L_80836E8: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80836EA: cyc -= 2; { pc = 0x80836F2u; goto out; }
    pc = 0x80836ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7052(void)
{
    REGS();
    switch (pc) {
    case 0x80836F0u: goto L_80836F0;
    case 0x80836F2u: goto L_80836F2;
    case 0x80836F4u: goto L_80836F4;
    case 0x80836F6u: goto L_80836F6;
    case 0x80836F8u: goto L_80836F8;
    case 0x80836FAu: goto L_80836FA;
    case 0x80836FCu: goto L_80836FC;
    case 0x80836FEu: goto L_80836FE;
    default: goto bad;
    }
L_80836F0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80836F2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80836F4: cyc -= 2; r14 = 0x80556F8u;
L_80836F6: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x80836F9u; pc = t & ~1u; goto out; }
L_80836F8: cyc -= 2; r1 = 0x2000050u;
L_80836FA: cyc -= 2; r0 = rd8(r4 + 11);
L_80836FC: cyc -= 2; w32(r1 + 16, r0);
L_80836FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7053(void)
{
    REGS();
    switch (pc) {
    case 0x8083704u: goto L_8083704;
    case 0x8083706u: goto L_8083706;
    case 0x8083708u: goto L_8083708;
    case 0x808370Au: goto L_808370A;
    case 0x808370Cu: goto L_808370C;
    case 0x808370Eu: goto L_808370E;
    case 0x8083710u: goto L_8083710;
    case 0x8083712u: goto L_8083712;
    case 0x8083714u: goto L_8083714;
    case 0x8083716u: goto L_8083716;
    case 0x8083718u: goto L_8083718;
    case 0x808371Au: goto L_808371A;
    case 0x808371Cu: goto L_808371C;
    case 0x808371Eu: goto L_808371E;
    default: goto bad;
    }
L_8083704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083708: cyc -= 2; r0 = ldr32(r4 + 80);
L_808370A: cyc -= 2; r0 = rd8(r0 + 12);
L_808370C: cyc -= 2; CMP(r0, 0x8u);
L_808370E: cyc -= 2; if (fz) { pc = 0x80837B0u; goto out; }
L_8083710: cyc -= 2; r0 = rd8(r4 + 14);
L_8083712: cyc -= 2; CMP(r0, 0x5u);
L_8083714: cyc -= 2; if (fc && !fz) { pc = 0x80837ACu; goto out; }
L_8083716: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8083718: cyc -= 2; r1 = 0x8083724u;
L_808371A: cyc -= 2; ADDS(r0, r0, r1);
L_808371C: cyc -= 2; r0 = ldr32(r0 + 0);
L_808371E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8083720u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7054(void)
{
    REGS();
    switch (pc) {
    case 0x808373Cu: goto L_808373C;
    case 0x808373Eu: goto L_808373E;
    case 0x8083740u: goto L_8083740;
    case 0x8083742u: goto L_8083742;
    case 0x8083744u: goto L_8083744;
    case 0x8083746u: goto L_8083746;
    case 0x8083748u: goto L_8083748;
    case 0x808374Au: goto L_808374A;
    case 0x808374Cu: goto L_808374C;
    case 0x808374Eu: goto L_808374E;
    case 0x8083750u: goto L_8083750;
    case 0x8083752u: goto L_8083752;
    case 0x8083754u: goto L_8083754;
    case 0x8083756u: goto L_8083756;
    case 0x8083758u: goto L_8083758;
    case 0x808375Au: goto L_808375A;
    case 0x808375Cu: goto L_808375C;
    case 0x808375Eu: goto L_808375E;
    case 0x8083760u: goto L_8083760;
    case 0x8083762u: goto L_8083762;
    case 0x8083764u: goto L_8083764;
    case 0x8083766u: goto L_8083766;
    case 0x8083768u: goto L_8083768;
    case 0x808376Au: goto L_808376A;
    case 0x808376Cu: goto L_808376C;
    case 0x808376Eu: goto L_808376E;
    case 0x8083770u: goto L_8083770;
    case 0x8083772u: goto L_8083772;
    case 0x8083774u: goto L_8083774;
    case 0x8083776u: goto L_8083776;
    case 0x8083778u: goto L_8083778;
    case 0x808377Au: goto L_808377A;
    case 0x808377Cu: goto L_808377C;
    case 0x808377Eu: goto L_808377E;
    case 0x8083780u: goto L_8083780;
    case 0x8083782u: goto L_8083782;
    default: goto bad;
    }
L_808373C: cyc -= 2; r0 = rd8(r4 + 10);
L_808373E: cyc -= 2; CMP(r0, 0x62u);
L_8083740: cyc -= 2; if (fz) goto L_8083764;
L_8083742: cyc -= 2; CMP(r0, 0x63u);
L_8083744: cyc -= 2; if (!fz) { pc = 0x80837ACu; goto out; }
L_8083746: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8083748: cyc -= 2; r14 = 0x805174Cu;
L_808374A: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x808374Du; pc = t & ~1u; goto out; }
L_808374C: cyc -= 2; r0 = 0x2002A40u;
L_808374E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8083750: cyc -= 2; ADDS(r1, r1, 0xA9u);
L_8083752: cyc -= 2; r0 = rd8(r1 + 0);
L_8083754: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8083756: cyc -= 2; w8(r1 + 0, r0);
L_8083758: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808375A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_808375C: cyc -= 2; CMP(r0, 0x3u);
L_808375E: cyc -= 2; if (!fc || fz) { pc = 0x80837ACu; goto out; }
L_8083760: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8083762: cyc -= 2; w8(r1 + 0, r0);
L_8083764: cyc -= 2; r0 = 0x2002A40u;
L_8083766: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8083768: cyc -= 2; ADDS(r1, r1, 0xABu);
L_808376A: cyc -= 2; r0 = rd8(r1 + 0);
L_808376C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_808376E: cyc -= 2; w8(r1 + 0, r0);
L_8083770: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083772: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8083774: cyc -= 2; CMP(r0, 0xA0u);
L_8083776: cyc -= 2; if (!fc || fz) goto L_808377C;
L_8083778: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808377A: cyc -= 2; w8(r1 + 0, r0);
L_808377C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_808377E: cyc -= 2; r14 = 0x8051782u;
L_8083780: cyc -= 2; { u32 t = r14 + 2874; r14 = 0x8083783u; pc = t & ~1u; goto out; }
L_8083782: cyc -= 2; { pc = 0x80837ACu; goto out; }
    pc = 0x8083784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7055(void)
{
    REGS();
    switch (pc) {
    case 0x8083788u: goto L_8083788;
    case 0x808378Au: goto L_808378A;
    case 0x808378Cu: goto L_808378C;
    case 0x808378Eu: goto L_808378E;
    case 0x8083790u: goto L_8083790;
    case 0x8083792u: goto L_8083792;
    case 0x8083794u: goto L_8083794;
    case 0x8083796u: goto L_8083796;
    case 0x8083798u: goto L_8083798;
    case 0x808379Au: goto L_808379A;
    case 0x808379Cu: goto L_808379C;
    case 0x808379Eu: goto L_808379E;
    default: goto bad;
    }
L_8083788: cyc -= 2; r0 = rd8(r4 + 10);
L_808378A: cyc -= 2; r14 = 0x805378Eu;
L_808378C: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x808378Fu; pc = t & ~1u; goto out; }
L_808378E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8083790: cyc -= 2; CMP(r1, 0x0u);
L_8083792: cyc -= 2; if (fz) { pc = 0x80837A4u; goto out; }
L_8083794: cyc -= 2; r0 = 0x2002A40u;
L_8083796: cyc -= 2; ADDS(r0, r0, r1);
L_8083798: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_808379A: cyc -= 2; r1 = 0x20u; NZ(r1);
L_808379C: cyc -= 2; w8(r0 + 0, r1);
L_808379E: cyc -= 2; { pc = 0x80837ACu; goto out; }
    pc = 0x80837A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7056(void)
{
    REGS();
    switch (pc) {
    case 0x80837A4u: goto L_80837A4;
    case 0x80837A6u: goto L_80837A6;
    case 0x80837A8u: goto L_80837A8;
    case 0x80837AAu: goto L_80837AA;
    case 0x80837ACu: goto L_80837AC;
    case 0x80837AEu: goto L_80837AE;
    case 0x80837B0u: goto L_80837B0;
    default: goto bad;
    }
L_80837A4: cyc -= 2; r0 = rd8(r4 + 10);
L_80837A6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80837A8: cyc -= 2; r14 = 0x807B7ACu;
L_80837AA: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80837ADu; pc = t & ~1u; goto out; }
L_80837AC: cyc -= 2; r14 = 0x805D7B0u;
L_80837AE: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80837B1u; pc = t & ~1u; goto out; }
L_80837B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7057(void)
{
    REGS();
    switch (pc) {
    case 0x80837B4u: goto L_80837B4;
    case 0x80837B6u: goto L_80837B6;
    case 0x80837B8u: goto L_80837B8;
    case 0x80837BAu: goto L_80837BA;
    case 0x80837BCu: goto L_80837BC;
    case 0x80837BEu: goto L_80837BE;
    case 0x80837C0u: goto L_80837C0;
    case 0x80837C2u: goto L_80837C2;
    case 0x80837C4u: goto L_80837C4;
    default: goto bad;
    }
L_80837B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80837B6: cyc -= 2; r2 = 0x811EF30u;
L_80837B8: cyc -= 2; r1 = rd8(r0 + 10);
L_80837BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80837BC: cyc -= 2; ADDS(r1, r1, r2);
L_80837BE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80837C0: cyc -= 2; r14 = 0x80007C4u;
L_80837C2: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80837C5u; pc = t & ~1u; goto out; }
L_80837C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7058(void)
{
    REGS();
    switch (pc) {
    case 0x80837CCu: goto L_80837CC;
    case 0x80837CEu: goto L_80837CE;
    case 0x80837D0u: goto L_80837D0;
    case 0x80837D2u: goto L_80837D2;
    case 0x80837D4u: goto L_80837D4;
    case 0x80837D6u: goto L_80837D6;
    case 0x80837D8u: goto L_80837D8;
    case 0x80837DAu: goto L_80837DA;
    case 0x80837DCu: goto L_80837DC;
    default: goto bad;
    }
L_80837CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80837CE: cyc -= 2; r2 = 0x811EF50u;
L_80837D0: cyc -= 2; r1 = rd8(r0 + 12);
L_80837D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80837D4: cyc -= 2; ADDS(r1, r1, r2);
L_80837D6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80837D8: cyc -= 2; r14 = 0x80007DCu;
L_80837DA: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80837DDu; pc = t & ~1u; goto out; }
L_80837DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7059(void)
{
    REGS();
    switch (pc) {
    case 0x80837E4u: goto L_80837E4;
    case 0x80837E6u: goto L_80837E6;
    case 0x80837E8u: goto L_80837E8;
    case 0x80837EAu: goto L_80837EA;
    case 0x80837ECu: goto L_80837EC;
    case 0x80837EEu: goto L_80837EE;
    case 0x80837F0u: goto L_80837F0;
    case 0x80837F2u: goto L_80837F2;
    case 0x80837F4u: goto L_80837F4;
    default: goto bad;
    }
L_80837E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80837E6: cyc -= 2; r2 = 0x811EF60u;
L_80837E8: cyc -= 2; r1 = rd8(r0 + 12);
L_80837EA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80837EC: cyc -= 2; ADDS(r1, r1, r2);
L_80837EE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80837F0: cyc -= 2; r14 = 0x80007F4u;
L_80837F2: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x80837F5u; pc = t & ~1u; goto out; }
L_80837F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80837F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7060(void)
{
    REGS();
    switch (pc) {
    case 0x80837FCu: goto L_80837FC;
    case 0x80837FEu: goto L_80837FE;
    case 0x8083800u: goto L_8083800;
    case 0x8083802u: goto L_8083802;
    case 0x8083804u: goto L_8083804;
    case 0x8083806u: goto L_8083806;
    case 0x8083808u: goto L_8083808;
    case 0x808380Au: goto L_808380A;
    case 0x808380Cu: goto L_808380C;
    case 0x808380Eu: goto L_808380E;
    case 0x8083810u: goto L_8083810;
    case 0x8083812u: goto L_8083812;
    case 0x8083814u: goto L_8083814;
    case 0x8083816u: goto L_8083816;
    case 0x8083818u: goto L_8083818;
    case 0x808381Au: goto L_808381A;
    case 0x808381Cu: goto L_808381C;
    case 0x808381Eu: goto L_808381E;
    case 0x8083820u: goto L_8083820;
    case 0x8083822u: goto L_8083822;
    case 0x8083824u: goto L_8083824;
    case 0x8083826u: goto L_8083826;
    case 0x8083828u: goto L_8083828;
    case 0x808382Au: goto L_808382A;
    case 0x808382Cu: goto L_808382C;
    case 0x808382Eu: goto L_808382E;
    case 0x8083830u: goto L_8083830;
    case 0x8083832u: goto L_8083832;
    case 0x8083834u: goto L_8083834;
    case 0x8083836u: goto L_8083836;
    case 0x8083838u: goto L_8083838;
    case 0x808383Au: goto L_808383A;
    case 0x808383Cu: goto L_808383C;
    case 0x808383Eu: goto L_808383E;
    case 0x8083840u: goto L_8083840;
    case 0x8083842u: goto L_8083842;
    case 0x8083844u: goto L_8083844;
    case 0x8083846u: goto L_8083846;
    case 0x8083848u: goto L_8083848;
    case 0x808384Au: goto L_808384A;
    case 0x808384Cu: goto L_808384C;
    case 0x808384Eu: goto L_808384E;
    case 0x8083850u: goto L_8083850;
    case 0x8083852u: goto L_8083852;
    case 0x8083854u: goto L_8083854;
    case 0x8083856u: goto L_8083856;
    case 0x8083858u: goto L_8083858;
    case 0x808385Au: goto L_808385A;
    default: goto bad;
    }
L_80837FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80837FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083800: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083802: cyc -= 2; w8(r4 + 12, r0);
L_8083804: cyc -= 2; r1 = rd8(r4 + 24);
L_8083806: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8083808: cyc -= 2; r0 &= r1; NZ(r0);
L_808380A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_808380C: cyc -= 2; r0 |= r1; NZ(r0);
L_808380E: cyc -= 2; w8(r4 + 24, r0);
L_8083810: cyc -= 2; r1 = rd8(r4 + 25);
L_8083812: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8083814: cyc -= 2; SUBS(r0, 0u, r0);
L_8083816: cyc -= 2; r0 &= r1; NZ(r0);
L_8083818: cyc -= 2; w8(r4 + 25, r0);
L_808381A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808381C: cyc -= 2; r14 = 0x8083820u;
L_808381E: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8083821u; pc = t & ~1u; goto out; }
L_8083820: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083822: cyc -= 2; r14 = 0x8077826u;
L_8083824: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x8083827u; pc = t & ~1u; goto out; }
L_8083826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8083828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808382A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808382C: cyc -= 2; r0 = 0x811EFF8u;
L_808382E: cyc -= 2; w32(r4 + 72, r0);
L_8083830: cyc -= 2; r0 = rd8(r4 + 11);
L_8083832: cyc -= 2; r14 = 0x807B836u;
L_8083834: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x8083837u; pc = t & ~1u; goto out; }
L_8083836: cyc -= 2; CMP(r0, 0x0u);
L_8083838: cyc -= 2; if (fz) { pc = 0x8083860u; goto out; }
L_808383A: cyc -= 2; r1 = rd8(r4 + 24);
L_808383C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808383E: cyc -= 2; SUBS(r0, 0u, r0);
L_8083840: cyc -= 2; r0 &= r1; NZ(r0);
L_8083842: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8083844: cyc -= 2; r0 |= r1; NZ(r0);
L_8083846: cyc -= 2; w8(r4 + 24, r0);
L_8083848: cyc -= 2; r0 = 0x5u; NZ(r0);
L_808384A: cyc -= 2; w8(r4 + 12, r0);
L_808384C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808384E: cyc -= 2; r14 = 0x8083852u;
L_8083850: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8083853u; pc = t & ~1u; goto out; }
L_8083852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083854: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8083856: cyc -= 2; r14 = 0x800385Au;
L_8083858: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x808385Bu; pc = t & ~1u; goto out; }
L_808385A: cyc -= 2; { pc = 0x8083888u; goto out; }
    pc = 0x808385Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7061(void)
{
    REGS();
    switch (pc) {
    case 0x8083860u: goto L_8083860;
    case 0x8083862u: goto L_8083862;
    case 0x8083864u: goto L_8083864;
    case 0x8083866u: goto L_8083866;
    case 0x8083868u: goto L_8083868;
    case 0x808386Au: goto L_808386A;
    case 0x808386Cu: goto L_808386C;
    case 0x808386Eu: goto L_808386E;
    case 0x8083870u: goto L_8083870;
    case 0x8083872u: goto L_8083872;
    case 0x8083874u: goto L_8083874;
    case 0x8083876u: goto L_8083876;
    case 0x8083878u: goto L_8083878;
    case 0x808387Au: goto L_808387A;
    case 0x808387Cu: goto L_808387C;
    case 0x808387Eu: goto L_808387E;
    case 0x8083880u: goto L_8083880;
    case 0x8083882u: goto L_8083882;
    case 0x8083884u: goto L_8083884;
    case 0x8083886u: goto L_8083886;
    case 0x8083888u: goto L_8083888;
    default: goto bad;
    }
L_8083860: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083862: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083864: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083866: cyc -= 2; r14 = 0x807B86Au;
L_8083868: cyc -= 2; { u32 t = r14 + 3486; r14 = 0x808386Bu; pc = t & ~1u; goto out; }
L_808386A: cyc -= 2; CMP(r0, 0x0u);
L_808386C: cyc -= 2; if (!fz) goto L_8083874;
L_808386E: cyc -= 2; r0 = rd8(r4 + 10);
L_8083870: cyc -= 2; CMP(r0, 0x4u);
L_8083872: cyc -= 2; if (!fz) goto L_808387C;
L_8083874: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083876: cyc -= 2; r14 = 0x808287Au;
L_8083878: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x808387Bu; pc = t & ~1u; goto out; }
L_808387A: cyc -= 2; goto L_8083880;
L_808387C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808387E: cyc -= 2; w8(r4 + 12, r0);
L_8083880: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083882: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8083884: cyc -= 2; r14 = 0x8003888u;
L_8083886: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x8083889u; pc = t & ~1u; goto out; }
L_8083888: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808388Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7062(void)
{
    REGS();
    switch (pc) {
    case 0x808388Cu: goto L_808388C;
    case 0x808388Eu: goto L_808388E;
    case 0x8083890u: goto L_8083890;
    case 0x8083892u: goto L_8083892;
    case 0x8083894u: goto L_8083894;
    case 0x8083896u: goto L_8083896;
    case 0x8083898u: goto L_8083898;
    case 0x808389Au: goto L_808389A;
    case 0x808389Cu: goto L_808389C;
    case 0x808389Eu: goto L_808389E;
    case 0x80838A0u: goto L_80838A0;
    case 0x80838A2u: goto L_80838A2;
    case 0x80838A4u: goto L_80838A4;
    case 0x80838A6u: goto L_80838A6;
    case 0x80838A8u: goto L_80838A8;
    case 0x80838AAu: goto L_80838AA;
    case 0x80838ACu: goto L_80838AC;
    case 0x80838AEu: goto L_80838AE;
    case 0x80838B0u: goto L_80838B0;
    case 0x80838B2u: goto L_80838B2;
    case 0x80838B4u: goto L_80838B4;
    case 0x80838B6u: goto L_80838B6;
    case 0x80838B8u: goto L_80838B8;
    case 0x80838BAu: goto L_80838BA;
    case 0x80838BCu: goto L_80838BC;
    case 0x80838BEu: goto L_80838BE;
    case 0x80838C0u: goto L_80838C0;
    case 0x80838C2u: goto L_80838C2;
    case 0x80838C4u: goto L_80838C4;
    case 0x80838C6u: goto L_80838C6;
    case 0x80838C8u: goto L_80838C8;
    case 0x80838CAu: goto L_80838CA;
    case 0x80838CCu: goto L_80838CC;
    case 0x80838CEu: goto L_80838CE;
    case 0x80838D0u: goto L_80838D0;
    case 0x80838D2u: goto L_80838D2;
    case 0x80838D4u: goto L_80838D4;
    case 0x80838D6u: goto L_80838D6;
    case 0x80838D8u: goto L_80838D8;
    case 0x80838DAu: goto L_80838DA;
    case 0x80838DCu: goto L_80838DC;
    case 0x80838DEu: goto L_80838DE;
    case 0x80838E0u: goto L_80838E0;
    case 0x80838E2u: goto L_80838E2;
    case 0x80838E4u: goto L_80838E4;
    case 0x80838E6u: goto L_80838E6;
    default: goto bad;
    }
L_808388C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808388E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083890: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083892: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083894: cyc -= 2; r14 = 0x807B898u;
L_8083896: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8083899u; pc = t & ~1u; goto out; }
L_8083898: cyc -= 2; CMP(r0, 0x0u);
L_808389A: cyc -= 2; if (fz) goto L_80838E6;
L_808389C: cyc -= 2; r1 = 0x3000F50u;
L_808389E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80838A0: cyc -= 2; ADDS(r2, r2, 0x66u);
L_80838A2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80838A4: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_80838A6: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80838A8: cyc -= 2; w16(r2 + 0, r0);
L_80838AA: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80838AC: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_80838AE: cyc -= 2; w16(r1 + 0, r0);
L_80838B0: cyc -= 2; r1 = 0x2034490u;
L_80838B2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80838B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80838B6: cyc -= 2; w8(r1 + 0, r0);
L_80838B8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80838BA: cyc -= 2; w8(r4 + 12, r0);
L_80838BC: cyc -= 2; w8(r4 + 13, r3);
L_80838BE: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80838C0: cyc -= 2; w8(r4 + 15, r0);
L_80838C2: cyc -= 2; r1 = rd8(r4 + 24);
L_80838C4: cyc -= 2; SUBS(r0, r0, 0x22u);
L_80838C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80838C8: cyc -= 2; r0 |= r2; NZ(r0);
L_80838CA: cyc -= 2; w8(r4 + 24, r0);
L_80838CC: cyc -= 2; r1 = rd8(r4 + 25);
L_80838CE: cyc -= 2; r0 = 0xDu; NZ(r0);
L_80838D0: cyc -= 2; SUBS(r0, 0u, r0);
L_80838D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80838D4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80838D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80838D8: cyc -= 2; w8(r4 + 25, r0);
L_80838DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80838DC: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80838DE: cyc -= 2; r14 = 0x805D8E2u;
L_80838E0: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x80838E3u; pc = t & ~1u; goto out; }
L_80838E2: cyc -= 2; r14 = 0x805A8E6u;
L_80838E4: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80838E7u; pc = t & ~1u; goto out; }
L_80838E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80838E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7063(void)
{
    REGS();
    switch (pc) {
    case 0x80838F0u: goto L_80838F0;
    case 0x80838F2u: goto L_80838F2;
    case 0x80838F4u: goto L_80838F4;
    case 0x80838F6u: goto L_80838F6;
    case 0x80838F8u: goto L_80838F8;
    case 0x80838FAu: goto L_80838FA;
    case 0x80838FCu: goto L_80838FC;
    case 0x80838FEu: goto L_80838FE;
    case 0x8083900u: goto L_8083900;
    case 0x8083902u: goto L_8083902;
    case 0x8083904u: goto L_8083904;
    case 0x8083906u: goto L_8083906;
    case 0x8083908u: goto L_8083908;
    case 0x808390Au: goto L_808390A;
    case 0x808390Cu: goto L_808390C;
    case 0x808390Eu: goto L_808390E;
    case 0x8083910u: goto L_8083910;
    case 0x8083912u: goto L_8083912;
    case 0x8083914u: goto L_8083914;
    case 0x8083916u: goto L_8083916;
    case 0x8083918u: goto L_8083918;
    case 0x808391Au: goto L_808391A;
    case 0x808391Cu: goto L_808391C;
    case 0x808391Eu: goto L_808391E;
    case 0x8083920u: goto L_8083920;
    case 0x8083922u: goto L_8083922;
    case 0x8083924u: goto L_8083924;
    case 0x8083926u: goto L_8083926;
    case 0x8083928u: goto L_8083928;
    case 0x808392Au: goto L_808392A;
    case 0x808392Cu: goto L_808392C;
    case 0x808392Eu: goto L_808392E;
    case 0x8083930u: goto L_8083930;
    case 0x8083932u: goto L_8083932;
    case 0x8083934u: goto L_8083934;
    case 0x8083936u: goto L_8083936;
    case 0x8083938u: goto L_8083938;
    case 0x808393Au: goto L_808393A;
    case 0x808393Cu: goto L_808393C;
    case 0x808393Eu: goto L_808393E;
    case 0x8083940u: goto L_8083940;
    case 0x8083942u: goto L_8083942;
    case 0x8083944u: goto L_8083944;
    case 0x8083946u: goto L_8083946;
    case 0x8083948u: goto L_8083948;
    case 0x808394Au: goto L_808394A;
    case 0x808394Cu: goto L_808394C;
    case 0x808394Eu: goto L_808394E;
    default: goto bad;
    }
L_80838F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80838F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80838F4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80838F6: cyc -= 2; r14 = 0x805D8FAu;
L_80838F8: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80838FBu; pc = t & ~1u; goto out; }
L_80838FA: cyc -= 2; r0 = rd8(r4 + 13);
L_80838FC: cyc -= 2; CMP(r0, 0x0u);
L_80838FE: cyc -= 2; if (fz) { pc = 0x8083954u; goto out; }
L_8083900: cyc -= 2; CMP(r0, 0x1u);
L_8083902: cyc -= 2; if (fz) { pc = 0x8083980u; goto out; }
L_8083904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083906: cyc -= 2; r14 = 0x800390Au;
L_8083908: cyc -= 2; { u32 t = r14 + 3050; r14 = 0x808390Bu; pc = t & ~1u; goto out; }
L_808390A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_808390C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808390E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8083910: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8083912: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8083914: cyc -= 2; r14 = 0x8056918u;
L_8083916: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8083919u; pc = t & ~1u; goto out; }
L_8083918: cyc -= 2; r0 = rd8(r4 + 14);
L_808391A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808391C: cyc -= 2; w8(r4 + 14, r0);
L_808391E: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8083920: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083922: cyc -= 2; CMP(r0, 0x0u);
L_8083924: cyc -= 2; if (!fz) { pc = 0x80839C2u; goto out; }
L_8083926: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8083928: cyc -= 2; w8(r4 + 14, r0);
L_808392A: cyc -= 2; r0 = rd8(r4 + 15);
L_808392C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_808392E: cyc -= 2; w8(r4 + 15, r0);
L_8083930: cyc -= 2; r2 &= r0; NZ(r2);
L_8083932: cyc -= 2; r3 = 0x3000F50u;
L_8083934: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8083936: cyc -= 2; SUBS(r0, r0, r2);
L_8083938: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808393A: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_808393C: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_808393E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8083940: cyc -= 2; r0 &= r1; NZ(r0);
L_8083942: cyc -= 2; r0 |= r2; NZ(r0);
L_8083944: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8083946: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8083948: cyc -= 2; w16(r1 + 0, r0);
L_808394A: cyc -= 2; CMP(r0, 0x10u);
L_808394C: cyc -= 2; if (!fz) { pc = 0x80839C2u; goto out; }
L_808394E: cyc -= 2; { pc = 0x80839A8u; goto out; }
    pc = 0x8083950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7064(void)
{
    REGS();
    switch (pc) {
    case 0x8083954u: goto L_8083954;
    case 0x8083956u: goto L_8083956;
    case 0x8083958u: goto L_8083958;
    case 0x808395Au: goto L_808395A;
    case 0x808395Cu: goto L_808395C;
    case 0x808395Eu: goto L_808395E;
    case 0x8083960u: goto L_8083960;
    case 0x8083962u: goto L_8083962;
    case 0x8083964u: goto L_8083964;
    case 0x8083966u: goto L_8083966;
    case 0x8083968u: goto L_8083968;
    case 0x808396Au: goto L_808396A;
    case 0x808396Cu: goto L_808396C;
    case 0x808396Eu: goto L_808396E;
    case 0x8083970u: goto L_8083970;
    case 0x8083972u: goto L_8083972;
    case 0x8083974u: goto L_8083974;
    case 0x8083976u: goto L_8083976;
    case 0x8083978u: goto L_8083978;
    default: goto bad;
    }
L_8083954: cyc -= 2; r5 = 0x3001160u;
L_8083956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083958: cyc -= 2; ADDS(r1, r5, 0x0u);
L_808395A: cyc -= 2; r2 = 0x10u; NZ(r2);
L_808395C: cyc -= 2; r3 = 0x8u; NZ(r3);
L_808395E: cyc -= 2; r14 = 0x8003962u;
L_8083960: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8083963u; pc = t & ~1u; goto out; }
L_8083962: cyc -= 2; CMP(r0, 0x0u);
L_8083964: cyc -= 2; if (fz) goto L_8083974;
L_8083966: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8083968: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808396A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808396C: cyc -= 2; r14 = 0x8077970u;
L_808396E: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x8083971u; pc = t & ~1u; goto out; }
L_8083970: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8083972: cyc -= 2; w8(r5 + 21, r0);
L_8083974: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083976: cyc -= 2; w8(r4 + 13, r0);
L_8083978: cyc -= 2; { pc = 0x80839C2u; goto out; }
    pc = 0x808397Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7065(void)
{
    REGS();
    switch (pc) {
    case 0x8083980u: goto L_8083980;
    case 0x8083982u: goto L_8083982;
    case 0x8083984u: goto L_8083984;
    case 0x8083986u: goto L_8083986;
    case 0x8083988u: goto L_8083988;
    case 0x808398Au: goto L_808398A;
    case 0x808398Cu: goto L_808398C;
    case 0x808398Eu: goto L_808398E;
    case 0x8083990u: goto L_8083990;
    case 0x8083992u: goto L_8083992;
    case 0x8083994u: goto L_8083994;
    case 0x8083996u: goto L_8083996;
    case 0x8083998u: goto L_8083998;
    case 0x808399Au: goto L_808399A;
    case 0x808399Cu: goto L_808399C;
    case 0x808399Eu: goto L_808399E;
    case 0x80839A0u: goto L_80839A0;
    case 0x80839A2u: goto L_80839A2;
    default: goto bad;
    }
L_8083980: cyc -= 2; r0 = rd8(r4 + 10);
L_8083982: cyc -= 2; CMP(r0, 0x5u);
L_8083984: cyc -= 2; if (fz) goto L_808398E;
L_8083986: cyc -= 2; r0 = 0x3001160u;
L_8083988: cyc -= 2; r0 = rd8(r0 + 12);
L_808398A: cyc -= 2; CMP(r0, 0x1u);
L_808398C: cyc -= 2; if (!fz) { pc = 0x80839C2u; goto out; }
L_808398E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8083990: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8083992: cyc -= 2; w8(r4 + 13, r0);
L_8083994: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8083996: cyc -= 2; w8(r4 + 14, r0);
L_8083998: cyc -= 2; w8(r4 + 15, r1);
L_808399A: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_808399C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808399E: cyc -= 2; r14 = 0x80A29A2u;
L_80839A0: cyc -= 2; { u32 t = r14 + 222; r14 = 0x80839A3u; pc = t & ~1u; goto out; }
L_80839A2: cyc -= 2; { pc = 0x80839C2u; goto out; }
    pc = 0x80839A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7066(void)
{
    REGS();
    switch (pc) {
    case 0x80839A8u: goto L_80839A8;
    case 0x80839AAu: goto L_80839AA;
    case 0x80839ACu: goto L_80839AC;
    case 0x80839AEu: goto L_80839AE;
    case 0x80839B0u: goto L_80839B0;
    case 0x80839B2u: goto L_80839B2;
    case 0x80839B4u: goto L_80839B4;
    case 0x80839B6u: goto L_80839B6;
    case 0x80839B8u: goto L_80839B8;
    case 0x80839BAu: goto L_80839BA;
    case 0x80839BCu: goto L_80839BC;
    case 0x80839BEu: goto L_80839BE;
    case 0x80839C0u: goto L_80839C0;
    case 0x80839C2u: goto L_80839C2;
    default: goto bad;
    }
L_80839A8: cyc -= 2; r1 = 0x2034490u;
L_80839AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80839AC: cyc -= 2; w8(r1 + 0, r0);
L_80839AE: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80839B0: cyc -= 2; ADDS(r1, r1, 0x66u);
L_80839B2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80839B4: cyc -= 2; w16(r1 + 0, r0);
L_80839B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80839B8: cyc -= 2; r14 = 0x80829BCu;
L_80839BA: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80839BDu; pc = t & ~1u; goto out; }
L_80839BC: cyc -= 2; r0 = 0x73u; NZ(r0);
L_80839BE: cyc -= 2; r14 = 0x80A29C2u;
L_80839C0: cyc -= 2; { u32 t = r14 + 190; r14 = 0x80839C3u; pc = t & ~1u; goto out; }
L_80839C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80839C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7067(void)
{
    REGS();
    switch (pc) {
    case 0x80839C8u: goto L_80839C8;
    case 0x80839CAu: goto L_80839CA;
    case 0x80839CCu: goto L_80839CC;
    case 0x80839CEu: goto L_80839CE;
    case 0x80839D0u: goto L_80839D0;
    case 0x80839D2u: goto L_80839D2;
    case 0x80839D4u: goto L_80839D4;
    case 0x80839D6u: goto L_80839D6;
    case 0x80839D8u: goto L_80839D8;
    case 0x80839DAu: goto L_80839DA;
    case 0x80839DCu: goto L_80839DC;
    case 0x80839DEu: goto L_80839DE;
    case 0x80839E0u: goto L_80839E0;
    case 0x80839E2u: goto L_80839E2;
    case 0x80839E4u: goto L_80839E4;
    case 0x80839E6u: goto L_80839E6;
    case 0x80839E8u: goto L_80839E8;
    case 0x80839EAu: goto L_80839EA;
    case 0x80839ECu: goto L_80839EC;
    case 0x80839EEu: goto L_80839EE;
    case 0x80839F0u: goto L_80839F0;
    case 0x80839F2u: goto L_80839F2;
    case 0x80839F4u: goto L_80839F4;
    case 0x80839F6u: goto L_80839F6;
    case 0x80839F8u: goto L_80839F8;
    case 0x80839FAu: goto L_80839FA;
    default: goto bad;
    }
L_80839C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80839CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80839CC: cyc -= 2; r14 = 0x80039D0u;
L_80839CE: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x80839D1u; pc = t & ~1u; goto out; }
L_80839D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80839D2: cyc -= 2; ADDS(r0, r0, 0x39u);
L_80839D4: cyc -= 2; r0 = rd8(r0 + 0);
L_80839D6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80839D8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80839DA: cyc -= 2; CMP(r0, 0x0u);
L_80839DC: cyc -= 2; if (fz) goto L_80839FA;
L_80839DE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80839E0: cyc -= 2; w8(r4 + 12, r0);
L_80839E2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80839E4: cyc -= 2; w8(r4 + 15, r0);
L_80839E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80839E8: cyc -= 2; r14 = 0x80779ECu;
L_80839EA: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x80839EDu; pc = t & ~1u; goto out; }
L_80839EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80839EE: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_80839F0: cyc -= 2; r14 = 0x805D9F4u;
L_80839F2: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80839F5u; pc = t & ~1u; goto out; }
L_80839F4: cyc -= 2; r0 = 0x11Bu;
L_80839F6: cyc -= 2; r14 = 0x80A29FAu;
L_80839F8: cyc -= 2; { u32 t = r14 + 134; r14 = 0x80839FBu; pc = t & ~1u; goto out; }
L_80839FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80839FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7068(void)
{
    REGS();
    switch (pc) {
    case 0x8083A00u: goto L_8083A00;
    case 0x8083A02u: goto L_8083A02;
    case 0x8083A04u: goto L_8083A04;
    case 0x8083A06u: goto L_8083A06;
    case 0x8083A08u: goto L_8083A08;
    case 0x8083A0Au: goto L_8083A0A;
    case 0x8083A0Cu: goto L_8083A0C;
    case 0x8083A0Eu: goto L_8083A0E;
    case 0x8083A10u: goto L_8083A10;
    case 0x8083A12u: goto L_8083A12;
    case 0x8083A14u: goto L_8083A14;
    case 0x8083A16u: goto L_8083A16;
    case 0x8083A18u: goto L_8083A18;
    case 0x8083A1Au: goto L_8083A1A;
    case 0x8083A1Cu: goto L_8083A1C;
    case 0x8083A1Eu: goto L_8083A1E;
    case 0x8083A20u: goto L_8083A20;
    case 0x8083A22u: goto L_8083A22;
    case 0x8083A24u: goto L_8083A24;
    case 0x8083A26u: goto L_8083A26;
    case 0x8083A28u: goto L_8083A28;
    case 0x8083A2Au: goto L_8083A2A;
    case 0x8083A2Cu: goto L_8083A2C;
    case 0x8083A2Eu: goto L_8083A2E;
    case 0x8083A30u: goto L_8083A30;
    case 0x8083A32u: goto L_8083A32;
    case 0x8083A34u: goto L_8083A34;
    case 0x8083A36u: goto L_8083A36;
    case 0x8083A38u: goto L_8083A38;
    case 0x8083A3Au: goto L_8083A3A;
    case 0x8083A3Cu: goto L_8083A3C;
    case 0x8083A3Eu: goto L_8083A3E;
    case 0x8083A40u: goto L_8083A40;
    case 0x8083A42u: goto L_8083A42;
    case 0x8083A44u: goto L_8083A44;
    case 0x8083A46u: goto L_8083A46;
    case 0x8083A48u: goto L_8083A48;
    case 0x8083A4Au: goto L_8083A4A;
    case 0x8083A4Cu: goto L_8083A4C;
    default: goto bad;
    }
L_8083A00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083A02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083A04: cyc -= 2; r14 = 0x8003A08u;
L_8083A06: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8083A09u; pc = t & ~1u; goto out; }
L_8083A08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083A0A: cyc -= 2; r14 = 0x8003A0Eu;
L_8083A0C: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x8083A0Fu; pc = t & ~1u; goto out; }
L_8083A0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083A10: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8083A12: cyc -= 2; r1 = rd8(r0 + 0);
L_8083A14: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8083A16: cyc -= 2; r0 &= r1; NZ(r0);
L_8083A18: cyc -= 2; CMP(r0, 0x0u);
L_8083A1A: cyc -= 2; if (fz) goto L_8083A4C;
L_8083A1C: cyc -= 2; r0 = rd8(r4 + 15);
L_8083A1E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083A20: cyc -= 2; w8(r4 + 15, r0);
L_8083A22: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083A24: cyc -= 2; CMP(r0, 0x0u);
L_8083A26: cyc -= 2; if (!fz) goto L_8083A46;
L_8083A28: cyc -= 2; r0 = rd8(r4 + 14);
L_8083A2A: cyc -= 2; CMP(r0, 0x18u);
L_8083A2C: cyc -= 2; if (!fz) goto L_8083A3C;
L_8083A2E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8083A30: cyc -= 2; w8(r4 + 12, r0);
L_8083A32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8083A34: cyc -= 2; w8(r4 + 14, r0);
L_8083A36: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8083A38: cyc -= 2; w8(r4 + 15, r0);
L_8083A3A: cyc -= 2; goto L_8083A46;
L_8083A3C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8083A3E: cyc -= 2; w8(r4 + 12, r0);
L_8083A40: cyc -= 2; r0 = rd8(r4 + 11);
L_8083A42: cyc -= 2; r14 = 0x8083A46u;
L_8083A44: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8083A47u; pc = t & ~1u; goto out; }
L_8083A46: cyc -= 2; r0 = rd8(r4 + 11);
L_8083A48: cyc -= 2; r14 = 0x807BA4Cu;
L_8083A4A: cyc -= 2; { u32 t = r14 + 3212; r14 = 0x8083A4Du; pc = t & ~1u; goto out; }
L_8083A4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7069(void)
{
    REGS();
    switch (pc) {
    case 0x8083A50u: goto L_8083A50;
    case 0x8083A52u: goto L_8083A52;
    case 0x8083A54u: goto L_8083A54;
    case 0x8083A56u: goto L_8083A56;
    case 0x8083A58u: goto L_8083A58;
    case 0x8083A5Au: goto L_8083A5A;
    case 0x8083A5Cu: goto L_8083A5C;
    case 0x8083A5Eu: goto L_8083A5E;
    case 0x8083A60u: goto L_8083A60;
    case 0x8083A62u: goto L_8083A62;
    case 0x8083A64u: goto L_8083A64;
    case 0x8083A66u: goto L_8083A66;
    case 0x8083A68u: goto L_8083A68;
    case 0x8083A6Au: goto L_8083A6A;
    case 0x8083A6Cu: goto L_8083A6C;
    case 0x8083A6Eu: goto L_8083A6E;
    case 0x8083A70u: goto L_8083A70;
    case 0x8083A72u: goto L_8083A72;
    case 0x8083A74u: goto L_8083A74;
    case 0x8083A76u: goto L_8083A76;
    case 0x8083A78u: goto L_8083A78;
    case 0x8083A7Au: goto L_8083A7A;
    case 0x8083A7Cu: goto L_8083A7C;
    case 0x8083A7Eu: goto L_8083A7E;
    case 0x8083A80u: goto L_8083A80;
    default: goto bad;
    }
L_8083A50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083A52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083A54: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083A56: cyc -= 2; r14 = 0x804AA5Au;
L_8083A58: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8083A5Bu; pc = t & ~1u; goto out; }
L_8083A5A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8083A5C: cyc -= 2; CMP(r1, 0x0u);
L_8083A5E: cyc -= 2; if (fz) goto L_8083A80;
L_8083A60: cyc -= 2; goto L_8083A7A;
L_8083A62: cyc -= 2; CMP(r0, 0x3u);
L_8083A64: cyc -= 2; if (!fz) goto L_8083A78;
L_8083A66: cyc -= 2; r0 = rd8(r1 + 1);
L_8083A68: cyc -= 2; CMP(r4, r0);
L_8083A6A: cyc -= 2; if (!fz) goto L_8083A78;
L_8083A6C: cyc -= 2; r0 = rd8(r1 + 2);
L_8083A6E: cyc -= 2; r1 = rd8(r1 + 3);
L_8083A70: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8083A72: cyc -= 2; r14 = 0x80A6A76u;
L_8083A74: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x8083A77u; pc = t & ~1u; goto out; }
L_8083A76: cyc -= 2; goto L_8083A80;
L_8083A78: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8083A7A: cyc -= 2; r0 = rd8(r1 + 0);
L_8083A7C: cyc -= 2; CMP(r0, 0x0u);
L_8083A7E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8083A62u; goto out; } goto L_8083A62; }
L_8083A80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083A82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7070(void)
{
    REGS();
    switch (pc) {
    case 0x8083A84u: goto L_8083A84;
    case 0x8083A86u: goto L_8083A86;
    case 0x8083A88u: goto L_8083A88;
    case 0x8083A8Au: goto L_8083A8A;
    case 0x8083A8Cu: goto L_8083A8C;
    case 0x8083A8Eu: goto L_8083A8E;
    case 0x8083A90u: goto L_8083A90;
    case 0x8083A92u: goto L_8083A92;
    case 0x8083A94u: goto L_8083A94;
    case 0x8083A96u: goto L_8083A96;
    case 0x8083A98u: goto L_8083A98;
    case 0x8083A9Au: goto L_8083A9A;
    case 0x8083A9Cu: goto L_8083A9C;
    case 0x8083A9Eu: goto L_8083A9E;
    case 0x8083AA0u: goto L_8083AA0;
    case 0x8083AA2u: goto L_8083AA2;
    case 0x8083AA4u: goto L_8083AA4;
    case 0x8083AA6u: goto L_8083AA6;
    case 0x8083AA8u: goto L_8083AA8;
    case 0x8083AAAu: goto L_8083AAA;
    case 0x8083AACu: goto L_8083AAC;
    case 0x8083AAEu: goto L_8083AAE;
    case 0x8083AB0u: goto L_8083AB0;
    case 0x8083AB2u: goto L_8083AB2;
    case 0x8083AB4u: goto L_8083AB4;
    case 0x8083AB6u: goto L_8083AB6;
    case 0x8083AB8u: goto L_8083AB8;
    case 0x8083ABAu: goto L_8083ABA;
    case 0x8083ABCu: goto L_8083ABC;
    case 0x8083ABEu: goto L_8083ABE;
    case 0x8083AC0u: goto L_8083AC0;
    case 0x8083AC2u: goto L_8083AC2;
    case 0x8083AC4u: goto L_8083AC4;
    case 0x8083AC6u: goto L_8083AC6;
    case 0x8083AC8u: goto L_8083AC8;
    case 0x8083ACAu: goto L_8083ACA;
    case 0x8083ACCu: goto L_8083ACC;
    case 0x8083ACEu: goto L_8083ACE;
    case 0x8083AD0u: goto L_8083AD0;
    case 0x8083AD2u: goto L_8083AD2;
    case 0x8083AD4u: goto L_8083AD4;
    case 0x8083AD6u: goto L_8083AD6;
    case 0x8083AD8u: goto L_8083AD8;
    case 0x8083ADAu: goto L_8083ADA;
    case 0x8083ADCu: goto L_8083ADC;
    case 0x8083ADEu: goto L_8083ADE;
    case 0x8083AE0u: goto L_8083AE0;
    case 0x8083AE2u: goto L_8083AE2;
    case 0x8083AE4u: goto L_8083AE4;
    case 0x8083AE6u: goto L_8083AE6;
    case 0x8083AE8u: goto L_8083AE8;
    case 0x8083AEAu: goto L_8083AEA;
    case 0x8083AECu: goto L_8083AEC;
    case 0x8083AEEu: goto L_8083AEE;
    case 0x8083AF0u: goto L_8083AF0;
    case 0x8083AF2u: goto L_8083AF2;
    case 0x8083AF4u: goto L_8083AF4;
    case 0x8083AF6u: goto L_8083AF6;
    case 0x8083AF8u: goto L_8083AF8;
    case 0x8083AFAu: goto L_8083AFA;
    case 0x8083AFCu: goto L_8083AFC;
    case 0x8083AFEu: goto L_8083AFE;
    case 0x8083B00u: goto L_8083B00;
    case 0x8083B02u: goto L_8083B02;
    case 0x8083B04u: goto L_8083B04;
    case 0x8083B06u: goto L_8083B06;
    case 0x8083B08u: goto L_8083B08;
    case 0x8083B0Au: goto L_8083B0A;
    case 0x8083B0Cu: goto L_8083B0C;
    case 0x8083B0Eu: goto L_8083B0E;
    case 0x8083B10u: goto L_8083B10;
    case 0x8083B12u: goto L_8083B12;
    case 0x8083B14u: goto L_8083B14;
    default: goto bad;
    }
L_8083A84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8083A86: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8083A88: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8083A8A: cyc -= 2; r4 = 0x811EF80u;
L_8083A8C: cyc -= 2; r14 = 0x8000A90u;
L_8083A8E: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8083A91u; pc = t & ~1u; goto out; }
L_8083A90: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8083A92: cyc -= 2; r1 &= r0; NZ(r1);
L_8083A94: cyc -= 2; ADDS(r1, r1, r4);
L_8083A96: cyc -= 2; r1 = rd8(r1 + 0);
L_8083A98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8083A9A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8083A9C: cyc -= 2; r14 = 0x80A1AA0u;
L_8083A9E: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8083AA1u; pc = t & ~1u; goto out; }
L_8083AA0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8083AA2: cyc -= 2; CMP(r5, 0x0u);
L_8083AA4: cyc -= 2; if (fz) goto L_8083B14;
L_8083AA6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8083AA8: cyc -= 2; w8(r5 + 14, r0);
L_8083AAA: cyc -= 2; r14 = 0x8000AAEu;
L_8083AAC: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8083AAFu; pc = t & ~1u; goto out; }
L_8083AAE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8083AB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8083AB2: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8083AB4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8083AB6: cyc -= 2; r0 |= r1; NZ(r0);
L_8083AB8: cyc -= 2; w8(r5 + 21, r0);
L_8083ABA: cyc -= 2; r14 = 0x8000ABEu;
L_8083ABC: cyc -= 2; { u32 t = r14 + 986; r14 = 0x8083ABFu; pc = t & ~1u; goto out; }
L_8083ABE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8083AC0: cyc -= 2; r1 &= r0; NZ(r1);
L_8083AC2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8083AC4: cyc -= 2; ADDS(r1, r1, 0x20u);
L_8083AC6: cyc -= 2; w16(r5 + 36, r1);
L_8083AC8: cyc -= 2; r14 = 0x8000ACCu;
L_8083ACA: cyc -= 2; { u32 t = r14 + 972; r14 = 0x8083ACDu; pc = t & ~1u; goto out; }
L_8083ACC: cyc -= 2; r1 = 0x811EF88u;
L_8083ACE: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8083AD0: cyc -= 2; r0 &= r4; NZ(r0);
L_8083AD2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8083AD4: cyc -= 2; ADDS(r0, r0, r1);
L_8083AD6: cyc -= 2; r0 = ldr32(r0 + 0);
L_8083AD8: cyc -= 2; w32(r5 + 32, r0);
L_8083ADA: cyc -= 2; r14 = 0x8000ADEu;
L_8083ADC: cyc -= 2; { u32 t = r14 + 954; r14 = 0x8083ADFu; pc = t & ~1u; goto out; }
L_8083ADE: cyc -= 2; r1 = 0x811EF98u;
L_8083AE0: cyc -= 2; r0 &= r4; NZ(r0);
L_8083AE2: cyc -= 2; ADDS(r0, r0, r1);
L_8083AE4: cyc -= 2; r0 = rd8(r0 + 0);
L_8083AE6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083AE8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8083AEA: cyc -= 2; ADDS(r0, r0, r6);
L_8083AEC: cyc -= 2; w16(r5 + 46, r0);
L_8083AEE: cyc -= 2; ADDS(r0, r7, 0x1u);
L_8083AF0: cyc -= 2; w16(r5 + 50, r0);
L_8083AF2: cyc -= 2; r0 = 0xFFF8u;
L_8083AF4: cyc -= 2; w16(r5 + 54, r0);
L_8083AF6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083AF8: cyc -= 2; r14 = 0x8015AFCu;
L_8083AFA: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x8083AFDu; pc = t & ~1u; goto out; }
L_8083AFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083AFE: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8083B00: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8083B02: cyc -= 2; r14 = 0x80A1B06u;
L_8083B04: cyc -= 2; { u32 t = r14 + 1730; r14 = 0x8083B07u; pc = t & ~1u; goto out; }
L_8083B06: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8083B08: cyc -= 2; CMP(r5, 0x0u);
L_8083B0A: cyc -= 2; if (fz) goto L_8083B14;
L_8083B0C: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8083B0E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8083B10: cyc -= 2; r14 = 0x80A1B14u;
L_8083B12: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x8083B15u; pc = t & ~1u; goto out; }
L_8083B14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083B16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7071(void)
{
    REGS();
    switch (pc) {
    case 0x8083B28u: goto L_8083B28;
    case 0x8083B2Au: goto L_8083B2A;
    case 0x8083B2Cu: goto L_8083B2C;
    case 0x8083B2Eu: goto L_8083B2E;
    case 0x8083B30u: goto L_8083B30;
    case 0x8083B32u: goto L_8083B32;
    case 0x8083B34u: goto L_8083B34;
    case 0x8083B36u: goto L_8083B36;
    case 0x8083B38u: goto L_8083B38;
    case 0x8083B3Au: goto L_8083B3A;
    case 0x8083B3Cu: goto L_8083B3C;
    case 0x8083B3Eu: goto L_8083B3E;
    case 0x8083B40u: goto L_8083B40;
    case 0x8083B42u: goto L_8083B42;
    case 0x8083B44u: goto L_8083B44;
    case 0x8083B46u: goto L_8083B46;
    case 0x8083B48u: goto L_8083B48;
    case 0x8083B4Au: goto L_8083B4A;
    case 0x8083B4Cu: goto L_8083B4C;
    case 0x8083B4Eu: goto L_8083B4E;
    case 0x8083B50u: goto L_8083B50;
    case 0x8083B52u: goto L_8083B52;
    case 0x8083B54u: goto L_8083B54;
    case 0x8083B56u: goto L_8083B56;
    case 0x8083B58u: goto L_8083B58;
    case 0x8083B5Au: goto L_8083B5A;
    case 0x8083B5Cu: goto L_8083B5C;
    default: goto bad;
    }
L_8083B28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083B2A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8083B2C: cyc -= 2; r0 = rd8(r1 + 14);
L_8083B2E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083B30: cyc -= 2; w8(r1 + 14, r0);
L_8083B32: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8083B34: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083B36: cyc -= 2; CMP(r0, 0x0u);
L_8083B38: cyc -= 2; if (!fz) goto L_8083B5C;
L_8083B3A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8083B3C: cyc -= 2; w8(r1 + 14, r0);
L_8083B3E: cyc -= 2; r0 = rd8(r1 + 15);
L_8083B40: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083B42: cyc -= 2; w8(r1 + 15, r0);
L_8083B44: cyc -= 2; r0 &= r2; NZ(r0);
L_8083B46: cyc -= 2; CMP(r0, 0x0u);
L_8083B48: cyc -= 2; if (fz) goto L_8083B58;
L_8083B4A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8083B4C: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8083B4E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8083B50: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8083B52: cyc -= 2; r14 = 0x8082B56u;
L_8083B54: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8083B57u; pc = t & ~1u; goto out; }
L_8083B56: cyc -= 2; goto L_8083B5C;
L_8083B58: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8083B5A: cyc -= 2; w8(r1 + 12, r0);
L_8083B5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7072(void)
{
    REGS();
    switch (pc) {
    case 0x8083B60u: goto L_8083B60;
    case 0x8083B62u: goto L_8083B62;
    case 0x8083B64u: goto L_8083B64;
    case 0x8083B66u: goto L_8083B66;
    case 0x8083B68u: goto L_8083B68;
    default: goto bad;
    }
L_8083B60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083B62: cyc -= 2; r14 = 0x8003B66u;
L_8083B64: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x8083B67u; pc = t & ~1u; goto out; }
L_8083B66: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8083B68: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8083B6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7073(void)
{
    REGS();
    switch (pc) {
    case 0x8083B6Cu: goto L_8083B6C;
    case 0x8083B6Eu: goto L_8083B6E;
    case 0x8083B70u: goto L_8083B70;
    case 0x8083B72u: goto L_8083B72;
    case 0x8083B74u: goto L_8083B74;
    case 0x8083B76u: goto L_8083B76;
    case 0x8083B78u: goto L_8083B78;
    case 0x8083B7Au: goto L_8083B7A;
    case 0x8083B7Cu: goto L_8083B7C;
    case 0x8083B7Eu: goto L_8083B7E;
    case 0x8083B80u: goto L_8083B80;
    case 0x8083B82u: goto L_8083B82;
    case 0x8083B84u: goto L_8083B84;
    case 0x8083B86u: goto L_8083B86;
    case 0x8083B88u: goto L_8083B88;
    case 0x8083B8Au: goto L_8083B8A;
    case 0x8083B8Cu: goto L_8083B8C;
    case 0x8083B8Eu: goto L_8083B8E;
    case 0x8083B90u: goto L_8083B90;
    case 0x8083B92u: goto L_8083B92;
    case 0x8083B94u: goto L_8083B94;
    case 0x8083B96u: goto L_8083B96;
    case 0x8083B98u: goto L_8083B98;
    case 0x8083B9Au: goto L_8083B9A;
    case 0x8083B9Cu: goto L_8083B9C;
    case 0x8083B9Eu: goto L_8083B9E;
    case 0x8083BA0u: goto L_8083BA0;
    case 0x8083BA2u: goto L_8083BA2;
    case 0x8083BA4u: goto L_8083BA4;
    case 0x8083BA6u: goto L_8083BA6;
    case 0x8083BA8u: goto L_8083BA8;
    case 0x8083BAAu: goto L_8083BAA;
    case 0x8083BACu: goto L_8083BAC;
    case 0x8083BAEu: goto L_8083BAE;
    case 0x8083BB0u: goto L_8083BB0;
    case 0x8083BB2u: goto L_8083BB2;
    case 0x8083BB4u: goto L_8083BB4;
    case 0x8083BB6u: goto L_8083BB6;
    case 0x8083BB8u: goto L_8083BB8;
    case 0x8083BBAu: goto L_8083BBA;
    case 0x8083BBCu: goto L_8083BBC;
    case 0x8083BBEu: goto L_8083BBE;
    case 0x8083BC0u: goto L_8083BC0;
    case 0x8083BC2u: goto L_8083BC2;
    case 0x8083BC4u: goto L_8083BC4;
    case 0x8083BC6u: goto L_8083BC6;
    case 0x8083BC8u: goto L_8083BC8;
    case 0x8083BCAu: goto L_8083BCA;
    case 0x8083BCCu: goto L_8083BCC;
    case 0x8083BCEu: goto L_8083BCE;
    case 0x8083BD0u: goto L_8083BD0;
    case 0x8083BD2u: goto L_8083BD2;
    case 0x8083BD4u: goto L_8083BD4;
    case 0x8083BD6u: goto L_8083BD6;
    case 0x8083BD8u: goto L_8083BD8;
    case 0x8083BDAu: goto L_8083BDA;
    case 0x8083BDCu: goto L_8083BDC;
    default: goto bad;
    }
L_8083B6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8083B6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083B70: cyc -= 2; r0 = rd8(r4 + 12);
L_8083B72: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8083B74: cyc -= 2; w8(r4 + 12, r0);
L_8083B76: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8083B78: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8083B7A: cyc -= 2; r2 = 0x3000BF0u;
L_8083B7C: cyc -= 2; r0 = ldr16(r2 + 6);
L_8083B7E: cyc -= 2; SUBS(r1, r1, r0);
L_8083B80: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8083B82: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8083B84: cyc -= 2; r1 &= r3; NZ(r1);
L_8083B86: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8083B88: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8083B8A: cyc -= 2; r2 = ldr16(r2 + 8);
L_8083B8C: cyc -= 2; SUBS(r0, r0, r2);
L_8083B8E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8083B90: cyc -= 2; r0 &= r3; NZ(r0);
L_8083B92: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8083B94: cyc -= 2; r1 |= r0; NZ(r1);
L_8083B96: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8083B98: cyc -= 2; ADDS(r5, r5, 0x70u);
L_8083B9A: cyc -= 2; w16(r5 + 0, r1);
L_8083B9C: cyc -= 2; r0 = 0x811EFF0u;
L_8083B9E: cyc -= 2; w32(r4 + 72, r0);
L_8083BA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083BA2: cyc -= 2; r14 = 0x7FFFBA6u;
L_8083BA4: cyc -= 2; { u32 t = r14 + 1858; r14 = 0x8083BA7u; pc = t & ~1u; goto out; }
L_8083BA6: cyc -= 2; CMP(r0, 0x74u);
L_8083BA8: cyc -= 2; if (!fz) goto L_8083BAE;
L_8083BAA: cyc -= 2; r14 = 0x805DBAEu;
L_8083BAC: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8083BAFu; pc = t & ~1u; goto out; }
L_8083BAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083BB0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083BB2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083BB4: cyc -= 2; r14 = 0x807BBB8u;
L_8083BB6: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8083BB9u; pc = t & ~1u; goto out; }
L_8083BB8: cyc -= 2; CMP(r0, 0x0u);
L_8083BBA: cyc -= 2; if (fz) goto L_8083BDC;
L_8083BBC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083BBE: cyc -= 2; w8(r4 + 12, r0);
L_8083BC0: cyc -= 2; r1 = ldr16(r5 + 0);
L_8083BC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083BC4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8083BC6: cyc -= 2; r2 = rd8(r0 + 0);
L_8083BC8: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8083BCA: cyc -= 2; r14 = 0x807ABCEu;
L_8083BCC: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8083BCFu; pc = t & ~1u; goto out; }
L_8083BCE: cyc -= 2; r1 = rd8(r4 + 10);
L_8083BD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083BD2: cyc -= 2; r0 &= r1; NZ(r0);
L_8083BD4: cyc -= 2; CMP(r0, 0x0u);
L_8083BD6: cyc -= 2; if (!fz) goto L_8083BDC;
L_8083BD8: cyc -= 2; r14 = 0x805DBDCu;
L_8083BDA: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8083BDDu; pc = t & ~1u; goto out; }
L_8083BDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7074(void)
{
    REGS();
    switch (pc) {
    case 0x8083BE8u: goto L_8083BE8;
    case 0x8083BEAu: goto L_8083BEA;
    case 0x8083BECu: goto L_8083BEC;
    case 0x8083BEEu: goto L_8083BEE;
    case 0x8083BF0u: goto L_8083BF0;
    case 0x8083BF2u: goto L_8083BF2;
    case 0x8083BF4u: goto L_8083BF4;
    case 0x8083BF6u: goto L_8083BF6;
    case 0x8083BF8u: goto L_8083BF8;
    case 0x8083BFAu: goto L_8083BFA;
    case 0x8083BFCu: goto L_8083BFC;
    default: goto bad;
    }
L_8083BE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083BEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083BEC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083BEE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083BF0: cyc -= 2; r14 = 0x807BBF4u;
L_8083BF2: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8083BF5u; pc = t & ~1u; goto out; }
L_8083BF4: cyc -= 2; CMP(r0, 0x0u);
L_8083BF6: cyc -= 2; if (fz) goto L_8083BFC;
L_8083BF8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8083BFA: cyc -= 2; w8(r4 + 12, r0);
L_8083BFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083BFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7075(void)
{
    REGS();
    switch (pc) {
    case 0x8083C00u: goto L_8083C00;
    case 0x8083C02u: goto L_8083C02;
    case 0x8083C04u: goto L_8083C04;
    case 0x8083C06u: goto L_8083C06;
    case 0x8083C08u: goto L_8083C08;
    case 0x8083C0Au: goto L_8083C0A;
    case 0x8083C0Cu: goto L_8083C0C;
    case 0x8083C0Eu: goto L_8083C0E;
    case 0x8083C10u: goto L_8083C10;
    case 0x8083C12u: goto L_8083C12;
    case 0x8083C14u: goto L_8083C14;
    case 0x8083C16u: goto L_8083C16;
    case 0x8083C18u: goto L_8083C18;
    case 0x8083C1Au: goto L_8083C1A;
    case 0x8083C1Cu: goto L_8083C1C;
    case 0x8083C1Eu: goto L_8083C1E;
    case 0x8083C20u: goto L_8083C20;
    case 0x8083C22u: goto L_8083C22;
    default: goto bad;
    }
L_8083C00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083C02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083C04: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083C06: cyc -= 2; r1 = ldr16(r0 + 0);
L_8083C08: cyc -= 2; SUBS(r0, r0, 0x38u);
L_8083C0A: cyc -= 2; r2 = rd8(r0 + 0);
L_8083C0C: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8083C0E: cyc -= 2; r14 = 0x807AC12u;
L_8083C10: cyc -= 2; { u32 t = r14 + 1514; r14 = 0x8083C13u; pc = t & ~1u; goto out; }
L_8083C12: cyc -= 2; r0 = rd8(r4 + 10);
L_8083C14: cyc -= 2; CMP(r0, 0x7u);
L_8083C16: cyc -= 2; if (!fz && fn == fv) { pc = 0x8083C28u; goto out; }
L_8083C18: cyc -= 2; CMP(r0, 0x6u);
L_8083C1A: cyc -= 2; if (fn != fv) { pc = 0x8083C28u; goto out; }
L_8083C1C: cyc -= 2; r0 = 0x215u;
L_8083C1E: cyc -= 2; r14 = 0x80A1C22u;
L_8083C20: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x8083C23u; pc = t & ~1u; goto out; }
L_8083C22: cyc -= 2; { pc = 0x8083C34u; goto out; }
    pc = 0x8083C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7076(void)
{
    REGS();
    switch (pc) {
    case 0x8083C28u: goto L_8083C28;
    case 0x8083C2Au: goto L_8083C2A;
    case 0x8083C2Cu: goto L_8083C2C;
    case 0x8083C2Eu: goto L_8083C2E;
    case 0x8083C30u: goto L_8083C30;
    case 0x8083C32u: goto L_8083C32;
    case 0x8083C34u: goto L_8083C34;
    case 0x8083C36u: goto L_8083C36;
    case 0x8083C38u: goto L_8083C38;
    case 0x8083C3Au: goto L_8083C3A;
    case 0x8083C3Cu: goto L_8083C3C;
    case 0x8083C3Eu: goto L_8083C3E;
    case 0x8083C40u: goto L_8083C40;
    case 0x8083C42u: goto L_8083C42;
    case 0x8083C44u: goto L_8083C44;
    case 0x8083C46u: goto L_8083C46;
    case 0x8083C48u: goto L_8083C48;
    case 0x8083C4Au: goto L_8083C4A;
    case 0x8083C4Cu: goto L_8083C4C;
    case 0x8083C4Eu: goto L_8083C4E;
    case 0x8083C50u: goto L_8083C50;
    case 0x8083C52u: goto L_8083C52;
    case 0x8083C54u: goto L_8083C54;
    default: goto bad;
    }
L_8083C28: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8083C2A: cyc -= 2; r14 = 0x80A1C2Eu;
L_8083C2C: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8083C2Fu; pc = t & ~1u; goto out; }
L_8083C2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083C30: cyc -= 2; r14 = 0x80A1C34u;
L_8083C32: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8083C35u; pc = t & ~1u; goto out; }
L_8083C34: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083C36: cyc -= 2; w8(r4 + 12, r0);
L_8083C38: cyc -= 2; r1 = rd8(r4 + 14);
L_8083C3A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8083C3C: cyc -= 2; SUBS(r0, r0, r1);
L_8083C3E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8083C40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8083C42: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8083C44: cyc -= 2; w16(r1 + 0, r0);
L_8083C46: cyc -= 2; r1 = rd8(r4 + 10);
L_8083C48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083C4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8083C4C: cyc -= 2; CMP(r0, 0x0u);
L_8083C4E: cyc -= 2; if (!fz) goto L_8083C54;
L_8083C50: cyc -= 2; r14 = 0x805DC54u;
L_8083C52: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8083C55u; pc = t & ~1u; goto out; }
L_8083C54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7077(void)
{
    REGS();
    switch (pc) {
    case 0x8083C58u: goto L_8083C58;
    case 0x8083C5Au: goto L_8083C5A;
    case 0x8083C5Cu: goto L_8083C5C;
    case 0x8083C5Eu: goto L_8083C5E;
    case 0x8083C60u: goto L_8083C60;
    case 0x8083C62u: goto L_8083C62;
    case 0x8083C64u: goto L_8083C64;
    case 0x8083C66u: goto L_8083C66;
    case 0x8083C68u: goto L_8083C68;
    case 0x8083C6Au: goto L_8083C6A;
    case 0x8083C6Cu: goto L_8083C6C;
    case 0x8083C6Eu: goto L_8083C6E;
    case 0x8083C70u: goto L_8083C70;
    case 0x8083C72u: goto L_8083C72;
    case 0x8083C74u: goto L_8083C74;
    case 0x8083C76u: goto L_8083C76;
    case 0x8083C78u: goto L_8083C78;
    case 0x8083C7Au: goto L_8083C7A;
    case 0x8083C7Cu: goto L_8083C7C;
    case 0x8083C7Eu: goto L_8083C7E;
    case 0x8083C80u: goto L_8083C80;
    case 0x8083C82u: goto L_8083C82;
    case 0x8083C84u: goto L_8083C84;
    case 0x8083C86u: goto L_8083C86;
    case 0x8083C88u: goto L_8083C88;
    case 0x8083C8Au: goto L_8083C8A;
    case 0x8083C8Cu: goto L_8083C8C;
    case 0x8083C8Eu: goto L_8083C8E;
    case 0x8083C90u: goto L_8083C90;
    case 0x8083C92u: goto L_8083C92;
    case 0x8083C94u: goto L_8083C94;
    case 0x8083C96u: goto L_8083C96;
    case 0x8083C98u: goto L_8083C98;
    case 0x8083C9Au: goto L_8083C9A;
    case 0x8083C9Cu: goto L_8083C9C;
    case 0x8083C9Eu: goto L_8083C9E;
    case 0x8083CA0u: goto L_8083CA0;
    case 0x8083CA2u: goto L_8083CA2;
    case 0x8083CA4u: goto L_8083CA4;
    case 0x8083CA6u: goto L_8083CA6;
    case 0x8083CA8u: goto L_8083CA8;
    case 0x8083CAAu: goto L_8083CAA;
    case 0x8083CACu: goto L_8083CAC;
    case 0x8083CAEu: goto L_8083CAE;
    case 0x8083CB0u: goto L_8083CB0;
    default: goto bad;
    }
L_8083C58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083C5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083C5C: cyc -= 2; r0 = rd8(r4 + 10);
L_8083C5E: cyc -= 2; CMP(r0, 0x1u);
L_8083C60: cyc -= 2; if (fz) goto L_8083C66;
L_8083C62: cyc -= 2; CMP(r0, 0x7u);
L_8083C64: cyc -= 2; if (!fz) goto L_8083CB0;
L_8083C66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083C68: cyc -= 2; r14 = 0x7FFFC6Cu;
L_8083C6A: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8083C6Du; pc = t & ~1u; goto out; }
L_8083C6C: cyc -= 2; CMP(r0, 0x74u);
L_8083C6E: cyc -= 2; if (!fz) goto L_8083C78;
L_8083C70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083C72: cyc -= 2; r14 = 0x805DC76u;
L_8083C74: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8083C77u; pc = t & ~1u; goto out; }
L_8083C76: cyc -= 2; goto L_8083CB0;
L_8083C78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083C7A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083C7C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083C7E: cyc -= 2; r14 = 0x807BC82u;
L_8083C80: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x8083C83u; pc = t & ~1u; goto out; }
L_8083C82: cyc -= 2; CMP(r0, 0x0u);
L_8083C84: cyc -= 2; if (!fz) goto L_8083CB0;
L_8083C86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8083C88: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8083C8A: cyc -= 2; r0 = ldr16(r1 + 0);
L_8083C8C: cyc -= 2; CMP(r0, 0x0u);
L_8083C8E: cyc -= 2; if (fz) goto L_8083C96;
L_8083C90: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083C92: cyc -= 2; w16(r1 + 0, r0);
L_8083C94: cyc -= 2; goto L_8083CB0;
L_8083C96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083C98: cyc -= 2; w8(r4 + 12, r0);
L_8083C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083C9C: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8083C9E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083CA0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8083CA2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8083CA4: cyc -= 2; r1 = rd8(r1 + 0);
L_8083CA6: cyc -= 2; r14 = 0x807ACAAu;
L_8083CA8: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x8083CABu; pc = t & ~1u; goto out; }
L_8083CAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083CAC: cyc -= 2; r14 = 0x80A1CB0u;
L_8083CAE: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8083CB1u; pc = t & ~1u; goto out; }
L_8083CB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083CB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7078(void)
{
    REGS();
    switch (pc) {
    case 0x8083CB4u: goto L_8083CB4;
    case 0x8083CB6u: goto L_8083CB6;
    case 0x8083CB8u: goto L_8083CB8;
    case 0x8083CBAu: goto L_8083CBA;
    case 0x8083CBCu: goto L_8083CBC;
    case 0x8083CBEu: goto L_8083CBE;
    case 0x8083CC0u: goto L_8083CC0;
    case 0x8083CC2u: goto L_8083CC2;
    case 0x8083CC4u: goto L_8083CC4;
    case 0x8083CC6u: goto L_8083CC6;
    case 0x8083CC8u: goto L_8083CC8;
    case 0x8083CCAu: goto L_8083CCA;
    case 0x8083CCCu: goto L_8083CCC;
    case 0x8083CCEu: goto L_8083CCE;
    case 0x8083CD0u: goto L_8083CD0;
    case 0x8083CD2u: goto L_8083CD2;
    case 0x8083CD4u: goto L_8083CD4;
    case 0x8083CD6u: goto L_8083CD6;
    case 0x8083CD8u: goto L_8083CD8;
    case 0x8083CDAu: goto L_8083CDA;
    case 0x8083CDCu: goto L_8083CDC;
    case 0x8083CDEu: goto L_8083CDE;
    case 0x8083CE0u: goto L_8083CE0;
    case 0x8083CE2u: goto L_8083CE2;
    case 0x8083CE4u: goto L_8083CE4;
    case 0x8083CE6u: goto L_8083CE6;
    case 0x8083CE8u: goto L_8083CE8;
    case 0x8083CEAu: goto L_8083CEA;
    case 0x8083CECu: goto L_8083CEC;
    case 0x8083CEEu: goto L_8083CEE;
    case 0x8083CF0u: goto L_8083CF0;
    case 0x8083CF2u: goto L_8083CF2;
    case 0x8083CF4u: goto L_8083CF4;
    case 0x8083CF6u: goto L_8083CF6;
    case 0x8083CF8u: goto L_8083CF8;
    case 0x8083CFAu: goto L_8083CFA;
    case 0x8083CFCu: goto L_8083CFC;
    case 0x8083CFEu: goto L_8083CFE;
    case 0x8083D00u: goto L_8083D00;
    case 0x8083D02u: goto L_8083D02;
    case 0x8083D04u: goto L_8083D04;
    default: goto bad;
    }
L_8083CB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8083CB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8083CB8: cyc -= 2; r2 = ldr16(r5 + 46);
L_8083CBA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8083CBC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8083CBE: cyc -= 2; r0 &= r2; NZ(r0);
L_8083CC0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8083CC2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8083CC4: cyc -= 2; SUBS(r0, 0u, r0);
L_8083CC6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_8083CC8: cyc -= 2; r0 = ldr16(r5 + 50);
L_8083CCA: cyc -= 2; r1 &= r0; NZ(r1);
L_8083CCC: cyc -= 2; CMP(r1, 0x0u);
L_8083CCE: cyc -= 2; if (fz) goto L_8083CD2;
L_8083CD0: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8083CD2: cyc -= 2; r1 = 0x811EFE0u;
L_8083CD4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8083CD6: cyc -= 2; ADDS(r0, r0, r1);
L_8083CD8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8083CDA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8083CDC: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8083CDE: cyc -= 2; r3 = 0x3000BF0u;
L_8083CE0: cyc -= 2; r2 = ldr16(r3 + 6);
L_8083CE2: cyc -= 2; SUBS(r1, r1, r2);
L_8083CE4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8083CE6: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8083CE8: cyc -= 2; r1 &= r4; NZ(r1);
L_8083CEA: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8083CEC: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8083CEE: cyc -= 2; r3 = ldr16(r3 + 8);
L_8083CF0: cyc -= 2; SUBS(r2, r2, r3);
L_8083CF2: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8083CF4: cyc -= 2; r2 &= r4; NZ(r2);
L_8083CF6: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8083CF8: cyc -= 2; r1 |= r2; NZ(r1);
L_8083CFA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8083CFC: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8083CFE: cyc -= 2; r2 = rd8(r2 + 0);
L_8083D00: cyc -= 2; r14 = 0x801AD04u;
L_8083D02: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8083D05u; pc = t & ~1u; goto out; }
L_8083D04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083D06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7079(void)
{
    REGS();
    switch (pc) {
    case 0x8083D10u: goto L_8083D10;
    case 0x8083D12u: goto L_8083D12;
    case 0x8083D14u: goto L_8083D14;
    case 0x8083D16u: goto L_8083D16;
    case 0x8083D18u: goto L_8083D18;
    case 0x8083D1Au: goto L_8083D1A;
    case 0x8083D1Cu: goto L_8083D1C;
    case 0x8083D1Eu: goto L_8083D1E;
    case 0x8083D20u: goto L_8083D20;
    default: goto bad;
    }
L_8083D10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083D12: cyc -= 2; r2 = 0x811F050u;
L_8083D14: cyc -= 2; r1 = rd8(r0 + 12);
L_8083D16: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8083D18: cyc -= 2; ADDS(r1, r1, r2);
L_8083D1A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8083D1C: cyc -= 2; r14 = 0x8000D20u;
L_8083D1E: cyc -= 2; { u32 t = r14 + 540; r14 = 0x8083D21u; pc = t & ~1u; goto out; }
L_8083D20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7080(void)
{
    REGS();
    switch (pc) {
    case 0x8083D28u: goto L_8083D28;
    case 0x8083D2Au: goto L_8083D2A;
    case 0x8083D2Cu: goto L_8083D2C;
    case 0x8083D2Eu: goto L_8083D2E;
    case 0x8083D30u: goto L_8083D30;
    case 0x8083D32u: goto L_8083D32;
    case 0x8083D34u: goto L_8083D34;
    case 0x8083D36u: goto L_8083D36;
    case 0x8083D38u: goto L_8083D38;
    case 0x8083D3Au: goto L_8083D3A;
    case 0x8083D3Cu: goto L_8083D3C;
    case 0x8083D3Eu: goto L_8083D3E;
    case 0x8083D40u: goto L_8083D40;
    case 0x8083D42u: goto L_8083D42;
    case 0x8083D44u: goto L_8083D44;
    case 0x8083D46u: goto L_8083D46;
    case 0x8083D48u: goto L_8083D48;
    case 0x8083D4Au: goto L_8083D4A;
    case 0x8083D4Cu: goto L_8083D4C;
    case 0x8083D4Eu: goto L_8083D4E;
    case 0x8083D50u: goto L_8083D50;
    case 0x8083D52u: goto L_8083D52;
    case 0x8083D54u: goto L_8083D54;
    case 0x8083D56u: goto L_8083D56;
    case 0x8083D58u: goto L_8083D58;
    case 0x8083D5Au: goto L_8083D5A;
    case 0x8083D5Cu: goto L_8083D5C;
    case 0x8083D5Eu: goto L_8083D5E;
    case 0x8083D60u: goto L_8083D60;
    case 0x8083D62u: goto L_8083D62;
    case 0x8083D64u: goto L_8083D64;
    case 0x8083D66u: goto L_8083D66;
    case 0x8083D68u: goto L_8083D68;
    case 0x8083D6Au: goto L_8083D6A;
    case 0x8083D6Cu: goto L_8083D6C;
    case 0x8083D6Eu: goto L_8083D6E;
    case 0x8083D70u: goto L_8083D70;
    case 0x8083D72u: goto L_8083D72;
    case 0x8083D74u: goto L_8083D74;
    case 0x8083D76u: goto L_8083D76;
    case 0x8083D78u: goto L_8083D78;
    case 0x8083D7Au: goto L_8083D7A;
    case 0x8083D7Cu: goto L_8083D7C;
    case 0x8083D7Eu: goto L_8083D7E;
    case 0x8083D80u: goto L_8083D80;
    case 0x8083D82u: goto L_8083D82;
    case 0x8083D84u: goto L_8083D84;
    case 0x8083D86u: goto L_8083D86;
    case 0x8083D88u: goto L_8083D88;
    case 0x8083D8Au: goto L_8083D8A;
    case 0x8083D8Cu: goto L_8083D8C;
    case 0x8083D8Eu: goto L_8083D8E;
    case 0x8083D90u: goto L_8083D90;
    case 0x8083D92u: goto L_8083D92;
    case 0x8083D94u: goto L_8083D94;
    case 0x8083D96u: goto L_8083D96;
    case 0x8083D98u: goto L_8083D98;
    case 0x8083D9Au: goto L_8083D9A;
    case 0x8083D9Cu: goto L_8083D9C;
    case 0x8083D9Eu: goto L_8083D9E;
    case 0x8083DA0u: goto L_8083DA0;
    case 0x8083DA2u: goto L_8083DA2;
    case 0x8083DA4u: goto L_8083DA4;
    case 0x8083DA6u: goto L_8083DA6;
    case 0x8083DA8u: goto L_8083DA8;
    case 0x8083DAAu: goto L_8083DAA;
    case 0x8083DACu: goto L_8083DAC;
    case 0x8083DAEu: goto L_8083DAE;
    case 0x8083DB0u: goto L_8083DB0;
    case 0x8083DB2u: goto L_8083DB2;
    case 0x8083DB4u: goto L_8083DB4;
    case 0x8083DB6u: goto L_8083DB6;
    case 0x8083DB8u: goto L_8083DB8;
    case 0x8083DBAu: goto L_8083DBA;
    default: goto bad;
    }
L_8083D28: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8083D2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8083D2C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8083D2E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8083D30: cyc -= 2; w8(r5 + 12, r3);
L_8083D32: cyc -= 2; r1 = rd8(r5 + 16);
L_8083D34: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8083D36: cyc -= 2; r0 |= r1; NZ(r0);
L_8083D38: cyc -= 2; w8(r5 + 16, r0);
L_8083D3A: cyc -= 2; r1 = rd8(r5 + 24);
L_8083D3C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8083D3E: cyc -= 2; SUBS(r0, 0u, r0);
L_8083D40: cyc -= 2; r0 &= r1; NZ(r0);
L_8083D42: cyc -= 2; r0 |= r2; NZ(r0);
L_8083D44: cyc -= 2; w8(r5 + 24, r0);
L_8083D46: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8083D48: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8083D4A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8083D4C: cyc -= 2; w8(r1 + 0, r0);
L_8083D4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083D50: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8083D52: cyc -= 2; w8(r0 + 0, r3);
L_8083D54: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8083D56: cyc -= 2; r0 = 0x47u; NZ(r0);
L_8083D58: cyc -= 2; w8(r1 + 0, r0);
L_8083D5A: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8083D5C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8083D5E: cyc -= 2; w8(r1 + 0, r0);
L_8083D60: cyc -= 2; r0 = 0x80FC6CCu;
L_8083D62: cyc -= 2; w32(r5 + 72, r0);
L_8083D64: cyc -= 2; r0 = 0x4050u;
L_8083D66: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8083D68: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8083D6A: cyc -= 2; r3 = 0x3000BF0u;
L_8083D6C: cyc -= 2; r2 = ldr16(r3 + 6);
L_8083D6E: cyc -= 2; SUBS(r1, r1, r2);
L_8083D70: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8083D72: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8083D74: cyc -= 2; r1 &= r4; NZ(r1);
L_8083D76: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8083D78: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8083D7A: cyc -= 2; r3 = ldr16(r3 + 8);
L_8083D7C: cyc -= 2; SUBS(r2, r2, r3);
L_8083D7E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8083D80: cyc -= 2; r2 &= r4; NZ(r2);
L_8083D82: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8083D84: cyc -= 2; r1 |= r2; NZ(r1);
L_8083D86: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8083D88: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8083D8A: cyc -= 2; r2 = rd8(r2 + 0);
L_8083D8C: cyc -= 2; r14 = 0x7FFFD90u;
L_8083D8E: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8083D91u; pc = t & ~1u; goto out; }
L_8083D90: cyc -= 2; r0 = rd8(r5 + 10);
L_8083D92: cyc -= 2; CMP(r0, 0x1u);
L_8083D94: cyc -= 2; if (fz) goto L_8083DA4;
L_8083D96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083D98: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083D9A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083D9C: cyc -= 2; r14 = 0x807BDA0u;
L_8083D9E: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x8083DA1u; pc = t & ~1u; goto out; }
L_8083DA0: cyc -= 2; CMP(r0, 0x0u);
L_8083DA2: cyc -= 2; if (fz) { pc = 0x8083DC8u; goto out; }
L_8083DA4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083DA6: cyc -= 2; w8(r5 + 12, r0);
L_8083DA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083DAA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083DAC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083DAE: cyc -= 2; r14 = 0x807BDB2u;
L_8083DB0: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8083DB3u; pc = t & ~1u; goto out; }
L_8083DB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083DB4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8083DB6: cyc -= 2; r14 = 0x8003DBAu;
L_8083DB8: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8083DBBu; pc = t & ~1u; goto out; }
L_8083DBA: cyc -= 2; { pc = 0x8083DD0u; goto out; }
    pc = 0x8083DBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7081(void)
{
    REGS();
    switch (pc) {
    case 0x8083DC8u: goto L_8083DC8;
    case 0x8083DCAu: goto L_8083DCA;
    case 0x8083DCCu: goto L_8083DCC;
    case 0x8083DCEu: goto L_8083DCE;
    case 0x8083DD0u: goto L_8083DD0;
    default: goto bad;
    }
L_8083DC8: cyc -= 2; r1 = rd8(r5 + 10);
L_8083DCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083DCC: cyc -= 2; r14 = 0x8003DD0u;
L_8083DCE: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8083DD1u; pc = t & ~1u; goto out; }
L_8083DD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7082(void)
{
    REGS();
    switch (pc) {
    case 0x8083DD4u: goto L_8083DD4;
    case 0x8083DD6u: goto L_8083DD6;
    case 0x8083DD8u: goto L_8083DD8;
    case 0x8083DDAu: goto L_8083DDA;
    case 0x8083DDCu: goto L_8083DDC;
    case 0x8083DDEu: goto L_8083DDE;
    case 0x8083DE0u: goto L_8083DE0;
    case 0x8083DE2u: goto L_8083DE2;
    case 0x8083DE4u: goto L_8083DE4;
    case 0x8083DE6u: goto L_8083DE6;
    case 0x8083DE8u: goto L_8083DE8;
    case 0x8083DEAu: goto L_8083DEA;
    case 0x8083DECu: goto L_8083DEC;
    case 0x8083DEEu: goto L_8083DEE;
    case 0x8083DF0u: goto L_8083DF0;
    case 0x8083DF2u: goto L_8083DF2;
    case 0x8083DF4u: goto L_8083DF4;
    case 0x8083DF6u: goto L_8083DF6;
    case 0x8083DF8u: goto L_8083DF8;
    case 0x8083DFAu: goto L_8083DFA;
    case 0x8083DFCu: goto L_8083DFC;
    default: goto bad;
    }
L_8083DD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083DD6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8083DD8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8083DDA: cyc -= 2; r0 = rd8(r0 + 0);
L_8083DDC: cyc -= 2; CMP(r0, 0x9Cu);
L_8083DDE: cyc -= 2; if (!fz) goto L_8083DFC;
L_8083DE0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8083DE2: cyc -= 2; w8(r2 + 12, r0);
L_8083DE4: cyc -= 2; r1 = rd8(r2 + 16);
L_8083DE6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8083DE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8083DEA: cyc -= 2; w8(r2 + 16, r0);
L_8083DEC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8083DEE: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8083DF0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8083DF2: cyc -= 2; r14 = 0x80A1DF6u;
L_8083DF4: cyc -= 2; { u32 t = r14 + 978; r14 = 0x8083DF7u; pc = t & ~1u; goto out; }
L_8083DF6: cyc -= 2; r0 = 0x10Du;
L_8083DF8: cyc -= 2; r14 = 0x8003DFCu;
L_8083DFA: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x8083DFDu; pc = t & ~1u; goto out; }
L_8083DFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7083(void)
{
    REGS();
    switch (pc) {
    case 0x8083E04u: goto L_8083E04;
    case 0x8083E06u: goto L_8083E06;
    case 0x8083E08u: goto L_8083E08;
    case 0x8083E0Au: goto L_8083E0A;
    case 0x8083E0Cu: goto L_8083E0C;
    case 0x8083E0Eu: goto L_8083E0E;
    case 0x8083E10u: goto L_8083E10;
    case 0x8083E12u: goto L_8083E12;
    case 0x8083E14u: goto L_8083E14;
    case 0x8083E16u: goto L_8083E16;
    case 0x8083E18u: goto L_8083E18;
    case 0x8083E1Au: goto L_8083E1A;
    case 0x8083E1Cu: goto L_8083E1C;
    case 0x8083E1Eu: goto L_8083E1E;
    case 0x8083E20u: goto L_8083E20;
    case 0x8083E22u: goto L_8083E22;
    case 0x8083E24u: goto L_8083E24;
    case 0x8083E26u: goto L_8083E26;
    case 0x8083E28u: goto L_8083E28;
    case 0x8083E2Au: goto L_8083E2A;
    case 0x8083E2Cu: goto L_8083E2C;
    case 0x8083E2Eu: goto L_8083E2E;
    case 0x8083E30u: goto L_8083E30;
    default: goto bad;
    }
L_8083E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083E06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083E08: cyc -= 2; r14 = 0x8003E0Cu;
L_8083E0A: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8083E0Du; pc = t & ~1u; goto out; }
L_8083E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083E0E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8083E10: cyc -= 2; r1 = rd8(r0 + 0);
L_8083E12: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083E14: cyc -= 2; r0 &= r1; NZ(r0);
L_8083E16: cyc -= 2; CMP(r0, 0x0u);
L_8083E18: cyc -= 2; if (fz) goto L_8083E30;
L_8083E1A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8083E1C: cyc -= 2; w8(r4 + 12, r0);
L_8083E1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083E20: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8083E22: cyc -= 2; r0 = ldr16(r0 + 0);
L_8083E24: cyc -= 2; r14 = 0x807BE28u;
L_8083E26: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8083E29u; pc = t & ~1u; goto out; }
L_8083E28: cyc -= 2; r0 = 0x86u; NZ(r0);
L_8083E2A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8083E2C: cyc -= 2; r14 = 0x8003E30u;
L_8083E2E: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8083E31u; pc = t & ~1u; goto out; }
L_8083E30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083E32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7084(void)
{
    REGS();
    switch (pc) {
    case 0x8083E34u: goto L_8083E34;
    case 0x8083E36u: goto L_8083E36;
    case 0x8083E38u: goto L_8083E38;
    case 0x8083E3Au: goto L_8083E3A;
    case 0x8083E3Cu: goto L_8083E3C;
    case 0x8083E3Eu: goto L_8083E3E;
    case 0x8083E40u: goto L_8083E40;
    case 0x8083E42u: goto L_8083E42;
    case 0x8083E44u: goto L_8083E44;
    case 0x8083E46u: goto L_8083E46;
    case 0x8083E48u: goto L_8083E48;
    case 0x8083E4Au: goto L_8083E4A;
    case 0x8083E4Cu: goto L_8083E4C;
    case 0x8083E4Eu: goto L_8083E4E;
    case 0x8083E50u: goto L_8083E50;
    case 0x8083E52u: goto L_8083E52;
    case 0x8083E54u: goto L_8083E54;
    case 0x8083E56u: goto L_8083E56;
    case 0x8083E58u: goto L_8083E58;
    case 0x8083E5Au: goto L_8083E5A;
    case 0x8083E5Cu: goto L_8083E5C;
    case 0x8083E5Eu: goto L_8083E5E;
    case 0x8083E60u: goto L_8083E60;
    case 0x8083E62u: goto L_8083E62;
    case 0x8083E64u: goto L_8083E64;
    case 0x8083E66u: goto L_8083E66;
    case 0x8083E68u: goto L_8083E68;
    case 0x8083E6Au: goto L_8083E6A;
    case 0x8083E6Cu: goto L_8083E6C;
    case 0x8083E6Eu: goto L_8083E6E;
    case 0x8083E70u: goto L_8083E70;
    case 0x8083E72u: goto L_8083E72;
    case 0x8083E74u: goto L_8083E74;
    case 0x8083E76u: goto L_8083E76;
    case 0x8083E78u: goto L_8083E78;
    case 0x8083E7Au: goto L_8083E7A;
    case 0x8083E7Cu: goto L_8083E7C;
    case 0x8083E7Eu: goto L_8083E7E;
    case 0x8083E80u: goto L_8083E80;
    case 0x8083E82u: goto L_8083E82;
    case 0x8083E84u: goto L_8083E84;
    case 0x8083E86u: goto L_8083E86;
    case 0x8083E88u: goto L_8083E88;
    case 0x8083E8Au: goto L_8083E8A;
    case 0x8083E8Cu: goto L_8083E8C;
    case 0x8083E8Eu: goto L_8083E8E;
    case 0x8083E90u: goto L_8083E90;
    case 0x8083E92u: goto L_8083E92;
    case 0x8083E94u: goto L_8083E94;
    case 0x8083E96u: goto L_8083E96;
    case 0x8083E98u: goto L_8083E98;
    case 0x8083E9Au: goto L_8083E9A;
    case 0x8083E9Cu: goto L_8083E9C;
    case 0x8083E9Eu: goto L_8083E9E;
    default: goto bad;
    }
L_8083E34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8083E36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083E38: cyc -= 2; r0 = rd8(r4 + 12);
L_8083E3A: cyc -= 2; CMP(r0, 0x0u);
L_8083E3C: cyc -= 2; if (!fz) goto L_8083E4E;
L_8083E3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083E40: cyc -= 2; w8(r4 + 12, r0);
L_8083E42: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8083E44: cyc -= 2; w8(r4 + 14, r0);
L_8083E46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083E48: cyc -= 2; r14 = 0x8003E4Cu;
L_8083E4A: cyc -= 2; { u32 t = r14 + 948; r14 = 0x8083E4Du; pc = t & ~1u; goto out; }
L_8083E4C: cyc -= 2; goto L_8083E9E;
L_8083E4E: cyc -= 2; r0 = rd8(r4 + 14);
L_8083E50: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8083E52: cyc -= 2; w8(r4 + 14, r0);
L_8083E54: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8083E56: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8083E58: cyc -= 2; CMP(r0, 0xFFu);
L_8083E5A: cyc -= 2; if (!fz) goto L_8083E9E;
L_8083E5C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8083E5E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8083E60: cyc -= 2; r2 = 0x3000BF0u;
L_8083E62: cyc -= 2; r0 = ldr16(r2 + 6);
L_8083E64: cyc -= 2; SUBS(r1, r1, r0);
L_8083E66: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8083E68: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8083E6A: cyc -= 2; r1 &= r3; NZ(r1);
L_8083E6C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8083E6E: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8083E70: cyc -= 2; r2 = ldr16(r2 + 8);
L_8083E72: cyc -= 2; SUBS(r0, r0, r2);
L_8083E74: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8083E76: cyc -= 2; r0 &= r3; NZ(r0);
L_8083E78: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8083E7A: cyc -= 2; r1 |= r0; NZ(r1);
L_8083E7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083E7E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8083E80: cyc -= 2; r2 = rd8(r0 + 0);
L_8083E82: cyc -= 2; r0 = 0x35u; NZ(r0);
L_8083E84: cyc -= 2; r14 = 0x807AE88u;
L_8083E86: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8083E89u; pc = t & ~1u; goto out; }
L_8083E88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083E8A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8083E8C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8083E8E: cyc -= 2; r14 = 0x80A1E92u;
L_8083E90: cyc -= 2; { u32 t = r14 + 822; r14 = 0x8083E93u; pc = t & ~1u; goto out; }
L_8083E92: cyc -= 2; r0 = 0x93u; NZ(r0);
L_8083E94: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8083E96: cyc -= 2; r14 = 0x80A1E9Au;
L_8083E98: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x8083E9Bu; pc = t & ~1u; goto out; }
L_8083E9A: cyc -= 2; r14 = 0x805DE9Eu;
L_8083E9C: cyc -= 2; { u32 t = r14 + 874; r14 = 0x8083E9Fu; pc = t & ~1u; goto out; }
L_8083E9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083EA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7085(void)
{
    REGS();
    switch (pc) {
    case 0x8083EA4u: goto L_8083EA4;
    case 0x8083EA6u: goto L_8083EA6;
    case 0x8083EA8u: goto L_8083EA8;
    case 0x8083EAAu: goto L_8083EAA;
    case 0x8083EACu: goto L_8083EAC;
    case 0x8083EAEu: goto L_8083EAE;
    case 0x8083EB0u: goto L_8083EB0;
    case 0x8083EB2u: goto L_8083EB2;
    case 0x8083EB4u: goto L_8083EB4;
    default: goto bad;
    }
L_8083EA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083EA6: cyc -= 2; r2 = 0x811F208u;
L_8083EA8: cyc -= 2; r1 = rd8(r0 + 12);
L_8083EAA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8083EAC: cyc -= 2; ADDS(r1, r1, r2);
L_8083EAE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8083EB0: cyc -= 2; r14 = 0x8000EB4u;
L_8083EB2: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8083EB5u; pc = t & ~1u; goto out; }
L_8083EB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083EB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7086(void)
{
    REGS();
    switch (pc) {
    case 0x8083EBCu: goto L_8083EBC;
    case 0x8083EBEu: goto L_8083EBE;
    case 0x8083EC0u: goto L_8083EC0;
    case 0x8083EC2u: goto L_8083EC2;
    case 0x8083EC4u: goto L_8083EC4;
    case 0x8083EC6u: goto L_8083EC6;
    case 0x8083EC8u: goto L_8083EC8;
    case 0x8083ECAu: goto L_8083ECA;
    case 0x8083ECCu: goto L_8083ECC;
    case 0x8083ECEu: goto L_8083ECE;
    case 0x8083ED0u: goto L_8083ED0;
    case 0x8083ED2u: goto L_8083ED2;
    case 0x8083ED4u: goto L_8083ED4;
    case 0x8083ED6u: goto L_8083ED6;
    case 0x8083ED8u: goto L_8083ED8;
    case 0x8083EDAu: goto L_8083EDA;
    case 0x8083EDCu: goto L_8083EDC;
    case 0x8083EDEu: goto L_8083EDE;
    case 0x8083EE0u: goto L_8083EE0;
    case 0x8083EE2u: goto L_8083EE2;
    case 0x8083EE4u: goto L_8083EE4;
    case 0x8083EE6u: goto L_8083EE6;
    case 0x8083EE8u: goto L_8083EE8;
    case 0x8083EEAu: goto L_8083EEA;
    case 0x8083EECu: goto L_8083EEC;
    case 0x8083EEEu: goto L_8083EEE;
    case 0x8083EF0u: goto L_8083EF0;
    case 0x8083EF2u: goto L_8083EF2;
    case 0x8083EF4u: goto L_8083EF4;
    case 0x8083EF6u: goto L_8083EF6;
    case 0x8083EF8u: goto L_8083EF8;
    case 0x8083EFAu: goto L_8083EFA;
    case 0x8083EFCu: goto L_8083EFC;
    case 0x8083EFEu: goto L_8083EFE;
    case 0x8083F00u: goto L_8083F00;
    case 0x8083F02u: goto L_8083F02;
    case 0x8083F04u: goto L_8083F04;
    case 0x8083F06u: goto L_8083F06;
    case 0x8083F08u: goto L_8083F08;
    case 0x8083F0Au: goto L_8083F0A;
    case 0x8083F0Cu: goto L_8083F0C;
    case 0x8083F0Eu: goto L_8083F0E;
    case 0x8083F10u: goto L_8083F10;
    case 0x8083F12u: goto L_8083F12;
    case 0x8083F14u: goto L_8083F14;
    case 0x8083F16u: goto L_8083F16;
    case 0x8083F18u: goto L_8083F18;
    case 0x8083F1Au: goto L_8083F1A;
    case 0x8083F1Cu: goto L_8083F1C;
    case 0x8083F1Eu: goto L_8083F1E;
    case 0x8083F20u: goto L_8083F20;
    case 0x8083F22u: goto L_8083F22;
    case 0x8083F24u: goto L_8083F24;
    case 0x8083F26u: goto L_8083F26;
    case 0x8083F28u: goto L_8083F28;
    case 0x8083F2Au: goto L_8083F2A;
    case 0x8083F2Cu: goto L_8083F2C;
    case 0x8083F2Eu: goto L_8083F2E;
    case 0x8083F30u: goto L_8083F30;
    case 0x8083F32u: goto L_8083F32;
    case 0x8083F34u: goto L_8083F34;
    case 0x8083F36u: goto L_8083F36;
    case 0x8083F38u: goto L_8083F38;
    case 0x8083F3Au: goto L_8083F3A;
    case 0x8083F3Cu: goto L_8083F3C;
    case 0x8083F3Eu: goto L_8083F3E;
    case 0x8083F40u: goto L_8083F40;
    case 0x8083F42u: goto L_8083F42;
    case 0x8083F44u: goto L_8083F44;
    case 0x8083F46u: goto L_8083F46;
    case 0x8083F48u: goto L_8083F48;
    case 0x8083F4Au: goto L_8083F4A;
    case 0x8083F4Cu: goto L_8083F4C;
    case 0x8083F4Eu: goto L_8083F4E;
    case 0x8083F50u: goto L_8083F50;
    case 0x8083F52u: goto L_8083F52;
    case 0x8083F54u: goto L_8083F54;
    case 0x8083F56u: goto L_8083F56;
    case 0x8083F58u: goto L_8083F58;
    case 0x8083F5Au: goto L_8083F5A;
    case 0x8083F5Cu: goto L_8083F5C;
    case 0x8083F5Eu: goto L_8083F5E;
    case 0x8083F60u: goto L_8083F60;
    case 0x8083F62u: goto L_8083F62;
    case 0x8083F64u: goto L_8083F64;
    case 0x8083F66u: goto L_8083F66;
    case 0x8083F68u: goto L_8083F68;
    case 0x8083F6Au: goto L_8083F6A;
    case 0x8083F6Cu: goto L_8083F6C;
    case 0x8083F6Eu: goto L_8083F6E;
    case 0x8083F70u: goto L_8083F70;
    case 0x8083F72u: goto L_8083F72;
    case 0x8083F74u: goto L_8083F74;
    case 0x8083F76u: goto L_8083F76;
    case 0x8083F78u: goto L_8083F78;
    case 0x8083F7Au: goto L_8083F7A;
    case 0x8083F7Cu: goto L_8083F7C;
    case 0x8083F7Eu: goto L_8083F7E;
    case 0x8083F80u: goto L_8083F80;
    case 0x8083F82u: goto L_8083F82;
    case 0x8083F84u: goto L_8083F84;
    case 0x8083F86u: goto L_8083F86;
    default: goto bad;
    }
L_8083EBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8083EBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8083EC0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8083EC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8083EC4: cyc -= 2; w8(r5 + 12, r0);
L_8083EC6: cyc -= 2; r1 = rd8(r5 + 16);
L_8083EC8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8083ECA: cyc -= 2; r0 &= r1; NZ(r0);
L_8083ECC: cyc -= 2; w8(r5 + 16, r0);
L_8083ECE: cyc -= 2; r1 = rd8(r5 + 24);
L_8083ED0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8083ED2: cyc -= 2; SUBS(r0, 0u, r0);
L_8083ED4: cyc -= 2; r0 &= r1; NZ(r0);
L_8083ED6: cyc -= 2; r0 |= r2; NZ(r0);
L_8083ED8: cyc -= 2; w8(r5 + 24, r0);
L_8083EDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083EDC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8083EDE: cyc -= 2; r14 = 0x805CEE2u;
L_8083EE0: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x8083EE3u; pc = t & ~1u; goto out; }
L_8083EE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083EE4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8083EE6: cyc -= 2; r0 = rd8(r0 + 0);
L_8083EE8: cyc -= 2; CMP(r0, 0x0u);
L_8083EEA: cyc -= 2; if (!fz) goto L_8083EF2;
L_8083EEC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083EEE: cyc -= 2; r14 = 0x8015EF2u;
L_8083EF0: cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8083EF3u; pc = t & ~1u; goto out; }
L_8083EF2: cyc -= 2; r0 = rd8(r5 + 10);
L_8083EF4: cyc -= 2; CMP(r0, 0x20u);
L_8083EF6: cyc -= 2; if (!fz) goto L_8083F00;
L_8083EF8: cyc -= 2; r0 = rd8(r5 + 16);
L_8083EFA: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8083EFC: cyc -= 2; r0 |= r1; NZ(r0);
L_8083EFE: cyc -= 2; w8(r5 + 16, r0);
L_8083F00: cyc -= 2; r4 = rd8(r5 + 10);
L_8083F02: cyc -= 2; CMP(r4, 0x3u);
L_8083F04: cyc -= 2; if (!fz) goto L_8083F14;
L_8083F06: cyc -= 2; r14 = 0x7FFFF0Au;
L_8083F08: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8083F0Bu; pc = t & ~1u; goto out; }
L_8083F0A: cyc -= 2; r1 = 0x811F210u;
L_8083F0C: cyc -= 2; r4 &= r0; NZ(r4);
L_8083F0E: cyc -= 2; ADDS(r1, r4, r1);
L_8083F10: cyc -= 2; r0 = rd8(r1 + 0);
L_8083F12: cyc -= 2; w8(r5 + 10, r0);
L_8083F14: cyc -= 2; r0 = rd8(r5 + 10);
L_8083F16: cyc -= 2; CMP(r0, 0x17u);
L_8083F18: cyc -= 2; if (!fz) goto L_8083F2A;
L_8083F1A: cyc -= 2; r14 = 0x7FFFF1Eu;
L_8083F1C: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8083F1Fu; pc = t & ~1u; goto out; }
L_8083F1E: cyc -= 2; r2 = 0x811F214u;
L_8083F20: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8083F22: cyc -= 2; r1 &= r0; NZ(r1);
L_8083F24: cyc -= 2; ADDS(r1, r1, r2);
L_8083F26: cyc -= 2; r0 = rd8(r1 + 0);
L_8083F28: cyc -= 2; w8(r5 + 10, r0);
L_8083F2A: cyc -= 2; r1 = rd8(r5 + 10);
L_8083F2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083F2E: cyc -= 2; r14 = 0x8003F32u;
L_8083F30: cyc -= 2; { u32 t = r14 + 966; r14 = 0x8083F33u; pc = t & ~1u; goto out; }
L_8083F32: cyc -= 2; r0 = rd8(r5 + 10);
L_8083F34: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8083F36: cyc -= 2; r1 = 0x811F0A8u;
L_8083F38: cyc -= 2; ADDS(r4, r0, r1);
L_8083F3A: cyc -= 2; r1 = rd8(r4 + 0);
L_8083F3C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8083F3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8083F40: cyc -= 2; CMP(r0, 0x6u);
L_8083F42: cyc -= 2; if (!fz) goto L_8083F48;
L_8083F44: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8083F46: cyc -= 2; w16(r5 + 36, r0);
L_8083F48: cyc -= 2; r0 = ldr16(r4 + 2);
L_8083F4A: cyc -= 2; CMP(r0, 0x0u);
L_8083F4C: cyc -= 2; if (fz) goto L_8083F5E;
L_8083F4E: cyc -= 2; r1 = rd8(r5 + 11);
L_8083F50: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8083F52: cyc -= 2; r0 &= r1; NZ(r0);
L_8083F54: cyc -= 2; CMP(r0, 0x0u);
L_8083F56: cyc -= 2; if (!fz) goto L_8083F5E;
L_8083F58: cyc -= 2; r0 = ldr16(r4 + 2);
L_8083F5A: cyc -= 2; r14 = 0x8003F5Eu;
L_8083F5C: cyc -= 2; { u32 t = r14 + 1474; r14 = 0x8083F5Fu; pc = t & ~1u; goto out; }
L_8083F5E: cyc -= 2; r1 = rd8(r5 + 11);
L_8083F60: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8083F62: cyc -= 2; r0 &= r1; NZ(r0);
L_8083F64: cyc -= 2; CMP(r0, 0x0u);
L_8083F66: cyc -= 2; if (fz) goto L_8083F70;
L_8083F68: cyc -= 2; r1 = rd8(r4 + 1);
L_8083F6A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8083F6C: cyc -= 2; r14 = 0x8053F70u;
L_8083F6E: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8083F71u; pc = t & ~1u; goto out; }
L_8083F70: cyc -= 2; r1 = rd8(r5 + 11);
L_8083F72: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8083F74: cyc -= 2; r0 &= r1; NZ(r0);
L_8083F76: cyc -= 2; CMP(r0, 0x0u);
L_8083F78: cyc -= 2; if (fz) goto L_8083F86;
L_8083F7A: cyc -= 2; r0 = rd8(r5 + 25);
L_8083F7C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8083F7E: cyc -= 2; r1 &= r0; NZ(r1);
L_8083F80: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8083F82: cyc -= 2; r1 |= r0; NZ(r1);
L_8083F84: cyc -= 2; w8(r5 + 25, r1);
L_8083F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7087(void)
{
    REGS();
    switch (pc) {
    case 0x8083F94u: goto L_8083F94;
    case 0x8083F96u: goto L_8083F96;
    case 0x8083F98u: goto L_8083F98;
    case 0x8083F9Au: goto L_8083F9A;
    case 0x8083F9Cu: goto L_8083F9C;
    case 0x8083F9Eu: goto L_8083F9E;
    case 0x8083FA0u: goto L_8083FA0;
    case 0x8083FA2u: goto L_8083FA2;
    case 0x8083FA4u: goto L_8083FA4;
    case 0x8083FA6u: goto L_8083FA6;
    case 0x8083FA8u: goto L_8083FA8;
    case 0x8083FAAu: goto L_8083FAA;
    case 0x8083FACu: goto L_8083FAC;
    case 0x8083FAEu: goto L_8083FAE;
    default: goto bad;
    }
L_8083F94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8083F96: cyc -= 2; r3 = 0x811F218u;
L_8083F98: cyc -= 2; r2 = 0x811F0A8u;
L_8083F9A: cyc -= 2; r1 = rd8(r0 + 10);
L_8083F9C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8083F9E: cyc -= 2; ADDS(r1, r1, r2);
L_8083FA0: cyc -= 2; r1 = rd8(r1 + 0);
L_8083FA2: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_8083FA4: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v >> 26; NZ(r1); }
L_8083FA6: cyc -= 2; ADDS(r1, r1, r3);
L_8083FA8: cyc -= 2; r1 = ldr32(r1 + 0);
L_8083FAA: cyc -= 2; r14 = 0x7FFFFAEu;
L_8083FAC: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8083FAFu; pc = t & ~1u; goto out; }
L_8083FAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083FB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7088(void)
{
    REGS();
    switch (pc) {
    case 0x8083FB8u: goto L_8083FB8;
    case 0x8083FBAu: goto L_8083FBA;
    case 0x8083FBCu: goto L_8083FBC;
    case 0x8083FBEu: goto L_8083FBE;
    case 0x8083FC0u: goto L_8083FC0;
    case 0x8083FC2u: goto L_8083FC2;
    case 0x8083FC4u: goto L_8083FC4;
    case 0x8083FC6u: goto L_8083FC6;
    case 0x8083FC8u: goto L_8083FC8;
    case 0x8083FCAu: goto L_8083FCA;
    case 0x8083FCCu: goto L_8083FCC;
    case 0x8083FCEu: goto L_8083FCE;
    case 0x8083FD0u: goto L_8083FD0;
    default: goto bad;
    }
L_8083FB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083FBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083FBC: cyc -= 2; r14 = 0x8003FC0u;
L_8083FBE: cyc -= 2; { u32 t = r14 + 844; r14 = 0x8083FC1u; pc = t & ~1u; goto out; }
L_8083FC0: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8083FC2: cyc -= 2; r1 = rd8(r4 + 0);
L_8083FC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8083FC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8083FC8: cyc -= 2; CMP(r0, 0x0u);
L_8083FCA: cyc -= 2; if (fz) goto L_8083FD0;
L_8083FCC: cyc -= 2; r14 = 0x805DFD0u;
L_8083FCE: cyc -= 2; { u32 t = r14 + 568; r14 = 0x8083FD1u; pc = t & ~1u; goto out; }
L_8083FD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8083FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7089(void)
{
    REGS();
    switch (pc) {
    case 0x8083FD4u: goto L_8083FD4;
    case 0x8083FD6u: goto L_8083FD6;
    case 0x8083FD8u: goto L_8083FD8;
    case 0x8083FDAu: goto L_8083FDA;
    case 0x8083FDCu: goto L_8083FDC;
    case 0x8083FDEu: goto L_8083FDE;
    case 0x8083FE0u: goto L_8083FE0;
    case 0x8083FE2u: goto L_8083FE2;
    case 0x8083FE4u: goto L_8083FE4;
    case 0x8083FE6u: goto L_8083FE6;
    case 0x8083FE8u: goto L_8083FE8;
    case 0x8083FEAu: goto L_8083FEA;
    case 0x8083FECu: goto L_8083FEC;
    case 0x8083FEEu: goto L_8083FEE;
    case 0x8083FF0u: goto L_8083FF0;
    case 0x8083FF2u: goto L_8083FF2;
    case 0x8083FF4u: goto L_8083FF4;
    case 0x8083FF6u: goto L_8083FF6;
    case 0x8083FF8u: goto L_8083FF8;
    case 0x8083FFAu: goto L_8083FFA;
    case 0x8083FFCu: goto L_8083FFC;
    case 0x8083FFEu: goto L_8083FFE;
    case 0x8084000u: goto L_8084000;
    case 0x8084002u: goto L_8084002;
    case 0x8084004u: goto L_8084004;
    case 0x8084006u: goto L_8084006;
    case 0x8084008u: goto L_8084008;
    default: goto bad;
    }
L_8083FD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8083FD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8083FD8: cyc -= 2; r2 = ldr16(r4 + 46);
L_8083FDA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8083FDC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8083FDE: cyc -= 2; r0 &= r2; NZ(r0);
L_8083FE0: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8083FE2: cyc -= 2; SUBS(r3, r2, r0);
L_8083FE4: cyc -= 2; r0 = ldr16(r4 + 50);
L_8083FE6: cyc -= 2; r1 &= r0; NZ(r1);
L_8083FE8: cyc -= 2; SUBS(r1, r2, r1);
L_8083FEA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8083FEC: cyc -= 2; r0 |= r1; NZ(r0);
L_8083FEE: cyc -= 2; CMP(r0, 0x0u);
L_8083FF0: cyc -= 2; if (fz) goto L_8084002;
L_8083FF2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8083FF4: cyc -= 2; r14 = 0x8003FF8u;
L_8083FF6: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8083FF9u; pc = t & ~1u; goto out; }
L_8083FF8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8083FFA: cyc -= 2; w8(r4 + 21, r0);
L_8083FFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8083FFE: cyc -= 2; r14 = 0x806F002u;
L_8084000: cyc -= 2; { u32 t = r14 + 218; r14 = 0x8084003u; pc = t & ~1u; goto out; }
L_8084002: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084004: cyc -= 2; r14 = 0x8084008u;
L_8084006: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8084009u; pc = t & ~1u; goto out; }
L_8084008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808400Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7090(void)
{
    REGS();
    switch (pc) {
    case 0x808400Cu: goto L_808400C;
    case 0x808400Eu: goto L_808400E;
    case 0x8084010u: goto L_8084010;
    case 0x8084012u: goto L_8084012;
    case 0x8084014u: goto L_8084014;
    case 0x8084016u: goto L_8084016;
    case 0x8084018u: goto L_8084018;
    case 0x808401Au: goto L_808401A;
    case 0x808401Cu: goto L_808401C;
    case 0x808401Eu: goto L_808401E;
    case 0x8084020u: goto L_8084020;
    case 0x8084022u: goto L_8084022;
    case 0x8084024u: goto L_8084024;
    case 0x8084026u: goto L_8084026;
    case 0x8084028u: goto L_8084028;
    case 0x808402Au: goto L_808402A;
    case 0x808402Cu: goto L_808402C;
    case 0x808402Eu: goto L_808402E;
    case 0x8084030u: goto L_8084030;
    case 0x8084032u: goto L_8084032;
    case 0x8084034u: goto L_8084034;
    case 0x8084036u: goto L_8084036;
    case 0x8084038u: goto L_8084038;
    case 0x808403Au: goto L_808403A;
    case 0x808403Cu: goto L_808403C;
    case 0x808403Eu: goto L_808403E;
    case 0x8084040u: goto L_8084040;
    case 0x8084042u: goto L_8084042;
    case 0x8084044u: goto L_8084044;
    case 0x8084046u: goto L_8084046;
    case 0x8084048u: goto L_8084048;
    case 0x808404Au: goto L_808404A;
    case 0x808404Cu: goto L_808404C;
    case 0x808404Eu: goto L_808404E;
    case 0x8084050u: goto L_8084050;
    case 0x8084052u: goto L_8084052;
    case 0x8084054u: goto L_8084054;
    case 0x8084056u: goto L_8084056;
    case 0x8084058u: goto L_8084058;
    case 0x808405Au: goto L_808405A;
    default: goto bad;
    }
L_808400C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808400E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084010: cyc -= 2; r14 = 0x8004014u;
L_8084012: cyc -= 2; { u32 t = r14 + 760; r14 = 0x8084015u; pc = t & ~1u; goto out; }
L_8084014: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084016: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8084018: cyc -= 2; r1 = rd8(r0 + 0);
L_808401A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808401C: cyc -= 2; r0 &= r1; NZ(r0);
L_808401E: cyc -= 2; CMP(r0, 0x0u);
L_8084020: cyc -= 2; if (fz) goto L_808405A;
L_8084022: cyc -= 2; r1 = rd8(r4 + 11);
L_8084024: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8084026: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8084028: cyc -= 2; r0 &= r1; NZ(r0);
L_808402A: cyc -= 2; CMP(r0, 0x0u);
L_808402C: cyc -= 2; if (fz) goto L_8084056;
L_808402E: cyc -= 2; r1 = ldr32(r4 + 84);
L_8084030: cyc -= 2; CMP(r1, 0x0u);
L_8084032: cyc -= 2; if (fz) goto L_8084056;
L_8084034: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8084036: cyc -= 2; r0 = ldr16(r1 + 0);
L_8084038: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808403A: cyc -= 2; w16(r1 + 0, r0);
L_808403C: cyc -= 2; r0 = ldr32(r4 + 104);
L_808403E: cyc -= 2; CMP(r0, 0x0u);
L_8084040: cyc -= 2; if (fz) goto L_8084056;
L_8084042: cyc -= 2; r2 = ldr32(r4 + 84);
L_8084044: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_8084046: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084048: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_808404A: cyc -= 2; r0 &= r1; NZ(r0);
L_808404C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808404E: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_8084050: cyc -= 2; r0 = ldr16(r2 + 0);
L_8084052: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8084054: cyc -= 2; w16(r2 + 0, r0);
L_8084056: cyc -= 2; r14 = 0x805E05Au;
L_8084058: cyc -= 2; { u32 t = r14 + 430; r14 = 0x808405Bu; pc = t & ~1u; goto out; }
L_808405A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808405Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7091(void)
{
    REGS();
    switch (pc) {
    case 0x808405Cu: goto L_808405C;
    case 0x808405Eu: goto L_808405E;
    case 0x8084060u: goto L_8084060;
    case 0x8084062u: goto L_8084062;
    case 0x8084064u: goto L_8084064;
    case 0x8084066u: goto L_8084066;
    case 0x8084068u: goto L_8084068;
    case 0x808406Au: goto L_808406A;
    case 0x808406Cu: goto L_808406C;
    default: goto bad;
    }
L_808405C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808405E: cyc -= 2; r1 = ldr32(r0 + 52);
L_8084060: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8084062: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_8084064: cyc -= 2; ADDS(r1, r1, r2);
L_8084066: cyc -= 2; w32(r0 + 52, r1);
L_8084068: cyc -= 2; r14 = 0x808306Cu;
L_808406A: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x808406Du; pc = t & ~1u; goto out; }
L_808406C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808406Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7092(void)
{
    REGS();
    switch (pc) {
    case 0x8084070u: goto L_8084070;
    case 0x8084072u: goto L_8084072;
    case 0x8084074u: goto L_8084074;
    case 0x8084076u: goto L_8084076;
    case 0x8084078u: goto L_8084078;
    case 0x808407Au: goto L_808407A;
    case 0x808407Cu: goto L_808407C;
    case 0x808407Eu: goto L_808407E;
    case 0x8084080u: goto L_8084080;
    case 0x8084082u: goto L_8084082;
    case 0x8084084u: goto L_8084084;
    case 0x8084086u: goto L_8084086;
    case 0x8084088u: goto L_8084088;
    case 0x808408Au: goto L_808408A;
    case 0x808408Cu: goto L_808408C;
    case 0x808408Eu: goto L_808408E;
    case 0x8084090u: goto L_8084090;
    case 0x8084092u: goto L_8084092;
    case 0x8084094u: goto L_8084094;
    case 0x8084096u: goto L_8084096;
    case 0x8084098u: goto L_8084098;
    case 0x808409Au: goto L_808409A;
    case 0x808409Cu: goto L_808409C;
    case 0x808409Eu: goto L_808409E;
    case 0x80840A0u: goto L_80840A0;
    case 0x80840A2u: goto L_80840A2;
    case 0x80840A4u: goto L_80840A4;
    case 0x80840A6u: goto L_80840A6;
    case 0x80840A8u: goto L_80840A8;
    case 0x80840AAu: goto L_80840AA;
    case 0x80840ACu: goto L_80840AC;
    case 0x80840AEu: goto L_80840AE;
    case 0x80840B0u: goto L_80840B0;
    case 0x80840B2u: goto L_80840B2;
    case 0x80840B4u: goto L_80840B4;
    case 0x80840B6u: goto L_80840B6;
    case 0x80840B8u: goto L_80840B8;
    case 0x80840BAu: goto L_80840BA;
    case 0x80840BCu: goto L_80840BC;
    case 0x80840BEu: goto L_80840BE;
    case 0x80840C0u: goto L_80840C0;
    case 0x80840C2u: goto L_80840C2;
    case 0x80840C4u: goto L_80840C4;
    case 0x80840C6u: goto L_80840C6;
    case 0x80840C8u: goto L_80840C8;
    case 0x80840CAu: goto L_80840CA;
    case 0x80840CCu: goto L_80840CC;
    case 0x80840CEu: goto L_80840CE;
    case 0x80840D0u: goto L_80840D0;
    case 0x80840D2u: goto L_80840D2;
    case 0x80840D4u: goto L_80840D4;
    case 0x80840D6u: goto L_80840D6;
    case 0x80840D8u: goto L_80840D8;
    case 0x80840DAu: goto L_80840DA;
    case 0x80840DCu: goto L_80840DC;
    case 0x80840DEu: goto L_80840DE;
    case 0x80840E0u: goto L_80840E0;
    case 0x80840E2u: goto L_80840E2;
    case 0x80840E4u: goto L_80840E4;
    case 0x80840E6u: goto L_80840E6;
    case 0x80840E8u: goto L_80840E8;
    case 0x80840EAu: goto L_80840EA;
    case 0x80840ECu: goto L_80840EC;
    case 0x80840EEu: goto L_80840EE;
    case 0x80840F0u: goto L_80840F0;
    case 0x80840F2u: goto L_80840F2;
    case 0x80840F4u: goto L_80840F4;
    default: goto bad;
    }
L_8084070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084072: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084074: cyc -= 2; r0 = ldr32(r4 + 80);
L_8084076: cyc -= 2; CMP(r0, 0x0u);
L_8084078: cyc -= 2; if (fz) goto L_8084080;
L_808407A: cyc -= 2; r0 = ldr32(r0 + 4);
L_808407C: cyc -= 2; CMP(r0, 0x0u);
L_808407E: cyc -= 2; if (!fz) goto L_8084084;
L_8084080: cyc -= 2; r14 = 0x805E084u;
L_8084082: cyc -= 2; { u32 t = r14 + 388; r14 = 0x8084085u; pc = t & ~1u; goto out; }
L_8084084: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084086: cyc -= 2; r14 = 0x800408Au;
L_8084088: cyc -= 2; { u32 t = r14 + 642; r14 = 0x808408Bu; pc = t & ~1u; goto out; }
L_808408A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808408C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_808408E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084090: cyc -= 2; r0 = rd8(r4 + 14);
L_8084092: cyc -= 2; CMP(r0, 0x0u);
L_8084094: cyc -= 2; if (fz) goto L_80840B4;
L_8084096: cyc -= 2; r1 = ldr16(r4 + 36);
L_8084098: cyc -= 2; r2 = 0x24u; NZ(r2);
L_808409A: cyc -= 2; r0 = ldrsh(r4 + r2);
L_808409C: cyc -= 2; CMP(r0, 0x0u);
L_808409E: cyc -= 2; if (fz) goto L_80840A6;
L_80840A0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80840A2: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80840A4: cyc -= 2; w16(r4 + 36, r0);
L_80840A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80840A8: cyc -= 2; r14 = 0x806F0ACu;
L_80840AA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80840ADu; pc = t & ~1u; goto out; }
L_80840AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80840AE: cyc -= 2; r14 = 0x80830B2u;
L_80840B0: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x80840B3u; pc = t & ~1u; goto out; }
L_80840B2: cyc -= 2; goto L_80840F4;
L_80840B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80840B6: cyc -= 2; w8(r4 + 14, r0);
L_80840B8: cyc -= 2; r1 = rd8(r4 + 20);
L_80840BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80840BC: cyc -= 2; r0 |= r1; NZ(r0);
L_80840BE: cyc -= 2; CMP(r0, 0x2u);
L_80840C0: cyc -= 2; if (!fz) goto L_80840C6;
L_80840C2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80840C4: cyc -= 2; goto L_80840C8;
L_80840C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80840C8: cyc -= 2; w8(r4 + 21, r0);
L_80840CA: cyc -= 2; r0 = rd8(r4 + 15);
L_80840CC: cyc -= 2; CMP(r0, 0x0u);
L_80840CE: cyc -= 2; if (fz) goto L_80840EE;
L_80840D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80840D2: cyc -= 2; ADDS(r1, r1, 0x60u);
L_80840D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80840D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80840D8: cyc -= 2; w16(r1 + 0, r0);
L_80840DA: cyc -= 2; r0 = rd8(r4 + 21);
L_80840DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80840DE: cyc -= 2; CMP(r0, 0x17u);
L_80840E0: cyc -= 2; if (!fc || fz) goto L_80840E4;
L_80840E2: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80840E4: cyc -= 2; ADDS(r0, r0, r1);
L_80840E6: cyc -= 2; w8(r4 + 21, r0);
L_80840E8: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80840EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80840EC: cyc -= 2; goto L_80840F2;
L_80840EE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80840F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80840F2: cyc -= 2; w16(r4 + 36, r0);
L_80840F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80840F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7093(void)
{
    REGS();
    switch (pc) {
    case 0x80840F8u: goto L_80840F8;
    case 0x80840FAu: goto L_80840FA;
    case 0x80840FCu: goto L_80840FC;
    case 0x80840FEu: goto L_80840FE;
    case 0x8084100u: goto L_8084100;
    case 0x8084102u: goto L_8084102;
    case 0x8084104u: goto L_8084104;
    case 0x8084106u: goto L_8084106;
    case 0x8084108u: goto L_8084108;
    case 0x808410Au: goto L_808410A;
    case 0x808410Cu: goto L_808410C;
    case 0x808410Eu: goto L_808410E;
    case 0x8084110u: goto L_8084110;
    case 0x8084112u: goto L_8084112;
    case 0x8084114u: goto L_8084114;
    case 0x8084116u: goto L_8084116;
    case 0x8084118u: goto L_8084118;
    case 0x808411Au: goto L_808411A;
    case 0x808411Cu: goto L_808411C;
    case 0x808411Eu: goto L_808411E;
    case 0x8084120u: goto L_8084120;
    case 0x8084122u: goto L_8084122;
    case 0x8084124u: goto L_8084124;
    case 0x8084126u: goto L_8084126;
    case 0x8084128u: goto L_8084128;
    case 0x808412Au: goto L_808412A;
    case 0x808412Cu: goto L_808412C;
    case 0x808412Eu: goto L_808412E;
    case 0x8084130u: goto L_8084130;
    case 0x8084132u: goto L_8084132;
    case 0x8084134u: goto L_8084134;
    case 0x8084136u: goto L_8084136;
    case 0x8084138u: goto L_8084138;
    case 0x808413Au: goto L_808413A;
    case 0x808413Cu: goto L_808413C;
    case 0x808413Eu: goto L_808413E;
    case 0x8084140u: goto L_8084140;
    case 0x8084142u: goto L_8084142;
    case 0x8084144u: goto L_8084144;
    default: goto bad;
    }
L_80840F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80840FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80840FC: cyc -= 2; r14 = 0x8004100u;
L_80840FE: cyc -= 2; { u32 t = r14 + 524; r14 = 0x8084101u; pc = t & ~1u; goto out; }
L_8084100: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084102: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8084104: cyc -= 2; r1 = rd8(r0 + 0);
L_8084106: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8084108: cyc -= 2; r0 &= r1; NZ(r0);
L_808410A: cyc -= 2; CMP(r0, 0x0u);
L_808410C: cyc -= 2; if (fz) goto L_8084144;
L_808410E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8084110: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084112: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8084114: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8084116: cyc -= 2; r14 = 0x80A211Au;
L_8084118: cyc -= 2; { u32 t = r14 + 174; r14 = 0x808411Bu; pc = t & ~1u; goto out; }
L_808411A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808411C: cyc -= 2; CMP(r2, 0x0u);
L_808411E: cyc -= 2; if (fz) goto L_808413A;
L_8084120: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8084122: cyc -= 2; r0 = 0x811F250u;
L_8084124: cyc -= 2; ADDS(r1, r1, r0);
L_8084126: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8084128: cyc -= 2; r0 = ldrsb(r1 + r0);
L_808412A: cyc -= 2; r3 = ldr16(r2 + 46);
L_808412C: cyc -= 2; ADDS(r0, r0, r3);
L_808412E: cyc -= 2; w16(r2 + 46, r0);
L_8084130: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084132: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8084134: cyc -= 2; r1 = ldr16(r2 + 50);
L_8084136: cyc -= 2; ADDS(r0, r0, r1);
L_8084138: cyc -= 2; w16(r2 + 50, r0);
L_808413A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_808413C: cyc -= 2; CMP(r4, 0x3u);
L_808413E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8084110u; goto out; } goto L_8084110; }
L_8084140: cyc -= 2; r14 = 0x805E144u;
L_8084142: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8084145u; pc = t & ~1u; goto out; }
L_8084144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7094(void)
{
    REGS();
    switch (pc) {
    case 0x808414Cu: goto L_808414C;
    case 0x808414Eu: goto L_808414E;
    case 0x8084150u: goto L_8084150;
    case 0x8084152u: goto L_8084152;
    case 0x8084154u: goto L_8084154;
    case 0x8084156u: goto L_8084156;
    case 0x8084158u: goto L_8084158;
    case 0x808415Au: goto L_808415A;
    default: goto bad;
    }
L_808414C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808414E: cyc -= 2; r1 = ldr32(r0 + 52);
L_8084150: cyc -= 2; r2 = 0xFFFFC000u;
L_8084152: cyc -= 2; ADDS(r1, r1, r2);
L_8084154: cyc -= 2; w32(r0 + 52, r1);
L_8084156: cyc -= 2; r14 = 0x808315Au;
L_8084158: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x808415Bu; pc = t & ~1u; goto out; }
L_808415A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808415Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7095(void)
{
    REGS();
    switch (pc) {
    case 0x8084160u: goto L_8084160;
    case 0x8084162u: goto L_8084162;
    case 0x8084164u: goto L_8084164;
    case 0x8084166u: goto L_8084166;
    case 0x8084168u: goto L_8084168;
    case 0x808416Au: goto L_808416A;
    case 0x808416Cu: goto L_808416C;
    case 0x808416Eu: goto L_808416E;
    case 0x8084170u: goto L_8084170;
    default: goto bad;
    }
L_8084160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8084162: cyc -= 2; r1 = ldr32(r0 + 52);
L_8084164: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8084166: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_8084168: cyc -= 2; ADDS(r1, r1, r2);
L_808416A: cyc -= 2; w32(r0 + 52, r1);
L_808416C: cyc -= 2; r14 = 0x8083170u;
L_808416E: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x8084171u; pc = t & ~1u; goto out; }
L_8084170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7096(void)
{
    REGS();
    switch (pc) {
    case 0x8084174u: goto L_8084174;
    case 0x8084176u: goto L_8084176;
    case 0x8084178u: goto L_8084178;
    case 0x808417Au: goto L_808417A;
    case 0x808417Cu: goto L_808417C;
    case 0x808417Eu: goto L_808417E;
    case 0x8084180u: goto L_8084180;
    case 0x8084182u: goto L_8084182;
    case 0x8084184u: goto L_8084184;
    case 0x8084186u: goto L_8084186;
    case 0x8084188u: goto L_8084188;
    case 0x808418Au: goto L_808418A;
    case 0x808418Cu: goto L_808418C;
    case 0x808418Eu: goto L_808418E;
    case 0x8084190u: goto L_8084190;
    case 0x8084192u: goto L_8084192;
    case 0x8084194u: goto L_8084194;
    case 0x8084196u: goto L_8084196;
    case 0x8084198u: goto L_8084198;
    case 0x808419Au: goto L_808419A;
    case 0x808419Cu: goto L_808419C;
    case 0x808419Eu: goto L_808419E;
    case 0x80841A0u: goto L_80841A0;
    case 0x80841A2u: goto L_80841A2;
    case 0x80841A4u: goto L_80841A4;
    case 0x80841A6u: goto L_80841A6;
    default: goto bad;
    }
L_8084174: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084176: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084178: cyc -= 2; r14 = 0x800417Cu;
L_808417A: cyc -= 2; { u32 t = r14 + 400; r14 = 0x808417Du; pc = t & ~1u; goto out; }
L_808417C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808417E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8084180: cyc -= 2; r1 = rd8(r0 + 0);
L_8084182: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8084184: cyc -= 2; r0 &= r1; NZ(r0);
L_8084186: cyc -= 2; CMP(r0, 0x0u);
L_8084188: cyc -= 2; if (!fz) goto L_8084192;
L_808418A: cyc -= 2; r0 = ldr32(r4 + 84);
L_808418C: cyc -= 2; r0 = ldr32(r0 + 4);
L_808418E: cyc -= 2; CMP(r0, 0x0u);
L_8084190: cyc -= 2; if (!fz) goto L_8084196;
L_8084192: cyc -= 2; r14 = 0x805E196u;
L_8084194: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8084197u; pc = t & ~1u; goto out; }
L_8084196: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8084198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808419A: cyc -= 2; r1 = ldr32(r0 + 52);
L_808419C: cyc -= 2; r2 = 0xFFFFE000u;
L_808419E: cyc -= 2; ADDS(r1, r1, r2);
L_80841A0: cyc -= 2; w32(r0 + 52, r1);
L_80841A2: cyc -= 2; r14 = 0x80831A6u;
L_80841A4: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80841A7u; pc = t & ~1u; goto out; }
L_80841A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80841A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7097(void)
{
    REGS();
    switch (pc) {
    case 0x80841ACu: goto L_80841AC;
    case 0x80841AEu: goto L_80841AE;
    case 0x80841B0u: goto L_80841B0;
    case 0x80841B2u: goto L_80841B2;
    case 0x80841B4u: goto L_80841B4;
    case 0x80841B6u: goto L_80841B6;
    case 0x80841B8u: goto L_80841B8;
    case 0x80841BAu: goto L_80841BA;
    case 0x80841BCu: goto L_80841BC;
    case 0x80841BEu: goto L_80841BE;
    case 0x80841C0u: goto L_80841C0;
    case 0x80841C2u: goto L_80841C2;
    case 0x80841C4u: goto L_80841C4;
    case 0x80841C6u: goto L_80841C6;
    case 0x80841C8u: goto L_80841C8;
    case 0x80841CAu: goto L_80841CA;
    case 0x80841CCu: goto L_80841CC;
    case 0x80841CEu: goto L_80841CE;
    case 0x80841D0u: goto L_80841D0;
    case 0x80841D2u: goto L_80841D2;
    case 0x80841D4u: goto L_80841D4;
    case 0x80841D6u: goto L_80841D6;
    case 0x80841D8u: goto L_80841D8;
    case 0x80841DAu: goto L_80841DA;
    case 0x80841DCu: goto L_80841DC;
    case 0x80841DEu: goto L_80841DE;
    case 0x80841E0u: goto L_80841E0;
    case 0x80841E2u: goto L_80841E2;
    case 0x80841E4u: goto L_80841E4;
    case 0x80841E6u: goto L_80841E6;
    case 0x80841E8u: goto L_80841E8;
    case 0x80841EAu: goto L_80841EA;
    case 0x80841ECu: goto L_80841EC;
    default: goto bad;
    }
L_80841AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80841AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80841B0: cyc -= 2; r14 = 0x806E1B4u;
L_80841B2: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80841B5u; pc = t & ~1u; goto out; }
L_80841B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80841B6: cyc -= 2; r14 = 0x80831BAu;
L_80841B8: cyc -= 2; { u32 t = r14 + 3582; r14 = 0x80841BBu; pc = t & ~1u; goto out; }
L_80841BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80841BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80841BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80841C0: cyc -= 2; r0 = 0x3000BF0u;
L_80841C2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80841C4: cyc -= 2; CMP(r0, 0x1u);
L_80841C6: cyc -= 2; if (!fz) goto L_80841CC;
L_80841C8: cyc -= 2; r14 = 0x805E1CCu;
L_80841CA: cyc -= 2; { u32 t = r14 + 60; r14 = 0x80841CDu; pc = t & ~1u; goto out; }
L_80841CC: cyc -= 2; r4 = 0x3001160u;
L_80841CE: cyc -= 2; r3 = 0xFFFD0000u;
L_80841D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80841D2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80841D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80841D6: cyc -= 2; r14 = 0x806F1DAu;
L_80841D8: cyc -= 2; { u32 t = r14 + 686; r14 = 0x80841DBu; pc = t & ~1u; goto out; }
L_80841DA: cyc -= 2; r0 = 0xFFFDu;
L_80841DC: cyc -= 2; w16(r5 + 54, r0);
L_80841DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80841E0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80841E2: cyc -= 2; r14 = 0x806F1E6u;
L_80841E4: cyc -= 2; { u32 t = r14 + 778; r14 = 0x80841E7u; pc = t & ~1u; goto out; }
L_80841E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80841E8: cyc -= 2; r14 = 0x80831ECu;
L_80841EA: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x80841EDu; pc = t & ~1u; goto out; }
L_80841EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80841EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7098(void)
{
    REGS();
    switch (pc) {
    case 0x8084200u: goto L_8084200;
    case 0x8084202u: goto L_8084202;
    case 0x8084204u: goto L_8084204;
    case 0x8084206u: goto L_8084206;
    case 0x8084208u: goto L_8084208;
    case 0x808420Au: goto L_808420A;
    case 0x808420Cu: goto L_808420C;
    case 0x808420Eu: goto L_808420E;
    case 0x8084210u: goto L_8084210;
    default: goto bad;
    }
L_8084200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8084202: cyc -= 2; r2 = 0x811FCA8u;
L_8084204: cyc -= 2; r1 = rd8(r0 + 12);
L_8084206: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8084208: cyc -= 2; ADDS(r1, r1, r2);
L_808420A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808420C: cyc -= 2; r14 = 0x8000210u;
L_808420E: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x8084211u; pc = t & ~1u; goto out; }
L_8084210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7099(void)
{
    REGS();
    switch (pc) {
    case 0x8084218u: goto L_8084218;
    case 0x808421Au: goto L_808421A;
    case 0x808421Cu: goto L_808421C;
    case 0x808421Eu: goto L_808421E;
    case 0x8084220u: goto L_8084220;
    case 0x8084222u: goto L_8084222;
    case 0x8084224u: goto L_8084224;
    case 0x8084226u: goto L_8084226;
    case 0x8084228u: goto L_8084228;
    case 0x808422Au: goto L_808422A;
    case 0x808422Cu: goto L_808422C;
    case 0x808422Eu: goto L_808422E;
    case 0x8084230u: goto L_8084230;
    case 0x8084232u: goto L_8084232;
    case 0x8084234u: goto L_8084234;
    case 0x8084236u: goto L_8084236;
    case 0x8084238u: goto L_8084238;
    case 0x808423Au: goto L_808423A;
    case 0x808423Cu: goto L_808423C;
    case 0x808423Eu: goto L_808423E;
    case 0x8084240u: goto L_8084240;
    case 0x8084242u: goto L_8084242;
    case 0x8084244u: goto L_8084244;
    case 0x8084246u: goto L_8084246;
    case 0x8084248u: goto L_8084248;
    case 0x808424Au: goto L_808424A;
    case 0x808424Cu: goto L_808424C;
    case 0x808424Eu: goto L_808424E;
    case 0x8084250u: goto L_8084250;
    case 0x8084252u: goto L_8084252;
    case 0x8084254u: goto L_8084254;
    case 0x8084256u: goto L_8084256;
    case 0x8084258u: goto L_8084258;
    case 0x808425Au: goto L_808425A;
    case 0x808425Cu: goto L_808425C;
    case 0x808425Eu: goto L_808425E;
    case 0x8084260u: goto L_8084260;
    case 0x8084262u: goto L_8084262;
    case 0x8084264u: goto L_8084264;
    case 0x8084266u: goto L_8084266;
    case 0x8084268u: goto L_8084268;
    case 0x808426Au: goto L_808426A;
    case 0x808426Cu: goto L_808426C;
    case 0x808426Eu: goto L_808426E;
    case 0x8084270u: goto L_8084270;
    case 0x8084272u: goto L_8084272;
    case 0x8084274u: goto L_8084274;
    case 0x8084276u: goto L_8084276;
    case 0x8084278u: goto L_8084278;
    case 0x808427Au: goto L_808427A;
    case 0x808427Cu: goto L_808427C;
    case 0x808427Eu: goto L_808427E;
    case 0x8084280u: goto L_8084280;
    case 0x8084282u: goto L_8084282;
    case 0x8084284u: goto L_8084284;
    case 0x8084286u: goto L_8084286;
    case 0x8084288u: goto L_8084288;
    case 0x808428Au: goto L_808428A;
    case 0x808428Cu: goto L_808428C;
    case 0x808428Eu: goto L_808428E;
    case 0x8084290u: goto L_8084290;
    case 0x8084292u: goto L_8084292;
    case 0x8084294u: goto L_8084294;
    case 0x8084296u: goto L_8084296;
    case 0x8084298u: goto L_8084298;
    default: goto bad;
    }
L_8084218: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808421A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808421C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808421E: cyc -= 2; w8(r4 + 12, r0);
L_8084220: cyc -= 2; r1 = rd8(r4 + 25);
L_8084222: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8084224: cyc -= 2; r0 &= r1; NZ(r0);
L_8084226: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8084228: cyc -= 2; r0 |= r1; NZ(r0);
L_808422A: cyc -= 2; w8(r4 + 25, r0);
L_808422C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808422E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8084230: cyc -= 2; r1 = rd8(r2 + 0);
L_8084232: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8084234: cyc -= 2; SUBS(r0, 0u, r0);
L_8084236: cyc -= 2; r0 &= r1; NZ(r0);
L_8084238: cyc -= 2; r1 = 0x4u; NZ(r1);
L_808423A: cyc -= 2; r0 |= r1; NZ(r0);
L_808423C: cyc -= 2; w8(r2 + 0, r0);
L_808423E: cyc -= 2; r2 = ldr16(r4 + 46);
L_8084240: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8084242: cyc -= 2; SUBS(r1, 0u, r1);
L_8084244: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8084246: cyc -= 2; r0 &= r2; NZ(r0);
L_8084248: cyc -= 2; r2 = 0x8u; NZ(r2);
L_808424A: cyc -= 2; r0 |= r2; NZ(r0);
L_808424C: cyc -= 2; w16(r4 + 46, r0);
L_808424E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8084250: cyc -= 2; r1 &= r0; NZ(r1);
L_8084252: cyc -= 2; r1 |= r2; NZ(r1);
L_8084254: cyc -= 2; w16(r4 + 50, r1);
L_8084256: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8084258: cyc -= 2; r1 = ldrsh(r4 + r0);
L_808425A: cyc -= 2; r2 = 0x3000BF0u;
L_808425C: cyc -= 2; r0 = ldr16(r2 + 6);
L_808425E: cyc -= 2; SUBS(r1, r1, r0);
L_8084260: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8084262: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8084264: cyc -= 2; r1 &= r3; NZ(r1);
L_8084266: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8084268: cyc -= 2; r0 = ldrsh(r4 + r5);
L_808426A: cyc -= 2; r2 = ldr16(r2 + 8);
L_808426C: cyc -= 2; SUBS(r0, r0, r2);
L_808426E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8084270: cyc -= 2; r0 &= r3; NZ(r0);
L_8084272: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8084274: cyc -= 2; r1 |= r0; NZ(r1);
L_8084276: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8084278: cyc -= 2; ADDS(r5, r5, 0x74u);
L_808427A: cyc -= 2; w16(r5 + 0, r1);
L_808427C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808427E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8084280: cyc -= 2; r14 = 0x8004284u;
L_8084282: cyc -= 2; { u32 t = r14 + 116; r14 = 0x8084285u; pc = t & ~1u; goto out; }
L_8084284: cyc -= 2; r0 = 0x4016u;
L_8084286: cyc -= 2; r1 = ldr16(r5 + 0);
L_8084288: cyc -= 2; ADDS(r4, r4, 0x38u);
L_808428A: cyc -= 2; r2 = rd8(r4 + 0);
L_808428C: cyc -= 2; r14 = 0x7FFF290u;
L_808428E: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x8084291u; pc = t & ~1u; goto out; }
L_8084290: cyc -= 2; r0 = 0x89u; NZ(r0);
L_8084292: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8084294: cyc -= 2; r14 = 0x80A2298u;
L_8084296: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8084299u; pc = t & ~1u; goto out; }
L_8084298: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808429Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7100(void)
{
    REGS();
    switch (pc) {
    case 0x80842A4u: goto L_80842A4;
    case 0x80842A6u: goto L_80842A6;
    case 0x80842A8u: goto L_80842A8;
    case 0x80842AAu: goto L_80842AA;
    case 0x80842ACu: goto L_80842AC;
    case 0x80842AEu: goto L_80842AE;
    case 0x80842B0u: goto L_80842B0;
    case 0x80842B2u: goto L_80842B2;
    case 0x80842B4u: goto L_80842B4;
    case 0x80842B6u: goto L_80842B6;
    case 0x80842B8u: goto L_80842B8;
    case 0x80842BAu: goto L_80842BA;
    case 0x80842BCu: goto L_80842BC;
    case 0x80842BEu: goto L_80842BE;
    case 0x80842C0u: goto L_80842C0;
    case 0x80842C2u: goto L_80842C2;
    case 0x80842C4u: goto L_80842C4;
    case 0x80842C6u: goto L_80842C6;
    case 0x80842C8u: goto L_80842C8;
    case 0x80842CAu: goto L_80842CA;
    case 0x80842CCu: goto L_80842CC;
    case 0x80842CEu: goto L_80842CE;
    case 0x80842D0u: goto L_80842D0;
    case 0x80842D2u: goto L_80842D2;
    case 0x80842D4u: goto L_80842D4;
    case 0x80842D6u: goto L_80842D6;
    case 0x80842D8u: goto L_80842D8;
    case 0x80842DAu: goto L_80842DA;
    case 0x80842DCu: goto L_80842DC;
    case 0x80842DEu: goto L_80842DE;
    case 0x80842E0u: goto L_80842E0;
    case 0x80842E2u: goto L_80842E2;
    case 0x80842E4u: goto L_80842E4;
    case 0x80842E6u: goto L_80842E6;
    case 0x80842E8u: goto L_80842E8;
    case 0x80842EAu: goto L_80842EA;
    case 0x80842ECu: goto L_80842EC;
    case 0x80842EEu: goto L_80842EE;
    case 0x80842F0u: goto L_80842F0;
    case 0x80842F2u: goto L_80842F2;
    case 0x80842F4u: goto L_80842F4;
    case 0x80842F6u: goto L_80842F6;
    case 0x80842F8u: goto L_80842F8;
    case 0x80842FAu: goto L_80842FA;
    case 0x80842FCu: goto L_80842FC;
    case 0x80842FEu: goto L_80842FE;
    case 0x8084300u: goto L_8084300;
    case 0x8084302u: goto L_8084302;
    case 0x8084304u: goto L_8084304;
    case 0x8084306u: goto L_8084306;
    case 0x8084308u: goto L_8084308;
    case 0x808430Au: goto L_808430A;
    case 0x808430Cu: goto L_808430C;
    case 0x808430Eu: goto L_808430E;
    case 0x8084310u: goto L_8084310;
    case 0x8084312u: goto L_8084312;
    case 0x8084314u: goto L_8084314;
    case 0x8084316u: goto L_8084316;
    case 0x8084318u: goto L_8084318;
    case 0x808431Au: goto L_808431A;
    case 0x808431Cu: goto L_808431C;
    case 0x808431Eu: goto L_808431E;
    case 0x8084320u: goto L_8084320;
    case 0x8084322u: goto L_8084322;
    case 0x8084324u: goto L_8084324;
    case 0x8084326u: goto L_8084326;
    case 0x8084328u: goto L_8084328;
    case 0x808432Au: goto L_808432A;
    case 0x808432Cu: goto L_808432C;
    case 0x808432Eu: goto L_808432E;
    case 0x8084330u: goto L_8084330;
    case 0x8084332u: goto L_8084332;
    case 0x8084334u: goto L_8084334;
    case 0x8084336u: goto L_8084336;
    case 0x8084338u: goto L_8084338;
    case 0x808433Au: goto L_808433A;
    case 0x808433Cu: goto L_808433C;
    case 0x808433Eu: goto L_808433E;
    case 0x8084340u: goto L_8084340;
    case 0x8084342u: goto L_8084342;
    case 0x8084344u: goto L_8084344;
    case 0x8084346u: goto L_8084346;
    case 0x8084348u: goto L_8084348;
    case 0x808434Au: goto L_808434A;
    case 0x808434Cu: goto L_808434C;
    case 0x808434Eu: goto L_808434E;
    case 0x8084350u: goto L_8084350;
    case 0x8084352u: goto L_8084352;
    case 0x8084354u: goto L_8084354;
    case 0x8084356u: goto L_8084356;
    case 0x8084358u: goto L_8084358;
    default: goto bad;
    }
L_80842A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80842A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80842A8: cyc -= 2; r0 = 0x3003F80u;
L_80842AA: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_80842AC: cyc -= 2; r0 = rd8(r0 + 0);
L_80842AE: cyc -= 2; CMP(r0, 0x5u);
L_80842B0: cyc -= 2; if (!fz) { pc = 0x8084370u; goto out; }
L_80842B2: cyc -= 2; r1 = rd8(r4 + 24);
L_80842B4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80842B6: cyc -= 2; SUBS(r0, 0u, r0);
L_80842B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80842BA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80842BC: cyc -= 2; r0 |= r1; NZ(r0);
L_80842BE: cyc -= 2; w8(r4 + 24, r0);
L_80842C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80842C2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80842C4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80842C6: cyc -= 2; w8(r0 + 0, r5);
L_80842C8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80842CA: cyc -= 2; w8(r4 + 12, r0);
L_80842CC: cyc -= 2; r1 = rd8(r4 + 17);
L_80842CE: cyc -= 2; SUBS(r0, r0, 0x12u);
L_80842D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80842D2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80842D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80842D6: cyc -= 2; w8(r4 + 17, r0);
L_80842D8: cyc -= 2; r0 = 0x811FCBCu;
L_80842DA: cyc -= 2; w32(r4 + 72, r0);
L_80842DC: cyc -= 2; r1 = rd8(r4 + 10);
L_80842DE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80842E0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80842E2: cyc -= 2; SUBS(r0, r0, r1);
L_80842E4: cyc -= 2; w8(r4 + 15, r0);
L_80842E6: cyc -= 2; r2 = 0x3001160u;
L_80842E8: cyc -= 2; r0 = ldr16(r4 + 46);
L_80842EA: cyc -= 2; r1 = ldr16(r2 + 46);
L_80842EC: cyc -= 2; SUBS(r0, r0, r1);
L_80842EE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80842F0: cyc -= 2; ADDS(r3, r3, 0x78u);
L_80842F2: cyc -= 2; w16(r3 + 0, r0);
L_80842F4: cyc -= 2; r1 = ldr16(r4 + 50);
L_80842F6: cyc -= 2; r0 = ldr16(r2 + 50);
L_80842F8: cyc -= 2; SUBS(r1, r1, r0);
L_80842FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80842FC: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80842FE: cyc -= 2; w16(r0 + 0, r1);
L_8084300: cyc -= 2; r0 = ldr16(r3 + 0);
L_8084302: cyc -= 2; CMP(r0, 0x0u);
L_8084304: cyc -= 2; if (fz) goto L_8084318;
L_8084306: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8084308: cyc -= 2; CMP(r0, 0x0u);
L_808430A: cyc -= 2; if (fz) goto L_8084318;
L_808430C: cyc -= 2; r0 = 0x3004040u;
L_808430E: cyc -= 2; r1 = rd8(r4 + 10);
L_8084310: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8084312: cyc -= 2; ADDS(r1, r1, r0);
L_8084314: cyc -= 2; r0 = ldr32(r1 + 0);
L_8084316: cyc -= 2; w32(r0 + 112, r5);
L_8084318: cyc -= 2; r0 = 0x315u;
L_808431A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808431C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808431E: cyc -= 2; r1 = ldr16(r1 + 0);
L_8084320: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8084322: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8084324: cyc -= 2; r2 = rd8(r2 + 0);
L_8084326: cyc -= 2; r14 = 0x7FFF32Au;
L_8084328: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x808432Bu; pc = t & ~1u; goto out; }
L_808432A: cyc -= 2; r1 = rd8(r4 + 10);
L_808432C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_808432E: cyc -= 2; r0 = 0x3003F80u;
L_8084330: cyc -= 2; r0 = ldr32(r0 + 44);
L_8084332: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8084334: cyc -= 2; r3 = rd8(r0 + 0);
L_8084336: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084338: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808433A: cyc -= 2; r14 = 0x807733Eu;
L_808433C: cyc -= 2; { u32 t = r14 + 998; r14 = 0x808433Fu; pc = t & ~1u; goto out; }
L_808433E: cyc -= 2; w32(r4 + 84, r0);
L_8084340: cyc -= 2; CMP(r0, 0x0u);
L_8084342: cyc -= 2; if (fz) goto L_8084346;
L_8084344: cyc -= 2; w32(r0 + 80, r4);
L_8084346: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084348: cyc -= 2; r14 = 0x801734Cu;
L_808434A: cyc -= 2; { u32 t = r14 + 856; r14 = 0x808434Du; pc = t & ~1u; goto out; }
L_808434C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808434E: cyc -= 2; r14 = 0x806F352u;
L_8084350: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8084353u; pc = t & ~1u; goto out; }
L_8084352: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084354: cyc -= 2; r14 = 0x8084358u;
L_8084356: cyc -= 2; { u32 t = r14 + 92; r14 = 0x8084359u; pc = t & ~1u; goto out; }
L_8084358: cyc -= 2; { pc = 0x80843B2u; goto out; }
    pc = 0x808435Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7101(void)
{
    REGS();
    switch (pc) {
    case 0x8084370u: goto L_8084370;
    case 0x8084372u: goto L_8084372;
    case 0x8084374u: goto L_8084374;
    case 0x8084376u: goto L_8084376;
    case 0x8084378u: goto L_8084378;
    case 0x808437Au: goto L_808437A;
    case 0x808437Cu: goto L_808437C;
    case 0x808437Eu: goto L_808437E;
    case 0x8084380u: goto L_8084380;
    case 0x8084382u: goto L_8084382;
    case 0x8084384u: goto L_8084384;
    case 0x8084386u: goto L_8084386;
    case 0x8084388u: goto L_8084388;
    case 0x808438Au: goto L_808438A;
    case 0x808438Cu: goto L_808438C;
    case 0x808438Eu: goto L_808438E;
    case 0x8084390u: goto L_8084390;
    case 0x8084392u: goto L_8084392;
    case 0x8084394u: goto L_8084394;
    case 0x8084396u: goto L_8084396;
    default: goto bad;
    }
L_8084370: cyc -= 2; CMP(r0, 0x4u);
L_8084372: cyc -= 2; if (fz) { pc = 0x80843A0u; goto out; }
L_8084374: cyc -= 2; r0 = 0x315u;
L_8084376: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084378: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808437A: cyc -= 2; r1 = ldr16(r1 + 0);
L_808437C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_808437E: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8084380: cyc -= 2; r2 = rd8(r2 + 0);
L_8084382: cyc -= 2; r14 = 0x7FFF386u;
L_8084384: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x8084387u; pc = t & ~1u; goto out; }
L_8084386: cyc -= 2; r1 = 0x3004040u;
L_8084388: cyc -= 2; r0 = rd8(r4 + 10);
L_808438A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808438C: cyc -= 2; ADDS(r0, r0, r1);
L_808438E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8084390: cyc -= 2; w32(r0 + 0, r1);
L_8084392: cyc -= 2; r14 = 0x805D396u;
L_8084394: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8084397u; pc = t & ~1u; goto out; }
L_8084396: cyc -= 2; { pc = 0x80843B2u; goto out; }
    pc = 0x8084398u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7102(void)
{
    REGS();
    switch (pc) {
    case 0x80843A0u: goto L_80843A0;
    case 0x80843A2u: goto L_80843A2;
    case 0x80843A4u: goto L_80843A4;
    case 0x80843A6u: goto L_80843A6;
    case 0x80843A8u: goto L_80843A8;
    case 0x80843AAu: goto L_80843AA;
    case 0x80843ACu: goto L_80843AC;
    case 0x80843AEu: goto L_80843AE;
    case 0x80843B0u: goto L_80843B0;
    case 0x80843B2u: goto L_80843B2;
    case 0x80843B4u: goto L_80843B4;
    case 0x80843B6u: goto L_80843B6;
    case 0x80843B8u: goto L_80843B8;
    case 0x80843BAu: goto L_80843BA;
    case 0x80843BCu: goto L_80843BC;
    case 0x80843BEu: goto L_80843BE;
    case 0x80843C0u: goto L_80843C0;
    case 0x80843C2u: goto L_80843C2;
    case 0x80843C4u: goto L_80843C4;
    case 0x80843C6u: goto L_80843C6;
    case 0x80843C8u: goto L_80843C8;
    case 0x80843CAu: goto L_80843CA;
    case 0x80843CCu: goto L_80843CC;
    case 0x80843CEu: goto L_80843CE;
    case 0x80843D0u: goto L_80843D0;
    case 0x80843D2u: goto L_80843D2;
    case 0x80843D4u: goto L_80843D4;
    case 0x80843D6u: goto L_80843D6;
    case 0x80843D8u: goto L_80843D8;
    case 0x80843DAu: goto L_80843DA;
    case 0x80843DCu: goto L_80843DC;
    case 0x80843DEu: goto L_80843DE;
    case 0x80843E0u: goto L_80843E0;
    case 0x80843E2u: goto L_80843E2;
    case 0x80843E4u: goto L_80843E4;
    case 0x80843E6u: goto L_80843E6;
    case 0x80843E8u: goto L_80843E8;
    case 0x80843EAu: goto L_80843EA;
    case 0x80843ECu: goto L_80843EC;
    case 0x80843EEu: goto L_80843EE;
    case 0x80843F0u: goto L_80843F0;
    case 0x80843F2u: goto L_80843F2;
    case 0x80843F4u: goto L_80843F4;
    case 0x80843F6u: goto L_80843F6;
    case 0x80843F8u: goto L_80843F8;
    case 0x80843FAu: goto L_80843FA;
    case 0x80843FCu: goto L_80843FC;
    case 0x80843FEu: goto L_80843FE;
    case 0x8084400u: goto L_8084400;
    case 0x8084402u: goto L_8084402;
    case 0x8084404u: goto L_8084404;
    case 0x8084406u: goto L_8084406;
    case 0x8084408u: goto L_8084408;
    case 0x808440Au: goto L_808440A;
    case 0x808440Cu: goto L_808440C;
    case 0x808440Eu: goto L_808440E;
    case 0x8084410u: goto L_8084410;
    case 0x8084412u: goto L_8084412;
    case 0x8084414u: goto L_8084414;
    case 0x8084416u: goto L_8084416;
    default: goto bad;
    }
L_80843A0: cyc -= 2; r2 = rd8(r4 + 24);
L_80843A2: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80843A4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80843A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80843A8: cyc -= 2; r1 ^= r0; NZ(r1);
L_80843AA: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80843AC: cyc -= 2; r0 &= r2; NZ(r0);
L_80843AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80843B0: cyc -= 2; w8(r4 + 24, r0);
L_80843B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80843B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80843B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80843B8: cyc -= 2; r0 = rd8(r4 + 15);
L_80843BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80843BC: cyc -= 2; CMP(r1, 0x1u);
L_80843BE: cyc -= 2; if (!fz) goto L_80843CA;
L_80843C0: cyc -= 2; r0 = 0x76u; NZ(r0);
L_80843C2: cyc -= 2; r14 = 0x80A23C6u;
L_80843C4: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x80843C7u; pc = t & ~1u; goto out; }
L_80843C6: cyc -= 2; r0 = rd8(r4 + 15);
L_80843C8: cyc -= 2; goto L_80843CE;
L_80843CA: cyc -= 2; CMP(r1, 0x0u);
L_80843CC: cyc -= 2; if (fz) goto L_80843D2;
L_80843CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80843D0: cyc -= 2; w8(r4 + 15, r0);
L_80843D2: cyc -= 2; r2 = 0x3003F80u;
L_80843D4: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80843D6: cyc -= 2; ADDS(r3, r3, 0xA0u);
L_80843D8: cyc -= 2; r0 = rd8(r3 + 0);
L_80843DA: cyc -= 2; CMP(r0, 0x5u);
L_80843DC: cyc -= 2; if (fz) goto L_80843E0;
L_80843DE: cyc -= 2; { pc = 0x80844D4u; goto out; }
L_80843E0: cyc -= 2; r0 = 0x3004040u;
L_80843E2: cyc -= 2; r1 = rd8(r4 + 10);
L_80843E4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80843E6: cyc -= 2; ADDS(r1, r1, r0);
L_80843E8: cyc -= 2; r0 = ldr32(r1 + 0);
L_80843EA: cyc -= 2; CMP(r0, 0x0u);
L_80843EC: cyc -= 2; if (fz) { pc = 0x80844D4u; goto out; }
L_80843EE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80843F0: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_80843F2: cyc -= 2; r0 = rd8(r0 + 0);
L_80843F4: cyc -= 2; CMP(r0, 0x13u);
L_80843F6: cyc -= 2; if (fz) { pc = 0x80844D4u; goto out; }
L_80843F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80843FA: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80843FC: cyc -= 2; r0 = rd8(r0 + 0);
L_80843FE: cyc -= 2; CMP(r0, 0x0u);
L_8084400: cyc -= 2; if (fz) { pc = 0x80844D4u; goto out; }
L_8084402: cyc -= 2; r5 = 0x3001160u;
L_8084404: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084406: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8084408: cyc -= 2; r0 = rd8(r0 + 0);
L_808440A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808440C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808440E: cyc -= 2; CMP(r0, 0x0u);
L_8084410: cyc -= 2; if (fz || fn != fv) { pc = 0x8084424u; goto out; }
L_8084412: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084414: cyc -= 2; w8(r3 + 0, r0);
L_8084416: cyc -= 2; { pc = 0x80844D4u; goto out; }
    pc = 0x8084418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7103(void)
{
    REGS();
    switch (pc) {
    case 0x8084424u: goto L_8084424;
    case 0x8084426u: goto L_8084426;
    case 0x8084428u: goto L_8084428;
    case 0x808442Au: goto L_808442A;
    case 0x808442Cu: goto L_808442C;
    case 0x808442Eu: goto L_808442E;
    case 0x8084430u: goto L_8084430;
    case 0x8084432u: goto L_8084432;
    case 0x8084434u: goto L_8084434;
    case 0x8084436u: goto L_8084436;
    case 0x8084438u: goto L_8084438;
    case 0x808443Au: goto L_808443A;
    case 0x808443Cu: goto L_808443C;
    case 0x808443Eu: goto L_808443E;
    case 0x8084440u: goto L_8084440;
    case 0x8084442u: goto L_8084442;
    case 0x8084444u: goto L_8084444;
    case 0x8084446u: goto L_8084446;
    case 0x8084448u: goto L_8084448;
    case 0x808444Au: goto L_808444A;
    case 0x808444Cu: goto L_808444C;
    case 0x808444Eu: goto L_808444E;
    case 0x8084450u: goto L_8084450;
    case 0x8084452u: goto L_8084452;
    case 0x8084454u: goto L_8084454;
    case 0x8084456u: goto L_8084456;
    case 0x8084458u: goto L_8084458;
    case 0x808445Au: goto L_808445A;
    case 0x808445Cu: goto L_808445C;
    case 0x808445Eu: goto L_808445E;
    case 0x8084460u: goto L_8084460;
    case 0x8084462u: goto L_8084462;
    case 0x8084464u: goto L_8084464;
    case 0x8084466u: goto L_8084466;
    case 0x8084468u: goto L_8084468;
    case 0x808446Au: goto L_808446A;
    case 0x808446Cu: goto L_808446C;
    case 0x808446Eu: goto L_808446E;
    case 0x8084470u: goto L_8084470;
    case 0x8084472u: goto L_8084472;
    case 0x8084474u: goto L_8084474;
    case 0x8084476u: goto L_8084476;
    case 0x8084478u: goto L_8084478;
    case 0x808447Au: goto L_808447A;
    case 0x808447Cu: goto L_808447C;
    case 0x808447Eu: goto L_808447E;
    case 0x8084480u: goto L_8084480;
    case 0x8084482u: goto L_8084482;
    case 0x8084484u: goto L_8084484;
    case 0x8084486u: goto L_8084486;
    case 0x8084488u: goto L_8084488;
    case 0x808448Au: goto L_808448A;
    case 0x808448Cu: goto L_808448C;
    case 0x808448Eu: goto L_808448E;
    case 0x8084490u: goto L_8084490;
    case 0x8084492u: goto L_8084492;
    default: goto bad;
    }
L_8084424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084426: cyc -= 2; r14 = 0x7FFF42Au;
L_8084428: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x808442Bu; pc = t & ~1u; goto out; }
L_808442A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808442C: cyc -= 2; r14 = 0x8084430u;
L_808442E: cyc -= 2; { u32 t = r14 + 200; r14 = 0x8084431u; pc = t & ~1u; goto out; }
L_8084430: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084432: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8084434: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084436: cyc -= 2; r1 = ldr16(r5 + 46);
L_8084438: cyc -= 2; ADDS(r0, r0, r1);
L_808443A: cyc -= 2; w16(r4 + 46, r0);
L_808443C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808443E: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8084440: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084442: cyc -= 2; r5 = ldr16(r5 + 50);
L_8084444: cyc -= 2; ADDS(r0, r0, r5);
L_8084446: cyc -= 2; w16(r4 + 50, r0);
L_8084448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808444A: cyc -= 2; r14 = 0x808444Eu;
L_808444C: cyc -= 2; { u32 t = r14 + 570; r14 = 0x808444Fu; pc = t & ~1u; goto out; }
L_808444E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084450: cyc -= 2; r14 = 0x8008454u;
L_8084452: cyc -= 2; { u32 t = r14 + 500; r14 = 0x8084455u; pc = t & ~1u; goto out; }
L_8084454: cyc -= 2; r2 = ldr16(r4 + 42);
L_8084456: cyc -= 2; r1 = 0x6666u;
L_8084458: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808445A: cyc -= 2; r0 &= r2; NZ(r0);
L_808445C: cyc -= 2; CMP(r0, r1);
L_808445E: cyc -= 2; if (fz) { pc = 0x80844C6u; goto out; }
L_8084460: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8084462: cyc -= 2; r5 = 0x811FCB4u;
L_8084464: cyc -= 2; r1 = ldr16(r5 + 0);
L_8084466: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8084468: cyc -= 2; r0 &= r2; NZ(r0);
L_808446A: cyc -= 2; CMP(r1, r0);
L_808446C: cyc -= 2; if (fz) goto L_8084482;
L_808446E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8084470: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8084472: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8084474: cyc -= 2; CMP(r3, 0x3u);
L_8084476: cyc -= 2; if (fc && !fz) goto L_8084482;
L_8084478: cyc -= 2; r1 = ldr16(r2 + 0);
L_808447A: cyc -= 2; r0 = ldr16(r4 + 42);
L_808447C: cyc -= 2; r0 &= r1; NZ(r0);
L_808447E: cyc -= 2; CMP(r1, r0);
L_8084480: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8084470u; goto out; } goto L_8084470; }
L_8084482: cyc -= 2; CMP(r3, 0x4u);
L_8084484: cyc -= 2; if (!fz) { pc = 0x808449Cu; goto out; }
L_8084486: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8084488: cyc -= 2; w8(r4 + 14, r0);
L_808448A: cyc -= 2; r1 = rd8(r4 + 24);
L_808448C: cyc -= 2; SUBS(r0, r0, 0x4u);
L_808448E: cyc -= 2; r0 &= r1; NZ(r0);
L_8084490: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8084492: cyc -= 2; { pc = 0x80844BAu; goto out; }
    pc = 0x8084494u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7104(void)
{
    REGS();
    switch (pc) {
    case 0x808449Cu: goto L_808449C;
    case 0x808449Eu: goto L_808449E;
    case 0x80844A0u: goto L_80844A0;
    case 0x80844A2u: goto L_80844A2;
    case 0x80844A4u: goto L_80844A4;
    case 0x80844A6u: goto L_80844A6;
    case 0x80844A8u: goto L_80844A8;
    case 0x80844AAu: goto L_80844AA;
    case 0x80844ACu: goto L_80844AC;
    case 0x80844AEu: goto L_80844AE;
    case 0x80844B0u: goto L_80844B0;
    case 0x80844B2u: goto L_80844B2;
    case 0x80844B4u: goto L_80844B4;
    case 0x80844B6u: goto L_80844B6;
    case 0x80844B8u: goto L_80844B8;
    case 0x80844BAu: goto L_80844BA;
    case 0x80844BCu: goto L_80844BC;
    case 0x80844BEu: goto L_80844BE;
    case 0x80844C0u: goto L_80844C0;
    case 0x80844C2u: goto L_80844C2;
    case 0x80844C4u: goto L_80844C4;
    case 0x80844C6u: goto L_80844C6;
    case 0x80844C8u: goto L_80844C8;
    case 0x80844CAu: goto L_80844CA;
    case 0x80844CCu: goto L_80844CC;
    case 0x80844CEu: goto L_80844CE;
    default: goto bad;
    }
L_808449C: cyc -= 2; r0 = rd8(r4 + 14);
L_808449E: cyc -= 2; CMP(r0, 0x0u);
L_80844A0: cyc -= 2; if (fz) goto L_80844C0;
L_80844A2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80844A4: cyc -= 2; w8(r4 + 14, r0);
L_80844A6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80844A8: cyc -= 2; CMP(r0, 0x0u);
L_80844AA: cyc -= 2; if (fz) goto L_80844C6;
L_80844AC: cyc -= 2; r2 = rd8(r4 + 24);
L_80844AE: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80844B0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80844B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80844B4: cyc -= 2; r1 ^= r0; NZ(r1);
L_80844B6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80844B8: cyc -= 2; r0 &= r2; NZ(r0);
L_80844BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80844BC: cyc -= 2; w8(r4 + 24, r0);
L_80844BE: cyc -= 2; { pc = 0x80844F2u; goto out; }
L_80844C0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80844C2: cyc -= 2; w8(r4 + 14, r0);
L_80844C4: cyc -= 2; { pc = 0x80844F2u; goto out; }
L_80844C6: cyc -= 2; r0 = 0x3003F80u;
L_80844C8: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_80844CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80844CC: cyc -= 2; w8(r0 + 0, r1);
L_80844CE: cyc -= 2; { pc = 0x80844F2u; goto out; }
    pc = 0x80844D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7105(void)
{
    REGS();
    switch (pc) {
    case 0x80844D4u: goto L_80844D4;
    case 0x80844D6u: goto L_80844D6;
    case 0x80844D8u: goto L_80844D8;
    case 0x80844DAu: goto L_80844DA;
    case 0x80844DCu: goto L_80844DC;
    case 0x80844DEu: goto L_80844DE;
    case 0x80844E0u: goto L_80844E0;
    case 0x80844E2u: goto L_80844E2;
    case 0x80844E4u: goto L_80844E4;
    case 0x80844E6u: goto L_80844E6;
    case 0x80844E8u: goto L_80844E8;
    case 0x80844EAu: goto L_80844EA;
    case 0x80844ECu: goto L_80844EC;
    case 0x80844EEu: goto L_80844EE;
    case 0x80844F0u: goto L_80844F0;
    case 0x80844F2u: goto L_80844F2;
    default: goto bad;
    }
L_80844D4: cyc -= 2; r14 = 0x80794D8u;
L_80844D6: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x80844D9u; pc = t & ~1u; goto out; }
L_80844D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80844DA: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80844DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80844DE: cyc -= 2; r14 = 0x80A14E2u;
L_80844E0: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x80844E3u; pc = t & ~1u; goto out; }
L_80844E2: cyc -= 2; r0 = ldr32(r4 + 84);
L_80844E4: cyc -= 2; r14 = 0x805D4E8u;
L_80844E6: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80844E9u; pc = t & ~1u; goto out; }
L_80844E8: cyc -= 2; r0 = 0x18Fu;
L_80844EA: cyc -= 2; r14 = 0x80A24EEu;
L_80844EC: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80844EFu; pc = t & ~1u; goto out; }
L_80844EE: cyc -= 2; r14 = 0x805D4F2u;
L_80844F0: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80844F3u; pc = t & ~1u; goto out; }
L_80844F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80844F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7106(void)
{
    REGS();
    switch (pc) {
    case 0x80844F8u: goto L_80844F8;
    case 0x80844FAu: goto L_80844FA;
    case 0x80844FCu: goto L_80844FC;
    case 0x80844FEu: goto L_80844FE;
    case 0x8084500u: goto L_8084500;
    case 0x8084502u: goto L_8084502;
    case 0x8084504u: goto L_8084504;
    case 0x8084506u: goto L_8084506;
    case 0x8084508u: goto L_8084508;
    case 0x808450Au: goto L_808450A;
    case 0x808450Cu: goto L_808450C;
    case 0x808450Eu: goto L_808450E;
    case 0x8084510u: goto L_8084510;
    case 0x8084512u: goto L_8084512;
    case 0x8084514u: goto L_8084514;
    case 0x8084516u: goto L_8084516;
    case 0x8084518u: goto L_8084518;
    case 0x808451Au: goto L_808451A;
    case 0x808451Cu: goto L_808451C;
    case 0x808451Eu: goto L_808451E;
    case 0x8084520u: goto L_8084520;
    case 0x8084522u: goto L_8084522;
    case 0x8084524u: goto L_8084524;
    case 0x8084526u: goto L_8084526;
    case 0x8084528u: goto L_8084528;
    case 0x808452Au: goto L_808452A;
    case 0x808452Cu: goto L_808452C;
    case 0x808452Eu: goto L_808452E;
    case 0x8084530u: goto L_8084530;
    case 0x8084532u: goto L_8084532;
    case 0x8084534u: goto L_8084534;
    case 0x8084536u: goto L_8084536;
    case 0x8084538u: goto L_8084538;
    case 0x808453Au: goto L_808453A;
    case 0x808453Cu: goto L_808453C;
    case 0x808453Eu: goto L_808453E;
    case 0x8084540u: goto L_8084540;
    case 0x8084542u: goto L_8084542;
    case 0x8084544u: goto L_8084544;
    case 0x8084546u: goto L_8084546;
    case 0x8084548u: goto L_8084548;
    case 0x808454Au: goto L_808454A;
    case 0x808454Cu: goto L_808454C;
    case 0x808454Eu: goto L_808454E;
    case 0x8084550u: goto L_8084550;
    case 0x8084552u: goto L_8084552;
    case 0x8084554u: goto L_8084554;
    case 0x8084556u: goto L_8084556;
    case 0x8084558u: goto L_8084558;
    case 0x808455Au: goto L_808455A;
    case 0x808455Cu: goto L_808455C;
    case 0x808455Eu: goto L_808455E;
    case 0x8084560u: goto L_8084560;
    case 0x8084562u: goto L_8084562;
    case 0x8084564u: goto L_8084564;
    case 0x8084566u: goto L_8084566;
    case 0x8084568u: goto L_8084568;
    case 0x808456Au: goto L_808456A;
    case 0x808456Cu: goto L_808456C;
    case 0x808456Eu: goto L_808456E;
    case 0x8084570u: goto L_8084570;
    case 0x8084572u: goto L_8084572;
    case 0x8084574u: goto L_8084574;
    case 0x8084576u: goto L_8084576;
    case 0x8084578u: goto L_8084578;
    case 0x808457Au: goto L_808457A;
    case 0x808457Cu: goto L_808457C;
    case 0x808457Eu: goto L_808457E;
    case 0x8084580u: goto L_8084580;
    case 0x8084582u: goto L_8084582;
    case 0x8084584u: goto L_8084584;
    case 0x8084586u: goto L_8084586;
    case 0x8084588u: goto L_8084588;
    case 0x808458Au: goto L_808458A;
    case 0x808458Cu: goto L_808458C;
    case 0x808458Eu: goto L_808458E;
    case 0x8084590u: goto L_8084590;
    case 0x8084592u: goto L_8084592;
    case 0x8084594u: goto L_8084594;
    case 0x8084596u: goto L_8084596;
    case 0x8084598u: goto L_8084598;
    case 0x808459Au: goto L_808459A;
    case 0x808459Cu: goto L_808459C;
    case 0x808459Eu: goto L_808459E;
    case 0x80845A0u: goto L_80845A0;
    case 0x80845A2u: goto L_80845A2;
    case 0x80845A4u: goto L_80845A4;
    case 0x80845A6u: goto L_80845A6;
    case 0x80845A8u: goto L_80845A8;
    case 0x80845AAu: goto L_80845AA;
    case 0x80845ACu: goto L_80845AC;
    case 0x80845AEu: goto L_80845AE;
    case 0x80845B0u: goto L_80845B0;
    case 0x80845B2u: goto L_80845B2;
    case 0x80845B4u: goto L_80845B4;
    case 0x80845B6u: goto L_80845B6;
    case 0x80845B8u: goto L_80845B8;
    case 0x80845BAu: goto L_80845BA;
    case 0x80845BCu: goto L_80845BC;
    case 0x80845BEu: goto L_80845BE;
    case 0x80845C0u: goto L_80845C0;
    case 0x80845C2u: goto L_80845C2;
    case 0x80845C4u: goto L_80845C4;
    case 0x80845C6u: goto L_80845C6;
    case 0x80845C8u: goto L_80845C8;
    case 0x80845CAu: goto L_80845CA;
    case 0x80845CCu: goto L_80845CC;
    case 0x80845CEu: goto L_80845CE;
    case 0x80845D0u: goto L_80845D0;
    case 0x80845D2u: goto L_80845D2;
    case 0x80845D4u: goto L_80845D4;
    case 0x80845D6u: goto L_80845D6;
    case 0x80845D8u: goto L_80845D8;
    case 0x80845DAu: goto L_80845DA;
    case 0x80845DCu: goto L_80845DC;
    case 0x80845DEu: goto L_80845DE;
    case 0x80845E0u: goto L_80845E0;
    case 0x80845E2u: goto L_80845E2;
    case 0x80845E4u: goto L_80845E4;
    case 0x80845E6u: goto L_80845E6;
    case 0x80845E8u: goto L_80845E8;
    case 0x80845EAu: goto L_80845EA;
    case 0x80845ECu: goto L_80845EC;
    case 0x80845EEu: goto L_80845EE;
    case 0x80845F0u: goto L_80845F0;
    case 0x80845F2u: goto L_80845F2;
    case 0x80845F4u: goto L_80845F4;
    case 0x80845F6u: goto L_80845F6;
    case 0x80845F8u: goto L_80845F8;
    case 0x80845FAu: goto L_80845FA;
    case 0x80845FCu: goto L_80845FC;
    case 0x80845FEu: goto L_80845FE;
    case 0x8084600u: goto L_8084600;
    case 0x8084602u: goto L_8084602;
    case 0x8084604u: goto L_8084604;
    case 0x8084606u: goto L_8084606;
    case 0x8084608u: goto L_8084608;
    case 0x808460Au: goto L_808460A;
    case 0x808460Cu: goto L_808460C;
    case 0x808460Eu: goto L_808460E;
    case 0x8084610u: goto L_8084610;
    case 0x8084612u: goto L_8084612;
    case 0x8084614u: goto L_8084614;
    case 0x8084616u: goto L_8084616;
    case 0x8084618u: goto L_8084618;
    case 0x808461Au: goto L_808461A;
    case 0x808461Cu: goto L_808461C;
    case 0x808461Eu: goto L_808461E;
    case 0x8084620u: goto L_8084620;
    case 0x8084622u: goto L_8084622;
    case 0x8084624u: goto L_8084624;
    case 0x8084626u: goto L_8084626;
    case 0x8084628u: goto L_8084628;
    case 0x808462Au: goto L_808462A;
    case 0x808462Cu: goto L_808462C;
    case 0x808462Eu: goto L_808462E;
    case 0x8084630u: goto L_8084630;
    case 0x8084632u: goto L_8084632;
    case 0x8084634u: goto L_8084634;
    case 0x8084636u: goto L_8084636;
    case 0x8084638u: goto L_8084638;
    case 0x808463Au: goto L_808463A;
    case 0x808463Cu: goto L_808463C;
    case 0x808463Eu: goto L_808463E;
    case 0x8084640u: goto L_8084640;
    case 0x8084642u: goto L_8084642;
    case 0x8084644u: goto L_8084644;
    case 0x8084646u: goto L_8084646;
    case 0x8084648u: goto L_8084648;
    case 0x808464Au: goto L_808464A;
    case 0x808464Cu: goto L_808464C;
    case 0x808464Eu: goto L_808464E;
    case 0x8084650u: goto L_8084650;
    case 0x8084652u: goto L_8084652;
    case 0x8084654u: goto L_8084654;
    case 0x8084656u: goto L_8084656;
    case 0x8084658u: goto L_8084658;
    case 0x808465Au: goto L_808465A;
    case 0x808465Cu: goto L_808465C;
    case 0x808465Eu: goto L_808465E;
    case 0x8084660u: goto L_8084660;
    case 0x8084662u: goto L_8084662;
    case 0x8084664u: goto L_8084664;
    case 0x8084666u: goto L_8084666;
    case 0x8084668u: goto L_8084668;
    case 0x808466Au: goto L_808466A;
    case 0x808466Cu: goto L_808466C;
    case 0x808466Eu: goto L_808466E;
    case 0x8084670u: goto L_8084670;
    case 0x8084672u: goto L_8084672;
    case 0x8084674u: goto L_8084674;
    case 0x8084676u: goto L_8084676;
    case 0x8084678u: goto L_8084678;
    case 0x808467Au: goto L_808467A;
    case 0x808467Cu: goto L_808467C;
    case 0x808467Eu: goto L_808467E;
    default: goto bad;
    }
L_80844F8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80844FA: cyc -= 2; r7 = r10;
L_80844FC: cyc -= 2; r6 = r9;
L_80844FE: cyc -= 2; r5 = r8_;
L_8084500: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8084502: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084504: cyc -= 2; r3 = 0x3001160u;
L_8084506: cyc -= 2; r0 = rd8(r3 + 16);
L_8084508: cyc -= 2; w8(r4 + 16, r0);
L_808450A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808450C: cyc -= 2; ADDS(r0, r0, 0x60u);
L_808450E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8084510: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084512: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8084514: cyc -= 2; w16(r0 + 0, r1);
L_8084516: cyc -= 2; r0 = rd8(r3 + 30);
L_8084518: cyc -= 2; w8(r4 + 30, r0);
L_808451A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808451C: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_808451E: cyc -= 2; r0 = rd8(r0 + 0);
L_8084520: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084522: cyc -= 2; ADDS(r1, r1, 0x5Bu);
L_8084524: cyc -= 2; w8(r1 + 0, r0);
L_8084526: cyc -= 2; r0 = ldr16(r3 + 18);
L_8084528: cyc -= 2; w16(r4 + 18, r0);
L_808452A: cyc -= 2; r0 = rd8(r3 + 21);
L_808452C: cyc -= 2; w8(r4 + 21, r0);
L_808452E: cyc -= 2; r0 = rd8(r3 + 20);
L_8084530: cyc -= 2; w8(r4 + 20, r0);
L_8084532: cyc -= 2; r0 = rd8(r3 + 24);
L_8084534: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8084536: cyc -= 2; r8_ = r1;
L_8084538: cyc -= 2; r1 = 0x40u; NZ(r1);
L_808453A: cyc -= 2; r1 &= r0; NZ(r1);
L_808453C: cyc -= 2; r2 = rd8(r4 + 24);
L_808453E: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8084540: cyc -= 2; SUBS(r0, 0u, r0);
L_8084542: cyc -= 2; r9 = r0;
L_8084544: cyc -= 2; r0 &= r2; NZ(r0);
L_8084546: cyc -= 2; r0 |= r1; NZ(r0);
L_8084548: cyc -= 2; w8(r4 + 24, r0);
L_808454A: cyc -= 2; r1 = rd8(r3 + 25);
L_808454C: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808454E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8084550: cyc -= 2; r2 = rd8(r4 + 25);
L_8084552: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_8084554: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084556: cyc -= 2; r0 &= r2; NZ(r0);
L_8084558: cyc -= 2; r0 |= r1; NZ(r0);
L_808455A: cyc -= 2; w8(r4 + 25, r0);
L_808455C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808455E: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8084560: cyc -= 2; r1 = rd8(r0 + 0);
L_8084562: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8084564: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8084566: cyc -= 2; ADDS(r0, r0, r4);
L_8084568: cyc -= 2; r12 = r0;
L_808456A: cyc -= 2; r6 = 0x7u; NZ(r6);
L_808456C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_808456E: cyc -= 2; r2 = rd8(r0 + 0);
L_8084570: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8084572: cyc -= 2; SUBS(r0, 0u, r0);
L_8084574: cyc -= 2; r10 = r0;
L_8084576: cyc -= 2; r0 &= r2; NZ(r0);
L_8084578: cyc -= 2; r0 |= r1; NZ(r0);
L_808457A: cyc -= 2; r1 = r12;
L_808457C: cyc -= 2; w8(r1 + 0, r0);
L_808457E: cyc -= 2; r1 = rd8(r3 + 27);
L_8084580: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8084582: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8084584: cyc -= 2; r2 = rd8(r4 + 27);
L_8084586: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084588: cyc -= 2; r0 &= r2; NZ(r0);
L_808458A: cyc -= 2; r0 |= r1; NZ(r0);
L_808458C: cyc -= 2; w8(r4 + 27, r0);
L_808458E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8084590: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8084592: cyc -= 2; r1 = rd8(r0 + 0);
L_8084594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084596: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8084598: cyc -= 2; w8(r0 + 0, r1);
L_808459A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_808459C: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_808459E: cyc -= 2; r0 = rd8(r0 + 0);
L_80845A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80845A2: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_80845A4: cyc -= 2; w8(r1 + 0, r0);
L_80845A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80845A8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80845AA: cyc -= 2; r0 = rd8(r0 + 0);
L_80845AC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80845AE: cyc -= 2; w8(r1 + 0, r0);
L_80845B0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80845B2: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80845B4: cyc -= 2; r1 = rd8(r0 + 0);
L_80845B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80845B8: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80845BA: cyc -= 2; w8(r0 + 0, r1);
L_80845BC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80845BE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80845C0: cyc -= 2; r1 = rd8(r0 + 0);
L_80845C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80845C4: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80845C6: cyc -= 2; w8(r0 + 0, r1);
L_80845C8: cyc -= 2; r1 = ldr32(r4 + 84);
L_80845CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80845CC: cyc -= 2; r14 = 0x806E5D0u;
L_80845CE: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80845D1u; pc = t & ~1u; goto out; }
L_80845D0: cyc -= 2; r5 = 0x3003F80u;
L_80845D2: cyc -= 2; r0 = rd8(r5 + 4);
L_80845D4: cyc -= 2; CMP(r0, 0x0u);
L_80845D6: cyc -= 2; if (fz) goto L_8084646;
L_80845D8: cyc -= 2; r1 = ldr32(r4 + 84);
L_80845DA: cyc -= 2; r0 = ldr32(r5 + 44);
L_80845DC: cyc -= 2; ADDS(r0, r0, 0x44u);
L_80845DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80845E0: cyc -= 2; ADDS(r1, r1, 0x44u);
L_80845E2: cyc -= 2; w8(r1 + 0, r0);
L_80845E4: cyc -= 2; r1 = ldr32(r4 + 84);
L_80845E6: cyc -= 2; r0 = ldr32(r5 + 44);
L_80845E8: cyc -= 2; r0 = rd8(r0 + 30);
L_80845EA: cyc -= 2; w8(r1 + 30, r0);
L_80845EC: cyc -= 2; r3 = ldr32(r4 + 84);
L_80845EE: cyc -= 2; r0 = ldr32(r5 + 44);
L_80845F0: cyc -= 2; r1 = rd8(r0 + 24);
L_80845F2: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_80845F4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80845F6: cyc -= 2; r0 = r8_;
L_80845F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80845FA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80845FC: cyc -= 2; r2 = rd8(r3 + 24);
L_80845FE: cyc -= 2; r0 = r9;
L_8084600: cyc -= 2; r0 &= r2; NZ(r0);
L_8084602: cyc -= 2; r0 |= r1; NZ(r0);
L_8084604: cyc -= 2; w8(r3 + 24, r0);
L_8084606: cyc -= 2; r3 = ldr32(r4 + 84);
L_8084608: cyc -= 2; r0 = ldr32(r5 + 44);
L_808460A: cyc -= 2; r1 = rd8(r0 + 25);
L_808460C: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_808460E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8084610: cyc -= 2; r2 = rd8(r3 + 25);
L_8084612: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084614: cyc -= 2; r0 &= r2; NZ(r0);
L_8084616: cyc -= 2; r0 |= r1; NZ(r0);
L_8084618: cyc -= 2; w8(r3 + 25, r0);
L_808461A: cyc -= 2; r2 = ldr32(r4 + 84);
L_808461C: cyc -= 2; r0 = ldr32(r5 + 44);
L_808461E: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8084620: cyc -= 2; r0 = rd8(r0 + 0);
L_8084622: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
L_8084624: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_8084626: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8084628: cyc -= 2; r6 &= r0; NZ(r6);
L_808462A: cyc -= 2; r1 = rd8(r2 + 0);
L_808462C: cyc -= 2; r0 = r10;
L_808462E: cyc -= 2; r0 &= r1; NZ(r0);
L_8084630: cyc -= 2; r0 |= r6; NZ(r0);
L_8084632: cyc -= 2; w8(r2 + 0, r0);
L_8084634: cyc -= 2; r1 = ldr32(r4 + 84);
L_8084636: cyc -= 2; r0 = rd8(r1 + 24);
L_8084638: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_808463A: cyc -= 2; CMP(r0, 0x0u);
L_808463C: cyc -= 2; if (fn == fv) goto L_8084646;
L_808463E: cyc -= 2; r1 = ldr32(r1 + 72);
L_8084640: cyc -= 2; r0 = rd8(r1 + 0);
L_8084642: cyc -= 2; SUBS(r0, 0u, r0);
L_8084644: cyc -= 2; w8(r1 + 0, r0);
L_8084646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084648: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808464A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808464C: cyc -= 2; r14 = 0x806F650u;
L_808464E: cyc -= 2; { u32 t = r14 + 684; r14 = 0x8084651u; pc = t & ~1u; goto out; }
L_8084650: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084652: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8084654: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8084656: cyc -= 2; r14 = 0x806F65Au;
L_8084658: cyc -= 2; { u32 t = r14 + 674; r14 = 0x808465Bu; pc = t & ~1u; goto out; }
L_808465A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808465C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808465E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8084660: cyc -= 2; r14 = 0x806F664u;
L_8084662: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8084665u; pc = t & ~1u; goto out; }
L_8084664: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084666: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8084668: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808466A: cyc -= 2; r14 = 0x806F66Eu;
L_808466C: cyc -= 2; { u32 t = r14 + 654; r14 = 0x808466Fu; pc = t & ~1u; goto out; }
L_808466E: cyc -= 2; r0 = ldr32(r4 + 84);
L_8084670: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084672: cyc -= 2; r14 = 0x8078676u;
L_8084674: cyc -= 2; { u32 t = r14 + 570; r14 = 0x8084677u; pc = t & ~1u; goto out; }
L_8084676: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8084678: cyc -= 2; r8_ = r3;
L_808467A: cyc -= 2; r9 = r4;
L_808467C: cyc -= 2; r10 = r5;
L_808467E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7107(void)
{
    REGS();
    switch (pc) {
    case 0x8084688u: goto L_8084688;
    case 0x808468Au: goto L_808468A;
    case 0x808468Cu: goto L_808468C;
    case 0x808468Eu: goto L_808468E;
    case 0x8084690u: goto L_8084690;
    case 0x8084692u: goto L_8084692;
    case 0x8084694u: goto L_8084694;
    case 0x8084696u: goto L_8084696;
    case 0x8084698u: goto L_8084698;
    case 0x808469Au: goto L_808469A;
    case 0x808469Cu: goto L_808469C;
    case 0x808469Eu: goto L_808469E;
    case 0x80846A0u: goto L_80846A0;
    case 0x80846A2u: goto L_80846A2;
    case 0x80846A4u: goto L_80846A4;
    case 0x80846A6u: goto L_80846A6;
    case 0x80846A8u: goto L_80846A8;
    case 0x80846AAu: goto L_80846AA;
    case 0x80846ACu: goto L_80846AC;
    case 0x80846AEu: goto L_80846AE;
    case 0x80846B0u: goto L_80846B0;
    case 0x80846B2u: goto L_80846B2;
    case 0x80846B4u: goto L_80846B4;
    case 0x80846B6u: goto L_80846B6;
    case 0x80846B8u: goto L_80846B8;
    case 0x80846BAu: goto L_80846BA;
    case 0x80846BCu: goto L_80846BC;
    case 0x80846BEu: goto L_80846BE;
    case 0x80846C0u: goto L_80846C0;
    case 0x80846C2u: goto L_80846C2;
    case 0x80846C4u: goto L_80846C4;
    case 0x80846C6u: goto L_80846C6;
    case 0x80846C8u: goto L_80846C8;
    case 0x80846CAu: goto L_80846CA;
    case 0x80846CCu: goto L_80846CC;
    case 0x80846CEu: goto L_80846CE;
    case 0x80846D0u: goto L_80846D0;
    case 0x80846D2u: goto L_80846D2;
    case 0x80846D4u: goto L_80846D4;
    case 0x80846D6u: goto L_80846D6;
    case 0x80846D8u: goto L_80846D8;
    case 0x80846DAu: goto L_80846DA;
    case 0x80846DCu: goto L_80846DC;
    case 0x80846DEu: goto L_80846DE;
    case 0x80846E0u: goto L_80846E0;
    case 0x80846E2u: goto L_80846E2;
    case 0x80846E4u: goto L_80846E4;
    case 0x80846E6u: goto L_80846E6;
    case 0x80846E8u: goto L_80846E8;
    case 0x80846EAu: goto L_80846EA;
    case 0x80846ECu: goto L_80846EC;
    case 0x80846EEu: goto L_80846EE;
    case 0x80846F0u: goto L_80846F0;
    case 0x80846F2u: goto L_80846F2;
    default: goto bad;
    }
L_8084688: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808468A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_808468C: cyc -= 2; r6 = 0x3004040u;
L_808468E: cyc -= 2; r0 = rd8(r5 + 10);
L_8084690: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8084692: cyc -= 2; ADDS(r0, r0, r6);
L_8084694: cyc -= 2; r0 = ldr32(r0 + 0);
L_8084696: cyc -= 2; r0 = ldr32(r0 + 112);
L_8084698: cyc -= 2; CMP(r0, 0x0u);
L_808469A: cyc -= 2; if (!fz) { pc = 0x808470Eu; goto out; }
L_808469C: cyc -= 2; r0 = rd8(r5 + 20);
L_808469E: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80846A0: cyc -= 2; r2 &= r0; NZ(r2);
L_80846A2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80846A4: cyc -= 2; r0 = 0x80B3B90u;
L_80846A6: cyc -= 2; ADDS(r2, r2, r0);
L_80846A8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80846AA: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80846AC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80846AE: cyc -= 2; r1 = ldrsh(r2 + r3);
L_80846B0: cyc -= 2; ADDS(r0, r0, r1);
L_80846B2: cyc -= 2; r4 = 0x3000BF0u;
L_80846B4: cyc -= 2; r1 = ldr16(r4 + 6);
L_80846B6: cyc -= 2; SUBS(r0, r0, r1);
L_80846B8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80846BA: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80846BC: cyc -= 2; r0 &= r3; NZ(r0);
L_80846BE: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80846C0: cyc -= 2; r1 = ldrsh(r5 + r7);
L_80846C2: cyc -= 2; r7 = 0x2u; NZ(r7);
L_80846C4: cyc -= 2; r2 = ldrsh(r2 + r7);
L_80846C6: cyc -= 2; ADDS(r1, r1, r2);
L_80846C8: cyc -= 2; r2 = ldr16(r4 + 8);
L_80846CA: cyc -= 2; SUBS(r1, r1, r2);
L_80846CC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80846CE: cyc -= 2; r1 &= r3; NZ(r1);
L_80846D0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80846D2: cyc -= 2; r0 |= r1; NZ(r0);
L_80846D4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80846D6: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80846D8: cyc -= 2; r1 = rd8(r1 + 0);
L_80846DA: cyc -= 2; r14 = 0x7FFF6DEu;
L_80846DC: cyc -= 2; { u32 t = r14 + 3098; r14 = 0x80846DFu; pc = t & ~1u; goto out; }
L_80846DE: cyc -= 2; r14 = 0x7FFF6E2u;
L_80846E0: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80846E3u; pc = t & ~1u; goto out; }
L_80846E2: cyc -= 2; CMP(r0, 0x72u);
L_80846E4: cyc -= 2; if (!fz) { pc = 0x8084700u; goto out; }
L_80846E6: cyc -= 2; r2 = ldr32(r6 + 0);
L_80846E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80846EA: cyc -= 2; r5 = rd8(r5 + 10);
L_80846EC: cyc -= 2; r1 = lsl_r(r1, r5 & 255, &fc); NZ(r1);
L_80846EE: cyc -= 2; r0 = ldr32(r2 + 108);
L_80846F0: cyc -= 2; r0 |= r1; NZ(r0);
L_80846F2: cyc -= 2; { pc = 0x808470Cu; goto out; }
    pc = 0x80846F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7108(void)
{
    REGS();
    switch (pc) {
    case 0x8084700u: goto L_8084700;
    case 0x8084702u: goto L_8084702;
    case 0x8084704u: goto L_8084704;
    case 0x8084706u: goto L_8084706;
    case 0x8084708u: goto L_8084708;
    case 0x808470Au: goto L_808470A;
    case 0x808470Cu: goto L_808470C;
    case 0x808470Eu: goto L_808470E;
    case 0x8084710u: goto L_8084710;
    case 0x8084712u: goto L_8084712;
    case 0x8084714u: goto L_8084714;
    case 0x8084716u: goto L_8084716;
    case 0x8084718u: goto L_8084718;
    case 0x808471Au: goto L_808471A;
    case 0x808471Cu: goto L_808471C;
    case 0x808471Eu: goto L_808471E;
    case 0x8084720u: goto L_8084720;
    case 0x8084722u: goto L_8084722;
    case 0x8084724u: goto L_8084724;
    case 0x8084726u: goto L_8084726;
    case 0x8084728u: goto L_8084728;
    case 0x808472Au: goto L_808472A;
    case 0x808472Cu: goto L_808472C;
    default: goto bad;
    }
L_8084700: cyc -= 2; r2 = ldr32(r6 + 0);
L_8084702: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8084704: cyc -= 2; r5 = rd8(r5 + 10);
L_8084706: cyc -= 2; r1 = lsl_r(r1, r5 & 255, &fc); NZ(r1);
L_8084708: cyc -= 2; r0 = ldr32(r2 + 108);
L_808470A: cyc -= 2; r0 &= ~r1; NZ(r0);
L_808470C: cyc -= 2; w32(r2 + 108, r0);
L_808470E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8084710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084712: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084714: cyc -= 2; r14 = 0x805D718u;
L_8084716: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8084719u; pc = t & ~1u; goto out; }
L_8084718: cyc -= 2; CMP(r0, 0x0u);
L_808471A: cyc -= 2; if (!fz) goto L_808472C;
L_808471C: cyc -= 2; r0 = 0x811FCC4u;
L_808471E: cyc -= 2; r1 = rd8(r4 + 12);
L_8084720: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8084722: cyc -= 2; ADDS(r1, r1, r0);
L_8084724: cyc -= 2; r1 = ldr32(r1 + 0);
L_8084726: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084728: cyc -= 2; r14 = 0x800072Cu;
L_808472A: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x808472Du; pc = t & ~1u; goto out; }
L_808472C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808472Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7109(void)
{
    REGS();
    switch (pc) {
    case 0x8084734u: goto L_8084734;
    case 0x8084736u: goto L_8084736;
    case 0x8084738u: goto L_8084738;
    case 0x808473Au: goto L_808473A;
    case 0x808473Cu: goto L_808473C;
    case 0x808473Eu: goto L_808473E;
    case 0x8084740u: goto L_8084740;
    case 0x8084742u: goto L_8084742;
    case 0x8084744u: goto L_8084744;
    case 0x8084746u: goto L_8084746;
    case 0x8084748u: goto L_8084748;
    case 0x808474Au: goto L_808474A;
    case 0x808474Cu: goto L_808474C;
    case 0x808474Eu: goto L_808474E;
    case 0x8084750u: goto L_8084750;
    case 0x8084752u: goto L_8084752;
    case 0x8084754u: goto L_8084754;
    case 0x8084756u: goto L_8084756;
    case 0x8084758u: goto L_8084758;
    case 0x808475Au: goto L_808475A;
    case 0x808475Cu: goto L_808475C;
    case 0x808475Eu: goto L_808475E;
    case 0x8084760u: goto L_8084760;
    case 0x8084762u: goto L_8084762;
    case 0x8084764u: goto L_8084764;
    case 0x8084766u: goto L_8084766;
    case 0x8084768u: goto L_8084768;
    case 0x808476Au: goto L_808476A;
    case 0x808476Cu: goto L_808476C;
    case 0x808476Eu: goto L_808476E;
    case 0x8084770u: goto L_8084770;
    case 0x8084772u: goto L_8084772;
    case 0x8084774u: goto L_8084774;
    case 0x8084776u: goto L_8084776;
    case 0x8084778u: goto L_8084778;
    case 0x808477Au: goto L_808477A;
    case 0x808477Cu: goto L_808477C;
    case 0x808477Eu: goto L_808477E;
    case 0x8084780u: goto L_8084780;
    case 0x8084782u: goto L_8084782;
    case 0x8084784u: goto L_8084784;
    case 0x8084786u: goto L_8084786;
    case 0x8084788u: goto L_8084788;
    case 0x808478Au: goto L_808478A;
    case 0x808478Cu: goto L_808478C;
    case 0x808478Eu: goto L_808478E;
    case 0x8084790u: goto L_8084790;
    case 0x8084792u: goto L_8084792;
    case 0x8084794u: goto L_8084794;
    case 0x8084796u: goto L_8084796;
    case 0x8084798u: goto L_8084798;
    case 0x808479Au: goto L_808479A;
    case 0x808479Cu: goto L_808479C;
    case 0x808479Eu: goto L_808479E;
    case 0x80847A0u: goto L_80847A0;
    case 0x80847A2u: goto L_80847A2;
    case 0x80847A4u: goto L_80847A4;
    case 0x80847A6u: goto L_80847A6;
    case 0x80847A8u: goto L_80847A8;
    case 0x80847AAu: goto L_80847AA;
    case 0x80847ACu: goto L_80847AC;
    case 0x80847AEu: goto L_80847AE;
    case 0x80847B0u: goto L_80847B0;
    case 0x80847B2u: goto L_80847B2;
    case 0x80847B4u: goto L_80847B4;
    case 0x80847B6u: goto L_80847B6;
    case 0x80847B8u: goto L_80847B8;
    case 0x80847BAu: goto L_80847BA;
    case 0x80847BCu: goto L_80847BC;
    case 0x80847BEu: goto L_80847BE;
    case 0x80847C0u: goto L_80847C0;
    case 0x80847C2u: goto L_80847C2;
    case 0x80847C4u: goto L_80847C4;
    case 0x80847C6u: goto L_80847C6;
    case 0x80847C8u: goto L_80847C8;
    case 0x80847CAu: goto L_80847CA;
    case 0x80847CCu: goto L_80847CC;
    case 0x80847CEu: goto L_80847CE;
    case 0x80847D0u: goto L_80847D0;
    case 0x80847D2u: goto L_80847D2;
    case 0x80847D4u: goto L_80847D4;
    case 0x80847D6u: goto L_80847D6;
    case 0x80847D8u: goto L_80847D8;
    case 0x80847DAu: goto L_80847DA;
    case 0x80847DCu: goto L_80847DC;
    case 0x80847DEu: goto L_80847DE;
    case 0x80847E0u: goto L_80847E0;
    case 0x80847E2u: goto L_80847E2;
    case 0x80847E4u: goto L_80847E4;
    case 0x80847E6u: goto L_80847E6;
    case 0x80847E8u: goto L_80847E8;
    case 0x80847EAu: goto L_80847EA;
    case 0x80847ECu: goto L_80847EC;
    case 0x80847EEu: goto L_80847EE;
    case 0x80847F0u: goto L_80847F0;
    case 0x80847F2u: goto L_80847F2;
    case 0x80847F4u: goto L_80847F4;
    case 0x80847F6u: goto L_80847F6;
    case 0x80847F8u: goto L_80847F8;
    case 0x80847FAu: goto L_80847FA;
    case 0x80847FCu: goto L_80847FC;
    case 0x80847FEu: goto L_80847FE;
    case 0x8084800u: goto L_8084800;
    case 0x8084802u: goto L_8084802;
    case 0x8084804u: goto L_8084804;
    case 0x8084806u: goto L_8084806;
    case 0x8084808u: goto L_8084808;
    case 0x808480Au: goto L_808480A;
    case 0x808480Cu: goto L_808480C;
    case 0x808480Eu: goto L_808480E;
    case 0x8084810u: goto L_8084810;
    case 0x8084812u: goto L_8084812;
    case 0x8084814u: goto L_8084814;
    case 0x8084816u: goto L_8084816;
    case 0x8084818u: goto L_8084818;
    case 0x808481Au: goto L_808481A;
    case 0x808481Cu: goto L_808481C;
    case 0x808481Eu: goto L_808481E;
    case 0x8084820u: goto L_8084820;
    default: goto bad;
    }
L_8084734: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8084736: cyc -= 2; r7 = r8_;
L_8084738: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808473A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_808473C: cyc -= 2; r0 = rd8(r7 + 10);
L_808473E: cyc -= 2; CMP(r0, 0x3u);
L_8084740: cyc -= 2; if (!fz) goto L_8084748;
L_8084742: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084744: cyc -= 2; r14 = 0x8084748u;
L_8084746: cyc -= 2; { u32 t = r14 + 544; r14 = 0x8084749u; pc = t & ~1u; goto out; }
L_8084748: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808474A: cyc -= 2; r14 = 0x800374Eu;
L_808474C: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x808474Fu; pc = t & ~1u; goto out; }
L_808474E: cyc -= 2; r0 = rd8(r7 + 10);
L_8084750: cyc -= 2; CMP(r0, 0x4u);
L_8084752: cyc -= 2; if (!fz) goto L_808475A;
L_8084754: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084756: cyc -= 2; r14 = 0x808475Au;
L_8084758: cyc -= 2; { u32 t = r14 + 526; r14 = 0x808475Bu; pc = t & ~1u; goto out; }
L_808475A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808475C: cyc -= 2; w8(r7 + 12, r0);
L_808475E: cyc -= 2; r0 = rd8(r7 + 16);
L_8084760: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8084762: cyc -= 2; r0 |= r2; NZ(r0);
L_8084764: cyc -= 2; w8(r7 + 16, r0);
L_8084766: cyc -= 2; r1 = rd8(r7 + 25);
L_8084768: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_808476A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808476C: cyc -= 2; r0 &= r1; NZ(r0);
L_808476E: cyc -= 2; r0 |= r2; NZ(r0);
L_8084770: cyc -= 2; w8(r7 + 25, r0);
L_8084772: cyc -= 2; r0 = 0x811FCD0u;
L_8084774: cyc -= 2; r8_ = r0;
L_8084776: cyc -= 2; r0 = rd8(r7 + 10);
L_8084778: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808477A: cyc -= 2; r0 = r0 + r8_;
L_808477C: cyc -= 2; r0 = rd8(r0 + 1);
L_808477E: cyc -= 2; w8(r7 + 29, r0);
L_8084780: cyc -= 2; r0 = rd8(r7 + 10);
L_8084782: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8084784: cyc -= 2; r0 = r0 + r8_;
L_8084786: cyc -= 2; r0 = rd8(r0 + 2);
L_8084788: cyc -= 2; w8(r7 + 28, r0);
L_808478A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808478C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808478E: cyc -= 2; w16(r7 + 36, r0);
L_8084790: cyc -= 2; r0 = 0x3001160u;
L_8084792: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8084794: cyc -= 2; r0 = rd8(r0 + 0);
L_8084796: cyc -= 2; ADDS(r6, r7, 0x0u);
L_8084798: cyc -= 2; ADDS(r6, r6, 0x38u);
L_808479A: cyc -= 2; w8(r6 + 0, r0);
L_808479C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808479E: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80847A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80847A2: cyc -= 2; w8(r1 + 0, r0);
L_80847A4: cyc -= 2; SUBS(r1, r1, 0x9u);
L_80847A6: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80847A8: cyc -= 2; w8(r1 + 0, r0);
L_80847AA: cyc -= 2; ADDS(r1, r1, 0x3u);
L_80847AC: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_80847AE: cyc -= 2; w8(r1 + 0, r0);
L_80847B0: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80847B2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80847B4: cyc -= 2; w8(r1 + 0, r0);
L_80847B6: cyc -= 2; r0 = 0x811FCFCu;
L_80847B8: cyc -= 2; w32(r7 + 72, r0);
L_80847BA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80847BC: cyc -= 2; ADDS(r0, r0, 0x72u);
L_80847BE: cyc -= 2; w8(r0 + 0, r2);
L_80847C0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80847C2: cyc -= 2; r0 = ldrsh(r7 + r1);
L_80847C4: cyc -= 2; r4 = 0x3000BF0u;
L_80847C6: cyc -= 2; r1 = ldr16(r4 + 6);
L_80847C8: cyc -= 2; SUBS(r0, r0, r1);
L_80847CA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80847CC: cyc -= 2; r0 &= r5; NZ(r0);
L_80847CE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80847D0: cyc -= 2; r1 = ldrsh(r7 + r2);
L_80847D2: cyc -= 2; r2 = ldr16(r4 + 8);
L_80847D4: cyc -= 2; SUBS(r1, r1, r2);
L_80847D6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80847D8: cyc -= 2; r1 &= r5; NZ(r1);
L_80847DA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80847DC: cyc -= 2; r0 |= r1; NZ(r0);
L_80847DE: cyc -= 2; r1 = rd8(r6 + 0);
L_80847E0: cyc -= 2; r14 = 0x7FFF7E4u;
L_80847E2: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x80847E5u; pc = t & ~1u; goto out; }
L_80847E4: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80847E6: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80847E8: cyc -= 2; w16(r1 + 0, r0);
L_80847EA: cyc -= 2; r0 = 0x4022u;
L_80847EC: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80847EE: cyc -= 2; r1 = ldrsh(r7 + r3);
L_80847F0: cyc -= 2; r2 = ldr16(r4 + 6);
L_80847F2: cyc -= 2; SUBS(r1, r1, r2);
L_80847F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80847F6: cyc -= 2; r1 &= r5; NZ(r1);
L_80847F8: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80847FA: cyc -= 2; r2 = ldrsh(r7 + r3);
L_80847FC: cyc -= 2; r3 = ldr16(r4 + 8);
L_80847FE: cyc -= 2; SUBS(r2, r2, r3);
L_8084800: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8084802: cyc -= 2; r2 &= r5; NZ(r2);
L_8084804: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8084806: cyc -= 2; r1 |= r2; NZ(r1);
L_8084808: cyc -= 2; r2 = rd8(r6 + 0);
L_808480A: cyc -= 2; r14 = 0x7FFF80Eu;
L_808480C: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x808480Fu; pc = t & ~1u; goto out; }
L_808480E: cyc -= 2; r0 = rd8(r7 + 10);
L_8084810: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8084812: cyc -= 2; r0 = r0 + r8_;
L_8084814: cyc -= 2; r1 = rd8(r0 + 0);
L_8084816: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084818: cyc -= 2; r14 = 0x800381Cu;
L_808481A: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x808481Du; pc = t & ~1u; goto out; }
L_808481C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_808481E: cyc -= 2; r8_ = r3;
L_8084820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7110(void)
{
    REGS();
    switch (pc) {
    case 0x8084838u: goto L_8084838;
    case 0x808483Au: goto L_808483A;
    case 0x808483Cu: goto L_808483C;
    case 0x808483Eu: goto L_808483E;
    case 0x8084840u: goto L_8084840;
    case 0x8084842u: goto L_8084842;
    case 0x8084844u: goto L_8084844;
    case 0x8084846u: goto L_8084846;
    case 0x8084848u: goto L_8084848;
    case 0x808484Au: goto L_808484A;
    case 0x808484Cu: goto L_808484C;
    case 0x808484Eu: goto L_808484E;
    case 0x8084850u: goto L_8084850;
    case 0x8084852u: goto L_8084852;
    case 0x8084854u: goto L_8084854;
    case 0x8084856u: goto L_8084856;
    case 0x8084858u: goto L_8084858;
    case 0x808485Au: goto L_808485A;
    case 0x808485Cu: goto L_808485C;
    case 0x808485Eu: goto L_808485E;
    case 0x8084860u: goto L_8084860;
    case 0x8084862u: goto L_8084862;
    case 0x8084864u: goto L_8084864;
    case 0x8084866u: goto L_8084866;
    case 0x8084868u: goto L_8084868;
    case 0x808486Au: goto L_808486A;
    case 0x808486Cu: goto L_808486C;
    case 0x808486Eu: goto L_808486E;
    case 0x8084870u: goto L_8084870;
    case 0x8084872u: goto L_8084872;
    case 0x8084874u: goto L_8084874;
    case 0x8084876u: goto L_8084876;
    case 0x8084878u: goto L_8084878;
    case 0x808487Au: goto L_808487A;
    case 0x808487Cu: goto L_808487C;
    case 0x808487Eu: goto L_808487E;
    case 0x8084880u: goto L_8084880;
    case 0x8084882u: goto L_8084882;
    case 0x8084884u: goto L_8084884;
    default: goto bad;
    }
L_8084838: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808483A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808483C: cyc -= 2; r0 = 0x3003F80u;
L_808483E: cyc -= 2; r1 = rd8(r0 + 28);
L_8084840: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8084842: cyc -= 2; r0 &= r1; NZ(r0);
L_8084844: cyc -= 2; CMP(r0, 0x1u);
L_8084846: cyc -= 2; if (!fz) goto L_8084856;
L_8084848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808484A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808484C: cyc -= 2; r1 = rd8(r0 + 0);
L_808484E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8084850: cyc -= 2; r0 &= r1; NZ(r0);
L_8084852: cyc -= 2; CMP(r0, 0x13u);
L_8084854: cyc -= 2; if (fz) goto L_8084884;
L_8084856: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8084858: cyc -= 2; r0 = ldrsh(r4 + r1);
L_808485A: cyc -= 2; r2 = 0x3000BF0u;
L_808485C: cyc -= 2; r1 = ldr16(r2 + 6);
L_808485E: cyc -= 2; SUBS(r0, r0, r1);
L_8084860: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8084862: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8084864: cyc -= 2; r0 &= r3; NZ(r0);
L_8084866: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8084868: cyc -= 2; r1 = ldrsh(r4 + r5);
L_808486A: cyc -= 2; r2 = ldr16(r2 + 8);
L_808486C: cyc -= 2; SUBS(r1, r1, r2);
L_808486E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8084870: cyc -= 2; r1 &= r3; NZ(r1);
L_8084872: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8084874: cyc -= 2; r0 |= r1; NZ(r0);
L_8084876: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084878: cyc -= 2; ADDS(r1, r1, 0x38u);
L_808487A: cyc -= 2; r1 = rd8(r1 + 0);
L_808487C: cyc -= 2; r14 = 0x807A880u;
L_808487E: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8084881u; pc = t & ~1u; goto out; }
L_8084880: cyc -= 2; r14 = 0x805D884u;
L_8084882: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8084885u; pc = t & ~1u; goto out; }
L_8084884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7111(void)
{
    REGS();
    switch (pc) {
    case 0x8084890u: goto L_8084890;
    case 0x8084892u: goto L_8084892;
    case 0x8084894u: goto L_8084894;
    case 0x8084896u: goto L_8084896;
    case 0x8084898u: goto L_8084898;
    case 0x808489Au: goto L_808489A;
    case 0x808489Cu: goto L_808489C;
    case 0x808489Eu: goto L_808489E;
    case 0x80848A0u: goto L_80848A0;
    default: goto bad;
    }
L_8084890: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8084892: cyc -= 2; r2 = 0x811FCE4u;
L_8084894: cyc -= 2; r1 = rd8(r0 + 13);
L_8084896: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8084898: cyc -= 2; ADDS(r1, r1, r2);
L_808489A: cyc -= 2; r1 = ldr32(r1 + 0);
L_808489C: cyc -= 2; r14 = 0x80008A0u;
L_808489E: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x80848A1u; pc = t & ~1u; goto out; }
L_80848A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80848A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7112(void)
{
    REGS();
    switch (pc) {
    case 0x80848A8u: goto L_80848A8;
    case 0x80848AAu: goto L_80848AA;
    case 0x80848ACu: goto L_80848AC;
    case 0x80848AEu: goto L_80848AE;
    case 0x80848B0u: goto L_80848B0;
    case 0x80848B2u: goto L_80848B2;
    case 0x80848B4u: goto L_80848B4;
    case 0x80848B6u: goto L_80848B6;
    case 0x80848B8u: goto L_80848B8;
    case 0x80848BAu: goto L_80848BA;
    case 0x80848BCu: goto L_80848BC;
    case 0x80848BEu: goto L_80848BE;
    case 0x80848C0u: goto L_80848C0;
    case 0x80848C2u: goto L_80848C2;
    case 0x80848C4u: goto L_80848C4;
    case 0x80848C6u: goto L_80848C6;
    case 0x80848C8u: goto L_80848C8;
    case 0x80848CAu: goto L_80848CA;
    case 0x80848CCu: goto L_80848CC;
    case 0x80848CEu: goto L_80848CE;
    case 0x80848D0u: goto L_80848D0;
    case 0x80848D2u: goto L_80848D2;
    case 0x80848D4u: goto L_80848D4;
    case 0x80848D6u: goto L_80848D6;
    default: goto bad;
    }
L_80848A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80848AA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80848AC: cyc -= 2; w8(r0 + 13, r1);
L_80848AE: cyc -= 2; r14 = 0x80848B2u;
L_80848B0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80848B3u; pc = t & ~1u; goto out; }
L_80848B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80848B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80848B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80848B8: cyc -= 2; r14 = 0x80838BCu;
L_80848BA: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80848BDu; pc = t & ~1u; goto out; }
L_80848BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80848BE: cyc -= 2; r14 = 0x806E8C2u;
L_80848C0: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x80848C3u; pc = t & ~1u; goto out; }
L_80848C2: cyc -= 2; r0 = rd8(r4 + 29);
L_80848C4: cyc -= 2; CMP(r0, 0x0u);
L_80848C6: cyc -= 2; if (fz) goto L_80848D6;
L_80848C8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80848CA: cyc -= 2; w8(r4 + 29, r0);
L_80848CC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80848CE: cyc -= 2; CMP(r0, 0x0u);
L_80848D0: cyc -= 2; if (!fz) goto L_80848D6;
L_80848D2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80848D4: cyc -= 2; w8(r4 + 13, r0);
L_80848D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80848D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7113(void)
{
    REGS();
    switch (pc) {
    case 0x80848D8u: goto L_80848D8;
    case 0x80848DAu: goto L_80848DA;
    case 0x80848DCu: goto L_80848DC;
    case 0x80848DEu: goto L_80848DE;
    case 0x80848E0u: goto L_80848E0;
    case 0x80848E2u: goto L_80848E2;
    case 0x80848E4u: goto L_80848E4;
    case 0x80848E6u: goto L_80848E6;
    case 0x80848E8u: goto L_80848E8;
    case 0x80848EAu: goto L_80848EA;
    case 0x80848ECu: goto L_80848EC;
    case 0x80848EEu: goto L_80848EE;
    case 0x80848F0u: goto L_80848F0;
    case 0x80848F2u: goto L_80848F2;
    case 0x80848F4u: goto L_80848F4;
    case 0x80848F6u: goto L_80848F6;
    case 0x80848F8u: goto L_80848F8;
    case 0x80848FAu: goto L_80848FA;
    case 0x80848FCu: goto L_80848FC;
    case 0x80848FEu: goto L_80848FE;
    case 0x8084900u: goto L_8084900;
    case 0x8084902u: goto L_8084902;
    case 0x8084904u: goto L_8084904;
    case 0x8084906u: goto L_8084906;
    case 0x8084908u: goto L_8084908;
    case 0x808490Au: goto L_808490A;
    case 0x808490Cu: goto L_808490C;
    case 0x808490Eu: goto L_808490E;
    case 0x8084910u: goto L_8084910;
    case 0x8084912u: goto L_8084912;
    case 0x8084914u: goto L_8084914;
    case 0x8084916u: goto L_8084916;
    case 0x8084918u: goto L_8084918;
    case 0x808491Au: goto L_808491A;
    case 0x808491Cu: goto L_808491C;
    case 0x808491Eu: goto L_808491E;
    case 0x8084920u: goto L_8084920;
    case 0x8084922u: goto L_8084922;
    case 0x8084924u: goto L_8084924;
    case 0x8084926u: goto L_8084926;
    case 0x8084928u: goto L_8084928;
    case 0x808492Au: goto L_808492A;
    case 0x808492Cu: goto L_808492C;
    case 0x808492Eu: goto L_808492E;
    case 0x8084930u: goto L_8084930;
    case 0x8084932u: goto L_8084932;
    case 0x8084934u: goto L_8084934;
    case 0x8084936u: goto L_8084936;
    case 0x8084938u: goto L_8084938;
    case 0x808493Au: goto L_808493A;
    case 0x808493Cu: goto L_808493C;
    case 0x808493Eu: goto L_808493E;
    case 0x8084940u: goto L_8084940;
    case 0x8084942u: goto L_8084942;
    case 0x8084944u: goto L_8084944;
    case 0x8084946u: goto L_8084946;
    case 0x8084948u: goto L_8084948;
    case 0x808494Au: goto L_808494A;
    case 0x808494Cu: goto L_808494C;
    case 0x808494Eu: goto L_808494E;
    case 0x8084950u: goto L_8084950;
    case 0x8084952u: goto L_8084952;
    case 0x8084954u: goto L_8084954;
    case 0x8084956u: goto L_8084956;
    default: goto bad;
    }
L_80848D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80848DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80848DC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80848DE: cyc -= 2; ADDS(r2, r2, 0x72u);
L_80848E0: cyc -= 2; r1 = rd8(r2 + 0);
L_80848E2: cyc -= 2; CMP(r1, 0x0u);
L_80848E4: cyc -= 2; if (!fz) goto L_808491E;
L_80848E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80848E8: cyc -= 2; w8(r2 + 0, r0);
L_80848EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80848EC: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80848EE: cyc -= 2; w8(r0 + 0, r1);
L_80848F0: cyc -= 2; ADDS(r0, r0, 0xEu);
L_80848F2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80848F4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80848F6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80848F8: cyc -= 2; r3 = 0x3000BF0u;
L_80848FA: cyc -= 2; r2 = ldr16(r3 + 6);
L_80848FC: cyc -= 2; SUBS(r1, r1, r2);
L_80848FE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8084900: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8084902: cyc -= 2; r1 &= r4; NZ(r1);
L_8084904: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8084906: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8084908: cyc -= 2; r3 = ldr16(r3 + 8);
L_808490A: cyc -= 2; SUBS(r2, r2, r3);
L_808490C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_808490E: cyc -= 2; r2 &= r4; NZ(r2);
L_8084910: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8084912: cyc -= 2; r1 |= r2; NZ(r1);
L_8084914: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8084916: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8084918: cyc -= 2; r2 = rd8(r2 + 0);
L_808491A: cyc -= 2; r14 = 0x807A91Eu;
L_808491C: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x808491Fu; pc = t & ~1u; goto out; }
L_808491E: cyc -= 2; r0 = 0x3003F80u;
L_8084920: cyc -= 2; r1 = rd8(r0 + 28);
L_8084922: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8084924: cyc -= 2; r0 &= r1; NZ(r0);
L_8084926: cyc -= 2; CMP(r0, 0x1u);
L_8084928: cyc -= 2; if (!fz) goto L_8084938;
L_808492A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808492C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_808492E: cyc -= 2; r1 = rd8(r0 + 0);
L_8084930: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8084932: cyc -= 2; r0 &= r1; NZ(r0);
L_8084934: cyc -= 2; CMP(r0, 0x13u);
L_8084936: cyc -= 2; if (fz) goto L_808493E;
L_8084938: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808493A: cyc -= 2; r14 = 0x808493Eu;
L_808493C: cyc -= 2; { u32 t = r14 + 42; r14 = 0x808493Fu; pc = t & ~1u; goto out; }
L_808493E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084940: cyc -= 2; r14 = 0x806E944u;
L_8084942: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x8084945u; pc = t & ~1u; goto out; }
L_8084944: cyc -= 2; CMP(r0, 0x0u);
L_8084946: cyc -= 2; if (fz) goto L_8084956;
L_8084948: cyc -= 2; r1 = rd8(r5 + 28);
L_808494A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_808494C: cyc -= 2; r0 &= r1; NZ(r0);
L_808494E: cyc -= 2; CMP(r0, 0x1u);
L_8084950: cyc -= 2; if (!fz) goto L_8084956;
L_8084952: cyc -= 2; r14 = 0x805D956u;
L_8084954: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x8084957u; pc = t & ~1u; goto out; }
L_8084956: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7114(void)
{
    REGS();
    switch (pc) {
    case 0x8084960u: goto L_8084960;
    default: goto bad;
    }
L_8084960: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8084962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7115(void)
{
    REGS();
    switch (pc) {
    case 0x8084964u: goto L_8084964;
    default: goto bad;
    }
L_8084964: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8084966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7116(void)
{
    REGS();
    switch (pc) {
    case 0x8084968u: goto L_8084968;
    case 0x808496Au: goto L_808496A;
    case 0x808496Cu: goto L_808496C;
    case 0x808496Eu: goto L_808496E;
    case 0x8084970u: goto L_8084970;
    case 0x8084972u: goto L_8084972;
    case 0x8084974u: goto L_8084974;
    case 0x8084976u: goto L_8084976;
    case 0x8084978u: goto L_8084978;
    case 0x808497Au: goto L_808497A;
    case 0x808497Cu: goto L_808497C;
    case 0x808497Eu: goto L_808497E;
    case 0x8084980u: goto L_8084980;
    case 0x8084982u: goto L_8084982;
    case 0x8084984u: goto L_8084984;
    case 0x8084986u: goto L_8084986;
    case 0x8084988u: goto L_8084988;
    case 0x808498Au: goto L_808498A;
    case 0x808498Cu: goto L_808498C;
    case 0x808498Eu: goto L_808498E;
    case 0x8084990u: goto L_8084990;
    case 0x8084992u: goto L_8084992;
    case 0x8084994u: goto L_8084994;
    case 0x8084996u: goto L_8084996;
    case 0x8084998u: goto L_8084998;
    default: goto bad;
    }
L_8084968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808496A: cyc -= 2; r1 = rd8(r0 + 11);
L_808496C: cyc -= 2; CMP(r1, 0xFu);
L_808496E: cyc -= 2; if (fz) goto L_8084980;
L_8084970: cyc -= 2; CMP(r1, 0xFu);
L_8084972: cyc -= 2; if (!fz && fn == fv) goto L_808497A;
L_8084974: cyc -= 2; CMP(r1, 0x0u);
L_8084976: cyc -= 2; if (fz) goto L_8084994;
L_8084978: cyc -= 2; goto L_808498A;
L_808497A: cyc -= 2; CMP(r1, 0xFFu);
L_808497C: cyc -= 2; if (!fz) goto L_808498A;
L_808497E: cyc -= 2; goto L_8084994;
L_8084980: cyc -= 2; r1 = rd8(r0 + 14);
L_8084982: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8084984: cyc -= 2; r14 = 0x80A1988u;
L_8084986: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8084989u; pc = t & ~1u; goto out; }
L_8084988: cyc -= 2; goto L_8084994;
L_808498A: cyc -= 2; r1 = rd8(r0 + 11);
L_808498C: cyc -= 2; r2 = rd8(r0 + 14);
L_808498E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8084990: cyc -= 2; r14 = 0x80A1994u;
L_8084992: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8084995u; pc = t & ~1u; goto out; }
L_8084994: cyc -= 2; r14 = 0x805D998u;
L_8084996: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8084999u; pc = t & ~1u; goto out; }
L_8084998: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808499Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7117(void)
{
    REGS();
    switch (pc) {
    case 0x808499Cu: goto L_808499C;
    case 0x808499Eu: goto L_808499E;
    case 0x80849A0u: goto L_80849A0;
    case 0x80849A2u: goto L_80849A2;
    case 0x80849A4u: goto L_80849A4;
    case 0x80849A6u: goto L_80849A6;
    case 0x80849A8u: goto L_80849A8;
    case 0x80849AAu: goto L_80849AA;
    case 0x80849ACu: goto L_80849AC;
    default: goto bad;
    }
L_808499C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808499E: cyc -= 2; r2 = 0x811FD04u;
L_80849A0: cyc -= 2; r1 = rd8(r0 + 12);
L_80849A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80849A4: cyc -= 2; ADDS(r1, r1, r2);
L_80849A6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80849A8: cyc -= 2; r14 = 0x80009ACu;
L_80849AA: cyc -= 2; { u32 t = r14 + 1424; r14 = 0x80849ADu; pc = t & ~1u; goto out; }
L_80849AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80849AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7118(void)
{
    REGS();
    switch (pc) {
    case 0x80849B4u: goto L_80849B4;
    case 0x80849B6u: goto L_80849B6;
    case 0x80849B8u: goto L_80849B8;
    case 0x80849BAu: goto L_80849BA;
    case 0x80849BCu: goto L_80849BC;
    case 0x80849BEu: goto L_80849BE;
    case 0x80849C0u: goto L_80849C0;
    case 0x80849C2u: goto L_80849C2;
    case 0x80849C4u: goto L_80849C4;
    case 0x80849C6u: goto L_80849C6;
    case 0x80849C8u: goto L_80849C8;
    case 0x80849CAu: goto L_80849CA;
    case 0x80849CCu: goto L_80849CC;
    case 0x80849CEu: goto L_80849CE;
    case 0x80849D0u: goto L_80849D0;
    case 0x80849D2u: goto L_80849D2;
    case 0x80849D4u: goto L_80849D4;
    case 0x80849D6u: goto L_80849D6;
    case 0x80849D8u: goto L_80849D8;
    case 0x80849DAu: goto L_80849DA;
    case 0x80849DCu: goto L_80849DC;
    case 0x80849DEu: goto L_80849DE;
    case 0x80849E0u: goto L_80849E0;
    case 0x80849E2u: goto L_80849E2;
    case 0x80849E4u: goto L_80849E4;
    case 0x80849E6u: goto L_80849E6;
    case 0x80849E8u: goto L_80849E8;
    case 0x80849EAu: goto L_80849EA;
    case 0x80849ECu: goto L_80849EC;
    case 0x80849EEu: goto L_80849EE;
    case 0x80849F0u: goto L_80849F0;
    case 0x80849F2u: goto L_80849F2;
    case 0x80849F4u: goto L_80849F4;
    case 0x80849F6u: goto L_80849F6;
    case 0x80849F8u: goto L_80849F8;
    case 0x80849FAu: goto L_80849FA;
    case 0x80849FCu: goto L_80849FC;
    default: goto bad;
    }
L_80849B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80849B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80849B8: cyc -= 2; r0 = rd8(r4 + 10);
L_80849BA: cyc -= 2; CMP(r0, 0x0u);
L_80849BC: cyc -= 2; if (!fz) goto L_80849E8;
L_80849BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80849C0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80849C2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80849C4: cyc -= 2; r14 = 0x807B9C8u;
L_80849C6: cyc -= 2; { u32 t = r14 + 3136; r14 = 0x80849C9u; pc = t & ~1u; goto out; }
L_80849C8: cyc -= 2; CMP(r0, 0x0u);
L_80849CA: cyc -= 2; if (fz) goto L_80849D0;
L_80849CC: cyc -= 2; r14 = 0x805D9D0u;
L_80849CE: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x80849D1u; pc = t & ~1u; goto out; }
L_80849D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80849D2: cyc -= 2; w8(r4 + 12, r0);
L_80849D4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80849D6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80849D8: cyc -= 2; r0 = rd8(r2 + 0);
L_80849DA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80849DC: cyc -= 2; r0 |= r1; NZ(r0);
L_80849DE: cyc -= 2; w8(r2 + 0, r0);
L_80849E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80849E2: cyc -= 2; r14 = 0x80849E6u;
L_80849E4: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80849E7u; pc = t & ~1u; goto out; }
L_80849E6: cyc -= 2; goto L_80849F8;
L_80849E8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80849EA: cyc -= 2; w8(r4 + 12, r0);
L_80849EC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80849EE: cyc -= 2; w8(r4 + 14, r0);
L_80849F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80849F2: cyc -= 2; w16(r4 + 36, r0);
L_80849F4: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80849F6: cyc -= 2; w8(r4 + 21, r0);
L_80849F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80849FA: cyc -= 2; w8(r4 + 30, r0);
L_80849FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80849FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7119(void)
{
    REGS();
    switch (pc) {
    case 0x8084A00u: goto L_8084A00;
    default: goto bad;
    }
L_8084A00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8084A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7120(void)
{
    REGS();
    switch (pc) {
    case 0x8084A04u: goto L_8084A04;
    case 0x8084A06u: goto L_8084A06;
    case 0x8084A08u: goto L_8084A08;
    case 0x8084A0Au: goto L_8084A0A;
    case 0x8084A0Cu: goto L_8084A0C;
    case 0x8084A0Eu: goto L_8084A0E;
    case 0x8084A10u: goto L_8084A10;
    case 0x8084A12u: goto L_8084A12;
    case 0x8084A14u: goto L_8084A14;
    case 0x8084A16u: goto L_8084A16;
    case 0x8084A18u: goto L_8084A18;
    case 0x8084A1Au: goto L_8084A1A;
    case 0x8084A1Cu: goto L_8084A1C;
    case 0x8084A1Eu: goto L_8084A1E;
    case 0x8084A20u: goto L_8084A20;
    case 0x8084A22u: goto L_8084A22;
    case 0x8084A24u: goto L_8084A24;
    case 0x8084A26u: goto L_8084A26;
    case 0x8084A28u: goto L_8084A28;
    case 0x8084A2Au: goto L_8084A2A;
    case 0x8084A2Cu: goto L_8084A2C;
    case 0x8084A2Eu: goto L_8084A2E;
    case 0x8084A30u: goto L_8084A30;
    case 0x8084A32u: goto L_8084A32;
    case 0x8084A34u: goto L_8084A34;
    case 0x8084A36u: goto L_8084A36;
    case 0x8084A38u: goto L_8084A38;
    case 0x8084A3Au: goto L_8084A3A;
    case 0x8084A3Cu: goto L_8084A3C;
    case 0x8084A3Eu: goto L_8084A3E;
    case 0x8084A40u: goto L_8084A40;
    case 0x8084A42u: goto L_8084A42;
    case 0x8084A44u: goto L_8084A44;
    case 0x8084A46u: goto L_8084A46;
    case 0x8084A48u: goto L_8084A48;
    case 0x8084A4Au: goto L_8084A4A;
    case 0x8084A4Cu: goto L_8084A4C;
    case 0x8084A4Eu: goto L_8084A4E;
    case 0x8084A50u: goto L_8084A50;
    case 0x8084A52u: goto L_8084A52;
    case 0x8084A54u: goto L_8084A54;
    case 0x8084A56u: goto L_8084A56;
    case 0x8084A58u: goto L_8084A58;
    case 0x8084A5Au: goto L_8084A5A;
    case 0x8084A5Cu: goto L_8084A5C;
    case 0x8084A5Eu: goto L_8084A5E;
    case 0x8084A60u: goto L_8084A60;
    case 0x8084A62u: goto L_8084A62;
    case 0x8084A64u: goto L_8084A64;
    case 0x8084A66u: goto L_8084A66;
    case 0x8084A68u: goto L_8084A68;
    case 0x8084A6Au: goto L_8084A6A;
    case 0x8084A6Cu: goto L_8084A6C;
    case 0x8084A6Eu: goto L_8084A6E;
    case 0x8084A70u: goto L_8084A70;
    case 0x8084A72u: goto L_8084A72;
    case 0x8084A74u: goto L_8084A74;
    case 0x8084A76u: goto L_8084A76;
    case 0x8084A78u: goto L_8084A78;
    case 0x8084A7Au: goto L_8084A7A;
    case 0x8084A7Cu: goto L_8084A7C;
    case 0x8084A7Eu: goto L_8084A7E;
    case 0x8084A80u: goto L_8084A80;
    case 0x8084A82u: goto L_8084A82;
    default: goto bad;
    }
L_8084A04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084A06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084A08: cyc -= 2; r0 = rd8(r4 + 14);
L_8084A0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084A0C: cyc -= 2; w8(r4 + 14, r0);
L_8084A0E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8084A10: cyc -= 2; CMP(r0, 0x0u);
L_8084A12: cyc -= 2; if (!fz) goto L_8084A82;
L_8084A14: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8084A16: cyc -= 2; w8(r4 + 12, r0);
L_8084A18: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8084A1A: cyc -= 2; w8(r4 + 14, r0);
L_8084A1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084A1E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8084A20: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8084A22: cyc -= 2; w8(r1 + 0, r0);
L_8084A24: cyc -= 2; r0 = 0x3000F50u;
L_8084A26: cyc -= 2; r12 = r0;
L_8084A28: cyc -= 2; r1 = ldr16(r0 + 0);
L_8084A2A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8084A2C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8084A2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8084A30: cyc -= 2; r0 |= r1; NZ(r0);
L_8084A32: cyc -= 2; r1 = r12;
L_8084A34: cyc -= 2; w16(r1 + 0, r0);
L_8084A36: cyc -= 2; ADDS(r1, r1, 0x60u);
L_8084A38: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8084A3A: cyc -= 2; w16(r1 + 0, r0);
L_8084A3C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8084A3E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8084A40: cyc -= 2; w16(r1 + 0, r0);
L_8084A42: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8084A44: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8084A46: cyc -= 2; r3 = 0x3000BF0u;
L_8084A48: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8084A4A: cyc -= 2; r1 = ldrsh(r3 + r2);
L_8084A4C: cyc -= 2; SUBS(r0, r0, r1);
L_8084A4E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8084A50: cyc -= 2; SUBS(r1, r1, 0x18u);
L_8084A52: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8084A54: cyc -= 2; r1 &= r2; NZ(r1);
L_8084A56: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8084A58: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8084A5A: cyc -= 2; r0 &= r2; NZ(r0);
L_8084A5C: cyc -= 2; r1 |= r0; NZ(r1);
L_8084A5E: cyc -= 2; r0 = r12;
L_8084A60: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8084A62: cyc -= 2; w16(r0 + 0, r1);
L_8084A64: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8084A66: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8084A68: cyc -= 2; r4 = 0xCu; NZ(r4);
L_8084A6A: cyc -= 2; r1 = ldrsh(r3 + r4);
L_8084A6C: cyc -= 2; SUBS(r0, r0, r1);
L_8084A6E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8084A70: cyc -= 2; SUBS(r1, r1, 0x18u);
L_8084A72: cyc -= 2; r1 &= r2; NZ(r1);
L_8084A74: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8084A76: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8084A78: cyc -= 2; r0 &= r2; NZ(r0);
L_8084A7A: cyc -= 2; r1 |= r0; NZ(r1);
L_8084A7C: cyc -= 2; r0 = r12;
L_8084A7E: cyc -= 2; ADDS(r0, r0, 0x5Cu);
L_8084A80: cyc -= 2; w16(r0 + 0, r1);
L_8084A82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084A84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7121(void)
{
    REGS();
    switch (pc) {
    case 0x8084A8Cu: goto L_8084A8C;
    case 0x8084A8Eu: goto L_8084A8E;
    case 0x8084A90u: goto L_8084A90;
    case 0x8084A92u: goto L_8084A92;
    case 0x8084A94u: goto L_8084A94;
    case 0x8084A96u: goto L_8084A96;
    case 0x8084A98u: goto L_8084A98;
    case 0x8084A9Au: goto L_8084A9A;
    case 0x8084A9Cu: goto L_8084A9C;
    case 0x8084A9Eu: goto L_8084A9E;
    case 0x8084AA0u: goto L_8084AA0;
    case 0x8084AA2u: goto L_8084AA2;
    case 0x8084AA4u: goto L_8084AA4;
    default: goto bad;
    }
L_8084A8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8084A8E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8084A90: cyc -= 2; r0 = rd8(r1 + 14);
L_8084A92: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084A94: cyc -= 2; w8(r1 + 14, r0);
L_8084A96: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8084A98: cyc -= 2; CMP(r0, 0x0u);
L_8084A9A: cyc -= 2; if (!fz) goto L_8084AA4;
L_8084A9C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8084A9E: cyc -= 2; w8(r1 + 12, r0);
L_8084AA0: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8084AA2: cyc -= 2; w8(r1 + 14, r0);
L_8084AA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084AA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7122(void)
{
    REGS();
    switch (pc) {
    case 0x8084AA8u: goto L_8084AA8;
    case 0x8084AAAu: goto L_8084AAA;
    case 0x8084AACu: goto L_8084AAC;
    case 0x8084AAEu: goto L_8084AAE;
    case 0x8084AB0u: goto L_8084AB0;
    case 0x8084AB2u: goto L_8084AB2;
    case 0x8084AB4u: goto L_8084AB4;
    case 0x8084AB6u: goto L_8084AB6;
    case 0x8084AB8u: goto L_8084AB8;
    case 0x8084ABAu: goto L_8084ABA;
    case 0x8084ABCu: goto L_8084ABC;
    case 0x8084ABEu: goto L_8084ABE;
    case 0x8084AC0u: goto L_8084AC0;
    case 0x8084AC2u: goto L_8084AC2;
    case 0x8084AC4u: goto L_8084AC4;
    case 0x8084AC6u: goto L_8084AC6;
    case 0x8084AC8u: goto L_8084AC8;
    case 0x8084ACAu: goto L_8084ACA;
    case 0x8084ACCu: goto L_8084ACC;
    default: goto bad;
    }
L_8084AA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084AAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084AAC: cyc -= 2; r14 = 0x806EAB0u;
L_8084AAE: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8084AB1u; pc = t & ~1u; goto out; }
L_8084AB0: cyc -= 2; r0 = rd8(r4 + 14);
L_8084AB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084AB4: cyc -= 2; w8(r4 + 14, r0);
L_8084AB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8084AB8: cyc -= 2; CMP(r0, 0x0u);
L_8084ABA: cyc -= 2; if (!fz) goto L_8084ACC;
L_8084ABC: cyc -= 2; r2 = 0x3000F50u;
L_8084ABE: cyc -= 2; r1 = ldr16(r2 + 0);
L_8084AC0: cyc -= 2; r0 = 0xDFFFu;
L_8084AC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8084AC4: cyc -= 2; w16(r2 + 0, r0);
L_8084AC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084AC8: cyc -= 2; r14 = 0x805DACCu;
L_8084ACA: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8084ACDu; pc = t & ~1u; goto out; }
L_8084ACC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7123(void)
{
    REGS();
    switch (pc) {
    case 0x8084AD8u: goto L_8084AD8;
    case 0x8084ADAu: goto L_8084ADA;
    case 0x8084ADCu: goto L_8084ADC;
    case 0x8084ADEu: goto L_8084ADE;
    case 0x8084AE0u: goto L_8084AE0;
    case 0x8084AE2u: goto L_8084AE2;
    case 0x8084AE4u: goto L_8084AE4;
    case 0x8084AE6u: goto L_8084AE6;
    case 0x8084AE8u: goto L_8084AE8;
    case 0x8084AEAu: goto L_8084AEA;
    case 0x8084AECu: goto L_8084AEC;
    case 0x8084AEEu: goto L_8084AEE;
    case 0x8084AF0u: goto L_8084AF0;
    case 0x8084AF2u: goto L_8084AF2;
    case 0x8084AF4u: goto L_8084AF4;
    case 0x8084AF6u: goto L_8084AF6;
    case 0x8084AF8u: goto L_8084AF8;
    case 0x8084AFAu: goto L_8084AFA;
    case 0x8084AFCu: goto L_8084AFC;
    case 0x8084AFEu: goto L_8084AFE;
    case 0x8084B00u: goto L_8084B00;
    case 0x8084B02u: goto L_8084B02;
    case 0x8084B04u: goto L_8084B04;
    case 0x8084B06u: goto L_8084B06;
    case 0x8084B08u: goto L_8084B08;
    case 0x8084B0Au: goto L_8084B0A;
    case 0x8084B0Cu: goto L_8084B0C;
    case 0x8084B0Eu: goto L_8084B0E;
    case 0x8084B10u: goto L_8084B10;
    case 0x8084B12u: goto L_8084B12;
    case 0x8084B14u: goto L_8084B14;
    case 0x8084B16u: goto L_8084B16;
    case 0x8084B18u: goto L_8084B18;
    case 0x8084B1Au: goto L_8084B1A;
    case 0x8084B1Cu: goto L_8084B1C;
    case 0x8084B1Eu: goto L_8084B1E;
    case 0x8084B20u: goto L_8084B20;
    case 0x8084B22u: goto L_8084B22;
    case 0x8084B24u: goto L_8084B24;
    case 0x8084B26u: goto L_8084B26;
    case 0x8084B28u: goto L_8084B28;
    case 0x8084B2Au: goto L_8084B2A;
    case 0x8084B2Cu: goto L_8084B2C;
    case 0x8084B2Eu: goto L_8084B2E;
    case 0x8084B30u: goto L_8084B30;
    case 0x8084B32u: goto L_8084B32;
    case 0x8084B34u: goto L_8084B34;
    case 0x8084B36u: goto L_8084B36;
    case 0x8084B38u: goto L_8084B38;
    case 0x8084B3Au: goto L_8084B3A;
    case 0x8084B3Cu: goto L_8084B3C;
    case 0x8084B3Eu: goto L_8084B3E;
    case 0x8084B40u: goto L_8084B40;
    case 0x8084B42u: goto L_8084B42;
    case 0x8084B44u: goto L_8084B44;
    case 0x8084B46u: goto L_8084B46;
    case 0x8084B48u: goto L_8084B48;
    case 0x8084B4Au: goto L_8084B4A;
    case 0x8084B4Cu: goto L_8084B4C;
    case 0x8084B4Eu: goto L_8084B4E;
    case 0x8084B50u: goto L_8084B50;
    case 0x8084B52u: goto L_8084B52;
    case 0x8084B54u: goto L_8084B54;
    case 0x8084B56u: goto L_8084B56;
    case 0x8084B58u: goto L_8084B58;
    case 0x8084B5Au: goto L_8084B5A;
    case 0x8084B5Cu: goto L_8084B5C;
    case 0x8084B5Eu: goto L_8084B5E;
    case 0x8084B60u: goto L_8084B60;
    case 0x8084B62u: goto L_8084B62;
    case 0x8084B64u: goto L_8084B64;
    case 0x8084B66u: goto L_8084B66;
    default: goto bad;
    }
L_8084AD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8084ADA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8084ADC: cyc -= 2; r4 = ldrsh(r0 + r1);
L_8084ADE: cyc -= 2; r2 = 0x3000BF0u;
L_8084AE0: cyc -= 2; r1 = ldr16(r2 + 6);
L_8084AE2: cyc -= 2; SUBS(r4, r4, r1);
L_8084AE4: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8084AE6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8084AE8: cyc -= 2; r4 &= r3; NZ(r4);
L_8084AEA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8084AEC: cyc -= 2; r1 = ldrsh(r0 + r5);
L_8084AEE: cyc -= 2; r2 = ldr16(r2 + 8);
L_8084AF0: cyc -= 2; SUBS(r1, r1, r2);
L_8084AF2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8084AF4: cyc -= 2; r1 &= r3; NZ(r1);
L_8084AF6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8084AF8: cyc -= 2; r4 |= r1; NZ(r4);
L_8084AFA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8084AFC: cyc -= 2; r6 = rd8(r0 + 0);
L_8084AFE: cyc -= 2; r5 = 0x403Du;
L_8084B00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B02: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8084B04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B06: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B08: cyc -= 2; r14 = 0x7FFFB0Cu;
L_8084B0A: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x8084B0Du; pc = t & ~1u; goto out; }
L_8084B0C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B0E: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8084B10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B12: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B14: cyc -= 2; r14 = 0x7FFFB18u;
L_8084B16: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8084B19u; pc = t & ~1u; goto out; }
L_8084B18: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B1A: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_8084B1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B1E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B20: cyc -= 2; r14 = 0x7FFFB24u;
L_8084B22: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8084B25u; pc = t & ~1u; goto out; }
L_8084B24: cyc -= 2; SUBS(r1, r4, 0x1u);
L_8084B26: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B28: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B2A: cyc -= 2; r14 = 0x7FFFB2Eu;
L_8084B2C: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8084B2Fu; pc = t & ~1u; goto out; }
L_8084B2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B32: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B34: cyc -= 2; r14 = 0x7FFFB38u;
L_8084B36: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x8084B39u; pc = t & ~1u; goto out; }
L_8084B38: cyc -= 2; ADDS(r1, r4, 0x1u);
L_8084B3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B3C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B3E: cyc -= 2; r14 = 0x7FFFB42u;
L_8084B40: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8084B43u; pc = t & ~1u; goto out; }
L_8084B42: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B44: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8084B46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B48: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B4A: cyc -= 2; r14 = 0x7FFFB4Eu;
L_8084B4C: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8084B4Fu; pc = t & ~1u; goto out; }
L_8084B4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B50: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8084B52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B54: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B56: cyc -= 2; r14 = 0x7FFFB5Au;
L_8084B58: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8084B5Bu; pc = t & ~1u; goto out; }
L_8084B5A: cyc -= 2; ADDS(r4, r4, 0x41u);
L_8084B5C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084B5E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084B60: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8084B62: cyc -= 2; r14 = 0x7FFFB66u;
L_8084B64: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8084B67u; pc = t & ~1u; goto out; }
L_8084B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084B68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7124(void)
{
    REGS();
    switch (pc) {
    case 0x8084B70u: goto L_8084B70;
    case 0x8084B72u: goto L_8084B72;
    case 0x8084B74u: goto L_8084B74;
    case 0x8084B76u: goto L_8084B76;
    case 0x8084B78u: goto L_8084B78;
    case 0x8084B7Au: goto L_8084B7A;
    case 0x8084B7Cu: goto L_8084B7C;
    case 0x8084B7Eu: goto L_8084B7E;
    case 0x8084B80u: goto L_8084B80;
    default: goto bad;
    }
L_8084B70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8084B72: cyc -= 2; r2 = 0x811FD18u;
L_8084B74: cyc -= 2; r1 = rd8(r0 + 12);
L_8084B76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8084B78: cyc -= 2; ADDS(r1, r1, r2);
L_8084B7A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8084B7C: cyc -= 2; r14 = 0x8000B80u;
L_8084B7E: cyc -= 2; { u32 t = r14 + 956; r14 = 0x8084B81u; pc = t & ~1u; goto out; }
L_8084B80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7125(void)
{
    REGS();
    switch (pc) {
    case 0x8084B88u: goto L_8084B88;
    case 0x8084B8Au: goto L_8084B8A;
    case 0x8084B8Cu: goto L_8084B8C;
    case 0x8084B8Eu: goto L_8084B8E;
    case 0x8084B90u: goto L_8084B90;
    case 0x8084B92u: goto L_8084B92;
    case 0x8084B94u: goto L_8084B94;
    case 0x8084B96u: goto L_8084B96;
    case 0x8084B98u: goto L_8084B98;
    case 0x8084B9Au: goto L_8084B9A;
    case 0x8084B9Cu: goto L_8084B9C;
    case 0x8084B9Eu: goto L_8084B9E;
    case 0x8084BA0u: goto L_8084BA0;
    case 0x8084BA2u: goto L_8084BA2;
    case 0x8084BA4u: goto L_8084BA4;
    case 0x8084BA6u: goto L_8084BA6;
    case 0x8084BA8u: goto L_8084BA8;
    case 0x8084BAAu: goto L_8084BAA;
    case 0x8084BACu: goto L_8084BAC;
    case 0x8084BAEu: goto L_8084BAE;
    case 0x8084BB0u: goto L_8084BB0;
    case 0x8084BB2u: goto L_8084BB2;
    case 0x8084BB4u: goto L_8084BB4;
    case 0x8084BB6u: goto L_8084BB6;
    case 0x8084BB8u: goto L_8084BB8;
    case 0x8084BBAu: goto L_8084BBA;
    case 0x8084BBCu: goto L_8084BBC;
    default: goto bad;
    }
L_8084B88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8084B8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8084B8C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8084B8E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8084B90: cyc -= 2; w8(r5 + 12, r3);
L_8084B92: cyc -= 2; r1 = rd8(r5 + 24);
L_8084B94: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8084B96: cyc -= 2; SUBS(r0, 0u, r0);
L_8084B98: cyc -= 2; r0 &= r1; NZ(r0);
L_8084B9A: cyc -= 2; r0 |= r2; NZ(r0);
L_8084B9C: cyc -= 2; w8(r5 + 24, r0);
L_8084B9E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8084BA0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8084BA2: cyc -= 2; r0 = rd8(r2 + 0);
L_8084BA4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8084BA6: cyc -= 2; r0 |= r1; NZ(r0);
L_8084BA8: cyc -= 2; w8(r2 + 0, r0);
L_8084BAA: cyc -= 2; r1 = rd8(r5 + 11);
L_8084BAC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8084BAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8084BB0: cyc -= 2; CMP(r0, 0x0u);
L_8084BB2: cyc -= 2; if (fz) { pc = 0x8084BC4u; goto out; }
L_8084BB4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8084BB6: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8084BB8: cyc -= 2; r0 = 0xFFFFu;
L_8084BBA: cyc -= 2; w16(r1 + 0, r0);
L_8084BBC: cyc -= 2; { pc = 0x8084BCAu; goto out; }
    pc = 0x8084BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7126(void)
{
    REGS();
    switch (pc) {
    case 0x8084BC4u: goto L_8084BC4;
    case 0x8084BC6u: goto L_8084BC6;
    case 0x8084BC8u: goto L_8084BC8;
    case 0x8084BCAu: goto L_8084BCA;
    case 0x8084BCCu: goto L_8084BCC;
    case 0x8084BCEu: goto L_8084BCE;
    case 0x8084BD0u: goto L_8084BD0;
    case 0x8084BD2u: goto L_8084BD2;
    case 0x8084BD4u: goto L_8084BD4;
    case 0x8084BD6u: goto L_8084BD6;
    case 0x8084BD8u: goto L_8084BD8;
    case 0x8084BDAu: goto L_8084BDA;
    case 0x8084BDCu: goto L_8084BDC;
    case 0x8084BDEu: goto L_8084BDE;
    case 0x8084BE0u: goto L_8084BE0;
    case 0x8084BE2u: goto L_8084BE2;
    case 0x8084BE4u: goto L_8084BE4;
    case 0x8084BE6u: goto L_8084BE6;
    case 0x8084BE8u: goto L_8084BE8;
    case 0x8084BEAu: goto L_8084BEA;
    case 0x8084BECu: goto L_8084BEC;
    case 0x8084BEEu: goto L_8084BEE;
    case 0x8084BF0u: goto L_8084BF0;
    case 0x8084BF2u: goto L_8084BF2;
    case 0x8084BF4u: goto L_8084BF4;
    case 0x8084BF6u: goto L_8084BF6;
    case 0x8084BF8u: goto L_8084BF8;
    case 0x8084BFAu: goto L_8084BFA;
    case 0x8084BFCu: goto L_8084BFC;
    case 0x8084BFEu: goto L_8084BFE;
    case 0x8084C00u: goto L_8084C00;
    case 0x8084C02u: goto L_8084C02;
    case 0x8084C04u: goto L_8084C04;
    case 0x8084C06u: goto L_8084C06;
    case 0x8084C08u: goto L_8084C08;
    case 0x8084C0Au: goto L_8084C0A;
    case 0x8084C0Cu: goto L_8084C0C;
    case 0x8084C0Eu: goto L_8084C0E;
    case 0x8084C10u: goto L_8084C10;
    case 0x8084C12u: goto L_8084C12;
    case 0x8084C14u: goto L_8084C14;
    case 0x8084C16u: goto L_8084C16;
    case 0x8084C18u: goto L_8084C18;
    case 0x8084C1Au: goto L_8084C1A;
    case 0x8084C1Cu: goto L_8084C1C;
    case 0x8084C1Eu: goto L_8084C1E;
    case 0x8084C20u: goto L_8084C20;
    case 0x8084C22u: goto L_8084C22;
    case 0x8084C24u: goto L_8084C24;
    case 0x8084C26u: goto L_8084C26;
    case 0x8084C28u: goto L_8084C28;
    case 0x8084C2Au: goto L_8084C2A;
    case 0x8084C2Cu: goto L_8084C2C;
    case 0x8084C2Eu: goto L_8084C2E;
    case 0x8084C30u: goto L_8084C30;
    case 0x8084C32u: goto L_8084C32;
    case 0x8084C34u: goto L_8084C34;
    case 0x8084C36u: goto L_8084C36;
    case 0x8084C38u: goto L_8084C38;
    case 0x8084C3Au: goto L_8084C3A;
    default: goto bad;
    }
L_8084BC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084BC6: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8084BC8: cyc -= 2; w16(r0 + 0, r3);
L_8084BCA: cyc -= 2; r1 = rd8(r5 + 11);
L_8084BCC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8084BCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8084BD0: cyc -= 2; w8(r5 + 20, r0);
L_8084BD2: cyc -= 2; r4 = rd8(r5 + 10);
L_8084BD4: cyc -= 2; CMP(r4, 0x3u);
L_8084BD6: cyc -= 2; if (!fz) goto L_8084BFA;
L_8084BD8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084BDA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8084BDC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084BDE: cyc -= 2; r14 = 0x807BBE2u;
L_8084BE0: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x8084BE3u; pc = t & ~1u; goto out; }
L_8084BE2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8084BE4: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8084BE6: cyc -= 2; w16(r1 + 0, r0);
L_8084BE8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8084BEA: cyc -= 2; CMP(r0, 0x0u);
L_8084BEC: cyc -= 2; if (fz) goto L_8084BFA;
L_8084BEE: cyc -= 2; r0 = rd8(r5 + 20);
L_8084BF0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8084BF2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8084BF4: cyc -= 2; r0 &= r1; NZ(r0);
L_8084BF6: cyc -= 2; w8(r5 + 20, r0);
L_8084BF8: cyc -= 2; w8(r5 + 12, r4);
L_8084BFA: cyc -= 2; r1 = rd8(r5 + 20);
L_8084BFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084BFE: cyc -= 2; r14 = 0x8003C02u;
L_8084C00: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8084C03u; pc = t & ~1u; goto out; }
L_8084C02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084C04: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8084C06: cyc -= 2; r0 = rd8(r0 + 0);
L_8084C08: cyc -= 2; r14 = 0x807FC0Cu;
L_8084C0A: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8084C0Du; pc = t & ~1u; goto out; }
L_8084C0C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8084C0E: cyc -= 2; r2 = ldrsh(r5 + r1);
L_8084C10: cyc -= 2; r3 = 0x3000BF0u;
L_8084C12: cyc -= 2; r1 = ldr16(r3 + 6);
L_8084C14: cyc -= 2; SUBS(r2, r2, r1);
L_8084C16: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8084C18: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8084C1A: cyc -= 2; r2 &= r4; NZ(r2);
L_8084C1C: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8084C1E: cyc -= 2; r1 = ldrsh(r5 + r6);
L_8084C20: cyc -= 2; r3 = ldr16(r3 + 8);
L_8084C22: cyc -= 2; SUBS(r1, r1, r3);
L_8084C24: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8084C26: cyc -= 2; r1 &= r4; NZ(r1);
L_8084C28: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8084C2A: cyc -= 2; r2 |= r1; NZ(r2);
L_8084C2C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8084C2E: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8084C30: cyc -= 2; ADDS(r0, r0, r2);
L_8084C32: cyc -= 2; w32(r5 + 112, r0);
L_8084C34: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084C36: cyc -= 2; r14 = 0x8084C3Au;
L_8084C38: cyc -= 2; { u32 t = r14 + 310; r14 = 0x8084C3Bu; pc = t & ~1u; goto out; }
L_8084C3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084C3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7127(void)
{
    REGS();
    switch (pc) {
    case 0x8084C40u: goto L_8084C40;
    case 0x8084C42u: goto L_8084C42;
    case 0x8084C44u: goto L_8084C44;
    case 0x8084C46u: goto L_8084C46;
    case 0x8084C48u: goto L_8084C48;
    case 0x8084C4Au: goto L_8084C4A;
    case 0x8084C4Cu: goto L_8084C4C;
    case 0x8084C4Eu: goto L_8084C4E;
    case 0x8084C50u: goto L_8084C50;
    case 0x8084C52u: goto L_8084C52;
    case 0x8084C54u: goto L_8084C54;
    case 0x8084C56u: goto L_8084C56;
    case 0x8084C58u: goto L_8084C58;
    case 0x8084C5Au: goto L_8084C5A;
    case 0x8084C5Cu: goto L_8084C5C;
    case 0x8084C5Eu: goto L_8084C5E;
    case 0x8084C60u: goto L_8084C60;
    case 0x8084C62u: goto L_8084C62;
    case 0x8084C64u: goto L_8084C64;
    case 0x8084C66u: goto L_8084C66;
    case 0x8084C68u: goto L_8084C68;
    case 0x8084C6Au: goto L_8084C6A;
    case 0x8084C6Cu: goto L_8084C6C;
    case 0x8084C6Eu: goto L_8084C6E;
    case 0x8084C70u: goto L_8084C70;
    case 0x8084C72u: goto L_8084C72;
    case 0x8084C74u: goto L_8084C74;
    case 0x8084C76u: goto L_8084C76;
    case 0x8084C78u: goto L_8084C78;
    case 0x8084C7Au: goto L_8084C7A;
    case 0x8084C7Cu: goto L_8084C7C;
    case 0x8084C7Eu: goto L_8084C7E;
    case 0x8084C80u: goto L_8084C80;
    case 0x8084C82u: goto L_8084C82;
    case 0x8084C84u: goto L_8084C84;
    case 0x8084C86u: goto L_8084C86;
    case 0x8084C88u: goto L_8084C88;
    case 0x8084C8Au: goto L_8084C8A;
    default: goto bad;
    }
L_8084C40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8084C42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084C44: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8084C46: cyc -= 2; ADDS(r5, r5, 0x86u);
L_8084C48: cyc -= 2; r0 = ldr16(r5 + 0);
L_8084C4A: cyc -= 2; r14 = 0x807BC4Eu;
L_8084C4C: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x8084C4Fu; pc = t & ~1u; goto out; }
L_8084C4E: cyc -= 2; CMP(r0, 0x0u);
L_8084C50: cyc -= 2; if (fz) goto L_8084C8A;
L_8084C52: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8084C54: cyc -= 2; w8(r4 + 12, r0);
L_8084C56: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8084C58: cyc -= 2; w8(r4 + 15, r0);
L_8084C5A: cyc -= 2; r0 = rd8(r4 + 10);
L_8084C5C: cyc -= 2; CMP(r0, 0x1u);
L_8084C5E: cyc -= 2; if (!fz) goto L_8084C66;
L_8084C60: cyc -= 2; r0 = ldr16(r5 + 0);
L_8084C62: cyc -= 2; r14 = 0x807BC66u;
L_8084C64: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8084C67u; pc = t & ~1u; goto out; }
L_8084C66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084C68: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8084C6A: cyc -= 2; r0 = rd8(r0 + 0);
L_8084C6C: cyc -= 2; r1 = rd8(r4 + 20);
L_8084C6E: cyc -= 2; ADDS(r0, r0, r1);
L_8084C70: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8084C72: cyc -= 2; r0 &= r1; NZ(r0);
L_8084C74: cyc -= 2; w8(r4 + 20, r0);
L_8084C76: cyc -= 2; r1 = rd8(r4 + 20);
L_8084C78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084C7A: cyc -= 2; r14 = 0x8003C7Eu;
L_8084C7C: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x8084C7Fu; pc = t & ~1u; goto out; }
L_8084C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084C80: cyc -= 2; r14 = 0x8084C84u;
L_8084C82: cyc -= 2; { u32 t = r14 + 404; r14 = 0x8084C85u; pc = t & ~1u; goto out; }
L_8084C84: cyc -= 2; r0 = 0x151u;
L_8084C86: cyc -= 2; r14 = 0x8003C8Au;
L_8084C88: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8084C8Bu; pc = t & ~1u; goto out; }
L_8084C8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084C8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7128(void)
{
    REGS();
    switch (pc) {
    case 0x8084C90u: goto L_8084C90;
    case 0x8084C92u: goto L_8084C92;
    case 0x8084C94u: goto L_8084C94;
    case 0x8084C96u: goto L_8084C96;
    case 0x8084C98u: goto L_8084C98;
    case 0x8084C9Au: goto L_8084C9A;
    case 0x8084C9Cu: goto L_8084C9C;
    case 0x8084C9Eu: goto L_8084C9E;
    case 0x8084CA0u: goto L_8084CA0;
    case 0x8084CA2u: goto L_8084CA2;
    case 0x8084CA4u: goto L_8084CA4;
    case 0x8084CA6u: goto L_8084CA6;
    case 0x8084CA8u: goto L_8084CA8;
    case 0x8084CAAu: goto L_8084CAA;
    case 0x8084CACu: goto L_8084CAC;
    case 0x8084CAEu: goto L_8084CAE;
    case 0x8084CB0u: goto L_8084CB0;
    case 0x8084CB2u: goto L_8084CB2;
    case 0x8084CB4u: goto L_8084CB4;
    case 0x8084CB6u: goto L_8084CB6;
    case 0x8084CB8u: goto L_8084CB8;
    case 0x8084CBAu: goto L_8084CBA;
    case 0x8084CBCu: goto L_8084CBC;
    case 0x8084CBEu: goto L_8084CBE;
    case 0x8084CC0u: goto L_8084CC0;
    case 0x8084CC2u: goto L_8084CC2;
    case 0x8084CC4u: goto L_8084CC4;
    case 0x8084CC6u: goto L_8084CC6;
    case 0x8084CC8u: goto L_8084CC8;
    case 0x8084CCAu: goto L_8084CCA;
    case 0x8084CCCu: goto L_8084CCC;
    case 0x8084CCEu: goto L_8084CCE;
    case 0x8084CD0u: goto L_8084CD0;
    case 0x8084CD2u: goto L_8084CD2;
    case 0x8084CD4u: goto L_8084CD4;
    case 0x8084CD6u: goto L_8084CD6;
    case 0x8084CD8u: goto L_8084CD8;
    case 0x8084CDAu: goto L_8084CDA;
    case 0x8084CDCu: goto L_8084CDC;
    default: goto bad;
    }
L_8084C90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8084C92: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8084C94: cyc -= 2; r0 = rd8(r5 + 15);
L_8084C96: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084C98: cyc -= 2; w8(r5 + 15, r0);
L_8084C9A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8084C9C: cyc -= 2; CMP(r0, 0x0u);
L_8084C9E: cyc -= 2; if (!fz) goto L_8084CDC;
L_8084CA0: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8084CA2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8084CA4: cyc -= 2; w8(r5 + 12, r0);
L_8084CA6: cyc -= 2; r0 = rd8(r5 + 14);
L_8084CA8: cyc -= 2; w8(r5 + 15, r0);
L_8084CAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084CAC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8084CAE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084CB0: cyc -= 2; r14 = 0x807BCB4u;
L_8084CB2: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8084CB5u; pc = t & ~1u; goto out; }
L_8084CB4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8084CB6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8084CB8: cyc -= 2; w16(r1 + 0, r0);
L_8084CBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084CBC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8084CBE: cyc -= 2; r0 = rd8(r0 + 0);
L_8084CC0: cyc -= 2; r1 = rd8(r5 + 20);
L_8084CC2: cyc -= 2; ADDS(r0, r0, r1);
L_8084CC4: cyc -= 2; r0 &= r4; NZ(r0);
L_8084CC6: cyc -= 2; w8(r5 + 20, r0);
L_8084CC8: cyc -= 2; r1 = rd8(r5 + 20);
L_8084CCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084CCC: cyc -= 2; r14 = 0x8003CD0u;
L_8084CCE: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x8084CD1u; pc = t & ~1u; goto out; }
L_8084CD0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8084CD2: cyc -= 2; r14 = 0x8084CD6u;
L_8084CD4: cyc -= 2; { u32 t = r14 + 154; r14 = 0x8084CD7u; pc = t & ~1u; goto out; }
L_8084CD6: cyc -= 2; r0 = 0x151u;
L_8084CD8: cyc -= 2; r14 = 0x8003CDCu;
L_8084CDA: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8084CDDu; pc = t & ~1u; goto out; }
L_8084CDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7129(void)
{
    REGS();
    switch (pc) {
    case 0x8084CE4u: goto L_8084CE4;
    case 0x8084CE6u: goto L_8084CE6;
    case 0x8084CE8u: goto L_8084CE8;
    case 0x8084CEAu: goto L_8084CEA;
    case 0x8084CECu: goto L_8084CEC;
    case 0x8084CEEu: goto L_8084CEE;
    case 0x8084CF0u: goto L_8084CF0;
    case 0x8084CF2u: goto L_8084CF2;
    case 0x8084CF4u: goto L_8084CF4;
    case 0x8084CF6u: goto L_8084CF6;
    case 0x8084CF8u: goto L_8084CF8;
    case 0x8084CFAu: goto L_8084CFA;
    case 0x8084CFCu: goto L_8084CFC;
    case 0x8084CFEu: goto L_8084CFE;
    case 0x8084D00u: goto L_8084D00;
    case 0x8084D02u: goto L_8084D02;
    case 0x8084D04u: goto L_8084D04;
    case 0x8084D06u: goto L_8084D06;
    case 0x8084D08u: goto L_8084D08;
    case 0x8084D0Au: goto L_8084D0A;
    case 0x8084D0Cu: goto L_8084D0C;
    case 0x8084D0Eu: goto L_8084D0E;
    case 0x8084D10u: goto L_8084D10;
    case 0x8084D12u: goto L_8084D12;
    case 0x8084D14u: goto L_8084D14;
    case 0x8084D16u: goto L_8084D16;
    case 0x8084D18u: goto L_8084D18;
    case 0x8084D1Au: goto L_8084D1A;
    case 0x8084D1Cu: goto L_8084D1C;
    case 0x8084D1Eu: goto L_8084D1E;
    case 0x8084D20u: goto L_8084D20;
    case 0x8084D22u: goto L_8084D22;
    case 0x8084D24u: goto L_8084D24;
    case 0x8084D26u: goto L_8084D26;
    case 0x8084D28u: goto L_8084D28;
    case 0x8084D2Au: goto L_8084D2A;
    case 0x8084D2Cu: goto L_8084D2C;
    case 0x8084D2Eu: goto L_8084D2E;
    case 0x8084D30u: goto L_8084D30;
    case 0x8084D32u: goto L_8084D32;
    case 0x8084D34u: goto L_8084D34;
    case 0x8084D36u: goto L_8084D36;
    case 0x8084D38u: goto L_8084D38;
    case 0x8084D3Au: goto L_8084D3A;
    case 0x8084D3Cu: goto L_8084D3C;
    case 0x8084D3Eu: goto L_8084D3E;
    case 0x8084D40u: goto L_8084D40;
    case 0x8084D42u: goto L_8084D42;
    case 0x8084D44u: goto L_8084D44;
    case 0x8084D46u: goto L_8084D46;
    case 0x8084D48u: goto L_8084D48;
    case 0x8084D4Au: goto L_8084D4A;
    case 0x8084D4Cu: goto L_8084D4C;
    case 0x8084D4Eu: goto L_8084D4E;
    case 0x8084D50u: goto L_8084D50;
    case 0x8084D52u: goto L_8084D52;
    case 0x8084D54u: goto L_8084D54;
    case 0x8084D56u: goto L_8084D56;
    case 0x8084D58u: goto L_8084D58;
    case 0x8084D5Au: goto L_8084D5A;
    case 0x8084D5Cu: goto L_8084D5C;
    case 0x8084D5Eu: goto L_8084D5E;
    case 0x8084D60u: goto L_8084D60;
    case 0x8084D62u: goto L_8084D62;
    case 0x8084D64u: goto L_8084D64;
    case 0x8084D66u: goto L_8084D66;
    case 0x8084D68u: goto L_8084D68;
    default: goto bad;
    }
L_8084CE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084CE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084CE8: cyc -= 2; r14 = 0x8084CECu;
L_8084CEA: cyc -= 2; { u32 t = r14 + 408; r14 = 0x8084CEDu; pc = t & ~1u; goto out; }
L_8084CEC: cyc -= 2; CMP(r0, 0x0u);
L_8084CEE: cyc -= 2; if (!fz) goto L_8084D68;
L_8084CF0: cyc -= 2; r0 = rd8(r4 + 10);
L_8084CF2: cyc -= 2; CMP(r0, 0x2u);
L_8084CF4: cyc -= 2; if (fz) goto L_8084D00;
L_8084CF6: cyc -= 2; CMP(r0, 0x2u);
L_8084CF8: cyc -= 2; if (fz || fn != fv) goto L_8084D30;
L_8084CFA: cyc -= 2; CMP(r0, 0x3u);
L_8084CFC: cyc -= 2; if (fz) goto L_8084D14;
L_8084CFE: cyc -= 2; goto L_8084D30;
L_8084D00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084D02: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8084D04: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084D06: cyc -= 2; r14 = 0x807BD0Au;
L_8084D08: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x8084D0Bu; pc = t & ~1u; goto out; }
L_8084D0A: cyc -= 2; CMP(r0, 0x0u);
L_8084D0C: cyc -= 2; if (!fz) goto L_8084D30;
L_8084D0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084D10: cyc -= 2; w8(r4 + 12, r0);
L_8084D12: cyc -= 2; goto L_8084D68;
L_8084D14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084D16: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8084D18: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084D1A: cyc -= 2; r14 = 0x807BD1Eu;
L_8084D1C: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x8084D1Fu; pc = t & ~1u; goto out; }
L_8084D1E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084D20: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8084D22: cyc -= 2; r1 = ldr16(r1 + 0);
L_8084D24: cyc -= 2; CMP(r0, r1);
L_8084D26: cyc -= 2; if (!fz) goto L_8084D2C;
L_8084D28: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8084D2A: cyc -= 2; goto L_8084D2E;
L_8084D2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084D2E: cyc -= 2; w8(r4 + 15, r0);
L_8084D30: cyc -= 2; r0 = rd8(r4 + 15);
L_8084D32: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084D34: cyc -= 2; w8(r4 + 15, r0);
L_8084D36: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8084D38: cyc -= 2; CMP(r0, 0x0u);
L_8084D3A: cyc -= 2; if (!fz) goto L_8084D68;
L_8084D3C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8084D3E: cyc -= 2; w8(r4 + 12, r0);
L_8084D40: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8084D42: cyc -= 2; w8(r4 + 15, r0);
L_8084D44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084D46: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8084D48: cyc -= 2; r0 = rd8(r0 + 0);
L_8084D4A: cyc -= 2; r1 = rd8(r4 + 20);
L_8084D4C: cyc -= 2; ADDS(r0, r0, r1);
L_8084D4E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8084D50: cyc -= 2; r0 &= r1; NZ(r0);
L_8084D52: cyc -= 2; w8(r4 + 20, r0);
L_8084D54: cyc -= 2; r1 = rd8(r4 + 20);
L_8084D56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084D58: cyc -= 2; r14 = 0x8003D5Cu;
L_8084D5A: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8084D5Du; pc = t & ~1u; goto out; }
L_8084D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084D5E: cyc -= 2; r14 = 0x8084D62u;
L_8084D60: cyc -= 2; { u32 t = r14 + 182; r14 = 0x8084D63u; pc = t & ~1u; goto out; }
L_8084D62: cyc -= 2; r0 = 0x151u;
L_8084D64: cyc -= 2; r14 = 0x8003D68u;
L_8084D66: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x8084D69u; pc = t & ~1u; goto out; }
L_8084D68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7130(void)
{
    REGS();
    switch (pc) {
    case 0x8084D70u: goto L_8084D70;
    case 0x8084D72u: goto L_8084D72;
    case 0x8084D74u: goto L_8084D74;
    case 0x8084D76u: goto L_8084D76;
    case 0x8084D78u: goto L_8084D78;
    case 0x8084D7Au: goto L_8084D7A;
    case 0x8084D7Cu: goto L_8084D7C;
    case 0x8084D7Eu: goto L_8084D7E;
    case 0x8084D80u: goto L_8084D80;
    case 0x8084D82u: goto L_8084D82;
    case 0x8084D84u: goto L_8084D84;
    case 0x8084D86u: goto L_8084D86;
    case 0x8084D88u: goto L_8084D88;
    case 0x8084D8Au: goto L_8084D8A;
    case 0x8084D8Cu: goto L_8084D8C;
    case 0x8084D8Eu: goto L_8084D8E;
    case 0x8084D90u: goto L_8084D90;
    case 0x8084D92u: goto L_8084D92;
    case 0x8084D94u: goto L_8084D94;
    case 0x8084D96u: goto L_8084D96;
    case 0x8084D98u: goto L_8084D98;
    case 0x8084D9Au: goto L_8084D9A;
    case 0x8084D9Cu: goto L_8084D9C;
    case 0x8084D9Eu: goto L_8084D9E;
    case 0x8084DA0u: goto L_8084DA0;
    case 0x8084DA2u: goto L_8084DA2;
    case 0x8084DA4u: goto L_8084DA4;
    case 0x8084DA6u: goto L_8084DA6;
    case 0x8084DA8u: goto L_8084DA8;
    case 0x8084DAAu: goto L_8084DAA;
    case 0x8084DACu: goto L_8084DAC;
    case 0x8084DAEu: goto L_8084DAE;
    case 0x8084DB0u: goto L_8084DB0;
    case 0x8084DB2u: goto L_8084DB2;
    case 0x8084DB4u: goto L_8084DB4;
    case 0x8084DB6u: goto L_8084DB6;
    case 0x8084DB8u: goto L_8084DB8;
    case 0x8084DBAu: goto L_8084DBA;
    case 0x8084DBCu: goto L_8084DBC;
    case 0x8084DBEu: goto L_8084DBE;
    case 0x8084DC0u: goto L_8084DC0;
    case 0x8084DC2u: goto L_8084DC2;
    case 0x8084DC4u: goto L_8084DC4;
    case 0x8084DC6u: goto L_8084DC6;
    case 0x8084DC8u: goto L_8084DC8;
    case 0x8084DCAu: goto L_8084DCA;
    case 0x8084DCCu: goto L_8084DCC;
    case 0x8084DCEu: goto L_8084DCE;
    case 0x8084DD0u: goto L_8084DD0;
    case 0x8084DD2u: goto L_8084DD2;
    case 0x8084DD4u: goto L_8084DD4;
    case 0x8084DD6u: goto L_8084DD6;
    case 0x8084DD8u: goto L_8084DD8;
    case 0x8084DDAu: goto L_8084DDA;
    case 0x8084DDCu: goto L_8084DDC;
    case 0x8084DDEu: goto L_8084DDE;
    case 0x8084DE0u: goto L_8084DE0;
    case 0x8084DE2u: goto L_8084DE2;
    case 0x8084DE4u: goto L_8084DE4;
    case 0x8084DE6u: goto L_8084DE6;
    case 0x8084DE8u: goto L_8084DE8;
    case 0x8084DEAu: goto L_8084DEA;
    case 0x8084DECu: goto L_8084DEC;
    case 0x8084DEEu: goto L_8084DEE;
    case 0x8084DF0u: goto L_8084DF0;
    case 0x8084DF2u: goto L_8084DF2;
    case 0x8084DF4u: goto L_8084DF4;
    case 0x8084DF6u: goto L_8084DF6;
    case 0x8084DF8u: goto L_8084DF8;
    case 0x8084DFAu: goto L_8084DFA;
    case 0x8084DFCu: goto L_8084DFC;
    case 0x8084DFEu: goto L_8084DFE;
    case 0x8084E00u: goto L_8084E00;
    case 0x8084E02u: goto L_8084E02;
    case 0x8084E04u: goto L_8084E04;
    case 0x8084E06u: goto L_8084E06;
    case 0x8084E08u: goto L_8084E08;
    default: goto bad;
    }
L_8084D70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8084D72: cyc -= 2; r7 = r10;
L_8084D74: cyc -= 2; r6 = r9;
L_8084D76: cyc -= 2; r5 = r8_;
L_8084D78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8084D7A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8084D7C: cyc -= 2; r0 = 0x811FD28u;
L_8084D7E: cyc -= 2; r2 = rd8(r7 + 20);
L_8084D80: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8084D82: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8084D84: cyc -= 2; ADDS(r0, r2, r0);
L_8084D86: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084D88: cyc -= 2; r10 = r0;
L_8084D8A: cyc -= 2; r0 = 0x80B3BB0u;
L_8084D8C: cyc -= 2; ADDS(r2, r2, r0);
L_8084D8E: cyc -= 2; r0 = ldr32(r7 + 112);
L_8084D90: cyc -= 2; r9 = r0;
L_8084D92: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8084D94: cyc -= 2; r4 = ldrsh(r7 + r1);
L_8084D96: cyc -= 2; r1 = 0x3000BF0u;
L_8084D98: cyc -= 2; r0 = ldr16(r1 + 6);
L_8084D9A: cyc -= 2; SUBS(r4, r4, r0);
L_8084D9C: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8084D9E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8084DA0: cyc -= 2; r4 &= r3; NZ(r4);
L_8084DA2: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8084DA4: cyc -= 2; r0 = ldrsh(r7 + r5);
L_8084DA6: cyc -= 2; r1 = ldr16(r1 + 8);
L_8084DA8: cyc -= 2; SUBS(r0, r0, r1);
L_8084DAA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8084DAC: cyc -= 2; r0 &= r3; NZ(r0);
L_8084DAE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8084DB0: cyc -= 2; r4 |= r0; NZ(r4);
L_8084DB2: cyc -= 2; r2 = rd8(r2 + 0);
L_8084DB4: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8084DB6: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8084DB8: cyc -= 2; r8_ = r2;
L_8084DBA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8084DBC: cyc -= 2; r1 = r9;
L_8084DBE: cyc -= 2; SUBS(r0, r1, r5);
L_8084DC0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8084DC2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084DC4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8084DC6: cyc -= 2; w16(r0 + 0, r1);
L_8084DC8: cyc -= 2; SUBS(r1, r4, r2);
L_8084DCA: cyc -= 2; ADDS(r6, r7, 0x0u);
L_8084DCC: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8084DCE: cyc -= 2; r2 = rd8(r6 + 0);
L_8084DD0: cyc -= 2; r0 = r10;
L_8084DD2: cyc -= 2; r14 = 0x7FFFDD6u;
L_8084DD4: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8084DD7u; pc = t & ~1u; goto out; }
L_8084DD6: cyc -= 2; r1 = r9;
L_8084DD8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8084DDA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8084DDC: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8084DDE: cyc -= 2; w16(r1 + 0, r0);
L_8084DE0: cyc -= 2; r2 = rd8(r6 + 0);
L_8084DE2: cyc -= 2; r0 = r10;
L_8084DE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084DE6: cyc -= 2; r14 = 0x7FFFDEAu;
L_8084DE8: cyc -= 2; { u32 t = r14 + 956; r14 = 0x8084DEBu; pc = t & ~1u; goto out; }
L_8084DEA: cyc -= 2; r5 = r5 + r9;
L_8084DEC: cyc -= 2; r1 = ldr16(r5 + 0);
L_8084DEE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084DF0: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8084DF2: cyc -= 2; w16(r0 + 0, r1);
L_8084DF4: cyc -= 2; r4 = r4 + r8_;
L_8084DF6: cyc -= 2; r2 = rd8(r6 + 0);
L_8084DF8: cyc -= 2; r0 = r10;
L_8084DFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084DFC: cyc -= 2; r14 = 0x7FFFE00u;
L_8084DFE: cyc -= 2; { u32 t = r14 + 934; r14 = 0x8084E01u; pc = t & ~1u; goto out; }
L_8084E00: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8084E02: cyc -= 2; r8_ = r3;
L_8084E04: cyc -= 2; r9 = r4;
L_8084E06: cyc -= 2; r10 = r5;
L_8084E08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084E0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7131(void)
{
    REGS();
    switch (pc) {
    case 0x8084E18u: goto L_8084E18;
    case 0x8084E1Au: goto L_8084E1A;
    case 0x8084E1Cu: goto L_8084E1C;
    case 0x8084E1Eu: goto L_8084E1E;
    case 0x8084E20u: goto L_8084E20;
    case 0x8084E22u: goto L_8084E22;
    case 0x8084E24u: goto L_8084E24;
    case 0x8084E26u: goto L_8084E26;
    case 0x8084E28u: goto L_8084E28;
    case 0x8084E2Au: goto L_8084E2A;
    case 0x8084E2Cu: goto L_8084E2C;
    case 0x8084E2Eu: goto L_8084E2E;
    case 0x8084E30u: goto L_8084E30;
    case 0x8084E32u: goto L_8084E32;
    case 0x8084E34u: goto L_8084E34;
    case 0x8084E36u: goto L_8084E36;
    case 0x8084E38u: goto L_8084E38;
    case 0x8084E3Au: goto L_8084E3A;
    case 0x8084E3Cu: goto L_8084E3C;
    case 0x8084E3Eu: goto L_8084E3E;
    case 0x8084E40u: goto L_8084E40;
    case 0x8084E42u: goto L_8084E42;
    case 0x8084E44u: goto L_8084E44;
    case 0x8084E46u: goto L_8084E46;
    case 0x8084E48u: goto L_8084E48;
    case 0x8084E4Au: goto L_8084E4A;
    case 0x8084E4Cu: goto L_8084E4C;
    case 0x8084E4Eu: goto L_8084E4E;
    case 0x8084E50u: goto L_8084E50;
    case 0x8084E52u: goto L_8084E52;
    case 0x8084E54u: goto L_8084E54;
    case 0x8084E56u: goto L_8084E56;
    case 0x8084E58u: goto L_8084E58;
    case 0x8084E5Au: goto L_8084E5A;
    case 0x8084E5Cu: goto L_8084E5C;
    case 0x8084E5Eu: goto L_8084E5E;
    case 0x8084E60u: goto L_8084E60;
    case 0x8084E62u: goto L_8084E62;
    case 0x8084E64u: goto L_8084E64;
    case 0x8084E66u: goto L_8084E66;
    case 0x8084E68u: goto L_8084E68;
    case 0x8084E6Au: goto L_8084E6A;
    case 0x8084E6Cu: goto L_8084E6C;
    case 0x8084E6Eu: goto L_8084E6E;
    case 0x8084E70u: goto L_8084E70;
    case 0x8084E72u: goto L_8084E72;
    case 0x8084E74u: goto L_8084E74;
    case 0x8084E76u: goto L_8084E76;
    case 0x8084E78u: goto L_8084E78;
    case 0x8084E7Au: goto L_8084E7A;
    default: goto bad;
    }
L_8084E18: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8084E1A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8084E1C: cyc -= 2; r0 = 0x80B3BB0u;
L_8084E1E: cyc -= 2; r2 = rd8(r7 + 20);
L_8084E20: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8084E22: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8084E24: cyc -= 2; ADDS(r2, r2, r0);
L_8084E26: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8084E28: cyc -= 2; r4 = ldrsh(r7 + r0);
L_8084E2A: cyc -= 2; r1 = 0x3000BF0u;
L_8084E2C: cyc -= 2; r0 = ldr16(r1 + 6);
L_8084E2E: cyc -= 2; SUBS(r4, r4, r0);
L_8084E30: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8084E32: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8084E34: cyc -= 2; r4 &= r3; NZ(r4);
L_8084E36: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8084E38: cyc -= 2; r0 = ldrsh(r7 + r5);
L_8084E3A: cyc -= 2; r1 = ldr16(r1 + 8);
L_8084E3C: cyc -= 2; SUBS(r0, r0, r1);
L_8084E3E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8084E40: cyc -= 2; r0 &= r3; NZ(r0);
L_8084E42: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8084E44: cyc -= 2; r4 |= r0; NZ(r4);
L_8084E46: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084E48: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8084E4A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084E4C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8084E4E: cyc -= 2; r6 = ldrsb(r2 + r6);
L_8084E50: cyc -= 2; SUBS(r1, r4, r6);
L_8084E52: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8084E54: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8084E56: cyc -= 2; r2 = rd8(r5 + 0);
L_8084E58: cyc -= 2; r14 = 0x7FFFE5Cu;
L_8084E5A: cyc -= 2; { u32 t = r14 + 842; r14 = 0x8084E5Du; pc = t & ~1u; goto out; }
L_8084E5C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084E5E: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8084E60: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084E62: cyc -= 2; r2 = rd8(r5 + 0);
L_8084E64: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084E66: cyc -= 2; r14 = 0x7FFFE6Au;
L_8084E68: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8084E6Bu; pc = t & ~1u; goto out; }
L_8084E6A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084E6C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8084E6E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084E70: cyc -= 2; ADDS(r4, r4, r6);
L_8084E72: cyc -= 2; r2 = rd8(r5 + 0);
L_8084E74: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084E76: cyc -= 2; r14 = 0x7FFFE7Au;
L_8084E78: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8084E7Bu; pc = t & ~1u; goto out; }
L_8084E7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084E7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7132(void)
{
    REGS();
    switch (pc) {
    case 0x8084E84u: goto L_8084E84;
    case 0x8084E86u: goto L_8084E86;
    case 0x8084E88u: goto L_8084E88;
    case 0x8084E8Au: goto L_8084E8A;
    case 0x8084E8Cu: goto L_8084E8C;
    case 0x8084E8Eu: goto L_8084E8E;
    case 0x8084E90u: goto L_8084E90;
    case 0x8084E92u: goto L_8084E92;
    case 0x8084E94u: goto L_8084E94;
    case 0x8084E96u: goto L_8084E96;
    case 0x8084E98u: goto L_8084E98;
    case 0x8084E9Au: goto L_8084E9A;
    case 0x8084E9Cu: goto L_8084E9C;
    case 0x8084E9Eu: goto L_8084E9E;
    case 0x8084EA0u: goto L_8084EA0;
    case 0x8084EA2u: goto L_8084EA2;
    case 0x8084EA4u: goto L_8084EA4;
    case 0x8084EA6u: goto L_8084EA6;
    case 0x8084EA8u: goto L_8084EA8;
    case 0x8084EAAu: goto L_8084EAA;
    case 0x8084EACu: goto L_8084EAC;
    case 0x8084EAEu: goto L_8084EAE;
    case 0x8084EB0u: goto L_8084EB0;
    case 0x8084EB2u: goto L_8084EB2;
    case 0x8084EB4u: goto L_8084EB4;
    case 0x8084EB6u: goto L_8084EB6;
    case 0x8084EB8u: goto L_8084EB8;
    default: goto bad;
    }
L_8084E84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084E86: cyc -= 2; r2 = 0x811FD28u;
L_8084E88: cyc -= 2; r1 = rd8(r0 + 20);
L_8084E8A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8084E8C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8084E8E: cyc -= 2; ADDS(r2, r1, r2);
L_8084E90: cyc -= 2; r3 = ldr16(r2 + 0);
L_8084E92: cyc -= 2; ADDS(r4, r3, 0x0u);
L_8084E94: cyc -= 2; r2 = 0x80B3BB0u;
L_8084E96: cyc -= 2; ADDS(r1, r1, r2);
L_8084E98: cyc -= 2; r2 = ldr32(r0 + 112);
L_8084E9A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8084E9C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8084E9E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8084EA0: cyc -= 2; SUBS(r0, r2, r1);
L_8084EA2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084EA4: cyc -= 2; CMP(r3, r0);
L_8084EA6: cyc -= 2; if (!fz) { pc = 0x8084EC4u; goto out; }
L_8084EA8: cyc -= 2; r0 = ldr16(r2 + 0);
L_8084EAA: cyc -= 2; CMP(r3, r0);
L_8084EAC: cyc -= 2; if (!fz) { pc = 0x8084EC4u; goto out; }
L_8084EAE: cyc -= 2; ADDS(r0, r1, r2);
L_8084EB0: cyc -= 2; r0 = ldr16(r0 + 0);
L_8084EB2: cyc -= 2; CMP(r4, r0);
L_8084EB4: cyc -= 2; if (!fz) { pc = 0x8084EC4u; goto out; }
L_8084EB6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8084EB8: cyc -= 2; { pc = 0x8084EC6u; goto out; }
    pc = 0x8084EBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7133(void)
{
    REGS();
    switch (pc) {
    case 0x8084EC4u: goto L_8084EC4;
    case 0x8084EC6u: goto L_8084EC6;
    case 0x8084EC8u: goto L_8084EC8;
    case 0x8084ECAu: goto L_8084ECA;
    case 0x8084ECCu: goto L_8084ECC;
    case 0x8084ECEu: goto L_8084ECE;
    case 0x8084ED0u: goto L_8084ED0;
    case 0x8084ED2u: goto L_8084ED2;
    case 0x8084ED4u: goto L_8084ED4;
    case 0x8084ED6u: goto L_8084ED6;
    case 0x8084ED8u: goto L_8084ED8;
    default: goto bad;
    }
L_8084EC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8084EC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8084EC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8084ECA: cyc -= 2; r2 = 0x811FD50u;
L_8084ECC: cyc -= 2; r1 = rd8(r0 + 12);
L_8084ECE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8084ED0: cyc -= 2; ADDS(r1, r1, r2);
L_8084ED2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8084ED4: cyc -= 2; r14 = 0x8000ED8u;
L_8084ED6: cyc -= 2; { u32 t = r14 + 100; r14 = 0x8084ED9u; pc = t & ~1u; goto out; }
L_8084ED8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7134(void)
{
    REGS();
    switch (pc) {
    case 0x8084EE0u: goto L_8084EE0;
    case 0x8084EE2u: goto L_8084EE2;
    case 0x8084EE4u: goto L_8084EE4;
    case 0x8084EE6u: goto L_8084EE6;
    case 0x8084EE8u: goto L_8084EE8;
    case 0x8084EEAu: goto L_8084EEA;
    case 0x8084EECu: goto L_8084EEC;
    case 0x8084EEEu: goto L_8084EEE;
    case 0x8084EF0u: goto L_8084EF0;
    case 0x8084EF2u: goto L_8084EF2;
    case 0x8084EF4u: goto L_8084EF4;
    case 0x8084EF6u: goto L_8084EF6;
    case 0x8084EF8u: goto L_8084EF8;
    case 0x8084EFAu: goto L_8084EFA;
    case 0x8084EFCu: goto L_8084EFC;
    case 0x8084EFEu: goto L_8084EFE;
    case 0x8084F00u: goto L_8084F00;
    case 0x8084F02u: goto L_8084F02;
    case 0x8084F04u: goto L_8084F04;
    case 0x8084F06u: goto L_8084F06;
    case 0x8084F08u: goto L_8084F08;
    case 0x8084F0Au: goto L_8084F0A;
    case 0x8084F0Cu: goto L_8084F0C;
    case 0x8084F0Eu: goto L_8084F0E;
    case 0x8084F10u: goto L_8084F10;
    case 0x8084F12u: goto L_8084F12;
    case 0x8084F14u: goto L_8084F14;
    case 0x8084F16u: goto L_8084F16;
    case 0x8084F18u: goto L_8084F18;
    default: goto bad;
    }
L_8084EE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8084EE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8084EE4: cyc -= 2; r0 = rd8(r4 + 10);
L_8084EE6: cyc -= 2; CMP(r0, 0xFFu);
L_8084EE8: cyc -= 2; if (!fz) goto L_8084EFC;
L_8084EEA: cyc -= 2; r0 = 0x46u; NZ(r0);
L_8084EEC: cyc -= 2; r14 = 0x807BEF0u;
L_8084EEE: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x8084EF1u; pc = t & ~1u; goto out; }
L_8084EF0: cyc -= 2; CMP(r0, 0x0u);
L_8084EF2: cyc -= 2; if (fz) goto L_8084EF8;
L_8084EF4: cyc -= 2; r14 = 0x805DEF8u;
L_8084EF6: cyc -= 2; { u32 t = r14 + 784; r14 = 0x8084EF9u; pc = t & ~1u; goto out; }
L_8084EF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8084EFA: cyc -= 2; w8(r4 + 10, r0);
L_8084EFC: cyc -= 2; r0 = rd8(r4 + 10);
L_8084EFE: cyc -= 2; CMP(r0, 0x0u);
L_8084F00: cyc -= 2; if (fz) { pc = 0x8084F2Eu; goto out; }
L_8084F02: cyc -= 2; r0 = 0x2033A90u;
L_8084F04: cyc -= 2; r0 = rd8(r0 + 1);
L_8084F06: cyc -= 2; CMP(r0, 0x1Bu);
L_8084F08: cyc -= 2; if (fz) { pc = 0x8084F20u; goto out; }
L_8084F0A: cyc -= 2; r0 = rd8(r4 + 11);
L_8084F0C: cyc -= 2; r14 = 0x807BF10u;
L_8084F0E: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8084F11u; pc = t & ~1u; goto out; }
L_8084F10: cyc -= 2; CMP(r0, 0x0u);
L_8084F12: cyc -= 2; if (!fz) { pc = 0x8084F2Eu; goto out; }
L_8084F14: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8084F16: cyc -= 2; w8(r4 + 12, r0);
L_8084F18: cyc -= 2; { pc = 0x8084FBEu; goto out; }
    pc = 0x8084F1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7135(void)
{
    REGS();
    switch (pc) {
    case 0x8084F20u: goto L_8084F20;
    case 0x8084F22u: goto L_8084F22;
    case 0x8084F24u: goto L_8084F24;
    case 0x8084F26u: goto L_8084F26;
    case 0x8084F28u: goto L_8084F28;
    case 0x8084F2Au: goto L_8084F2A;
    case 0x8084F2Cu: goto L_8084F2C;
    case 0x8084F2Eu: goto L_8084F2E;
    case 0x8084F30u: goto L_8084F30;
    case 0x8084F32u: goto L_8084F32;
    case 0x8084F34u: goto L_8084F34;
    case 0x8084F36u: goto L_8084F36;
    case 0x8084F38u: goto L_8084F38;
    case 0x8084F3Au: goto L_8084F3A;
    case 0x8084F3Cu: goto L_8084F3C;
    case 0x8084F3Eu: goto L_8084F3E;
    case 0x8084F40u: goto L_8084F40;
    case 0x8084F42u: goto L_8084F42;
    case 0x8084F44u: goto L_8084F44;
    case 0x8084F46u: goto L_8084F46;
    case 0x8084F48u: goto L_8084F48;
    case 0x8084F4Au: goto L_8084F4A;
    case 0x8084F4Cu: goto L_8084F4C;
    case 0x8084F4Eu: goto L_8084F4E;
    case 0x8084F50u: goto L_8084F50;
    case 0x8084F52u: goto L_8084F52;
    case 0x8084F54u: goto L_8084F54;
    case 0x8084F56u: goto L_8084F56;
    case 0x8084F58u: goto L_8084F58;
    case 0x8084F5Au: goto L_8084F5A;
    case 0x8084F5Cu: goto L_8084F5C;
    case 0x8084F5Eu: goto L_8084F5E;
    case 0x8084F60u: goto L_8084F60;
    case 0x8084F62u: goto L_8084F62;
    case 0x8084F64u: goto L_8084F64;
    case 0x8084F66u: goto L_8084F66;
    case 0x8084F68u: goto L_8084F68;
    case 0x8084F6Au: goto L_8084F6A;
    case 0x8084F6Cu: goto L_8084F6C;
    case 0x8084F6Eu: goto L_8084F6E;
    case 0x8084F70u: goto L_8084F70;
    case 0x8084F72u: goto L_8084F72;
    case 0x8084F74u: goto L_8084F74;
    case 0x8084F76u: goto L_8084F76;
    case 0x8084F78u: goto L_8084F78;
    case 0x8084F7Au: goto L_8084F7A;
    case 0x8084F7Cu: goto L_8084F7C;
    case 0x8084F7Eu: goto L_8084F7E;
    case 0x8084F80u: goto L_8084F80;
    case 0x8084F82u: goto L_8084F82;
    case 0x8084F84u: goto L_8084F84;
    case 0x8084F86u: goto L_8084F86;
    case 0x8084F88u: goto L_8084F88;
    case 0x8084F8Au: goto L_8084F8A;
    case 0x8084F8Cu: goto L_8084F8C;
    case 0x8084F8Eu: goto L_8084F8E;
    case 0x8084F90u: goto L_8084F90;
    case 0x8084F92u: goto L_8084F92;
    case 0x8084F94u: goto L_8084F94;
    case 0x8084F96u: goto L_8084F96;
    case 0x8084F98u: goto L_8084F98;
    case 0x8084F9Au: goto L_8084F9A;
    case 0x8084F9Cu: goto L_8084F9C;
    case 0x8084F9Eu: goto L_8084F9E;
    case 0x8084FA0u: goto L_8084FA0;
    case 0x8084FA2u: goto L_8084FA2;
    case 0x8084FA4u: goto L_8084FA4;
    case 0x8084FA6u: goto L_8084FA6;
    case 0x8084FA8u: goto L_8084FA8;
    case 0x8084FAAu: goto L_8084FAA;
    case 0x8084FACu: goto L_8084FAC;
    case 0x8084FAEu: goto L_8084FAE;
    case 0x8084FB0u: goto L_8084FB0;
    case 0x8084FB2u: goto L_8084FB2;
    case 0x8084FB4u: goto L_8084FB4;
    case 0x8084FB6u: goto L_8084FB6;
    case 0x8084FB8u: goto L_8084FB8;
    case 0x8084FBAu: goto L_8084FBA;
    case 0x8084FBCu: goto L_8084FBC;
    case 0x8084FBEu: goto L_8084FBE;
    default: goto bad;
    }
L_8084F20: cyc -= 2; r0 = rd8(r4 + 11);
L_8084F22: cyc -= 2; r14 = 0x807BF26u;
L_8084F24: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x8084F27u; pc = t & ~1u; goto out; }
L_8084F26: cyc -= 2; CMP(r0, 0x0u);
L_8084F28: cyc -= 2; if (!fz) goto L_8084F2E;
L_8084F2A: cyc -= 2; r14 = 0x805DF2Eu;
L_8084F2C: cyc -= 2; { u32 t = r14 + 730; r14 = 0x8084F2Fu; pc = t & ~1u; goto out; }
L_8084F2E: cyc -= 2; r0 = rd8(r4 + 14);
L_8084F30: cyc -= 2; CMP(r0, 0x0u);
L_8084F32: cyc -= 2; if (fz) goto L_8084F48;
L_8084F34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084F36: cyc -= 2; r14 = 0x8003F3Au;
L_8084F38: cyc -= 2; { u32 t = r14 + 512; r14 = 0x8084F3Bu; pc = t & ~1u; goto out; }
L_8084F3A: cyc -= 2; CMP(r0, 0x0u);
L_8084F3C: cyc -= 2; if (!fz) goto L_8084F42;
L_8084F3E: cyc -= 2; r14 = 0x805DF42u;
L_8084F40: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8084F43u; pc = t & ~1u; goto out; }
L_8084F42: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8084F44: cyc -= 2; w8(r4 + 14, r0);
L_8084F46: cyc -= 2; goto L_8084F56;
L_8084F48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084F4A: cyc -= 2; r14 = 0x805DF4Eu;
L_8084F4C: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8084F4Fu; pc = t & ~1u; goto out; }
L_8084F4E: cyc -= 2; CMP(r0, 0x0u);
L_8084F50: cyc -= 2; if (fz) goto L_8084F56;
L_8084F52: cyc -= 2; r14 = 0x805DF56u;
L_8084F54: cyc -= 2; { u32 t = r14 + 690; r14 = 0x8084F57u; pc = t & ~1u; goto out; }
L_8084F56: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8084F58: cyc -= 2; w8(r4 + 12, r2);
L_8084F5A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8084F5C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8084F5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8084F60: cyc -= 2; w16(r4 + 36, r0);
L_8084F62: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8084F64: cyc -= 2; ADDS(r0, r0, r4);
L_8084F66: cyc -= 2; r12 = r0;
L_8084F68: cyc -= 2; r1 = rd8(r0 + 0);
L_8084F6A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8084F6C: cyc -= 2; SUBS(r0, 0u, r0);
L_8084F6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8084F70: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8084F72: cyc -= 2; r0 |= r1; NZ(r0);
L_8084F74: cyc -= 2; r1 = r12;
L_8084F76: cyc -= 2; w8(r1 + 0, r0);
L_8084F78: cyc -= 2; r0 = 0x811FD88u;
L_8084F7A: cyc -= 2; w32(r4 + 72, r0);
L_8084F7C: cyc -= 2; r1 = rd8(r4 + 16);
L_8084F7E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8084F80: cyc -= 2; r0 |= r1; NZ(r0);
L_8084F82: cyc -= 2; w8(r4 + 16, r0);
L_8084F84: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8084F86: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8084F88: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8084F8A: cyc -= 2; w8(r1 + 0, r0);
L_8084F8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084F8E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8084F90: cyc -= 2; w8(r0 + 0, r2);
L_8084F92: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8084F94: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8084F96: cyc -= 2; w8(r1 + 0, r0);
L_8084F98: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8084F9A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_8084F9C: cyc -= 2; w32(r4 + 120, r0);
L_8084F9E: cyc -= 2; ADDS(r1, r1, 0x43u);
L_8084FA0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8084FA2: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8084FA4: cyc -= 2; w16(r1 + 0, r0);
L_8084FA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084FA8: cyc -= 2; ADDS(r0, r0, 0x85u);
L_8084FAA: cyc -= 2; w8(r0 + 0, r3);
L_8084FAC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8084FAE: cyc -= 2; w8(r0 + 0, r3);
L_8084FB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084FB2: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8084FB4: cyc -= 2; r14 = 0x8003FB8u;
L_8084FB6: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8084FB9u; pc = t & ~1u; goto out; }
L_8084FB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8084FBA: cyc -= 2; r14 = 0x8084FBEu;
L_8084FBC: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8084FBFu; pc = t & ~1u; goto out; }
L_8084FBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8084FC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7136(void)
{
    REGS();
    switch (pc) {
    case 0x8084FC4u: goto L_8084FC4;
    case 0x8084FC6u: goto L_8084FC6;
    case 0x8084FC8u: goto L_8084FC8;
    case 0x8084FCAu: goto L_8084FCA;
    case 0x8084FCCu: goto L_8084FCC;
    case 0x8084FCEu: goto L_8084FCE;
    case 0x8084FD0u: goto L_8084FD0;
    case 0x8084FD2u: goto L_8084FD2;
    case 0x8084FD4u: goto L_8084FD4;
    case 0x8084FD6u: goto L_8084FD6;
    case 0x8084FD8u: goto L_8084FD8;
    case 0x8084FDAu: goto L_8084FDA;
    case 0x8084FDCu: goto L_8084FDC;
    case 0x8084FDEu: goto L_8084FDE;
    case 0x8084FE0u: goto L_8084FE0;
    case 0x8084FE2u: goto L_8084FE2;
    case 0x8084FE4u: goto L_8084FE4;
    case 0x8084FE6u: goto L_8084FE6;
    case 0x8084FE8u: goto L_8084FE8;
    case 0x8084FEAu: goto L_8084FEA;
    case 0x8084FECu: goto L_8084FEC;
    case 0x8084FEEu: goto L_8084FEE;
    case 0x8084FF0u: goto L_8084FF0;
    case 0x8084FF2u: goto L_8084FF2;
    case 0x8084FF4u: goto L_8084FF4;
    case 0x8084FF6u: goto L_8084FF6;
    case 0x8084FF8u: goto L_8084FF8;
    case 0x8084FFAu: goto L_8084FFA;
    case 0x8084FFCu: goto L_8084FFC;
    case 0x8084FFEu: goto L_8084FFE;
    case 0x8085000u: goto L_8085000;
    case 0x8085002u: goto L_8085002;
    case 0x8085004u: goto L_8085004;
    case 0x8085006u: goto L_8085006;
    case 0x8085008u: goto L_8085008;
    case 0x808500Au: goto L_808500A;
    case 0x808500Cu: goto L_808500C;
    case 0x808500Eu: goto L_808500E;
    case 0x8085010u: goto L_8085010;
    case 0x8085012u: goto L_8085012;
    case 0x8085014u: goto L_8085014;
    case 0x8085016u: goto L_8085016;
    case 0x8085018u: goto L_8085018;
    case 0x808501Au: goto L_808501A;
    case 0x808501Cu: goto L_808501C;
    case 0x808501Eu: goto L_808501E;
    case 0x8085020u: goto L_8085020;
    case 0x8085022u: goto L_8085022;
    case 0x8085024u: goto L_8085024;
    case 0x8085026u: goto L_8085026;
    default: goto bad;
    }
L_8084FC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8084FC6: cyc -= 2; r7 = r8_;
L_8084FC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8084FCA: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8084FCC: cyc -= 2; r1 = rd8(r7 + 16);
L_8084FCE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8084FD0: cyc -= 2; r0 |= r1; NZ(r0);
L_8084FD2: cyc -= 2; w8(r7 + 16, r0);
L_8084FD4: cyc -= 2; r6 = 0x3001160u;
L_8084FD6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8084FD8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8084FDA: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8084FDC: cyc -= 2; r14 = 0x806EFE0u;
L_8084FDE: cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8084FE1u; pc = t & ~1u; goto out; }
L_8084FE0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8084FE2: cyc -= 2; CMP(r1, 0x0u);
L_8084FE4: cyc -= 2; if (fz) { pc = 0x80850CAu; goto out; }
L_8084FE6: cyc -= 2; r3 = 0x3003F80u;
L_8084FE8: cyc -= 2; r0 = ldr32(r3 + 48);
L_8084FEA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8084FEC: cyc -= 2; r0 |= r1; NZ(r0);
L_8084FEE: cyc -= 2; w32(r3 + 48, r0);
L_8084FF0: cyc -= 2; r4 = ldr32(r6 + 52);
L_8084FF2: cyc -= 2; CMP(r4, 0x0u);
L_8084FF4: cyc -= 2; if (fz) goto L_8084FF8;
L_8084FF6: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_8084FF8: cyc -= 2; ADDS(r5, r3, 0x0u);
L_8084FFA: cyc -= 2; ADDS(r5, r5, 0x26u);
L_8084FFC: cyc -= 2; r0 = rd8(r5 + 0);
L_8084FFE: cyc -= 2; CMP(r0, 0x0u);
L_8085000: cyc -= 2; if (fz) goto L_8085010;
L_8085002: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8085004: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8085006: cyc -= 2; r1 = rd8(r2 + 0);
L_8085008: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_808500A: cyc -= 2; r0 &= r1; NZ(r0);
L_808500C: cyc -= 2; w8(r2 + 0, r0);
L_808500E: cyc -= 2; w8(r5 + 0, r4);
L_8085010: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8085012: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8085014: cyc -= 2; w32(r0 + 0, r7);
L_8085016: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8085018: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808501A: cyc -= 2; r0 = rd8(r0 + 0);
L_808501C: cyc -= 2; CMP(r0, 0x1u);
L_808501E: cyc -= 2; if (!fz) { pc = 0x8085030u; goto out; }
L_8085020: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085022: cyc -= 2; r14 = 0x8004026u;
L_8085024: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8085027u; pc = t & ~1u; goto out; }
L_8085026: cyc -= 2; { pc = 0x8085036u; goto out; }
    pc = 0x8085028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7137(void)
{
    REGS();
    switch (pc) {
    case 0x8085030u: goto L_8085030;
    case 0x8085032u: goto L_8085032;
    case 0x8085034u: goto L_8085034;
    case 0x8085036u: goto L_8085036;
    case 0x8085038u: goto L_8085038;
    case 0x808503Au: goto L_808503A;
    case 0x808503Cu: goto L_808503C;
    case 0x808503Eu: goto L_808503E;
    case 0x8085040u: goto L_8085040;
    case 0x8085042u: goto L_8085042;
    case 0x8085044u: goto L_8085044;
    case 0x8085046u: goto L_8085046;
    case 0x8085048u: goto L_8085048;
    case 0x808504Au: goto L_808504A;
    case 0x808504Cu: goto L_808504C;
    case 0x808504Eu: goto L_808504E;
    case 0x8085050u: goto L_8085050;
    case 0x8085052u: goto L_8085052;
    case 0x8085054u: goto L_8085054;
    case 0x8085056u: goto L_8085056;
    case 0x8085058u: goto L_8085058;
    case 0x808505Au: goto L_808505A;
    case 0x808505Cu: goto L_808505C;
    case 0x808505Eu: goto L_808505E;
    case 0x8085060u: goto L_8085060;
    case 0x8085062u: goto L_8085062;
    case 0x8085064u: goto L_8085064;
    case 0x8085066u: goto L_8085066;
    case 0x8085068u: goto L_8085068;
    case 0x808506Au: goto L_808506A;
    case 0x808506Cu: goto L_808506C;
    case 0x808506Eu: goto L_808506E;
    case 0x8085070u: goto L_8085070;
    case 0x8085072u: goto L_8085072;
    case 0x8085074u: goto L_8085074;
    case 0x8085076u: goto L_8085076;
    case 0x8085078u: goto L_8085078;
    case 0x808507Au: goto L_808507A;
    case 0x808507Cu: goto L_808507C;
    case 0x808507Eu: goto L_808507E;
    case 0x8085080u: goto L_8085080;
    case 0x8085082u: goto L_8085082;
    case 0x8085084u: goto L_8085084;
    case 0x8085086u: goto L_8085086;
    case 0x8085088u: goto L_8085088;
    case 0x808508Au: goto L_808508A;
    case 0x808508Cu: goto L_808508C;
    case 0x808508Eu: goto L_808508E;
    case 0x8085090u: goto L_8085090;
    case 0x8085092u: goto L_8085092;
    default: goto bad;
    }
L_8085030: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085032: cyc -= 2; r14 = 0x8004036u;
L_8085034: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8085037u; pc = t & ~1u; goto out; }
L_8085036: cyc -= 2; r0 = rd8(r7 + 15);
L_8085038: cyc -= 2; CMP(r0, 0x0u);
L_808503A: cyc -= 2; if (!fz) goto L_8085068;
L_808503C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_808503E: cyc -= 2; w8(r7 + 15, r0);
L_8085040: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8085042: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8085044: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8085046: cyc -= 2; r14 = 0x80A204Au;
L_8085048: cyc -= 2; { u32 t = r14 + 710; r14 = 0x808504Bu; pc = t & ~1u; goto out; }
L_808504A: cyc -= 2; r0 = rd8(r7 + 15);
L_808504C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808504E: cyc -= 2; w8(r7 + 15, r0);
L_8085050: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085052: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8085054: cyc -= 2; CMP(r2, 0x0u);
L_8085056: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8085040u; goto out; } goto L_8085040; }
L_8085058: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808505A: cyc -= 2; w8(r7 + 15, r0);
L_808505C: cyc -= 2; r1 = rd8(r7 + 14);
L_808505E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085060: cyc -= 2; r0 |= r1; NZ(r0);
L_8085062: cyc -= 2; w8(r7 + 14, r0);
L_8085064: cyc -= 2; w32(r7 + 112, r2);
L_8085066: cyc -= 2; w32(r7 + 108, r2);
L_8085068: cyc -= 2; r2 = 0x3003F80u;
L_808506A: cyc -= 2; r0 = rd8(r2 + 28);
L_808506C: cyc -= 2; CMP(r0, 0x3u);
L_808506E: cyc -= 2; if (fz) goto L_8085072;
L_8085070: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_8085072: cyc -= 2; r1 = 0x811FD68u;
L_8085074: cyc -= 2; r0 = rd8(r2 + 29);
L_8085076: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085078: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_808507A: cyc -= 2; ADDS(r0, r0, r1);
L_808507C: cyc -= 2; r4 = ldr32(r0 + 0);
L_808507E: cyc -= 2; r0 = 0x3001160u;
L_8085080: cyc -= 2; r0 = rd8(r0 + 20);
L_8085082: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8085084: cyc -= 2; r1 &= r0; NZ(r1);
L_8085086: cyc -= 2; CMP(r1, 0x2u);
L_8085088: cyc -= 2; if (fz) { pc = 0x80850BAu; goto out; }
L_808508A: cyc -= 2; CMP(r1, 0x2u);
L_808508C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80850A0u; goto out; }
L_808508E: cyc -= 2; CMP(r1, 0x0u);
L_8085090: cyc -= 2; if (fz) { pc = 0x80850B2u; goto out; }
L_8085092: cyc -= 2; { pc = 0x80851AAu; goto out; }
    pc = 0x8085094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7138(void)
{
    REGS();
    switch (pc) {
    case 0x80850A0u: goto L_80850A0;
    case 0x80850A2u: goto L_80850A2;
    case 0x80850A4u: goto L_80850A4;
    case 0x80850A6u: goto L_80850A6;
    case 0x80850A8u: goto L_80850A8;
    case 0x80850AAu: goto L_80850AA;
    case 0x80850ACu: goto L_80850AC;
    case 0x80850AEu: goto L_80850AE;
    case 0x80850B0u: goto L_80850B0;
    case 0x80850B2u: goto L_80850B2;
    case 0x80850B4u: goto L_80850B4;
    case 0x80850B6u: goto L_80850B6;
    case 0x80850B8u: goto L_80850B8;
    case 0x80850BAu: goto L_80850BA;
    case 0x80850BCu: goto L_80850BC;
    case 0x80850BEu: goto L_80850BE;
    case 0x80850C0u: goto L_80850C0;
    case 0x80850C2u: goto L_80850C2;
    case 0x80850C4u: goto L_80850C4;
    case 0x80850C6u: goto L_80850C6;
    case 0x80850C8u: goto L_80850C8;
    case 0x80850CAu: goto L_80850CA;
    case 0x80850CCu: goto L_80850CC;
    case 0x80850CEu: goto L_80850CE;
    case 0x80850D0u: goto L_80850D0;
    case 0x80850D2u: goto L_80850D2;
    case 0x80850D4u: goto L_80850D4;
    case 0x80850D6u: goto L_80850D6;
    case 0x80850D8u: goto L_80850D8;
    case 0x80850DAu: goto L_80850DA;
    case 0x80850DCu: goto L_80850DC;
    case 0x80850DEu: goto L_80850DE;
    case 0x80850E0u: goto L_80850E0;
    case 0x80850E2u: goto L_80850E2;
    case 0x80850E4u: goto L_80850E4;
    case 0x80850E6u: goto L_80850E6;
    case 0x80850E8u: goto L_80850E8;
    case 0x80850EAu: goto L_80850EA;
    case 0x80850ECu: goto L_80850EC;
    case 0x80850EEu: goto L_80850EE;
    case 0x80850F0u: goto L_80850F0;
    case 0x80850F2u: goto L_80850F2;
    case 0x80850F4u: goto L_80850F4;
    case 0x80850F6u: goto L_80850F6;
    case 0x80850F8u: goto L_80850F8;
    case 0x80850FAu: goto L_80850FA;
    case 0x80850FCu: goto L_80850FC;
    case 0x80850FEu: goto L_80850FE;
    case 0x8085100u: goto L_8085100;
    case 0x8085102u: goto L_8085102;
    case 0x8085104u: goto L_8085104;
    case 0x8085106u: goto L_8085106;
    case 0x8085108u: goto L_8085108;
    case 0x808510Au: goto L_808510A;
    case 0x808510Cu: goto L_808510C;
    case 0x808510Eu: goto L_808510E;
    case 0x8085110u: goto L_8085110;
    case 0x8085112u: goto L_8085112;
    case 0x8085114u: goto L_8085114;
    case 0x8085116u: goto L_8085116;
    case 0x8085118u: goto L_8085118;
    case 0x808511Au: goto L_808511A;
    case 0x808511Cu: goto L_808511C;
    case 0x808511Eu: goto L_808511E;
    case 0x8085120u: goto L_8085120;
    case 0x8085122u: goto L_8085122;
    case 0x8085124u: goto L_8085124;
    case 0x8085126u: goto L_8085126;
    case 0x8085128u: goto L_8085128;
    case 0x808512Au: goto L_808512A;
    case 0x808512Cu: goto L_808512C;
    case 0x808512Eu: goto L_808512E;
    case 0x8085130u: goto L_8085130;
    default: goto bad;
    }
L_80850A0: cyc -= 2; CMP(r1, 0x4u);
L_80850A2: cyc -= 2; if (fz) goto L_80850AA;
L_80850A4: cyc -= 2; CMP(r1, 0x6u);
L_80850A6: cyc -= 2; if (fz) goto L_80850C2;
L_80850A8: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850AA: cyc -= 2; r0 = ldr32(r7 + 112);
L_80850AC: cyc -= 2; SUBS(r0, r0, r4);
L_80850AE: cyc -= 2; w32(r7 + 112, r0);
L_80850B0: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850B2: cyc -= 2; r0 = ldr32(r7 + 112);
L_80850B4: cyc -= 2; ADDS(r0, r0, r4);
L_80850B6: cyc -= 2; w32(r7 + 112, r0);
L_80850B8: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850BA: cyc -= 2; r0 = ldr32(r7 + 108);
L_80850BC: cyc -= 2; SUBS(r0, r0, r4);
L_80850BE: cyc -= 2; w32(r7 + 108, r0);
L_80850C0: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850C2: cyc -= 2; r0 = ldr32(r7 + 108);
L_80850C4: cyc -= 2; ADDS(r0, r0, r4);
L_80850C6: cyc -= 2; w32(r7 + 108, r0);
L_80850C8: cyc -= 2; { pc = 0x80851AAu; goto out; }
L_80850CA: cyc -= 2; r0 = rd8(r7 + 15);
L_80850CC: cyc -= 2; CMP(r0, 0x0u);
L_80850CE: cyc -= 2; if (fz) goto L_80850D8;
L_80850D0: cyc -= 2; w8(r7 + 15, r1);
L_80850D2: cyc -= 2; r0 = 0x83u; NZ(r0);
L_80850D4: cyc -= 2; r14 = 0x80A20D8u;
L_80850D6: cyc -= 2; { u32 t = r14 + 2472; r14 = 0x80850D9u; pc = t & ~1u; goto out; }
L_80850D8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80850DA: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80850DC: cyc -= 2; r1 = rd8(r2 + 0);
L_80850DE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80850E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80850E2: cyc -= 2; r8_ = r2;
L_80850E4: cyc -= 2; CMP(r0, 0x13u);
L_80850E6: cyc -= 2; if (!fz) { pc = 0x80851A4u; goto out; }
L_80850E8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80850EA: cyc -= 2; r1 = ldrsh(r6 + r0);
L_80850EC: cyc -= 2; r3 = 0x812661Cu;
L_80850EE: cyc -= 2; r2 = rd8(r6 + 20);
L_80850F0: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80850F2: cyc -= 2; r0 &= r2; NZ(r0);
L_80850F4: cyc -= 2; ADDS(r0, r0, r3);
L_80850F6: cyc -= 2; r0 = rd8(r0 + 0);
L_80850F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80850FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80850FC: cyc -= 2; ADDS(r5, r1, r0);
L_80850FE: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8085100: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8085102: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085104: cyc -= 2; r0 |= r2; NZ(r0);
L_8085106: cyc -= 2; ADDS(r0, r0, r3);
L_8085108: cyc -= 2; r0 = rd8(r0 + 0);
L_808510A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808510C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_808510E: cyc -= 2; ADDS(r3, r1, r0);
L_8085110: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8085112: cyc -= 2; r0 = ldrsh(r7 + r1);
L_8085114: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8085116: cyc -= 2; r1 = ldrsh(r7 + r2);
L_8085118: cyc -= 2; ADDS(r2, r5, 0x0u);
L_808511A: cyc -= 2; r14 = 0x800411Eu;
L_808511C: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x808511Fu; pc = t & ~1u; goto out; }
L_808511E: cyc -= 2; w8(r7 + 21, r0);
L_8085120: cyc -= 2; r0 = 0x3003F80u;
L_8085122: cyc -= 2; r0 = rd8(r0 + 29);
L_8085124: cyc -= 2; CMP(r0, 0x2u);
L_8085126: cyc -= 2; if (fz) { pc = 0x8085146u; goto out; }
L_8085128: cyc -= 2; CMP(r0, 0x2u);
L_808512A: cyc -= 2; if (!fz && fn == fv) { pc = 0x808513Cu; goto out; }
L_808512C: cyc -= 2; CMP(r0, 0x1u);
L_808512E: cyc -= 2; if (fz) { pc = 0x808514Cu; goto out; }
L_8085130: cyc -= 2; { pc = 0x8085150u; goto out; }
    pc = 0x8085132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7139(void)
{
    REGS();
    switch (pc) {
    case 0x808513Cu: goto L_808513C;
    case 0x808513Eu: goto L_808513E;
    case 0x8085140u: goto L_8085140;
    case 0x8085142u: goto L_8085142;
    case 0x8085144u: goto L_8085144;
    case 0x8085146u: goto L_8085146;
    case 0x8085148u: goto L_8085148;
    case 0x808514Au: goto L_808514A;
    case 0x808514Cu: goto L_808514C;
    case 0x808514Eu: goto L_808514E;
    case 0x8085150u: goto L_8085150;
    case 0x8085152u: goto L_8085152;
    case 0x8085154u: goto L_8085154;
    case 0x8085156u: goto L_8085156;
    case 0x8085158u: goto L_8085158;
    case 0x808515Au: goto L_808515A;
    case 0x808515Cu: goto L_808515C;
    case 0x808515Eu: goto L_808515E;
    case 0x8085160u: goto L_8085160;
    case 0x8085162u: goto L_8085162;
    case 0x8085164u: goto L_8085164;
    case 0x8085166u: goto L_8085166;
    case 0x8085168u: goto L_8085168;
    case 0x808516Au: goto L_808516A;
    case 0x808516Cu: goto L_808516C;
    case 0x808516Eu: goto L_808516E;
    case 0x8085170u: goto L_8085170;
    case 0x8085172u: goto L_8085172;
    case 0x8085174u: goto L_8085174;
    case 0x8085176u: goto L_8085176;
    case 0x8085178u: goto L_8085178;
    case 0x808517Au: goto L_808517A;
    case 0x808517Cu: goto L_808517C;
    case 0x808517Eu: goto L_808517E;
    case 0x8085180u: goto L_8085180;
    case 0x8085182u: goto L_8085182;
    case 0x8085184u: goto L_8085184;
    case 0x8085186u: goto L_8085186;
    case 0x8085188u: goto L_8085188;
    case 0x808518Au: goto L_808518A;
    case 0x808518Cu: goto L_808518C;
    case 0x808518Eu: goto L_808518E;
    case 0x8085190u: goto L_8085190;
    case 0x8085192u: goto L_8085192;
    case 0x8085194u: goto L_8085194;
    case 0x8085196u: goto L_8085196;
    case 0x8085198u: goto L_8085198;
    case 0x808519Au: goto L_808519A;
    case 0x808519Cu: goto L_808519C;
    case 0x808519Eu: goto L_808519E;
    case 0x80851A0u: goto L_80851A0;
    case 0x80851A2u: goto L_80851A2;
    case 0x80851A4u: goto L_80851A4;
    case 0x80851A6u: goto L_80851A6;
    case 0x80851A8u: goto L_80851A8;
    case 0x80851AAu: goto L_80851AA;
    case 0x80851ACu: goto L_80851AC;
    case 0x80851AEu: goto L_80851AE;
    case 0x80851B0u: goto L_80851B0;
    case 0x80851B2u: goto L_80851B2;
    case 0x80851B4u: goto L_80851B4;
    case 0x80851B6u: goto L_80851B6;
    case 0x80851B8u: goto L_80851B8;
    case 0x80851BAu: goto L_80851BA;
    case 0x80851BCu: goto L_80851BC;
    case 0x80851BEu: goto L_80851BE;
    case 0x80851C0u: goto L_80851C0;
    case 0x80851C2u: goto L_80851C2;
    case 0x80851C4u: goto L_80851C4;
    case 0x80851C6u: goto L_80851C6;
    case 0x80851C8u: goto L_80851C8;
    case 0x80851CAu: goto L_80851CA;
    case 0x80851CCu: goto L_80851CC;
    case 0x80851CEu: goto L_80851CE;
    case 0x80851D0u: goto L_80851D0;
    case 0x80851D2u: goto L_80851D2;
    case 0x80851D4u: goto L_80851D4;
    case 0x80851D6u: goto L_80851D6;
    case 0x80851D8u: goto L_80851D8;
    case 0x80851DAu: goto L_80851DA;
    case 0x80851DCu: goto L_80851DC;
    case 0x80851DEu: goto L_80851DE;
    case 0x80851E0u: goto L_80851E0;
    case 0x80851E2u: goto L_80851E2;
    case 0x80851E4u: goto L_80851E4;
    case 0x80851E6u: goto L_80851E6;
    case 0x80851E8u: goto L_80851E8;
    case 0x80851EAu: goto L_80851EA;
    case 0x80851ECu: goto L_80851EC;
    case 0x80851EEu: goto L_80851EE;
    case 0x80851F0u: goto L_80851F0;
    case 0x80851F2u: goto L_80851F2;
    case 0x80851F4u: goto L_80851F4;
    case 0x80851F6u: goto L_80851F6;
    case 0x80851F8u: goto L_80851F8;
    case 0x80851FAu: goto L_80851FA;
    case 0x80851FCu: goto L_80851FC;
    case 0x80851FEu: goto L_80851FE;
    case 0x8085200u: goto L_8085200;
    case 0x8085202u: goto L_8085202;
    case 0x8085204u: goto L_8085204;
    case 0x8085206u: goto L_8085206;
    case 0x8085208u: goto L_8085208;
    case 0x808520Au: goto L_808520A;
    case 0x808520Cu: goto L_808520C;
    case 0x808520Eu: goto L_808520E;
    case 0x8085210u: goto L_8085210;
    case 0x8085212u: goto L_8085212;
    case 0x8085214u: goto L_8085214;
    case 0x8085216u: goto L_8085216;
    case 0x8085218u: goto L_8085218;
    case 0x808521Au: goto L_808521A;
    case 0x808521Cu: goto L_808521C;
    case 0x808521Eu: goto L_808521E;
    case 0x8085220u: goto L_8085220;
    case 0x8085222u: goto L_8085222;
    case 0x8085224u: goto L_8085224;
    case 0x8085226u: goto L_8085226;
    case 0x8085228u: goto L_8085228;
    case 0x808522Au: goto L_808522A;
    case 0x808522Cu: goto L_808522C;
    case 0x808522Eu: goto L_808522E;
    case 0x8085230u: goto L_8085230;
    case 0x8085232u: goto L_8085232;
    case 0x8085234u: goto L_8085234;
    case 0x8085236u: goto L_8085236;
    case 0x8085238u: goto L_8085238;
    case 0x808523Au: goto L_808523A;
    case 0x808523Cu: goto L_808523C;
    case 0x808523Eu: goto L_808523E;
    case 0x8085240u: goto L_8085240;
    case 0x8085242u: goto L_8085242;
    case 0x8085244u: goto L_8085244;
    case 0x8085246u: goto L_8085246;
    case 0x8085248u: goto L_8085248;
    case 0x808524Au: goto L_808524A;
    case 0x808524Cu: goto L_808524C;
    case 0x808524Eu: goto L_808524E;
    case 0x8085250u: goto L_8085250;
    case 0x8085252u: goto L_8085252;
    case 0x8085254u: goto L_8085254;
    case 0x8085256u: goto L_8085256;
    case 0x8085258u: goto L_8085258;
    case 0x808525Au: goto L_808525A;
    case 0x808525Cu: goto L_808525C;
    case 0x808525Eu: goto L_808525E;
    case 0x8085260u: goto L_8085260;
    case 0x8085262u: goto L_8085262;
    case 0x8085264u: goto L_8085264;
    case 0x8085266u: goto L_8085266;
    case 0x8085268u: goto L_8085268;
    case 0x808526Au: goto L_808526A;
    case 0x808526Cu: goto L_808526C;
    case 0x808526Eu: goto L_808526E;
    case 0x8085270u: goto L_8085270;
    case 0x8085272u: goto L_8085272;
    case 0x8085274u: goto L_8085274;
    case 0x8085276u: goto L_8085276;
    case 0x8085278u: goto L_8085278;
    case 0x808527Au: goto L_808527A;
    case 0x808527Cu: goto L_808527C;
    case 0x808527Eu: goto L_808527E;
    case 0x8085280u: goto L_8085280;
    default: goto bad;
    }
L_808513C: cyc -= 2; CMP(r0, 0x3u);
L_808513E: cyc -= 2; if (!fz) goto L_8085150;
L_8085140: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8085142: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8085144: cyc -= 2; goto L_8085150;
L_8085146: cyc -= 2; r4 = 0xC0u; NZ(r4);
L_8085148: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_808514A: cyc -= 2; goto L_8085150;
L_808514C: cyc -= 2; r4 = 0x80u; NZ(r4);
L_808514E: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_8085150: cyc -= 2; r6 = 0x80C8888u;
L_8085152: cyc -= 2; r0 = rd8(r7 + 21);
L_8085154: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8085156: cyc -= 2; ADDS(r0, r0, r6);
L_8085158: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808515A: cyc -= 2; r0 = ldrsh(r0 + r1);
L_808515C: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_808515E: cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = (u32)((s32)v >> 24); NZ(r4); }
L_8085160: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085162: cyc -= 2; r14 = 0x806F166u;
L_8085164: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8085167u; pc = t & ~1u; goto out; }
L_8085166: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085168: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_808516A: cyc -= 2; r5 = 0x80u; NZ(r5);
L_808516C: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_808516E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8085170: cyc -= 2; r14 = 0x806F174u;
L_8085172: cyc -= 2; { u32 t = r14 + 720; r14 = 0x8085175u; pc = t & ~1u; goto out; }
L_8085174: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085176: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8085178: cyc -= 2; r1 = ldr32(r7 + 108);
L_808517A: cyc -= 2; ADDS(r1, r1, r0);
L_808517C: cyc -= 2; w32(r7 + 108, r1);
L_808517E: cyc -= 2; r0 = rd8(r7 + 21);
L_8085180: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8085182: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8085184: cyc -= 2; ADDS(r0, r0, r6);
L_8085186: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8085188: cyc -= 2; r0 = ldrsh(r0 + r2);
L_808518A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_808518C: cyc -= 2; r14 = 0x806F190u;
L_808518E: cyc -= 2; { u32 t = r14 + 668; r14 = 0x8085191u; pc = t & ~1u; goto out; }
L_8085190: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085192: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085194: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8085196: cyc -= 2; r14 = 0x806F19Au;
L_8085198: cyc -= 2; { u32 t = r14 + 682; r14 = 0x808519Bu; pc = t & ~1u; goto out; }
L_808519A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808519C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_808519E: cyc -= 2; r1 = ldr32(r7 + 112);
L_80851A0: cyc -= 2; SUBS(r1, r1, r0);
L_80851A2: cyc -= 2; w32(r7 + 112, r1);
L_80851A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80851A6: cyc -= 2; r1 = r8_;
L_80851A8: cyc -= 2; w8(r1 + 0, r0);
L_80851AA: cyc -= 2; r0 = ldr32(r7 + 44);
L_80851AC: cyc -= 2; w32(r7 + 84, r0);
L_80851AE: cyc -= 2; r0 = ldr32(r7 + 48);
L_80851B0: cyc -= 2; w32(r7 + 80, r0);
L_80851B2: cyc -= 2; r0 = ldr32(r7 + 108);
L_80851B4: cyc -= 2; CMP(r0, 0x0u);
L_80851B6: cyc -= 2; if (!fz) goto L_80851C0;
L_80851B8: cyc -= 2; r0 = ldr32(r7 + 112);
L_80851BA: cyc -= 2; CMP(r0, 0x0u);
L_80851BC: cyc -= 2; if (!fz) goto L_80851C0;
L_80851BE: cyc -= 2; { pc = 0x80853D0u; goto out; }
L_80851C0: cyc -= 2; r0 = ldr32(r7 + 112);
L_80851C2: cyc -= 2; r1 = 0xFFFF0000u;
L_80851C4: cyc -= 2; CMP(r0, r1);
L_80851C6: cyc -= 2; if (fn != fv) goto L_80851D0;
L_80851C8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80851CA: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_80851CC: cyc -= 2; CMP(r0, r1);
L_80851CE: cyc -= 2; if (fz || fn != fv) goto L_80851D2;
L_80851D0: cyc -= 2; w32(r7 + 112, r1);
L_80851D2: cyc -= 2; r0 = ldr32(r7 + 108);
L_80851D4: cyc -= 2; r1 = 0xFFFF0000u;
L_80851D6: cyc -= 2; CMP(r0, r1);
L_80851D8: cyc -= 2; if (fn != fv) goto L_80851E2;
L_80851DA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80851DC: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_80851DE: cyc -= 2; CMP(r0, r1);
L_80851E0: cyc -= 2; if (fz || fn != fv) goto L_80851E4;
L_80851E2: cyc -= 2; w32(r7 + 108, r1);
L_80851E4: cyc -= 2; r0 = 0x30010A0u;
L_80851E6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80851E8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80851EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80851EC: cyc -= 2; CMP(r0, 0x0u);
L_80851EE: cyc -= 2; if (!fz) goto L_80851F6;
L_80851F0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80851F2: cyc -= 2; r14 = 0x80A21F6u;
L_80851F4: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80851F7u; pc = t & ~1u; goto out; }
L_80851F6: cyc -= 2; r0 = ldr32(r7 + 44);
L_80851F8: cyc -= 2; r1 = ldr32(r7 + 108);
L_80851FA: cyc -= 2; ADDS(r5, r0, r1);
L_80851FC: cyc -= 2; r1 = ldr32(r7 + 48);
L_80851FE: cyc -= 2; r2 = ldr32(r7 + 112);
L_8085200: cyc -= 2; ADDS(r3, r1, r2);
L_8085202: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8085204: cyc -= 2; r14 = 0x8004208u;
L_8085206: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8085209u; pc = t & ~1u; goto out; }
L_8085208: cyc -= 2; w8(r7 + 21, r0);
L_808520A: cyc -= 2; r0 = ldr32(r7 + 108);
L_808520C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_808520E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085210: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8085212: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8085214: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085216: cyc -= 2; r14 = 0x806F21Au;
L_8085218: cyc -= 2; { u32 t = r14 + 530; r14 = 0x808521Bu; pc = t & ~1u; goto out; }
L_808521A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808521C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_808521E: cyc -= 2; r5 = 0x80C8888u;
L_8085220: cyc -= 2; r1 = rd8(r7 + 21);
L_8085222: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8085224: cyc -= 2; ADDS(r1, r1, r5);
L_8085226: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8085228: cyc -= 2; r1 = ldrsh(r1 + r2);
L_808522A: cyc -= 2; r14 = 0x806F22Eu;
L_808522C: cyc -= 2; { u32 t = r14 + 534; r14 = 0x808522Fu; pc = t & ~1u; goto out; }
L_808522E: cyc -= 2; w16(r7 + 36, r0);
L_8085230: cyc -= 2; r0 = ldr32(r7 + 112);
L_8085232: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8085234: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085236: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085238: cyc -= 2; r14 = 0x806F23Cu;
L_808523A: cyc -= 2; { u32 t = r14 + 496; r14 = 0x808523Du; pc = t & ~1u; goto out; }
L_808523C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808523E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085240: cyc -= 2; r1 = rd8(r7 + 21);
L_8085242: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8085244: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8085246: cyc -= 2; ADDS(r1, r1, r5);
L_8085248: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808524A: cyc -= 2; r1 = ldrsh(r1 + r2);
L_808524C: cyc -= 2; r14 = 0x806F250u;
L_808524E: cyc -= 2; { u32 t = r14 + 500; r14 = 0x8085251u; pc = t & ~1u; goto out; }
L_8085250: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085252: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085254: cyc -= 2; SUBS(r4, 0u, r0);
L_8085256: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8085258: cyc -= 2; r0 = ldrsh(r7 + r1);
L_808525A: cyc -= 2; CMP(r4, r0);
L_808525C: cyc -= 2; if (fz || fn != fv) goto L_8085260;
L_808525E: cyc -= 2; w16(r7 + 36, r4);
L_8085260: cyc -= 2; r0 = rd8(r7 + 11);
L_8085262: cyc -= 2; CMP(r0, 0x0u);
L_8085264: cyc -= 2; if (fz) { pc = 0x8085298u; goto out; }
L_8085266: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8085268: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_808526A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808526C: cyc -= 2; r1 = ldrsh(r0 + r2);
L_808526E: cyc -= 2; r0 = 0xFFFu;
L_8085270: cyc -= 2; CMP(r1, r0);
L_8085272: cyc -= 2; if (!fz && fn == fv) { pc = 0x8085294u; goto out; }
L_8085274: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8085276: cyc -= 2; r1 = ldrsh(r7 + r0);
L_8085278: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_808527A: cyc -= 2; r0 = ldr32(r7 + 124);
L_808527C: cyc -= 2; ADDS(r0, r0, r1);
L_808527E: cyc -= 2; w32(r7 + 124, r0);
L_8085280: cyc -= 2; { pc = 0x80852BCu; goto out; }
    pc = 0x8085282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7140(void)
{
    REGS();
    switch (pc) {
    case 0x8085294u: goto L_8085294;
    case 0x8085296u: goto L_8085296;
    case 0x8085298u: goto L_8085298;
    case 0x808529Au: goto L_808529A;
    case 0x808529Cu: goto L_808529C;
    case 0x808529Eu: goto L_808529E;
    case 0x80852A0u: goto L_80852A0;
    case 0x80852A2u: goto L_80852A2;
    case 0x80852A4u: goto L_80852A4;
    case 0x80852A6u: goto L_80852A6;
    case 0x80852A8u: goto L_80852A8;
    case 0x80852AAu: goto L_80852AA;
    case 0x80852ACu: goto L_80852AC;
    case 0x80852AEu: goto L_80852AE;
    case 0x80852B0u: goto L_80852B0;
    case 0x80852B2u: goto L_80852B2;
    default: goto bad;
    }
L_8085294: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085296: cyc -= 2; { pc = 0x80852BAu; goto out; }
L_8085298: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808529A: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_808529C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_808529E: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80852A0: cyc -= 2; r0 = 0xFFFFF000u;
L_80852A2: cyc -= 2; CMP(r1, r0);
L_80852A4: cyc -= 2; if (fz || fn != fv) { pc = 0x80852B8u; goto out; }
L_80852A6: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80852A8: cyc -= 2; r1 = ldrsh(r7 + r0);
L_80852AA: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_80852AC: cyc -= 2; r0 = ldr32(r7 + 124);
L_80852AE: cyc -= 2; SUBS(r0, r0, r1);
L_80852B0: cyc -= 2; w32(r7 + 124, r0);
L_80852B2: cyc -= 2; { pc = 0x80852BCu; goto out; }
    pc = 0x80852B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7141(void)
{
    REGS();
    switch (pc) {
    case 0x80852B8u: goto L_80852B8;
    case 0x80852BAu: goto L_80852BA;
    case 0x80852BCu: goto L_80852BC;
    case 0x80852BEu: goto L_80852BE;
    case 0x80852C0u: goto L_80852C0;
    case 0x80852C2u: goto L_80852C2;
    case 0x80852C4u: goto L_80852C4;
    case 0x80852C6u: goto L_80852C6;
    case 0x80852C8u: goto L_80852C8;
    case 0x80852CAu: goto L_80852CA;
    case 0x80852CCu: goto L_80852CC;
    case 0x80852CEu: goto L_80852CE;
    case 0x80852D0u: goto L_80852D0;
    case 0x80852D2u: goto L_80852D2;
    case 0x80852D4u: goto L_80852D4;
    case 0x80852D6u: goto L_80852D6;
    case 0x80852D8u: goto L_80852D8;
    case 0x80852DAu: goto L_80852DA;
    case 0x80852DCu: goto L_80852DC;
    case 0x80852DEu: goto L_80852DE;
    case 0x80852E0u: goto L_80852E0;
    case 0x80852E2u: goto L_80852E2;
    case 0x80852E4u: goto L_80852E4;
    case 0x80852E6u: goto L_80852E6;
    case 0x80852E8u: goto L_80852E8;
    case 0x80852EAu: goto L_80852EA;
    case 0x80852ECu: goto L_80852EC;
    case 0x80852EEu: goto L_80852EE;
    case 0x80852F0u: goto L_80852F0;
    case 0x80852F2u: goto L_80852F2;
    case 0x80852F4u: goto L_80852F4;
    case 0x80852F6u: goto L_80852F6;
    case 0x80852F8u: goto L_80852F8;
    case 0x80852FAu: goto L_80852FA;
    case 0x80852FCu: goto L_80852FC;
    case 0x80852FEu: goto L_80852FE;
    case 0x8085300u: goto L_8085300;
    case 0x8085302u: goto L_8085302;
    case 0x8085304u: goto L_8085304;
    case 0x8085306u: goto L_8085306;
    case 0x8085308u: goto L_8085308;
    case 0x808530Au: goto L_808530A;
    case 0x808530Cu: goto L_808530C;
    case 0x808530Eu: goto L_808530E;
    case 0x8085310u: goto L_8085310;
    case 0x8085312u: goto L_8085312;
    case 0x8085314u: goto L_8085314;
    case 0x8085316u: goto L_8085316;
    case 0x8085318u: goto L_8085318;
    case 0x808531Au: goto L_808531A;
    case 0x808531Cu: goto L_808531C;
    case 0x808531Eu: goto L_808531E;
    case 0x8085320u: goto L_8085320;
    case 0x8085322u: goto L_8085322;
    case 0x8085324u: goto L_8085324;
    case 0x8085326u: goto L_8085326;
    case 0x8085328u: goto L_8085328;
    case 0x808532Au: goto L_808532A;
    case 0x808532Cu: goto L_808532C;
    case 0x808532Eu: goto L_808532E;
    case 0x8085330u: goto L_8085330;
    case 0x8085332u: goto L_8085332;
    case 0x8085334u: goto L_8085334;
    default: goto bad;
    }
L_80852B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80852BA: cyc -= 2; w8(r7 + 11, r0);
L_80852BC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80852BE: cyc -= 2; r14 = 0x80852C2u;
L_80852C0: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x80852C3u; pc = t & ~1u; goto out; }
L_80852C2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80852C4: cyc -= 2; r14 = 0x80AE2C8u;
L_80852C6: cyc -= 2; { u32 t = r14 + 972; r14 = 0x80852C9u; pc = t & ~1u; goto out; }
L_80852C8: cyc -= 2; r1 = ldr32(r7 + 84);
L_80852CA: cyc -= 2; r0 = ldr32(r7 + 44);
L_80852CC: cyc -= 2; CMP(r1, r0);
L_80852CE: cyc -= 2; if (!fz) goto L_80852E8;
L_80852D0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80852D2: cyc -= 2; ADDS(r0, r0, 0x85u);
L_80852D4: cyc -= 2; r1 = rd8(r0 + 0);
L_80852D6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80852D8: cyc -= 2; CMP(r1, 0x2u);
L_80852DA: cyc -= 2; if (!fz) goto L_80852E2;
L_80852DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80852DE: cyc -= 2; w32(r7 + 108, r0);
L_80852E0: cyc -= 2; goto L_80852F2;
L_80852E2: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80852E4: cyc -= 2; w8(r2 + 0, r0);
L_80852E6: cyc -= 2; goto L_80852F2;
L_80852E8: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80852EA: cyc -= 2; ADDS(r1, r1, 0x85u);
L_80852EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80852EE: cyc -= 2; w8(r1 + 0, r0);
L_80852F0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80852F2: cyc -= 2; r1 = ldr32(r7 + 80);
L_80852F4: cyc -= 2; r0 = ldr32(r7 + 48);
L_80852F6: cyc -= 2; CMP(r1, r0);
L_80852F8: cyc -= 2; if (!fz) goto L_808530A;
L_80852FA: cyc -= 2; r0 = rd8(r2 + 0);
L_80852FC: cyc -= 2; CMP(r0, 0x2u);
L_80852FE: cyc -= 2; if (!fz) goto L_8085306;
L_8085300: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085302: cyc -= 2; w32(r7 + 112, r0);
L_8085304: cyc -= 2; goto L_808530E;
L_8085306: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8085308: cyc -= 2; goto L_808530C;
L_808530A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808530C: cyc -= 2; w8(r2 + 0, r0);
L_808530E: cyc -= 2; r0 = 0x3003F80u;
L_8085310: cyc -= 2; r0 = ldr32(r0 + 48);
L_8085312: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8085314: cyc -= 2; r0 &= r1; NZ(r0);
L_8085316: cyc -= 2; CMP(r0, 0x0u);
L_8085318: cyc -= 2; if (fz) goto L_8085320;
L_808531A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808531C: cyc -= 2; r14 = 0x8085320u;
L_808531E: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8085321u; pc = t & ~1u; goto out; }
L_8085320: cyc -= 2; r1 = ldr32(r7 + 108);
L_8085322: cyc -= 2; CMP(r1, 0x0u);
L_8085324: cyc -= 2; if (fz) { pc = 0x8085374u; goto out; }
L_8085326: cyc -= 2; CMP(r1, 0x0u);
L_8085328: cyc -= 2; if (fn == fv) { pc = 0x808534Au; goto out; }
L_808532A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808532C: cyc -= 2; SUBS(r0, 0u, r0);
L_808532E: cyc -= 2; CMP(r1, r0);
L_8085330: cyc -= 2; if (fz || fn != fv) { pc = 0x808533Cu; goto out; }
L_8085332: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085334: cyc -= 2; { pc = 0x8085340u; goto out; }
    pc = 0x8085336u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7142(void)
{
    REGS();
    switch (pc) {
    case 0x808533Cu: goto L_808533C;
    case 0x808533Eu: goto L_808533E;
    case 0x8085340u: goto L_8085340;
    case 0x8085342u: goto L_8085342;
    case 0x8085344u: goto L_8085344;
    case 0x8085346u: goto L_8085346;
    case 0x8085348u: goto L_8085348;
    case 0x808534Au: goto L_808534A;
    case 0x808534Cu: goto L_808534C;
    case 0x808534Eu: goto L_808534E;
    case 0x8085350u: goto L_8085350;
    case 0x8085352u: goto L_8085352;
    case 0x8085354u: goto L_8085354;
    case 0x8085356u: goto L_8085356;
    case 0x8085358u: goto L_8085358;
    case 0x808535Au: goto L_808535A;
    case 0x808535Cu: goto L_808535C;
    case 0x808535Eu: goto L_808535E;
    case 0x8085360u: goto L_8085360;
    case 0x8085362u: goto L_8085362;
    case 0x8085364u: goto L_8085364;
    case 0x8085366u: goto L_8085366;
    case 0x8085368u: goto L_8085368;
    case 0x808536Au: goto L_808536A;
    case 0x808536Cu: goto L_808536C;
    case 0x808536Eu: goto L_808536E;
    case 0x8085370u: goto L_8085370;
    case 0x8085372u: goto L_8085372;
    case 0x8085374u: goto L_8085374;
    case 0x8085376u: goto L_8085376;
    case 0x8085378u: goto L_8085378;
    case 0x808537Au: goto L_808537A;
    case 0x808537Cu: goto L_808537C;
    case 0x808537Eu: goto L_808537E;
    case 0x8085380u: goto L_8085380;
    case 0x8085382u: goto L_8085382;
    case 0x8085384u: goto L_8085384;
    case 0x8085386u: goto L_8085386;
    case 0x8085388u: goto L_8085388;
    case 0x808538Au: goto L_808538A;
    case 0x808538Cu: goto L_808538C;
    case 0x808538Eu: goto L_808538E;
    case 0x8085390u: goto L_8085390;
    case 0x8085392u: goto L_8085392;
    case 0x8085394u: goto L_8085394;
    case 0x8085396u: goto L_8085396;
    case 0x8085398u: goto L_8085398;
    case 0x808539Au: goto L_808539A;
    case 0x808539Cu: goto L_808539C;
    case 0x808539Eu: goto L_808539E;
    case 0x80853A0u: goto L_80853A0;
    case 0x80853A2u: goto L_80853A2;
    case 0x80853A4u: goto L_80853A4;
    case 0x80853A6u: goto L_80853A6;
    case 0x80853A8u: goto L_80853A8;
    case 0x80853AAu: goto L_80853AA;
    case 0x80853ACu: goto L_80853AC;
    case 0x80853AEu: goto L_80853AE;
    case 0x80853B0u: goto L_80853B0;
    case 0x80853B2u: goto L_80853B2;
    case 0x80853B4u: goto L_80853B4;
    case 0x80853B6u: goto L_80853B6;
    case 0x80853B8u: goto L_80853B8;
    case 0x80853BAu: goto L_80853BA;
    case 0x80853BCu: goto L_80853BC;
    case 0x80853BEu: goto L_80853BE;
    case 0x80853C0u: goto L_80853C0;
    case 0x80853C2u: goto L_80853C2;
    case 0x80853C4u: goto L_80853C4;
    case 0x80853C6u: goto L_80853C6;
    case 0x80853C8u: goto L_80853C8;
    case 0x80853CAu: goto L_80853CA;
    case 0x80853CCu: goto L_80853CC;
    case 0x80853CEu: goto L_80853CE;
    case 0x80853D0u: goto L_80853D0;
    case 0x80853D2u: goto L_80853D2;
    case 0x80853D4u: goto L_80853D4;
    case 0x80853D6u: goto L_80853D6;
    case 0x80853D8u: goto L_80853D8;
    case 0x80853DAu: goto L_80853DA;
    case 0x80853DCu: goto L_80853DC;
    case 0x80853DEu: goto L_80853DE;
    case 0x80853E0u: goto L_80853E0;
    case 0x80853E2u: goto L_80853E2;
    case 0x80853E4u: goto L_80853E4;
    case 0x80853E6u: goto L_80853E6;
    case 0x80853E8u: goto L_80853E8;
    case 0x80853EAu: goto L_80853EA;
    case 0x80853ECu: goto L_80853EC;
    case 0x80853EEu: goto L_80853EE;
    case 0x80853F0u: goto L_80853F0;
    default: goto bad;
    }
L_808533C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808533E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8085340: cyc -= 2; w32(r7 + 108, r0);
L_8085342: cyc -= 2; r2 = ldr16(r7 + 42);
L_8085344: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8085346: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8085348: cyc -= 2; goto L_808535E;
L_808534A: cyc -= 2; CMP(r1, 0x7Fu);
L_808534C: cyc -= 2; if (fc && !fz) goto L_8085352;
L_808534E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085350: cyc -= 2; goto L_8085356;
L_8085352: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8085354: cyc -= 2; SUBS(r0, r0, 0x80u);
L_8085356: cyc -= 2; w32(r7 + 108, r0);
L_8085358: cyc -= 2; r2 = ldr16(r7 + 42);
L_808535A: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_808535C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_808535E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8085360: cyc -= 2; r0 &= r2; NZ(r0);
L_8085362: cyc -= 2; CMP(r0, r1);
L_8085364: cyc -= 2; if (!fz) goto L_8085374;
L_8085366: cyc -= 2; r0 = ldr32(r7 + 108);
L_8085368: cyc -= 2; CMP(r0, 0x0u);
L_808536A: cyc -= 2; if (fn == fv) goto L_808536E;
L_808536C: cyc -= 2; ADDS(r0, r0, 0x3u);
L_808536E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8085370: cyc -= 2; SUBS(r0, 0u, r0);
L_8085372: cyc -= 2; w32(r7 + 108, r0);
L_8085374: cyc -= 2; r1 = ldr32(r7 + 112);
L_8085376: cyc -= 2; CMP(r1, 0x0u);
L_8085378: cyc -= 2; if (fz) goto L_80853C2;
L_808537A: cyc -= 2; CMP(r1, 0x0u);
L_808537C: cyc -= 2; if (fn == fv) goto L_808539C;
L_808537E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085380: cyc -= 2; SUBS(r0, 0u, r0);
L_8085382: cyc -= 2; CMP(r1, r0);
L_8085384: cyc -= 2; if (fz || fn != fv) goto L_808538A;
L_8085386: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085388: cyc -= 2; goto L_808538E;
L_808538A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808538C: cyc -= 2; ADDS(r0, r0, 0x80u);
L_808538E: cyc -= 2; w32(r7 + 112, r0);
L_8085390: cyc -= 2; r1 = ldr16(r7 + 42);
L_8085392: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8085394: cyc -= 2; r0 &= r1; NZ(r0);
L_8085396: cyc -= 2; CMP(r0, 0xEu);
L_8085398: cyc -= 2; if (!fz) goto L_80853C2;
L_808539A: cyc -= 2; goto L_80853B4;
L_808539C: cyc -= 2; CMP(r1, 0x7Fu);
L_808539E: cyc -= 2; if (fc && !fz) goto L_80853A4;
L_80853A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80853A2: cyc -= 2; goto L_80853A8;
L_80853A4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80853A6: cyc -= 2; SUBS(r0, r0, 0x80u);
L_80853A8: cyc -= 2; w32(r7 + 112, r0);
L_80853AA: cyc -= 2; r1 = ldr16(r7 + 42);
L_80853AC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80853AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80853B0: cyc -= 2; CMP(r0, 0xE0u);
L_80853B2: cyc -= 2; if (!fz) goto L_80853C2;
L_80853B4: cyc -= 2; r0 = ldr32(r7 + 112);
L_80853B6: cyc -= 2; CMP(r0, 0x0u);
L_80853B8: cyc -= 2; if (fn == fv) goto L_80853BC;
L_80853BA: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80853BC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80853BE: cyc -= 2; SUBS(r0, 0u, r0);
L_80853C0: cyc -= 2; w32(r7 + 112, r0);
L_80853C2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80853C4: cyc -= 2; r14 = 0x80853C8u;
L_80853C6: cyc -= 2; { u32 t = r14 + 828; r14 = 0x80853C9u; pc = t & ~1u; goto out; }
L_80853C8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80853CA: cyc -= 2; r14 = 0x80853CEu;
L_80853CC: cyc -= 2; { u32 t = r14 + 878; r14 = 0x80853CFu; pc = t & ~1u; goto out; }
L_80853CE: cyc -= 2; goto L_80853E6;
L_80853D0: cyc -= 2; r0 = 0x30010A0u;
L_80853D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80853D4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80853D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80853D8: cyc -= 2; CMP(r0, 0x0u);
L_80853DA: cyc -= 2; if (!fz) goto L_80853E6;
L_80853DC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80853DE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80853E0: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80853E2: cyc -= 2; r14 = 0x80A13E6u;
L_80853E4: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x80853E7u; pc = t & ~1u; goto out; }
L_80853E6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80853E8: cyc -= 2; r14 = 0x80853ECu;
L_80853EA: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x80853EDu; pc = t & ~1u; goto out; }
L_80853EC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80853EE: cyc -= 2; r8_ = r3;
L_80853F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80853F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7143(void)
{
    REGS();
    switch (pc) {
    case 0x80853F8u: goto L_80853F8;
    case 0x80853FAu: goto L_80853FA;
    case 0x80853FCu: goto L_80853FC;
    case 0x80853FEu: goto L_80853FE;
    case 0x8085400u: goto L_8085400;
    case 0x8085402u: goto L_8085402;
    case 0x8085404u: goto L_8085404;
    case 0x8085406u: goto L_8085406;
    case 0x8085408u: goto L_8085408;
    case 0x808540Au: goto L_808540A;
    case 0x808540Cu: goto L_808540C;
    case 0x808540Eu: goto L_808540E;
    case 0x8085410u: goto L_8085410;
    case 0x8085412u: goto L_8085412;
    case 0x8085414u: goto L_8085414;
    case 0x8085416u: goto L_8085416;
    default: goto bad;
    }
L_80853F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80853FA: cyc -= 2; r2 = 0x811FD74u;
L_80853FC: cyc -= 2; r1 = rd8(r0 + 13);
L_80853FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8085400: cyc -= 2; ADDS(r1, r1, r2);
L_8085402: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085404: cyc -= 2; r14 = 0x8000408u;
L_8085406: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8085409u; pc = t & ~1u; goto out; }
L_8085408: cyc -= 2; r2 = 0x3003F80u;
L_808540A: cyc -= 2; r0 = ldr32(r2 + 48);
L_808540C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808540E: cyc -= 2; r0 |= r1; NZ(r0);
L_8085410: cyc -= 2; w32(r2 + 48, r0);
L_8085412: cyc -= 2; r14 = 0x8078416u;
L_8085414: cyc -= 2; { u32 t = r14 + 350; r14 = 0x8085417u; pc = t & ~1u; goto out; }
L_8085416: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7144(void)
{
    REGS();
    switch (pc) {
    case 0x8085420u: goto L_8085420;
    case 0x8085422u: goto L_8085422;
    case 0x8085424u: goto L_8085424;
    case 0x8085426u: goto L_8085426;
    case 0x8085428u: goto L_8085428;
    case 0x808542Au: goto L_808542A;
    case 0x808542Cu: goto L_808542C;
    case 0x808542Eu: goto L_808542E;
    case 0x8085430u: goto L_8085430;
    case 0x8085432u: goto L_8085432;
    case 0x8085434u: goto L_8085434;
    case 0x8085436u: goto L_8085436;
    case 0x8085438u: goto L_8085438;
    case 0x808543Au: goto L_808543A;
    case 0x808543Cu: goto L_808543C;
    case 0x808543Eu: goto L_808543E;
    case 0x8085440u: goto L_8085440;
    case 0x8085442u: goto L_8085442;
    case 0x8085444u: goto L_8085444;
    case 0x8085446u: goto L_8085446;
    case 0x8085448u: goto L_8085448;
    case 0x808544Au: goto L_808544A;
    case 0x808544Cu: goto L_808544C;
    case 0x808544Eu: goto L_808544E;
    case 0x8085450u: goto L_8085450;
    case 0x8085452u: goto L_8085452;
    case 0x8085454u: goto L_8085454;
    case 0x8085456u: goto L_8085456;
    case 0x8085458u: goto L_8085458;
    case 0x808545Au: goto L_808545A;
    case 0x808545Cu: goto L_808545C;
    case 0x808545Eu: goto L_808545E;
    case 0x8085460u: goto L_8085460;
    case 0x8085462u: goto L_8085462;
    case 0x8085464u: goto L_8085464;
    case 0x8085466u: goto L_8085466;
    case 0x8085468u: goto L_8085468;
    case 0x808546Au: goto L_808546A;
    case 0x808546Cu: goto L_808546C;
    case 0x808546Eu: goto L_808546E;
    case 0x8085470u: goto L_8085470;
    default: goto bad;
    }
L_8085420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085422: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085424: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085426: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8085428: cyc -= 2; w16(r4 + 36, r0);
L_808542A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808542C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_808542E: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8085430: cyc -= 2; r14 = 0x7FFF434u;
L_8085432: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x8085435u; pc = t & ~1u; goto out; }
L_8085434: cyc -= 2; CMP(r0, 0x11u);
L_8085436: cyc -= 2; if (fz) goto L_808543E;
L_8085438: cyc -= 2; r0 = 0x18u; NZ(r0);
L_808543A: cyc -= 2; w8(r4 + 21, r0);
L_808543C: cyc -= 2; goto L_808545E;
L_808543E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8085440: cyc -= 2; SUBS(r1, 0u, r1);
L_8085442: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085444: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8085446: cyc -= 2; r14 = 0x7FFF44Au;
L_8085448: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x808544Bu; pc = t & ~1u; goto out; }
L_808544A: cyc -= 2; CMP(r0, 0x11u);
L_808544C: cyc -= 2; if (fz) goto L_8085454;
L_808544E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8085450: cyc -= 2; w8(r4 + 21, r0);
L_8085452: cyc -= 2; goto L_808545E;
L_8085454: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8085456: cyc -= 2; w8(r4 + 21, r0);
L_8085458: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808545A: cyc -= 2; w8(r4 + 13, r0);
L_808545C: cyc -= 2; goto L_8085470;
L_808545E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085460: cyc -= 2; r14 = 0x8085464u;
L_8085462: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x8085465u; pc = t & ~1u; goto out; }
L_8085464: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085466: cyc -= 2; r14 = 0x80AE46Au;
L_8085468: cyc -= 2; { u32 t = r14 + 554; r14 = 0x808546Bu; pc = t & ~1u; goto out; }
L_808546A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808546C: cyc -= 2; r14 = 0x8085470u;
L_808546E: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8085471u; pc = t & ~1u; goto out; }
L_8085470: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7145(void)
{
    REGS();
    switch (pc) {
    case 0x8085474u: goto L_8085474;
    case 0x8085476u: goto L_8085476;
    case 0x8085478u: goto L_8085478;
    case 0x808547Au: goto L_808547A;
    case 0x808547Cu: goto L_808547C;
    case 0x808547Eu: goto L_808547E;
    case 0x8085480u: goto L_8085480;
    case 0x8085482u: goto L_8085482;
    case 0x8085484u: goto L_8085484;
    case 0x8085486u: goto L_8085486;
    case 0x8085488u: goto L_8085488;
    case 0x808548Au: goto L_808548A;
    case 0x808548Cu: goto L_808548C;
    case 0x808548Eu: goto L_808548E;
    case 0x8085490u: goto L_8085490;
    case 0x8085492u: goto L_8085492;
    case 0x8085494u: goto L_8085494;
    case 0x8085496u: goto L_8085496;
    case 0x8085498u: goto L_8085498;
    case 0x808549Au: goto L_808549A;
    case 0x808549Cu: goto L_808549C;
    case 0x808549Eu: goto L_808549E;
    case 0x80854A0u: goto L_80854A0;
    case 0x80854A2u: goto L_80854A2;
    case 0x80854A4u: goto L_80854A4;
    case 0x80854A6u: goto L_80854A6;
    case 0x80854A8u: goto L_80854A8;
    case 0x80854AAu: goto L_80854AA;
    case 0x80854ACu: goto L_80854AC;
    case 0x80854AEu: goto L_80854AE;
    case 0x80854B0u: goto L_80854B0;
    case 0x80854B2u: goto L_80854B2;
    case 0x80854B4u: goto L_80854B4;
    case 0x80854B6u: goto L_80854B6;
    case 0x80854B8u: goto L_80854B8;
    case 0x80854BAu: goto L_80854BA;
    case 0x80854BCu: goto L_80854BC;
    case 0x80854BEu: goto L_80854BE;
    case 0x80854C0u: goto L_80854C0;
    case 0x80854C2u: goto L_80854C2;
    case 0x80854C4u: goto L_80854C4;
    case 0x80854C6u: goto L_80854C6;
    case 0x80854C8u: goto L_80854C8;
    case 0x80854CAu: goto L_80854CA;
    case 0x80854CCu: goto L_80854CC;
    case 0x80854CEu: goto L_80854CE;
    case 0x80854D0u: goto L_80854D0;
    case 0x80854D2u: goto L_80854D2;
    case 0x80854D4u: goto L_80854D4;
    case 0x80854D6u: goto L_80854D6;
    case 0x80854D8u: goto L_80854D8;
    case 0x80854DAu: goto L_80854DA;
    default: goto bad;
    }
L_8085474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085476: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085478: cyc -= 2; r14 = 0x808547Cu;
L_808547A: cyc -= 2; { u32 t = r14 + 1116; r14 = 0x808547Du; pc = t & ~1u; goto out; }
L_808547C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808547E: cyc -= 2; r14 = 0x806E482u;
L_8085480: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8085483u; pc = t & ~1u; goto out; }
L_8085482: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085484: cyc -= 2; r14 = 0x8085488u;
L_8085486: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8085489u; pc = t & ~1u; goto out; }
L_8085488: cyc -= 2; r1 = ldr32(r4 + 120);
L_808548A: cyc -= 2; r0 = 0x7FFFFFu;
L_808548C: cyc -= 2; CMP(r1, r0);
L_808548E: cyc -= 2; if (!fc || fz) goto L_80854A8;
L_8085490: cyc -= 2; r2 = 0xFFFE0000u;
L_8085492: cyc -= 2; ADDS(r0, r1, r2);
L_8085494: cyc -= 2; w32(r4 + 120, r0);
L_8085496: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085498: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_808549A: cyc -= 2; r2 = ldr16(r0 + 0);
L_808549C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_808549E: cyc -= 2; r3 = ldr16(r0 + 0);
L_80854A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80854A2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80854A4: cyc -= 2; r14 = 0x805E4A8u;
L_80854A6: cyc -= 2; { u32 t = r14 + 636; r14 = 0x80854A9u; pc = t & ~1u; goto out; }
L_80854A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80854AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80854AC: cyc -= 2; r2 = 0x18u; NZ(r2);
L_80854AE: cyc -= 2; r14 = 0x7FFF4B2u;
L_80854B0: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80854B3u; pc = t & ~1u; goto out; }
L_80854B2: cyc -= 2; CMP(r0, 0x11u);
L_80854B4: cyc -= 2; if (fz) { pc = 0x8085510u; goto out; }
L_80854B6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80854B8: cyc -= 2; w8(r4 + 13, r0);
L_80854BA: cyc -= 2; r0 = 0x2033A90u;
L_80854BC: cyc -= 2; r0 = rd8(r0 + 1);
L_80854BE: cyc -= 2; CMP(r0, 0x1Bu);
L_80854C0: cyc -= 2; if (!fz) { pc = 0x80854ECu; goto out; }
L_80854C2: cyc -= 2; r0 = ldr16(r4 + 50);
L_80854C4: cyc -= 2; ADDS(r0, r0, 0xD0u);
L_80854C6: cyc -= 2; w16(r4 + 50, r0);
L_80854C8: cyc -= 2; r0 = 0xFF30u;
L_80854CA: cyc -= 2; w16(r4 + 54, r0);
L_80854CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80854CE: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80854D0: cyc -= 2; r0 = 0x46u; NZ(r0);
L_80854D2: cyc -= 2; w16(r1 + 0, r0);
L_80854D4: cyc -= 2; r0 = 0x73u; NZ(r0);
L_80854D6: cyc -= 2; r14 = 0x807C4DAu;
L_80854D8: cyc -= 2; { u32 t = r14 + 510; r14 = 0x80854DBu; pc = t & ~1u; goto out; }
L_80854DA: cyc -= 2; { pc = 0x80854FEu; goto out; }
    pc = 0x80854DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7146(void)
{
    REGS();
    switch (pc) {
    case 0x80854ECu: goto L_80854EC;
    case 0x80854EEu: goto L_80854EE;
    case 0x80854F0u: goto L_80854F0;
    case 0x80854F2u: goto L_80854F2;
    case 0x80854F4u: goto L_80854F4;
    case 0x80854F6u: goto L_80854F6;
    case 0x80854F8u: goto L_80854F8;
    case 0x80854FAu: goto L_80854FA;
    case 0x80854FCu: goto L_80854FC;
    case 0x80854FEu: goto L_80854FE;
    case 0x8085500u: goto L_8085500;
    case 0x8085502u: goto L_8085502;
    case 0x8085504u: goto L_8085504;
    case 0x8085506u: goto L_8085506;
    case 0x8085508u: goto L_8085508;
    case 0x808550Au: goto L_808550A;
    case 0x808550Cu: goto L_808550C;
    case 0x808550Eu: goto L_808550E;
    case 0x8085510u: goto L_8085510;
    default: goto bad;
    }
L_80854EC: cyc -= 2; r0 = ldr16(r4 + 50);
L_80854EE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80854F0: cyc -= 2; w16(r4 + 50, r0);
L_80854F2: cyc -= 2; r0 = 0xFFC0u;
L_80854F4: cyc -= 2; w16(r4 + 54, r0);
L_80854F6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80854F8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80854FA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80854FC: cyc -= 2; w16(r1 + 0, r0);
L_80854FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085500: cyc -= 2; r1 = 0x2Bu; NZ(r1);
L_8085502: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8085504: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8085506: cyc -= 2; r14 = 0x80A150Au;
L_8085508: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x808550Bu; pc = t & ~1u; goto out; }
L_808550A: cyc -= 2; r0 = 0x12Du;
L_808550C: cyc -= 2; r14 = 0x80A2510u;
L_808550E: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x8085511u; pc = t & ~1u; goto out; }
L_8085510: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7147(void)
{
    REGS();
    switch (pc) {
    case 0x808551Cu: goto L_808551C;
    case 0x808551Eu: goto L_808551E;
    case 0x8085520u: goto L_8085520;
    case 0x8085522u: goto L_8085522;
    case 0x8085524u: goto L_8085524;
    case 0x8085526u: goto L_8085526;
    case 0x8085528u: goto L_8085528;
    case 0x808552Au: goto L_808552A;
    case 0x808552Cu: goto L_808552C;
    case 0x808552Eu: goto L_808552E;
    case 0x8085530u: goto L_8085530;
    case 0x8085532u: goto L_8085532;
    case 0x8085534u: goto L_8085534;
    case 0x8085536u: goto L_8085536;
    case 0x8085538u: goto L_8085538;
    case 0x808553Au: goto L_808553A;
    case 0x808553Cu: goto L_808553C;
    case 0x808553Eu: goto L_808553E;
    case 0x8085540u: goto L_8085540;
    case 0x8085542u: goto L_8085542;
    case 0x8085544u: goto L_8085544;
    case 0x8085546u: goto L_8085546;
    case 0x8085548u: goto L_8085548;
    case 0x808554Au: goto L_808554A;
    case 0x808554Cu: goto L_808554C;
    case 0x808554Eu: goto L_808554E;
    case 0x8085550u: goto L_8085550;
    case 0x8085552u: goto L_8085552;
    case 0x8085554u: goto L_8085554;
    case 0x8085556u: goto L_8085556;
    case 0x8085558u: goto L_8085558;
    case 0x808555Au: goto L_808555A;
    case 0x808555Cu: goto L_808555C;
    case 0x808555Eu: goto L_808555E;
    case 0x8085560u: goto L_8085560;
    case 0x8085562u: goto L_8085562;
    case 0x8085564u: goto L_8085564;
    case 0x8085566u: goto L_8085566;
    case 0x8085568u: goto L_8085568;
    case 0x808556Au: goto L_808556A;
    case 0x808556Cu: goto L_808556C;
    case 0x808556Eu: goto L_808556E;
    case 0x8085570u: goto L_8085570;
    case 0x8085572u: goto L_8085572;
    case 0x8085574u: goto L_8085574;
    case 0x8085576u: goto L_8085576;
    default: goto bad;
    }
L_808551C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808551E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8085520: cyc -= 2; r0 = ldr32(r5 + 52);
L_8085522: cyc -= 2; CMP(r0, 0x0u);
L_8085524: cyc -= 2; if (fz) { pc = 0x8085590u; goto out; }
L_8085526: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8085528: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808552A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808552C: cyc -= 2; r14 = 0x8003530u;
L_808552E: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x8085531u; pc = t & ~1u; goto out; }
L_8085530: cyc -= 2; CMP(r0, 0x0u);
L_8085532: cyc -= 2; if (fz) { pc = 0x80855C4u; goto out; }
L_8085534: cyc -= 2; r1 = ldr32(r5 + 120);
L_8085536: cyc -= 2; r0 = 0x11FFFFFu;
L_8085538: cyc -= 2; CMP(r1, r0);
L_808553A: cyc -= 2; if (fc && !fz) goto L_8085556;
L_808553C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_808553E: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
L_8085540: cyc -= 2; ADDS(r0, r1, r2);
L_8085542: cyc -= 2; w32(r5 + 120, r0);
L_8085544: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085546: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8085548: cyc -= 2; r2 = ldr16(r0 + 0);
L_808554A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_808554C: cyc -= 2; r3 = ldr16(r0 + 0);
L_808554E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085550: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8085552: cyc -= 2; r14 = 0x805E556u;
L_8085554: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8085557u; pc = t & ~1u; goto out; }
L_8085556: cyc -= 2; r4 = 0x3001160u;
L_8085558: cyc -= 2; r3 = ldr16(r5 + 50);
L_808555A: cyc -= 2; r0 = ldr16(r5 + 54);
L_808555C: cyc -= 2; ADDS(r0, r3, r0);
L_808555E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8085560: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8085562: cyc -= 2; r1 = ldr16(r1 + 0);
L_8085564: cyc -= 2; SUBS(r2, r0, r1);
L_8085566: cyc -= 2; w16(r4 + 50, r2);
L_8085568: cyc -= 2; r0 = 0x2033A90u;
L_808556A: cyc -= 2; r0 = rd8(r0 + 1);
L_808556C: cyc -= 2; CMP(r0, 0x1Bu);
L_808556E: cyc -= 2; if (!fz) { pc = 0x8085584u; goto out; }
L_8085570: cyc -= 2; SUBS(r0, r3, r1);
L_8085572: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8085574: cyc -= 2; ADDS(r1, r1, 0xD0u);
L_8085576: cyc -= 2; { pc = 0x808558Au; goto out; }
    pc = 0x8085578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7148(void)
{
    REGS();
    switch (pc) {
    case 0x8085584u: goto L_8085584;
    case 0x8085586u: goto L_8085586;
    case 0x8085588u: goto L_8085588;
    case 0x808558Au: goto L_808558A;
    case 0x808558Cu: goto L_808558C;
    case 0x808558Eu: goto L_808558E;
    case 0x8085590u: goto L_8085590;
    case 0x8085592u: goto L_8085592;
    case 0x8085594u: goto L_8085594;
    case 0x8085596u: goto L_8085596;
    case 0x8085598u: goto L_8085598;
    case 0x808559Au: goto L_808559A;
    case 0x808559Cu: goto L_808559C;
    case 0x808559Eu: goto L_808559E;
    case 0x80855A0u: goto L_80855A0;
    case 0x80855A2u: goto L_80855A2;
    case 0x80855A4u: goto L_80855A4;
    case 0x80855A6u: goto L_80855A6;
    case 0x80855A8u: goto L_80855A8;
    case 0x80855AAu: goto L_80855AA;
    case 0x80855ACu: goto L_80855AC;
    case 0x80855AEu: goto L_80855AE;
    case 0x80855B0u: goto L_80855B0;
    case 0x80855B2u: goto L_80855B2;
    case 0x80855B4u: goto L_80855B4;
    case 0x80855B6u: goto L_80855B6;
    case 0x80855B8u: goto L_80855B8;
    case 0x80855BAu: goto L_80855BA;
    case 0x80855BCu: goto L_80855BC;
    case 0x80855BEu: goto L_80855BE;
    case 0x80855C0u: goto L_80855C0;
    case 0x80855C2u: goto L_80855C2;
    case 0x80855C4u: goto L_80855C4;
    case 0x80855C6u: goto L_80855C6;
    case 0x80855C8u: goto L_80855C8;
    case 0x80855CAu: goto L_80855CA;
    case 0x80855CCu: goto L_80855CC;
    case 0x80855CEu: goto L_80855CE;
    case 0x80855D0u: goto L_80855D0;
    case 0x80855D2u: goto L_80855D2;
    case 0x80855D4u: goto L_80855D4;
    case 0x80855D6u: goto L_80855D6;
    case 0x80855D8u: goto L_80855D8;
    case 0x80855DAu: goto L_80855DA;
    case 0x80855DCu: goto L_80855DC;
    case 0x80855DEu: goto L_80855DE;
    case 0x80855E0u: goto L_80855E0;
    case 0x80855E2u: goto L_80855E2;
    case 0x80855E4u: goto L_80855E4;
    case 0x80855E6u: goto L_80855E6;
    case 0x80855E8u: goto L_80855E8;
    case 0x80855EAu: goto L_80855EA;
    case 0x80855ECu: goto L_80855EC;
    case 0x80855EEu: goto L_80855EE;
    case 0x80855F0u: goto L_80855F0;
    case 0x80855F2u: goto L_80855F2;
    case 0x80855F4u: goto L_80855F4;
    case 0x80855F6u: goto L_80855F6;
    case 0x80855F8u: goto L_80855F8;
    case 0x80855FAu: goto L_80855FA;
    case 0x80855FCu: goto L_80855FC;
    case 0x80855FEu: goto L_80855FE;
    case 0x8085600u: goto L_8085600;
    case 0x8085602u: goto L_8085602;
    case 0x8085604u: goto L_8085604;
    case 0x8085606u: goto L_8085606;
    case 0x8085608u: goto L_8085608;
    case 0x808560Au: goto L_808560A;
    case 0x808560Cu: goto L_808560C;
    case 0x808560Eu: goto L_808560E;
    case 0x8085610u: goto L_8085610;
    case 0x8085612u: goto L_8085612;
    case 0x8085614u: goto L_8085614;
    case 0x8085616u: goto L_8085616;
    case 0x8085618u: goto L_8085618;
    case 0x808561Au: goto L_808561A;
    case 0x808561Cu: goto L_808561C;
    case 0x808561Eu: goto L_808561E;
    case 0x8085620u: goto L_8085620;
    case 0x8085622u: goto L_8085622;
    case 0x8085624u: goto L_8085624;
    case 0x8085626u: goto L_8085626;
    case 0x8085628u: goto L_8085628;
    default: goto bad;
    }
L_8085584: cyc -= 2; SUBS(r0, r3, r1);
L_8085586: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8085588: cyc -= 2; ADDS(r1, r1, 0x40u);
L_808558A: cyc -= 2; SUBS(r0, r0, r1);
L_808558C: cyc -= 2; w16(r4 + 54, r0);
L_808558E: cyc -= 2; goto L_80855C4;
L_8085590: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085592: cyc -= 2; r14 = 0x8004596u;
L_8085594: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8085597u; pc = t & ~1u; goto out; }
L_8085596: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085598: cyc -= 2; r14 = 0x7FFF59Cu;
L_808559A: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x808559Du; pc = t & ~1u; goto out; }
L_808559C: cyc -= 2; CMP(r0, 0xDu);
L_808559E: cyc -= 2; if (!fz) goto L_80855C4;
L_80855A0: cyc -= 2; r4 = 0x3001160u;
L_80855A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80855A4: cyc -= 2; r14 = 0x80045A8u;
L_80855A6: cyc -= 2; { u32 t = r14 + 78; r14 = 0x80855A9u; pc = t & ~1u; goto out; }
L_80855A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80855AA: cyc -= 2; r14 = 0x80855AEu;
L_80855AC: cyc -= 2; { u32 t = r14 + 266; r14 = 0x80855AFu; pc = t & ~1u; goto out; }
L_80855AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80855B0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80855B2: cyc -= 2; r14 = 0x80045B6u;
L_80855B4: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80855B7u; pc = t & ~1u; goto out; }
L_80855B6: cyc -= 2; w8(r5 + 21, r0);
L_80855B8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80855BA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80855BC: cyc -= 2; r2 = rd8(r5 + 21);
L_80855BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80855C0: cyc -= 2; r14 = 0x806E5C4u;
L_80855C2: cyc -= 2; { u32 t = r14 + 2616; r14 = 0x80855C5u; pc = t & ~1u; goto out; }
L_80855C4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80855C6: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80855C8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80855CA: cyc -= 2; CMP(r0, 0x0u);
L_80855CC: cyc -= 2; if (!fz) { pc = 0x8085630u; goto out; }
L_80855CE: cyc -= 2; r4 = 0x3001160u;
L_80855D0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80855D2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80855D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80855D6: cyc -= 2; r14 = 0x80035DAu;
L_80855D8: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80855DBu; pc = t & ~1u; goto out; }
L_80855DA: cyc -= 2; CMP(r0, 0x0u);
L_80855DC: cyc -= 2; if (!fz) { pc = 0x8085634u; goto out; }
L_80855DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80855E0: cyc -= 2; r14 = 0x80045E4u;
L_80855E2: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80855E5u; pc = t & ~1u; goto out; }
L_80855E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80855E6: cyc -= 2; r14 = 0x80855EAu;
L_80855E8: cyc -= 2; { u32 t = r14 + 782; r14 = 0x80855EBu; pc = t & ~1u; goto out; }
L_80855EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80855EC: cyc -= 2; w8(r5 + 12, r0);
L_80855EE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80855F0: cyc -= 2; w8(r5 + 15, r0);
L_80855F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80855F4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80855F6: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80855F8: cyc -= 2; r14 = 0x80A15FCu;
L_80855FA: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x80855FDu; pc = t & ~1u; goto out; }
L_80855FC: cyc -= 2; r0 = rd8(r5 + 15);
L_80855FE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085600: cyc -= 2; w8(r5 + 15, r0);
L_8085602: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085604: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8085606: cyc -= 2; CMP(r2, 0x0u);
L_8085608: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80855F2u; goto out; } goto L_80855F2; }
L_808560A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808560C: cyc -= 2; w8(r5 + 15, r0);
L_808560E: cyc -= 2; r1 = rd8(r5 + 14);
L_8085610: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085612: cyc -= 2; r0 |= r1; NZ(r0);
L_8085614: cyc -= 2; w8(r5 + 14, r0);
L_8085616: cyc -= 2; w32(r5 + 112, r2);
L_8085618: cyc -= 2; w32(r5 + 108, r2);
L_808561A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808561C: cyc -= 2; r14 = 0x7FFF620u;
L_808561E: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x8085621u; pc = t & ~1u; goto out; }
L_8085620: cyc -= 2; CMP(r0, 0xDu);
L_8085622: cyc -= 2; if (!fz) { pc = 0x8085634u; goto out; }
L_8085624: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8085626: cyc -= 2; w8(r5 + 12, r0);
L_8085628: cyc -= 2; { pc = 0x8085634u; goto out; }
    pc = 0x808562Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7149(void)
{
    REGS();
    switch (pc) {
    case 0x8085630u: goto L_8085630;
    case 0x8085632u: goto L_8085632;
    case 0x8085634u: goto L_8085634;
    default: goto bad;
    }
L_8085630: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085632: cyc -= 2; w16(r1 + 0, r0);
L_8085634: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085636u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7150(void)
{
    REGS();
    switch (pc) {
    case 0x8085638u: goto L_8085638;
    case 0x808563Au: goto L_808563A;
    case 0x808563Cu: goto L_808563C;
    case 0x808563Eu: goto L_808563E;
    case 0x8085640u: goto L_8085640;
    case 0x8085642u: goto L_8085642;
    case 0x8085644u: goto L_8085644;
    case 0x8085646u: goto L_8085646;
    case 0x8085648u: goto L_8085648;
    case 0x808564Au: goto L_808564A;
    case 0x808564Cu: goto L_808564C;
    case 0x808564Eu: goto L_808564E;
    case 0x8085650u: goto L_8085650;
    case 0x8085652u: goto L_8085652;
    case 0x8085654u: goto L_8085654;
    case 0x8085656u: goto L_8085656;
    case 0x8085658u: goto L_8085658;
    case 0x808565Au: goto L_808565A;
    case 0x808565Cu: goto L_808565C;
    case 0x808565Eu: goto L_808565E;
    case 0x8085660u: goto L_8085660;
    case 0x8085662u: goto L_8085662;
    case 0x8085664u: goto L_8085664;
    case 0x8085666u: goto L_8085666;
    case 0x8085668u: goto L_8085668;
    case 0x808566Au: goto L_808566A;
    case 0x808566Cu: goto L_808566C;
    case 0x808566Eu: goto L_808566E;
    case 0x8085670u: goto L_8085670;
    case 0x8085672u: goto L_8085672;
    case 0x8085674u: goto L_8085674;
    case 0x8085676u: goto L_8085676;
    case 0x8085678u: goto L_8085678;
    default: goto bad;
    }
L_8085638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808563A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_808563C: cyc -= 2; r5 = 0x3001160u;
L_808563E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8085640: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8085642: cyc -= 2; r14 = 0x806F646u;
L_8085644: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8085647u; pc = t & ~1u; goto out; }
L_8085646: cyc -= 2; CMP(r0, 0x0u);
L_8085648: cyc -= 2; if (fz) { pc = 0x808568Au; goto out; }
L_808564A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808564C: cyc -= 2; r14 = 0x806E650u;
L_808564E: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8085651u; pc = t & ~1u; goto out; }
L_8085650: cyc -= 2; r0 = ldr16(r4 + 36);
L_8085652: cyc -= 2; w16(r5 + 36, r0);
L_8085654: cyc -= 2; r0 = rd8(r4 + 21);
L_8085656: cyc -= 2; w8(r5 + 21, r0);
L_8085658: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808565A: cyc -= 2; r14 = 0x806E65Eu;
L_808565C: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x808565Fu; pc = t & ~1u; goto out; }
L_808565E: cyc -= 2; r2 = 0x3003F80u;
L_8085660: cyc -= 2; r0 = ldr32(r2 + 48);
L_8085662: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8085664: cyc -= 2; r0 |= r1; NZ(r0);
L_8085666: cyc -= 2; w32(r2 + 48, r0);
L_8085668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808566A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_808566C: cyc -= 2; r0 = rd8(r0 + 0);
L_808566E: cyc -= 2; CMP(r0, 0x1u);
L_8085670: cyc -= 2; if (!fz) { pc = 0x8085684u; goto out; }
L_8085672: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085674: cyc -= 2; r14 = 0x8003678u;
L_8085676: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8085679u; pc = t & ~1u; goto out; }
L_8085678: cyc -= 2; { pc = 0x808568Au; goto out; }
    pc = 0x808567Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7151(void)
{
    REGS();
    switch (pc) {
    case 0x8085684u: goto L_8085684;
    case 0x8085686u: goto L_8085686;
    case 0x8085688u: goto L_8085688;
    case 0x808568Au: goto L_808568A;
    case 0x808568Cu: goto L_808568C;
    case 0x808568Eu: goto L_808568E;
    case 0x8085690u: goto L_8085690;
    case 0x8085692u: goto L_8085692;
    case 0x8085694u: goto L_8085694;
    case 0x8085696u: goto L_8085696;
    case 0x8085698u: goto L_8085698;
    case 0x808569Au: goto L_808569A;
    case 0x808569Cu: goto L_808569C;
    case 0x808569Eu: goto L_808569E;
    case 0x80856A0u: goto L_80856A0;
    case 0x80856A2u: goto L_80856A2;
    case 0x80856A4u: goto L_80856A4;
    case 0x80856A6u: goto L_80856A6;
    case 0x80856A8u: goto L_80856A8;
    case 0x80856AAu: goto L_80856AA;
    case 0x80856ACu: goto L_80856AC;
    case 0x80856AEu: goto L_80856AE;
    default: goto bad;
    }
L_8085684: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085686: cyc -= 2; r14 = 0x800368Au;
L_8085688: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x808568Bu; pc = t & ~1u; goto out; }
L_808568A: cyc -= 2; r3 = 0x3000BF0u;
L_808568C: cyc -= 2; r0 = ldr16(r3 + 0);
L_808568E: cyc -= 2; CMP(r0, 0x0u);
L_8085690: cyc -= 2; if (!fz) goto L_80856AE;
L_8085692: cyc -= 2; r1 = rd8(r4 + 16);
L_8085694: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_8085696: cyc -= 2; r0 &= r1; NZ(r0);
L_8085698: cyc -= 2; w8(r4 + 16, r0);
L_808569A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808569C: cyc -= 2; w8(r4 + 12, r0);
L_808569E: cyc -= 2; r1 = rd8(r4 + 17);
L_80856A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_80856A2: cyc -= 2; SUBS(r0, r0, 0x11u);
L_80856A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80856A6: cyc -= 2; r0 |= r2; NZ(r0);
L_80856A8: cyc -= 2; w8(r4 + 17, r0);
L_80856AA: cyc -= 2; r0 = 0x3001160u;
L_80856AC: cyc -= 2; w32(r3 + 48, r0);
L_80856AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80856B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7152(void)
{
    REGS();
    switch (pc) {
    case 0x80856B8u: goto L_80856B8;
    case 0x80856BAu: goto L_80856BA;
    case 0x80856BCu: goto L_80856BC;
    case 0x80856BEu: goto L_80856BE;
    case 0x80856C0u: goto L_80856C0;
    case 0x80856C2u: goto L_80856C2;
    case 0x80856C4u: goto L_80856C4;
    case 0x80856C6u: goto L_80856C6;
    case 0x80856C8u: goto L_80856C8;
    case 0x80856CAu: goto L_80856CA;
    case 0x80856CCu: goto L_80856CC;
    case 0x80856CEu: goto L_80856CE;
    case 0x80856D0u: goto L_80856D0;
    case 0x80856D2u: goto L_80856D2;
    case 0x80856D4u: goto L_80856D4;
    case 0x80856D6u: goto L_80856D6;
    case 0x80856D8u: goto L_80856D8;
    case 0x80856DAu: goto L_80856DA;
    case 0x80856DCu: goto L_80856DC;
    case 0x80856DEu: goto L_80856DE;
    default: goto bad;
    }
L_80856B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80856BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80856BC: cyc -= 2; r0 = ldr32(r4 + 120);
L_80856BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80856C0: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
L_80856C2: cyc -= 2; ADDS(r0, r0, r1);
L_80856C4: cyc -= 2; w32(r4 + 120, r0);
L_80856C6: cyc -= 2; r1 = 0x3FFFFFFu;
L_80856C8: cyc -= 2; CMP(r0, r1);
L_80856CA: cyc -= 2; if (fc && !fz) { pc = 0x80856E4u; goto out; }
L_80856CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80856CE: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80856D0: cyc -= 2; r2 = ldr16(r0 + 0);
L_80856D2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80856D4: cyc -= 2; r3 = ldr16(r0 + 0);
L_80856D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80856D8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80856DA: cyc -= 2; r14 = 0x805E6DEu;
L_80856DC: cyc -= 2; { u32 t = r14 + 70; r14 = 0x80856DFu; pc = t & ~1u; goto out; }
L_80856DE: cyc -= 2; { pc = 0x80856E8u; goto out; }
    pc = 0x80856E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7153(void)
{
    REGS();
    switch (pc) {
    case 0x80856E4u: goto L_80856E4;
    case 0x80856E6u: goto L_80856E6;
    case 0x80856E8u: goto L_80856E8;
    default: goto bad;
    }
L_80856E4: cyc -= 2; r14 = 0x805D6E8u;
L_80856E6: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x80856E9u; pc = t & ~1u; goto out; }
L_80856E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80856EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7154(void)
{
    REGS();
    switch (pc) {
    case 0x80856ECu: goto L_80856EC;
    case 0x80856EEu: goto L_80856EE;
    case 0x80856F0u: goto L_80856F0;
    case 0x80856F2u: goto L_80856F2;
    case 0x80856F4u: goto L_80856F4;
    case 0x80856F6u: goto L_80856F6;
    case 0x80856F8u: goto L_80856F8;
    case 0x80856FAu: goto L_80856FA;
    case 0x80856FCu: goto L_80856FC;
    case 0x80856FEu: goto L_80856FE;
    case 0x8085700u: goto L_8085700;
    case 0x8085702u: goto L_8085702;
    case 0x8085704u: goto L_8085704;
    case 0x8085706u: goto L_8085706;
    case 0x8085708u: goto L_8085708;
    case 0x808570Au: goto L_808570A;
    case 0x808570Cu: goto L_808570C;
    case 0x808570Eu: goto L_808570E;
    case 0x8085710u: goto L_8085710;
    case 0x8085712u: goto L_8085712;
    case 0x8085714u: goto L_8085714;
    case 0x8085716u: goto L_8085716;
    case 0x8085718u: goto L_8085718;
    case 0x808571Au: goto L_808571A;
    case 0x808571Cu: goto L_808571C;
    case 0x808571Eu: goto L_808571E;
    case 0x8085720u: goto L_8085720;
    case 0x8085722u: goto L_8085722;
    case 0x8085724u: goto L_8085724;
    case 0x8085726u: goto L_8085726;
    case 0x8085728u: goto L_8085728;
    case 0x808572Au: goto L_808572A;
    case 0x808572Cu: goto L_808572C;
    case 0x808572Eu: goto L_808572E;
    case 0x8085730u: goto L_8085730;
    case 0x8085732u: goto L_8085732;
    case 0x8085734u: goto L_8085734;
    case 0x8085736u: goto L_8085736;
    default: goto bad;
    }
L_80856EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80856EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80856F0: cyc -= 2; r14 = 0x805D6F4u;
L_80856F2: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80856F5u; pc = t & ~1u; goto out; }
L_80856F4: cyc -= 2; CMP(r0, 0x0u);
L_80856F6: cyc -= 2; if (fz) goto L_8085702;
L_80856F8: cyc -= 2; r0 = rd8(r4 + 11);
L_80856FA: cyc -= 2; r14 = 0x807B6FEu;
L_80856FC: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80856FFu; pc = t & ~1u; goto out; }
L_80856FE: cyc -= 2; r14 = 0x805D702u;
L_8085700: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8085703u; pc = t & ~1u; goto out; }
L_8085702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8085704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8085706: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085708: cyc -= 2; r1 = 0x3003F80u;
L_808570A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_808570C: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_808570E: cyc -= 2; r0 = rd8(r0 + 0);
L_8085710: cyc -= 2; CMP(r0, 0x13u);
L_8085712: cyc -= 2; if (fz) goto L_8085736;
L_8085714: cyc -= 2; r0 = ldr32(r1 + 48);
L_8085716: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8085718: cyc -= 2; r0 &= r5; NZ(r0);
L_808571A: cyc -= 2; CMP(r0, 0x0u);
L_808571C: cyc -= 2; if (fz) goto L_8085736;
L_808571E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085720: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8085722: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8085724: cyc -= 2; r14 = 0x7FFF728u;
L_8085726: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8085729u; pc = t & ~1u; goto out; }
L_8085728: cyc -= 2; CMP(r0, 0x11u);
L_808572A: cyc -= 2; if (!fz) goto L_8085736;
L_808572C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808572E: cyc -= 2; w8(r4 + 12, r5);
L_8085730: cyc -= 2; w8(r4 + 13, r0);
L_8085732: cyc -= 2; r14 = 0x8077736u;
L_8085734: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x8085737u; pc = t & ~1u; goto out; }
L_8085736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7155(void)
{
    REGS();
    switch (pc) {
    case 0x808573Cu: goto L_808573C;
    case 0x808573Eu: goto L_808573E;
    case 0x8085740u: goto L_8085740;
    case 0x8085742u: goto L_8085742;
    case 0x8085744u: goto L_8085744;
    case 0x8085746u: goto L_8085746;
    case 0x8085748u: goto L_8085748;
    case 0x808574Au: goto L_808574A;
    case 0x808574Cu: goto L_808574C;
    case 0x808574Eu: goto L_808574E;
    case 0x8085750u: goto L_8085750;
    case 0x8085752u: goto L_8085752;
    case 0x8085754u: goto L_8085754;
    case 0x8085756u: goto L_8085756;
    case 0x8085758u: goto L_8085758;
    case 0x808575Au: goto L_808575A;
    case 0x808575Cu: goto L_808575C;
    case 0x808575Eu: goto L_808575E;
    case 0x8085760u: goto L_8085760;
    case 0x8085762u: goto L_8085762;
    case 0x8085764u: goto L_8085764;
    case 0x8085766u: goto L_8085766;
    case 0x8085768u: goto L_8085768;
    case 0x808576Au: goto L_808576A;
    case 0x808576Cu: goto L_808576C;
    case 0x808576Eu: goto L_808576E;
    default: goto bad;
    }
L_808573C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_808573E: cyc -= 2; r7 = r8_;
L_8085740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8085742: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8085744: cyc -= 2; r2 = 0x3003F80u;
L_8085746: cyc -= 2; r0 = ldr32(r2 + 48);
L_8085748: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808574A: cyc -= 2; r0 &= r1; NZ(r0);
L_808574C: cyc -= 2; CMP(r0, 0x0u);
L_808574E: cyc -= 2; if (fz) { pc = 0x8085840u; goto out; }
L_8085750: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8085752: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8085754: cyc -= 2; r0 = rd8(r0 + 0);
L_8085756: cyc -= 2; CMP(r0, 0x12u);
L_8085758: cyc -= 2; if (fz) { pc = 0x8085840u; goto out; }
L_808575A: cyc -= 2; r0 = rd8(r2 + 2);
L_808575C: cyc -= 2; CMP(r0, 0x0u);
L_808575E: cyc -= 2; if (!fz) { pc = 0x8085840u; goto out; }
L_8085760: cyc -= 2; r1 = rd8(r5 + 21);
L_8085762: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8085764: cyc -= 2; r0 &= r1; NZ(r0);
L_8085766: cyc -= 2; CMP(r0, 0x0u);
L_8085768: cyc -= 2; if (!fz) { pc = 0x8085774u; goto out; }
L_808576A: cyc -= 2; r6 = rd8(r5 + 21);
L_808576C: cyc -= 2; ADDS(r4, r6, 0x0u);
L_808576E: cyc -= 2; { pc = 0x808578Cu; goto out; }
    pc = 0x8085770u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7156(void)
{
    REGS();
    switch (pc) {
    case 0x8085774u: goto L_8085774;
    case 0x8085776u: goto L_8085776;
    case 0x8085778u: goto L_8085778;
    case 0x808577Au: goto L_808577A;
    case 0x808577Cu: goto L_808577C;
    case 0x808577Eu: goto L_808577E;
    case 0x8085780u: goto L_8085780;
    case 0x8085782u: goto L_8085782;
    case 0x8085784u: goto L_8085784;
    case 0x8085786u: goto L_8085786;
    case 0x8085788u: goto L_8085788;
    case 0x808578Au: goto L_808578A;
    case 0x808578Cu: goto L_808578C;
    case 0x808578Eu: goto L_808578E;
    case 0x8085790u: goto L_8085790;
    case 0x8085792u: goto L_8085792;
    case 0x8085794u: goto L_8085794;
    case 0x8085796u: goto L_8085796;
    case 0x8085798u: goto L_8085798;
    case 0x808579Au: goto L_808579A;
    case 0x808579Cu: goto L_808579C;
    case 0x808579Eu: goto L_808579E;
    case 0x80857A0u: goto L_80857A0;
    case 0x80857A2u: goto L_80857A2;
    case 0x80857A4u: goto L_80857A4;
    case 0x80857A6u: goto L_80857A6;
    case 0x80857A8u: goto L_80857A8;
    case 0x80857AAu: goto L_80857AA;
    case 0x80857ACu: goto L_80857AC;
    case 0x80857AEu: goto L_80857AE;
    case 0x80857B0u: goto L_80857B0;
    case 0x80857B2u: goto L_80857B2;
    case 0x80857B4u: goto L_80857B4;
    case 0x80857B6u: goto L_80857B6;
    case 0x80857B8u: goto L_80857B8;
    case 0x80857BAu: goto L_80857BA;
    case 0x80857BCu: goto L_80857BC;
    case 0x80857BEu: goto L_80857BE;
    case 0x80857C0u: goto L_80857C0;
    case 0x80857C2u: goto L_80857C2;
    case 0x80857C4u: goto L_80857C4;
    case 0x80857C6u: goto L_80857C6;
    case 0x80857C8u: goto L_80857C8;
    case 0x80857CAu: goto L_80857CA;
    case 0x80857CCu: goto L_80857CC;
    case 0x80857CEu: goto L_80857CE;
    case 0x80857D0u: goto L_80857D0;
    case 0x80857D2u: goto L_80857D2;
    case 0x80857D4u: goto L_80857D4;
    case 0x80857D6u: goto L_80857D6;
    case 0x80857D8u: goto L_80857D8;
    case 0x80857DAu: goto L_80857DA;
    case 0x80857DCu: goto L_80857DC;
    case 0x80857DEu: goto L_80857DE;
    case 0x80857E0u: goto L_80857E0;
    case 0x80857E2u: goto L_80857E2;
    case 0x80857E4u: goto L_80857E4;
    case 0x80857E6u: goto L_80857E6;
    case 0x80857E8u: goto L_80857E8;
    default: goto bad;
    }
L_8085774: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8085776: cyc -= 2; r0 &= r1; NZ(r0);
L_8085778: cyc -= 2; r4 = 0x8u; NZ(r4);
L_808577A: cyc -= 2; CMP(r0, 0x0u);
L_808577C: cyc -= 2; if (fz) goto L_8085780;
L_808577E: cyc -= 2; r4 = 0x18u; NZ(r4);
L_8085780: cyc -= 2; r0 = rd8(r5 + 21);
L_8085782: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8085784: cyc -= 2; r6 = 0x10u; NZ(r6);
L_8085786: cyc -= 2; CMP(r0, 0x10u);
L_8085788: cyc -= 2; if (fz || fn != fv) goto L_808578C;
L_808578A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808578C: cyc -= 2; CMP(r4, 0x18u);
L_808578E: cyc -= 2; if (fz) goto L_8085794;
L_8085790: cyc -= 2; CMP(r4, 0x8u);
L_8085792: cyc -= 2; if (!fz) { pc = 0x80857FCu; goto out; }
L_8085794: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_8085796: cyc -= 2; r1 = 0x811FD80u;
L_8085798: cyc -= 2; ADDS(r0, r3, r1);
L_808579A: cyc -= 2; r7 = 0x0u; NZ(r7);
L_808579C: cyc -= 2; r7 = ldrsb(r0 + r7);
L_808579E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80857A0: cyc -= 2; ADDS(r0, r0, r1);
L_80857A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80857A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80857A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80857A8: cyc -= 2; r8_ = r0;
L_80857AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80857AC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80857AE: cyc -= 2; r2 = r8_;
L_80857B0: cyc -= 2; r14 = 0x7FFF7B4u;
L_80857B2: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x80857B5u; pc = t & ~1u; goto out; }
L_80857B4: cyc -= 2; CMP(r0, 0xFFu);
L_80857B6: cyc -= 2; if (!fz) { pc = 0x80857FCu; goto out; }
L_80857B8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80857BA: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80857BC: cyc -= 2; r2 = 0x3000BF0u;
L_80857BE: cyc -= 2; r1 = ldr16(r2 + 6);
L_80857C0: cyc -= 2; SUBS(r0, r0, r1);
L_80857C2: cyc -= 2; ADDS(r0, r0, r7);
L_80857C4: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80857C6: cyc -= 2; r1 = ldrsh(r5 + r3);
L_80857C8: cyc -= 2; r2 = ldr16(r2 + 8);
L_80857CA: cyc -= 2; SUBS(r1, r1, r2);
L_80857CC: cyc -= 2; r1 = r1 + r8_;
L_80857CE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80857D0: cyc -= 2; r3 = 0x5u; NZ(r3);
L_80857D2: cyc -= 2; r14 = 0x807F7D6u;
L_80857D4: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80857D7u; pc = t & ~1u; goto out; }
L_80857D6: cyc -= 2; CMP(r0, 0x0u);
L_80857D8: cyc -= 2; if (!fz) { pc = 0x80857F8u; goto out; }
L_80857DA: cyc -= 2; r0 = 0x3001160u;
L_80857DC: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80857DE: cyc -= 2; r14 = 0x807A7E2u;
L_80857E0: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x80857E3u; pc = t & ~1u; goto out; }
L_80857E2: cyc -= 2; CMP(r0, 0x0u);
L_80857E4: cyc -= 2; if (fz) { pc = 0x80857FCu; goto out; }
L_80857E6: cyc -= 2; w8(r5 + 21, r4);
L_80857E8: cyc -= 2; { pc = 0x808582Eu; goto out; }
    pc = 0x80857EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7157(void)
{
    REGS();
    switch (pc) {
    case 0x80857F8u: goto L_80857F8;
    case 0x80857FAu: goto L_80857FA;
    case 0x80857FCu: goto L_80857FC;
    case 0x80857FEu: goto L_80857FE;
    case 0x8085800u: goto L_8085800;
    case 0x8085802u: goto L_8085802;
    case 0x8085804u: goto L_8085804;
    case 0x8085806u: goto L_8085806;
    case 0x8085808u: goto L_8085808;
    case 0x808580Au: goto L_808580A;
    case 0x808580Cu: goto L_808580C;
    case 0x808580Eu: goto L_808580E;
    case 0x8085810u: goto L_8085810;
    case 0x8085812u: goto L_8085812;
    case 0x8085814u: goto L_8085814;
    case 0x8085816u: goto L_8085816;
    case 0x8085818u: goto L_8085818;
    case 0x808581Au: goto L_808581A;
    case 0x808581Cu: goto L_808581C;
    case 0x808581Eu: goto L_808581E;
    case 0x8085820u: goto L_8085820;
    case 0x8085822u: goto L_8085822;
    case 0x8085824u: goto L_8085824;
    case 0x8085826u: goto L_8085826;
    case 0x8085828u: goto L_8085828;
    case 0x808582Au: goto L_808582A;
    case 0x808582Cu: goto L_808582C;
    case 0x808582Eu: goto L_808582E;
    case 0x8085830u: goto L_8085830;
    case 0x8085832u: goto L_8085832;
    case 0x8085834u: goto L_8085834;
    default: goto bad;
    }
L_80857F8: cyc -= 2; w8(r5 + 21, r4);
L_80857FA: cyc -= 2; { pc = 0x8085848u; goto out; }
L_80857FC: cyc -= 2; CMP(r6, 0x0u);
L_80857FE: cyc -= 2; if (fz) goto L_8085804;
L_8085800: cyc -= 2; CMP(r6, 0x10u);
L_8085802: cyc -= 2; if (!fz) { pc = 0x8085848u; goto out; }
L_8085804: cyc -= 2; { u32 v = r6; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_8085806: cyc -= 2; r2 = 0x811FD80u;
L_8085808: cyc -= 2; ADDS(r0, r3, r2);
L_808580A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808580C: cyc -= 2; r1 = ldrsb(r0 + r1);
L_808580E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_8085810: cyc -= 2; ADDS(r0, r0, r2);
L_8085812: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8085814: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8085816: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085818: cyc -= 2; r14 = 0x7FFF81Cu;
L_808581A: cyc -= 2; { u32 t = r14 + 2808; r14 = 0x808581Du; pc = t & ~1u; goto out; }
L_808581C: cyc -= 2; CMP(r0, 0xFFu);
L_808581E: cyc -= 2; if (!fz) { pc = 0x8085848u; goto out; }
L_8085820: cyc -= 2; r0 = 0x3001160u;
L_8085822: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8085824: cyc -= 2; r14 = 0x807A828u;
L_8085826: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x8085829u; pc = t & ~1u; goto out; }
L_8085828: cyc -= 2; CMP(r0, 0x0u);
L_808582A: cyc -= 2; if (fz) { pc = 0x8085848u; goto out; }
L_808582C: cyc -= 2; w8(r5 + 21, r6);
L_808582E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8085830: cyc -= 2; r14 = 0x8085834u;
L_8085832: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8085835u; pc = t & ~1u; goto out; }
L_8085834: cyc -= 2; { pc = 0x8085848u; goto out; }
    pc = 0x8085836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7158(void)
{
    REGS();
    switch (pc) {
    case 0x8085840u: goto L_8085840;
    case 0x8085842u: goto L_8085842;
    case 0x8085844u: goto L_8085844;
    case 0x8085846u: goto L_8085846;
    case 0x8085848u: goto L_8085848;
    case 0x808584Au: goto L_808584A;
    case 0x808584Cu: goto L_808584C;
    default: goto bad;
    }
L_8085840: cyc -= 2; r1 = rd8(r5 + 16);
L_8085842: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_8085844: cyc -= 2; r0 &= r1; NZ(r0);
L_8085846: cyc -= 2; w8(r5 + 16, r0);
L_8085848: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_808584A: cyc -= 2; r8_ = r3;
L_808584C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808584Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7159(void)
{
    REGS();
    switch (pc) {
    case 0x8085850u: goto L_8085850;
    case 0x8085852u: goto L_8085852;
    case 0x8085854u: goto L_8085854;
    case 0x8085856u: goto L_8085856;
    case 0x8085858u: goto L_8085858;
    case 0x808585Au: goto L_808585A;
    case 0x808585Cu: goto L_808585C;
    case 0x808585Eu: goto L_808585E;
    case 0x8085860u: goto L_8085860;
    case 0x8085862u: goto L_8085862;
    case 0x8085864u: goto L_8085864;
    case 0x8085866u: goto L_8085866;
    case 0x8085868u: goto L_8085868;
    case 0x808586Au: goto L_808586A;
    case 0x808586Cu: goto L_808586C;
    case 0x808586Eu: goto L_808586E;
    case 0x8085870u: goto L_8085870;
    case 0x8085872u: goto L_8085872;
    case 0x8085874u: goto L_8085874;
    case 0x8085876u: goto L_8085876;
    case 0x8085878u: goto L_8085878;
    case 0x808587Au: goto L_808587A;
    case 0x808587Cu: goto L_808587C;
    case 0x808587Eu: goto L_808587E;
    case 0x8085880u: goto L_8085880;
    case 0x8085882u: goto L_8085882;
    case 0x8085884u: goto L_8085884;
    case 0x8085886u: goto L_8085886;
    case 0x8085888u: goto L_8085888;
    case 0x808588Au: goto L_808588A;
    case 0x808588Cu: goto L_808588C;
    case 0x808588Eu: goto L_808588E;
    case 0x8085890u: goto L_8085890;
    case 0x8085892u: goto L_8085892;
    case 0x8085894u: goto L_8085894;
    case 0x8085896u: goto L_8085896;
    case 0x8085898u: goto L_8085898;
    case 0x808589Au: goto L_808589A;
    case 0x808589Cu: goto L_808589C;
    case 0x808589Eu: goto L_808589E;
    case 0x80858A0u: goto L_80858A0;
    case 0x80858A2u: goto L_80858A2;
    case 0x80858A4u: goto L_80858A4;
    case 0x80858A6u: goto L_80858A6;
    case 0x80858A8u: goto L_80858A8;
    case 0x80858AAu: goto L_80858AA;
    case 0x80858ACu: goto L_80858AC;
    case 0x80858AEu: goto L_80858AE;
    case 0x80858B0u: goto L_80858B0;
    case 0x80858B2u: goto L_80858B2;
    case 0x80858B4u: goto L_80858B4;
    case 0x80858B6u: goto L_80858B6;
    case 0x80858B8u: goto L_80858B8;
    case 0x80858BAu: goto L_80858BA;
    case 0x80858BCu: goto L_80858BC;
    case 0x80858BEu: goto L_80858BE;
    case 0x80858C0u: goto L_80858C0;
    case 0x80858C2u: goto L_80858C2;
    case 0x80858C4u: goto L_80858C4;
    case 0x80858C6u: goto L_80858C6;
    case 0x80858C8u: goto L_80858C8;
    default: goto bad;
    }
L_8085850: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8085852: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8085854: cyc -= 2; r1 = rd8(r2 + 16);
L_8085856: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8085858: cyc -= 2; r0 |= r1; NZ(r0);
L_808585A: cyc -= 2; w8(r2 + 16, r0);
L_808585C: cyc -= 2; r1 = rd8(r2 + 17);
L_808585E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8085860: cyc -= 2; SUBS(r0, 0u, r0);
L_8085862: cyc -= 2; r0 &= r1; NZ(r0);
L_8085864: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8085866: cyc -= 2; r0 |= r1; NZ(r0);
L_8085868: cyc -= 2; w8(r2 + 17, r0);
L_808586A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_808586C: cyc -= 2; w8(r2 + 12, r0);
L_808586E: cyc -= 2; r0 = rd8(r2 + 21);
L_8085870: cyc -= 2; CMP(r0, 0x8u);
L_8085872: cyc -= 2; if (fz) goto L_8085894;
L_8085874: cyc -= 2; CMP(r0, 0x8u);
L_8085876: cyc -= 2; if (!fz && fn == fv) goto L_808587E;
L_8085878: cyc -= 2; CMP(r0, 0x0u);
L_808587A: cyc -= 2; if (fz) goto L_8085888;
L_808587C: cyc -= 2; goto L_808589A;
L_808587E: cyc -= 2; CMP(r0, 0x10u);
L_8085880: cyc -= 2; if (fz) goto L_808588E;
L_8085882: cyc -= 2; CMP(r0, 0x18u);
L_8085884: cyc -= 2; if (fz) goto L_8085894;
L_8085886: cyc -= 2; goto L_808589A;
L_8085888: cyc -= 2; r0 = 0x90u; NZ(r0);
L_808588A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808588C: cyc -= 2; goto L_8085898;
L_808588E: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_8085890: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085892: cyc -= 2; goto L_8085898;
L_8085894: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085896: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085898: cyc -= 2; w16(r2 + 36, r0);
L_808589A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808589C: cyc -= 2; w32(r2 + 112, r0);
L_808589E: cyc -= 2; w32(r2 + 108, r0);
L_80858A0: cyc -= 2; w16(r2 + 44, r0);
L_80858A2: cyc -= 2; w16(r2 + 48, r0);
L_80858A4: cyc -= 2; r1 = 0x3001160u;
L_80858A6: cyc -= 2; w16(r1 + 44, r0);
L_80858A8: cyc -= 2; w16(r1 + 48, r0);
L_80858AA: cyc -= 2; r0 = rd8(r2 + 21);
L_80858AC: cyc -= 2; w8(r1 + 21, r0);
L_80858AE: cyc -= 2; r1 = 0x3003F80u;
L_80858B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80858B2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80858B4: cyc -= 2; w16(r1 + 8, r0);
L_80858B6: cyc -= 2; r0 = 0x3000BF0u;
L_80858B8: cyc -= 2; w32(r0 + 48, r2);
L_80858BA: cyc -= 2; r0 = ldr32(r1 + 44);
L_80858BC: cyc -= 2; CMP(r0, 0x0u);
L_80858BE: cyc -= 2; if (fz) goto L_80858C4;
L_80858C0: cyc -= 2; r14 = 0x805D8C4u;
L_80858C2: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80858C5u; pc = t & ~1u; goto out; }
L_80858C4: cyc -= 2; r14 = 0x80768C8u;
L_80858C6: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x80858C9u; pc = t & ~1u; goto out; }
L_80858C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80858CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7160(void)
{
    REGS();
    switch (pc) {
    case 0x80858D8u: goto L_80858D8;
    case 0x80858DAu: goto L_80858DA;
    case 0x80858DCu: goto L_80858DC;
    case 0x80858DEu: goto L_80858DE;
    case 0x80858E0u: goto L_80858E0;
    case 0x80858E2u: goto L_80858E2;
    case 0x80858E4u: goto L_80858E4;
    case 0x80858E6u: goto L_80858E6;
    case 0x80858E8u: goto L_80858E8;
    case 0x80858EAu: goto L_80858EA;
    case 0x80858ECu: goto L_80858EC;
    case 0x80858EEu: goto L_80858EE;
    case 0x80858F0u: goto L_80858F0;
    default: goto bad;
    }
L_80858D8: cyc -= 2; r3 = 0x3001160u;
L_80858DA: cyc -= 2; r1 = ldr16(r0 + 46);
L_80858DC: cyc -= 2; r2 = ldr16(r3 + 46);
L_80858DE: cyc -= 2; SUBS(r1, r1, r2);
L_80858E0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80858E2: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80858E4: cyc -= 2; w16(r2 + 0, r1);
L_80858E6: cyc -= 2; r1 = ldr16(r0 + 50);
L_80858E8: cyc -= 2; r2 = ldr16(r3 + 50);
L_80858EA: cyc -= 2; SUBS(r1, r1, r2);
L_80858EC: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80858EE: cyc -= 2; w16(r0 + 0, r1);
L_80858F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80858F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7161(void)
{
    REGS();
    switch (pc) {
    case 0x80858F8u: goto L_80858F8;
    case 0x80858FAu: goto L_80858FA;
    case 0x80858FCu: goto L_80858FC;
    case 0x80858FEu: goto L_80858FE;
    case 0x8085900u: goto L_8085900;
    case 0x8085902u: goto L_8085902;
    case 0x8085904u: goto L_8085904;
    case 0x8085906u: goto L_8085906;
    case 0x8085908u: goto L_8085908;
    case 0x808590Au: goto L_808590A;
    case 0x808590Cu: goto L_808590C;
    case 0x808590Eu: goto L_808590E;
    case 0x8085910u: goto L_8085910;
    case 0x8085912u: goto L_8085912;
    case 0x8085914u: goto L_8085914;
    case 0x8085916u: goto L_8085916;
    case 0x8085918u: goto L_8085918;
    case 0x808591Au: goto L_808591A;
    case 0x808591Cu: goto L_808591C;
    default: goto bad;
    }
L_80858F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80858FA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80858FC: cyc -= 2; r2 = 0x3001160u;
L_80858FE: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8085900: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8085902: cyc -= 2; r0 = ldr16(r3 + 46);
L_8085904: cyc -= 2; r1 = ldr16(r1 + 0);
L_8085906: cyc -= 2; SUBS(r0, r0, r1);
L_8085908: cyc -= 2; w16(r2 + 46, r0);
L_808590A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_808590C: cyc -= 2; ADDS(r1, r1, 0x74u);
L_808590E: cyc -= 2; r0 = ldr16(r3 + 50);
L_8085910: cyc -= 2; r1 = ldr16(r1 + 0);
L_8085912: cyc -= 2; SUBS(r0, r0, r1);
L_8085914: cyc -= 2; w16(r2 + 50, r0);
L_8085916: cyc -= 2; r0 = rd8(r3 + 21);
L_8085918: cyc -= 2; r14 = 0x807991Cu;
L_808591A: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x808591Du; pc = t & ~1u; goto out; }
L_808591C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808591Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7162(void)
{
    REGS();
    switch (pc) {
    case 0x8085924u: goto L_8085924;
    case 0x8085926u: goto L_8085926;
    case 0x8085928u: goto L_8085928;
    case 0x808592Au: goto L_808592A;
    case 0x808592Cu: goto L_808592C;
    case 0x808592Eu: goto L_808592E;
    case 0x8085930u: goto L_8085930;
    case 0x8085932u: goto L_8085932;
    case 0x8085934u: goto L_8085934;
    case 0x8085936u: goto L_8085936;
    case 0x8085938u: goto L_8085938;
    case 0x808593Au: goto L_808593A;
    case 0x808593Cu: goto L_808593C;
    case 0x808593Eu: goto L_808593E;
    case 0x8085940u: goto L_8085940;
    case 0x8085942u: goto L_8085942;
    case 0x8085944u: goto L_8085944;
    case 0x8085946u: goto L_8085946;
    case 0x8085948u: goto L_8085948;
    case 0x808594Au: goto L_808594A;
    case 0x808594Cu: goto L_808594C;
    case 0x808594Eu: goto L_808594E;
    case 0x8085950u: goto L_8085950;
    case 0x8085952u: goto L_8085952;
    case 0x8085954u: goto L_8085954;
    case 0x8085956u: goto L_8085956;
    case 0x8085958u: goto L_8085958;
    default: goto bad;
    }
L_8085924: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8085926: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085928: cyc -= 2; r2 = rd8(r4 + 14);
L_808592A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808592C: cyc -= 2; r0 &= r2; NZ(r0);
L_808592E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085930: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_8085932: cyc -= 2; CMP(r3, 0x0u);
L_8085934: cyc -= 2; if (fz) { pc = 0x8085968u; goto out; }
L_8085936: cyc -= 2; r5 = 0x3003F80u;
L_8085938: cyc -= 2; r0 = rd8(r5 + 18);
L_808593A: cyc -= 2; CMP(r0, 0x17u);
L_808593C: cyc -= 2; if (!fz) goto L_8085946;
L_808593E: cyc -= 2; r14 = 0x8078942u;
L_8085940: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8085943u; pc = t & ~1u; goto out; }
L_8085942: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8085944: cyc -= 2; w8(r5 + 18, r0);
L_8085946: cyc -= 2; r0 = 0x83u; NZ(r0);
L_8085948: cyc -= 2; r14 = 0x80A294Cu;
L_808594A: cyc -= 2; { u32 t = r14 + 308; r14 = 0x808594Du; pc = t & ~1u; goto out; }
L_808594C: cyc -= 2; r1 = ldr32(r4 + 120);
L_808594E: cyc -= 2; r0 = 0x127FFFFu;
L_8085950: cyc -= 2; CMP(r1, r0);
L_8085952: cyc -= 2; if (fc && !fz) { pc = 0x8085964u; goto out; }
L_8085954: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8085956: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_8085958: cyc -= 2; { pc = 0x80859D4u; goto out; }
    pc = 0x808595Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7163(void)
{
    REGS();
    switch (pc) {
    case 0x8085964u: goto L_8085964;
    case 0x8085966u: goto L_8085966;
    case 0x8085968u: goto L_8085968;
    case 0x808596Au: goto L_808596A;
    case 0x808596Cu: goto L_808596C;
    case 0x808596Eu: goto L_808596E;
    case 0x8085970u: goto L_8085970;
    case 0x8085972u: goto L_8085972;
    case 0x8085974u: goto L_8085974;
    case 0x8085976u: goto L_8085976;
    case 0x8085978u: goto L_8085978;
    case 0x808597Au: goto L_808597A;
    case 0x808597Cu: goto L_808597C;
    case 0x808597Eu: goto L_808597E;
    case 0x8085980u: goto L_8085980;
    case 0x8085982u: goto L_8085982;
    case 0x8085984u: goto L_8085984;
    case 0x8085986u: goto L_8085986;
    default: goto bad;
    }
L_8085964: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085966: cyc -= 2; { pc = 0x80859E2u; goto out; }
L_8085968: cyc -= 2; r0 = 0x3003F80u;
L_808596A: cyc -= 2; r1 = ldr32(r0 + 48);
L_808596C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808596E: cyc -= 2; r1 &= r0; NZ(r1);
L_8085970: cyc -= 2; CMP(r1, 0x0u);
L_8085972: cyc -= 2; if (fz) { pc = 0x80859A8u; goto out; }
L_8085974: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085976: cyc -= 2; CMP(r0, 0x0u);
L_8085978: cyc -= 2; if (fz) { pc = 0x8085994u; goto out; }
L_808597A: cyc -= 2; r1 = ldr32(r4 + 120);
L_808597C: cyc -= 2; r0 = 0x11FFFFFu;
L_808597E: cyc -= 2; CMP(r1, r0);
L_8085980: cyc -= 2; if (fc && !fz) { pc = 0x8085990u; goto out; }
L_8085982: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8085984: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_8085986: cyc -= 2; { pc = 0x80859D4u; goto out; }
    pc = 0x8085988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7164(void)
{
    REGS();
    switch (pc) {
    case 0x8085990u: goto L_8085990;
    case 0x8085992u: goto L_8085992;
    case 0x8085994u: goto L_8085994;
    case 0x8085996u: goto L_8085996;
    case 0x8085998u: goto L_8085998;
    case 0x808599Au: goto L_808599A;
    case 0x808599Cu: goto L_808599C;
    case 0x808599Eu: goto L_808599E;
    case 0x80859A0u: goto L_80859A0;
    default: goto bad;
    }
L_8085990: cyc -= 2; w8(r4 + 14, r3);
L_8085992: cyc -= 2; { pc = 0x80859E4u; goto out; }
L_8085994: cyc -= 2; r1 = ldr32(r4 + 120);
L_8085996: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8085998: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_808599A: cyc -= 2; CMP(r1, r0);
L_808599C: cyc -= 2; if (!fc || fz) { pc = 0x80859E0u; goto out; }
L_808599E: cyc -= 2; r2 = 0xFFFF8000u;
L_80859A0: cyc -= 2; { pc = 0x80859D4u; goto out; }
    pc = 0x80859A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7165(void)
{
    REGS();
    switch (pc) {
    case 0x80859A8u: goto L_80859A8;
    case 0x80859AAu: goto L_80859AA;
    case 0x80859ACu: goto L_80859AC;
    case 0x80859AEu: goto L_80859AE;
    case 0x80859B0u: goto L_80859B0;
    case 0x80859B2u: goto L_80859B2;
    case 0x80859B4u: goto L_80859B4;
    case 0x80859B6u: goto L_80859B6;
    case 0x80859B8u: goto L_80859B8;
    case 0x80859BAu: goto L_80859BA;
    case 0x80859BCu: goto L_80859BC;
    case 0x80859BEu: goto L_80859BE;
    default: goto bad;
    }
L_80859A8: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80859AA: cyc -= 2; CMP(r0, 0x0u);
L_80859AC: cyc -= 2; if (fz) { pc = 0x80859C8u; goto out; }
L_80859AE: cyc -= 2; r2 = ldr32(r4 + 120);
L_80859B0: cyc -= 2; r0 = 0x10FFFFFu;
L_80859B2: cyc -= 2; CMP(r2, r0);
L_80859B4: cyc -= 2; if (fc && !fz) { pc = 0x80859C4u; goto out; }
L_80859B6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80859B8: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80859BA: cyc -= 2; ADDS(r0, r2, r1);
L_80859BC: cyc -= 2; w32(r4 + 120, r0);
L_80859BE: cyc -= 2; { pc = 0x80859E4u; goto out; }
    pc = 0x80859C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7166(void)
{
    REGS();
    switch (pc) {
    case 0x80859C4u: goto L_80859C4;
    case 0x80859C6u: goto L_80859C6;
    case 0x80859C8u: goto L_80859C8;
    case 0x80859CAu: goto L_80859CA;
    case 0x80859CCu: goto L_80859CC;
    case 0x80859CEu: goto L_80859CE;
    case 0x80859D0u: goto L_80859D0;
    case 0x80859D2u: goto L_80859D2;
    case 0x80859D4u: goto L_80859D4;
    case 0x80859D6u: goto L_80859D6;
    case 0x80859D8u: goto L_80859D8;
    default: goto bad;
    }
L_80859C4: cyc -= 2; w8(r4 + 14, r1);
L_80859C6: cyc -= 2; { pc = 0x80859E4u; goto out; }
L_80859C8: cyc -= 2; r1 = ldr32(r4 + 120);
L_80859CA: cyc -= 2; r0 = 0x83u; NZ(r0);
L_80859CC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_80859CE: cyc -= 2; CMP(r1, r0);
L_80859D0: cyc -= 2; if (!fc || fz) { pc = 0x80859E0u; goto out; }
L_80859D2: cyc -= 2; r2 = 0xFFFFC000u;
L_80859D4: cyc -= 2; ADDS(r0, r1, r2);
L_80859D6: cyc -= 2; w32(r4 + 120, r0);
L_80859D8: cyc -= 2; { pc = 0x80859E4u; goto out; }
    pc = 0x80859DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7167(void)
{
    REGS();
    switch (pc) {
    case 0x80859E0u: goto L_80859E0;
    case 0x80859E2u: goto L_80859E2;
    case 0x80859E4u: goto L_80859E4;
    case 0x80859E6u: goto L_80859E6;
    case 0x80859E8u: goto L_80859E8;
    case 0x80859EAu: goto L_80859EA;
    case 0x80859ECu: goto L_80859EC;
    case 0x80859EEu: goto L_80859EE;
    case 0x80859F0u: goto L_80859F0;
    case 0x80859F2u: goto L_80859F2;
    case 0x80859F4u: goto L_80859F4;
    case 0x80859F6u: goto L_80859F6;
    case 0x80859F8u: goto L_80859F8;
    case 0x80859FAu: goto L_80859FA;
    case 0x80859FCu: goto L_80859FC;
    case 0x80859FEu: goto L_80859FE;
    case 0x8085A00u: goto L_8085A00;
    case 0x8085A02u: goto L_8085A02;
    case 0x8085A04u: goto L_8085A04;
    case 0x8085A06u: goto L_8085A06;
    case 0x8085A08u: goto L_8085A08;
    default: goto bad;
    }
L_80859E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80859E2: cyc -= 2; w8(r4 + 14, r0);
L_80859E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80859E6: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80859E8: cyc -= 2; r2 = ldr16(r0 + 0);
L_80859EA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80859EC: cyc -= 2; r3 = ldr16(r0 + 0);
L_80859EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80859F0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80859F2: cyc -= 2; r14 = 0x805D9F6u;
L_80859F4: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80859F7u; pc = t & ~1u; goto out; }
L_80859F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80859F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80859FA: cyc -= 2; r2 = 0x811FD90u;
L_80859FC: cyc -= 2; r1 = rd8(r0 + 12);
L_80859FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8085A00: cyc -= 2; ADDS(r1, r1, r2);
L_8085A02: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085A04: cyc -= 2; r14 = 0x8000A08u;
L_8085A06: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x8085A09u; pc = t & ~1u; goto out; }
L_8085A08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7168(void)
{
    REGS();
    switch (pc) {
    case 0x8085A10u: goto L_8085A10;
    case 0x8085A12u: goto L_8085A12;
    case 0x8085A14u: goto L_8085A14;
    case 0x8085A16u: goto L_8085A16;
    case 0x8085A18u: goto L_8085A18;
    case 0x8085A1Au: goto L_8085A1A;
    case 0x8085A1Cu: goto L_8085A1C;
    case 0x8085A1Eu: goto L_8085A1E;
    case 0x8085A20u: goto L_8085A20;
    case 0x8085A22u: goto L_8085A22;
    case 0x8085A24u: goto L_8085A24;
    case 0x8085A26u: goto L_8085A26;
    case 0x8085A28u: goto L_8085A28;
    case 0x8085A2Au: goto L_8085A2A;
    case 0x8085A2Cu: goto L_8085A2C;
    default: goto bad;
    }
L_8085A10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8085A12: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8085A14: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8085A16: cyc -= 2; w8(r0 + 12, r1);
L_8085A18: cyc -= 2; r2 = rd8(r0 + 24);
L_8085A1A: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8085A1C: cyc -= 2; r1 &= r2; NZ(r1);
L_8085A1E: cyc -= 2; r1 |= r3; NZ(r1);
L_8085A20: cyc -= 2; w8(r0 + 24, r1);
L_8085A22: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8085A24: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8085A26: cyc -= 2; r1 = rd8(r1 + 0);
L_8085A28: cyc -= 2; r14 = 0x8003A2Cu;
L_8085A2A: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8085A2Du; pc = t & ~1u; goto out; }
L_8085A2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7169(void)
{
    REGS();
    switch (pc) {
    case 0x8085A30u: goto L_8085A30;
    case 0x8085A32u: goto L_8085A32;
    case 0x8085A34u: goto L_8085A34;
    case 0x8085A36u: goto L_8085A36;
    case 0x8085A38u: goto L_8085A38;
    case 0x8085A3Au: goto L_8085A3A;
    case 0x8085A3Cu: goto L_8085A3C;
    case 0x8085A3Eu: goto L_8085A3E;
    case 0x8085A40u: goto L_8085A40;
    case 0x8085A42u: goto L_8085A42;
    case 0x8085A44u: goto L_8085A44;
    case 0x8085A46u: goto L_8085A46;
    case 0x8085A48u: goto L_8085A48;
    case 0x8085A4Au: goto L_8085A4A;
    case 0x8085A4Cu: goto L_8085A4C;
    case 0x8085A4Eu: goto L_8085A4E;
    case 0x8085A50u: goto L_8085A50;
    case 0x8085A52u: goto L_8085A52;
    case 0x8085A54u: goto L_8085A54;
    case 0x8085A56u: goto L_8085A56;
    case 0x8085A58u: goto L_8085A58;
    case 0x8085A5Au: goto L_8085A5A;
    case 0x8085A5Cu: goto L_8085A5C;
    case 0x8085A5Eu: goto L_8085A5E;
    case 0x8085A60u: goto L_8085A60;
    case 0x8085A62u: goto L_8085A62;
    case 0x8085A64u: goto L_8085A64;
    case 0x8085A66u: goto L_8085A66;
    case 0x8085A68u: goto L_8085A68;
    case 0x8085A6Au: goto L_8085A6A;
    case 0x8085A6Cu: goto L_8085A6C;
    case 0x8085A6Eu: goto L_8085A6E;
    case 0x8085A70u: goto L_8085A70;
    case 0x8085A72u: goto L_8085A72;
    case 0x8085A74u: goto L_8085A74;
    case 0x8085A76u: goto L_8085A76;
    case 0x8085A78u: goto L_8085A78;
    case 0x8085A7Au: goto L_8085A7A;
    case 0x8085A7Cu: goto L_8085A7C;
    case 0x8085A7Eu: goto L_8085A7E;
    case 0x8085A80u: goto L_8085A80;
    case 0x8085A82u: goto L_8085A82;
    case 0x8085A84u: goto L_8085A84;
    case 0x8085A86u: goto L_8085A86;
    case 0x8085A88u: goto L_8085A88;
    case 0x8085A8Au: goto L_8085A8A;
    case 0x8085A8Cu: goto L_8085A8C;
    case 0x8085A8Eu: goto L_8085A8E;
    case 0x8085A90u: goto L_8085A90;
    case 0x8085A92u: goto L_8085A92;
    case 0x8085A94u: goto L_8085A94;
    case 0x8085A96u: goto L_8085A96;
    case 0x8085A98u: goto L_8085A98;
    default: goto bad;
    }
L_8085A30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085A32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085A34: cyc -= 2; r0 = rd8(r4 + 10);
L_8085A36: cyc -= 2; CMP(r0, 0x0u);
L_8085A38: cyc -= 2; if (!fz) goto L_8085A40;
L_8085A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085A3C: cyc -= 2; r14 = 0x8003A40u;
L_8085A3E: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8085A41u; pc = t & ~1u; goto out; }
L_8085A40: cyc -= 2; r0 = rd8(r4 + 11);
L_8085A42: cyc -= 2; CMP(r0, 0x0u);
L_8085A44: cyc -= 2; if (fz) goto L_8085A58;
L_8085A46: cyc -= 2; r2 = rd8(r4 + 24);
L_8085A48: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8085A4A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8085A4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085A4E: cyc -= 2; r1 ^= r0; NZ(r1);
L_8085A50: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8085A52: cyc -= 2; r0 &= r2; NZ(r0);
L_8085A54: cyc -= 2; r0 |= r1; NZ(r0);
L_8085A56: cyc -= 2; w8(r4 + 24, r0);
L_8085A58: cyc -= 2; r0 = rd8(r4 + 14);
L_8085A5A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8085A5C: cyc -= 2; CMP(r1, 0x0u);
L_8085A5E: cyc -= 2; if (fn != fv) goto L_8085A86;
L_8085A60: cyc -= 2; CMP(r1, 0x0u);
L_8085A62: cyc -= 2; if (fz) goto L_8085A74;
L_8085A64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085A66: cyc -= 2; w8(r4 + 14, r0);
L_8085A68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085A6A: cyc -= 2; CMP(r0, 0x0u);
L_8085A6C: cyc -= 2; if (!fz) goto L_8085A86;
L_8085A6E: cyc -= 2; r14 = 0x805DA72u;
L_8085A70: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x8085A73u; pc = t & ~1u; goto out; }
L_8085A72: cyc -= 2; goto L_8085A86;
L_8085A74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085A76: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8085A78: cyc -= 2; r1 = rd8(r0 + 0);
L_8085A7A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085A7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8085A7E: cyc -= 2; CMP(r0, 0x0u);
L_8085A80: cyc -= 2; if (fz) goto L_8085A86;
L_8085A82: cyc -= 2; r14 = 0x805DA86u;
L_8085A84: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8085A87u; pc = t & ~1u; goto out; }
L_8085A86: cyc -= 2; r1 = ldr32(r4 + 84);
L_8085A88: cyc -= 2; CMP(r1, 0x0u);
L_8085A8A: cyc -= 2; if (fz) goto L_8085A98;
L_8085A8C: cyc -= 2; r0 = ldr32(r1 + 44);
L_8085A8E: cyc -= 2; w32(r4 + 44, r0);
L_8085A90: cyc -= 2; r0 = ldr32(r1 + 48);
L_8085A92: cyc -= 2; w32(r4 + 48, r0);
L_8085A94: cyc -= 2; r0 = ldr32(r1 + 52);
L_8085A96: cyc -= 2; w32(r4 + 52, r0);
L_8085A98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7170(void)
{
    REGS();
    switch (pc) {
    case 0x8085A9Cu: goto L_8085A9C;
    case 0x8085A9Eu: goto L_8085A9E;
    case 0x8085AA0u: goto L_8085AA0;
    case 0x8085AA2u: goto L_8085AA2;
    case 0x8085AA4u: goto L_8085AA4;
    case 0x8085AA6u: goto L_8085AA6;
    case 0x8085AA8u: goto L_8085AA8;
    case 0x8085AAAu: goto L_8085AAA;
    case 0x8085AACu: goto L_8085AAC;
    default: goto bad;
    }
L_8085A9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8085A9E: cyc -= 2; r2 = 0x811FD98u;
L_8085AA0: cyc -= 2; r1 = rd8(r0 + 12);
L_8085AA2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8085AA4: cyc -= 2; ADDS(r1, r1, r2);
L_8085AA6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085AA8: cyc -= 2; r14 = 0x8000AACu;
L_8085AAA: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x8085AADu; pc = t & ~1u; goto out; }
L_8085AAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7171(void)
{
    REGS();
    switch (pc) {
    case 0x8085AB4u: goto L_8085AB4;
    case 0x8085AB6u: goto L_8085AB6;
    case 0x8085AB8u: goto L_8085AB8;
    case 0x8085ABAu: goto L_8085ABA;
    case 0x8085ABCu: goto L_8085ABC;
    case 0x8085ABEu: goto L_8085ABE;
    case 0x8085AC0u: goto L_8085AC0;
    case 0x8085AC2u: goto L_8085AC2;
    case 0x8085AC4u: goto L_8085AC4;
    case 0x8085AC6u: goto L_8085AC6;
    case 0x8085AC8u: goto L_8085AC8;
    case 0x8085ACAu: goto L_8085ACA;
    case 0x8085ACCu: goto L_8085ACC;
    case 0x8085ACEu: goto L_8085ACE;
    case 0x8085AD0u: goto L_8085AD0;
    case 0x8085AD2u: goto L_8085AD2;
    case 0x8085AD4u: goto L_8085AD4;
    case 0x8085AD6u: goto L_8085AD6;
    case 0x8085AD8u: goto L_8085AD8;
    case 0x8085ADAu: goto L_8085ADA;
    case 0x8085ADCu: goto L_8085ADC;
    case 0x8085ADEu: goto L_8085ADE;
    case 0x8085AE0u: goto L_8085AE0;
    case 0x8085AE2u: goto L_8085AE2;
    case 0x8085AE4u: goto L_8085AE4;
    case 0x8085AE6u: goto L_8085AE6;
    case 0x8085AE8u: goto L_8085AE8;
    case 0x8085AEAu: goto L_8085AEA;
    case 0x8085AECu: goto L_8085AEC;
    case 0x8085AEEu: goto L_8085AEE;
    case 0x8085AF0u: goto L_8085AF0;
    case 0x8085AF2u: goto L_8085AF2;
    case 0x8085AF4u: goto L_8085AF4;
    default: goto bad;
    }
L_8085AB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085AB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085AB8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8085ABA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085ABC: cyc -= 2; w8(r4 + 12, r0);
L_8085ABE: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8085AC0: cyc -= 2; w16(r4 + 36, r0);
L_8085AC2: cyc -= 2; r1 = rd8(r4 + 24);
L_8085AC4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8085AC6: cyc -= 2; SUBS(r0, 0u, r0);
L_8085AC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8085ACA: cyc -= 2; r0 |= r2; NZ(r0);
L_8085ACC: cyc -= 2; w8(r4 + 24, r0);
L_8085ACE: cyc -= 2; r0 = rd8(r4 + 10);
L_8085AD0: cyc -= 2; w8(r4 + 30, r0);
L_8085AD2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8085AD4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8085AD6: cyc -= 2; r0 = rd8(r2 + 0);
L_8085AD8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8085ADA: cyc -= 2; r0 |= r1; NZ(r0);
L_8085ADC: cyc -= 2; w8(r2 + 0, r0);
L_8085ADE: cyc -= 2; r0 = rd8(r4 + 11);
L_8085AE0: cyc -= 2; r14 = 0x804AAE4u;
L_8085AE2: cyc -= 2; { u32 t = r14 + 864; r14 = 0x8085AE5u; pc = t & ~1u; goto out; }
L_8085AE4: cyc -= 2; w32(r4 + 84, r0);
L_8085AE6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085AE8: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8085AEA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8085AEC: cyc -= 2; ADDS(r2, r2, 0x70u);
L_8085AEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085AF0: cyc -= 2; r14 = 0x80A1AF4u;
L_8085AF2: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8085AF5u; pc = t & ~1u; goto out; }
L_8085AF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085AF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7172(void)
{
    REGS();
    switch (pc) {
    case 0x8085AF8u: goto L_8085AF8;
    case 0x8085AFAu: goto L_8085AFA;
    case 0x8085AFCu: goto L_8085AFC;
    case 0x8085AFEu: goto L_8085AFE;
    case 0x8085B00u: goto L_8085B00;
    case 0x8085B02u: goto L_8085B02;
    case 0x8085B04u: goto L_8085B04;
    case 0x8085B06u: goto L_8085B06;
    case 0x8085B08u: goto L_8085B08;
    case 0x8085B0Au: goto L_8085B0A;
    case 0x8085B0Cu: goto L_8085B0C;
    case 0x8085B0Eu: goto L_8085B0E;
    case 0x8085B10u: goto L_8085B10;
    case 0x8085B12u: goto L_8085B12;
    case 0x8085B14u: goto L_8085B14;
    case 0x8085B16u: goto L_8085B16;
    case 0x8085B18u: goto L_8085B18;
    case 0x8085B1Au: goto L_8085B1A;
    case 0x8085B1Cu: goto L_8085B1C;
    case 0x8085B1Eu: goto L_8085B1E;
    case 0x8085B20u: goto L_8085B20;
    case 0x8085B22u: goto L_8085B22;
    case 0x8085B24u: goto L_8085B24;
    case 0x8085B26u: goto L_8085B26;
    case 0x8085B28u: goto L_8085B28;
    case 0x8085B2Au: goto L_8085B2A;
    case 0x8085B2Cu: goto L_8085B2C;
    case 0x8085B2Eu: goto L_8085B2E;
    case 0x8085B30u: goto L_8085B30;
    case 0x8085B32u: goto L_8085B32;
    case 0x8085B34u: goto L_8085B34;
    case 0x8085B36u: goto L_8085B36;
    case 0x8085B38u: goto L_8085B38;
    case 0x8085B3Au: goto L_8085B3A;
    case 0x8085B3Cu: goto L_8085B3C;
    case 0x8085B3Eu: goto L_8085B3E;
    case 0x8085B40u: goto L_8085B40;
    case 0x8085B42u: goto L_8085B42;
    default: goto bad;
    }
L_8085AF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085AFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085AFC: cyc -= 2; r14 = 0x8085B00u;
L_8085AFE: cyc -= 2; { u32 t = r14 + 68; r14 = 0x8085B01u; pc = t & ~1u; goto out; }
L_8085B00: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8085B02: cyc -= 2; r0 = rd8(r4 + 14);
L_8085B04: cyc -= 2; CMP(r0, 0x0u);
L_8085B06: cyc -= 2; if (fz) goto L_8085B18;
L_8085B08: cyc -= 2; r2 = ldr32(r4 + 80);
L_8085B0A: cyc -= 2; r0 = rd8(r2 + 14);
L_8085B0C: cyc -= 2; CMP(r0, 0x0u);
L_8085B0E: cyc -= 2; if (!fz) goto L_8085B20;
L_8085B10: cyc -= 2; CMP(r1, 0x0u);
L_8085B12: cyc -= 2; if (fz) goto L_8085B18;
L_8085B14: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8085B16: cyc -= 2; w8(r2 + 14, r0);
L_8085B18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085B1A: cyc -= 2; r14 = 0x80A1B1Eu;
L_8085B1C: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8085B1Fu; pc = t & ~1u; goto out; }
L_8085B1E: cyc -= 2; goto L_8085B28;
L_8085B20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085B22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8085B24: cyc -= 2; r14 = 0x80A1B28u;
L_8085B26: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x8085B29u; pc = t & ~1u; goto out; }
L_8085B28: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8085B2A: cyc -= 2; ADDS(r2, r2, 0x70u);
L_8085B2C: cyc -= 2; r0 = ldr16(r2 + 0);
L_8085B2E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085B30: cyc -= 2; w16(r2 + 0, r0);
L_8085B32: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085B34: cyc -= 2; CMP(r0, 0x0u);
L_8085B36: cyc -= 2; if (!fz) goto L_8085B42;
L_8085B38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085B3A: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8085B3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085B3E: cyc -= 2; r14 = 0x80A1B42u;
L_8085B40: cyc -= 2; { u32 t = r14 + 2458; r14 = 0x8085B43u; pc = t & ~1u; goto out; }
L_8085B42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7173(void)
{
    REGS();
    switch (pc) {
    case 0x8085B44u: goto L_8085B44;
    case 0x8085B46u: goto L_8085B46;
    case 0x8085B48u: goto L_8085B48;
    case 0x8085B4Au: goto L_8085B4A;
    case 0x8085B4Cu: goto L_8085B4C;
    case 0x8085B4Eu: goto L_8085B4E;
    case 0x8085B50u: goto L_8085B50;
    case 0x8085B52u: goto L_8085B52;
    case 0x8085B54u: goto L_8085B54;
    case 0x8085B56u: goto L_8085B56;
    case 0x8085B58u: goto L_8085B58;
    case 0x8085B5Au: goto L_8085B5A;
    case 0x8085B5Cu: goto L_8085B5C;
    case 0x8085B5Eu: goto L_8085B5E;
    case 0x8085B60u: goto L_8085B60;
    case 0x8085B62u: goto L_8085B62;
    case 0x8085B64u: goto L_8085B64;
    case 0x8085B66u: goto L_8085B66;
    case 0x8085B68u: goto L_8085B68;
    case 0x8085B6Au: goto L_8085B6A;
    case 0x8085B6Cu: goto L_8085B6C;
    case 0x8085B6Eu: goto L_8085B6E;
    case 0x8085B70u: goto L_8085B70;
    case 0x8085B72u: goto L_8085B72;
    case 0x8085B74u: goto L_8085B74;
    case 0x8085B76u: goto L_8085B76;
    default: goto bad;
    }
L_8085B44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085B46: cyc -= 2; r1 = rd8(r0 + 10);
L_8085B48: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8085B4A: cyc -= 2; r2 = 0x811FDA0u;
L_8085B4C: cyc -= 2; ADDS(r1, r1, r2);
L_8085B4E: cyc -= 2; r4 = 0x3001160u;
L_8085B50: cyc -= 2; r2 = rd8(r1 + 0);
L_8085B52: cyc -= 2; r3 = rd8(r1 + 1);
L_8085B54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085B56: cyc -= 2; r14 = 0x8003B5Au;
L_8085B58: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8085B5Bu; pc = t & ~1u; goto out; }
L_8085B5A: cyc -= 2; CMP(r0, 0x0u);
L_8085B5C: cyc -= 2; if (fz) { pc = 0x8085B84u; goto out; }
L_8085B5E: cyc -= 2; r14 = 0x8078B62u;
L_8085B60: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x8085B63u; pc = t & ~1u; goto out; }
L_8085B62: cyc -= 2; CMP(r0, 0x0u);
L_8085B64: cyc -= 2; if (fz) { pc = 0x8085B84u; goto out; }
L_8085B66: cyc -= 2; r0 = 0x3003F80u;
L_8085B68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8085B6A: cyc -= 2; w8(r0 + 20, r1);
L_8085B6C: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8085B6E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8085B70: cyc -= 2; CMP(r0, 0x0u);
L_8085B72: cyc -= 2; if (!fz) { pc = 0x8085B84u; goto out; }
L_8085B74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085B76: cyc -= 2; { pc = 0x8085B86u; goto out; }
    pc = 0x8085B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7174(void)
{
    REGS();
    switch (pc) {
    case 0x8085B84u: goto L_8085B84;
    case 0x8085B86u: goto L_8085B86;
    case 0x8085B88u: goto L_8085B88;
    case 0x8085B8Au: goto L_8085B8A;
    case 0x8085B8Cu: goto L_8085B8C;
    case 0x8085B8Eu: goto L_8085B8E;
    case 0x8085B90u: goto L_8085B90;
    case 0x8085B92u: goto L_8085B92;
    case 0x8085B94u: goto L_8085B94;
    case 0x8085B96u: goto L_8085B96;
    case 0x8085B98u: goto L_8085B98;
    default: goto bad;
    }
L_8085B84: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085B86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8085B88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8085B8A: cyc -= 2; r2 = 0x811FDA8u;
L_8085B8C: cyc -= 2; r1 = rd8(r0 + 12);
L_8085B8E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8085B90: cyc -= 2; ADDS(r1, r1, r2);
L_8085B92: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085B94: cyc -= 2; r14 = 0x8000B98u;
L_8085B96: cyc -= 2; { u32 t = r14 + 932; r14 = 0x8085B99u; pc = t & ~1u; goto out; }
L_8085B98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085B9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7175(void)
{
    REGS();
    switch (pc) {
    case 0x8085BA0u: goto L_8085BA0;
    case 0x8085BA2u: goto L_8085BA2;
    case 0x8085BA4u: goto L_8085BA4;
    case 0x8085BA6u: goto L_8085BA6;
    case 0x8085BA8u: goto L_8085BA8;
    case 0x8085BAAu: goto L_8085BAA;
    case 0x8085BACu: goto L_8085BAC;
    case 0x8085BAEu: goto L_8085BAE;
    case 0x8085BB0u: goto L_8085BB0;
    case 0x8085BB2u: goto L_8085BB2;
    case 0x8085BB4u: goto L_8085BB4;
    case 0x8085BB6u: goto L_8085BB6;
    case 0x8085BB8u: goto L_8085BB8;
    case 0x8085BBAu: goto L_8085BBA;
    case 0x8085BBCu: goto L_8085BBC;
    case 0x8085BBEu: goto L_8085BBE;
    case 0x8085BC0u: goto L_8085BC0;
    case 0x8085BC2u: goto L_8085BC2;
    case 0x8085BC4u: goto L_8085BC4;
    case 0x8085BC6u: goto L_8085BC6;
    case 0x8085BC8u: goto L_8085BC8;
    case 0x8085BCAu: goto L_8085BCA;
    case 0x8085BCCu: goto L_8085BCC;
    case 0x8085BCEu: goto L_8085BCE;
    case 0x8085BD0u: goto L_8085BD0;
    case 0x8085BD2u: goto L_8085BD2;
    case 0x8085BD4u: goto L_8085BD4;
    case 0x8085BD6u: goto L_8085BD6;
    case 0x8085BD8u: goto L_8085BD8;
    case 0x8085BDAu: goto L_8085BDA;
    case 0x8085BDCu: goto L_8085BDC;
    case 0x8085BDEu: goto L_8085BDE;
    case 0x8085BE0u: goto L_8085BE0;
    case 0x8085BE2u: goto L_8085BE2;
    case 0x8085BE4u: goto L_8085BE4;
    case 0x8085BE6u: goto L_8085BE6;
    case 0x8085BE8u: goto L_8085BE8;
    case 0x8085BEAu: goto L_8085BEA;
    case 0x8085BECu: goto L_8085BEC;
    case 0x8085BEEu: goto L_8085BEE;
    case 0x8085BF0u: goto L_8085BF0;
    case 0x8085BF2u: goto L_8085BF2;
    case 0x8085BF4u: goto L_8085BF4;
    case 0x8085BF6u: goto L_8085BF6;
    case 0x8085BF8u: goto L_8085BF8;
    case 0x8085BFAu: goto L_8085BFA;
    case 0x8085BFCu: goto L_8085BFC;
    case 0x8085BFEu: goto L_8085BFE;
    case 0x8085C00u: goto L_8085C00;
    case 0x8085C02u: goto L_8085C02;
    case 0x8085C04u: goto L_8085C04;
    case 0x8085C06u: goto L_8085C06;
    case 0x8085C08u: goto L_8085C08;
    case 0x8085C0Au: goto L_8085C0A;
    default: goto bad;
    }
L_8085BA0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8085BA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085BA4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8085BA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085BA8: cyc -= 2; w8(r4 + 12, r0);
L_8085BAA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085BAC: cyc -= 2; w16(r4 + 36, r0);
L_8085BAE: cyc -= 2; r0 = 0x3001160u;
L_8085BB0: cyc -= 2; r12 = r0;
L_8085BB2: cyc -= 2; r1 = rd8(r0 + 25);
L_8085BB4: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8085BB6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8085BB8: cyc -= 2; r3 = rd8(r4 + 25);
L_8085BBA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8085BBC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8085BBE: cyc -= 2; r0 &= r3; NZ(r0);
L_8085BC0: cyc -= 2; r0 |= r1; NZ(r0);
L_8085BC2: cyc -= 2; w8(r4 + 25, r0);
L_8085BC4: cyc -= 2; r0 = r12;
L_8085BC6: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8085BC8: cyc -= 2; r1 = rd8(r0 + 0);
L_8085BCA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8085BCC: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8085BCE: cyc -= 2; ADDS(r6, r6, 0x29u);
L_8085BD0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8085BD2: cyc -= 2; r3 = rd8(r6 + 0);
L_8085BD4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8085BD6: cyc -= 2; SUBS(r0, 0u, r0);
L_8085BD8: cyc -= 2; r0 &= r3; NZ(r0);
L_8085BDA: cyc -= 2; r0 |= r1; NZ(r0);
L_8085BDC: cyc -= 2; w8(r6 + 0, r0);
L_8085BDE: cyc -= 2; r0 = r12;
L_8085BE0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8085BE2: cyc -= 2; r1 = rd8(r0 + 0);
L_8085BE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085BE6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8085BE8: cyc -= 2; w8(r0 + 0, r1);
L_8085BEA: cyc -= 2; r1 = r12;
L_8085BEC: cyc -= 2; r0 = rd8(r1 + 27);
L_8085BEE: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8085BF0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8085BF2: cyc -= 2; r1 = rd8(r4 + 27);
L_8085BF4: cyc -= 2; r2 &= r1; NZ(r2);
L_8085BF6: cyc -= 2; r2 |= r0; NZ(r2);
L_8085BF8: cyc -= 2; w8(r4 + 27, r2);
L_8085BFA: cyc -= 2; r14 = 0x8000BFEu;
L_8085BFC: cyc -= 2; { u32 t = r14 + 666; r14 = 0x8085BFFu; pc = t & ~1u; goto out; }
L_8085BFE: cyc -= 2; r0 &= r5; NZ(r0);
L_8085C00: cyc -= 2; w8(r4 + 10, r0);
L_8085C02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C04: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8085C06: cyc -= 2; r14 = 0x8003C0Au;
L_8085C08: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8085C0Bu; pc = t & ~1u; goto out; }
L_8085C0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085C0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7176(void)
{
    REGS();
    switch (pc) {
    case 0x8085C10u: goto L_8085C10;
    case 0x8085C12u: goto L_8085C12;
    case 0x8085C14u: goto L_8085C14;
    case 0x8085C16u: goto L_8085C16;
    case 0x8085C18u: goto L_8085C18;
    case 0x8085C1Au: goto L_8085C1A;
    case 0x8085C1Cu: goto L_8085C1C;
    case 0x8085C1Eu: goto L_8085C1E;
    case 0x8085C20u: goto L_8085C20;
    case 0x8085C22u: goto L_8085C22;
    case 0x8085C24u: goto L_8085C24;
    case 0x8085C26u: goto L_8085C26;
    case 0x8085C28u: goto L_8085C28;
    case 0x8085C2Au: goto L_8085C2A;
    case 0x8085C2Cu: goto L_8085C2C;
    default: goto bad;
    }
L_8085C10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085C12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085C14: cyc -= 2; r0 = rd8(r4 + 10);
L_8085C16: cyc -= 2; CMP(r0, 0x0u);
L_8085C18: cyc -= 2; if (fz) { pc = 0x8085C34u; goto out; }
L_8085C1A: cyc -= 2; r0 = 0x30010A0u;
L_8085C1C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8085C1E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8085C20: cyc -= 2; r0 &= r1; NZ(r0);
L_8085C22: cyc -= 2; CMP(r0, 0x0u);
L_8085C24: cyc -= 2; if (!fz) { pc = 0x8085C3Au; goto out; }
L_8085C26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C28: cyc -= 2; r14 = 0x8003C2Cu;
L_8085C2A: cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8085C2Du; pc = t & ~1u; goto out; }
L_8085C2C: cyc -= 2; { pc = 0x8085C3Au; goto out; }
    pc = 0x8085C2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7177(void)
{
    REGS();
    switch (pc) {
    case 0x8085C34u: goto L_8085C34;
    case 0x8085C36u: goto L_8085C36;
    case 0x8085C38u: goto L_8085C38;
    case 0x8085C3Au: goto L_8085C3A;
    case 0x8085C3Cu: goto L_8085C3C;
    case 0x8085C3Eu: goto L_8085C3E;
    case 0x8085C40u: goto L_8085C40;
    case 0x8085C42u: goto L_8085C42;
    case 0x8085C44u: goto L_8085C44;
    case 0x8085C46u: goto L_8085C46;
    case 0x8085C48u: goto L_8085C48;
    case 0x8085C4Au: goto L_8085C4A;
    case 0x8085C4Cu: goto L_8085C4C;
    case 0x8085C4Eu: goto L_8085C4E;
    case 0x8085C50u: goto L_8085C50;
    case 0x8085C52u: goto L_8085C52;
    case 0x8085C54u: goto L_8085C54;
    case 0x8085C56u: goto L_8085C56;
    case 0x8085C58u: goto L_8085C58;
    case 0x8085C5Au: goto L_8085C5A;
    default: goto bad;
    }
L_8085C34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C36: cyc -= 2; r14 = 0x8003C3Au;
L_8085C38: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8085C3Bu; pc = t & ~1u; goto out; }
L_8085C3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C3C: cyc -= 2; r14 = 0x806EC40u;
L_8085C3E: cyc -= 2; { u32 t = r14 + 484; r14 = 0x8085C41u; pc = t & ~1u; goto out; }
L_8085C40: cyc -= 2; CMP(r0, 0x0u);
L_8085C42: cyc -= 2; if (fz) goto L_8085C4A;
L_8085C44: cyc -= 2; r14 = 0x805DC48u;
L_8085C46: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8085C49u; pc = t & ~1u; goto out; }
L_8085C48: cyc -= 2; goto L_8085C5A;
L_8085C4A: cyc -= 2; r0 = 0x3003F80u;
L_8085C4C: cyc -= 2; r1 = rd8(r0 + 28);
L_8085C4E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8085C50: cyc -= 2; r0 &= r1; NZ(r0);
L_8085C52: cyc -= 2; CMP(r0, 0x1u);
L_8085C54: cyc -= 2; if (fz) goto L_8085C5A;
L_8085C56: cyc -= 2; r14 = 0x805DC5Au;
L_8085C58: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x8085C5Bu; pc = t & ~1u; goto out; }
L_8085C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7178(void)
{
    REGS();
    switch (pc) {
    case 0x8085C60u: goto L_8085C60;
    case 0x8085C62u: goto L_8085C62;
    case 0x8085C64u: goto L_8085C64;
    case 0x8085C66u: goto L_8085C66;
    case 0x8085C68u: goto L_8085C68;
    case 0x8085C6Au: goto L_8085C6A;
    case 0x8085C6Cu: goto L_8085C6C;
    case 0x8085C6Eu: goto L_8085C6E;
    case 0x8085C70u: goto L_8085C70;
    case 0x8085C72u: goto L_8085C72;
    case 0x8085C74u: goto L_8085C74;
    case 0x8085C76u: goto L_8085C76;
    case 0x8085C78u: goto L_8085C78;
    case 0x8085C7Au: goto L_8085C7A;
    case 0x8085C7Cu: goto L_8085C7C;
    case 0x8085C7Eu: goto L_8085C7E;
    case 0x8085C80u: goto L_8085C80;
    case 0x8085C82u: goto L_8085C82;
    case 0x8085C84u: goto L_8085C84;
    case 0x8085C86u: goto L_8085C86;
    case 0x8085C88u: goto L_8085C88;
    case 0x8085C8Au: goto L_8085C8A;
    case 0x8085C8Cu: goto L_8085C8C;
    case 0x8085C8Eu: goto L_8085C8E;
    default: goto bad;
    }
L_8085C60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8085C62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085C64: cyc -= 2; r1 = 0x811FDB0u;
L_8085C66: cyc -= 2; r0 = rd8(r4 + 12);
L_8085C68: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8085C6A: cyc -= 2; ADDS(r0, r0, r1);
L_8085C6C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8085C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C70: cyc -= 2; r14 = 0x8000C74u;
L_8085C72: cyc -= 2; { u32 t = r14 + 712; r14 = 0x8085C75u; pc = t & ~1u; goto out; }
L_8085C74: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085C76: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8085C78: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085C7A: cyc -= 2; w8(r1 + 0, r0);
L_8085C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C7E: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8085C80: cyc -= 2; r1 = ldr16(r0 + 0);
L_8085C82: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8085C84: cyc -= 2; r2 = ldr16(r0 + 0);
L_8085C86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085C88: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8085C8A: cyc -= 2; r14 = 0x805DC8Eu;
L_8085C8C: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x8085C8Fu; pc = t & ~1u; goto out; }
L_8085C8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085C90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7179(void)
{
    REGS();
    switch (pc) {
    case 0x8085C94u: goto L_8085C94;
    case 0x8085C96u: goto L_8085C96;
    case 0x8085C98u: goto L_8085C98;
    case 0x8085C9Au: goto L_8085C9A;
    case 0x8085C9Cu: goto L_8085C9C;
    case 0x8085C9Eu: goto L_8085C9E;
    case 0x8085CA0u: goto L_8085CA0;
    case 0x8085CA2u: goto L_8085CA2;
    case 0x8085CA4u: goto L_8085CA4;
    case 0x8085CA6u: goto L_8085CA6;
    case 0x8085CA8u: goto L_8085CA8;
    case 0x8085CAAu: goto L_8085CAA;
    case 0x8085CACu: goto L_8085CAC;
    case 0x8085CAEu: goto L_8085CAE;
    case 0x8085CB0u: goto L_8085CB0;
    case 0x8085CB2u: goto L_8085CB2;
    case 0x8085CB4u: goto L_8085CB4;
    case 0x8085CB6u: goto L_8085CB6;
    case 0x8085CB8u: goto L_8085CB8;
    case 0x8085CBAu: goto L_8085CBA;
    case 0x8085CBCu: goto L_8085CBC;
    case 0x8085CBEu: goto L_8085CBE;
    case 0x8085CC0u: goto L_8085CC0;
    case 0x8085CC2u: goto L_8085CC2;
    case 0x8085CC4u: goto L_8085CC4;
    case 0x8085CC6u: goto L_8085CC6;
    case 0x8085CC8u: goto L_8085CC8;
    case 0x8085CCAu: goto L_8085CCA;
    case 0x8085CCCu: goto L_8085CCC;
    case 0x8085CCEu: goto L_8085CCE;
    case 0x8085CD0u: goto L_8085CD0;
    case 0x8085CD2u: goto L_8085CD2;
    case 0x8085CD4u: goto L_8085CD4;
    case 0x8085CD6u: goto L_8085CD6;
    case 0x8085CD8u: goto L_8085CD8;
    case 0x8085CDAu: goto L_8085CDA;
    case 0x8085CDCu: goto L_8085CDC;
    case 0x8085CDEu: goto L_8085CDE;
    case 0x8085CE0u: goto L_8085CE0;
    case 0x8085CE2u: goto L_8085CE2;
    case 0x8085CE4u: goto L_8085CE4;
    case 0x8085CE6u: goto L_8085CE6;
    case 0x8085CE8u: goto L_8085CE8;
    case 0x8085CEAu: goto L_8085CEA;
    case 0x8085CECu: goto L_8085CEC;
    case 0x8085CEEu: goto L_8085CEE;
    case 0x8085CF0u: goto L_8085CF0;
    case 0x8085CF2u: goto L_8085CF2;
    case 0x8085CF4u: goto L_8085CF4;
    case 0x8085CF6u: goto L_8085CF6;
    case 0x8085CF8u: goto L_8085CF8;
    case 0x8085CFAu: goto L_8085CFA;
    case 0x8085CFCu: goto L_8085CFC;
    case 0x8085CFEu: goto L_8085CFE;
    case 0x8085D00u: goto L_8085D00;
    case 0x8085D02u: goto L_8085D02;
    case 0x8085D04u: goto L_8085D04;
    case 0x8085D06u: goto L_8085D06;
    case 0x8085D08u: goto L_8085D08;
    case 0x8085D0Au: goto L_8085D0A;
    case 0x8085D0Cu: goto L_8085D0C;
    case 0x8085D0Eu: goto L_8085D0E;
    case 0x8085D10u: goto L_8085D10;
    case 0x8085D12u: goto L_8085D12;
    case 0x8085D14u: goto L_8085D14;
    case 0x8085D16u: goto L_8085D16;
    case 0x8085D18u: goto L_8085D18;
    case 0x8085D1Au: goto L_8085D1A;
    case 0x8085D1Cu: goto L_8085D1C;
    case 0x8085D1Eu: goto L_8085D1E;
    case 0x8085D20u: goto L_8085D20;
    case 0x8085D22u: goto L_8085D22;
    case 0x8085D24u: goto L_8085D24;
    case 0x8085D26u: goto L_8085D26;
    case 0x8085D28u: goto L_8085D28;
    default: goto bad;
    }
L_8085C94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8085C96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085C98: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8085C9A: cyc -= 2; r14 = 0x807BC9Eu;
L_8085C9C: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8085C9Fu; pc = t & ~1u; goto out; }
L_8085C9E: cyc -= 2; CMP(r0, 0x0u);
L_8085CA0: cyc -= 2; if (fz) goto L_8085CA6;
L_8085CA2: cyc -= 2; r14 = 0x805DCA6u;
L_8085CA4: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x8085CA7u; pc = t & ~1u; goto out; }
L_8085CA6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8085CA8: cyc -= 2; w8(r4 + 12, r3);
L_8085CAA: cyc -= 2; r1 = 0x811FDC0u;
L_8085CAC: cyc -= 2; r0 = rd8(r4 + 10);
L_8085CAE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085CB0: cyc -= 2; ADDS(r0, r0, r1);
L_8085CB2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8085CB4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085CB6: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8085CB8: cyc -= 2; w16(r1 + 0, r0);
L_8085CBA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8085CBC: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8085CBE: cyc -= 2; w16(r2 + 0, r0);
L_8085CC0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085CC2: cyc -= 2; SUBS(r1, r1, 0x2u);
L_8085CC4: cyc -= 2; w16(r1 + 0, r0);
L_8085CC6: cyc -= 2; r0 = rd8(r4 + 10);
L_8085CC8: cyc -= 2; CMP(r0, 0x0u);
L_8085CCA: cyc -= 2; if (!fz) { pc = 0x8085D30u; goto out; }
L_8085CCC: cyc -= 2; ADDS(r1, r1, 0x6u);
L_8085CCE: cyc -= 2; r0 = ldr32(r4 + 44);
L_8085CD0: cyc -= 2; w32(r1 + 0, r0);
L_8085CD2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8085CD4: cyc -= 2; r0 = ldr32(r4 + 48);
L_8085CD6: cyc -= 2; w32(r1 + 0, r0);
L_8085CD8: cyc -= 2; r1 = rd8(r4 + 25);
L_8085CDA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8085CDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8085CDE: cyc -= 2; w8(r4 + 25, r0);
L_8085CE0: cyc -= 2; w32(r4 + 80, r4);
L_8085CE2: cyc -= 2; r0 = rd8(r4 + 16);
L_8085CE4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8085CE6: cyc -= 2; r0 |= r1; NZ(r0);
L_8085CE8: cyc -= 2; w8(r4 + 16, r0);
L_8085CEA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085CEC: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8085CEE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8085CF0: cyc -= 2; w8(r1 + 0, r0);
L_8085CF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085CF4: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8085CF6: cyc -= 2; w8(r0 + 0, r3);
L_8085CF8: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8085CFA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8085CFC: cyc -= 2; w8(r1 + 0, r0);
L_8085CFE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8085D00: cyc -= 2; ADDS(r5, r2, 0x1u);
L_8085D02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085D04: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8085D06: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8085D08: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8085D0A: cyc -= 2; r14 = 0x80A1D0Eu;
L_8085D0C: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8085D0Fu; pc = t & ~1u; goto out; }
L_8085D0E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8085D10: cyc -= 2; w32(r4 + 84, r1);
L_8085D12: cyc -= 2; CMP(r1, 0x0u);
L_8085D14: cyc -= 2; if (fz) goto L_8085D22;
L_8085D16: cyc -= 2; r0 = ldr32(r4 + 80);
L_8085D18: cyc -= 2; w32(r1 + 80, r0);
L_8085D1A: cyc -= 2; r0 = ldr32(r4 + 84);
L_8085D1C: cyc -= 2; w32(r0 + 84, r4);
L_8085D1E: cyc -= 2; r0 = ldr32(r4 + 84);
L_8085D20: cyc -= 2; w32(r4 + 80, r0);
L_8085D22: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8085D24: cyc -= 2; CMP(r2, 0x3u);
L_8085D26: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8085D00u; goto out; } goto L_8085D00; }
L_8085D28: cyc -= 2; { pc = 0x8085D3Cu; goto out; }
    pc = 0x8085D2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7180(void)
{
    REGS();
    switch (pc) {
    case 0x8085D30u: goto L_8085D30;
    case 0x8085D32u: goto L_8085D32;
    case 0x8085D34u: goto L_8085D34;
    case 0x8085D36u: goto L_8085D36;
    case 0x8085D38u: goto L_8085D38;
    case 0x8085D3Au: goto L_8085D3A;
    case 0x8085D3Cu: goto L_8085D3C;
    case 0x8085D3Eu: goto L_8085D3E;
    case 0x8085D40u: goto L_8085D40;
    case 0x8085D42u: goto L_8085D42;
    case 0x8085D44u: goto L_8085D44;
    case 0x8085D46u: goto L_8085D46;
    case 0x8085D48u: goto L_8085D48;
    case 0x8085D4Au: goto L_8085D4A;
    case 0x8085D4Cu: goto L_8085D4C;
    case 0x8085D4Eu: goto L_8085D4E;
    case 0x8085D50u: goto L_8085D50;
    case 0x8085D52u: goto L_8085D52;
    case 0x8085D54u: goto L_8085D54;
    case 0x8085D56u: goto L_8085D56;
    case 0x8085D58u: goto L_8085D58;
    case 0x8085D5Au: goto L_8085D5A;
    case 0x8085D5Cu: goto L_8085D5C;
    case 0x8085D5Eu: goto L_8085D5E;
    case 0x8085D60u: goto L_8085D60;
    case 0x8085D62u: goto L_8085D62;
    case 0x8085D64u: goto L_8085D64;
    case 0x8085D66u: goto L_8085D66;
    case 0x8085D68u: goto L_8085D68;
    case 0x8085D6Au: goto L_8085D6A;
    case 0x8085D6Cu: goto L_8085D6C;
    case 0x8085D6Eu: goto L_8085D6E;
    case 0x8085D70u: goto L_8085D70;
    case 0x8085D72u: goto L_8085D72;
    case 0x8085D74u: goto L_8085D74;
    case 0x8085D76u: goto L_8085D76;
    case 0x8085D78u: goto L_8085D78;
    case 0x8085D7Au: goto L_8085D7A;
    case 0x8085D7Cu: goto L_8085D7C;
    case 0x8085D7Eu: goto L_8085D7E;
    case 0x8085D80u: goto L_8085D80;
    case 0x8085D82u: goto L_8085D82;
    case 0x8085D84u: goto L_8085D84;
    case 0x8085D86u: goto L_8085D86;
    case 0x8085D88u: goto L_8085D88;
    case 0x8085D8Au: goto L_8085D8A;
    case 0x8085D8Cu: goto L_8085D8C;
    case 0x8085D8Eu: goto L_8085D8E;
    case 0x8085D90u: goto L_8085D90;
    case 0x8085D92u: goto L_8085D92;
    case 0x8085D94u: goto L_8085D94;
    case 0x8085D96u: goto L_8085D96;
    case 0x8085D98u: goto L_8085D98;
    case 0x8085D9Au: goto L_8085D9A;
    case 0x8085D9Cu: goto L_8085D9C;
    case 0x8085D9Eu: goto L_8085D9E;
    case 0x8085DA0u: goto L_8085DA0;
    case 0x8085DA2u: goto L_8085DA2;
    case 0x8085DA4u: goto L_8085DA4;
    case 0x8085DA6u: goto L_8085DA6;
    case 0x8085DA8u: goto L_8085DA8;
    case 0x8085DAAu: goto L_8085DAA;
    case 0x8085DACu: goto L_8085DAC;
    case 0x8085DAEu: goto L_8085DAE;
    case 0x8085DB0u: goto L_8085DB0;
    case 0x8085DB2u: goto L_8085DB2;
    case 0x8085DB4u: goto L_8085DB4;
    case 0x8085DB6u: goto L_8085DB6;
    case 0x8085DB8u: goto L_8085DB8;
    case 0x8085DBAu: goto L_8085DBA;
    case 0x8085DBCu: goto L_8085DBC;
    case 0x8085DBEu: goto L_8085DBE;
    case 0x8085DC0u: goto L_8085DC0;
    case 0x8085DC2u: goto L_8085DC2;
    default: goto bad;
    }
L_8085D30: cyc -= 2; r0 = rd8(r4 + 25);
L_8085D32: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8085D34: cyc -= 2; r1 &= r0; NZ(r1);
L_8085D36: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8085D38: cyc -= 2; r1 |= r0; NZ(r1);
L_8085D3A: cyc -= 2; w8(r4 + 25, r1);
L_8085D3C: cyc -= 2; r1 = rd8(r4 + 10);
L_8085D3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085D40: cyc -= 2; r14 = 0x8003D44u;
L_8085D42: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8085D45u; pc = t & ~1u; goto out; }
L_8085D44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085D46: cyc -= 2; r14 = 0x8085D4Au;
L_8085D48: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8085D4Bu; pc = t & ~1u; goto out; }
L_8085D4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8085D4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8085D4E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8085D50: cyc -= 2; r2 = rd8(r6 + 10);
L_8085D52: cyc -= 2; CMP(r2, 0x0u);
L_8085D54: cyc -= 2; if (fz) { pc = 0x8085E1Cu; goto out; }
L_8085D56: cyc -= 2; r0 = ldr32(r6 + 84);
L_8085D58: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8085D5A: cyc -= 2; r0 = rd8(r0 + 0);
L_8085D5C: cyc -= 2; CMP(r0, 0x0u);
L_8085D5E: cyc -= 2; if (!fz) goto L_8085D92;
L_8085D60: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085D62: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8085D64: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085D66: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8085D68: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8085D6A: cyc -= 2; w16(r2 + 0, r0);
L_8085D6C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085D6E: cyc -= 2; SUBS(r1, r1, 0x2u);
L_8085D70: cyc -= 2; w16(r1 + 0, r0);
L_8085D72: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8085D74: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8085D76: cyc -= 2; w16(r6 + 36, r0);
L_8085D78: cyc -= 2; r2 = ldr32(r6 + 80);
L_8085D7A: cyc -= 2; r0 = ldr32(r2 + 44);
L_8085D7C: cyc -= 2; r1 = ldr32(r6 + 44);
L_8085D7E: cyc -= 2; SUBS(r0, r0, r1);
L_8085D80: cyc -= 2; r1 = ldr32(r2 + 48);
L_8085D82: cyc -= 2; r2 = ldr32(r6 + 48);
L_8085D84: cyc -= 2; SUBS(r1, r1, r2);
L_8085D86: cyc -= 2; r14 = 0x8003D8Au;
L_8085D88: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8085D8Bu; pc = t & ~1u; goto out; }
L_8085D8A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8085D8C: cyc -= 2; r0 ^= r1; NZ(r0);
L_8085D8E: cyc -= 2; w8(r6 + 21, r0);
L_8085D90: cyc -= 2; { pc = 0x8085E04u; goto out; }
L_8085D92: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8085D94: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8085D96: cyc -= 2; w16(r6 + 36, r0);
L_8085D98: cyc -= 2; r2 = 0x3001160u;
L_8085D9A: cyc -= 2; r0 = ldr32(r2 + 44);
L_8085D9C: cyc -= 2; r1 = ldr32(r6 + 44);
L_8085D9E: cyc -= 2; SUBS(r0, r0, r1);
L_8085DA0: cyc -= 2; r1 = ldr32(r2 + 48);
L_8085DA2: cyc -= 2; r2 = ldr32(r6 + 48);
L_8085DA4: cyc -= 2; SUBS(r1, r1, r2);
L_8085DA6: cyc -= 2; r14 = 0x8003DAAu;
L_8085DA8: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8085DABu; pc = t & ~1u; goto out; }
L_8085DAA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8085DAC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085DAE: cyc -= 2; r1 ^= r0; NZ(r1);
L_8085DB0: cyc -= 2; r2 = rd8(r6 + 21);
L_8085DB2: cyc -= 2; CMP(r1, r2);
L_8085DB4: cyc -= 2; if (fz) { pc = 0x8085DCCu; goto out; }
L_8085DB6: cyc -= 2; SUBS(r0, r1, r2);
L_8085DB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085DBA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8085DBC: cyc -= 2; CMP(r0, 0x80u);
L_8085DBE: cyc -= 2; if (!fc || fz) { pc = 0x8085DC8u; goto out; }
L_8085DC0: cyc -= 2; ADDS(r0, r2, 0x3u);
L_8085DC2: cyc -= 2; { pc = 0x8085DCAu; goto out; }
    pc = 0x8085DC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7181(void)
{
    REGS();
    switch (pc) {
    case 0x8085DC8u: goto L_8085DC8;
    case 0x8085DCAu: goto L_8085DCA;
    case 0x8085DCCu: goto L_8085DCC;
    case 0x8085DCEu: goto L_8085DCE;
    case 0x8085DD0u: goto L_8085DD0;
    case 0x8085DD2u: goto L_8085DD2;
    case 0x8085DD4u: goto L_8085DD4;
    case 0x8085DD6u: goto L_8085DD6;
    case 0x8085DD8u: goto L_8085DD8;
    case 0x8085DDAu: goto L_8085DDA;
    case 0x8085DDCu: goto L_8085DDC;
    case 0x8085DDEu: goto L_8085DDE;
    case 0x8085DE0u: goto L_8085DE0;
    case 0x8085DE2u: goto L_8085DE2;
    case 0x8085DE4u: goto L_8085DE4;
    default: goto bad;
    }
L_8085DC8: cyc -= 2; SUBS(r0, r2, 0x3u);
L_8085DCA: cyc -= 2; w8(r6 + 21, r0);
L_8085DCC: cyc -= 2; r0 = 0x3001160u;
L_8085DCE: cyc -= 2; r1 = rd8(r0 + 20);
L_8085DD0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8085DD2: cyc -= 2; r0 &= r1; NZ(r0);
L_8085DD4: cyc -= 2; CMP(r0, 0x0u);
L_8085DD6: cyc -= 2; if (!fz) { pc = 0x8085DECu; goto out; }
L_8085DD8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085DDA: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8085DDC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8085DDE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8085DE0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085DE2: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8085DE4: cyc -= 2; { pc = 0x8085E02u; goto out; }
    pc = 0x8085DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7182(void)
{
    REGS();
    switch (pc) {
    case 0x8085DECu: goto L_8085DEC;
    case 0x8085DEEu: goto L_8085DEE;
    case 0x8085DF0u: goto L_8085DF0;
    case 0x8085DF2u: goto L_8085DF2;
    case 0x8085DF4u: goto L_8085DF4;
    case 0x8085DF6u: goto L_8085DF6;
    case 0x8085DF8u: goto L_8085DF8;
    case 0x8085DFAu: goto L_8085DFA;
    case 0x8085DFCu: goto L_8085DFC;
    case 0x8085DFEu: goto L_8085DFE;
    case 0x8085E00u: goto L_8085E00;
    case 0x8085E02u: goto L_8085E02;
    case 0x8085E04u: goto L_8085E04;
    case 0x8085E06u: goto L_8085E06;
    case 0x8085E08u: goto L_8085E08;
    case 0x8085E0Au: goto L_8085E0A;
    case 0x8085E0Cu: goto L_8085E0C;
    case 0x8085E0Eu: goto L_8085E0E;
    case 0x8085E10u: goto L_8085E10;
    case 0x8085E12u: goto L_8085E12;
    case 0x8085E14u: goto L_8085E14;
    case 0x8085E16u: goto L_8085E16;
    case 0x8085E18u: goto L_8085E18;
    case 0x8085E1Au: goto L_8085E1A;
    case 0x8085E1Cu: goto L_8085E1C;
    case 0x8085E1Eu: goto L_8085E1E;
    case 0x8085E20u: goto L_8085E20;
    case 0x8085E22u: goto L_8085E22;
    case 0x8085E24u: goto L_8085E24;
    case 0x8085E26u: goto L_8085E26;
    case 0x8085E28u: goto L_8085E28;
    case 0x8085E2Au: goto L_8085E2A;
    case 0x8085E2Cu: goto L_8085E2C;
    case 0x8085E2Eu: goto L_8085E2E;
    case 0x8085E30u: goto L_8085E30;
    case 0x8085E32u: goto L_8085E32;
    case 0x8085E34u: goto L_8085E34;
    case 0x8085E36u: goto L_8085E36;
    case 0x8085E38u: goto L_8085E38;
    case 0x8085E3Au: goto L_8085E3A;
    case 0x8085E3Cu: goto L_8085E3C;
    case 0x8085E3Eu: goto L_8085E3E;
    case 0x8085E40u: goto L_8085E40;
    case 0x8085E42u: goto L_8085E42;
    case 0x8085E44u: goto L_8085E44;
    case 0x8085E46u: goto L_8085E46;
    case 0x8085E48u: goto L_8085E48;
    case 0x8085E4Au: goto L_8085E4A;
    case 0x8085E4Cu: goto L_8085E4C;
    case 0x8085E4Eu: goto L_8085E4E;
    case 0x8085E50u: goto L_8085E50;
    case 0x8085E52u: goto L_8085E52;
    case 0x8085E54u: goto L_8085E54;
    case 0x8085E56u: goto L_8085E56;
    case 0x8085E58u: goto L_8085E58;
    case 0x8085E5Au: goto L_8085E5A;
    default: goto bad;
    }
L_8085DEC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085DEE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8085DF0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8085DF2: cyc -= 2; SUBS(r1, r1, 0x20u);
L_8085DF4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8085DF6: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8085DF8: cyc -= 2; w16(r2 + 0, r1);
L_8085DFA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8085DFC: cyc -= 2; ADDS(r0, r0, 0x50u);
L_8085DFE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085E00: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8085E02: cyc -= 2; w16(r1 + 0, r0);
L_8085E04: cyc -= 2; r1 = ldr32(r6 + 80);
L_8085E06: cyc -= 2; r0 = ldr32(r1 + 44);
L_8085E08: cyc -= 2; w32(r6 + 44, r0);
L_8085E0A: cyc -= 2; r0 = ldr32(r1 + 48);
L_8085E0C: cyc -= 2; w32(r6 + 48, r0);
L_8085E0E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8085E10: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8085E12: cyc -= 2; r2 = rd8(r6 + 21);
L_8085E14: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085E16: cyc -= 2; r14 = 0x806EE1Au;
L_8085E18: cyc -= 2; { u32 t = r14 + 594; r14 = 0x8085E1Bu; pc = t & ~1u; goto out; }
L_8085E1A: cyc -= 2; { pc = 0x8085F26u; goto out; }
L_8085E1C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085E1E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8085E20: cyc -= 2; r1 = rd8(r0 + 0);
L_8085E22: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8085E24: cyc -= 2; r0 &= r1; NZ(r0);
L_8085E26: cyc -= 2; CMP(r0, 0x13u);
L_8085E28: cyc -= 2; if (!fz) { pc = 0x8085E74u; goto out; }
L_8085E2A: cyc -= 2; r0 = rd8(r6 + 21);
L_8085E2C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8085E2E: cyc -= 2; w8(r6 + 21, r0);
L_8085E30: cyc -= 2; r0 = rd8(r6 + 29);
L_8085E32: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085E34: cyc -= 2; w8(r6 + 29, r0);
L_8085E36: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8085E38: cyc -= 2; ADDS(r2, r2, 0x7Fu);
L_8085E3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085E3C: cyc -= 2; w8(r2 + 0, r0);
L_8085E3E: cyc -= 2; r0 = 0x3001160u;
L_8085E40: cyc -= 2; r1 = rd8(r0 + 20);
L_8085E42: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8085E44: cyc -= 2; r0 &= r1; NZ(r0);
L_8085E46: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8085E48: cyc -= 2; CMP(r0, 0x0u);
L_8085E4A: cyc -= 2; if (!fz) { pc = 0x8085E60u; goto out; }
L_8085E4C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8085E4E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8085E50: cyc -= 2; r0 = ldr16(r0 + 0);
L_8085E52: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8085E54: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085E56: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8085E58: cyc -= 2; w16(r1 + 0, r0);
L_8085E5A: cyc -= 2; { pc = 0x8085E98u; goto out; }
    pc = 0x8085E5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7183(void)
{
    REGS();
    switch (pc) {
    case 0x8085E60u: goto L_8085E60;
    case 0x8085E62u: goto L_8085E62;
    case 0x8085E64u: goto L_8085E64;
    case 0x8085E66u: goto L_8085E66;
    case 0x8085E68u: goto L_8085E68;
    case 0x8085E6Au: goto L_8085E6A;
    case 0x8085E6Cu: goto L_8085E6C;
    case 0x8085E6Eu: goto L_8085E6E;
    case 0x8085E70u: goto L_8085E70;
    case 0x8085E72u: goto L_8085E72;
    case 0x8085E74u: goto L_8085E74;
    case 0x8085E76u: goto L_8085E76;
    case 0x8085E78u: goto L_8085E78;
    case 0x8085E7Au: goto L_8085E7A;
    case 0x8085E7Cu: goto L_8085E7C;
    case 0x8085E7Eu: goto L_8085E7E;
    case 0x8085E80u: goto L_8085E80;
    case 0x8085E82u: goto L_8085E82;
    case 0x8085E84u: goto L_8085E84;
    case 0x8085E86u: goto L_8085E86;
    case 0x8085E88u: goto L_8085E88;
    case 0x8085E8Au: goto L_8085E8A;
    case 0x8085E8Cu: goto L_8085E8C;
    case 0x8085E8Eu: goto L_8085E8E;
    case 0x8085E90u: goto L_8085E90;
    case 0x8085E92u: goto L_8085E92;
    case 0x8085E94u: goto L_8085E94;
    case 0x8085E96u: goto L_8085E96;
    case 0x8085E98u: goto L_8085E98;
    case 0x8085E9Au: goto L_8085E9A;
    case 0x8085E9Cu: goto L_8085E9C;
    case 0x8085E9Eu: goto L_8085E9E;
    case 0x8085EA0u: goto L_8085EA0;
    case 0x8085EA2u: goto L_8085EA2;
    case 0x8085EA4u: goto L_8085EA4;
    case 0x8085EA6u: goto L_8085EA6;
    case 0x8085EA8u: goto L_8085EA8;
    case 0x8085EAAu: goto L_8085EAA;
    case 0x8085EACu: goto L_8085EAC;
    case 0x8085EAEu: goto L_8085EAE;
    case 0x8085EB0u: goto L_8085EB0;
    case 0x8085EB2u: goto L_8085EB2;
    case 0x8085EB4u: goto L_8085EB4;
    case 0x8085EB6u: goto L_8085EB6;
    case 0x8085EB8u: goto L_8085EB8;
    case 0x8085EBAu: goto L_8085EBA;
    case 0x8085EBCu: goto L_8085EBC;
    case 0x8085EBEu: goto L_8085EBE;
    case 0x8085EC0u: goto L_8085EC0;
    case 0x8085EC2u: goto L_8085EC2;
    case 0x8085EC4u: goto L_8085EC4;
    case 0x8085EC6u: goto L_8085EC6;
    case 0x8085EC8u: goto L_8085EC8;
    case 0x8085ECAu: goto L_8085ECA;
    case 0x8085ECCu: goto L_8085ECC;
    case 0x8085ECEu: goto L_8085ECE;
    case 0x8085ED0u: goto L_8085ED0;
    case 0x8085ED2u: goto L_8085ED2;
    case 0x8085ED4u: goto L_8085ED4;
    case 0x8085ED6u: goto L_8085ED6;
    case 0x8085ED8u: goto L_8085ED8;
    case 0x8085EDAu: goto L_8085EDA;
    case 0x8085EDCu: goto L_8085EDC;
    case 0x8085EDEu: goto L_8085EDE;
    case 0x8085EE0u: goto L_8085EE0;
    case 0x8085EE2u: goto L_8085EE2;
    case 0x8085EE4u: goto L_8085EE4;
    case 0x8085EE6u: goto L_8085EE6;
    case 0x8085EE8u: goto L_8085EE8;
    case 0x8085EEAu: goto L_8085EEA;
    case 0x8085EECu: goto L_8085EEC;
    case 0x8085EEEu: goto L_8085EEE;
    case 0x8085EF0u: goto L_8085EF0;
    case 0x8085EF2u: goto L_8085EF2;
    case 0x8085EF4u: goto L_8085EF4;
    case 0x8085EF6u: goto L_8085EF6;
    case 0x8085EF8u: goto L_8085EF8;
    case 0x8085EFAu: goto L_8085EFA;
    case 0x8085EFCu: goto L_8085EFC;
    case 0x8085EFEu: goto L_8085EFE;
    case 0x8085F00u: goto L_8085F00;
    case 0x8085F02u: goto L_8085F02;
    case 0x8085F04u: goto L_8085F04;
    case 0x8085F06u: goto L_8085F06;
    case 0x8085F08u: goto L_8085F08;
    case 0x8085F0Au: goto L_8085F0A;
    case 0x8085F0Cu: goto L_8085F0C;
    case 0x8085F0Eu: goto L_8085F0E;
    case 0x8085F10u: goto L_8085F10;
    case 0x8085F12u: goto L_8085F12;
    case 0x8085F14u: goto L_8085F14;
    case 0x8085F16u: goto L_8085F16;
    case 0x8085F18u: goto L_8085F18;
    case 0x8085F1Au: goto L_8085F1A;
    case 0x8085F1Cu: goto L_8085F1C;
    case 0x8085F1Eu: goto L_8085F1E;
    case 0x8085F20u: goto L_8085F20;
    case 0x8085F22u: goto L_8085F22;
    case 0x8085F24u: goto L_8085F24;
    case 0x8085F26u: goto L_8085F26;
    default: goto bad;
    }
L_8085E60: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085E62: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8085E64: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085E66: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8085E68: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8085E6A: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8085E6C: cyc -= 2; w16(r2 + 0, r0);
L_8085E6E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085E70: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8085E72: cyc -= 2; goto L_8085E92;
L_8085E74: cyc -= 2; r0 = rd8(r6 + 21);
L_8085E76: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8085E78: cyc -= 2; w8(r6 + 21, r0);
L_8085E7A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8085E7C: cyc -= 2; w8(r6 + 29, r0);
L_8085E7E: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8085E80: cyc -= 2; ADDS(r3, r3, 0x7Fu);
L_8085E82: cyc -= 2; w8(r3 + 0, r2);
L_8085E84: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085E86: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8085E88: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085E8A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8085E8C: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8085E8E: cyc -= 2; w16(r2 + 0, r0);
L_8085E90: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085E92: cyc -= 2; SUBS(r1, r1, 0x2u);
L_8085E94: cyc -= 2; w16(r1 + 0, r0);
L_8085E96: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8085E98: cyc -= 2; r2 = rd8(r6 + 29);
L_8085E9A: cyc -= 2; CMP(r2, 0x0u);
L_8085E9C: cyc -= 2; if (!fz) goto L_8085EA6;
L_8085E9E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8085EA0: cyc -= 2; w8(r6 + 12, r0);
L_8085EA2: cyc -= 2; w8(r3 + 0, r2);
L_8085EA4: cyc -= 2; goto L_8085F26;
L_8085EA6: cyc -= 2; r0 = rd8(r6 + 21);
L_8085EA8: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8085EAA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8085EAC: cyc -= 2; CMP(r0, 0x0u);
L_8085EAE: cyc -= 2; if (fn != fv) goto L_8085EBC;
L_8085EB0: cyc -= 2; r2 = ldr16(r1 + 0);
L_8085EB2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8085EB4: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8085EB6: cyc -= 2; CMP(r0, 0x0u);
L_8085EB8: cyc -= 2; if (fz || fn != fv) goto L_8085ECA;
L_8085EBA: cyc -= 2; goto L_8085EC6;
L_8085EBC: cyc -= 2; r2 = ldr16(r1 + 0);
L_8085EBE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8085EC0: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8085EC2: cyc -= 2; CMP(r0, 0x0u);
L_8085EC4: cyc -= 2; if (fn == fv) goto L_8085ECA;
L_8085EC6: cyc -= 2; SUBS(r0, 0u, r2);
L_8085EC8: cyc -= 2; w16(r1 + 0, r0);
L_8085ECA: cyc -= 2; r5 = 0x80C8888u;
L_8085ECC: cyc -= 2; r0 = rd8(r6 + 21);
L_8085ECE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085ED0: cyc -= 2; ADDS(r0, r0, r5);
L_8085ED2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8085ED4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8085ED6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8085ED8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8085EDA: cyc -= 2; r14 = 0x806EEDEu;
L_8085EDC: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x8085EDFu; pc = t & ~1u; goto out; }
L_8085EDE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085EE0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085EE2: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8085EE4: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8085EE6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085EE8: cyc -= 2; r14 = 0x806EEECu;
L_8085EEA: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x8085EEDu; pc = t & ~1u; goto out; }
L_8085EEC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085EEE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8085EF0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085EF2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8085EF4: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085EF6: cyc -= 2; ADDS(r1, r1, r0);
L_8085EF8: cyc -= 2; w32(r6 + 44, r1);
L_8085EFA: cyc -= 2; r0 = rd8(r6 + 21);
L_8085EFC: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8085EFE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085F00: cyc -= 2; ADDS(r0, r0, r5);
L_8085F02: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8085F04: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8085F06: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8085F08: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8085F0A: cyc -= 2; r14 = 0x806EF0Eu;
L_8085F0C: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8085F0Fu; pc = t & ~1u; goto out; }
L_8085F0E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085F10: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8085F12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8085F14: cyc -= 2; r14 = 0x806EF18u;
L_8085F16: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8085F19u; pc = t & ~1u; goto out; }
L_8085F18: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8085F1A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8085F1C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8085F1E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8085F20: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085F22: cyc -= 2; SUBS(r1, r1, r0);
L_8085F24: cyc -= 2; w32(r6 + 48, r1);
L_8085F26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7184(void)
{
    REGS();
    switch (pc) {
    case 0x8085F2Cu: goto L_8085F2C;
    case 0x8085F2Eu: goto L_8085F2E;
    case 0x8085F30u: goto L_8085F30;
    case 0x8085F32u: goto L_8085F32;
    case 0x8085F34u: goto L_8085F34;
    case 0x8085F36u: goto L_8085F36;
    case 0x8085F38u: goto L_8085F38;
    case 0x8085F3Au: goto L_8085F3A;
    case 0x8085F3Cu: goto L_8085F3C;
    case 0x8085F3Eu: goto L_8085F3E;
    case 0x8085F40u: goto L_8085F40;
    case 0x8085F42u: goto L_8085F42;
    case 0x8085F44u: goto L_8085F44;
    case 0x8085F46u: goto L_8085F46;
    case 0x8085F48u: goto L_8085F48;
    case 0x8085F4Au: goto L_8085F4A;
    case 0x8085F4Cu: goto L_8085F4C;
    case 0x8085F4Eu: goto L_8085F4E;
    case 0x8085F50u: goto L_8085F50;
    case 0x8085F52u: goto L_8085F52;
    case 0x8085F54u: goto L_8085F54;
    case 0x8085F56u: goto L_8085F56;
    case 0x8085F58u: goto L_8085F58;
    case 0x8085F5Au: goto L_8085F5A;
    case 0x8085F5Cu: goto L_8085F5C;
    case 0x8085F5Eu: goto L_8085F5E;
    case 0x8085F60u: goto L_8085F60;
    case 0x8085F62u: goto L_8085F62;
    case 0x8085F64u: goto L_8085F64;
    case 0x8085F66u: goto L_8085F66;
    case 0x8085F68u: goto L_8085F68;
    case 0x8085F6Au: goto L_8085F6A;
    case 0x8085F6Cu: goto L_8085F6C;
    case 0x8085F6Eu: goto L_8085F6E;
    default: goto bad;
    }
L_8085F2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8085F2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8085F30: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8085F32: cyc -= 2; r1 = rd8(r0 + 0);
L_8085F34: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8085F36: cyc -= 2; r0 &= r1; NZ(r0);
L_8085F38: cyc -= 2; CMP(r0, 0x13u);
L_8085F3A: cyc -= 2; if (fz) goto L_8085F42;
L_8085F3C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8085F3E: cyc -= 2; w8(r4 + 12, r0);
L_8085F40: cyc -= 2; goto L_8085F6E;
L_8085F42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8085F44: cyc -= 2; r14 = 0x806DF48u;
L_8085F46: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8085F49u; pc = t & ~1u; goto out; }
L_8085F48: cyc -= 2; CMP(r0, 0x0u);
L_8085F4A: cyc -= 2; if (fz) goto L_8085F6E;
L_8085F4C: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8085F4E: cyc -= 2; r14 = 0x807BF52u;
L_8085F50: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8085F53u; pc = t & ~1u; goto out; }
L_8085F52: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8085F54: cyc -= 2; r14 = 0x807BF58u;
L_8085F56: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8085F59u; pc = t & ~1u; goto out; }
L_8085F58: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8085F5A: cyc -= 2; r0 = ldr32(r4 + 84);
L_8085F5C: cyc -= 2; r1 = ldr32(r0 + 80);
L_8085F5E: cyc -= 2; w32(r4 + 84, r1);
L_8085F60: cyc -= 2; r14 = 0x805DF64u;
L_8085F62: cyc -= 2; { u32 t = r14 + 736; r14 = 0x8085F65u; pc = t & ~1u; goto out; }
L_8085F64: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8085F66: cyc -= 2; CMP(r5, 0x3u);
L_8085F68: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8085F5Au; goto out; } goto L_8085F5A; }
L_8085F6A: cyc -= 2; r14 = 0x805DF6Eu;
L_8085F6C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x8085F6Fu; pc = t & ~1u; goto out; }
L_8085F6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8085F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7185(void)
{
    REGS();
    switch (pc) {
    case 0x8085F70u: goto L_8085F70;
    case 0x8085F72u: goto L_8085F72;
    case 0x8085F74u: goto L_8085F74;
    case 0x8085F76u: goto L_8085F76;
    case 0x8085F78u: goto L_8085F78;
    case 0x8085F7Au: goto L_8085F7A;
    case 0x8085F7Cu: goto L_8085F7C;
    case 0x8085F7Eu: goto L_8085F7E;
    case 0x8085F80u: goto L_8085F80;
    case 0x8085F82u: goto L_8085F82;
    case 0x8085F84u: goto L_8085F84;
    case 0x8085F86u: goto L_8085F86;
    case 0x8085F88u: goto L_8085F88;
    case 0x8085F8Au: goto L_8085F8A;
    case 0x8085F8Cu: goto L_8085F8C;
    case 0x8085F8Eu: goto L_8085F8E;
    case 0x8085F90u: goto L_8085F90;
    case 0x8085F92u: goto L_8085F92;
    case 0x8085F94u: goto L_8085F94;
    case 0x8085F96u: goto L_8085F96;
    case 0x8085F98u: goto L_8085F98;
    case 0x8085F9Au: goto L_8085F9A;
    case 0x8085F9Cu: goto L_8085F9C;
    case 0x8085F9Eu: goto L_8085F9E;
    case 0x8085FA0u: goto L_8085FA0;
    case 0x8085FA2u: goto L_8085FA2;
    case 0x8085FA4u: goto L_8085FA4;
    case 0x8085FA6u: goto L_8085FA6;
    case 0x8085FA8u: goto L_8085FA8;
    case 0x8085FAAu: goto L_8085FAA;
    case 0x8085FACu: goto L_8085FAC;
    case 0x8085FAEu: goto L_8085FAE;
    case 0x8085FB0u: goto L_8085FB0;
    case 0x8085FB2u: goto L_8085FB2;
    case 0x8085FB4u: goto L_8085FB4;
    case 0x8085FB6u: goto L_8085FB6;
    case 0x8085FB8u: goto L_8085FB8;
    case 0x8085FBAu: goto L_8085FBA;
    case 0x8085FBCu: goto L_8085FBC;
    case 0x8085FBEu: goto L_8085FBE;
    case 0x8085FC0u: goto L_8085FC0;
    case 0x8085FC2u: goto L_8085FC2;
    case 0x8085FC4u: goto L_8085FC4;
    case 0x8085FC6u: goto L_8085FC6;
    default: goto bad;
    }
L_8085F70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8085F72: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8085F74: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8085F76: cyc -= 2; r0 = ldr32(r0 + 0);
L_8085F78: cyc -= 2; r1 = ldr32(r7 + 44);
L_8085F7A: cyc -= 2; SUBS(r0, r0, r1);
L_8085F7C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8085F7E: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8085F80: cyc -= 2; r1 = ldr32(r1 + 0);
L_8085F82: cyc -= 2; r2 = ldr32(r7 + 48);
L_8085F84: cyc -= 2; SUBS(r1, r1, r2);
L_8085F86: cyc -= 2; r14 = 0x8003F8Au;
L_8085F88: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x8085F8Bu; pc = t & ~1u; goto out; }
L_8085F8A: cyc -= 2; w8(r7 + 21, r0);
L_8085F8C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8085F8E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8085F90: cyc -= 2; r1 = rd8(r0 + 0);
L_8085F92: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8085F94: cyc -= 2; r0 &= r1; NZ(r0);
L_8085F96: cyc -= 2; CMP(r0, 0x13u);
L_8085F98: cyc -= 2; if (!fz) { pc = 0x8085FE4u; goto out; }
L_8085F9A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085F9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8085F9E: cyc -= 2; w16(r7 + 36, r0);
L_8085FA0: cyc -= 2; r0 = rd8(r7 + 29);
L_8085FA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8085FA4: cyc -= 2; w8(r7 + 29, r0);
L_8085FA6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8085FA8: cyc -= 2; ADDS(r2, r2, 0x7Fu);
L_8085FAA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8085FAC: cyc -= 2; w8(r2 + 0, r0);
L_8085FAE: cyc -= 2; r0 = 0x3001160u;
L_8085FB0: cyc -= 2; r1 = rd8(r0 + 20);
L_8085FB2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8085FB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8085FB6: cyc -= 2; CMP(r0, 0x0u);
L_8085FB8: cyc -= 2; if (!fz) { pc = 0x8085FCCu; goto out; }
L_8085FBA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8085FBC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8085FBE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8085FC0: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8085FC2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8085FC4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8085FC6: cyc -= 2; { pc = 0x8086006u; goto out; }
    pc = 0x8085FC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7186(void)
{
    REGS();
    switch (pc) {
    case 0x8085FCCu: goto L_8085FCC;
    case 0x8085FCEu: goto L_8085FCE;
    case 0x8085FD0u: goto L_8085FD0;
    case 0x8085FD2u: goto L_8085FD2;
    case 0x8085FD4u: goto L_8085FD4;
    case 0x8085FD6u: goto L_8085FD6;
    case 0x8085FD8u: goto L_8085FD8;
    case 0x8085FDAu: goto L_8085FDA;
    case 0x8085FDCu: goto L_8085FDC;
    case 0x8085FDEu: goto L_8085FDE;
    case 0x8085FE0u: goto L_8085FE0;
    case 0x8085FE2u: goto L_8085FE2;
    case 0x8085FE4u: goto L_8085FE4;
    case 0x8085FE6u: goto L_8085FE6;
    case 0x8085FE8u: goto L_8085FE8;
    case 0x8085FEAu: goto L_8085FEA;
    case 0x8085FECu: goto L_8085FEC;
    case 0x8085FEEu: goto L_8085FEE;
    case 0x8085FF0u: goto L_8085FF0;
    case 0x8085FF2u: goto L_8085FF2;
    case 0x8085FF4u: goto L_8085FF4;
    case 0x8085FF6u: goto L_8085FF6;
    case 0x8085FF8u: goto L_8085FF8;
    case 0x8085FFAu: goto L_8085FFA;
    case 0x8085FFCu: goto L_8085FFC;
    case 0x8085FFEu: goto L_8085FFE;
    case 0x8086000u: goto L_8086000;
    case 0x8086002u: goto L_8086002;
    case 0x8086004u: goto L_8086004;
    case 0x8086006u: goto L_8086006;
    case 0x8086008u: goto L_8086008;
    case 0x808600Au: goto L_808600A;
    case 0x808600Cu: goto L_808600C;
    case 0x808600Eu: goto L_808600E;
    case 0x8086010u: goto L_8086010;
    case 0x8086012u: goto L_8086012;
    case 0x8086014u: goto L_8086014;
    case 0x8086016u: goto L_8086016;
    case 0x8086018u: goto L_8086018;
    case 0x808601Au: goto L_808601A;
    case 0x808601Cu: goto L_808601C;
    case 0x808601Eu: goto L_808601E;
    case 0x8086020u: goto L_8086020;
    case 0x8086022u: goto L_8086022;
    case 0x8086024u: goto L_8086024;
    case 0x8086026u: goto L_8086026;
    case 0x8086028u: goto L_8086028;
    case 0x808602Au: goto L_808602A;
    case 0x808602Cu: goto L_808602C;
    case 0x808602Eu: goto L_808602E;
    case 0x8086030u: goto L_8086030;
    case 0x8086032u: goto L_8086032;
    case 0x8086034u: goto L_8086034;
    case 0x8086036u: goto L_8086036;
    case 0x8086038u: goto L_8086038;
    case 0x808603Au: goto L_808603A;
    case 0x808603Cu: goto L_808603C;
    case 0x808603Eu: goto L_808603E;
    case 0x8086040u: goto L_8086040;
    case 0x8086042u: goto L_8086042;
    case 0x8086044u: goto L_8086044;
    case 0x8086046u: goto L_8086046;
    case 0x8086048u: goto L_8086048;
    case 0x808604Au: goto L_808604A;
    case 0x808604Cu: goto L_808604C;
    case 0x808604Eu: goto L_808604E;
    case 0x8086050u: goto L_8086050;
    case 0x8086052u: goto L_8086052;
    case 0x8086054u: goto L_8086054;
    case 0x8086056u: goto L_8086056;
    case 0x8086058u: goto L_8086058;
    case 0x808605Au: goto L_808605A;
    case 0x808605Cu: goto L_808605C;
    case 0x808605Eu: goto L_808605E;
    case 0x8086060u: goto L_8086060;
    case 0x8086062u: goto L_8086062;
    case 0x8086064u: goto L_8086064;
    case 0x8086066u: goto L_8086066;
    case 0x8086068u: goto L_8086068;
    case 0x808606Au: goto L_808606A;
    case 0x808606Cu: goto L_808606C;
    case 0x808606Eu: goto L_808606E;
    case 0x8086070u: goto L_8086070;
    case 0x8086072u: goto L_8086072;
    case 0x8086074u: goto L_8086074;
    case 0x8086076u: goto L_8086076;
    case 0x8086078u: goto L_8086078;
    case 0x808607Au: goto L_808607A;
    case 0x808607Cu: goto L_808607C;
    case 0x808607Eu: goto L_808607E;
    case 0x8086080u: goto L_8086080;
    case 0x8086082u: goto L_8086082;
    case 0x8086084u: goto L_8086084;
    case 0x8086086u: goto L_8086086;
    case 0x8086088u: goto L_8086088;
    case 0x808608Au: goto L_808608A;
    case 0x808608Cu: goto L_808608C;
    case 0x808608Eu: goto L_808608E;
    case 0x8086090u: goto L_8086090;
    case 0x8086092u: goto L_8086092;
    case 0x8086094u: goto L_8086094;
    default: goto bad;
    }
L_8085FCC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8085FCE: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8085FD0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8085FD2: cyc -= 2; SUBS(r1, r1, 0x20u);
L_8085FD4: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8085FD6: cyc -= 2; ADDS(r3, r3, 0x76u);
L_8085FD8: cyc -= 2; w16(r3 + 0, r1);
L_8085FDA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8085FDC: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8085FDE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8085FE0: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8085FE2: cyc -= 2; goto L_8086006;
L_8085FE4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8085FE6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8085FE8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8085FEA: cyc -= 2; w16(r7 + 36, r0);
L_8085FEC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8085FEE: cyc -= 2; w8(r7 + 29, r0);
L_8085FF0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8085FF2: cyc -= 2; ADDS(r2, r2, 0x7Fu);
L_8085FF4: cyc -= 2; w8(r2 + 0, r1);
L_8085FF6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8085FF8: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8085FFA: cyc -= 2; r0 = ldr16(r1 + 0);
L_8085FFC: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8085FFE: cyc -= 2; ADDS(r3, r3, 0x76u);
L_8086000: cyc -= 2; w16(r3 + 0, r0);
L_8086002: cyc -= 2; r0 = ldr16(r1 + 0);
L_8086004: cyc -= 2; SUBS(r1, r1, 0x2u);
L_8086006: cyc -= 2; w16(r1 + 0, r0);
L_8086008: cyc -= 2; r1 = rd8(r7 + 29);
L_808600A: cyc -= 2; CMP(r1, 0x0u);
L_808600C: cyc -= 2; if (!fz) goto L_8086016;
L_808600E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8086010: cyc -= 2; w8(r7 + 12, r0);
L_8086012: cyc -= 2; w8(r2 + 0, r1);
L_8086014: cyc -= 2; goto L_8086094;
L_8086016: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8086018: cyc -= 2; r1 = ldrsh(r7 + r0);
L_808601A: cyc -= 2; r2 = rd8(r7 + 21);
L_808601C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_808601E: cyc -= 2; r14 = 0x806F022u;
L_8086020: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8086023u; pc = t & ~1u; goto out; }
L_8086022: cyc -= 2; r0 = rd8(r7 + 21);
L_8086024: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8086026: cyc -= 2; r0 ^= r1; NZ(r0);
L_8086028: cyc -= 2; w8(r7 + 21, r0);
L_808602A: cyc -= 2; r6 = 0x80C8888u;
L_808602C: cyc -= 2; r0 = rd8(r7 + 21);
L_808602E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8086030: cyc -= 2; ADDS(r0, r0, r6);
L_8086032: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8086034: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8086036: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8086038: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_808603A: cyc -= 2; r14 = 0x806F03Eu;
L_808603C: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x808603Fu; pc = t & ~1u; goto out; }
L_808603E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8086040: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8086042: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8086044: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8086046: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8086048: cyc -= 2; r14 = 0x806F04Cu;
L_808604A: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x808604Du; pc = t & ~1u; goto out; }
L_808604C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_808604E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8086050: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8086052: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8086054: cyc -= 2; r4 = ldr32(r1 + 0);
L_8086056: cyc -= 2; ADDS(r4, r4, r0);
L_8086058: cyc -= 2; r0 = rd8(r7 + 21);
L_808605A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_808605C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_808605E: cyc -= 2; ADDS(r0, r0, r6);
L_8086060: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8086062: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8086064: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8086066: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8086068: cyc -= 2; r14 = 0x806F06Cu;
L_808606A: cyc -= 2; { u32 t = r14 + 960; r14 = 0x808606Du; pc = t & ~1u; goto out; }
L_808606C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808606E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8086070: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8086072: cyc -= 2; r14 = 0x806F076u;
L_8086074: cyc -= 2; { u32 t = r14 + 974; r14 = 0x8086077u; pc = t & ~1u; goto out; }
L_8086076: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8086078: cyc -= 2; ADDS(r1, r1, 0x84u);
L_808607A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_808607C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_808607E: cyc -= 2; r2 = ldr32(r1 + 0);
L_8086080: cyc -= 2; SUBS(r2, r2, r0);
L_8086082: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8086084: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086086: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8086088: cyc -= 2; r14 = 0x806F08Cu;
L_808608A: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x808608Du; pc = t & ~1u; goto out; }
L_808608C: cyc -= 2; CMP(r0, 0x0u);
L_808608E: cyc -= 2; if (fz) goto L_8086094;
L_8086090: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086092: cyc -= 2; w8(r7 + 12, r0);
L_8086094: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086096u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7187(void)
{
    REGS();
    switch (pc) {
    case 0x808609Cu: goto L_808609C;
    case 0x808609Eu: goto L_808609E;
    case 0x80860A0u: goto L_80860A0;
    case 0x80860A2u: goto L_80860A2;
    case 0x80860A4u: goto L_80860A4;
    case 0x80860A6u: goto L_80860A6;
    case 0x80860A8u: goto L_80860A8;
    case 0x80860AAu: goto L_80860AA;
    case 0x80860ACu: goto L_80860AC;
    default: goto bad;
    }
L_808609C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808609E: cyc -= 2; r2 = 0x811FDFCu;
L_80860A0: cyc -= 2; r1 = rd8(r0 + 11);
L_80860A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80860A4: cyc -= 2; ADDS(r1, r1, r2);
L_80860A6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80860A8: cyc -= 2; r14 = 0x80000ACu;
L_80860AA: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x80860ADu; pc = t & ~1u; goto out; }
L_80860AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80860AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7188(void)
{
    REGS();
    switch (pc) {
    case 0x80860B4u: goto L_80860B4;
    case 0x80860B6u: goto L_80860B6;
    case 0x80860B8u: goto L_80860B8;
    case 0x80860BAu: goto L_80860BA;
    case 0x80860BCu: goto L_80860BC;
    case 0x80860BEu: goto L_80860BE;
    case 0x80860C0u: goto L_80860C0;
    case 0x80860C2u: goto L_80860C2;
    case 0x80860C4u: goto L_80860C4;
    case 0x80860C6u: goto L_80860C6;
    case 0x80860C8u: goto L_80860C8;
    case 0x80860CAu: goto L_80860CA;
    case 0x80860CCu: goto L_80860CC;
    case 0x80860CEu: goto L_80860CE;
    case 0x80860D0u: goto L_80860D0;
    case 0x80860D2u: goto L_80860D2;
    case 0x80860D4u: goto L_80860D4;
    case 0x80860D6u: goto L_80860D6;
    case 0x80860D8u: goto L_80860D8;
    case 0x80860DAu: goto L_80860DA;
    case 0x80860DCu: goto L_80860DC;
    case 0x80860DEu: goto L_80860DE;
    case 0x80860E0u: goto L_80860E0;
    case 0x80860E2u: goto L_80860E2;
    case 0x80860E4u: goto L_80860E4;
    case 0x80860E6u: goto L_80860E6;
    case 0x80860E8u: goto L_80860E8;
    case 0x80860EAu: goto L_80860EA;
    case 0x80860ECu: goto L_80860EC;
    case 0x80860EEu: goto L_80860EE;
    case 0x80860F0u: goto L_80860F0;
    case 0x80860F2u: goto L_80860F2;
    case 0x80860F4u: goto L_80860F4;
    case 0x80860F6u: goto L_80860F6;
    case 0x80860F8u: goto L_80860F8;
    case 0x80860FAu: goto L_80860FA;
    case 0x80860FCu: goto L_80860FC;
    case 0x80860FEu: goto L_80860FE;
    case 0x8086100u: goto L_8086100;
    case 0x8086102u: goto L_8086102;
    case 0x8086104u: goto L_8086104;
    case 0x8086106u: goto L_8086106;
    case 0x8086108u: goto L_8086108;
    case 0x808610Au: goto L_808610A;
    case 0x808610Cu: goto L_808610C;
    case 0x808610Eu: goto L_808610E;
    case 0x8086110u: goto L_8086110;
    case 0x8086112u: goto L_8086112;
    case 0x8086114u: goto L_8086114;
    case 0x8086116u: goto L_8086116;
    case 0x8086118u: goto L_8086118;
    case 0x808611Au: goto L_808611A;
    case 0x808611Cu: goto L_808611C;
    case 0x808611Eu: goto L_808611E;
    case 0x8086120u: goto L_8086120;
    case 0x8086122u: goto L_8086122;
    case 0x8086124u: goto L_8086124;
    case 0x8086126u: goto L_8086126;
    case 0x8086128u: goto L_8086128;
    case 0x808612Au: goto L_808612A;
    case 0x808612Cu: goto L_808612C;
    case 0x808612Eu: goto L_808612E;
    case 0x8086130u: goto L_8086130;
    case 0x8086132u: goto L_8086132;
    case 0x8086134u: goto L_8086134;
    case 0x8086136u: goto L_8086136;
    case 0x8086138u: goto L_8086138;
    case 0x808613Au: goto L_808613A;
    case 0x808613Cu: goto L_808613C;
    case 0x808613Eu: goto L_808613E;
    case 0x8086140u: goto L_8086140;
    case 0x8086142u: goto L_8086142;
    case 0x8086144u: goto L_8086144;
    case 0x8086146u: goto L_8086146;
    case 0x8086148u: goto L_8086148;
    case 0x808614Au: goto L_808614A;
    case 0x808614Cu: goto L_808614C;
    case 0x808614Eu: goto L_808614E;
    case 0x8086150u: goto L_8086150;
    case 0x8086152u: goto L_8086152;
    case 0x8086154u: goto L_8086154;
    case 0x8086156u: goto L_8086156;
    case 0x8086158u: goto L_8086158;
    case 0x808615Au: goto L_808615A;
    case 0x808615Cu: goto L_808615C;
    case 0x808615Eu: goto L_808615E;
    case 0x8086160u: goto L_8086160;
    case 0x8086162u: goto L_8086162;
    case 0x8086164u: goto L_8086164;
    case 0x8086166u: goto L_8086166;
    case 0x8086168u: goto L_8086168;
    case 0x808616Au: goto L_808616A;
    case 0x808616Cu: goto L_808616C;
    case 0x808616Eu: goto L_808616E;
    case 0x8086170u: goto L_8086170;
    case 0x8086172u: goto L_8086172;
    case 0x8086174u: goto L_8086174;
    case 0x8086176u: goto L_8086176;
    case 0x8086178u: goto L_8086178;
    case 0x808617Au: goto L_808617A;
    case 0x808617Cu: goto L_808617C;
    case 0x808617Eu: goto L_808617E;
    case 0x8086180u: goto L_8086180;
    case 0x8086182u: goto L_8086182;
    case 0x8086184u: goto L_8086184;
    case 0x8086186u: goto L_8086186;
    case 0x8086188u: goto L_8086188;
    case 0x808618Au: goto L_808618A;
    case 0x808618Cu: goto L_808618C;
    case 0x808618Eu: goto L_808618E;
    case 0x8086190u: goto L_8086190;
    case 0x8086192u: goto L_8086192;
    case 0x8086194u: goto L_8086194;
    case 0x8086196u: goto L_8086196;
    case 0x8086198u: goto L_8086198;
    case 0x808619Au: goto L_808619A;
    case 0x808619Cu: goto L_808619C;
    default: goto bad;
    }
L_80860B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80860B6: cyc -= 2; r7 = r9;
L_80860B8: cyc -= 2; r6 = r8_;
L_80860BA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80860BC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80860BE: cyc -= 2; r1 = rd8(r6 + 12);
L_80860C0: cyc -= 2; CMP(r1, 0x0u);
L_80860C2: cyc -= 2; if (!fz) goto L_80860DA;
L_80860C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80860C6: cyc -= 2; w8(r6 + 12, r0);
L_80860C8: cyc -= 2; w32(r6 + 104, r1);
L_80860CA: cyc -= 2; r1 = rd8(r6 + 14);
L_80860CC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80860CE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80860D0: cyc -= 2; w8(r0 + 0, r1);
L_80860D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80860D4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80860D6: cyc -= 2; r14 = 0x805D0DAu;
L_80860D8: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x80860DBu; pc = t & ~1u; goto out; }
L_80860DA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80860DC: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80860DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80860E0: cyc -= 2; r14 = 0x804A0E4u;
L_80860E2: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80860E5u; pc = t & ~1u; goto out; }
L_80860E4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80860E6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80860E8: cyc -= 2; r8_ = r0;
L_80860EA: cyc -= 2; r0 = ldr16(r5 + 0);
L_80860EC: cyc -= 2; r1 = 0xFFFFu;
L_80860EE: cyc -= 2; CMP(r0, r1);
L_80860F0: cyc -= 2; if (fz) goto L_8086196;
L_80860F2: cyc -= 2; r9 = r1;
L_80860F4: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80860F6: cyc -= 2; r1 = r8_;
L_80860F8: cyc -= 2; r7 = lsl_r(r7, r1 & 255, &fc); NZ(r7);
L_80860FA: cyc -= 2; r0 = ldr32(r6 + 104);
L_80860FC: cyc -= 2; r0 &= r7; NZ(r0);
L_80860FE: cyc -= 2; CMP(r0, 0x0u);
L_8086100: cyc -= 2; if (!fz) goto L_8086184;
L_8086102: cyc -= 2; r0 = rd8(r5 + 5);
L_8086104: cyc -= 2; r14 = 0x8086108u;
L_8086106: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8086109u; pc = t & ~1u; goto out; }
L_8086108: cyc -= 2; CMP(r0, 0x0u);
L_808610A: cyc -= 2; if (fz) goto L_8086184;
L_808610C: cyc -= 2; r0 = ldr16(r5 + 0);
L_808610E: cyc -= 2; r1 = ldr16(r5 + 2);
L_8086110: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8086112: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8086114: cyc -= 2; r14 = 0x8055118u;
L_8086116: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8086119u; pc = t & ~1u; goto out; }
L_8086118: cyc -= 2; CMP(r0, 0x0u);
L_808611A: cyc -= 2; if (fz) goto L_8086184;
L_808611C: cyc -= 2; r1 = rd8(r5 + 7);
L_808611E: cyc -= 2; r2 = rd8(r5 + 6);
L_8086120: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8086122: cyc -= 2; r14 = 0x80A2126u;
L_8086124: cyc -= 2; { u32 t = r14 + 86; r14 = 0x8086127u; pc = t & ~1u; goto out; }
L_8086126: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086128: cyc -= 2; CMP(r4, 0x0u);
L_808612A: cyc -= 2; if (fz) goto L_8086184;
L_808612C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_808612E: cyc -= 2; r2 = r8_;
L_8086130: cyc -= 2; w8(r0 + 0, r2);
L_8086132: cyc -= 2; r1 = 0x3000BF0u;
L_8086134: cyc -= 2; r0 = ldr16(r5 + 0);
L_8086136: cyc -= 2; r2 = ldr16(r1 + 6);
L_8086138: cyc -= 2; ADDS(r0, r0, r2);
L_808613A: cyc -= 2; ADDS(r0, r0, 0x10u);
L_808613C: cyc -= 2; w16(r4 + 46, r0);
L_808613E: cyc -= 2; r0 = ldr16(r5 + 2);
L_8086140: cyc -= 2; r1 = ldr16(r1 + 8);
L_8086142: cyc -= 2; ADDS(r0, r0, r1);
L_8086144: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8086146: cyc -= 2; w16(r4 + 50, r0);
L_8086148: cyc -= 2; w32(r4 + 80, r6);
L_808614A: cyc -= 2; r1 = ldr16(r5 + 0);
L_808614C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808614E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8086150: cyc -= 2; w16(r0 + 0, r1);
L_8086152: cyc -= 2; r0 = ldr16(r5 + 2);
L_8086154: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086156: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8086158: cyc -= 2; w16(r1 + 0, r0);
L_808615A: cyc -= 2; r1 = rd8(r5 + 4);
L_808615C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808615E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8086160: cyc -= 2; w8(r0 + 0, r1);
L_8086162: cyc -= 2; r0 = rd8(r5 + 5);
L_8086164: cyc -= 2; w8(r4 + 13, r0);
L_8086166: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8086168: cyc -= 2; r14 = 0x801616Cu;
L_808616A: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x808616Du; pc = t & ~1u; goto out; }
L_808616C: cyc -= 2; r0 = ldr32(r6 + 104);
L_808616E: cyc -= 2; r0 |= r7; NZ(r0);
L_8086170: cyc -= 2; w32(r6 + 104, r0);
L_8086172: cyc -= 2; r1 = ldr32(r5 + 8);
L_8086174: cyc -= 2; CMP(r1, 0x0u);
L_8086176: cyc -= 2; if (fz) goto L_8086184;
L_8086178: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808617A: cyc -= 2; r14 = 0x807D17Eu;
L_808617C: cyc -= 2; { u32 t = r14 + 886; r14 = 0x808617Fu; pc = t & ~1u; goto out; }
L_808617E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8086180: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8086182: cyc -= 2; w32(r1 + 0, r0);
L_8086184: cyc -= 2; ADDS(r5, r5, 0xCu);
L_8086186: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086188: cyc -= 2; r8_ = r8_ + r0;
L_808618A: cyc -= 2; r0 = ldr16(r5 + 0);
L_808618C: cyc -= 2; CMP(r0, r9);
L_808618E: cyc -= 2; if (fz) goto L_8086196;
L_8086190: cyc -= 2; r1 = r8_;
L_8086192: cyc -= 2; CMP(r1, 0x1Fu);
L_8086194: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80860F4u; goto out; } goto L_80860F4; }
L_8086196: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8086198: cyc -= 2; r8_ = r3;
L_808619A: cyc -= 2; r9 = r4;
L_808619C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808619Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7189(void)
{
    REGS();
    switch (pc) {
    case 0x80861A8u: goto L_80861A8;
    case 0x80861AAu: goto L_80861AA;
    case 0x80861ACu: goto L_80861AC;
    case 0x80861AEu: goto L_80861AE;
    case 0x80861B0u: goto L_80861B0;
    case 0x80861B2u: goto L_80861B2;
    case 0x80861B4u: goto L_80861B4;
    case 0x80861B6u: goto L_80861B6;
    case 0x80861B8u: goto L_80861B8;
    case 0x80861BAu: goto L_80861BA;
    case 0x80861BCu: goto L_80861BC;
    default: goto bad;
    }
L_80861A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80861AA: cyc -= 2; CMP(r0, 0x0u);
L_80861AC: cyc -= 2; if (fz) goto L_80861BA;
L_80861AE: cyc -= 2; CMP(r0, 0x2u);
L_80861B0: cyc -= 2; if (!fz) goto L_80861BA;
L_80861B2: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80861B4: cyc -= 2; r14 = 0x807C1B8u;
L_80861B6: cyc -= 2; { u32 t = r14 + 1180; r14 = 0x80861B9u; pc = t & ~1u; goto out; }
L_80861B8: cyc -= 2; goto L_80861BC;
L_80861BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80861BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80861BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7190(void)
{
    REGS();
    switch (pc) {
    case 0x80861C0u: goto L_80861C0;
    case 0x80861C2u: goto L_80861C2;
    case 0x80861C4u: goto L_80861C4;
    case 0x80861C6u: goto L_80861C6;
    case 0x80861C8u: goto L_80861C8;
    case 0x80861CAu: goto L_80861CA;
    case 0x80861CCu: goto L_80861CC;
    case 0x80861CEu: goto L_80861CE;
    case 0x80861D0u: goto L_80861D0;
    case 0x80861D2u: goto L_80861D2;
    case 0x80861D4u: goto L_80861D4;
    case 0x80861D6u: goto L_80861D6;
    case 0x80861D8u: goto L_80861D8;
    case 0x80861DAu: goto L_80861DA;
    case 0x80861DCu: goto L_80861DC;
    case 0x80861DEu: goto L_80861DE;
    case 0x80861E0u: goto L_80861E0;
    case 0x80861E2u: goto L_80861E2;
    case 0x80861E4u: goto L_80861E4;
    case 0x80861E6u: goto L_80861E6;
    case 0x80861E8u: goto L_80861E8;
    case 0x80861EAu: goto L_80861EA;
    case 0x80861ECu: goto L_80861EC;
    case 0x80861EEu: goto L_80861EE;
    case 0x80861F0u: goto L_80861F0;
    case 0x80861F2u: goto L_80861F2;
    case 0x80861F4u: goto L_80861F4;
    case 0x80861F6u: goto L_80861F6;
    default: goto bad;
    }
L_80861C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80861C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80861C4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80861C6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80861C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80861CA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80861CC: cyc -= 2; r1 = ldr16(r1 + 0);
L_80861CE: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80861D0: cyc -= 2; r3 = 0x20u; NZ(r3);
L_80861D2: cyc -= 2; r14 = 0x80551D6u;
L_80861D4: cyc -= 2; { u32 t = r14 + 3190; r14 = 0x80861D7u; pc = t & ~1u; goto out; }
L_80861D6: cyc -= 2; CMP(r0, 0x0u);
L_80861D8: cyc -= 2; if (!fz) goto L_80861F0;
L_80861DA: cyc -= 2; r2 = ldr32(r4 + 80);
L_80861DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80861DE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80861E0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80861E2: cyc -= 2; r0 = rd8(r0 + 0);
L_80861E4: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_80861E6: cyc -= 2; r0 = ldr32(r2 + 104);
L_80861E8: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80861EA: cyc -= 2; w32(r2 + 104, r0);
L_80861EC: cyc -= 2; r14 = 0x805E1F0u;
L_80861EE: cyc -= 2; { u32 t = r14 + 24; r14 = 0x80861F1u; pc = t & ~1u; goto out; }
L_80861F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80861F2: cyc -= 2; r14 = 0x80861F6u;
L_80861F4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80861F7u; pc = t & ~1u; goto out; }
L_80861F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80861F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7191(void)
{
    REGS();
    switch (pc) {
    case 0x80861F8u: goto L_80861F8;
    case 0x80861FAu: goto L_80861FA;
    case 0x80861FCu: goto L_80861FC;
    case 0x80861FEu: goto L_80861FE;
    case 0x8086200u: goto L_8086200;
    case 0x8086202u: goto L_8086202;
    case 0x8086204u: goto L_8086204;
    case 0x8086206u: goto L_8086206;
    case 0x8086208u: goto L_8086208;
    case 0x808620Au: goto L_808620A;
    case 0x808620Cu: goto L_808620C;
    case 0x808620Eu: goto L_808620E;
    case 0x8086210u: goto L_8086210;
    case 0x8086212u: goto L_8086212;
    case 0x8086214u: goto L_8086214;
    case 0x8086216u: goto L_8086216;
    case 0x8086218u: goto L_8086218;
    case 0x808621Au: goto L_808621A;
    case 0x808621Cu: goto L_808621C;
    case 0x808621Eu: goto L_808621E;
    case 0x8086220u: goto L_8086220;
    case 0x8086222u: goto L_8086222;
    case 0x8086224u: goto L_8086224;
    case 0x8086226u: goto L_8086226;
    case 0x8086228u: goto L_8086228;
    case 0x808622Au: goto L_808622A;
    case 0x808622Cu: goto L_808622C;
    case 0x808622Eu: goto L_808622E;
    case 0x8086230u: goto L_8086230;
    case 0x8086232u: goto L_8086232;
    case 0x8086234u: goto L_8086234;
    case 0x8086236u: goto L_8086236;
    case 0x8086238u: goto L_8086238;
    case 0x808623Au: goto L_808623A;
    case 0x808623Cu: goto L_808623C;
    default: goto bad;
    }
L_80861F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80861FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80861FC: cyc -= 2; r4 = rd8(r5 + 12);
L_80861FE: cyc -= 2; CMP(r4, 0x0u);
L_8086200: cyc -= 2; if (fz) goto L_8086208;
L_8086202: cyc -= 2; CMP(r4, 0x1u);
L_8086204: cyc -= 2; if (fz) { pc = 0x8086244u; goto out; }
L_8086206: cyc -= 2; { pc = 0x8086268u; goto out; }
L_8086208: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808620A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808620C: cyc -= 2; w8(r5 + 12, r0);
L_808620E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8086210: cyc -= 2; w8(r5 + 14, r0);
L_8086212: cyc -= 2; r1 = rd8(r5 + 24);
L_8086214: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8086216: cyc -= 2; r0 &= r1; NZ(r0);
L_8086218: cyc -= 2; r0 |= r2; NZ(r0);
L_808621A: cyc -= 2; w8(r5 + 24, r0);
L_808621C: cyc -= 2; w8(r5 + 30, r4);
L_808621E: cyc -= 2; r0 = 0x811FDF4u;
L_8086220: cyc -= 2; w32(r5 + 72, r0);
L_8086222: cyc -= 2; r1 = rd8(r5 + 13);
L_8086224: cyc -= 2; CMP(r1, 0x1u);
L_8086226: cyc -= 2; if (!fz) goto L_808622E;
L_8086228: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808622A: cyc -= 2; w8(r5 + 12, r0);
L_808622C: cyc -= 2; w8(r5 + 30, r1);
L_808622E: cyc -= 2; r1 = rd8(r5 + 16);
L_8086230: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8086232: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8086234: cyc -= 2; r0 &= r1; NZ(r0);
L_8086236: cyc -= 2; CMP(r0, 0x0u);
L_8086238: cyc -= 2; if (fz) { pc = 0x8086286u; goto out; }
L_808623A: cyc -= 2; w8(r5 + 12, r2);
L_808623C: cyc -= 2; { pc = 0x8086268u; goto out; }
    pc = 0x808623Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7192(void)
{
    REGS();
    switch (pc) {
    case 0x8086244u: goto L_8086244;
    case 0x8086246u: goto L_8086246;
    case 0x8086248u: goto L_8086248;
    case 0x808624Au: goto L_808624A;
    case 0x808624Cu: goto L_808624C;
    case 0x808624Eu: goto L_808624E;
    case 0x8086250u: goto L_8086250;
    case 0x8086252u: goto L_8086252;
    case 0x8086254u: goto L_8086254;
    case 0x8086256u: goto L_8086256;
    case 0x8086258u: goto L_8086258;
    case 0x808625Au: goto L_808625A;
    case 0x808625Cu: goto L_808625C;
    case 0x808625Eu: goto L_808625E;
    case 0x8086260u: goto L_8086260;
    case 0x8086262u: goto L_8086262;
    case 0x8086264u: goto L_8086264;
    case 0x8086266u: goto L_8086266;
    case 0x8086268u: goto L_8086268;
    case 0x808626Au: goto L_808626A;
    case 0x808626Cu: goto L_808626C;
    case 0x808626Eu: goto L_808626E;
    case 0x8086270u: goto L_8086270;
    case 0x8086272u: goto L_8086272;
    case 0x8086274u: goto L_8086274;
    case 0x8086276u: goto L_8086276;
    case 0x8086278u: goto L_8086278;
    case 0x808627Au: goto L_808627A;
    case 0x808627Cu: goto L_808627C;
    case 0x808627Eu: goto L_808627E;
    case 0x8086280u: goto L_8086280;
    case 0x8086282u: goto L_8086282;
    case 0x8086284u: goto L_8086284;
    case 0x8086286u: goto L_8086286;
    default: goto bad;
    }
L_8086244: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8086246: cyc -= 2; r14 = 0x808624Au;
L_8086248: cyc -= 2; { u32 t = r14 + 230; r14 = 0x808624Bu; pc = t & ~1u; goto out; }
L_808624A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_808624C: cyc -= 2; CMP(r0, 0x0u);
L_808624E: cyc -= 2; if (!fz) goto L_8086268;
L_8086250: cyc -= 2; r0 = rd8(r5 + 12);
L_8086252: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8086254: cyc -= 2; w8(r5 + 12, r0);
L_8086256: cyc -= 2; w8(r5 + 30, r4);
L_8086258: cyc -= 2; r0 = 0x10u; NZ(r0);
L_808625A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808625C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_808625E: cyc -= 2; r14 = 0x8078262u;
L_8086260: cyc -= 2; { u32 t = r14 + 650; r14 = 0x8086263u; pc = t & ~1u; goto out; }
L_8086262: cyc -= 2; r0 = 0x111u;
L_8086264: cyc -= 2; r14 = 0x80A2268u;
L_8086266: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8086269u; pc = t & ~1u; goto out; }
L_8086268: cyc -= 2; r1 = rd8(r5 + 16);
L_808626A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_808626C: cyc -= 2; r0 &= r1; NZ(r0);
L_808626E: cyc -= 2; CMP(r0, 0x0u);
L_8086270: cyc -= 2; if (fz) goto L_8086286;
L_8086272: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8086274: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8086276: cyc -= 2; r1 = ldr32(r4 + 0);
L_8086278: cyc -= 2; ADDS(r0, r5, 0x0u);
L_808627A: cyc -= 2; r14 = 0x807D27Eu;
L_808627C: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x808627Fu; pc = t & ~1u; goto out; }
L_808627E: cyc -= 2; r1 = ldr32(r4 + 0);
L_8086280: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8086282: cyc -= 2; r14 = 0x8086286u;
L_8086284: cyc -= 2; { u32 t = r14 + 66; r14 = 0x8086287u; pc = t & ~1u; goto out; }
L_8086286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7193(void)
{
    REGS();
    switch (pc) {
    case 0x808628Cu: goto L_808628C;
    case 0x808628Eu: goto L_808628E;
    case 0x8086290u: goto L_8086290;
    case 0x8086292u: goto L_8086292;
    case 0x8086294u: goto L_8086294;
    case 0x8086296u: goto L_8086296;
    case 0x8086298u: goto L_8086298;
    case 0x808629Au: goto L_808629A;
    case 0x808629Cu: goto L_808629C;
    case 0x808629Eu: goto L_808629E;
    case 0x80862A0u: goto L_80862A0;
    case 0x80862A2u: goto L_80862A2;
    case 0x80862A4u: goto L_80862A4;
    case 0x80862A6u: goto L_80862A6;
    case 0x80862A8u: goto L_80862A8;
    case 0x80862AAu: goto L_80862AA;
    case 0x80862ACu: goto L_80862AC;
    case 0x80862AEu: goto L_80862AE;
    case 0x80862B0u: goto L_80862B0;
    case 0x80862B2u: goto L_80862B2;
    case 0x80862B4u: goto L_80862B4;
    case 0x80862B6u: goto L_80862B6;
    case 0x80862B8u: goto L_80862B8;
    case 0x80862BAu: goto L_80862BA;
    case 0x80862BCu: goto L_80862BC;
    case 0x80862BEu: goto L_80862BE;
    case 0x80862C0u: goto L_80862C0;
    case 0x80862C2u: goto L_80862C2;
    default: goto bad;
    }
L_808628C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_808628E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8086290: cyc -= 2; r0 = rd8(r5 + 12);
L_8086292: cyc -= 2; CMP(r0, 0x0u);
L_8086294: cyc -= 2; if (!fz) goto L_80862AE;
L_8086296: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8086298: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808629A: cyc -= 2; w8(r5 + 12, r0);
L_808629C: cyc -= 2; r1 = rd8(r5 + 24);
L_808629E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80862A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80862A2: cyc -= 2; r0 |= r2; NZ(r0);
L_80862A4: cyc -= 2; w8(r5 + 24, r0);
L_80862A6: cyc -= 2; r0 = 0x811FDF4u;
L_80862A8: cyc -= 2; w32(r5 + 72, r0);
L_80862AA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80862AC: cyc -= 2; w8(r5 + 14, r0);
L_80862AE: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80862B0: cyc -= 2; ADDS(r4, r4, 0x84u);
L_80862B2: cyc -= 2; r1 = ldr32(r4 + 0);
L_80862B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80862B6: cyc -= 2; r14 = 0x807D2BAu;
L_80862B8: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80862BBu; pc = t & ~1u; goto out; }
L_80862BA: cyc -= 2; r1 = ldr32(r4 + 0);
L_80862BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80862BE: cyc -= 2; r14 = 0x80862C2u;
L_80862C0: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80862C3u; pc = t & ~1u; goto out; }
L_80862C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80862C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7194(void)
{
    REGS();
    switch (pc) {
    case 0x80862C8u: goto L_80862C8;
    case 0x80862CAu: goto L_80862CA;
    case 0x80862CCu: goto L_80862CC;
    case 0x80862CEu: goto L_80862CE;
    case 0x80862D0u: goto L_80862D0;
    case 0x80862D2u: goto L_80862D2;
    case 0x80862D4u: goto L_80862D4;
    case 0x80862D6u: goto L_80862D6;
    case 0x80862D8u: goto L_80862D8;
    case 0x80862DAu: goto L_80862DA;
    case 0x80862DCu: goto L_80862DC;
    case 0x80862DEu: goto L_80862DE;
    case 0x80862E0u: goto L_80862E0;
    case 0x80862E2u: goto L_80862E2;
    case 0x80862E4u: goto L_80862E4;
    case 0x80862E6u: goto L_80862E6;
    case 0x80862E8u: goto L_80862E8;
    case 0x80862EAu: goto L_80862EA;
    case 0x80862ECu: goto L_80862EC;
    case 0x80862EEu: goto L_80862EE;
    case 0x80862F0u: goto L_80862F0;
    case 0x80862F2u: goto L_80862F2;
    case 0x80862F4u: goto L_80862F4;
    case 0x80862F6u: goto L_80862F6;
    case 0x80862F8u: goto L_80862F8;
    case 0x80862FAu: goto L_80862FA;
    case 0x80862FCu: goto L_80862FC;
    case 0x80862FEu: goto L_80862FE;
    case 0x8086300u: goto L_8086300;
    case 0x8086302u: goto L_8086302;
    case 0x8086304u: goto L_8086304;
    case 0x8086306u: goto L_8086306;
    default: goto bad;
    }
L_80862C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80862CA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80862CC: cyc -= 2; r2 = ldr32(r1 + 8);
L_80862CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80862D0: cyc -= 2; w32(r1 + 8, r0);
L_80862D2: cyc -= 2; CMP(r2, 0x0u);
L_80862D4: cyc -= 2; if (fz) goto L_80862FA;
L_80862D6: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80862D8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80862DA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80862DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80862DE: cyc -= 2; r0 = ~r2; NZ(r0);
L_80862E0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80862E2: cyc -= 2; r0 &= r2; NZ(r0);
L_80862E4: cyc -= 2; r2 ^= r0; NZ(r2);
L_80862E6: cyc -= 2; CMP(r0, 0x80u);
L_80862E8: cyc -= 2; if (fz) goto L_80862F0;
L_80862EA: cyc -= 2; CMP(r0, r5);
L_80862EC: cyc -= 2; if (fz) goto L_80862F4;
L_80862EE: cyc -= 2; goto L_80862F6;
L_80862F0: cyc -= 2; w8(r3 + 30, r4);
L_80862F2: cyc -= 2; goto L_80862F6;
L_80862F4: cyc -= 2; w8(r3 + 30, r1);
L_80862F6: cyc -= 2; CMP(r2, 0x0u);
L_80862F8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80862DEu; goto out; } goto L_80862DE; }
L_80862FA: cyc -= 2; r0 = rd8(r3 + 30);
L_80862FC: cyc -= 2; CMP(r0, 0x0u);
L_80862FE: cyc -= 2; if (!fz) goto L_8086306;
L_8086300: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8086302: cyc -= 2; r14 = 0x8004306u;
L_8086304: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8086307u; pc = t & ~1u; goto out; }
L_8086306: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7195(void)
{
    REGS();
    switch (pc) {
    case 0x8086308u: goto L_8086308;
    case 0x808630Au: goto L_808630A;
    case 0x808630Cu: goto L_808630C;
    case 0x808630Eu: goto L_808630E;
    case 0x8086310u: goto L_8086310;
    case 0x8086312u: goto L_8086312;
    case 0x8086314u: goto L_8086314;
    case 0x8086316u: goto L_8086316;
    case 0x8086318u: goto L_8086318;
    case 0x808631Au: goto L_808631A;
    case 0x808631Cu: goto L_808631C;
    case 0x808631Eu: goto L_808631E;
    case 0x8086320u: goto L_8086320;
    case 0x8086322u: goto L_8086322;
    case 0x8086324u: goto L_8086324;
    case 0x8086326u: goto L_8086326;
    case 0x8086328u: goto L_8086328;
    case 0x808632Au: goto L_808632A;
    case 0x808632Cu: goto L_808632C;
    default: goto bad;
    }
L_8086308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_808630A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_808630C: cyc -= 2; r1 = rd8(r2 + 16);
L_808630E: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_8086310: cyc -= 2; r0 &= r1; NZ(r0);
L_8086312: cyc -= 2; w8(r2 + 16, r0);
L_8086314: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8086316: cyc -= 2; w8(r2 + 11, r0);
L_8086318: cyc -= 2; r0 = rd8(r2 + 30);
L_808631A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_808631C: cyc -= 2; CMP(r0, 0x0u);
L_808631E: cyc -= 2; if (!fz) goto L_8086322;
L_8086320: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8086322: cyc -= 2; w8(r2 + 12, r1);
L_8086324: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8086326: cyc -= 2; w8(r2 + 13, r0);
L_8086328: cyc -= 2; r0 = 0x8u; NZ(r0);
L_808632A: cyc -= 2; w8(r2 + 14, r0);
L_808632C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808632Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7196(void)
{
    REGS();
    switch (pc) {
    case 0x8086330u: goto L_8086330;
    case 0x8086332u: goto L_8086332;
    case 0x8086334u: goto L_8086334;
    case 0x8086336u: goto L_8086336;
    case 0x8086338u: goto L_8086338;
    case 0x808633Au: goto L_808633A;
    case 0x808633Cu: goto L_808633C;
    case 0x808633Eu: goto L_808633E;
    case 0x8086340u: goto L_8086340;
    case 0x8086342u: goto L_8086342;
    case 0x8086344u: goto L_8086344;
    case 0x8086346u: goto L_8086346;
    case 0x8086348u: goto L_8086348;
    case 0x808634Au: goto L_808634A;
    case 0x808634Cu: goto L_808634C;
    case 0x808634Eu: goto L_808634E;
    case 0x8086350u: goto L_8086350;
    case 0x8086352u: goto L_8086352;
    case 0x8086354u: goto L_8086354;
    case 0x8086356u: goto L_8086356;
    case 0x8086358u: goto L_8086358;
    case 0x808635Au: goto L_808635A;
    case 0x808635Cu: goto L_808635C;
    case 0x808635Eu: goto L_808635E;
    case 0x8086360u: goto L_8086360;
    case 0x8086362u: goto L_8086362;
    case 0x8086364u: goto L_8086364;
    case 0x8086366u: goto L_8086366;
    case 0x8086368u: goto L_8086368;
    case 0x808636Au: goto L_808636A;
    case 0x808636Cu: goto L_808636C;
    default: goto bad;
    }
L_8086330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8086332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8086334: cyc -= 2; r14 = 0x8004338u;
L_8086336: cyc -= 2; { u32 t = r14 + 444; r14 = 0x8086339u; pc = t & ~1u; goto out; }
L_8086338: cyc -= 2; CMP(r0, 0x0u);
L_808633A: cyc -= 2; if (fz) { pc = 0x8086378u; goto out; }
L_808633C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808633E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8086340: cyc -= 2; r2 = 0x14u; NZ(r2);
L_8086342: cyc -= 2; r14 = 0x806E346u;
L_8086344: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8086347u; pc = t & ~1u; goto out; }
L_8086346: cyc -= 2; CMP(r0, 0x0u);
L_8086348: cyc -= 2; if (fn != fv) { pc = 0x808637Cu; goto out; }
L_808634A: cyc -= 2; r0 = 0x3001160u;
L_808634C: cyc -= 2; r0 = rd8(r0 + 20);
L_808634E: cyc -= 2; CMP(r0, 0x0u);
L_8086350: cyc -= 2; if (!fz) { pc = 0x808637Cu; goto out; }
L_8086352: cyc -= 2; r2 = 0x3003F80u;
L_8086354: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8086356: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8086358: cyc -= 2; r1 = ldr16(r0 + 0);
L_808635A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808635C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808635E: cyc -= 2; CMP(r1, r0);
L_8086360: cyc -= 2; if (!fz) { pc = 0x808637Cu; goto out; }
L_8086362: cyc -= 2; r0 = rd8(r2 + 2);
L_8086364: cyc -= 2; CMP(r0, 0x0u);
L_8086366: cyc -= 2; if (!fz) { pc = 0x808637Cu; goto out; }
L_8086368: cyc -= 2; r0 = rd8(r4 + 14);
L_808636A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_808636C: cyc -= 2; { pc = 0x808637Au; goto out; }
    pc = 0x808636Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

