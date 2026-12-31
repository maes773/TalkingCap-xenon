#include "rec.h"

void eu_rec_533(void)
{
    REGS();
    switch (pc) {
    case 0x801F83Cu: goto L_801F83C;
    case 0x801F844u: goto L_801F844;
    case 0x801F858u: goto L_801F858;
    default: goto bad;
    }
L_801F83C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003844u;
cyc -= 2; { u32 t = r14 + 2760; r14 = 0x801F845u; pc = t & ~1u; goto out; }
L_801F844: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F87C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F858u;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x801F859u; pc = t & ~1u; goto out; }
L_801F858: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_801F87C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_534(void)
{
    REGS();
    switch (pc) {
    case 0x801F880u: goto L_801F880;
    case 0x801F888u: goto L_801F888;
    case 0x801F89Cu: goto L_801F89C;
    case 0x801F8B8u: goto L_801F8B8;
    default: goto bad;
    }
L_801F880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003888u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x801F889u; pc = t & ~1u; goto out; }
L_801F888: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F894;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_801F8B8;
L_801F894: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r14 = 0x804989Cu;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x801F89Du; pc = t & ~1u; goto out; }
L_801F89C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801F8B8;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xEEu);
cyc -= 2; r14 = 0x80038B8u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x801F8B9u; pc = t & ~1u; goto out; }
L_801F8B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F8BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_535(void)
{
    REGS();
    switch (pc) {
    case 0x801F8BCu: goto L_801F8BC;
    case 0x801F8C4u: goto L_801F8C4;
    case 0x801F8CEu: goto L_801F8CE;
    case 0x801F8D0u: goto L_801F8D0;
    case 0x801F8D8u: goto L_801F8D8;
    case 0x801F8DCu: goto L_801F8DC;
    case 0x801F8E2u: goto L_801F8E2;
    case 0x801F8E4u: goto L_801F8E4;
    case 0x801F8EAu: goto L_801F8EA;
    case 0x801F8ECu: goto L_801F8EC;
    case 0x801F8EEu: goto L_801F8EE;
    case 0x801F8F0u: goto L_801F8F0;
    case 0x801F8F2u: goto L_801F8F2;
    case 0x801F8F4u: goto L_801F8F4;
    case 0x801F8F6u: goto L_801F8F6;
    case 0x801F8F8u: goto L_801F8F8;
    case 0x801F8FAu: goto L_801F8FA;
    case 0x801F8FCu: goto L_801F8FC;
    case 0x801F900u: goto L_801F900;
    case 0x801F904u: goto L_801F904;
    case 0x801F908u: goto L_801F908;
    case 0x801F912u: goto L_801F912;
    default: goto bad;
    }
L_801F8BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801F8C4u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x801F8C5u; pc = t & ~1u; goto out; }
L_801F8C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F8D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F8CEu;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x801F8CFu; pc = t & ~1u; goto out; }
L_801F8CE: cyc -= 2; { pc = 0x801F934u; goto out; }
L_801F8D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80498D8u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x801F8D9u; pc = t & ~1u; goto out; }
L_801F8D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F8E4;
L_801F8DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E8E2u;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x801F8E3u; pc = t & ~1u; goto out; }
L_801F8E2: cyc -= 2; { pc = 0x801F934u; goto out; }
L_801F8E4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_801F8EA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_801F8EC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801F8EE: cyc -= 2; r5 &= r1; NZ(r5);
L_801F8F0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801F8F2: cyc -= 2; r5 &= r0; NZ(r5);
L_801F8F4: cyc -= 2; CMP(r5, 0x0u);
L_801F8F6: cyc -= 2; if (!fz) { pc = 0x801F918u; goto out; }
L_801F8F8: cyc -= 2; r0 = 0x20000B0u;
L_801F8FA: cyc -= 2; r1 = ldr32(r0 + 0);
L_801F8FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x38u; NZ(r2);
L_801F900: cyc -= 2; r14 = 0x8049904u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x801F905u; pc = t & ~1u; goto out; }
L_801F904: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801F918u; goto out; }
L_801F908: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F912u;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x801F913u; pc = t & ~1u; goto out; }
L_801F912: cyc -= 2; { pc = 0x801F934u; goto out; }
    pc = 0x801F914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_536(void)
{
    REGS();
    switch (pc) {
    case 0x801F918u: goto L_801F918;
    case 0x801F926u: goto L_801F926;
    case 0x801F92Eu: goto L_801F92E;
    case 0x801F934u: goto L_801F934;
    default: goto bad;
    }
L_801F918: cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (!fz) goto L_801F928;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003926u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x801F927u; pc = t & ~1u; goto out; }
L_801F926: cyc -= 2; w8(r4 + 21, r0);
L_801F928: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD92Eu;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x801F92Fu; pc = t & ~1u; goto out; }
L_801F92E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003934u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x801F935u; pc = t & ~1u; goto out; }
L_801F934: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_537(void)
{
    REGS();
    switch (pc) {
    case 0x801F93Cu: goto L_801F93C;
    case 0x801F94Eu: goto L_801F94E;
    case 0x801F962u: goto L_801F962;
    case 0x801F968u: goto L_801F968;
    case 0x801F972u: goto L_801F972;
    case 0x801F976u: goto L_801F976;
    case 0x801F97Cu: goto L_801F97C;
    default: goto bad;
    }
L_801F93C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801F984u; goto out; }
L_801F94E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F962;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x8003962u;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x801F963u; pc = t & ~1u; goto out; }
L_801F962: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD968u;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x801F969u; pc = t & ~1u; goto out; }
L_801F968: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003972u;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x801F973u; pc = t & ~1u; goto out; }
L_801F972: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801F98Au; goto out; }
L_801F976: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800397Cu;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x801F97Du; pc = t & ~1u; goto out; }
L_801F97C: cyc -= 2; { pc = 0x801F98Au; goto out; }
    pc = 0x801F97Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_538(void)
{
    REGS();
    switch (pc) {
    case 0x801F984u: goto L_801F984;
    case 0x801F98Au: goto L_801F98A;
    case 0x801F99Eu: goto L_801F99E;
    case 0x801F9A8u: goto L_801F9A8;
    case 0x801F9BEu: goto L_801F9BE;
    default: goto bad;
    }
L_801F984: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800398Au;
cyc -= 2; { u32 t = r14 + 2434; r14 = 0x801F98Bu; pc = t & ~1u; goto out; }
L_801F98A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F9BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F99Eu;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x801F99Fu; pc = t & ~1u; goto out; }
L_801F99E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801F9AA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F9A8u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x801F9A9u; pc = t & ~1u; goto out; }
L_801F9A8: cyc -= 2; goto L_801F9BE;
L_801F9AA: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80039BEu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x801F9BFu; pc = t & ~1u; goto out; }
L_801F9BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801F9C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_539(void)
{
    REGS();
    switch (pc) {
    case 0x801F9C0u: goto L_801F9C0;
    case 0x801F9DAu: goto L_801F9DA;
    case 0x801F9DCu: goto L_801F9DC;
    case 0x801F9E4u: goto L_801F9E4;
    case 0x801F9E8u: goto L_801F9E8;
    case 0x801F9EAu: goto L_801F9EA;
    case 0x801F9ECu: goto L_801F9EC;
    case 0x801F9EEu: goto L_801F9EE;
    case 0x801F9F0u: goto L_801F9F0;
    case 0x801F9F2u: goto L_801F9F2;
    case 0x801F9F4u: goto L_801F9F4;
    case 0x801F9F6u: goto L_801F9F6;
    case 0x801F9F8u: goto L_801F9F8;
    case 0x801F9FAu: goto L_801F9FA;
    case 0x801F9FCu: goto L_801F9FC;
    case 0x801FA00u: goto L_801FA00;
    case 0x801FA02u: goto L_801FA02;
    case 0x801FA04u: goto L_801FA04;
    case 0x801FA0Cu: goto L_801FA0C;
    case 0x801FA10u: goto L_801FA10;
    case 0x801FA28u: goto L_801FA28;
    default: goto bad;
    }
L_801F9C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801F9D4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_801F9D4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80039DAu;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x801F9DBu; pc = t & ~1u; goto out; }
L_801F9DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801F9DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039E4u;
cyc -= 2; { u32 t = r14 + 2344; r14 = 0x801F9E5u; pc = t & ~1u; goto out; }
L_801F9E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801F9E8: cyc -= 2; r1 = rd8(r0 + 0);
L_801F9EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801F9EC: cyc -= 2; r0 &= r1; NZ(r0);
L_801F9EE: cyc -= 2; CMP(r0, 0x0u);
L_801F9F0: cyc -= 2; if (fz) goto L_801FA28;
L_801F9F2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_801F9F4: cyc -= 2; w8(r4 + 12, r0);
L_801F9F6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_801F9F8: cyc -= 2; w8(r4 + 15, r0);
L_801F9FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801F9FC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049A02u;
L_801FA00: cyc -= 2; { u32 t = r14 + 670; r14 = 0x801FA03u; pc = t & ~1u; goto out; }
L_801FA02: cyc -= 2; w8(r4 + 21, r0);
L_801FA04: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
L_801FA0C: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_801FA10: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003A28u;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x801FA29u; pc = t & ~1u; goto out; }
L_801FA28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FA2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_540(void)
{
    REGS();
    switch (pc) {
    case 0x801FA2Cu: goto L_801FA2C;
    case 0x801FA34u: goto L_801FA34;
    case 0x801FA40u: goto L_801FA40;
    case 0x801FA48u: goto L_801FA48;
    case 0x801FA4Eu: goto L_801FA4E;
    case 0x801FA58u: goto L_801FA58;
    case 0x801FA68u: goto L_801FA68;
    case 0x801FA70u: goto L_801FA70;
    default: goto bad;
    }
L_801FA2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801FA34u;
cyc -= 2; { u32 t = r14 + 408; r14 = 0x801FA35u; pc = t & ~1u; goto out; }
L_801FA34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FA50;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049A40u;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x801FA41u; pc = t & ~1u; goto out; }
L_801FA40: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADA48u;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x801FA49u; pc = t & ~1u; goto out; }
L_801FA48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A4Eu;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x801FA4Fu; pc = t & ~1u; goto out; }
L_801FA4E: cyc -= 2; goto L_801FA70;
L_801FA50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049A58u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x801FA59u; pc = t & ~1u; goto out; }
L_801FA58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FA6A;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003A68u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x801FA69u; pc = t & ~1u; goto out; }
L_801FA68: cyc -= 2; goto L_801FA70;
L_801FA6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801FA70u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x801FA71u; pc = t & ~1u; goto out; }
L_801FA70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FA72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_541(void)
{
    REGS();
    switch (pc) {
    case 0x801FA74u: goto L_801FA74;
    case 0x801FA7Cu: goto L_801FA7C;
    case 0x801FA9Eu: goto L_801FA9E;
    case 0x801FAA4u: goto L_801FAA4;
    default: goto bad;
    }
L_801FA74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A7Cu;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x801FA7Du; pc = t & ~1u; goto out; }
L_801FA7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FAA4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003A9Eu;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x801FA9Fu; pc = t & ~1u; goto out; }
L_801FA9E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AA4u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x801FAA5u; pc = t & ~1u; goto out; }
L_801FAA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FAA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_542(void)
{
    REGS();
    switch (pc) {
    case 0x801FAA8u: goto L_801FAA8;
    case 0x801FAB4u: goto L_801FAB4;
    case 0x801FABAu: goto L_801FABA;
    case 0x801FACEu: goto L_801FACE;
    case 0x801FAD8u: goto L_801FAD8;
    default: goto bad;
    }
L_801FAA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003AB4u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x801FAB5u; pc = t & ~1u; goto out; }
L_801FAB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ABAu;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x801FABBu; pc = t & ~1u; goto out; }
L_801FABA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FAD8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801FACEu;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x801FACFu; pc = t & ~1u; goto out; }
L_801FACE: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AD8u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x801FAD9u; pc = t & ~1u; goto out; }
L_801FAD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_543(void)
{
    REGS();
    switch (pc) {
    case 0x801FADCu: goto L_801FADC;
    case 0x801FAF0u: goto L_801FAF0;
    default: goto bad;
    }
L_801FADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003AF0u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x801FAF1u; pc = t & ~1u; goto out; }
L_801FAF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FAF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_544(void)
{
    REGS();
    switch (pc) {
    case 0x801FAF4u: goto L_801FAF4;
    case 0x801FAF6u: goto L_801FAF6;
    case 0x801FAF8u: goto L_801FAF8;
    case 0x801FAFAu: goto L_801FAFA;
    case 0x801FAFCu: goto L_801FAFC;
    case 0x801FB00u: goto L_801FB00;
    case 0x801FB04u: goto L_801FB04;
    case 0x801FB0Cu: goto L_801FB0C;
    default: goto bad;
    }
L_801FAF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801FAF6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801FAF8: cyc -= 2; w8(r0 + 12, r1);
L_801FAFA: cyc -= 2; r2 = rd8(r0 + 24);
L_801FAFC: cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r1 &= r2; NZ(r1);
L_801FB00: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
L_801FB04: cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003B0Cu;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x801FB0Du; pc = t & ~1u; goto out; }
L_801FB0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_545(void)
{
    REGS();
    switch (pc) {
    case 0x801FB10u: goto L_801FB10;
    case 0x801FB24u: goto L_801FB24;
    case 0x801FB2Eu: goto L_801FB2E;
    case 0x801FB30u: goto L_801FB30;
    case 0x801FB54u: goto L_801FB54;
    default: goto bad;
    }
L_801FB10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049B24u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x801FB25u; pc = t & ~1u; goto out; }
L_801FB24: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003B2Eu;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x801FB2Fu; pc = t & ~1u; goto out; }
L_801FB2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801FB30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 104);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_801FB5E;
cyc -= 2; r2 = 0x80C99DCu;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x806EB54u;
cyc -= 2; { u32 t = r14 + 2428; r14 = 0x801FB55u; pc = t & ~1u; goto out; }
L_801FB54: cyc -= 2; r1 = ldr32(r4 + 104);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_801FB5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FB60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_546(void)
{
    REGS();
    switch (pc) {
    case 0x801FB64u: goto L_801FB64;
    case 0x801FBC4u: goto L_801FBC4;
    default: goto bad;
    }
L_801FB64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_801FB84;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_801FB78;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FB7E;
cyc -= 2; goto L_801FBC4;
L_801FB78: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_801FBB2;
cyc -= 2; goto L_801FBC4;
L_801FB7E: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_801FBC4;
L_801FB84: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_801FBC4;
L_801FBB2: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049BC4u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x801FBC5u; pc = t & ~1u; goto out; }
L_801FBC4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FBCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_547(void)
{
    REGS();
    switch (pc) {
    case 0x801FBCCu: goto L_801FBCC;
    case 0x801FBD2u: goto L_801FBD2;
    default: goto bad;
    }
L_801FBCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x7FFFBD2u;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x801FBD3u; pc = t & ~1u; goto out; }
L_801FBD2: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_801FBDA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_801FBDC;
L_801FBDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FBDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FBDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_548(void)
{
    REGS();
    switch (pc) {
    case 0x801FBE0u: goto L_801FBE0;
    case 0x801FBECu: goto L_801FBEC;
    case 0x801FBEEu: goto L_801FBEE;
    case 0x801FBF0u: goto L_801FBF0;
    case 0x801FBF2u: goto L_801FBF2;
    case 0x801FBF4u: goto L_801FBF4;
    case 0x801FBF6u: goto L_801FBF6;
    case 0x801FBF8u: goto L_801FBF8;
    case 0x801FBFAu: goto L_801FBFA;
    case 0x801FBFCu: goto L_801FBFC;
    case 0x801FBFEu: goto L_801FBFE;
    case 0x801FC00u: goto L_801FC00;
    case 0x801FC02u: goto L_801FC02;
    case 0x801FC04u: goto L_801FC04;
    case 0x801FC06u: goto L_801FC06;
    case 0x801FC0Eu: goto L_801FC0E;
    case 0x801FC1Cu: goto L_801FC1C;
    default: goto bad;
    }
L_801FBE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_801FBEC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_801FBEE: cyc -= 2; w32(r4 + 32, r0);
L_801FBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FBF2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801FBF4: cyc -= 2; r14 = 0x8049BF8u;
L_801FBF6: cyc -= 2; { u32 t = r14 + 168; r14 = 0x801FBF9u; pc = t & ~1u; goto out; }
L_801FBF8: cyc -= 2; w8(r4 + 21, r0);
L_801FBFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FBFC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_801FBFE: cyc -= 2; r14 = 0x8003C02u;
L_801FC00: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x801FC03u; pc = t & ~1u; goto out; }
L_801FC02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801FC04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801FC06: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80C9BC4u;
cyc -= 2; r14 = 0x8000C0Eu;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x801FC0Fu; pc = t & ~1u; goto out; }
L_801FC0E: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049C1Cu;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x801FC1Du; pc = t & ~1u; goto out; }
L_801FC1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_549(void)
{
    REGS();
    switch (pc) {
    case 0x801FC24u: goto L_801FC24;
    case 0x801FC34u: goto L_801FC34;
    default: goto bad;
    }
L_801FC24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80C9BDCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C34u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x801FC35u; pc = t & ~1u; goto out; }
L_801FC34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_550(void)
{
    REGS();
    switch (pc) {
    case 0x801FC3Cu: goto L_801FC3C;
    case 0x801FC6Au: goto L_801FC6A;
    case 0x801FC72u: goto L_801FC72;
    default: goto bad;
    }
L_801FC3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_801FC58;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801FC6A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_801FC6A;
L_801FC58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FC6A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C6Au;
cyc -= 2; { u32 t = r14 + 2734; r14 = 0x801FC6Bu; pc = t & ~1u; goto out; }
L_801FC6A: cyc -= 2; r1 = 0x80C9BC4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C72u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x801FC73u; pc = t & ~1u; goto out; }
L_801FC72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_551(void)
{
    REGS();
    switch (pc) {
    case 0x801FC78u: goto L_801FC78;
    case 0x801FC88u: goto L_801FC88;
    case 0x801FC94u: goto L_801FC94;
    default: goto bad;
    }
L_801FC78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FC8A;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8049C88u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x801FC89u; pc = t & ~1u; goto out; }
L_801FC88: cyc -= 2; goto L_801FC94;
L_801FC8A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0xF1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049C94u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x801FC95u; pc = t & ~1u; goto out; }
L_801FC94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FC96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_552(void)
{
    REGS();
    switch (pc) {
    case 0x801FC98u: goto L_801FC98;
    case 0x801FCA0u: goto L_801FCA0;
    case 0x801FCA8u: goto L_801FCA8;
    case 0x801FCACu: goto L_801FCAC;
    case 0x801FCBCu: goto L_801FCBC;
    case 0x801FCC0u: goto L_801FCC0;
    case 0x801FCCAu: goto L_801FCCA;
    case 0x801FCCEu: goto L_801FCCE;
    case 0x801FCE8u: goto L_801FCE8;
    case 0x801FCEEu: goto L_801FCEE;
    case 0x801FCF4u: goto L_801FCF4;
    case 0x801FCF6u: goto L_801FCF6;
    case 0x801FCF8u: goto L_801FCF8;
    case 0x801FCFAu: goto L_801FCFA;
    case 0x801FCFCu: goto L_801FCFC;
    case 0x801FD00u: goto L_801FD00;
    case 0x801FD04u: goto L_801FD04;
    case 0x801FD06u: goto L_801FD06;
    case 0x801FD08u: goto L_801FD08;
    case 0x801FD0Eu: goto L_801FD0E;
    default: goto bad;
    }
L_801FC98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049CA0u;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x801FCA1u; pc = t & ~1u; goto out; }
L_801FCA0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000CA8u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x801FCA9u; pc = t & ~1u; goto out; }
L_801FCA8: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801FCAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801FD24u; goto out; }
L_801FCBC: cyc -= 2; r14 = 0x8000CC0u;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x801FCC1u; pc = t & ~1u; goto out; }
L_801FCC0: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801FCCAu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x801FCCBu; pc = t & ~1u; goto out; }
L_801FCCA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801FD18u; goto out; }
L_801FCCE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CE8u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x801FCE9u; pc = t & ~1u; goto out; }
L_801FCE8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000CEEu;
cyc -= 2; { u32 t = r14 + 426; r14 = 0x801FCEFu; pc = t & ~1u; goto out; }
L_801FCEE: cyc -= 2; r2 = 0x80C9BF0u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
L_801FCF4: cyc -= 2; ADDS(r1, r1, r2);
L_801FCF6: cyc -= 2; r0 = rd8(r1 + 0);
L_801FCF8: cyc -= 2; ADDS(r0, r0, r4);
L_801FCFA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_801FCFC: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_801FD00: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_801FD04: cyc -= 2; r14 = 0x8003D08u;
L_801FD06: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x801FD09u; pc = t & ~1u; goto out; }
L_801FD08: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8015D0Eu;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x801FD0Fu; pc = t & ~1u; goto out; }
L_801FD0E: cyc -= 2; { pc = 0x801FD24u; goto out; }
    pc = 0x801FD10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_553(void)
{
    REGS();
    switch (pc) {
    case 0x801FD18u: goto L_801FD18;
    case 0x801FD1Cu: goto L_801FD1C;
    case 0x801FD24u: goto L_801FD24;
    default: goto bad;
    }
L_801FD18: cyc -= 2; r14 = 0x8000D1Cu;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x801FD1Du; pc = t & ~1u; goto out; }
L_801FD1C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r5 + 14, r0);
L_801FD24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FD26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_554(void)
{
    REGS();
    switch (pc) {
    case 0x801FD28u: goto L_801FD28;
    case 0x801FD30u: goto L_801FD30;
    case 0x801FD60u: goto L_801FD60;
    default: goto bad;
    }
L_801FD28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D30u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x801FD31u; pc = t & ~1u; goto out; }
L_801FD30: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FD62;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FD50;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; goto L_801FD56;
L_801FD50: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_801FD56: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003D60u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x801FD61u; pc = t & ~1u; goto out; }
L_801FD60: cyc -= 2; goto L_801FD78;
L_801FD62: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FD78;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_801FD78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FD7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_555(void)
{
    REGS();
    switch (pc) {
    case 0x801FD7Cu: goto L_801FD7C;
    case 0x801FD84u: goto L_801FD84;
    case 0x801FD8Au: goto L_801FD8A;
    case 0x801FDAEu: goto L_801FDAE;
    default: goto bad;
    }
L_801FD7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801FD84u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x801FD85u; pc = t & ~1u; goto out; }
L_801FD84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D8Au;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x801FD8Bu; pc = t & ~1u; goto out; }
L_801FD8A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FDAE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003DAEu;
cyc -= 2; { u32 t = r14 + 1354; r14 = 0x801FDAFu; pc = t & ~1u; goto out; }
L_801FDAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FDB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_556(void)
{
    REGS();
    switch (pc) {
    case 0x801FDB0u: goto L_801FDB0;
    case 0x801FDB8u: goto L_801FDB8;
    case 0x801FDBEu: goto L_801FDBE;
    default: goto bad;
    }
L_801FDB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801FDB8u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x801FDB9u; pc = t & ~1u; goto out; }
L_801FDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DBEu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x801FDBFu; pc = t & ~1u; goto out; }
L_801FDBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FDDC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xF4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_801FDDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FDDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_557(void)
{
    REGS();
    switch (pc) {
    case 0x801FDE0u: goto L_801FDE0;
    case 0x801FDEEu: goto L_801FDEE;
    case 0x801FDF0u: goto L_801FDF0;
    case 0x801FDF2u: goto L_801FDF2;
    case 0x801FDF4u: goto L_801FDF4;
    case 0x801FDF6u: goto L_801FDF6;
    case 0x801FDF8u: goto L_801FDF8;
    case 0x801FDFAu: goto L_801FDFA;
    case 0x801FDFCu: goto L_801FDFC;
    default: goto bad;
    }
L_801FDE0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r7 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
L_801FDEE: cyc -= 2; r2 = rd8(r0 + 0);
L_801FDF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FDF2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801FDF4: cyc -= 2; r14 = 0x7FFFDF8u;
L_801FDF6: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x801FDF9u; pc = t & ~1u; goto out; }
L_801FDF8: cyc -= 2; CMP(r0, 0x0u);
L_801FDFA: cyc -= 2; if (fz) { pc = 0x801FE30u; goto out; }
L_801FDFC: cyc -= 2; { pc = 0x801FE58u; goto out; }
    pc = 0x801FDFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_558(void)
{
    REGS();
    switch (pc) {
    case 0x801FE04u: goto L_801FE04;
    case 0x801FE06u: goto L_801FE06;
    case 0x801FE0Au: goto L_801FE0A;
    default: goto bad;
    }
L_801FE04: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801FE06: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
L_801FE0A: cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801FE5Au; goto out; }
    pc = 0x801FE2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_559(void)
{
    REGS();
    switch (pc) {
    case 0x801FE30u: goto L_801FE30;
    case 0x801FE3Eu: goto L_801FE3E;
    case 0x801FE4Au: goto L_801FE4A;
    case 0x801FE52u: goto L_801FE52;
    case 0x801FE58u: goto L_801FE58;
    case 0x801FE5Au: goto L_801FE5A;
    default: goto bad;
    }
L_801FE30: cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFE3Eu;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x801FE3Fu; pc = t & ~1u; goto out; }
L_801FE3E: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x80C9BF2u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_801FE58;
L_801FE4A: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) { pc = 0x801FE04u; goto out; }
L_801FE52: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801FE4Au; goto out; } goto L_801FE4A; }
L_801FE58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801FE5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FE5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_560(void)
{
    REGS();
    switch (pc) {
    case 0x801FE64u: goto L_801FE64;
    case 0x801FE76u: goto L_801FE76;
    case 0x801FE7Au: goto L_801FE7A;
    case 0x801FEA4u: goto L_801FEA4;
    case 0x801FEB4u: goto L_801FEB4;
    case 0x801FEB8u: goto L_801FEB8;
    case 0x801FEBEu: goto L_801FEBE;
    default: goto bad;
    }
L_801FE64: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048E76u;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x801FE77u; pc = t & ~1u; goto out; }
L_801FE76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FE7E;
L_801FE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_801FEC0;
L_801FE7E: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r5 = ldr32(r0 + 44);
cyc -= 2; r4 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; r9 = r0;
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_801FEA4: cyc -= 2; r5 = r5 + r9;
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r4, r4, r2);
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x801EEB4u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x801FEB5u; pc = t & ~1u; goto out; }
L_801FEB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801FE7Au; goto out; } goto L_801FE7A; }
L_801FEB8: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801FEA4u; goto out; } goto L_801FEA4; }
L_801FEBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801FEC0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FEC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_561(void)
{
    REGS();
    switch (pc) {
    case 0x801FED0u: goto L_801FED0;
    case 0x801FEDAu: goto L_801FEDA;
    case 0x801FEE6u: goto L_801FEE6;
    case 0x801FEE8u: goto L_801FEE8;
    case 0x801FEF2u: goto L_801FEF2;
    case 0x801FEF6u: goto L_801FEF6;
    case 0x801FEF8u: goto L_801FEF8;
    case 0x801FEFAu: goto L_801FEFA;
    case 0x801FEFCu: goto L_801FEFC;
    case 0x801FEFEu: goto L_801FEFE;
    case 0x801FF00u: goto L_801FF00;
    case 0x801FF02u: goto L_801FF02;
    case 0x801FF04u: goto L_801FF04;
    case 0x801FF06u: goto L_801FF06;
    case 0x801FF08u: goto L_801FF08;
    case 0x801FF0Au: goto L_801FF0A;
    case 0x801FF14u: goto L_801FF14;
    case 0x801FF1Cu: goto L_801FF1C;
    default: goto bad;
    }
L_801FED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048EDAu;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x801FEDBu; pc = t & ~1u; goto out; }
L_801FEDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FEE6;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_801FEE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801FEE8: cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
L_801FEF2: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
L_801FEF6: cyc -= 2; r0 = rd8(r4 + 10);
L_801FEF8: cyc -= 2; CMP(r0, 0x0u);
L_801FEFA: cyc -= 2; if (!fz) { pc = 0x801FF24u; goto out; }
L_801FEFC: cyc -= 2; r1 = rd8(r4 + 15);
L_801FEFE: cyc -= 2; ADDS(r0, r1, 0x1u);
L_801FF00: cyc -= 2; w8(r4 + 15, r0);
L_801FF02: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801FF04: cyc -= 2; r0 &= r1; NZ(r0);
L_801FF06: cyc -= 2; CMP(r0, 0x0u);
L_801FF08: cyc -= 2; if (!fz) { pc = 0x801FF4Au; goto out; }
L_801FF0A: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F14u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x801FF15u; pc = t & ~1u; goto out; }
L_801FF14: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F1Cu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x801FF1Du; pc = t & ~1u; goto out; }
L_801FF1C: cyc -= 2; { pc = 0x801FF4Au; goto out; }
    pc = 0x801FF1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_562(void)
{
    REGS();
    switch (pc) {
    case 0x801FF24u: goto L_801FF24;
    case 0x801FF42u: goto L_801FF42;
    case 0x801FF4Au: goto L_801FF4A;
    case 0x801FF50u: goto L_801FF50;
    default: goto bad;
    }
L_801FF24: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801FF4A;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F42u;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x801FF43u; pc = t & ~1u; goto out; }
L_801FF42: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F4Au;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x801FF4Bu; pc = t & ~1u; goto out; }
L_801FF4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADF50u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x801FF51u; pc = t & ~1u; goto out; }
L_801FF50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_563(void)
{
    REGS();
    switch (pc) {
    case 0x801FF58u: goto L_801FF58;
    case 0x801FF62u: goto L_801FF62;
    case 0x801FF6Au: goto L_801FF6A;
    case 0x801FF78u: goto L_801FF78;
    default: goto bad;
    }
L_801FF58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801FF80u; goto out; }
L_801FF62: cyc -= 2; r1 = 0x80C9C98u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F6Au;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x801FF6Bu; pc = t & ~1u; goto out; }
L_801FF6A: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049F78u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x801FF79u; pc = t & ~1u; goto out; }
L_801FF78: cyc -= 2; { pc = 0x801FF90u; goto out; }
    pc = 0x801FF7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_564(void)
{
    REGS();
    switch (pc) {
    case 0x801FF80u: goto L_801FF80;
    case 0x801FF90u: goto L_801FF90;
    default: goto bad;
    }
L_801FF80: cyc -= 2; r0 = 0x80C9CB0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF90u;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x801FF91u; pc = t & ~1u; goto out; }
L_801FF90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FF92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_565(void)
{
    REGS();
    switch (pc) {
    case 0x801FF98u: goto L_801FF98;
    case 0x801FFACu: goto L_801FFAC;
    default: goto bad;
    }
L_801FF98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80C9CB8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFACu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x801FFADu; pc = t & ~1u; goto out; }
L_801FFAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801FFCE;
cyc -= 2; r2 = 0x80C9CE0u;
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; w16(r4 + 54, r0);
L_801FFCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801FFD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_566(void)
{
    REGS();
    switch (pc) {
    case 0x801FFD8u: goto L_801FFD8;
    case 0x801FFEEu: goto L_801FFEE;
    case 0x801FFF6u: goto L_801FFF6;
    case 0x801FFF8u: goto L_801FFF8;
    case 0x801FFFAu: goto L_801FFFA;
    case 0x801FFFEu: goto L_801FFFE;
    case 0x8020000u: goto L_8020000;
    case 0x8020002u: goto L_8020002;
    case 0x8020004u: goto L_8020004;
    case 0x8020006u: goto L_8020006;
    case 0x802000Cu: goto L_802000C;
    case 0x802000Eu: goto L_802000E;
    case 0x8020010u: goto L_8020010;
    case 0x8020018u: goto L_8020018;
    case 0x802001Eu: goto L_802001E;
    case 0x8020028u: goto L_8020028;
    case 0x8020036u: goto L_8020036;
    case 0x802003Cu: goto L_802003C;
    case 0x8020040u: goto L_8020040;
    case 0x802004Eu: goto L_802004E;
    case 0x8020064u: goto L_8020064;
    case 0x8020076u: goto L_8020076;
    case 0x802007Eu: goto L_802007E;
    default: goto bad;
    }
L_801FFD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020064;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x94u);
L_801FFEE: cyc -= 2; if (!fz) goto L_8020014;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049FF8u;
L_801FFF6: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x801FFF9u; pc = t & ~1u; goto out; }
L_801FFF8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801FFFA: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_802000C;
L_801FFFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020000: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8020002: cyc -= 2; r14 = 0x806F006u;
L_8020004: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x8020007u; pc = t & ~1u; goto out; }
L_8020006: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r5 + 54, r0);
L_802000C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802000E: cyc -= 2; w8(r6 + 0, r0);
L_8020010: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_802001A;
L_8020014: cyc -= 2; CMP(r1, 0x9Bu);
cyc -= 2; if (!fz) goto L_802003E;
L_8020018: cyc -= 2; r0 = 0x1u; NZ(r0);
L_802001A: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
L_802001E: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020028: cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 20);
L_8020036: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800403Cu;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x802003Du; pc = t & ~1u; goto out; }
L_802003C: cyc -= 2; goto L_8020064;
L_802003E: cyc -= 2; CMP(r1, 0x80u);
L_8020040: cyc -= 2; if (!fz) goto L_8020064;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020064;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_802004E: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004064u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8020065u; pc = t & ~1u; goto out; }
L_8020064: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020076;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A076u;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8020077u; pc = t & ~1u; goto out; }
L_8020076: cyc -= 2; r1 = 0x80C9C98u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A07Eu;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x802007Fu; pc = t & ~1u; goto out; }
L_802007E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020080u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_567(void)
{
    REGS();
    switch (pc) {
    case 0x8020084u: goto L_8020084;
    case 0x8020094u: goto L_8020094;
    case 0x802009Au: goto L_802009A;
    case 0x80200A8u: goto L_80200A8;
    default: goto bad;
    }
L_8020084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8020098;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E094u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8020095u; pc = t & ~1u; goto out; }
L_8020094: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80200A8;
L_8020098: cyc -= 2; r0 = 0x80C9CE4u;
L_802009A: cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000A8u;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80200A9u; pc = t & ~1u; goto out; }
L_80200A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80200AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_568(void)
{
    REGS();
    switch (pc) {
    case 0x80200B0u: goto L_80200B0;
    case 0x80200CCu: goto L_80200CC;
    case 0x80200DEu: goto L_80200DE;
    default: goto bad;
    }
L_80200B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r2 + 29, r0);
cyc -= 2; r3 = rd8(r2 + 20);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80200DE;
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80200CC: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80040DEu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x80200DFu; pc = t & ~1u; goto out; }
L_80200DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80200E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_569(void)
{
    REGS();
    switch (pc) {
    case 0x80200E0u: goto L_80200E0;
    case 0x80200E6u: goto L_80200E6;
    case 0x80200E8u: goto L_80200E8;
    case 0x80200ECu: goto L_80200EC;
    case 0x80200EEu: goto L_80200EE;
    case 0x80200F0u: goto L_80200F0;
    case 0x80200F2u: goto L_80200F2;
    case 0x80200F4u: goto L_80200F4;
    case 0x80200F6u: goto L_80200F6;
    case 0x80200F8u: goto L_80200F8;
    default: goto bad;
    }
L_80200E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E0E6u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80200E7u; pc = t & ~1u; goto out; }
L_80200E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80200E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E0EEu;
L_80200EC: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80200EFu; pc = t & ~1u; goto out; }
L_80200EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80200F0: cyc -= 2; r2 = rd8(r0 + 16);
L_80200F2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80200F4: cyc -= 2; r1 &= r2; NZ(r1);
L_80200F6: cyc -= 2; w8(r0 + 16, r1);
L_80200F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80200FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_570(void)
{
    REGS();
    switch (pc) {
    case 0x80200FCu: goto L_80200FC;
    default: goto bad;
    }
L_80200FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80200FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_571(void)
{
    REGS();
    switch (pc) {
    case 0x8020100u: goto L_8020100;
    case 0x8020102u: goto L_8020102;
    case 0x8020104u: goto L_8020104;
    case 0x8020106u: goto L_8020106;
    case 0x8020108u: goto L_8020108;
    case 0x802010Cu: goto L_802010C;
    case 0x802011Cu: goto L_802011C;
    case 0x802012Cu: goto L_802012C;
    case 0x8020134u: goto L_8020134;
    case 0x8020140u: goto L_8020140;
    case 0x8020146u: goto L_8020146;
    case 0x8020154u: goto L_8020154;
    case 0x8020178u: goto L_8020178;
    default: goto bad;
    }
L_8020100: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8020102: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8020104: cyc -= 2; r3 = rd8(r2 + 16);
L_8020106: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8020108: cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_802010C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8020124;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r2, r2, 0x3Au);
cyc -= 2; r1 = rd8(r2 + 0);
L_802011C: cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_802012A;
L_8020124: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r1);
L_802012A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802012C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A134u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x8020135u; pc = t & ~1u; goto out; }
L_8020134: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000140u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8020141u; pc = t & ~1u; goto out; }
L_8020140: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x8000146u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8020147u; pc = t & ~1u; goto out; }
L_8020146: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; r14 = 0x8000154u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8020155u; pc = t & ~1u; goto out; }
L_8020154: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802015E;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_802015E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004178u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x8020179u; pc = t & ~1u; goto out; }
L_8020178: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802017Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_572(void)
{
    REGS();
    switch (pc) {
    case 0x802017Cu: goto L_802017C;
    case 0x8020196u: goto L_8020196;
    case 0x80201B6u: goto L_80201B6;
    case 0x80201C2u: goto L_80201C2;
    case 0x80201E6u: goto L_80201E6;
    case 0x80201EAu: goto L_80201EA;
    case 0x80201F0u: goto L_80201F0;
    case 0x80201F4u: goto L_80201F4;
    case 0x80201F6u: goto L_80201F6;
    case 0x80201F8u: goto L_80201F8;
    case 0x80201FCu: goto L_80201FC;
    case 0x80201FEu: goto L_80201FE;
    case 0x8020200u: goto L_8020200;
    case 0x8020202u: goto L_8020202;
    case 0x8020204u: goto L_8020204;
    case 0x8020206u: goto L_8020206;
    case 0x802020Cu: goto L_802020C;
    case 0x802020Eu: goto L_802020E;
    case 0x8020214u: goto L_8020214;
    default: goto bad;
    }
L_802017C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x83u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802018E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_802018E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049196u;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8020197u; pc = t & ~1u; goto out; }
L_8020196: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80201D0;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80201D0;
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80201D0;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r14 = 0x80491B6u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80201B7u; pc = t & ~1u; goto out; }
L_80201B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80201D0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80001C2u;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x80201C3u; pc = t & ~1u; goto out; }
L_80201C2: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_80201D0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020208;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80201E6u;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x80201E7u; pc = t & ~1u; goto out; }
L_80201E6: cyc -= 2; r14 = 0x80001EAu;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x80201EBu; pc = t & ~1u; goto out; }
L_80201EA: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
L_80201F0: cyc -= 2; if (!fz) goto L_8020208;
cyc -= 2; r14 = 0x80001F6u;
L_80201F4: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80201F7u; pc = t & ~1u; goto out; }
L_80201F6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80201F8: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = 0xFEu; NZ(r2);
L_80201FC: cyc -= 2; CMP(r1, 0x0u);
L_80201FE: cyc -= 2; if (fz) goto L_8020202;
L_8020200: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8020202: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020204: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8020206: cyc -= 2; w8(r0 + 0, r2);
L_8020208: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE20Eu;
L_802020C: cyc -= 2; { u32 t = r14 + 818; r14 = 0x802020Fu; pc = t & ~1u; goto out; }
L_802020E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004214u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x8020215u; pc = t & ~1u; goto out; }
L_8020214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_573(void)
{
    REGS();
    switch (pc) {
    case 0x802021Cu: goto L_802021C;
    case 0x8020226u: goto L_8020226;
    case 0x802022Au: goto L_802022A;
    case 0x8020246u: goto L_8020246;
    case 0x8020248u: goto L_8020248;
    case 0x802025Eu: goto L_802025E;
    case 0x8020264u: goto L_8020264;
    default: goto bad;
    }
L_802021C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049226u;
cyc -= 2; { u32 t = r14 + 2770; r14 = 0x8020227u; pc = t & ~1u; goto out; }
L_8020226: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8020280u; goto out; }
L_802022A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020248;
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004246u;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x8020247u; pc = t & ~1u; goto out; }
L_8020246: cyc -= 2; { pc = 0x802028Eu; goto out; }
L_8020248: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800425Eu;
cyc -= 2; { u32 t = r14 + 1022; r14 = 0x802025Fu; pc = t & ~1u; goto out; }
L_802025E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000264u;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x8020265u; pc = t & ~1u; goto out; }
L_8020264: cyc -= 2; r2 = 0x80C9CFCu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { pc = 0x8020286u; goto out; }
    pc = 0x8020278u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_574(void)
{
    REGS();
    switch (pc) {
    case 0x8020280u: goto L_8020280;
    case 0x8020286u: goto L_8020286;
    case 0x802028Eu: goto L_802028E;
    case 0x8020290u: goto L_8020290;
    case 0x802029Au: goto L_802029A;
    case 0x802029Eu: goto L_802029E;
    case 0x80202B0u: goto L_80202B0;
    case 0x80202DAu: goto L_80202DA;
    case 0x80202E2u: goto L_80202E2;
    case 0x80202E8u: goto L_80202E8;
    default: goto bad;
    }
L_8020280: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8020286u;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x8020287u; pc = t & ~1u; goto out; }
L_8020286: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800428Eu;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x802028Fu; pc = t & ~1u; goto out; }
L_802028E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020290: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804929Au;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x802029Bu; pc = t & ~1u; goto out; }
L_802029A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80202F4u; goto out; }
L_802029E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80202B0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80202B0u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x80202B1u; pc = t & ~1u; goto out; }
L_80202B0: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x3Cu);
cyc -= 2; if (!fc || fz) goto L_80202E2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80202C4;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 36, r0);
L_80202C4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80202E2;
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042DAu;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x80202DBu; pc = t & ~1u; goto out; }
L_80202DA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042E2u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x80202E3u; pc = t & ~1u; goto out; }
L_80202E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE2E8u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x80202E9u; pc = t & ~1u; goto out; }
L_80202E8: cyc -= 2; { pc = 0x80202FAu; goto out; }
    pc = 0x80202EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_575(void)
{
    REGS();
    switch (pc) {
    case 0x80202F4u: goto L_80202F4;
    case 0x80202F6u: goto L_80202F6;
    case 0x80202FAu: goto L_80202FA;
    case 0x80202FEu: goto L_80202FE;
    case 0x8020300u: goto L_8020300;
    case 0x8020302u: goto L_8020302;
    case 0x8020304u: goto L_8020304;
    case 0x8020306u: goto L_8020306;
    case 0x8020308u: goto L_8020308;
    case 0x802030Au: goto L_802030A;
    case 0x802031Cu: goto L_802031C;
    case 0x802032Cu: goto L_802032C;
    case 0x8020342u: goto L_8020342;
    case 0x802034Au: goto L_802034A;
    default: goto bad;
    }
L_80202F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80202F6: cyc -= 2; r14 = 0x80202FAu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x80202FBu; pc = t & ~1u; goto out; }
L_80202FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_80202FE: cyc -= 2; r14 = 0x8004302u;
L_8020300: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8020303u; pc = t & ~1u; goto out; }
L_8020302: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020304: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020306: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020308: cyc -= 2; r0 = rd8(r4 + 14);
L_802030A: cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802032E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_802031C: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800332Cu;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x802032Du; pc = t & ~1u; goto out; }
L_802032C: cyc -= 2; goto L_802034A;
L_802032E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802033C;
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 36, r0);
L_802033C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE342u;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x8020343u; pc = t & ~1u; goto out; }
L_8020342: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800334Au;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x802034Bu; pc = t & ~1u; goto out; }
L_802034A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802034Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_576(void)
{
    REGS();
    switch (pc) {
    case 0x802034Cu: goto L_802034C;
    case 0x8020360u: goto L_8020360;
    case 0x802038Cu: goto L_802038C;
    case 0x8020392u: goto L_8020392;
    case 0x802039Eu: goto L_802039E;
    default: goto bad;
    }
L_802034C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8020394;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004360u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8020361u; pc = t & ~1u; goto out; }
L_8020360: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020378;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8020378: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8020386;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
L_8020386: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE38Cu;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x802038Du; pc = t & ~1u; goto out; }
L_802038C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003392u;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8020393u; pc = t & ~1u; goto out; }
L_8020392: cyc -= 2; goto L_80203BA;
L_8020394: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800339Eu;
cyc -= 2; { u32 t = r14 + 3262; r14 = 0x802039Fu; pc = t & ~1u; goto out; }
L_802039E: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80203BA;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80203BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80203BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_577(void)
{
    REGS();
    switch (pc) {
    case 0x80203BCu: goto L_80203BC;
    case 0x80203D8u: goto L_80203D8;
    case 0x80203DEu: goto L_80203DE;
    case 0x80203EAu: goto L_80203EA;
    case 0x80203FCu: goto L_80203FC;
    case 0x80203FEu: goto L_80203FE;
    case 0x8020400u: goto L_8020400;
    case 0x8020402u: goto L_8020402;
    case 0x8020404u: goto L_8020404;
    case 0x8020406u: goto L_8020406;
    case 0x8020408u: goto L_8020408;
    case 0x802040Au: goto L_802040A;
    case 0x802040Eu: goto L_802040E;
    case 0x8020414u: goto L_8020414;
    default: goto bad;
    }
L_80203BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80203D8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80203D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A3D8u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x80203D9u; pc = t & ~1u; goto out; }
L_80203D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80043DEu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x80203DFu; pc = t & ~1u; goto out; }
L_80203DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80203EE;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80203EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020414;
L_80203EE: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r14 = 0x80003FCu;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x80203FDu; pc = t & ~1u; goto out; }
L_80203FC: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80203FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8020400: cyc -= 2; w8(r4 + 21, r0);
L_8020402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020404: cyc -= 2; r14 = 0x804A408u;
L_8020406: cyc -= 2; { u32 t = r14 + 816; r14 = 0x8020409u; pc = t & ~1u; goto out; }
L_8020408: cyc -= 2; r0 = 0x5u; NZ(r0);
L_802040A: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_802040E: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003414u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8020415u; pc = t & ~1u; goto out; }
L_8020414: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_578(void)
{
    REGS();
    switch (pc) {
    case 0x8020418u: goto L_8020418;
    case 0x802042Cu: goto L_802042C;
    case 0x8020434u: goto L_8020434;
    case 0x802043Au: goto L_802043A;
    case 0x8020456u: goto L_8020456;
    case 0x8020462u: goto L_8020462;
    default: goto bad;
    }
L_8020418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020434;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020434;
L_802042C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A434u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x8020435u; pc = t & ~1u; goto out; }
L_8020434: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800443Au;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x802043Bu; pc = t & ~1u; goto out; }
L_802043A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802044A;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020462;
L_802044A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000456u;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x8020457u; pc = t & ~1u; goto out; }
L_8020456: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A462u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8020463u; pc = t & ~1u; goto out; }
L_8020462: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_579(void)
{
    REGS();
    switch (pc) {
    case 0x8020464u: goto L_8020464;
    case 0x802046Cu: goto L_802046C;
    case 0x802049Cu: goto L_802049C;
    case 0x80204BAu: goto L_80204BA;
    case 0x80204D0u: goto L_80204D0;
    case 0x80204D8u: goto L_80204D8;
    default: goto bad;
    }
L_8020464: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800346Cu;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x802046Du; pc = t & ~1u; goto out; }
L_802046C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80204A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802049E;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800349Cu;
cyc -= 2; { u32 t = r14 + 3676; r14 = 0x802049Du; pc = t & ~1u; goto out; }
L_802049C: cyc -= 2; goto L_80204A2;
L_802049E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80204A2: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80204C0;
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r14 = 0x80004BAu;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x80204BBu; pc = t & ~1u; goto out; }
L_80204BA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80204C0: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80204D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034D0u;
cyc -= 2; { u32 t = r14 + 4086; r14 = 0x80204D1u; pc = t & ~1u; goto out; }
L_80204D0: cyc -= 2; goto L_80204D8;
L_80204D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE4D8u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80204D9u; pc = t & ~1u; goto out; }
L_80204D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80204DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_580(void)
{
    REGS();
    switch (pc) {
    case 0x80204DCu: goto L_80204DC;
    case 0x80204E4u: goto L_80204E4;
    case 0x80204F8u: goto L_80204F8;
    case 0x80204FAu: goto L_80204FA;
    case 0x80204FCu: goto L_80204FC;
    case 0x80204FEu: goto L_80204FE;
    case 0x8020500u: goto L_8020500;
    case 0x8020502u: goto L_8020502;
    case 0x8020504u: goto L_8020504;
    case 0x802050Au: goto L_802050A;
    case 0x802050Cu: goto L_802050C;
    case 0x802050Eu: goto L_802050E;
    case 0x8020514u: goto L_8020514;
    case 0x8020518u: goto L_8020518;
    case 0x8020524u: goto L_8020524;
    case 0x8020530u: goto L_8020530;
    case 0x8020536u: goto L_8020536;
    default: goto bad;
    }
L_80204DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80034E4u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80204E5u; pc = t & ~1u; goto out; }
L_80204E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020516;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
L_80204F8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80204FA: cyc -= 2; ADDS(r3, r3, 0x3Fu);
L_80204FC: cyc -= 2; r0 = 0x70u; NZ(r0);
L_80204FE: cyc -= 2; w8(r3 + 0, r0);
L_8020500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020502: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8020504: cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
L_802050A: cyc -= 2; w8(r4 + 20, r2);
L_802050C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802050E: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003514u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8020515u; pc = t & ~1u; goto out; }
L_8020514: cyc -= 2; goto L_8020536;
L_8020516: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020518: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020526;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003524u;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8020525u; pc = t & ~1u; goto out; }
L_8020524: cyc -= 2; goto L_8020536;
L_8020526: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003530u;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x8020531u; pc = t & ~1u; goto out; }
L_8020530: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD536u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x8020537u; pc = t & ~1u; goto out; }
L_8020536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_581(void)
{
    REGS();
    switch (pc) {
    case 0x8020538u: goto L_8020538;
    case 0x802057Au: goto L_802057A;
    case 0x802058Au: goto L_802058A;
    default: goto bad;
    }
L_8020538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 24, r2);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x800057Au;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x802057Bu; pc = t & ~1u; goto out; }
L_802057A: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800358Au;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x802058Bu; pc = t & ~1u; goto out; }
L_802058A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802058Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_582(void)
{
    REGS();
    switch (pc) {
    case 0x802058Cu: goto L_802058C;
    case 0x8020594u: goto L_8020594;
    case 0x80205A8u: goto L_80205A8;
    case 0x80205D2u: goto L_80205D2;
    case 0x80205E6u: goto L_80205E6;
    default: goto bad;
    }
L_802058C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003594u;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8020595u; pc = t & ~1u; goto out; }
L_8020594: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80205AA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D5A8u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x80205A9u; pc = t & ~1u; goto out; }
L_80205A8: cyc -= 2; goto L_80205EE;
L_80205AA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Bu);
cyc -= 2; if (fc && !fz) goto L_80205C4;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80205C4: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF4000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5D2u;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80205D3u; pc = t & ~1u; goto out; }
L_80205D2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80205EE;
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x80005E6u;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x80205E7u; pc = t & ~1u; goto out; }
L_80205E6: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 21, r0);
L_80205EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80205F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_583(void)
{
    REGS();
    switch (pc) {
    case 0x80205F4u: goto L_80205F4;
    default: goto bad;
    }
L_80205F4: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80205FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_584(void)
{
    REGS();
    switch (pc) {
    case 0x8020600u: goto L_8020600;
    case 0x8020602u: goto L_8020602;
    case 0x8020604u: goto L_8020604;
    case 0x8020608u: goto L_8020608;
    case 0x802060Au: goto L_802060A;
    case 0x8020610u: goto L_8020610;
    case 0x802061Eu: goto L_802061E;
    default: goto bad;
    }
L_8020600: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8020602: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020604: cyc -= 2; r14 = 0x8049608u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8020609u; pc = t & ~1u; goto out; }
L_8020608: cyc -= 2; CMP(r0, 0x0u);
L_802060A: cyc -= 2; if (!fz) goto L_8020620;
cyc -= 2; r14 = 0x8000610u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8020611u; pc = t & ~1u; goto out; }
L_8020610: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8020620;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804961Eu;
cyc -= 2; { u32 t = r14 + 1506; r14 = 0x802061Fu; pc = t & ~1u; goto out; }
L_802061E: cyc -= 2; goto L_802062E;
L_8020620: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_802062E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_585(void)
{
    REGS();
    switch (pc) {
    case 0x8020634u: goto L_8020634;
    case 0x802063Cu: goto L_802063C;
    default: goto bad;
    }
L_8020634: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80C9D94u;
cyc -= 2; r14 = 0x800063Cu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x802063Du; pc = t & ~1u; goto out; }
L_802063C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802063Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_586(void)
{
    REGS();
    switch (pc) {
    case 0x8020644u: goto L_8020644;
    case 0x802064Cu: goto L_802064C;
    case 0x802065Cu: goto L_802065C;
    default: goto bad;
    }
L_8020644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802064Cu;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x802064Du; pc = t & ~1u; goto out; }
L_802064C: cyc -= 2; r1 = 0x80C9DACu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800065Cu;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x802065Du; pc = t & ~1u; goto out; }
L_802065C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802065Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_587(void)
{
    REGS();
    switch (pc) {
    case 0x8020664u: goto L_8020664;
    case 0x802069Eu: goto L_802069E;
    case 0x80206CCu: goto L_80206CC;
    case 0x80206D8u: goto L_80206D8;
    default: goto bad;
    }
L_8020664: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x22u);
cyc -= 2; if (!fz) goto L_802069E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_802069E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800369Eu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x802069Fu; pc = t & ~1u; goto out; }
L_802069E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_80206CC;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80206CC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036CCu;
cyc -= 2; { u32 t = r14 + 3116; r14 = 0x80206CDu; pc = t & ~1u; goto out; }
L_80206CC: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x93u);
cyc -= 2; if (!fz) goto L_80206D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801F6D8u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80206D9u; pc = t & ~1u; goto out; }
L_80206D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80206DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_588(void)
{
    REGS();
    switch (pc) {
    case 0x80206DCu: goto L_80206DC;
    case 0x80206E4u: goto L_80206E4;
    case 0x80206F8u: goto L_80206F8;
    case 0x8020700u: goto L_8020700;
    case 0x8020702u: goto L_8020702;
    case 0x8020704u: goto L_8020704;
    case 0x8020706u: goto L_8020706;
    case 0x802070Au: goto L_802070A;
    case 0x802070Cu: goto L_802070C;
    case 0x802070Eu: goto L_802070E;
    case 0x8020714u: goto L_8020714;
    case 0x8020724u: goto L_8020724;
    case 0x802072Cu: goto L_802072C;
    default: goto bad;
    }
L_80206DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80206E4u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x80206E5u; pc = t & ~1u; goto out; }
L_80206E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80206F2;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802072C;
L_80206F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80206F8u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x80206F9u; pc = t & ~1u; goto out; }
L_80206F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020726;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
L_8020700: cyc -= 2; r0 = rd8(r1 + 0);
L_8020702: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8020704: cyc -= 2; w8(r1 + 0, r0);
L_8020706: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Eu);
L_802070A: cyc -= 2; r1 = rd8(r5 + 0);
L_802070C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_802070E: cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80AD714u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x8020715u; pc = t & ~1u; goto out; }
L_8020714: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r14 = 0x80AD724u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8020725u; pc = t & ~1u; goto out; }
L_8020724: cyc -= 2; goto L_802072C;
L_8020726: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800072Cu;
cyc -= 2; { u32 t = r14 + 3136; r14 = 0x802072Du; pc = t & ~1u; goto out; }
L_802072C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802072Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_589(void)
{
    REGS();
    switch (pc) {
    case 0x8020730u: goto L_8020730;
    case 0x8020734u: goto L_8020734;
    case 0x8020740u: goto L_8020740;
    case 0x802075Eu: goto L_802075E;
    case 0x8020770u: goto L_8020770;
    default: goto bad;
    }
L_8020730: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8020734: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8020760;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E740u;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8020741u; pc = t & ~1u; goto out; }
L_8020740: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020760;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800375Eu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x802075Fu; pc = t & ~1u; goto out; }
L_802075E: cyc -= 2; goto L_8020770;
L_8020760: cyc -= 2; r0 = 0x80C9DCCu;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000770u;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8020771u; pc = t & ~1u; goto out; }
L_8020770: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_590(void)
{
    REGS();
    switch (pc) {
    case 0x8020778u: goto L_8020778;
    default: goto bad;
    }
L_8020778: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8020782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_591(void)
{
    REGS();
    switch (pc) {
    case 0x8020784u: goto L_8020784;
    case 0x802078Au: goto L_802078A;
    case 0x802078Cu: goto L_802078C;
    case 0x8020792u: goto L_8020792;
    case 0x8020794u: goto L_8020794;
    default: goto bad;
    }
L_8020784: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E78Au;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x802078Bu; pc = t & ~1u; goto out; }
L_802078A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802078C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E792u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8020793u; pc = t & ~1u; goto out; }
L_8020792: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020794: cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802079Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_592(void)
{
    REGS();
    switch (pc) {
    case 0x80207A0u: goto L_80207A0;
    default: goto bad;
    }
L_80207A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80207A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_593(void)
{
    REGS();
    switch (pc) {
    case 0x80207A4u: goto L_80207A4;
    case 0x80207EEu: goto L_80207EE;
    default: goto bad;
    }
L_80207A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Au);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0xFBu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; r14 = 0x80037EEu;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80207EFu; pc = t & ~1u; goto out; }
L_80207EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80207F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_594(void)
{
    REGS();
    switch (pc) {
    case 0x80207F0u: goto L_80207F0;
    case 0x80207F8u: goto L_80207F8;
    case 0x80207FCu: goto L_80207FC;
    case 0x80207FEu: goto L_80207FE;
    case 0x8020800u: goto L_8020800;
    case 0x8020804u: goto L_8020804;
    case 0x8020808u: goto L_8020808;
    case 0x802080Au: goto L_802080A;
    case 0x802080Cu: goto L_802080C;
    case 0x802080Eu: goto L_802080E;
    case 0x8020814u: goto L_8020814;
    case 0x8020818u: goto L_8020818;
    default: goto bad;
    }
L_80207F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80497F8u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80207F9u; pc = t & ~1u; goto out; }
L_80207F8: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x30u; NZ(r0);
L_80207FC: cyc -= 2; w8(r4 + 22, r0);
L_80207FE: cyc -= 2; r0 = 0x12u; NZ(r0);
L_8020800: cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020804: cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
L_8020808: cyc -= 2; r14 = 0x800080Cu;
L_802080A: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x802080Du; pc = t & ~1u; goto out; }
L_802080C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_802080E: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020814: cyc -= 2; r14 = 0x8020818u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x8020819u; pc = t & ~1u; goto out; }
L_8020818: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802081Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_595(void)
{
    REGS();
    switch (pc) {
    case 0x802081Cu: goto L_802081C;
    case 0x8020824u: goto L_8020824;
    case 0x8020826u: goto L_8020826;
    case 0x8020840u: goto L_8020840;
    default: goto bad;
    }
L_802081C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003824u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x8020825u; pc = t & ~1u; goto out; }
L_8020824: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8020826: cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020846;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD840u;
cyc -= 2; { u32 t = r14 + 3240; r14 = 0x8020841u; pc = t & ~1u; goto out; }
L_8020840: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020846;
cyc -= 2; w8(r4 + 14, r5);
L_8020846: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802086E;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802086E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_802086E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020870u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_596(void)
{
    REGS();
    switch (pc) {
    case 0x8020870u: goto L_8020870;
    case 0x8020880u: goto L_8020880;
    default: goto bad;
    }
L_8020870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80C9DE4u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000880u;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x8020881u; pc = t & ~1u; goto out; }
L_8020880: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020882u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_597(void)
{
    REGS();
    switch (pc) {
    case 0x8020888u: goto L_8020888;
    default: goto bad;
    }
L_8020888: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x85u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80208ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_598(void)
{
    REGS();
    switch (pc) {
    case 0x80208B0u: goto L_80208B0;
    case 0x80208BEu: goto L_80208BE;
    case 0x80208E2u: goto L_80208E2;
    default: goto bad;
    }
L_80208B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x85u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 20);
L_80208BE: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80208E2;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80038E2u;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x80208E3u; pc = t & ~1u; goto out; }
L_80208E2: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80208E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_599(void)
{
    REGS();
    switch (pc) {
    case 0x80208ECu: goto L_80208EC;
    default: goto bad;
    }
L_80208EC: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80208FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_600(void)
{
    REGS();
    switch (pc) {
    case 0x8020900u: goto L_8020900;
    case 0x8020904u: goto L_8020904;
    case 0x8020908u: goto L_8020908;
    case 0x802090Cu: goto L_802090C;
    case 0x802090Eu: goto L_802090E;
    case 0x8020916u: goto L_8020916;
    case 0x802091Au: goto L_802091A;
    case 0x802091Cu: goto L_802091C;
    case 0x8020932u: goto L_8020932;
    default: goto bad;
    }
L_8020900: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x4u; NZ(r1);
L_8020904: cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
L_8020908: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
L_802090C: cyc -= 2; w8(r0 + 16, r1);
L_802090E: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
L_8020916: cyc -= 2; r14 = 0x800391Au;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x802091Bu; pc = t & ~1u; goto out; }
L_802091A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802091C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020932;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8020932u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x8020933u; pc = t & ~1u; goto out; }
L_8020932: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020934u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_601(void)
{
    REGS();
    switch (pc) {
    case 0x8020934u: goto L_8020934;
    case 0x802094Cu: goto L_802094C;
    case 0x8020956u: goto L_8020956;
    case 0x8020974u: goto L_8020974;
    case 0x802097Au: goto L_802097A;
    case 0x8020988u: goto L_8020988;
    case 0x8020998u: goto L_8020998;
    default: goto bad;
    }
L_8020934: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802094C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800394Cu;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x802094Du; pc = t & ~1u; goto out; }
L_802094C: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003956u;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x8020957u; pc = t & ~1u; goto out; }
L_8020956: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802097C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020974;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003974u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8020975u; pc = t & ~1u; goto out; }
L_8020974: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807797Au;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x802097Bu; pc = t & ~1u; goto out; }
L_802097A: cyc -= 2; goto L_8020998;
L_802097C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8020988;
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003988u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8020989u; pc = t & ~1u; goto out; }
L_8020988: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020998;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD998u;
cyc -= 2; { u32 t = r14 + 2984; r14 = 0x8020999u; pc = t & ~1u; goto out; }
L_8020998: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802099Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_602(void)
{
    REGS();
    switch (pc) {
    case 0x802099Cu: goto L_802099C;
    case 0x80209A4u: goto L_80209A4;
    case 0x80209CEu: goto L_80209CE;
    case 0x80209DAu: goto L_80209DA;
    case 0x80209DCu: goto L_80209DC;
    case 0x80209ECu: goto L_80209EC;
    default: goto bad;
    }
L_802099C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039A4u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80209A5u; pc = t & ~1u; goto out; }
L_80209A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80209DE;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80209CEu;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x80209CFu; pc = t & ~1u; goto out; }
L_80209CE: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039DCu;
L_80209DA: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x80209DDu; pc = t & ~1u; goto out; }
L_80209DC: cyc -= 2; goto L_80209EC;
L_80209DE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80209EC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80779ECu;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80209EDu; pc = t & ~1u; goto out; }
L_80209EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80209EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_603(void)
{
    REGS();
    switch (pc) {
    case 0x80209F0u: goto L_80209F0;
    case 0x80209F2u: goto L_80209F2;
    case 0x80209FCu: goto L_80209FC;
    case 0x8020A00u: goto L_8020A00;
    case 0x8020A04u: goto L_8020A04;
    case 0x8020A06u: goto L_8020A06;
    case 0x8020A0Au: goto L_8020A0A;
    case 0x8020A0Eu: goto L_8020A0E;
    case 0x8020A10u: goto L_8020A10;
    case 0x8020A14u: goto L_8020A14;
    case 0x8020A1Au: goto L_8020A1A;
    case 0x8020A20u: goto L_8020A20;
    default: goto bad;
    }
L_80209F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80209F2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x80039FCu;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x80209FDu; pc = t & ~1u; goto out; }
L_80209FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020A10;
L_8020A00: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
L_8020A04: cyc -= 2; w8(r4 + 12, r0);
L_8020A06: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
L_8020A0A: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
L_8020A0E: cyc -= 2; w8(r2 + 0, r0);
L_8020A10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8020A14: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020A20;
L_8020A1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A20u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8020A21u; pc = t & ~1u; goto out; }
L_8020A20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020A22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_604(void)
{
    REGS();
    switch (pc) {
    case 0x8020A24u: goto L_8020A24;
    case 0x8020A2Au: goto L_8020A2A;
    case 0x8020A2Cu: goto L_8020A2C;
    case 0x8020A3Au: goto L_8020A3A;
    case 0x8020A3Eu: goto L_8020A3E;
    case 0x8020A4Eu: goto L_8020A4E;
    default: goto bad;
    }
L_8020A24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003A2Au;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8020A2Bu; pc = t & ~1u; goto out; }
L_8020A2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020A2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) { pc = 0x8020A64u; goto out; }
L_8020A3A: cyc -= 2; r14 = 0x8000A3Eu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8020A3Fu; pc = t & ~1u; goto out; }
L_8020A3E: cyc -= 2; r2 = 0x80C9DF4u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8020A64u; goto out; }
L_8020A4E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x8020A76u; goto out; }
    pc = 0x8020A5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_605(void)
{
    REGS();
    switch (pc) {
    case 0x8020A64u: goto L_8020A64;
    case 0x8020A76u: goto L_8020A76;
    case 0x8020A78u: goto L_8020A78;
    case 0x8020A80u: goto L_8020A80;
    case 0x8020A8Au: goto L_8020A8A;
    case 0x8020A9Eu: goto L_8020A9E;
    case 0x8020AA8u: goto L_8020AA8;
    case 0x8020AC4u: goto L_8020AC4;
    default: goto bad;
    }
L_8020A64: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020A76u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8020A77u; pc = t & ~1u; goto out; }
L_8020A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020A78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x8000A80u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8020A81u; pc = t & ~1u; goto out; }
L_8020A80: cyc -= 2; r5 = rd8(r6 + 21);
cyc -= 2; r4 = 0x80C9DFCu;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000A8Au;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8020A8Bu; pc = t & ~1u; goto out; }
L_8020A8A: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r4 = 0x18u; NZ(r4);
cyc -= 2; r5 &= r4; NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8049A9Eu;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x8020A9Fu; pc = t & ~1u; goto out; }
L_8020A9E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020AB6;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8049AA8u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x8020AA9u; pc = t & ~1u; goto out; }
L_8020AA8: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 ^= r5; NZ(r1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8020AB6;
cyc -= 2; ADDS(r5, r1, 0x0u);
L_8020AB6: cyc -= 2; w8(r6 + 21, r5);
cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003AC4u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8020AC5u; pc = t & ~1u; goto out; }
L_8020AC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_606(void)
{
    REGS();
    switch (pc) {
    case 0x8020ACCu: goto L_8020ACC;
    case 0x8020AD4u: goto L_8020AD4;
    case 0x8020AD8u: goto L_8020AD8;
    case 0x8020AE0u: goto L_8020AE0;
    case 0x8020B00u: goto L_8020B00;
    case 0x8020B0Cu: goto L_8020B0C;
    case 0x8020B14u: goto L_8020B14;
    case 0x8020B18u: goto L_8020B18;
    case 0x8020B4Au: goto L_8020B4A;
    case 0x8020B54u: goto L_8020B54;
    default: goto bad;
    }
L_8020ACC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8020AD4u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x8020AD5u; pc = t & ~1u; goto out; }
L_8020AD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8020B64u; goto out; }
L_8020AD8: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8020B64u; goto out; }
L_8020AE0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
L_8020B00: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFB0Cu;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x8020B0Du; pc = t & ~1u; goto out; }
L_8020B0C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = 0xFF8F0000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8020B14: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) { pc = 0x8020B64u; goto out; }
L_8020B18: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0xDu);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x14u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B4Au;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x8020B4Bu; pc = t & ~1u; goto out; }
L_8020B4A: cyc -= 2; r0 = 0x4034u;
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFB54u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8020B55u; pc = t & ~1u; goto out; }
L_8020B54: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8020B66u; goto out; }
    pc = 0x8020B58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_607(void)
{
    REGS();
    switch (pc) {
    case 0x8020B64u: goto L_8020B64;
    case 0x8020B66u: goto L_8020B66;
    case 0x8020B68u: goto L_8020B68;
    case 0x8020B7Cu: goto L_8020B7C;
    case 0x8020B86u: goto L_8020B86;
    case 0x8020B94u: goto L_8020B94;
    default: goto bad;
    }
L_8020B64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8020B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8020B78;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8020B7A;
L_8020B78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8020B7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020B7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CA1C0u;
cyc -= 2; r14 = 0x8000B86u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x8020B87u; pc = t & ~1u; goto out; }
L_8020B86: cyc -= 2; r3 = 0x16u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049B94u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8020B95u; pc = t & ~1u; goto out; }
L_8020B94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_608(void)
{
    REGS();
    switch (pc) {
    case 0x8020B9Cu: goto L_8020B9C;
    case 0x8020BACu: goto L_8020BAC;
    default: goto bad;
    }
L_8020B9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CA1D8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000BACu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x8020BADu; pc = t & ~1u; goto out; }
L_8020BAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020BAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_609(void)
{
    REGS();
    switch (pc) {
    case 0x8020BB4u: goto L_8020BB4;
    case 0x8020BCEu: goto L_8020BCE;
    case 0x8020BD0u: goto L_8020BD0;
    case 0x8020BD4u: goto L_8020BD4;
    case 0x8020BDAu: goto L_8020BDA;
    case 0x8020BDCu: goto L_8020BDC;
    case 0x8020BECu: goto L_8020BEC;
    case 0x8020C00u: goto L_8020C00;
    case 0x8020C06u: goto L_8020C06;
    case 0x8020C0Cu: goto L_8020C0C;
    case 0x8020C10u: goto L_8020C10;
    case 0x8020C12u: goto L_8020C12;
    case 0x8020C1Au: goto L_8020C1A;
    default: goto bad;
    }
L_8020BB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1Cu);
cyc -= 2; if (fz) goto L_8020BDC;
cyc -= 2; CMP(r1, 0x1Cu);
cyc -= 2; if (!fz && fn == fv) goto L_8020BD0;
cyc -= 2; CMP(r1, 0x16u);
cyc -= 2; if (fz) { pc = 0x8020C20u; goto out; }
L_8020BCE: cyc -= 2; { pc = 0x8020D2Eu; goto out; }
L_8020BD0: cyc -= 2; CMP(r1, 0x4Bu);
cyc -= 2; if (fz) { pc = 0x8020C64u; goto out; }
L_8020BD4: cyc -= 2; CMP(r1, 0x4Cu);
cyc -= 2; if (!fz) goto L_8020BDA;
cyc -= 2; { pc = 0x8020CECu; goto out; }
L_8020BDA: cyc -= 2; { pc = 0x8020D2Eu; goto out; }
L_8020BDC: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x80CA234u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_8020BEC: cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
L_8020C00: cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8020C06: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8020C0Cu;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8020C0Du; pc = t & ~1u; goto out; }
L_8020C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020C12u;
L_8020C10: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x8020C13u; pc = t & ~1u; goto out; }
L_8020C12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C1Au;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8020C1Bu; pc = t & ~1u; goto out; }
L_8020C1A: cyc -= 2; { pc = 0x8020CDEu; goto out; }
    pc = 0x8020C1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_610(void)
{
    REGS();
    switch (pc) {
    case 0x8020C20u: goto L_8020C20;
    case 0x8020C50u: goto L_8020C50;
    case 0x8020C56u: goto L_8020C56;
    case 0x8020C5Eu: goto L_8020C5E;
    default: goto bad;
    }
L_8020C20: cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x80CA238u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8020C50u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8020C51u; pc = t & ~1u; goto out; }
L_8020C50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020C56u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x8020C57u; pc = t & ~1u; goto out; }
L_8020C56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C5Eu;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8020C5Fu; pc = t & ~1u; goto out; }
L_8020C5E: cyc -= 2; { pc = 0x8020CDEu; goto out; }
    pc = 0x8020C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_611(void)
{
    REGS();
    switch (pc) {
    case 0x8020C64u: goto L_8020C64;
    case 0x8020C72u: goto L_8020C72;
    case 0x8020C76u: goto L_8020C76;
    case 0x8020C7Au: goto L_8020C7A;
    case 0x8020C7Eu: goto L_8020C7E;
    case 0x8020C88u: goto L_8020C88;
    case 0x8020C8Cu: goto L_8020C8C;
    case 0x8020C90u: goto L_8020C90;
    case 0x8020C94u: goto L_8020C94;
    default: goto bad;
    }
L_8020C64: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x45u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C72: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C76: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C7A: cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) { pc = 0x8020D54u; goto out; }
L_8020C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) { pc = 0x8020CBCu; goto out; }
L_8020C88: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8020CA8u; goto out; }
L_8020C8C: cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8020CBCu; goto out; }
L_8020C90: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fn != fv) { pc = 0x8020CBCu; goto out; }
L_8020C94: cyc -= 2; r0 = 0x80CA22Cu;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; { pc = 0x8020CC2u; goto out; }
    pc = 0x8020CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_612(void)
{
    REGS();
    switch (pc) {
    case 0x8020CA8u: goto L_8020CA8;
    default: goto bad;
    }
L_8020CA8: cyc -= 2; r0 = 0x80CA228u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; { pc = 0x8020CC2u; goto out; }
    pc = 0x8020CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_613(void)
{
    REGS();
    switch (pc) {
    case 0x8020CBCu: goto L_8020CBC;
    case 0x8020CC2u: goto L_8020CC2;
    case 0x8020CD2u: goto L_8020CD2;
    case 0x8020CD8u: goto L_8020CD8;
    case 0x8020CDEu: goto L_8020CDE;
    default: goto bad;
    }
L_8020CBC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8020CC2: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8020CD2u;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8020CD3u; pc = t & ~1u; goto out; }
L_8020CD2: cyc -= 2; r0 = 0x15Du;
cyc -= 2; r14 = 0x8003CD8u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8020CD9u; pc = t & ~1u; goto out; }
L_8020CD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020CDEu;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8020CDFu; pc = t & ~1u; goto out; }
L_8020CDE: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x45u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; { pc = 0x8020D54u; goto out; }
    pc = 0x8020CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_614(void)
{
    REGS();
    switch (pc) {
    case 0x8020CECu: goto L_8020CEC;
    case 0x8020CFAu: goto L_8020CFA;
    case 0x8020D0Eu: goto L_8020D0E;
    case 0x8020D1Au: goto L_8020D1A;
    case 0x8020D1Cu: goto L_8020D1C;
    default: goto bad;
    }
L_8020CEC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x45u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) { pc = 0x8020D54u; goto out; }
L_8020CFA: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020D0A;
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
L_8020D0A: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8020D24u; goto out; }
L_8020D0E: cyc -= 2; r0 = 0x80CA230u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020D1Cu;
L_8020D1A: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8020D1Du; pc = t & ~1u; goto out; }
L_8020D1C: cyc -= 2; { pc = 0x8020D54u; goto out; }
    pc = 0x8020D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_615(void)
{
    REGS();
    switch (pc) {
    case 0x8020D24u: goto L_8020D24;
    case 0x8020D2Cu: goto L_8020D2C;
    case 0x8020D2Eu: goto L_8020D2E;
    case 0x8020D48u: goto L_8020D48;
    case 0x8020D4Eu: goto L_8020D4E;
    case 0x8020D54u: goto L_8020D54;
    case 0x8020D60u: goto L_8020D60;
    default: goto bad;
    }
L_8020D24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8020D2Cu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8020D2Du; pc = t & ~1u; goto out; }
L_8020D2C: cyc -= 2; goto L_8020D54;
L_8020D2E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8020D54;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020D48u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8020D49u; pc = t & ~1u; goto out; }
L_8020D48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020D4Eu;
cyc -= 2; { u32 t = r14 + 1598; r14 = 0x8020D4Fu; pc = t & ~1u; goto out; }
L_8020D4E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049D54u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8020D55u; pc = t & ~1u; goto out; }
L_8020D54: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0x80CA1C0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049D60u;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x8020D61u; pc = t & ~1u; goto out; }
L_8020D60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_616(void)
{
    REGS();
    switch (pc) {
    case 0x8020D68u: goto L_8020D68;
    default: goto bad;
    }
L_8020D68: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8020D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_617(void)
{
    REGS();
    switch (pc) {
    case 0x8020D6Cu: goto L_8020D6C;
    case 0x8020D74u: goto L_8020D74;
    case 0x8020D80u: goto L_8020D80;
    case 0x8020D96u: goto L_8020D96;
    case 0x8020D98u: goto L_8020D98;
    case 0x8020DA2u: goto L_8020DA2;
    case 0x8020DACu: goto L_8020DAC;
    default: goto bad;
    }
L_8020D6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049D74u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8020D75u; pc = t & ~1u; goto out; }
L_8020D74: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; w8(r0 + 0, r1);
L_8020D80: cyc -= 2; SUBS(r0, r0, 0x30u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x33u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8020D96u;
cyc -= 2; { u32 t = r14 + 1150; r14 = 0x8020D97u; pc = t & ~1u; goto out; }
L_8020D96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020D98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048DA2u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8020DA3u; pc = t & ~1u; goto out; }
L_8020DA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020DAC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020DACu;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8020DADu; pc = t & ~1u; goto out; }
L_8020DAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020DAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_618(void)
{
    REGS();
    switch (pc) {
    case 0x8020DB0u: goto L_8020DB0;
    case 0x8020DB8u: goto L_8020DB8;
    case 0x8020DCCu: goto L_8020DCC;
    default: goto bad;
    }
L_8020DB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DB8u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8020DB9u; pc = t & ~1u; goto out; }
L_8020DB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020DCC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020DCCu;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8020DCDu; pc = t & ~1u; goto out; }
L_8020DCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_619(void)
{
    REGS();
    switch (pc) {
    case 0x8020DD0u: goto L_8020DD0;
    case 0x8020DD8u: goto L_8020DD8;
    case 0x8020DE2u: goto L_8020DE2;
    case 0x8020E02u: goto L_8020E02;
    case 0x8020E16u: goto L_8020E16;
    case 0x8020E1Cu: goto L_8020E1C;
    case 0x8020E22u: goto L_8020E22;
    default: goto bad;
    }
L_8020DD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8020DD8u;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x8020DD9u; pc = t & ~1u; goto out; }
L_8020DD8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020DE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020DE2u;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8020DE3u; pc = t & ~1u; goto out; }
L_8020DE2: cyc -= 2; goto L_8020E22;
L_8020DE4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020E04;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8020E02u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8020E03u; pc = t & ~1u; goto out; }
L_8020E02: cyc -= 2; goto L_8020E22;
L_8020E04: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020E16;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020E16u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8020E17u; pc = t & ~1u; goto out; }
L_8020E16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADE1Cu;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8020E1Du; pc = t & ~1u; goto out; }
L_8020E1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E22u;
cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8020E23u; pc = t & ~1u; goto out; }
L_8020E22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_620(void)
{
    REGS();
    switch (pc) {
    case 0x8020E24u: goto L_8020E24;
    case 0x8020E2Cu: goto L_8020E2C;
    case 0x8020E40u: goto L_8020E40;
    default: goto bad;
    }
L_8020E24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E2Cu;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8020E2Du; pc = t & ~1u; goto out; }
L_8020E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020E40;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020E40u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8020E41u; pc = t & ~1u; goto out; }
L_8020E40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_621(void)
{
    REGS();
    switch (pc) {
    case 0x8020E44u: goto L_8020E44;
    case 0x8020E4Cu: goto L_8020E4C;
    case 0x8020E56u: goto L_8020E56;
    case 0x8020E5Eu: goto L_8020E5E;
    case 0x8020E72u: goto L_8020E72;
    default: goto bad;
    }
L_8020E44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8020E4Cu;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8020E4Du; pc = t & ~1u; goto out; }
L_8020E4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020E58;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020E56u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8020E57u; pc = t & ~1u; goto out; }
L_8020E56: cyc -= 2; goto L_8020E72;
L_8020E58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E5Eu;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x8020E5Fu; pc = t & ~1u; goto out; }
L_8020E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020E72;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020E72u;
cyc -= 2; { u32 t = r14 + 1338; r14 = 0x8020E73u; pc = t & ~1u; goto out; }
L_8020E72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_622(void)
{
    REGS();
    switch (pc) {
    case 0x8020E74u: goto L_8020E74;
    case 0x8020E7Cu: goto L_8020E7C;
    case 0x8020E90u: goto L_8020E90;
    default: goto bad;
    }
L_8020E74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E7Cu;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x8020E7Du; pc = t & ~1u; goto out; }
L_8020E7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020E90;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020E90u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8020E91u; pc = t & ~1u; goto out; }
L_8020E90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020E92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_623(void)
{
    REGS();
    switch (pc) {
    case 0x8020E94u: goto L_8020E94;
    case 0x8020EA0u: goto L_8020EA0;
    case 0x8020EA4u: goto L_8020EA4;
    case 0x8020EAEu: goto L_8020EAE;
    case 0x8020EBAu: goto L_8020EBA;
    case 0x8020EC2u: goto L_8020EC2;
    case 0x8020EC6u: goto L_8020EC6;
    case 0x8020ED4u: goto L_8020ED4;
    default: goto bad;
    }
L_8020E94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r14 = 0x8048EA0u;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x8020EA1u; pc = t & ~1u; goto out; }
L_8020EA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8020EF2u; goto out; }
L_8020EA4: cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020EAEu;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8020EAFu; pc = t & ~1u; goto out; }
L_8020EAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8020EC6;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003EBAu;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8020EBBu; pc = t & ~1u; goto out; }
L_8020EBA: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADEC2u;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8020EC3u; pc = t & ~1u; goto out; }
L_8020EC2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8020EDCu; goto out; }
L_8020EC6: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8020ED4u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8020ED5u; pc = t & ~1u; goto out; }
L_8020ED4: cyc -= 2; { pc = 0x8020F22u; goto out; }
    pc = 0x8020ED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_624(void)
{
    REGS();
    switch (pc) {
    case 0x8020EDCu: goto L_8020EDC;
    case 0x8020EEAu: goto L_8020EEA;
    case 0x8020EF0u: goto L_8020EF0;
    case 0x8020EF2u: goto L_8020EF2;
    case 0x8020EFAu: goto L_8020EFA;
    case 0x8020F00u: goto L_8020F00;
    default: goto bad;
    }
L_8020EDC: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020EEAu;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8020EEBu; pc = t & ~1u; goto out; }
L_8020EEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020EF0u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x8020EF1u; pc = t & ~1u; goto out; }
L_8020EF0: cyc -= 2; { pc = 0x8020F22u; goto out; }
L_8020EF2: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8020F08u; goto out; }
L_8020EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020F00u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8020F01u; pc = t & ~1u; goto out; }
L_8020F00: cyc -= 2; { pc = 0x8020F22u; goto out; }
    pc = 0x8020F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_625(void)
{
    REGS();
    switch (pc) {
    case 0x8020F08u: goto L_8020F08;
    case 0x8020F0Cu: goto L_8020F0C;
    case 0x8020F0Eu: goto L_8020F0E;
    case 0x8020F16u: goto L_8020F16;
    case 0x8020F1Cu: goto L_8020F1C;
    case 0x8020F22u: goto L_8020F22;
    case 0x8020F24u: goto L_8020F24;
    case 0x8020F2Cu: goto L_8020F2C;
    case 0x8020F40u: goto L_8020F40;
    default: goto bad;
    }
L_8020F08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F0Eu;
L_8020F0C: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8020F0Fu; pc = t & ~1u; goto out; }
L_8020F0E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADF16u;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8020F17u; pc = t & ~1u; goto out; }
L_8020F16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020F1Cu;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x8020F1Du; pc = t & ~1u; goto out; }
L_8020F1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020F22u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8020F23u; pc = t & ~1u; goto out; }
L_8020F22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020F24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F2Cu;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x8020F2Du; pc = t & ~1u; goto out; }
L_8020F2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020F40;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020F40u;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x8020F41u; pc = t & ~1u; goto out; }
L_8020F40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020F42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_626(void)
{
    REGS();
    switch (pc) {
    case 0x8020F44u: goto L_8020F44;
    case 0x8020F50u: goto L_8020F50;
    case 0x8020F54u: goto L_8020F54;
    case 0x8020F5Eu: goto L_8020F5E;
    case 0x8020F62u: goto L_8020F62;
    case 0x8020F6Cu: goto L_8020F6C;
    case 0x8020F72u: goto L_8020F72;
    case 0x8020F80u: goto L_8020F80;
    case 0x8020F8Au: goto L_8020F8A;
    case 0x8020F8Eu: goto L_8020F8E;
    default: goto bad;
    }
L_8020F44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x8048F50u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x8020F51u; pc = t & ~1u; goto out; }
L_8020F50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8020FA0u; goto out; }
L_8020F54: cyc -= 2; r5 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020F5Eu;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8020F5Fu; pc = t & ~1u; goto out; }
L_8020F5E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8020F98u; goto out; }
L_8020F62: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r14 = 0x8048F6Cu;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8020F6Du; pc = t & ~1u; goto out; }
L_8020F6C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8020F98u; goto out; }
L_8020F72: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x8020F80u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8020F81u; pc = t & ~1u; goto out; }
L_8020F80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049F8Au;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8020F8Bu; pc = t & ~1u; goto out; }
L_8020F8A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8020FA6u; goto out; }
L_8020F8E: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; { pc = 0x8020FA6u; goto out; }
    pc = 0x8020F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_627(void)
{
    REGS();
    switch (pc) {
    case 0x8020F98u: goto L_8020F98;
    case 0x8020F9Eu: goto L_8020F9E;
    case 0x8020FA0u: goto L_8020FA0;
    case 0x8020FA6u: goto L_8020FA6;
    case 0x8020FA8u: goto L_8020FA8;
    case 0x8020FD6u: goto L_8020FD6;
    case 0x8020FDEu: goto L_8020FDE;
    default: goto bad;
    }
L_8020F98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020F9Eu;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x8020F9Fu; pc = t & ~1u; goto out; }
L_8020F9E: cyc -= 2; goto L_8020FA6;
L_8020FA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020FA6u;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x8020FA7u; pc = t & ~1u; goto out; }
L_8020FA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8020FA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020FD8;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8020FC8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8020FDE;
L_8020FC8: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8020FD6u;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x8020FD7u; pc = t & ~1u; goto out; }
L_8020FD6: cyc -= 2; goto L_8020FDE;
L_8020FD8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003FDEu;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8020FDFu; pc = t & ~1u; goto out; }
L_8020FDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8020FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_628(void)
{
    REGS();
    switch (pc) {
    case 0x8020FE0u: goto L_8020FE0;
    case 0x8020FE8u: goto L_8020FE8;
    case 0x8021002u: goto L_8021002;
    case 0x8021008u: goto L_8021008;
    default: goto bad;
    }
L_8020FE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FE8u;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x8020FE9u; pc = t & ~1u; goto out; }
L_8020FE8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021008;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x8021002u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x8021003u; pc = t & ~1u; goto out; }
L_8021002: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A008u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8021009u; pc = t & ~1u; goto out; }
L_8021008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802100Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_629(void)
{
    REGS();
    switch (pc) {
    case 0x802100Cu: goto L_802100C;
    case 0x8021014u: goto L_8021014;
    case 0x8021030u: goto L_8021030;
    default: goto bad;
    }
L_802100C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004014u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8021015u; pc = t & ~1u; goto out; }
L_8021014: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021030;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021030u;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x8021031u; pc = t & ~1u; goto out; }
L_8021030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_630(void)
{
    REGS();
    switch (pc) {
    case 0x8021034u: goto L_8021034;
    case 0x8021052u: goto L_8021052;
    case 0x802105Eu: goto L_802105E;
    case 0x8021062u: goto L_8021062;
    case 0x8021076u: goto L_8021076;
    case 0x802108Au: goto L_802108A;
    case 0x8021092u: goto L_8021092;
    default: goto bad;
    }
L_8021034: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021062;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021062;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x804A052u;
cyc -= 2; { u32 t = r14 + 1622; r14 = 0x8021053u; pc = t & ~1u; goto out; }
L_8021052: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802105A;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_802105A: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_802105E: cyc -= 2; r14 = 0x8004062u;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8021063u; pc = t & ~1u; goto out; }
L_8021062: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802108C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021076u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8021077u; pc = t & ~1u; goto out; }
L_8021076: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021084;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_802109E;
L_8021084: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802108Au;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x802108Bu; pc = t & ~1u; goto out; }
L_802108A: cyc -= 2; goto L_80210A0;
L_802108C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004092u;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x8021093u; pc = t & ~1u; goto out; }
L_8021092: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_80210A0;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x51u; NZ(r0);
L_802109E: cyc -= 2; w8(r1 + 0, r0);
L_80210A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80210A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_631(void)
{
    REGS();
    switch (pc) {
    case 0x80210A4u: goto L_80210A4;
    case 0x80210ACu: goto L_80210AC;
    case 0x80210BAu: goto L_80210BA;
    case 0x80210C4u: goto L_80210C4;
    case 0x80210CAu: goto L_80210CA;
    default: goto bad;
    }
L_80210A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040ACu;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x80210ADu; pc = t & ~1u; goto out; }
L_80210AC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80210D0u; goto out; }
L_80210BA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80210C4u;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x80210C5u; pc = t & ~1u; goto out; }
L_80210C4: cyc -= 2; r0 = 0x15Du;
cyc -= 2; r14 = 0x80040CAu;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80210CBu; pc = t & ~1u; goto out; }
L_80210CA: cyc -= 2; { pc = 0x80210DEu; goto out; }
    pc = 0x80210CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_632(void)
{
    REGS();
    switch (pc) {
    case 0x80210D0u: goto L_80210D0;
    case 0x80210DEu: goto L_80210DE;
    case 0x80210E0u: goto L_80210E0;
    case 0x80210E8u: goto L_80210E8;
    case 0x8021100u: goto L_8021100;
    case 0x8021106u: goto L_8021106;
    case 0x8021108u: goto L_8021108;
    case 0x8021112u: goto L_8021112;
    case 0x8021116u: goto L_8021116;
    case 0x802111Cu: goto L_802111C;
    case 0x8021130u: goto L_8021130;
    case 0x8021140u: goto L_8021140;
    case 0x802114Eu: goto L_802114E;
    case 0x8021168u: goto L_8021168;
    default: goto bad;
    }
L_80210D0: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80210DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80210DEu;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x80210DFu; pc = t & ~1u; goto out; }
L_80210DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80210E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040E8u;
cyc -= 2; { u32 t = r14 + 616; r14 = 0x80210E9u; pc = t & ~1u; goto out; }
L_80210E8: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021116;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8021100: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x804A106u;
cyc -= 2; { u32 t = r14 + 1442; r14 = 0x8021107u; pc = t & ~1u; goto out; }
L_8021106: cyc -= 2; CMP(r0, 0x0u);
L_8021108: cyc -= 2; if (fz) goto L_802110E;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_802110E: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8021112: cyc -= 2; r14 = 0x8004116u;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x8021117u; pc = t & ~1u; goto out; }
L_8021116: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802111Cu;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x802111Du; pc = t & ~1u; goto out; }
L_802111C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021150;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE130u;
cyc -= 2; { u32 t = r14 + 952; r14 = 0x8021131u; pc = t & ~1u; goto out; }
L_8021130: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021146;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021150;
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8021140: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021150;
L_8021146: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x802114Eu;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x802114Fu; pc = t & ~1u; goto out; }
L_802114E: cyc -= 2; goto L_8021168;
L_8021150: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021168;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8021168u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8021169u; pc = t & ~1u; goto out; }
L_8021168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802116Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_633(void)
{
    REGS();
    switch (pc) {
    case 0x802116Cu: goto L_802116C;
    case 0x8021192u: goto L_8021192;
    case 0x802119Au: goto L_802119A;
    default: goto bad;
    }
L_802116C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021194;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802118C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_802119A;
L_802118C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8021192u;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x8021193u; pc = t & ~1u; goto out; }
L_8021192: cyc -= 2; goto L_802119A;
L_8021194: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800419Au;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x802119Bu; pc = t & ~1u; goto out; }
L_802119A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802119Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_634(void)
{
    REGS();
    switch (pc) {
    case 0x802119Cu: goto L_802119C;
    case 0x80211A4u: goto L_80211A4;
    case 0x80211AEu: goto L_80211AE;
    case 0x80211B6u: goto L_80211B6;
    case 0x80211CAu: goto L_80211CA;
    default: goto bad;
    }
L_802119C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80211A4u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x80211A5u; pc = t & ~1u; goto out; }
L_80211A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80211B0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80211AEu;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x80211AFu; pc = t & ~1u; goto out; }
L_80211AE: cyc -= 2; goto L_80211CA;
L_80211B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041B6u;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x80211B7u; pc = t & ~1u; goto out; }
L_80211B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80211CA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80211CAu;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x80211CBu; pc = t & ~1u; goto out; }
L_80211CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80211CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_635(void)
{
    REGS();
    switch (pc) {
    case 0x80211CCu: goto L_80211CC;
    case 0x80211D4u: goto L_80211D4;
    case 0x80211DAu: goto L_80211DA;
    case 0x80211EEu: goto L_80211EE;
    case 0x80211F0u: goto L_80211F0;
    case 0x80211F8u: goto L_80211F8;
    case 0x80211FEu: goto L_80211FE;
    case 0x8021212u: goto L_8021212;
    default: goto bad;
    }
L_80211CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80041D4u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x80211D5u; pc = t & ~1u; goto out; }
L_80211D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80211DAu;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x80211DBu; pc = t & ~1u; goto out; }
L_80211DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80211EE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80211EEu;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x80211EFu; pc = t & ~1u; goto out; }
L_80211EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80211F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80041F8u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x80211F9u; pc = t & ~1u; goto out; }
L_80211F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80211FEu;
cyc -= 2; { u32 t = r14 + 1022; r14 = 0x80211FFu; pc = t & ~1u; goto out; }
L_80211FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021212;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021212u;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x8021213u; pc = t & ~1u; goto out; }
L_8021212: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021214u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_636(void)
{
    REGS();
    switch (pc) {
    case 0x8021214u: goto L_8021214;
    case 0x8021240u: goto L_8021240;
    default: goto bad;
    }
L_8021214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x74u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8021228;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_8021240;
L_8021228: cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80CA23Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; w16(r3 + 18, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8004240u;
cyc -= 2; { u32 t = r14 + 260; r14 = 0x8021241u; pc = t & ~1u; goto out; }
L_8021240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_637(void)
{
    REGS();
    switch (pc) {
    case 0x8021248u: goto L_8021248;
    case 0x8021254u: goto L_8021254;
    case 0x8021266u: goto L_8021266;
    case 0x802126Eu: goto L_802126E;
    case 0x8021270u: goto L_8021270;
    default: goto bad;
    }
L_8021248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r14 = 0x8021254u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8021255u; pc = t & ~1u; goto out; }
L_8021254: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_8021268;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020266u;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8021267u; pc = t & ~1u; goto out; }
L_8021266: cyc -= 2; goto L_802126E;
L_8021268: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800426Eu;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x802126Fu; pc = t & ~1u; goto out; }
L_802126E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8021296;
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80212A6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80212A6;
L_8021296: cyc -= 2; ADDS(r0, r1, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) goto L_80212A6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; goto L_80212A8;
L_80212A6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80212A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80212AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_638(void)
{
    REGS();
    switch (pc) {
    case 0x80212ACu: goto L_80212AC;
    case 0x80212BAu: goto L_80212BA;
    case 0x80212BEu: goto L_80212BE;
    default: goto bad;
    }
L_80212AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80212CCu; goto out; }
L_80212BA: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80212D8u; goto out; }
L_80212BE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x80CA262u;
cyc -= 2; { pc = 0x80212DEu; goto out; }
    pc = 0x80212C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_639(void)
{
    REGS();
    switch (pc) {
    case 0x80212CCu: goto L_80212CC;
    default: goto bad;
    }
L_80212CC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x80CA26Au;
cyc -= 2; { pc = 0x80212DEu; goto out; }
    pc = 0x80212D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_640(void)
{
    REGS();
    switch (pc) {
    case 0x80212D8u: goto L_80212D8;
    case 0x80212DEu: goto L_80212DE;
    case 0x80212E2u: goto L_80212E2;
    case 0x80212FAu: goto L_80212FA;
    case 0x8021300u: goto L_8021300;
    case 0x8021314u: goto L_8021314;
    default: goto bad;
    }
L_80212D8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x80CA272u;
L_80212DE: cyc -= 2; r14 = 0x80002E2u;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x80212E3u; pc = t & ~1u; goto out; }
L_80212E2: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8021302;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) goto L_8021302;
cyc -= 2; r4 = 0x80CA27Au;
cyc -= 2; r14 = 0x80002FAu;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80212FBu; pc = t & ~1u; goto out; }
L_80212FA: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
L_8021300: cyc -= 2; r2 = rd8(r1 + 0);
L_8021302: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; r1 = 0x80CA280u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000314u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x8021315u; pc = t & ~1u; goto out; }
L_8021314: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_641(void)
{
    REGS();
    switch (pc) {
    case 0x8021324u: goto L_8021324;
    case 0x8021340u: goto L_8021340;
    default: goto bad;
    }
L_8021324: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = 0x80CA290u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x8020340u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8021341u; pc = t & ~1u; goto out; }
L_8021340: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_642(void)
{
    REGS();
    switch (pc) {
    case 0x8021348u: goto L_8021348;
    case 0x802136Au: goto L_802136A;
    case 0x802136Cu: goto L_802136C;
    case 0x802137Au: goto L_802137A;
    default: goto bad;
    }
L_8021348: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x802036Au;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x802136Bu; pc = t & ~1u; goto out; }
L_802136A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802136C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x802037Au;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x802137Bu; pc = t & ~1u; goto out; }
L_802137A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802137Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_643(void)
{
    REGS();
    switch (pc) {
    case 0x802137Cu: goto L_802137C;
    case 0x802138Au: goto L_802138A;
    case 0x802138Cu: goto L_802138C;
    case 0x80213A8u: goto L_80213A8;
    default: goto bad;
    }
L_802137C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x802038Au;
cyc -= 2; { u32 t = r14 + 3722; r14 = 0x802138Bu; pc = t & ~1u; goto out; }
L_802138A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802138C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r1 = 0x56u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80203A8u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80213A9u; pc = t & ~1u; goto out; }
L_80213A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80213AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_644(void)
{
    REGS();
    switch (pc) {
    case 0x80213ACu: goto L_80213AC;
    case 0x80213CAu: goto L_80213CA;
    case 0x80213CCu: goto L_80213CC;
    case 0x80213E4u: goto L_80213E4;
    case 0x80213EAu: goto L_80213EA;
    default: goto bad;
    }
L_80213AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80203CAu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80213CBu; pc = t & ~1u; goto out; }
L_80213CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80213CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x80203E4u;
cyc -= 2; { u32 t = r14 + 3632; r14 = 0x80213E5u; pc = t & ~1u; goto out; }
L_80213E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80213EAu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x80213EBu; pc = t & ~1u; goto out; }
L_80213EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80213ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_645(void)
{
    REGS();
    switch (pc) {
    case 0x80213ECu: goto L_80213EC;
    case 0x80213FAu: goto L_80213FA;
    case 0x80213FCu: goto L_80213FC;
    case 0x802140Eu: goto L_802140E;
    case 0x8021410u: goto L_8021410;
    case 0x802141Eu: goto L_802141E;
    default: goto bad;
    }
L_80213EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80203FAu;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x80213FBu; pc = t & ~1u; goto out; }
L_80213FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80213FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x802040Eu;
cyc -= 2; { u32 t = r14 + 3590; r14 = 0x802140Fu; pc = t & ~1u; goto out; }
L_802140E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x802041Eu;
cyc -= 2; { u32 t = r14 + 3574; r14 = 0x802141Fu; pc = t & ~1u; goto out; }
L_802141E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_646(void)
{
    REGS();
    switch (pc) {
    case 0x8021420u: goto L_8021420;
    case 0x802142Eu: goto L_802142E;
    case 0x8021436u: goto L_8021436;
    case 0x802143Cu: goto L_802143C;
    case 0x802144Au: goto L_802144A;
    default: goto bad;
    }
L_8021420: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800442Eu;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x802142Fu; pc = t & ~1u; goto out; }
L_802142E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r14 = 0x8020436u;
cyc -= 2; { u32 t = r14 + 3642; r14 = 0x8021437u; pc = t & ~1u; goto out; }
L_8021436: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8021450u; goto out; }
L_802143C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x802044Au;
cyc -= 2; { u32 t = r14 + 3530; r14 = 0x802144Bu; pc = t & ~1u; goto out; }
L_802144A: cyc -= 2; { pc = 0x8021452u; goto out; }
    pc = 0x802144Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_647(void)
{
    REGS();
    switch (pc) {
    case 0x8021450u: goto L_8021450;
    case 0x8021452u: goto L_8021452;
    case 0x8021456u: goto L_8021456;
    case 0x802145Au: goto L_802145A;
    case 0x802145Eu: goto L_802145E;
    default: goto bad;
    }
L_8021450: cyc -= 2; r4 = rd8(r5 + 20);
L_8021452: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) { pc = 0x802148Cu; goto out; }
L_8021456: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8021474u; goto out; }
L_802145A: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x80214A4u; goto out; }
L_802145E: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x24u);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r3 = ldrsh(r1 + r4);
cyc -= 2; { pc = 0x80214B4u; goto out; }
    pc = 0x8021470u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_648(void)
{
    REGS();
    switch (pc) {
    case 0x8021474u: goto L_8021474;
    default: goto bad;
    }
L_8021474: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r0 + r4);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x2Cu);
cyc -= 2; { pc = 0x80214B4u; goto out; }
    pc = 0x8021486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_649(void)
{
    REGS();
    switch (pc) {
    case 0x802148Cu: goto L_802148C;
    default: goto bad;
    }
L_802148C: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x24u);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r3 = ldrsh(r1 + r4);
cyc -= 2; { pc = 0x80214B4u; goto out; }
    pc = 0x802149Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_650(void)
{
    REGS();
    switch (pc) {
    case 0x80214A4u: goto L_80214A4;
    case 0x80214B4u: goto L_80214B4;
    case 0x80214D8u: goto L_80214D8;
    case 0x80214E0u: goto L_80214E0;
    case 0x80214E4u: goto L_80214E4;
    case 0x80214EAu: goto L_80214EA;
    default: goto bad;
    }
L_80214A4: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r0 + r4);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; SUBS(r3, r3, 0x1Du);
L_80214B4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_80214CC;
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; SUBS(r0, r3, r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_80214E4;
L_80214CC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r14 = 0x80044D8u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x80214D9u; pc = t & ~1u; goto out; }
L_80214D8: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AE4E0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80214E1u; pc = t & ~1u; goto out; }
L_80214E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80214F0u; goto out; }
L_80214E4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80204EAu;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x80214EBu; pc = t & ~1u; goto out; }
L_80214EA: cyc -= 2; { pc = 0x80214F6u; goto out; }
    pc = 0x80214ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_651(void)
{
    REGS();
    switch (pc) {
    case 0x80214F0u: goto L_80214F0;
    case 0x80214F6u: goto L_80214F6;
    case 0x80214F8u: goto L_80214F8;
    case 0x8021502u: goto L_8021502;
    case 0x8021504u: goto L_8021504;
    case 0x8021506u: goto L_8021506;
    case 0x802150Eu: goto L_802150E;
    case 0x8021510u: goto L_8021510;
    case 0x8021516u: goto L_8021516;
    case 0x8021524u: goto L_8021524;
    default: goto bad;
    }
L_80214F0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80034F6u;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80214F7u; pc = t & ~1u; goto out; }
L_80214F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80214F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049502u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x8021503u; pc = t & ~1u; goto out; }
L_8021502: cyc -= 2; CMP(r0, 0x0u);
L_8021504: cyc -= 2; if (fz) { pc = 0x8021538u; goto out; }
L_8021506: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004510u;
L_802150E: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8021511u; pc = t & ~1u; goto out; }
L_8021510: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8021516: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x8021538u; goto out; }
L_8021524: cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x802153Au; goto out; }
    pc = 0x8021532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_652(void)
{
    REGS();
    switch (pc) {
    case 0x8021538u: goto L_8021538;
    case 0x802153Au: goto L_802153A;
    case 0x802153Cu: goto L_802153C;
    case 0x8021544u: goto L_8021544;
    case 0x802154Cu: goto L_802154C;
    case 0x802155Eu: goto L_802155E;
    case 0x8021570u: goto L_8021570;
    case 0x802157Eu: goto L_802157E;
    default: goto bad;
    }
L_8021538: cyc -= 2; r0 = 0x0u; NZ(r0);
L_802153A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802153C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000544u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x8021545u; pc = t & ~1u; goto out; }
L_8021544: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804954Cu;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x802154Du; pc = t & ~1u; goto out; }
L_802154C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021562;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021562;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804955Eu;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x802155Fu; pc = t & ~1u; goto out; }
L_802155E: cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; goto L_8021564;
L_8021562: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8021564: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r14 = 0x8020570u;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x8021571u; pc = t & ~1u; goto out; }
L_8021570: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_802157E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x802057Eu;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x802157Fu; pc = t & ~1u; goto out; }
L_802157E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_653(void)
{
    REGS();
    switch (pc) {
    case 0x8021584u: goto L_8021584;
    default: goto bad;
    }
L_8021584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8021594;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; w32(r2 + 84, r0);
L_8021594: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_654(void)
{
    REGS();
    switch (pc) {
    case 0x8021598u: goto L_8021598;
    case 0x80215BEu: goto L_80215BE;
    case 0x80215CEu: goto L_80215CE;
    case 0x80215DEu: goto L_80215DE;
    case 0x80215F4u: goto L_80215F4;
    default: goto bad;
    }
L_8021598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80215D0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x804A5BEu;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x80215BFu; pc = t & ~1u; goto out; }
L_80215BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80215C6;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_80215C6: cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80035CEu;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80215CFu; pc = t & ~1u; goto out; }
L_80215CE: cyc -= 2; goto L_80215F4;
L_80215D0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80215E0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80205DEu;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80215DFu; pc = t & ~1u; goto out; }
L_80215DE: cyc -= 2; goto L_80215F4;
L_80215E0: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80215F4;
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x115u;
cyc -= 2; r14 = 0x80035F4u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80215F5u; pc = t & ~1u; goto out; }
L_80215F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80215F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_655(void)
{
    REGS();
    switch (pc) {
    case 0x80215FCu: goto L_80215FC;
    case 0x802161Eu: goto L_802161E;
    case 0x802162Eu: goto L_802162E;
    case 0x802163Eu: goto L_802163E;
    default: goto bad;
    }
L_80215FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8021630;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1Bu);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x804A61Eu;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x802161Fu; pc = t & ~1u; goto out; }
L_802161E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021626;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_8021626: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800362Eu;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x802162Fu; pc = t & ~1u; goto out; }
L_802162E: cyc -= 2; goto L_802163E;
L_8021630: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_802163E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802063Eu;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x802163Fu; pc = t & ~1u; goto out; }
L_802163E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021640u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_656(void)
{
    REGS();
    switch (pc) {
    case 0x8021640u: goto L_8021640;
    case 0x802165Cu: goto L_802165C;
    default: goto bad;
    }
L_8021640: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802165C;
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x800365Cu;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x802165Du; pc = t & ~1u; goto out; }
L_802165C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802165Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_657(void)
{
    REGS();
    switch (pc) {
    case 0x8021660u: goto L_8021660;
    case 0x8021682u: goto L_8021682;
    case 0x802168Au: goto L_802168A;
    case 0x8021692u: goto L_8021692;
    default: goto bad;
    }
L_8021660: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_802168C;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8021672;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_802167C;
cyc -= 2; goto L_8021694;
L_8021672: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_8021684;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_802168C;
cyc -= 2; goto L_8021694;
L_802167C: cyc -= 2; r2 = 0x22u; NZ(r2);
cyc -= 2; r14 = 0x8049682u;
cyc -= 2; { u32 t = r14 + 1462; r14 = 0x8021683u; pc = t & ~1u; goto out; }
L_8021682: cyc -= 2; goto L_8021696;
L_8021684: cyc -= 2; r2 = 0x13u; NZ(r2);
cyc -= 2; r14 = 0x804968Au;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x802168Bu; pc = t & ~1u; goto out; }
L_802168A: cyc -= 2; goto L_8021696;
L_802168C: cyc -= 2; r2 = 0x1Au; NZ(r2);
cyc -= 2; r14 = 0x8049692u;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8021693u; pc = t & ~1u; goto out; }
L_8021692: cyc -= 2; goto L_8021696;
L_8021694: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8021696: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_658(void)
{
    REGS();
    switch (pc) {
    case 0x8021698u: goto L_8021698;
    case 0x80216C2u: goto L_80216C2;
    default: goto bad;
    }
L_8021698: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_80216BC;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80216AA;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80216B4;
cyc -= 2; goto L_80216CA;
L_80216AA: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_80216B8;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_80216BC;
cyc -= 2; goto L_80216CA;
L_80216B4: cyc -= 2; r2 = 0x2Cu; NZ(r2);
cyc -= 2; goto L_80216BE;
L_80216B8: cyc -= 2; r2 = 0x1Du; NZ(r2);
cyc -= 2; goto L_80216BE;
L_80216BC: cyc -= 2; r2 = 0x24u; NZ(r2);
L_80216BE: cyc -= 2; r14 = 0x80496C2u;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80216C3u; pc = t & ~1u; goto out; }
L_80216C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80216CA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80216CC;
L_80216CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80216CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80216CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_659(void)
{
    REGS();
    switch (pc) {
    case 0x80216D0u: goto L_80216D0;
    case 0x80216D8u: goto L_80216D8;
    default: goto bad;
    }
L_80216D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CAC98u;
cyc -= 2; r14 = 0x80006D8u;
cyc -= 2; { u32 t = r14 + 3086; r14 = 0x80216D9u; pc = t & ~1u; goto out; }
L_80216D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80216DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_660(void)
{
    REGS();
    switch (pc) {
    case 0x80216E0u: goto L_80216E0;
    case 0x80216F0u: goto L_80216F0;
    default: goto bad;
    }
L_80216E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CACB0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006F0u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x80216F1u; pc = t & ~1u; goto out; }
L_80216F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80216F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_661(void)
{
    REGS();
    switch (pc) {
    case 0x80216F8u: goto L_80216F8;
    case 0x8021712u: goto L_8021712;
    case 0x8021716u: goto L_8021716;
    case 0x8021718u: goto L_8021718;
    default: goto bad;
    }
L_80216F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021716;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A1712u;
cyc -= 2; { u32 t = r14 + 2742; r14 = 0x8021713u; pc = t & ~1u; goto out; }
L_8021712: cyc -= 2; r14 = 0x805D716u;
cyc -= 2; { u32 t = r14 + 2802; r14 = 0x8021717u; pc = t & ~1u; goto out; }
L_8021716: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021718: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802171Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_662(void)
{
    REGS();
    switch (pc) {
    case 0x802171Cu: goto L_802171C;
    default: goto bad;
    }
L_802171C: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; w8(r0 + 30, r1);
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802174Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_663(void)
{
    REGS();
    switch (pc) {
    case 0x8021750u: goto L_8021750;
    default: goto bad;
    }
L_8021750: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8021752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_664(void)
{
    REGS();
    switch (pc) {
    case 0x8021754u: goto L_8021754;
    case 0x802175Cu: goto L_802175C;
    default: goto bad;
    }
L_8021754: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CACB8u;
cyc -= 2; r14 = 0x800075Cu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x802175Du; pc = t & ~1u; goto out; }
L_802175C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802175Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_665(void)
{
    REGS();
    switch (pc) {
    case 0x8021764u: goto L_8021764;
    case 0x8021774u: goto L_8021774;
    default: goto bad;
    }
L_8021764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CACD0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000774u;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x8021775u; pc = t & ~1u; goto out; }
L_8021774: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_666(void)
{
    REGS();
    switch (pc) {
    case 0x802177Cu: goto L_802177C;
    case 0x802178Cu: goto L_802178C;
    case 0x802178Eu: goto L_802178E;
    case 0x8021798u: goto L_8021798;
    case 0x802179Eu: goto L_802179E;
    default: goto bad;
    }
L_802177C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_802178E;
cyc -= 2; CMP(r0, 0x93u);
cyc -= 2; if (fz) { pc = 0x80217F0u; goto out; }
L_802178C: cyc -= 2; { pc = 0x80217F6u; goto out; }
L_802178E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) { pc = 0x80217A4u; goto out; }
L_8021798: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802079Eu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x802179Fu; pc = t & ~1u; goto out; }
L_802179E: cyc -= 2; { pc = 0x80217F6u; goto out; }
    pc = 0x80217A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_667(void)
{
    REGS();
    switch (pc) {
    case 0x80217A4u: goto L_80217A4;
    case 0x80217D2u: goto L_80217D2;
    case 0x80217E6u: goto L_80217E6;
    default: goto bad;
    }
L_80217A4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E7D2u;
cyc -= 2; { u32 t = r14 + 3290; r14 = 0x80217D3u; pc = t & ~1u; goto out; }
L_80217D2: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x87u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80037E6u;
cyc -= 2; { u32 t = r14 + 2834; r14 = 0x80217E7u; pc = t & ~1u; goto out; }
L_80217E6: cyc -= 2; { pc = 0x80217F6u; goto out; }
    pc = 0x80217E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_668(void)
{
    REGS();
    switch (pc) {
    case 0x80217F0u: goto L_80217F0;
    case 0x80217F6u: goto L_80217F6;
    case 0x8021800u: goto L_8021800;
    case 0x802180Cu: goto L_802180C;
    default: goto bad;
    }
L_80217F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80207F6u;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80217F7u; pc = t & ~1u; goto out; }
L_80217F6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8021804;
L_8021800: cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
L_8021804: cyc -= 2; r1 = 0x80CACB8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804980Cu;
cyc -= 2; { u32 t = r14 + 3904; r14 = 0x802180Du; pc = t & ~1u; goto out; }
L_802180C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802180Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_669(void)
{
    REGS();
    switch (pc) {
    case 0x8021814u: goto L_8021814;
    case 0x8021824u: goto L_8021824;
    case 0x8021840u: goto L_8021840;
    default: goto bad;
    }
L_8021814: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021826;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8049824u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8021825u; pc = t & ~1u; goto out; }
L_8021824: cyc -= 2; goto L_8021840;
L_8021826: cyc -= 2; r2 = ldr32(r3 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8021836;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; w32(r3 + 80, r1);
L_8021836: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049840u;
cyc -= 2; { u32 t = r14 + 3260; r14 = 0x8021841u; pc = t & ~1u; goto out; }
L_8021840: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021842u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_670(void)
{
    REGS();
    switch (pc) {
    case 0x8021844u: goto L_8021844;
    case 0x802184Cu: goto L_802184C;
    case 0x8021852u: goto L_8021852;
    case 0x8021862u: goto L_8021862;
    default: goto bad;
    }
L_8021844: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E84Cu;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x802184Du; pc = t & ~1u; goto out; }
L_802184C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8021868u; goto out; }
L_8021852: cyc -= 2; r0 = 0x80CACF0u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000862u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8021863u; pc = t & ~1u; goto out; }
L_8021862: cyc -= 2; { pc = 0x8021876u; goto out; }
    pc = 0x8021864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_671(void)
{
    REGS();
    switch (pc) {
    case 0x8021868u: goto L_8021868;
    case 0x8021876u: goto L_8021876;
    case 0x8021878u: goto L_8021878;
    default: goto bad;
    }
L_8021868: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003876u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x8021877u; pc = t & ~1u; goto out; }
L_8021876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021878: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802187Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_672(void)
{
    REGS();
    switch (pc) {
    case 0x8021880u: goto L_8021880;
    default: goto bad;
    }
L_8021880: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8021882u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_673(void)
{
    REGS();
    switch (pc) {
    case 0x8021884u: goto L_8021884;
    case 0x802188Cu: goto L_802188C;
    case 0x8021896u: goto L_8021896;
    case 0x8021898u: goto L_8021898;
    case 0x80218A0u: goto L_80218A0;
    case 0x80218AEu: goto L_80218AE;
    case 0x80218B0u: goto L_80218B0;
    case 0x80218C0u: goto L_80218C0;
    default: goto bad;
    }
L_8021884: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E88Cu;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x802188Du; pc = t & ~1u; goto out; }
L_802188C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021896;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8020896u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8021897u; pc = t & ~1u; goto out; }
L_8021896: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021898: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80498A0u;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x80218A1u; pc = t & ~1u; goto out; }
L_80218A0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80038AEu;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x80218AFu; pc = t & ~1u; goto out; }
L_80218AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80218B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CACFCu;
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008C0u;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x80218C1u; pc = t & ~1u; goto out; }
L_80218C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80218C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_674(void)
{
    REGS();
    switch (pc) {
    case 0x80218C8u: goto L_80218C8;
    case 0x80218EAu: goto L_80218EA;
    case 0x80218F0u: goto L_80218F0;
    case 0x8021900u: goto L_8021900;
    case 0x8021918u: goto L_8021918;
    case 0x8021930u: goto L_8021930;
    case 0x802193Au: goto L_802193A;
    case 0x8021956u: goto L_8021956;
    case 0x8021978u: goto L_8021978;
    default: goto bad;
    }
L_80218C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021912;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80498EAu;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x80218EBu; pc = t & ~1u; goto out; }
L_80218EA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80008F0u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x80218F1u; pc = t & ~1u; goto out; }
L_80218F0: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r4 ^= r1; NZ(r4);
cyc -= 2; r2 = 0x80CAD04u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
L_8021900: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
L_8021912: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003918u;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8021919u; pc = t & ~1u; goto out; }
L_8021918: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021944;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AD930u;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8021931u; pc = t & ~1u; goto out; }
L_8021930: cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800393Au;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x802193Bu; pc = t & ~1u; goto out; }
L_802193A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021944;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; w8(r0 + 0, r6);
L_8021944: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021978;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x8000956u;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8021957u; pc = t & ~1u; goto out; }
L_8021956: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003978u;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x8021979u; pc = t & ~1u; goto out; }
L_8021978: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802197Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_675(void)
{
    REGS();
    switch (pc) {
    case 0x8021980u: goto L_8021980;
    case 0x80219BEu: goto L_80219BE;
    case 0x80219C8u: goto L_80219C8;
    case 0x80219FAu: goto L_80219FA;
    case 0x8021A00u: goto L_8021A00;
    default: goto bad;
    }
L_8021980: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80219BE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80039BEu;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x80219BFu; pc = t & ~1u; goto out; }
L_80219BE: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039C8u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x80219C9u; pc = t & ~1u; goto out; }
L_80219C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021A00;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80039FAu;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x80219FBu; pc = t & ~1u; goto out; }
L_80219FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016A00u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x8021A01u; pc = t & ~1u; goto out; }
L_8021A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_676(void)
{
    REGS();
    switch (pc) {
    case 0x8021A0Cu: goto L_8021A0C;
    case 0x8021A14u: goto L_8021A14;
    case 0x8021A20u: goto L_8021A20;
    case 0x8021A2Au: goto L_8021A2A;
    case 0x8021A42u: goto L_8021A42;
    case 0x8021A52u: goto L_8021A52;
    case 0x8021A5Au: goto L_8021A5A;
    default: goto bad;
    }
L_8021A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A14u;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x8021A15u; pc = t & ~1u; goto out; }
L_8021A14: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x78u; NZ(r2);
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; r14 = 0x8003A20u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8021A21u; pc = t & ~1u; goto out; }
L_8021A20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021A5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021A2Au;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8021A2Bu; pc = t & ~1u; goto out; }
L_8021A2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021A5A;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021A5A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000A42u;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x8021A43u; pc = t & ~1u; goto out; }
L_8021A42: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021A52u;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x8021A53u; pc = t & ~1u; goto out; }
L_8021A52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003A5Au;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x8021A5Bu; pc = t & ~1u; goto out; }
L_8021A5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_677(void)
{
    REGS();
    switch (pc) {
    case 0x8021A60u: goto L_8021A60;
    case 0x8021A68u: goto L_8021A68;
    case 0x8021A82u: goto L_8021A82;
    case 0x8021A92u: goto L_8021A92;
    case 0x8021AAAu: goto L_8021AAA;
    case 0x8021ABCu: goto L_8021ABC;
    case 0x8021AC4u: goto L_8021AC4;
    case 0x8021ACAu: goto L_8021ACA;
    case 0x8021AD0u: goto L_8021AD0;
    default: goto bad;
    }
L_8021A60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8021A68u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8021A69u; pc = t & ~1u; goto out; }
L_8021A68: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021AD0;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021A92;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000A82u;
cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8021A83u; pc = t & ~1u; goto out; }
L_8021A82: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A92u;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8021A93u; pc = t & ~1u; goto out; }
L_8021A92: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021AC4;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049AAAu;
cyc -= 2; { u32 t = r14 + 502; r14 = 0x8021AABu; pc = t & ~1u; goto out; }
L_8021AAA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_8021ABE;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003ABCu;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8021ABDu; pc = t & ~1u; goto out; }
L_8021ABC: cyc -= 2; goto L_8021AD0;
L_8021ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021AC4u;
cyc -= 2; { u32 t = r14 + 636; r14 = 0x8021AC5u; pc = t & ~1u; goto out; }
L_8021AC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADACAu;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8021ACBu; pc = t & ~1u; goto out; }
L_8021ACA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8021AD1u; pc = t & ~1u; goto out; }
L_8021AD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021AD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_678(void)
{
    REGS();
    switch (pc) {
    case 0x8021AD4u: goto L_8021AD4;
    case 0x8021ADCu: goto L_8021ADC;
    case 0x8021AFCu: goto L_8021AFC;
    case 0x8021B10u: goto L_8021B10;
    case 0x8021B1Au: goto L_8021B1A;
    case 0x8021B20u: goto L_8021B20;
    case 0x8021B2Au: goto L_8021B2A;
    case 0x8021B5Cu: goto L_8021B5C;
    default: goto bad;
    }
L_8021AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003ADCu;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8021ADDu; pc = t & ~1u; goto out; }
L_8021ADC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021B36;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021B1A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049AFCu;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8021AFDu; pc = t & ~1u; goto out; }
L_8021AFC: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8021B12;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B10u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8021B11u; pc = t & ~1u; goto out; }
L_8021B10: cyc -= 2; goto L_8021B5C;
L_8021B12: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x8003B1Au;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x8021B1Bu; pc = t & ~1u; goto out; }
L_8021B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADB20u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x8021B21u; pc = t & ~1u; goto out; }
L_8021B20: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B2Au;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x8021B2Bu; pc = t & ~1u; goto out; }
L_8021B2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021B36;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8021B36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021B5C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B5Cu;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8021B5Du; pc = t & ~1u; goto out; }
L_8021B5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_679(void)
{
    REGS();
    switch (pc) {
    case 0x8021B60u: goto L_8021B60;
    case 0x8021B72u: goto L_8021B72;
    case 0x8021B82u: goto L_8021B82;
    default: goto bad;
    }
L_8021B60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8021B88u; goto out; }
L_8021B72: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003B82u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x8021B83u; pc = t & ~1u; goto out; }
L_8021B82: cyc -= 2; { pc = 0x8021C4Au; goto out; }
    pc = 0x8021B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_680(void)
{
    REGS();
    switch (pc) {
    case 0x8021B88u: goto L_8021B88;
    case 0x8021B9Cu: goto L_8021B9C;
    case 0x8021BC8u: goto L_8021BC8;
    case 0x8021BE2u: goto L_8021BE2;
    default: goto bad;
    }
L_8021B88: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fz) goto L_8021BB6;
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) goto L_8021BB6;
cyc -= 2; r14 = 0x8078B9Cu;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x8021B9Du; pc = t & ~1u; goto out; }
L_8021B9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021BAA;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x8u);
L_8021BAA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r5, r0, r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) goto L_8021BB4;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8021BB4: cyc -= 2; w8(r4 + 14, r5);
L_8021BB6: cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021BC4;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8021BC4: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8021C00u; goto out; }
L_8021BC8: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x87u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8021BECu; goto out; }
L_8021BE2: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x8021BF2u; goto out; }
    pc = 0x8021BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_681(void)
{
    REGS();
    switch (pc) {
    case 0x8021BECu: goto L_8021BEC;
    case 0x8021BF2u: goto L_8021BF2;
    case 0x8021BFEu: goto L_8021BFE;
    case 0x8021C00u: goto L_8021C00;
    case 0x8021C22u: goto L_8021C22;
    case 0x8021C4Au: goto L_8021C4A;
    default: goto bad;
    }
L_8021BEC: cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
L_8021BF2: cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003BFEu;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8021BFFu; pc = t & ~1u; goto out; }
L_8021BFE: cyc -= 2; goto L_8021C4A;
L_8021C00: cyc -= 2; r1 = rd8(r6 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 26, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EC22u;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8021C23u; pc = t & ~1u; goto out; }
L_8021C22: cyc -= 2; r2 = 0x80CAD0Cu;
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C4Au;
cyc -= 2; { u32 t = r14 + 1730; r14 = 0x8021C4Bu; pc = t & ~1u; goto out; }
L_8021C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_682(void)
{
    REGS();
    switch (pc) {
    case 0x8021C54u: goto L_8021C54;
    case 0x8021C5Cu: goto L_8021C5C;
    case 0x8021C72u: goto L_8021C72;
    case 0x8021C7Cu: goto L_8021C7C;
    case 0x8021CC8u: goto L_8021CC8;
    default: goto bad;
    }
L_8021C54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C5Cu;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8021C5Du; pc = t & ~1u; goto out; }
L_8021C5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021C86;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADC72u;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8021C73u; pc = t & ~1u; goto out; }
L_8021C72: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C7Cu;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x8021C7Du; pc = t & ~1u; goto out; }
L_8021C7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021C86;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; w8(r0 + 0, r5);
L_8021C86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021CC8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3Cu; NZ(r2);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003CC8u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8021CC9u; pc = t & ~1u; goto out; }
L_8021CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_683(void)
{
    REGS();
    switch (pc) {
    case 0x8021CCCu: goto L_8021CCC;
    case 0x8021CE2u: goto L_8021CE2;
    case 0x8021CEAu: goto L_8021CEA;
    case 0x8021CFAu: goto L_8021CFA;
    default: goto bad;
    }
L_8021CCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021CE2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CE2u;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8021CE3u; pc = t & ~1u; goto out; }
L_8021CE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048CEAu;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x8021CEBu; pc = t & ~1u; goto out; }
L_8021CEA: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8021CFA;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003CFAu;
cyc -= 2; { u32 t = r14 + 1534; r14 = 0x8021CFBu; pc = t & ~1u; goto out; }
L_8021CFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021CFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_684(void)
{
    REGS();
    switch (pc) {
    case 0x8021CFCu: goto L_8021CFC;
    case 0x8021D1Cu: goto L_8021D1C;
    case 0x8021D3Au: goto L_8021D3A;
    default: goto bad;
    }
L_8021CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021D12;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8021D3C;
L_8021D12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8048D1Cu;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8021D1Du; pc = t & ~1u; goto out; }
L_8021D1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021D24;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8021D3C;
L_8021D24: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003D3Au;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8021D3Bu; pc = t & ~1u; goto out; }
L_8021D3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8021D3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_685(void)
{
    REGS();
    switch (pc) {
    case 0x8021D40u: goto L_8021D40;
    case 0x8021D60u: goto L_8021D60;
    case 0x8021D6Au: goto L_8021D6A;
    case 0x8021D76u: goto L_8021D76;
    default: goto bad;
    }
L_8021D40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 21, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8021D5A;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_8021D5C;
L_8021D5A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8021D5C: cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021D60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CADC4u;
cyc -= 2; r14 = 0x8001D6Au;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8021D6Bu; pc = t & ~1u; goto out; }
L_8021D6A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000D76u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x8021D77u; pc = t & ~1u; goto out; }
L_8021D76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_686(void)
{
    REGS();
    switch (pc) {
    case 0x8021D7Cu: goto L_8021D7C;
    case 0x8021D8Cu: goto L_8021D8C;
    default: goto bad;
    }
L_8021D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CADDCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D8Cu;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x8021D8Du; pc = t & ~1u; goto out; }
L_8021D8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_687(void)
{
    REGS();
    switch (pc) {
    case 0x8021D94u: goto L_8021D94;
    case 0x8021D9Cu: goto L_8021D9C;
    default: goto bad;
    }
L_8021D94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CADC4u;
cyc -= 2; r14 = 0x8049D9Cu;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x8021D9Du; pc = t & ~1u; goto out; }
L_8021D9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_688(void)
{
    REGS();
    switch (pc) {
    case 0x8021DA4u: goto L_8021DA4;
    case 0x8021DACu: goto L_8021DAC;
    case 0x8021DC0u: goto L_8021DC0;
    default: goto bad;
    }
L_8021DA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EDACu;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x8021DADu; pc = t & ~1u; goto out; }
L_8021DAC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021DC0;
cyc -= 2; r0 = 0x80CADECu;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000DC0u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x8021DC1u; pc = t & ~1u; goto out; }
L_8021DC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021DC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_689(void)
{
    REGS();
    switch (pc) {
    case 0x8021DC8u: goto L_8021DC8;
    default: goto bad;
    }
L_8021DC8: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8021DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_690(void)
{
    REGS();
    switch (pc) {
    case 0x8021DD0u: goto L_8021DD0;
    case 0x8021DD6u: goto L_8021DD6;
    case 0x8021DD8u: goto L_8021DD8;
    case 0x8021DE0u: goto L_8021DE0;
    case 0x8021DEAu: goto L_8021DEA;
    case 0x8021DECu: goto L_8021DEC;
    case 0x8021DF4u: goto L_8021DF4;
    case 0x8021E02u: goto L_8021E02;
    case 0x8021E14u: goto L_8021E14;
    case 0x8021E3Cu: goto L_8021E3C;
    case 0x8021E42u: goto L_8021E42;
    default: goto bad;
    }
L_8021DD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EDD6u;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x8021DD7u; pc = t & ~1u; goto out; }
L_8021DD6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021DD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EDE0u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x8021DE1u; pc = t & ~1u; goto out; }
L_8021DE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021DEA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DEAu;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8021DEBu; pc = t & ~1u; goto out; }
L_8021DEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021DEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049DF4u;
cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8021DF5u; pc = t & ~1u; goto out; }
L_8021DF4: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021E10;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
L_8021E02: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
L_8021E10: cyc -= 2; r14 = 0x8000E14u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x8021E15u; pc = t & ~1u; goto out; }
L_8021E14: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015E3Cu;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x8021E3Du; pc = t & ~1u; goto out; }
L_8021E3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021E42u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x8021E43u; pc = t & ~1u; goto out; }
L_8021E42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021E44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_691(void)
{
    REGS();
    switch (pc) {
    case 0x8021E48u: goto L_8021E48;
    case 0x8021E6Eu: goto L_8021E6E;
    case 0x8021E84u: goto L_8021E84;
    case 0x8021E8Cu: goto L_8021E8C;
    default: goto bad;
    }
L_8021E48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021E5A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_8021E5A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021E68;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_8021E68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E6Eu;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8021E6Fu; pc = t & ~1u; goto out; }
L_8021E6E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021E86;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021E84u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8021E85u; pc = t & ~1u; goto out; }
L_8021E84: cyc -= 2; goto L_8021E8C;
L_8021E86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADE8Cu;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8021E8Du; pc = t & ~1u; goto out; }
L_8021E8C: cyc -= 2; r1 = 0x80CADF8u;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021E9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_692(void)
{
    REGS();
    switch (pc) {
    case 0x8021EA0u: goto L_8021EA0;
    case 0x8021EB6u: goto L_8021EB6;
    case 0x8021EB8u: goto L_8021EB8;
    case 0x8021EDAu: goto L_8021EDA;
    case 0x8021EE4u: goto L_8021EE4;
    default: goto bad;
    }
L_8021EA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8021EB6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8021EB6u;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x8021EB7u; pc = t & ~1u; goto out; }
L_8021EB6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8021EB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021EC8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8021EE4;
L_8021EC8: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x70u; NZ(r3);
cyc -= 2; r14 = 0x806EEDAu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x8021EDBu; pc = t & ~1u; goto out; }
L_8021EDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021EE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8021EE4u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8021EE5u; pc = t & ~1u; goto out; }
L_8021EE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_693(void)
{
    REGS();
    switch (pc) {
    case 0x8021EECu: goto L_8021EEC;
    case 0x8021EF8u: goto L_8021EF8;
    case 0x8021F00u: goto L_8021F00;
    case 0x8021F04u: goto L_8021F04;
    case 0x8021F1Au: goto L_8021F1A;
    default: goto bad;
    }
L_8021EEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x7FFFEF8u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8021EF9u; pc = t & ~1u; goto out; }
L_8021EF8: cyc -= 2; r2 = 0x80CADFEu;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8021F00: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
L_8021F04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F1Au;
cyc -= 2; { u32 t = r14 + 990; r14 = 0x8021F1Bu; pc = t & ~1u; goto out; }
L_8021F1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021F1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_694(void)
{
    REGS();
    switch (pc) {
    case 0x8021F20u: goto L_8021F20;
    case 0x8021F2Cu: goto L_8021F2C;
    case 0x8021F34u: goto L_8021F34;
    default: goto bad;
    }
L_8021F20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8021F44u; goto out; }
L_8021F2C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x7FFFF34u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8021F35u; pc = t & ~1u; goto out; }
L_8021F34: cyc -= 2; r2 = 0x80CAE1Eu;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { pc = 0x8021F6Au; goto out; }
    pc = 0x8021F40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_695(void)
{
    REGS();
    switch (pc) {
    case 0x8021F44u: goto L_8021F44;
    case 0x8021F4Eu: goto L_8021F4E;
    case 0x8021F60u: goto L_8021F60;
    case 0x8021F64u: goto L_8021F64;
    case 0x8021F6Au: goto L_8021F6A;
    case 0x8021F74u: goto L_8021F74;
    default: goto bad;
    }
L_8021F44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8021F7Cu; goto out; }
L_8021F4E: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x70u; NZ(r3);
cyc -= 2; r14 = 0x806EF60u;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8021F61u; pc = t & ~1u; goto out; }
L_8021F60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8021F7Cu; goto out; }
L_8021F64: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8021F6A: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003F74u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x8021F75u; pc = t & ~1u; goto out; }
L_8021F74: cyc -= 2; { pc = 0x8021FA0u; goto out; }
    pc = 0x8021F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_696(void)
{
    REGS();
    switch (pc) {
    case 0x8021F7Cu: goto L_8021F7C;
    case 0x8021F82u: goto L_8021F82;
    case 0x8021F8Au: goto L_8021F8A;
    case 0x8021F96u: goto L_8021F96;
    case 0x8021FA0u: goto L_8021FA0;
    default: goto bad;
    }
L_8021F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F82u;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8021F83u; pc = t & ~1u; goto out; }
L_8021F82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8021F90;
cyc -= 2; r14 = 0x7FFFF8Au;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8021F8Bu; pc = t & ~1u; goto out; }
L_8021F8A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_8021F96;
L_8021F90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F96u;
cyc -= 2; { u32 t = r14 + 3178; r14 = 0x8021F97u; pc = t & ~1u; goto out; }
L_8021F96: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003FA0u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x8021FA1u; pc = t & ~1u; goto out; }
L_8021FA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_697(void)
{
    REGS();
    switch (pc) {
    case 0x8021FA4u: goto L_8021FA4;
    case 0x8021FAEu: goto L_8021FAE;
    case 0x8021FBAu: goto L_8021FBA;
    default: goto bad;
    }
L_8021FA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80CAE5Cu;
cyc -= 2; r14 = 0x8001FAEu;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8021FAFu; pc = t & ~1u; goto out; }
L_8021FAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFBAu;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x8021FBBu; pc = t & ~1u; goto out; }
L_8021FBA: cyc -= 2; r1 = 0x80CAFCCu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_698(void)
{
    REGS();
    switch (pc) {
    case 0x8021FD8u: goto L_8021FD8;
    case 0x8021FE8u: goto L_8021FE8;
    default: goto bad;
    }
L_8021FD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CAE74u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFE8u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8021FE9u; pc = t & ~1u; goto out; }
L_8021FE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_699(void)
{
    REGS();
    switch (pc) {
    case 0x8021FF0u: goto L_8021FF0;
    case 0x8021FF8u: goto L_8021FF8;
    default: goto bad;
    }
L_8021FF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CAE5Cu;
cyc -= 2; r14 = 0x8049FF8u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8021FF9u; pc = t & ~1u; goto out; }
L_8021FF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8021FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_700(void)
{
    REGS();
    switch (pc) {
    case 0x8022000u: goto L_8022000;
    case 0x8022004u: goto L_8022004;
    case 0x8022018u: goto L_8022018;
    case 0x8022022u: goto L_8022022;
    case 0x8022028u: goto L_8022028;
    case 0x802202Cu: goto L_802202C;
    default: goto bad;
    }
L_8022000: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8022004: cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x8000018u;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x8022019u; pc = t & ~1u; goto out; }
L_8022018: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2022u;
cyc -= 2; { u32 t = r14 + 422; r14 = 0x8022023u; pc = t & ~1u; goto out; }
L_8022022: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049028u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8022029u; pc = t & ~1u; goto out; }
L_8022028: cyc -= 2; r14 = 0x805E02Cu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x802202Du; pc = t & ~1u; goto out; }
L_802202C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802202Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_701(void)
{
    REGS();
    switch (pc) {
    case 0x8022030u: goto L_8022030;
    case 0x802204Au: goto L_802204A;
    case 0x802208Au: goto L_802208A;
    case 0x8022090u: goto L_8022090;
    default: goto bad;
    }
L_8022030: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
L_802204A: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x80CAE8Cu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800408Au;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x802208Bu; pc = t & ~1u; goto out; }
L_802208A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022090u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x8022091u; pc = t & ~1u; goto out; }
L_8022090: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022092u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_702(void)
{
    REGS();
    switch (pc) {
    case 0x8022098u: goto L_8022098;
    case 0x80220B6u: goto L_80220B6;
    case 0x80220CCu: goto L_80220CC;
    default: goto bad;
    }
L_8022098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80220CE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x806F0B6u;
cyc -= 2; { u32 t = r14 + 1414; r14 = 0x80220B7u; pc = t & ~1u; goto out; }
L_80220B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80220D2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040CCu;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x80220CDu; pc = t & ~1u; goto out; }
L_80220CC: cyc -= 2; goto L_80220D2;
L_80220CE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_80220D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80220D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_703(void)
{
    REGS();
    switch (pc) {
    case 0x80220D4u: goto L_80220D4;
    default: goto bad;
    }
L_80220D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80220E8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_80220E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80220EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_704(void)
{
    REGS();
    switch (pc) {
    case 0x80220ECu: goto L_80220EC;
    case 0x80220F2u: goto L_80220F2;
    case 0x80220F4u: goto L_80220F4;
    case 0x8022102u: goto L_8022102;
    case 0x8022104u: goto L_8022104;
    case 0x8022120u: goto L_8022120;
    case 0x802212Au: goto L_802212A;
    case 0x802214Cu: goto L_802214C;
    case 0x8022154u: goto L_8022154;
    default: goto bad;
    }
L_80220EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80040F4u;
L_80220F2: cyc -= 2; { u32 t = r14 + 536; r14 = 0x80220F5u; pc = t & ~1u; goto out; }
L_80220F4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802215Cu; goto out; }
L_8022102: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8022104: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80CAE94u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_8022120: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A212Au;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x802212Bu; pc = t & ~1u; goto out; }
L_802212A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8022144;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
L_8022144: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; CMP(r6, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8022120u; goto out; } goto L_8022120; }
L_802214C: cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004154u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x8022155u; pc = t & ~1u; goto out; }
L_8022154: cyc -= 2; { pc = 0x802216Cu; goto out; }
    pc = 0x8022156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_705(void)
{
    REGS();
    switch (pc) {
    case 0x802215Cu: goto L_802215C;
    case 0x802216Cu: goto L_802216C;
    default: goto bad;
    }
L_802215C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802216C;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_802216C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802216Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_706(void)
{
    REGS();
    switch (pc) {
    case 0x8022170u: goto L_8022170;
    case 0x8022178u: goto L_8022178;
    case 0x8022192u: goto L_8022192;
    case 0x8022194u: goto L_8022194;
    case 0x802219Cu: goto L_802219C;
    case 0x80221A2u: goto L_80221A2;
    default: goto bad;
    }
L_8022170: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004178u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x8022179u; pc = t & ~1u; goto out; }
L_8022178: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022192;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004192u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x8022193u; pc = t & ~1u; goto out; }
L_8022192: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022194: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800419Cu;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x802219Du; pc = t & ~1u; goto out; }
L_802219C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041A2u;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x80221A3u; pc = t & ~1u; goto out; }
L_80221A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80221B8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80221B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80221BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_707(void)
{
    REGS();
    switch (pc) {
    case 0x80221BCu: goto L_80221BC;
    case 0x8022200u: goto L_8022200;
    case 0x8022218u: goto L_8022218;
    default: goto bad;
    }
L_80221BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r6 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000200u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8022201u; pc = t & ~1u; goto out; }
L_8022200: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x80CAEC4u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF218u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8022219u; pc = t & ~1u; goto out; }
L_8022218: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802221Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_708(void)
{
    REGS();
    switch (pc) {
    case 0x8022228u: goto L_8022228;
    case 0x8022230u: goto L_8022230;
    default: goto bad;
    }
L_8022228: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CB070u;
cyc -= 2; r14 = 0x8001230u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x8022231u; pc = t & ~1u; goto out; }
L_8022230: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022232u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_709(void)
{
    REGS();
    switch (pc) {
    case 0x8022238u: goto L_8022238;
    case 0x8022248u: goto L_8022248;
    default: goto bad;
    }
L_8022238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB088u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000248u;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8022249u; pc = t & ~1u; goto out; }
L_8022248: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802224Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_710(void)
{
    REGS();
    switch (pc) {
    case 0x8022250u: goto L_8022250;
    case 0x802225Cu: goto L_802225C;
    case 0x802226Cu: goto L_802226C;
    default: goto bad;
    }
L_8022250: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8022338u; goto out; }
L_802225C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fc && !fz) { pc = 0x802234Au; goto out; }
L_802226C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x802227Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8022276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_711(void)
{
    REGS();
    switch (pc) {
    case 0x80222E0u: goto L_80222E0;
    case 0x80222EEu: goto L_80222EE;
    case 0x80222F8u: goto L_80222F8;
    case 0x8022300u: goto L_8022300;
    case 0x8022306u: goto L_8022306;
    case 0x8022312u: goto L_8022312;
    default: goto bad;
    }
L_80222E0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802234Au; goto out; }
L_80222EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A12F8u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x80222F9u; pc = t & ~1u; goto out; }
L_80222F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A300u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8022301u; pc = t & ~1u; goto out; }
L_8022300: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x802234Au; goto out; }
L_8022306: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8049312u;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x8022313u; pc = t & ~1u; goto out; }
L_8022312: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; { pc = 0x802234Au; goto out; }
    pc = 0x8022334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_712(void)
{
    REGS();
    switch (pc) {
    case 0x8022338u: goto L_8022338;
    case 0x802234Au: goto L_802234A;
    case 0x8022352u: goto L_8022352;
    default: goto bad;
    }
L_8022338: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x94u);
cyc -= 2; if (fz) goto L_802234A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800334Au;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x802234Bu; pc = t & ~1u; goto out; }
L_802234A: cyc -= 2; r1 = 0x80CB070u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A352u;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x8022353u; pc = t & ~1u; goto out; }
L_8022352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_713(void)
{
    REGS();
    switch (pc) {
    case 0x8022358u: goto L_8022358;
    default: goto bad;
    }
L_8022358: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802235Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_714(void)
{
    REGS();
    switch (pc) {
    case 0x802235Cu: goto L_802235C;
    case 0x8022364u: goto L_8022364;
    case 0x802236Cu: goto L_802236C;
    case 0x8022376u: goto L_8022376;
    case 0x8022380u: goto L_8022380;
    default: goto bad;
    }
L_802235C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804A364u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8022365u; pc = t & ~1u; goto out; }
L_8022364: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800036Cu;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x802236Du; pc = t & ~1u; goto out; }
L_802236C: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049376u;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8022377u; pc = t & ~1u; goto out; }
L_8022376: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003380u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x8022381u; pc = t & ~1u; goto out; }
L_8022380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_715(void)
{
    REGS();
    switch (pc) {
    case 0x8022384u: goto L_8022384;
    case 0x802238Eu: goto L_802238E;
    case 0x80223A8u: goto L_80223A8;
    case 0x80223AEu: goto L_80223AE;
    case 0x80223C0u: goto L_80223C0;
    case 0x80223CCu: goto L_80223CC;
    case 0x80223D4u: goto L_80223D4;
    default: goto bad;
    }
L_8022384: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804938Eu;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x802238Fu; pc = t & ~1u; goto out; }
L_802238E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80223C8;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80223B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80493A8u;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x80223A9u; pc = t & ~1u; goto out; }
L_80223A8: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x80003AEu;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80223AFu; pc = t & ~1u; goto out; }
L_80223AE: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_80223B4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80223C2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE3C0u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x80223C1u; pc = t & ~1u; goto out; }
L_80223C0: cyc -= 2; goto L_80223CE;
L_80223C2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80223CE;
L_80223C8: cyc -= 2; r14 = 0x80003CCu;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x80223CDu; pc = t & ~1u; goto out; }
L_80223CC: cyc -= 2; w8(r4 + 14, r0);
L_80223CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033D4u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80223D5u; pc = t & ~1u; goto out; }
L_80223D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80223D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_716(void)
{
    REGS();
    switch (pc) {
    case 0x80223D8u: goto L_80223D8;
    case 0x80223F6u: goto L_80223F6;
    case 0x80223F8u: goto L_80223F8;
    case 0x8022402u: goto L_8022402;
    case 0x8022410u: goto L_8022410;
    default: goto bad;
    }
L_80223D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr32(r3 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80223F0;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80223F0: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805D3F6u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x80223F7u; pc = t & ~1u; goto out; }
L_80223F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80223F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80CB150u;
cyc -= 2; r14 = 0x8000402u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8022403u; pc = t & ~1u; goto out; }
L_8022402: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x804A410u;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x8022411u; pc = t & ~1u; goto out; }
L_8022410: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022412u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_717(void)
{
    REGS();
    switch (pc) {
    case 0x8022418u: goto L_8022418;
    case 0x8022428u: goto L_8022428;
    default: goto bad;
    }
L_8022418: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB168u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000428u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8022429u; pc = t & ~1u; goto out; }
L_8022428: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802242Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_718(void)
{
    REGS();
    switch (pc) {
    case 0x8022430u: goto L_8022430;
    case 0x8022440u: goto L_8022440;
    case 0x802244Cu: goto L_802244C;
    case 0x802245Au: goto L_802245A;
    default: goto bad;
    }
L_8022430: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x45u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022440;
cyc -= 2; { pc = 0x8022566u; goto out; }
L_8022440: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0x65u);
cyc -= 2; if (!fz) { pc = 0x8022506u; goto out; }
L_802244C: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fc && !fz) { pc = 0x8022524u; goto out; }
L_802245A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8022468u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8022464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_719(void)
{
    REGS();
    switch (pc) {
    case 0x80224CCu: goto L_80224CC;
    case 0x80224E4u: goto L_80224E4;
    default: goto bad;
    }
L_80224CC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0x80FC9ACu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80034E4u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80224E5u; pc = t & ~1u; goto out; }
L_80224E4: cyc -= 2; { pc = 0x8022524u; goto out; }
    pc = 0x80224E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_720(void)
{
    REGS();
    switch (pc) {
    case 0x80224ECu: goto L_80224EC;
    case 0x80224F4u: goto L_80224F4;
    case 0x8022502u: goto L_8022502;
    case 0x8022504u: goto L_8022504;
    case 0x8022506u: goto L_8022506;
    case 0x8022518u: goto L_8022518;
    case 0x8022524u: goto L_8022524;
    case 0x8022548u: goto L_8022548;
    case 0x802255Cu: goto L_802255C;
    case 0x8022564u: goto L_8022564;
    case 0x8022566u: goto L_8022566;
    case 0x802256Eu: goto L_802256E;
    case 0x802257Eu: goto L_802257E;
    default: goto bad;
    }
L_80224EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A4F4u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x80224F5u; pc = t & ~1u; goto out; }
L_80224F4: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003504u;
L_8022502: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8022505u; pc = t & ~1u; goto out; }
L_8022504: cyc -= 2; goto L_8022524;
L_8022506: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x94u);
cyc -= 2; if (!fz) goto L_8022524;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x804A518u;
cyc -= 2; { u32 t = r14 + 512; r14 = 0x8022519u; pc = t & ~1u; goto out; }
L_8022518: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003524u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8022525u; pc = t & ~1u; goto out; }
L_8022524: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_802254A;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003548u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8022549u; pc = t & ~1u; goto out; }
L_8022548: cyc -= 2; goto L_8022572;
L_802254A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8022572;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800355Cu;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x802255Du; pc = t & ~1u; goto out; }
L_802255C: cyc -= 2; r0 = 0xCAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003564u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8022565u; pc = t & ~1u; goto out; }
L_8022564: cyc -= 2; goto L_8022572;
L_8022566: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800356Eu;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x802256Fu; pc = t & ~1u; goto out; }
L_802256E: cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x80u);
L_8022572: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r1 = 0x80CB150u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A57Eu;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x802257Fu; pc = t & ~1u; goto out; }
L_802257E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022580u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_721(void)
{
    REGS();
    switch (pc) {
    case 0x8022584u: goto L_8022584;
    case 0x8022596u: goto L_8022596;
    case 0x802259Cu: goto L_802259C;
    default: goto bad;
    }
L_8022584: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8022596;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003596u;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8022597u; pc = t & ~1u; goto out; }
L_8022596: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800059Cu;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x802259Du; pc = t & ~1u; goto out; }
L_802259C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802259Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_722(void)
{
    REGS();
    switch (pc) {
    case 0x80225A0u: goto L_80225A0;
    case 0x80225ACu: goto L_80225AC;
    case 0x80225C0u: goto L_80225C0;
    case 0x80225C8u: goto L_80225C8;
    default: goto bad;
    }
L_80225A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x80035ACu;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x80225ADu; pc = t & ~1u; goto out; }
L_80225AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80225C2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80495C0u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80225C1u; pc = t & ~1u; goto out; }
L_80225C0: cyc -= 2; goto L_80225C8;
L_80225C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C8u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x80225C9u; pc = t & ~1u; goto out; }
L_80225C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80225CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_723(void)
{
    REGS();
    switch (pc) {
    case 0x80225CCu: goto L_80225CC;
    default: goto bad;
    }
L_80225CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80225CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_724(void)
{
    REGS();
    switch (pc) {
    case 0x80225D0u: goto L_80225D0;
    case 0x80225D8u: goto L_80225D8;
    case 0x80225FCu: goto L_80225FC;
    case 0x8022630u: goto L_8022630;
    default: goto bad;
    }
L_80225D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80495D8u;
cyc -= 2; { u32 t = r14 + 3684; r14 = 0x80225D9u; pc = t & ~1u; goto out; }
L_80225D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80225FE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035FCu;
cyc -= 2; { u32 t = r14 + 3324; r14 = 0x80225FDu; pc = t & ~1u; goto out; }
L_80225FC: cyc -= 2; goto L_8022630;
L_80225FE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003630u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8022631u; pc = t & ~1u; goto out; }
L_8022630: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_725(void)
{
    REGS();
    switch (pc) {
    case 0x8022638u: goto L_8022638;
    case 0x8022668u: goto L_8022668;
    case 0x8022670u: goto L_8022670;
    case 0x802267Au: goto L_802267A;
    case 0x8022696u: goto L_8022696;
    case 0x802269Cu: goto L_802269C;
    case 0x80226A2u: goto L_80226A2;
    case 0x80226A8u: goto L_80226A8;
    case 0x80226C8u: goto L_80226C8;
    default: goto bad;
    }
L_8022638: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8022670;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_802264C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022652;
cyc -= 2; goto L_80226C8;
L_802264C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80226A2;
cyc -= 2; goto L_80226C8;
L_8022652: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80226C8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80A2668u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8022669u; pc = t & ~1u; goto out; }
L_8022668: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003670u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x8022671u; pc = t & ~1u; goto out; }
L_8022670: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800367Au;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x802267Bu; pc = t & ~1u; goto out; }
L_802267A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80226C8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003696u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x8022697u; pc = t & ~1u; goto out; }
L_8022696: cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x800369Cu;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x802269Du; pc = t & ~1u; goto out; }
L_802269C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80166A2u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x80226A3u; pc = t & ~1u; goto out; }
L_80226A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036A8u;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80226A9u; pc = t & ~1u; goto out; }
L_80226A8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80226C8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x65u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80036C8u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80226C9u; pc = t & ~1u; goto out; }
L_80226C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80226CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_726(void)
{
    REGS();
    switch (pc) {
    case 0x80226D0u: goto L_80226D0;
    case 0x80226DAu: goto L_80226DA;
    case 0x80226DEu: goto L_80226DE;
    case 0x80226E4u: goto L_80226E4;
    case 0x80226FCu: goto L_80226FC;
    case 0x80226FEu: goto L_80226FE;
    case 0x8022704u: goto L_8022704;
    case 0x8022708u: goto L_8022708;
    case 0x8022722u: goto L_8022722;
    case 0x8022734u: goto L_8022734;
    default: goto bad;
    }
L_80226D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80496DAu;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80226DBu; pc = t & ~1u; goto out; }
L_80226DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802275Au; goto out; }
L_80226DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80226E4u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x80226E5u; pc = t & ~1u; goto out; }
L_80226E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80226FE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x65u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80036FCu;
cyc -= 2; { u32 t = r14 + 3068; r14 = 0x80226FDu; pc = t & ~1u; goto out; }
L_80226FC: cyc -= 2; { pc = 0x8022760u; goto out; }
L_80226FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022704u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x8022705u; pc = t & ~1u; goto out; }
L_8022704: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802273Cu; goto out; }
L_8022708: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003722u;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8022723u; pc = t & ~1u; goto out; }
L_8022722: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003734u;
cyc -= 2; { u32 t = r14 + 3012; r14 = 0x8022735u; pc = t & ~1u; goto out; }
L_8022734: cyc -= 2; { pc = 0x8022760u; goto out; }
    pc = 0x8022736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_727(void)
{
    REGS();
    switch (pc) {
    case 0x802273Cu: goto L_802273C;
    case 0x8022752u: goto L_8022752;
    case 0x802275Au: goto L_802275A;
    case 0x8022760u: goto L_8022760;
    default: goto bad;
    }
L_802273C: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022754;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049752u;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x8022753u; pc = t & ~1u; goto out; }
L_8022752: cyc -= 2; w8(r4 + 21, r0);
L_8022754: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD75Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x802275Bu; pc = t & ~1u; goto out; }
L_802275A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003760u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8022761u; pc = t & ~1u; goto out; }
L_8022760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_728(void)
{
    REGS();
    switch (pc) {
    case 0x8022764u: goto L_8022764;
    case 0x802276Cu: goto L_802276C;
    case 0x8022786u: goto L_8022786;
    case 0x802278Eu: goto L_802278E;
    case 0x8022790u: goto L_8022790;
    case 0x8022798u: goto L_8022798;
    case 0x80227A6u: goto L_80227A6;
    default: goto bad;
    }
L_8022764: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800376Cu;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x802276Du; pc = t & ~1u; goto out; }
L_802276C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802278E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003786u;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x8022787u; pc = t & ~1u; goto out; }
L_8022786: cyc -= 2; r0 = 0xCAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800378Eu;
cyc -= 2; { u32 t = r14 + 3474; r14 = 0x802278Fu; pc = t & ~1u; goto out; }
L_802278E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003798u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x8022799u; pc = t & ~1u; goto out; }
L_8022798: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80227B0u; goto out; }
L_80227A6: cyc -= 2; r0 = 0x80FC9B4u;
cyc -= 2; { pc = 0x80227B2u; goto out; }
    pc = 0x80227AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_729(void)
{
    REGS();
    switch (pc) {
    case 0x80227B0u: goto L_80227B0;
    case 0x80227B2u: goto L_80227B2;
    case 0x80227E2u: goto L_80227E2;
    case 0x80227F6u: goto L_80227F6;
    default: goto bad;
    }
L_80227B0: cyc -= 2; r0 = 0x80FC9ACu;
L_80227B2: cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80227D2;
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80227D2: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80227F6;
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r14 = 0x80007E2u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80227E3u; pc = t & ~1u; goto out; }
L_80227E2: cyc -= 2; r2 = 0x80CB188u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80037F6u;
cyc -= 2; { u32 t = r14 + 2818; r14 = 0x80227F7u; pc = t & ~1u; goto out; }
L_80227F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80227F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_730(void)
{
    REGS();
    switch (pc) {
    case 0x8022800u: goto L_8022800;
    case 0x802280Cu: goto L_802280C;
    case 0x8022812u: goto L_8022812;
    case 0x8022830u: goto L_8022830;
    case 0x8022836u: goto L_8022836;
    default: goto bad;
    }
L_8022800: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x800380Cu;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x802280Du; pc = t & ~1u; goto out; }
L_802280C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003812u;
cyc -= 2; { u32 t = r14 + 2810; r14 = 0x8022813u; pc = t & ~1u; goto out; }
L_8022812: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022836;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003830u;
cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8022831u; pc = t & ~1u; goto out; }
L_8022830: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049836u;
cyc -= 2; { u32 t = r14 + 3842; r14 = 0x8022837u; pc = t & ~1u; goto out; }
L_8022836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_731(void)
{
    REGS();
    switch (pc) {
    case 0x8022838u: goto L_8022838;
    case 0x8022840u: goto L_8022840;
    case 0x8022854u: goto L_8022854;
    case 0x802285Eu: goto L_802285E;
    case 0x8022876u: goto L_8022876;
    case 0x802287Cu: goto L_802287C;
    default: goto bad;
    }
L_8022838: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003840u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x8022841u; pc = t & ~1u; goto out; }
L_8022840: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802287C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD854u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8022855u; pc = t & ~1u; goto out; }
L_8022854: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800385Eu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x802285Fu; pc = t & ~1u; goto out; }
L_802285E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802287C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003876u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x8022877u; pc = t & ~1u; goto out; }
L_8022876: cyc -= 2; r0 = 0x7Du; NZ(r0);
cyc -= 2; r14 = 0x800387Cu;
cyc -= 2; { u32 t = r14 + 3236; r14 = 0x802287Du; pc = t & ~1u; goto out; }
L_802287C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802287Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_732(void)
{
    REGS();
    switch (pc) {
    case 0x8022880u: goto L_8022880;
    case 0x8022888u: goto L_8022888;
    case 0x80228AEu: goto L_80228AE;
    default: goto bad;
    }
L_8022880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003888u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x8022889u; pc = t & ~1u; goto out; }
L_8022888: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80228AE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80038AEu;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x80228AFu; pc = t & ~1u; goto out; }
L_80228AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80228B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_733(void)
{
    REGS();
    switch (pc) {
    case 0x80228B0u: goto L_80228B0;
    case 0x80228C4u: goto L_80228C4;
    case 0x80228D4u: goto L_80228D4;
    case 0x80228ECu: goto L_80228EC;
    default: goto bad;
    }
L_80228B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80228CC;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r14 = 0x80498C4u;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x80228C5u; pc = t & ~1u; goto out; }
L_80228C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80228D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80228D2;
L_80228CC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 15, r0);
L_80228D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80228D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80228D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x81u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80228F4;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80498ECu;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x80228EDu; pc = t & ~1u; goto out; }
L_80228EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80228F8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80228FA;
L_80228F4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
L_80228F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80228FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80228FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_734(void)
{
    REGS();
    switch (pc) {
    case 0x80228FCu: goto L_80228FC;
    case 0x8022906u: goto L_8022906;
    case 0x8022912u: goto L_8022912;
    default: goto bad;
    }
L_80228FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CB28Cu;
cyc -= 2; r14 = 0x8001906u;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8022907u; pc = t & ~1u; goto out; }
L_8022906: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000912u;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8022913u; pc = t & ~1u; goto out; }
L_8022912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_735(void)
{
    REGS();
    switch (pc) {
    case 0x8022918u: goto L_8022918;
    case 0x8022928u: goto L_8022928;
    default: goto bad;
    }
L_8022918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB2A4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000928u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8022929u; pc = t & ~1u; goto out; }
L_8022928: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802292Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_736(void)
{
    REGS();
    switch (pc) {
    case 0x8022930u: goto L_8022930;
    case 0x8022938u: goto L_8022938;
    default: goto bad;
    }
L_8022930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CB28Cu;
cyc -= 2; r14 = 0x8049938u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x8022939u; pc = t & ~1u; goto out; }
L_8022938: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802293Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_737(void)
{
    REGS();
    switch (pc) {
    case 0x8022940u: goto L_8022940;
    default: goto bad;
    }
L_8022940: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_738(void)
{
    REGS();
    switch (pc) {
    case 0x8022944u: goto L_8022944;
    case 0x802294Cu: goto L_802294C;
    case 0x8022952u: goto L_8022952;
    case 0x8022954u: goto L_8022954;
    case 0x802296Au: goto L_802296A;
    case 0x802296Cu: goto L_802296C;
    case 0x802297Eu: goto L_802297E;
    case 0x8022988u: goto L_8022988;
    case 0x80229AAu: goto L_80229AA;
    case 0x80229B0u: goto L_80229B0;
    case 0x80229BAu: goto L_80229BA;
    case 0x80229D2u: goto L_80229D2;
    default: goto bad;
    }
L_8022944: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804994Cu;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x802294Du; pc = t & ~1u; goto out; }
L_802294C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022952u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x8022953u; pc = t & ~1u; goto out; }
L_8022952: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802296A;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x802296Au;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x802296Bu; pc = t & ~1u; goto out; }
L_802296A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802296C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802298A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802297Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x802297Fu; pc = t & ~1u; goto out; }
L_802297E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802298A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022988u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x8022989u; pc = t & ~1u; goto out; }
L_8022988: cyc -= 2; goto L_80229DA;
L_802298A: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80229AA;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80229DA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x80039AAu;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x80229ABu; pc = t & ~1u; goto out; }
L_80229AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD9B0u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80229B1u; pc = t & ~1u; goto out; }
L_80229B0: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039BAu;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x80229BBu; pc = t & ~1u; goto out; }
L_80229BA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80229DA;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80229D4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80229D2u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x80229D3u; pc = t & ~1u; goto out; }
L_80229D2: cyc -= 2; goto L_80229DA;
L_80229D4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 30, r1);
L_80229DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80229DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_739(void)
{
    REGS();
    switch (pc) {
    case 0x80229DCu: goto L_80229DC;
    case 0x80229E8u: goto L_80229E8;
    case 0x8022A12u: goto L_8022A12;
    case 0x8022A20u: goto L_8022A20;
    default: goto bad;
    }
L_80229DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80039E8u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80229E9u; pc = t & ~1u; goto out; }
L_80229E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022A20;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8022A14;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022A12u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x8022A13u; pc = t & ~1u; goto out; }
L_8022A12: cyc -= 2; goto L_8022A20;
L_8022A14: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x8003A20u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8022A21u; pc = t & ~1u; goto out; }
L_8022A20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022A22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_740(void)
{
    REGS();
    switch (pc) {
    case 0x8022A24u: goto L_8022A24;
    case 0x8022A42u: goto L_8022A42;
    case 0x8022A4Cu: goto L_8022A4C;
    case 0x8022A62u: goto L_8022A62;
    case 0x8022A6Au: goto L_8022A6A;
    default: goto bad;
    }
L_8022A24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022A3C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022A6A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_8022A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADA42u;
cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8022A43u; pc = t & ~1u; goto out; }
L_8022A42: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A4Cu;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8022A4Du; pc = t & ~1u; goto out; }
L_8022A4C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022A6A;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022A64;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022A62u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8022A63u; pc = t & ~1u; goto out; }
L_8022A62: cyc -= 2; goto L_8022A6A;
L_8022A64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022A6Au;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x8022A6Bu; pc = t & ~1u; goto out; }
L_8022A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_741(void)
{
    REGS();
    switch (pc) {
    case 0x8022A6Cu: goto L_8022A6C;
    case 0x8022A7Au: goto L_8022A7A;
    default: goto bad;
    }
L_8022A6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000A7Au;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x8022A7Bu; pc = t & ~1u; goto out; }
L_8022A7A: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_742(void)
{
    REGS();
    switch (pc) {
    case 0x8022A88u: goto L_8022A88;
    case 0x8022A90u: goto L_8022A90;
    case 0x8022AAEu: goto L_8022AAE;
    case 0x8022AC2u: goto L_8022AC2;
    default: goto bad;
    }
L_8022A88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000A90u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8022A91u; pc = t & ~1u; goto out; }
L_8022A90: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AAEu;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x8022AAFu; pc = t & ~1u; goto out; }
L_8022AAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022AC4;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022AC4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AC2u;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x8022AC3u; pc = t & ~1u; goto out; }
L_8022AC2: cyc -= 2; goto L_8022ACA;
L_8022AC4: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_8022ACA: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022AEC;
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8022AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_743(void)
{
    REGS();
    switch (pc) {
    case 0x8022AF0u: goto L_8022AF0;
    case 0x8022B00u: goto L_8022B00;
    default: goto bad;
    }
L_8022AF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r14 = 0x8022B00u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8022B01u; pc = t & ~1u; goto out; }
L_8022B00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_744(void)
{
    REGS();
    switch (pc) {
    case 0x8022B04u: goto L_8022B04;
    case 0x8022B0Eu: goto L_8022B0E;
    case 0x8022B12u: goto L_8022B12;
    case 0x8022B1Eu: goto L_8022B1E;
    default: goto bad;
    }
L_8022B04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8049B0Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8022B0Fu; pc = t & ~1u; goto out; }
L_8022B0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8022B24u; goto out; }
L_8022B12: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r14 = 0x8003B1Eu;
cyc -= 2; { u32 t = r14 + 1818; r14 = 0x8022B1Fu; pc = t & ~1u; goto out; }
L_8022B1E: cyc -= 2; { pc = 0x8022B26u; goto out; }
    pc = 0x8022B20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_745(void)
{
    REGS();
    switch (pc) {
    case 0x8022B24u: goto L_8022B24;
    case 0x8022B26u: goto L_8022B26;
    case 0x8022B28u: goto L_8022B28;
    case 0x8022B3Au: goto L_8022B3A;
    case 0x8022B64u: goto L_8022B64;
    default: goto bad;
    }
L_8022B24: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8022B26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022B28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B3Au;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x8022B3Bu; pc = t & ~1u; goto out; }
L_8022B3A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022B5E;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8022B5E: cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x8003B64u;
cyc -= 2; { u32 t = r14 + 2492; r14 = 0x8022B65u; pc = t & ~1u; goto out; }
L_8022B64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_746(void)
{
    REGS();
    switch (pc) {
    case 0x8022B6Cu: goto L_8022B6C;
    case 0x8022B7Cu: goto L_8022B7C;
    default: goto bad;
    }
L_8022B6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB2B8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B7Cu;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x8022B7Du; pc = t & ~1u; goto out; }
L_8022B7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022B7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_747(void)
{
    REGS();
    switch (pc) {
    case 0x8022B84u: goto L_8022B84;
    case 0x8022BAAu: goto L_8022BAA;
    case 0x8022BB0u: goto L_8022BB0;
    default: goto bad;
    }
L_8022B84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x80CB2C8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BAAu;
cyc -= 2; { u32 t = r14 + 1852; r14 = 0x8022BABu; pc = t & ~1u; goto out; }
L_8022BAA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022BB0u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x8022BB1u; pc = t & ~1u; goto out; }
L_8022BB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022BB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_748(void)
{
    REGS();
    switch (pc) {
    case 0x8022BB8u: goto L_8022BB8;
    case 0x8022BC8u: goto L_8022BC8;
    default: goto bad;
    }
L_8022BB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB2DCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000BC8u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8022BC9u; pc = t & ~1u; goto out; }
L_8022BC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022BCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_749(void)
{
    REGS();
    switch (pc) {
    case 0x8022BD0u: goto L_8022BD0;
    case 0x8022C36u: goto L_8022C36;
    default: goto bad;
    }
L_8022BD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8022BEE;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8022BEE: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Du);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r2 + 124);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x80CB2C8u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8049C36u;
cyc -= 2; { u32 t = r14 + 2838; r14 = 0x8022C37u; pc = t & ~1u; goto out; }
L_8022C36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_750(void)
{
    REGS();
    switch (pc) {
    case 0x8022C3Cu: goto L_8022C3C;
    case 0x8022C5Eu: goto L_8022C5E;
    case 0x8022C86u: goto L_8022C86;
    case 0x8022C8Eu: goto L_8022C8E;
    case 0x8022CAEu: goto L_8022CAE;
    case 0x8022CB6u: goto L_8022CB6;
    case 0x8022CD2u: goto L_8022CD2;
    case 0x8022CD8u: goto L_8022CD8;
    case 0x8022CFAu: goto L_8022CFA;
    default: goto bad;
    }
L_8022C3C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = rd8(r7 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (fc && !fz) goto L_8022D18;
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049C5Eu;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x8022C5Fu; pc = t & ~1u; goto out; }
L_8022C5E: cyc -= 2; r9 = r0;
cyc -= 2; w32(r7 + 84, r0);
cyc -= 2; r2 = r9;
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = r9;
cyc -= 2; w32(r0 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x806EC86u;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x8022C87u; pc = t & ~1u; goto out; }
L_8022C86: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049C8Eu;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x8022C8Fu; pc = t & ~1u; goto out; }
L_8022C8E: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; w32(r1 + 84, r6);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w32(r6 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806ECAEu;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8022CAFu; pc = t & ~1u; goto out; }
L_8022CAE: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049CB6u;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x8022CB7u; pc = t & ~1u; goto out; }
L_8022CB6: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r6 + 84, r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = r8_;
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; w32(r5 + 80, r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806ECD2u;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8022CD3u; pc = t & ~1u; goto out; }
L_8022CD2: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8049CD8u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8022CD9u; pc = t & ~1u; goto out; }
L_8022CD8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; w8(r7 + 15, r0);
cyc -= 2; r0 = rd8(r7 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 16, r0);
cyc -= 2; w32(r7 + 80, r7);
cyc -= 2; r1 = r9;
cyc -= 2; w32(r7 + 84, r1);
cyc -= 2; w32(r7 + 124, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; r14 = 0x8000CFAu;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x8022CFBu; pc = t & ~1u; goto out; }
L_8022CFA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 21, r0);
cyc -= 2; r0 = rd8(r7 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r7 + 20, r0);
cyc -= 2; w8(r7 + 30, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; w8(r0 + 0, r1);
L_8022D18: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022D20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_751(void)
{
    REGS();
    switch (pc) {
    case 0x8022D24u: goto L_8022D24;
    case 0x8022D50u: goto L_8022D50;
    case 0x8022D56u: goto L_8022D56;
    case 0x8022D64u: goto L_8022D64;
    default: goto bad;
    }
L_8022D24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8022D4A;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022D72;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_8022D6E;
L_8022D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022D50u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x8022D51u; pc = t & ~1u; goto out; }
L_8022D50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADD56u;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8022D57u; pc = t & ~1u; goto out; }
L_8022D56: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8022D72;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D64u;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8022D65u; pc = t & ~1u; goto out; }
L_8022D64: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8022D6E: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; w8(r4 + 30, r0);
L_8022D72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022D74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_752(void)
{
    REGS();
    switch (pc) {
    case 0x8022D74u: goto L_8022D74;
    case 0x8022D80u: goto L_8022D80;
    case 0x8022D90u: goto L_8022D90;
    default: goto bad;
    }
L_8022D74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8022DC4u; goto out; }
L_8022D80: cyc -= 2; r1 = 0x80CB2E4u;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000D90u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x8022D91u; pc = t & ~1u; goto out; }
L_8022D90: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8022DCAu; goto out; }
    pc = 0x8022DBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_753(void)
{
    REGS();
    switch (pc) {
    case 0x8022DC4u: goto L_8022DC4;
    case 0x8022DCAu: goto L_8022DCA;
    case 0x8022DCCu: goto L_8022DCC;
    case 0x8022E1Au: goto L_8022E1A;
    default: goto bad;
    }
L_8022DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DDCAu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8022DCBu; pc = t & ~1u; goto out; }
L_8022DCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8022DCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8022E1C;
cyc -= 2; ADDS(r0, r0, 0x7u);
L_8022E1A: cyc -= 2; goto L_8022E20;
L_8022E1C: cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; ADDS(r0, r0, 0xAu);
L_8022E20: cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_754(void)
{
    REGS();
    switch (pc) {
    case 0x8022E24u: goto L_8022E24;
    case 0x8022E8Cu: goto L_8022E8C;
    default: goto bad;
    }
L_8022E24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = lsr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8022E86;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; goto L_8022E8C;
L_8022E86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8022E8Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8022E8Du; pc = t & ~1u; goto out; }
L_8022E8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_755(void)
{
    REGS();
    switch (pc) {
    case 0x8022E90u: goto L_8022E90;
    default: goto bad;
    }
L_8022E90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8022EF6;
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; ADDS(r3, r3, 0x7Cu);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r2 = r12;
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r2 = r12;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; r4 = lsl_r(r4, r0 & 255, &fc); NZ(r4);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = ldr32(r0 + 84);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 &= ~r2; NZ(r0);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w32(r1 + 0, r4);
L_8022EF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022EF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_756(void)
{
    REGS();
    switch (pc) {
    case 0x8022EF8u: goto L_8022EF8;
    case 0x8022F00u: goto L_8022F00;
    case 0x8022F0Au: goto L_8022F0A;
    case 0x8022F5Cu: goto L_8022F5C;
    default: goto bad;
    }
L_8022EF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048F00u;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x8022F01u; pc = t & ~1u; goto out; }
L_8022F00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022F32;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F0Au;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x8022F0Bu; pc = t & ~1u; goto out; }
L_8022F0A: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_8022F32;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (fc && !fz) goto L_8022F2A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8022F30;
L_8022F2A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8022F30: cyc -= 2; w8(r1 + 0, r0);
L_8022F32: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022F82;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8022F68;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x7FFFF5Cu;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8022F5Du; pc = t & ~1u; goto out; }
L_8022F5C: cyc -= 2; r2 = 0x80CB2ECu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r5 + 0, r0);
L_8022F68: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; w8(r4 + 30, r0);
L_8022F82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_757(void)
{
    REGS();
    switch (pc) {
    case 0x8022F88u: goto L_8022F88;
    case 0x8022F90u: goto L_8022F90;
    default: goto bad;
    }
L_8022F88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80CB2F0u;
cyc -= 2; r14 = 0x8000F90u;
cyc -= 2; { u32 t = r14 + 854; r14 = 0x8022F91u; pc = t & ~1u; goto out; }
L_8022F90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_758(void)
{
    REGS();
    switch (pc) {
    case 0x8022F98u: goto L_8022F98;
    case 0x8022FA8u: goto L_8022FA8;
    default: goto bad;
    }
L_8022F98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB304u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFA8u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8022FA9u; pc = t & ~1u; goto out; }
L_8022FA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022FAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_759(void)
{
    REGS();
    switch (pc) {
    case 0x8022FB0u: goto L_8022FB0;
    default: goto bad;
    }
L_8022FB0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_760(void)
{
    REGS();
    switch (pc) {
    case 0x8022FB4u: goto L_8022FB4;
    case 0x8022FCCu: goto L_8022FCC;
    default: goto bad;
    }
L_8022FB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8022FCCu;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8022FCDu; pc = t & ~1u; goto out; }
L_8022FCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022FCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_761(void)
{
    REGS();
    switch (pc) {
    case 0x8022FD0u: goto L_8022FD0;
    case 0x8022FD8u: goto L_8022FD8;
    default: goto bad;
    }
L_8022FD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x8022FD8u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8022FD9u; pc = t & ~1u; goto out; }
L_8022FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8022FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_762(void)
{
    REGS();
    switch (pc) {
    case 0x8022FDCu: goto L_8022FDC;
    default: goto bad;
    }
L_8022FDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_763(void)
{
    REGS();
    switch (pc) {
    case 0x8022FE0u: goto L_8022FE0;
    default: goto bad;
    }
L_8022FE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8022FE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_764(void)
{
    REGS();
    switch (pc) {
    case 0x8022FE4u: goto L_8022FE4;
    case 0x8022FF0u: goto L_8022FF0;
    case 0x8022FF8u: goto L_8022FF8;
    case 0x802300Au: goto L_802300A;
    case 0x802301Au: goto L_802301A;
    default: goto bad;
    }
L_8022FE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz) goto L_8022FF2;
cyc -= 2; r14 = 0x8003FF0u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x8022FF1u; pc = t & ~1u; goto out; }
L_8022FF0: cyc -= 2; goto L_8022FF8;
L_8022FF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FF8u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x8022FF9u; pc = t & ~1u; goto out; }
L_8022FF8: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_8023006;
cyc -= 2; SUBS(r2, 0u, r2);
L_8023006: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
L_802300A: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E01Au;
cyc -= 2; { u32 t = r14 + 1802; r14 = 0x802301Bu; pc = t & ~1u; goto out; }
L_802301A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802301Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_765(void)
{
    REGS();
    switch (pc) {
    case 0x802301Cu: goto L_802301C;
    case 0x802302Au: goto L_802302A;
    case 0x8023036u: goto L_8023036;
    case 0x802304Au: goto L_802304A;
    default: goto bad;
    }
L_802301C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; r6 = ldr16(r4 + 50);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8023050u; goto out; }
L_802302A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023036;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023036u;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8023037u; pc = t & ~1u; goto out; }
L_8023036: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80CB360u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800104Au;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x802304Bu; pc = t & ~1u; goto out; }
L_802304A: cyc -= 2; { pc = 0x8023074u; goto out; }
    pc = 0x802304Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_766(void)
{
    REGS();
    switch (pc) {
    case 0x8023050u: goto L_8023050;
    case 0x8023062u: goto L_8023062;
    case 0x802306Au: goto L_802306A;
    case 0x8023072u: goto L_8023072;
    case 0x8023074u: goto L_8023074;
    default: goto bad;
    }
L_8023050: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802306C;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) goto L_8023064;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023062u;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8023063u; pc = t & ~1u; goto out; }
L_8023062: cyc -= 2; goto L_8023074;
L_8023064: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802306Au;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x802306Bu; pc = t & ~1u; goto out; }
L_802306A: cyc -= 2; goto L_8023074;
L_802306C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E072u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x8023073u; pc = t & ~1u; goto out; }
L_8023072: cyc -= 2; goto L_80230AE;
L_8023074: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80230AE;
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80230AE;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; ADDS(r2, r1, r2);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
L_80230AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80230B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_767(void)
{
    REGS();
    switch (pc) {
    case 0x80230B0u: goto L_80230B0;
    case 0x80230C0u: goto L_80230C0;
    default: goto bad;
    }
L_80230B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB378u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000C0u;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x80230C1u; pc = t & ~1u; goto out; }
L_80230C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80230C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_768(void)
{
    REGS();
    switch (pc) {
    case 0x80230C8u: goto L_80230C8;
    case 0x8023100u: goto L_8023100;
    case 0x802313Au: goto L_802313A;
    case 0x8023176u: goto L_8023176;
    default: goto bad;
    }
L_80230C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8023116;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 14, r3);
cyc -= 2; w8(r5 + 13, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x3Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_8023102;
cyc -= 2; CMP(r0, 0x9Eu);
L_8023100: cyc -= 2; if (!fz) goto L_802310C;
L_8023102: cyc -= 2; w8(r5 + 11, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; goto L_8023114;
L_802310C: cyc -= 2; w8(r5 + 11, r3);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x8u; NZ(r0);
L_8023114: cyc -= 2; w8(r1 + 0, r0);
L_8023116: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802316E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802316E;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_802316E;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F13Au;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x802313Bu; pc = t & ~1u; goto out; }
L_802313A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r4, r4, 0x3Du);
cyc -= 2; r0 = 0xECu; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0xFFF7FFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
L_802316E: cyc -= 2; r1 = 0x80CB360u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804A176u;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8023177u; pc = t & ~1u; goto out; }
L_8023176: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023178u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_769(void)
{
    REGS();
    switch (pc) {
    case 0x8023188u: goto L_8023188;
    case 0x8023198u: goto L_8023198;
    default: goto bad;
    }
L_8023188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8001198u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x8023199u; pc = t & ~1u; goto out; }
L_8023198: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802319Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_770(void)
{
    REGS();
    switch (pc) {
    case 0x802319Cu: goto L_802319C;
    default: goto bad;
    }
L_802319C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802319Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_771(void)
{
    REGS();
    switch (pc) {
    case 0x80231A0u: goto L_80231A0;
    case 0x80231B4u: goto L_80231B4;
    case 0x80231C2u: goto L_80231C2;
    case 0x80231D0u: goto L_80231D0;
    case 0x80231DEu: goto L_80231DE;
    case 0x80231ECu: goto L_80231EC;
    case 0x80231FAu: goto L_80231FA;
    case 0x8023208u: goto L_8023208;
    case 0x8023216u: goto L_8023216;
    case 0x8023226u: goto L_8023226;
    case 0x8023248u: goto L_8023248;
    case 0x8023262u: goto L_8023262;
    default: goto bad;
    }
L_80231A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_8023262;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A1B4u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x80231B5u; pc = t & ~1u; goto out; }
L_80231B4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r6 + 84, r4);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x804A1C2u;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x80231C3u; pc = t & ~1u; goto out; }
L_80231C2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; w32(r5 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x804A1D0u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80231D1u; pc = t & ~1u; goto out; }
L_80231D0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804A1DEu;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x80231DFu; pc = t & ~1u; goto out; }
L_80231DE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; w32(r5 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x804A1ECu;
cyc -= 2; { u32 t = r14 + 1424; r14 = 0x80231EDu; pc = t & ~1u; goto out; }
L_80231EC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x804A1FAu;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x80231FBu; pc = t & ~1u; goto out; }
L_80231FA: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; w32(r5 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x804A208u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8023209u; pc = t & ~1u; goto out; }
L_8023208: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804A216u;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x8023217u; pc = t & ~1u; goto out; }
L_8023216: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; w32(r0 + 116, r4);
cyc -= 2; w32(r0 + 80, r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 84, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x804A226u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x8023227u; pc = t & ~1u; goto out; }
L_8023226: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w8(r6 + 14, r1);
cyc -= 2; w32(r6 + 80, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r6 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 26, r0);
cyc -= 2; r14 = 0x8000248u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x8023249u; pc = t & ~1u; goto out; }
L_8023248: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8004262u;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x8023263u; pc = t & ~1u; goto out; }
L_8023262: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023264u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_772(void)
{
    REGS();
    switch (pc) {
    case 0x8023268u: goto L_8023268;
    default: goto bad;
    }
L_8023268: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802326Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_773(void)
{
    REGS();
    switch (pc) {
    case 0x802326Cu: goto L_802326C;
    case 0x802327Eu: goto L_802327E;
    case 0x8023282u: goto L_8023282;
    case 0x8023290u: goto L_8023290;
    case 0x8023294u: goto L_8023294;
    case 0x80232A6u: goto L_80232A6;
    case 0x80232D6u: goto L_80232D6;
    case 0x80232DAu: goto L_80232DA;
    case 0x80232DEu: goto L_80232DE;
    case 0x80232E8u: goto L_80232E8;
    default: goto bad;
    }
L_802326C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804927Eu;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x802327Fu; pc = t & ~1u; goto out; }
L_802327E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023308u; goto out; }
L_8023282: cyc -= 2; r1 = rd8(r7 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8023308u; goto out; }
L_8023290: cyc -= 2; r14 = 0x8000294u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8023295u; pc = t & ~1u; goto out; }
L_8023294: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r9 = r2;
cyc -= 2; r0 = 0x80CB398u;
cyc -= 2; r10 = r0;
L_80232A6: cyc -= 2; r2 = r9;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r0 = r9;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; r0 = r0 + r10;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r0 = 0x3001198u;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80002D6u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x80232D7u; pc = t & ~1u; goto out; }
L_80232D6: cyc -= 2; r14 = 0x80232DAu;
cyc -= 2; { u32 t = r14 + 1858; r14 = 0x80232DBu; pc = t & ~1u; goto out; }
L_80232DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80232F8u; goto out; }
L_80232DE: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80232E8u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80232E9u; pc = t & ~1u; goto out; }
L_80232E8: cyc -= 2; { pc = 0x8023308u; goto out; }
    pc = 0x80232EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_774(void)
{
    REGS();
    switch (pc) {
    case 0x80232F8u: goto L_80232F8;
    case 0x8023308u: goto L_8023308;
    default: goto bad;
    }
L_80232F8: cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r8_ = r8_ + r2;
cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x80232A6u; goto out; }
L_8023308: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023312u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_775(void)
{
    REGS();
    switch (pc) {
    case 0x8023314u: goto L_8023314;
    case 0x802331Cu: goto L_802331C;
    case 0x802334Au: goto L_802334A;
    case 0x8023366u: goto L_8023366;
    case 0x802336Eu: goto L_802336E;
    case 0x8023378u: goto L_8023378;
    default: goto bad;
    }
L_8023314: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x800331Cu;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x802331Du; pc = t & ~1u; goto out; }
L_802331C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023378;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x800034Au;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x802334Bu; pc = t & ~1u; goto out; }
L_802334A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8023366u;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8023367u; pc = t & ~1u; goto out; }
L_8023366: cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F36Eu;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x802336Fu; pc = t & ~1u; goto out; }
L_802336E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1378u;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x8023379u; pc = t & ~1u; goto out; }
L_8023378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802337Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_776(void)
{
    REGS();
    switch (pc) {
    case 0x802337Cu: goto L_802337C;
    case 0x8023398u: goto L_8023398;
    case 0x80233BAu: goto L_80233BA;
    case 0x80233BEu: goto L_80233BE;
    case 0x80233EAu: goto L_80233EA;
    case 0x80233F4u: goto L_80233F4;
    case 0x802340Au: goto L_802340A;
    case 0x802342Eu: goto L_802342E;
    case 0x8023458u: goto L_8023458;
    case 0x8023460u: goto L_8023460;
    case 0x8023480u: goto L_8023480;
    default: goto bad;
    }
L_802337C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80233A4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049398u;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x8023399u; pc = t & ~1u; goto out; }
L_8023398: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80233A4;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_80233A4: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80233FA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF3BAu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x80233BBu; pc = t & ~1u; goto out; }
L_80233BA: cyc -= 2; r14 = 0x80233BEu;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80233BFu; pc = t & ~1u; goto out; }
L_80233BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80233F6;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80233EAu;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80233EBu; pc = t & ~1u; goto out; }
L_80233EA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13F4u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80233F5u; pc = t & ~1u; goto out; }
L_80233F4: cyc -= 2; goto L_8023480;
L_80233F6: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
L_80233FA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802340A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x802340Au;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x802340Bu; pc = t & ~1u; goto out; }
L_802340A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8023424;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023480;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_8023480;
L_8023424: cyc -= 2; r4 = ldr32(r5 + 44);
cyc -= 2; r6 = ldr32(r5 + 48);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AE42Eu;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x802342Fu; pc = t & ~1u; goto out; }
L_802342E: cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_8023444;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) goto L_8023444;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8023444: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023480;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049458u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8023459u; pc = t & ~1u; goto out; }
L_8023458: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004460u;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8023461u; pc = t & ~1u; goto out; }
L_8023460: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8023480;
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003480u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x8023481u; pc = t & ~1u; goto out; }
L_8023480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_777(void)
{
    REGS();
    switch (pc) {
    case 0x8023488u: goto L_8023488;
    case 0x802349Au: goto L_802349A;
    default: goto bad;
    }
L_8023488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800349Au;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x802349Bu; pc = t & ~1u; goto out; }
L_802349A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80234BA;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_80234BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80234BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_778(void)
{
    REGS();
    switch (pc) {
    case 0x80234BCu: goto L_80234BC;
    case 0x80234E4u: goto L_80234E4;
    case 0x80234FEu: goto L_80234FE;
    default: goto bad;
    }
L_80234BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80234FE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; SUBS(r0, r0, 0x12u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r14 = 0x80004E4u;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80234E5u; pc = t & ~1u; goto out; }
L_80234E4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80234FEu;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80234FFu; pc = t & ~1u; goto out; }
L_80234FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_779(void)
{
    REGS();
    switch (pc) {
    case 0x8023500u: goto L_8023500;
    case 0x802350Eu: goto L_802350E;
    case 0x8023536u: goto L_8023536;
    case 0x802353Eu: goto L_802353E;
    case 0x8023548u: goto L_8023548;
    case 0x802354Eu: goto L_802354E;
    case 0x802357Au: goto L_802357A;
    default: goto bad;
    }
L_8023500: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_802353E;
cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x1u);
L_802350E: cyc -= 2; if (fz) goto L_8023518;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_802353E;
L_8023518: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r7 + 14, r0);
cyc -= 2; r1 = ldr32(r7 + 84);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r1 = ldr32(r7 + 84);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r0 = ldr32(r7 + 84);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x8003536u;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x8023537u; pc = t & ~1u; goto out; }
L_8023536: cyc -= 2; r1 = rd8(r7 + 20);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x800353Eu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x802353Fu; pc = t & ~1u; goto out; }
L_802353E: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8023598u; goto out; }
L_8023548: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x802359Cu; goto out; }
L_802354E: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r5 + 20, r2);
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 48, r0);
cyc -= 2; r6 = 0x80CB3B8u;
cyc -= 2; ADDS(r2, r2, r6);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r2 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E57Au;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x802357Bu; pc = t & ~1u; goto out; }
L_802357A: cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r5, r5, 0x63u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x802359Cu; goto out; }
    pc = 0x802358Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_780(void)
{
    REGS();
    switch (pc) {
    case 0x8023598u: goto L_8023598;
    case 0x802359Cu: goto L_802359C;
    default: goto bad;
    }
L_8023598: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
L_802359C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802359Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_781(void)
{
    REGS();
    switch (pc) {
    case 0x80235A0u: goto L_80235A0;
    case 0x80235B0u: goto L_80235B0;
    default: goto bad;
    }
L_80235A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB3C0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80005B0u;
cyc -= 2; { u32 t = r14 + 2444; r14 = 0x80235B1u; pc = t & ~1u; goto out; }
L_80235B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80235B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_782(void)
{
    REGS();
    switch (pc) {
    case 0x80235B8u: goto L_80235B8;
    case 0x80235D0u: goto L_80235D0;
    case 0x80235E6u: goto L_80235E6;
    default: goto bad;
    }
L_80235B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80235D0u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x80235D1u; pc = t & ~1u; goto out; }
L_80235D0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80235DA;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; goto L_80235DC;
L_80235DA: cyc -= 2; r0 = 0x12u; NZ(r0);
L_80235DC: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035E6u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80235E7u; pc = t & ~1u; goto out; }
L_80235E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80235E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_783(void)
{
    REGS();
    switch (pc) {
    case 0x80235E8u: goto L_80235E8;
    case 0x8023600u: goto L_8023600;
    case 0x8023624u: goto L_8023624;
    default: goto bad;
    }
L_80235E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (fz) goto L_8023624;
L_8023600: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 14, r1);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8023624u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8023625u; pc = t & ~1u; goto out; }
L_8023624: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_784(void)
{
    REGS();
    switch (pc) {
    case 0x8023628u: goto L_8023628;
    case 0x8023676u: goto L_8023676;
    default: goto bad;
    }
L_8023628: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_8023676;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023676;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8023676;
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8023676;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w8(r0 + 14, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023676u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8023677u; pc = t & ~1u; goto out; }
L_8023676: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80236D6;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; ADDS(r1, r4, r1);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r3 = 0xFFF8u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r6 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 50, r2);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
L_80236D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80236D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_785(void)
{
    REGS();
    switch (pc) {
    case 0x80236DCu: goto L_80236DC;
    case 0x802370Au: goto L_802370A;
    case 0x8023712u: goto L_8023712;
    default: goto bad;
    }
L_80236DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023712;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x800370Au;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x802370Bu; pc = t & ~1u; goto out; }
L_802370A: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003712u;
cyc -= 2; { u32 t = r14 + 3046; r14 = 0x8023713u; pc = t & ~1u; goto out; }
L_8023712: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_786(void)
{
    REGS();
    switch (pc) {
    case 0x8023714u: goto L_8023714;
    case 0x8023724u: goto L_8023724;
    default: goto bad;
    }
L_8023714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB3D0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000724u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8023725u; pc = t & ~1u; goto out; }
L_8023724: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_787(void)
{
    REGS();
    switch (pc) {
    case 0x802372Cu: goto L_802372C;
    case 0x8023748u: goto L_8023748;
    case 0x802374Eu: goto L_802374E;
    case 0x8023750u: goto L_8023750;
    case 0x802377Eu: goto L_802377E;
    case 0x80237B2u: goto L_80237B2;
    case 0x80237B8u: goto L_80237B8;
    default: goto bad;
    }
L_802372C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023748u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8023749u; pc = t & ~1u; goto out; }
L_8023748: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802374Eu;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x802374Fu; pc = t & ~1u; goto out; }
L_802374E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023750: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802377E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_802377E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800377Eu;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x802377Fu; pc = t & ~1u; goto out; }
L_802377E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (fz) goto L_80237B8;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x80237B2u;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x80237B3u; pc = t & ~1u; goto out; }
L_80237B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80237B8u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80237B9u; pc = t & ~1u; goto out; }
L_80237B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80237BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_788(void)
{
    REGS();
    switch (pc) {
    case 0x80237BCu: goto L_80237BC;
    case 0x802380Cu: goto L_802380C;
    case 0x8023812u: goto L_8023812;
    default: goto bad;
    }
L_80237BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (!fz) goto L_8023812;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023812;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8023812;
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8023812;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802380Cu;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x802380Du; pc = t & ~1u; goto out; }
L_802380C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023812u;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x8023813u; pc = t & ~1u; goto out; }
L_8023812: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8023872;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; ADDS(r1, r4, r1);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r3 = 0xFFF8u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r6 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 50, r2);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
L_8023872: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_789(void)
{
    REGS();
    switch (pc) {
    case 0x8023878u: goto L_8023878;
    case 0x802389Cu: goto L_802389C;
    case 0x80238C2u: goto L_80238C2;
    case 0x80238DCu: goto L_80238DC;
    case 0x80238E4u: goto L_80238E4;
    default: goto bad;
    }
L_8023878: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80238E4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800389Cu;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x802389Du; pc = t & ~1u; goto out; }
L_802389C: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80238E4;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr32(r5 + 116);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80038C2u;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80238C3u; pc = t & ~1u; goto out; }
L_80238C2: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r0, r0, 0x1Cu);
cyc -= 2; r14 = 0x80518DCu;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x80238DDu; pc = t & ~1u; goto out; }
L_80238DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x80038E4u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80238E5u; pc = t & ~1u; goto out; }
L_80238E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80238E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_790(void)
{
    REGS();
    switch (pc) {
    case 0x80238F0u: goto L_80238F0;
    case 0x8023906u: goto L_8023906;
    case 0x8023914u: goto L_8023914;
    case 0x802391Au: goto L_802391A;
    case 0x802392Eu: goto L_802392E;
    case 0x8023942u: goto L_8023942;
    case 0x8023964u: goto L_8023964;
    case 0x8023970u: goto L_8023970;
    default: goto bad;
    }
L_80238F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023916;
cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Du);
L_8023906: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r2 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8023906u; goto out; } goto L_8023906; }
L_8023914: cyc -= 2; goto L_8023970;
L_8023916: cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; goto L_8023920;
L_802391A: cyc -= 2; r2 = ldr32(r2 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8023970;
L_8023920: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x802391Au; goto out; } goto L_802391A; }
L_802392E: cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r4 = 0xFFu; NZ(r4);
cyc -= 2; SUBS(r0, r4, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x802391Au; goto out; } goto L_802391A; }
L_8023942: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc) goto L_802395E;
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; goto L_8023960;
L_802395E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023960: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
L_8023964: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r2 = ldr32(r2 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8023964u; goto out; } goto L_8023964; }
L_8023970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_791(void)
{
    REGS();
    switch (pc) {
    case 0x8023974u: goto L_8023974;
    case 0x80239AEu: goto L_80239AE;
    case 0x80239B6u: goto L_80239B6;
    case 0x80239B8u: goto L_80239B8;
    case 0x80239BEu: goto L_80239BE;
    case 0x80239C6u: goto L_80239C6;
    case 0x80239CCu: goto L_80239CC;
    default: goto bad;
    }
L_8023974: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r3 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; w16(r5 + 46, r1);
cyc -= 2; w16(r5 + 50, r2);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80169AEu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x80239AFu; pc = t & ~1u; goto out; }
L_80239AE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r14 = 0x80039B6u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80239B7u; pc = t & ~1u; goto out; }
L_80239B6: cyc -= 2; r4 = ldr32(r5 + 84);
L_80239B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80239BEu;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x80239BFu; pc = t & ~1u; goto out; }
L_80239BE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9C6u;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x80239C7u; pc = t & ~1u; goto out; }
L_80239C6: cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80239B8u; goto out; } goto L_80239B8; }
L_80239CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80239CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_792(void)
{
    REGS();
    switch (pc) {
    case 0x80239D4u: goto L_80239D4;
    default: goto bad;
    }
L_80239D4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8023A1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_793(void)
{
    REGS();
    switch (pc) {
    case 0x8023A1Cu: goto L_8023A1C;
    case 0x8023A3Eu: goto L_8023A3E;
    default: goto bad;
    }
L_8023A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1Au);
cyc -= 2; if (fz) goto L_8023A3E;
cyc -= 2; CMP(r1, 0x29u);
cyc -= 2; if (fz) goto L_8023A3E;
cyc -= 2; r0 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x9u);
cyc -= 2; if (fz) goto L_8023A3E;
cyc -= 2; CMP(r1, 0xBu);
cyc -= 2; if (fz) goto L_8023A3E;
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (fz) goto L_8023A3E;
cyc -= 2; CMP(r1, 0xCu);
cyc -= 2; if (!fz) { pc = 0x8023A48u; goto out; }
L_8023A3E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8023A4Au; goto out; }
    pc = 0x8023A42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_794(void)
{
    REGS();
    switch (pc) {
    case 0x8023A48u: goto L_8023A48;
    case 0x8023A4Au: goto L_8023A4A;
    case 0x8023A4Cu: goto L_8023A4C;
    case 0x8023A56u: goto L_8023A56;
    case 0x8023A6Au: goto L_8023A6A;
    case 0x8023A6Cu: goto L_8023A6C;
    case 0x8023A78u: goto L_8023A78;
    case 0x8023A92u: goto L_8023A92;
    default: goto bad;
    }
L_8023A48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8023A4A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023A4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x801CA56u;
cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8023A57u; pc = t & ~1u; goto out; }
L_8023A56: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r14 = 0x8003A6Au;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8023A6Bu; pc = t & ~1u; goto out; }
L_8023A6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023A6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r14 = 0x801CA78u;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8023A79u; pc = t & ~1u; goto out; }
L_8023A78: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8003A92u;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8023A93u; pc = t & ~1u; goto out; }
L_8023A92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_795(void)
{
    REGS();
    switch (pc) {
    case 0x8023A94u: goto L_8023A94;
    case 0x8023AB4u: goto L_8023AB4;
    case 0x8023AD8u: goto L_8023AD8;
    case 0x8023AFAu: goto L_8023AFA;
    case 0x8023B18u: goto L_8023B18;
    default: goto bad;
    }
L_8023A94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Bu);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8023ADA;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Eu);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_8023AE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023AB4u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x8023AB5u; pc = t & ~1u; goto out; }
L_8023AB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023AC2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fc && !fz) goto L_8023B18;
L_8023AC2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x85u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r7 + 0, r6);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AD8u;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8023AD9u; pc = t & ~1u; goto out; }
L_8023AD8: cyc -= 2; goto L_8023B18;
L_8023ADA: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Eu);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023AEA;
L_8023AE4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_8023B18;
L_8023AEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x59u);
cyc -= 2; if (!fc || fz) goto L_8023B18;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023AFAu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8023AFBu; pc = t & ~1u; goto out; }
L_8023AFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023B18;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B18u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8023B19u; pc = t & ~1u; goto out; }
L_8023B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_796(void)
{
    REGS();
    switch (pc) {
    case 0x8023B1Cu: goto L_8023B1C;
    case 0x8023B26u: goto L_8023B26;
    default: goto bad;
    }
L_8023B1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048B26u;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x8023B27u; pc = t & ~1u; goto out; }
L_8023B26: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8023B30;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8023B72;
L_8023B30: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r3 = 0x80CB3E0u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) goto L_8023B70;
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fc && !fz) goto L_8023B70;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_8023B70: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8023B72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023B74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_797(void)
{
    REGS();
    switch (pc) {
    case 0x8023B78u: goto L_8023B78;
    case 0x8023B82u: goto L_8023B82;
    case 0x8023B8Au: goto L_8023B8A;
    default: goto bad;
    }
L_8023B78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8023B90u; goto out; }
L_8023B82: cyc -= 2; r1 = 0x80CB4E4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000B8Au;
cyc -= 2; { u32 t = r14 + 1884; r14 = 0x8023B8Bu; pc = t & ~1u; goto out; }
L_8023B8A: cyc -= 2; { pc = 0x8023BD0u; goto out; }
    pc = 0x8023B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_798(void)
{
    REGS();
    switch (pc) {
    case 0x8023B90u: goto L_8023B90;
    case 0x8023B94u: goto L_8023B94;
    case 0x8023B9Cu: goto L_8023B9C;
    case 0x8023BA2u: goto L_8023BA2;
    case 0x8023BA8u: goto L_8023BA8;
    case 0x8023BB6u: goto L_8023BB6;
    default: goto bad;
    }
L_8023B90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8023BE4u; goto out; }
L_8023B94: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8023BBCu; goto out; }
L_8023B9C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000BA2u;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8023BA3u; pc = t & ~1u; goto out; }
L_8023BA2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023BBCu; goto out; }
L_8023BA8: cyc -= 2; r0 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000BB6u;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x8023BB7u; pc = t & ~1u; goto out; }
L_8023BB6: cyc -= 2; { pc = 0x8023BEAu; goto out; }
    pc = 0x8023BB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_799(void)
{
    REGS();
    switch (pc) {
    case 0x8023BBCu: goto L_8023BBC;
    case 0x8023BC4u: goto L_8023BC4;
    case 0x8023BD0u: goto L_8023BD0;
    case 0x8023BDEu: goto L_8023BDE;
    default: goto bad;
    }
L_8023BBC: cyc -= 2; r4 = 0x80CB4FCu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001BC4u;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8023BC5u; pc = t & ~1u; goto out; }
L_8023BC4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000BD0u;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x8023BD1u; pc = t & ~1u; goto out; }
L_8023BD0: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8049BDEu;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8023BDFu; pc = t & ~1u; goto out; }
L_8023BDE: cyc -= 2; { pc = 0x8023BEAu; goto out; }
    pc = 0x8023BE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_800(void)
{
    REGS();
    switch (pc) {
    case 0x8023BE4u: goto L_8023BE4;
    case 0x8023BEAu: goto L_8023BEA;
    case 0x8023BECu: goto L_8023BEC;
    case 0x8023BFCu: goto L_8023BFC;
    default: goto bad;
    }
L_8023BE4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8023BEAu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x8023BEBu; pc = t & ~1u; goto out; }
L_8023BEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023BEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB514u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000BFCu;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8023BFDu; pc = t & ~1u; goto out; }
L_8023BFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023BFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_801(void)
{
    REGS();
    switch (pc) {
    case 0x8023C04u: goto L_8023C04;
    case 0x8023C18u: goto L_8023C18;
    case 0x8023C1Eu: goto L_8023C1E;
    case 0x8023C26u: goto L_8023C26;
    default: goto bad;
    }
L_8023C04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023C18;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049C18u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8023C19u; pc = t & ~1u; goto out; }
L_8023C18: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8023C2Cu; goto out; }
L_8023C1E: cyc -= 2; r1 = 0x80CB4E4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C26u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x8023C27u; pc = t & ~1u; goto out; }
L_8023C26: cyc -= 2; { pc = 0x8023C34u; goto out; }
    pc = 0x8023C28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_802(void)
{
    REGS();
    switch (pc) {
    case 0x8023C2Cu: goto L_8023C2C;
    case 0x8023C34u: goto L_8023C34;
    default: goto bad;
    }
L_8023C2C: cyc -= 2; r1 = 0x80CB4FCu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049C34u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8023C35u; pc = t & ~1u; goto out; }
L_8023C34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_803(void)
{
    REGS();
    switch (pc) {
    case 0x8023C3Cu: goto L_8023C3C;
    default: goto bad;
    }
L_8023C3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8023C3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_804(void)
{
    REGS();
    switch (pc) {
    case 0x8023C40u: goto L_8023C40;
    case 0x8023C48u: goto L_8023C48;
    case 0x8023C50u: goto L_8023C50;
    case 0x8023C5Cu: goto L_8023C5C;
    case 0x8023C6Eu: goto L_8023C6E;
    default: goto bad;
    }
L_8023C40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049C48u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x8023C49u; pc = t & ~1u; goto out; }
L_8023C48: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x8000C50u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x8023C51u; pc = t & ~1u; goto out; }
L_8023C50: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x8000C5Cu;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x8023C5Du; pc = t & ~1u; goto out; }
L_8023C5C: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C6Eu;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x8023C6Fu; pc = t & ~1u; goto out; }
L_8023C6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_805(void)
{
    REGS();
    switch (pc) {
    case 0x8023C70u: goto L_8023C70;
    case 0x8023C78u: goto L_8023C78;
    case 0x8023C7Eu: goto L_8023C7E;
    case 0x8023C84u: goto L_8023C84;
    case 0x8023CA4u: goto L_8023CA4;
    case 0x8023CB2u: goto L_8023CB2;
    case 0x8023CC0u: goto L_8023CC0;
    default: goto bad;
    }
L_8023C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80ADC78u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8023C79u; pc = t & ~1u; goto out; }
L_8023C78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C7Eu;
cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8023C7Fu; pc = t & ~1u; goto out; }
L_8023C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023C84u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x8023C85u; pc = t & ~1u; goto out; }
L_8023C84: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023CC0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8023CA0;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8023CC0;
L_8023CA0: cyc -= 2; r14 = 0x8000CA4u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x8023CA5u; pc = t & ~1u; goto out; }
L_8023CA4: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8023CB2u;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8023CB3u; pc = t & ~1u; goto out; }
L_8023CB2: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CC0u;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8023CC1u; pc = t & ~1u; goto out; }
L_8023CC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_806(void)
{
    REGS();
    switch (pc) {
    case 0x8023CC4u: goto L_8023CC4;
    case 0x8023CCEu: goto L_8023CCE;
    case 0x8023CD8u: goto L_8023CD8;
    case 0x8023CDCu: goto L_8023CDC;
    case 0x8023CDEu: goto L_8023CDE;
    case 0x8023CE4u: goto L_8023CE4;
    case 0x8023D26u: goto L_8023D26;
    default: goto bad;
    }
L_8023CC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8023D2Cu; goto out; }
L_8023CCE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8023CD8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023CDE;
cyc -= 2; { pc = 0x8023DA4u; goto out; }
L_8023CD8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8023D52u; goto out; }
L_8023CDC: cyc -= 2; { pc = 0x8023DA4u; goto out; }
L_8023CDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049CE4u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8023CE5u; pc = t & ~1u; goto out; }
L_8023CE4: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8023D00;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023CF6;
cyc -= 2; w8(r4 + 14, r1);
L_8023CF6: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_8023D04;
L_8023D00: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8023D04: cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003D26u;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8023D27u; pc = t & ~1u; goto out; }
L_8023D26: cyc -= 2; { pc = 0x8023DEEu; goto out; }
    pc = 0x8023D28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_807(void)
{
    REGS();
    switch (pc) {
    case 0x8023D2Cu: goto L_8023D2C;
    case 0x8023D36u: goto L_8023D36;
    case 0x8023D3Au: goto L_8023D3A;
    case 0x8023D52u: goto L_8023D52;
    case 0x8023D58u: goto L_8023D58;
    case 0x8023D62u: goto L_8023D62;
    case 0x8023D68u: goto L_8023D68;
    case 0x8023D70u: goto L_8023D70;
    default: goto bad;
    }
L_8023D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x8048D36u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8023D37u; pc = t & ~1u; goto out; }
L_8023D36: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023DEEu; goto out; }
L_8023D3A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023D48;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8023D48: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8023DEEu; goto out; }
L_8023D52: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023D78u; goto out; }
L_8023D58: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8023DEEu; goto out; }
L_8023D62: cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x8003D68u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x8023D69u; pc = t & ~1u; goto out; }
L_8023D68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003D70u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8023D71u; pc = t & ~1u; goto out; }
L_8023D70: cyc -= 2; { pc = 0x8023DEEu; goto out; }
    pc = 0x8023D72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_808(void)
{
    REGS();
    switch (pc) {
    case 0x8023D78u: goto L_8023D78;
    case 0x8023D82u: goto L_8023D82;
    case 0x8023D9Cu: goto L_8023D9C;
    case 0x8023DA2u: goto L_8023DA2;
    case 0x8023DA4u: goto L_8023DA4;
    case 0x8023DAAu: goto L_8023DAA;
    case 0x8023DC4u: goto L_8023DC4;
    case 0x8023DD0u: goto L_8023DD0;
    case 0x8023DD4u: goto L_8023DD4;
    case 0x8023DEEu: goto L_8023DEE;
    default: goto bad;
    }
L_8023D78: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D82u;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x8023D83u; pc = t & ~1u; goto out; }
L_8023D82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023DEE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x8003D9Cu;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8023D9Du; pc = t & ~1u; goto out; }
L_8023D9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015DA2u;
cyc -= 2; { u32 t = r14 + 3238; r14 = 0x8023DA3u; pc = t & ~1u; goto out; }
L_8023DA2: cyc -= 2; goto L_8023DEE;
L_8023DA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DAAu;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x8023DABu; pc = t & ~1u; goto out; }
L_8023DAA: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8023DEE;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023DD6;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049DC4u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8023DC5u; pc = t & ~1u; goto out; }
L_8023DC4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8023DEE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049DD0u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8023DD1u; pc = t & ~1u; goto out; }
L_8023DD0: cyc -= 2; r14 = 0x805DDD4u;
cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8023DD5u; pc = t & ~1u; goto out; }
L_8023DD4: cyc -= 2; goto L_8023DEE;
L_8023DD6: cyc -= 2; r1 = 0x80CB51Cu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w8(r2 + 0, r1);
L_8023DEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_809(void)
{
    REGS();
    switch (pc) {
    case 0x8023DF4u: goto L_8023DF4;
    case 0x8023E1Au: goto L_8023E1A;
    case 0x8023E20u: goto L_8023E20;
    case 0x8023E34u: goto L_8023E34;
    default: goto bad;
    }
L_8023DF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023E1A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003E1Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x8023E1Bu; pc = t & ~1u; goto out; }
L_8023E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E20u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x8023E21u; pc = t & ~1u; goto out; }
L_8023E20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023E34;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DE34u;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x8023E35u; pc = t & ~1u; goto out; }
L_8023E34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_810(void)
{
    REGS();
    switch (pc) {
    case 0x8023E38u: goto L_8023E38;
    case 0x8023E56u: goto L_8023E56;
    case 0x8023E78u: goto L_8023E78;
    default: goto bad;
    }
L_8023E38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (!fc || fz) goto L_8023E78;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049E56u;
cyc -= 2; { u32 t = r14 + 2342; r14 = 0x8023E57u; pc = t & ~1u; goto out; }
L_8023E56: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8023E78;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80CB51Fu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EE78u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8023E79u; pc = t & ~1u; goto out; }
L_8023E78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_811(void)
{
    REGS();
    switch (pc) {
    case 0x8023E80u: goto L_8023E80;
    case 0x8023E88u: goto L_8023E88;
    case 0x8023E90u: goto L_8023E90;
    case 0x8023EA2u: goto L_8023EA2;
    case 0x8023EA6u: goto L_8023EA6;
    case 0x8023EAEu: goto L_8023EAE;
    case 0x8023EB2u: goto L_8023EB2;
    case 0x8023EBAu: goto L_8023EBA;
    case 0x8023EC4u: goto L_8023EC4;
    case 0x8023ECCu: goto L_8023ECC;
    case 0x8023ED6u: goto L_8023ED6;
    case 0x8023EDCu: goto L_8023EDC;
    default: goto bad;
    }
L_8023E80: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8000E88u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8023E89u; pc = t & ~1u; goto out; }
L_8023E88: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048E90u;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x8023E91u; pc = t & ~1u; goto out; }
L_8023E90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8023EA6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8023EA6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048EA2u;
cyc -= 2; { u32 t = r14 + 3422; r14 = 0x8023EA3u; pc = t & ~1u; goto out; }
L_8023EA2: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; { pc = 0x8023F00u; goto out; }
L_8023EA6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8048EAEu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8023EAFu; pc = t & ~1u; goto out; }
L_8023EAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023EEEu; goto out; }
L_8023EB2: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023EEEu; goto out; }
L_8023EBA: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003EC4u;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8023EC5u; pc = t & ~1u; goto out; }
L_8023EC4: cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; SUBS(r1, r0, r2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8023F06u; goto out; }
L_8023ECC: cyc -= 2; ADDS(r0, r1, 0x4u);
cyc -= 2; r3 = 0x1Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) { pc = 0x8023F06u; goto out; }
L_8023ED6: cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fc && !fz) { pc = 0x8023EE8u; goto out; }
L_8023EDC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; { pc = 0x8023F00u; goto out; }
    pc = 0x8023EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_812(void)
{
    REGS();
    switch (pc) {
    case 0x8023EE8u: goto L_8023EE8;
    case 0x8023EEEu: goto L_8023EEE;
    case 0x8023EF8u: goto L_8023EF8;
    case 0x8023F00u: goto L_8023F00;
    case 0x8023F06u: goto L_8023F06;
    default: goto bad;
    }
L_8023EE8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; goto L_8023F00;
L_8023EEE: cyc -= 2; r4 = 0x80CB527u;
cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000EF8u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x8023EF9u; pc = t & ~1u; goto out; }
L_8023EF8: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r0, r1);
L_8023F00: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_8023F06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023F08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_813(void)
{
    REGS();
    switch (pc) {
    case 0x8023F0Cu: goto L_8023F0C;
    case 0x8023F16u: goto L_8023F16;
    case 0x8023F22u: goto L_8023F22;
    default: goto bad;
    }
L_8023F0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x80CB5ECu;
cyc -= 2; r14 = 0x8001F16u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x8023F17u; pc = t & ~1u; goto out; }
L_8023F16: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000F22u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x8023F23u; pc = t & ~1u; goto out; }
L_8023F22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023F24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_814(void)
{
    REGS();
    switch (pc) {
    case 0x8023F28u: goto L_8023F28;
    case 0x8023F38u: goto L_8023F38;
    default: goto bad;
    }
L_8023F28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80CB604u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F38u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8023F39u; pc = t & ~1u; goto out; }
L_8023F38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023F3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_815(void)
{
    REGS();
    switch (pc) {
    case 0x8023F40u: goto L_8023F40;
    case 0x8023F4Cu: goto L_8023F4C;
    case 0x8023F56u: goto L_8023F56;
    case 0x8023F6Eu: goto L_8023F6E;
    case 0x8023F76u: goto L_8023F76;
    case 0x8023F84u: goto L_8023F84;
    default: goto bad;
    }
L_8023F40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6Eu);
cyc -= 2; if (fz) { pc = 0x8023FACu; goto out; }
L_8023F4C: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) { pc = 0x8023FB4u; goto out; }
L_8023F56: cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8023FB4u; goto out; }
L_8023F6E: cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x8023FB4u; goto out; }
L_8023F76: cyc -= 2; SUBS(r2, r2, 0x3u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8023F84;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8023F9C;
cyc -= 2; { pc = 0x8023FB4u; goto out; }
L_8023F84: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0xFFF0u;
cyc -= 2; r3 = r12;
cyc -= 2; w16(r3 + 54, r1);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
L_8023F9C: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { pc = 0x8023FB4u; goto out; }
    pc = 0x8023FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_816(void)
{
    REGS();
    switch (pc) {
    case 0x8023FACu: goto L_8023FAC;
    case 0x8023FB4u: goto L_8023FB4;
    case 0x8023FBCu: goto L_8023FBC;
    default: goto bad;
    }
L_8023FAC: cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8023FB4: cyc -= 2; r1 = 0x80CB5ECu;
cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x8049FBCu;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8023FBDu; pc = t & ~1u; goto out; }
L_8023FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8023FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_817(void)
{
    REGS();
    switch (pc) {
    case 0x8023FC4u: goto L_8023FC4;
    case 0x8023FCCu: goto L_8023FCC;
    case 0x8023FD2u: goto L_8023FD2;
    case 0x8023FD4u: goto L_8023FD4;
    case 0x8023FE4u: goto L_8023FE4;
    case 0x8024000u: goto L_8024000;
    case 0x802400Cu: goto L_802400C;
    case 0x8024016u: goto L_8024016;
    default: goto bad;
    }
L_8023FC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000FCCu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x8023FCDu; pc = t & ~1u; goto out; }
L_8023FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FD2u;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x8023FD3u; pc = t & ~1u; goto out; }
L_8023FD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8023FD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8024006;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DFE4u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8023FE5u; pc = t & ~1u; goto out; }
L_8023FE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8024006;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r2);
L_8024000: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8024016;
L_8024006: cyc -= 2; r0 = 0x80CB620u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_802400C: cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000016u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x8024017u; pc = t & ~1u; goto out; }
L_8024016: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024018u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_818(void)
{
    REGS();
    switch (pc) {
    case 0x802401Cu: goto L_802401C;
    case 0x802402Au: goto L_802402A;
    case 0x802402Cu: goto L_802402C;
    case 0x8024034u: goto L_8024034;
    case 0x802403Au: goto L_802403A;
    case 0x802403Cu: goto L_802403C;
    case 0x8024042u: goto L_8024042;
    case 0x8024044u: goto L_8024044;
    case 0x8024076u: goto L_8024076;
    default: goto bad;
    }
L_802401C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; r14 = 0x800402Au;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x802402Bu; pc = t & ~1u; goto out; }
L_802402A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802402C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E034u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x8024035u; pc = t & ~1u; goto out; }
L_8024034: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800403Au;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x802403Bu; pc = t & ~1u; goto out; }
L_802403A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802403C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E042u;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x8024043u; pc = t & ~1u; goto out; }
L_8024042: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8024044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x6Eu);
cyc -= 2; if (fz) goto L_8024070;
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
L_8024070: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8004076u;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x8024077u; pc = t & ~1u; goto out; }
L_8024076: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8024078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_819(void)
{
    REGS();
    switch (pc) {
    case 0x802407Cu: goto L_802407C;
    default: goto bad;
    }
L_802407C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x802407Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_820(void)
{
    REGS();
    switch (pc) {
    case 0x8024080u: goto L_8024080;
    case 0x8024090u: goto L_8024090;
    case 0x8024094u: goto L_8024094;
    case 0x802409Au: goto L_802409A;
    case 0x802409Cu: goto L_802409C;
    case 0x80240A4u: goto L_80240A4;
    case 0x80240B0u: goto L_80240B0;
    case 0x8024102u: goto L_8024102;
    case 0x8024104u: goto L_8024104;
    default: goto bad;
    }
L_8024080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8024090: cyc -= 2; r14 = 0x8004094u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8024095u; pc = t & ~1u; goto out; }
L_8024094: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A209Au;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x802409Bu; pc = t & ~1u; goto out; }
L_802409A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_802409C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80000A4u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80240A5u; pc = t & ~1u; goto out; }
L_80240A4: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r7 = v >> 3; NZ(r7); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A0B0u;
cyc -= 2; { u32 t = r14 + 908; r14 = 0x80240B1u; pc = t & ~1u; goto out; }
L_80240B0: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80240E0;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80240D8;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; goto L_80240DC;
L_80240D8: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
L_80240DC: cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_80240F8;
L_80240E0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80240F2;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; goto L_80240F6;
L_80240F2: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
L_80240F6: cyc -= 2; w16(r4 + 46, r0);
L_80240F8: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024104;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8024110u; goto out; }
L_8024102: cyc -= 2; { pc = 0x802411Au; goto out; }
L_8024104: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; { pc = 0x8024116u; goto out; }
    pc = 0x802410Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_821(void)
{
    REGS();
    switch (pc) {
    case 0x8024110u: goto L_8024110;
    case 0x8024116u: goto L_8024116;
    case 0x802411Au: goto L_802411A;
    case 0x8024120u: goto L_8024120;
    case 0x8024124u: goto L_8024124;
    case 0x8024138u: goto L_8024138;
    case 0x802417Au: goto L_802417A;
    case 0x802418Cu: goto L_802418C;
    default: goto bad;
    }
L_8024110: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0xFFD0u;
L_8024116: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w16(r4 + 54, r0);
L_802411A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016120u;
cyc -= 2; { u32 t = r14 + 2344; r14 = 0x8024121u; pc = t & ~1u; goto out; }
L_8024120: cyc -= 2; r14 = 0x8052124u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x8024125u; pc = t & ~1u; goto out; }
L_8024124: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024134;
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
L_8024134: cyc -= 2; r14 = 0x8000138u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8024139u; pc = t & ~1u; goto out; }
L_8024138: cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x83u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; w8(r4 + 21, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802417Au;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x802417Bu; pc = t & ~1u; goto out; }
L_802417A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_802419C;
cyc -= 2; w8(r5 + 0, r6);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x804A18Cu;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x802418Du; pc = t & ~1u; goto out; }
L_802418C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_802419C;
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 50, r0);
L_802419C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802419Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_822(void)
{
    REGS();
    switch (pc) {
    case 0x80241A4u: goto L_80241A4;
    case 0x80241ACu: goto L_80241AC;
    case 0x80241BAu: goto L_80241BA;
    case 0x80241BCu: goto L_80241BC;
    case 0x80241D0u: goto L_80241D0;
    case 0x80241D4u: goto L_80241D4;
    case 0x80241DCu: goto L_80241DC;
    case 0x80241E0u: goto L_80241E0;
    case 0x80241E8u: goto L_80241E8;
    case 0x80241FAu: goto L_80241FA;
    default: goto bad;
    }
L_80241A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80241ACu;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80241ADu; pc = t & ~1u; goto out; }
L_80241AC: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x80u);
cyc -= 2; r5 = rd8(r6 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80241BC;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x802421Cu; goto out; }
L_80241BA: cyc -= 2; { pc = 0x802427Au; goto out; }
L_80241BC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80241C8;
cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80241C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80491D0u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x80241D1u; pc = t & ~1u; goto out; }
L_80241D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024204u; goto out; }
L_80241D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80491DCu;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x80241DDu; pc = t & ~1u; goto out; }
L_80241DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024204u; goto out; }
L_80241E0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x8024204u; goto out; }
L_80241E8: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; w16(r4 + 36, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80241FAu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80241FBu; pc = t & ~1u; goto out; }
L_80241FA: cyc -= 2; { pc = 0x802427Au; goto out; }
    pc = 0x80241FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_823(void)
{
    REGS();
    switch (pc) {
    case 0x8024204u: goto L_8024204;
    case 0x802421Au: goto L_802421A;
    case 0x802421Cu: goto L_802421C;
    case 0x8024246u: goto L_8024246;
    case 0x8024262u: goto L_8024262;
    case 0x8024268u: goto L_8024268;
    case 0x8024272u: goto L_8024272;
    case 0x802427Au: goto L_802427A;
    default: goto bad;
    }
L_8024204: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802427A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x802421Au;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x802421Bu; pc = t & ~1u; goto out; }
L_802421A: cyc -= 2; goto L_802427A;
L_802421C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802427A;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024274;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x83u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8024250;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024246u;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8024247u; pc = t & ~1u; goto out; }
L_8024246: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_802427A;
L_8024250: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8024262u;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8024263u; pc = t & ~1u; goto out; }
L_8024262: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024268u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8024269u; pc = t & ~1u; goto out; }
L_8024268: cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8024272u;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8024273u; pc = t & ~1u; goto out; }
L_8024272: cyc -= 2; goto L_802427A;
L_8024274: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x802427Au;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x802427Bu; pc = t & ~1u; goto out; }
L_802427A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802427Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_824(void)
{
    REGS();
    switch (pc) {
    case 0x802427Cu: goto L_802427C;
    case 0x8024282u: goto L_8024282;
    case 0x8024284u: goto L_8024284;
    case 0x802428Cu: goto L_802428C;
    case 0x8024292u: goto L_8024292;
    case 0x8024296u: goto L_8024296;
    case 0x80242A6u: goto L_80242A6;
    case 0x80242B0u: goto L_80242B0;
    case 0x80242BAu: goto L_80242BA;
    case 0x80242C2u: goto L_80242C2;
    default: goto bad;
    }
L_802427C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8024282u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x8024283u; pc = t & ~1u; goto out; }
L_8024282: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8024284: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x802428Cu;
cyc -= 2; { u32 t = r14 + 1688; r14 = 0x802428Du; pc = t & ~1u; goto out; }
L_802428C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8024292u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8024293u; pc = t & ~1u; goto out; }
L_8024292: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024318u; goto out; }
L_8024296: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80242D4u; goto out; }
L_80242A6: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042B0u;
cyc -= 2; { u32 t = r14 + 940; r14 = 0x80242B1u; pc = t & ~1u; goto out; }
L_80242B0: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80242BAu;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80242BBu; pc = t & ~1u; goto out; }
L_80242BA: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80242CCu; goto out; }
L_80242C2: cyc -= 2; w16(r4 + 36, r5);
cyc -= 2; { pc = 0x80242EAu; goto out; }
    pc = 0x80242C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_825(void)
{
    REGS();
    switch (pc) {
    case 0x80242CCu: goto L_80242CC;
    case 0x80242D2u: goto L_80242D2;
    case 0x80242D4u: goto L_80242D4;
    case 0x80242EAu: goto L_80242EA;
    case 0x80242F6u: goto L_80242F6;
    case 0x8024302u: goto L_8024302;
    case 0x8024318u: goto L_8024318;
    default: goto bad;
    }
L_80242CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80242D2u;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x80242D3u; pc = t & ~1u; goto out; }
L_80242D2: cyc -= 2; goto L_80242EA;
L_80242D4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80242EA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r14 = 0x80242EAu;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x80242EBu; pc = t & ~1u; goto out; }
L_80242EA: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x80492F6u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x80242F7u; pc = t & ~1u; goto out; }
L_80242F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024318;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049302u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8024303u; pc = t & ~1u; goto out; }
L_8024302: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024318;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w16(r4 + 36, r1);
L_8024318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802431Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_826(void)
{
    REGS();
    switch (pc) {
    case 0x8024320u: goto L_8024320;
    case 0x8024328u: goto L_8024328;
    case 0x802435Cu: goto L_802435C;
    case 0x802439Au: goto L_802439A;
    default: goto bad;
    }
L_8024320: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8024328u;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8024329u; pc = t & ~1u; goto out; }
L_8024328: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8024338;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_802435E;
cyc -= 2; goto L_802439A;
L_8024338: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802439A;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x802435Cu;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x802435Du; pc = t & ~1u; goto out; }
L_802435C: cyc -= 2; goto L_802439A;
L_802435E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8024384;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_802439A;
L_8024384: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_802439A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x802439Au;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x802439Bu; pc = t & ~1u; goto out; }
L_802439A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x802439Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_827(void)
{
    REGS();
    switch (pc) {
    case 0x802439Cu: goto L_802439C;
    case 0x80243A4u: goto L_80243A4;
    case 0x80243AEu: goto L_80243AE;
    case 0x80243B8u: goto L_80243B8;
    case 0x80243BCu: goto L_80243BC;
    case 0x80243BEu: goto L_80243BE;
    case 0x80243C6u: goto L_80243C6;
    case 0x80243CAu: goto L_80243CA;
    case 0x80243EAu: goto L_80243EA;
    case 0x80243F6u: goto L_80243F6;
    case 0x80243FAu: goto L_80243FA;
    case 0x8024402u: goto L_8024402;
    default: goto bad;
    }
L_802439C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80243A4u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80243A5u; pc = t & ~1u; goto out; }
L_80243A4: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x802444Eu; goto out; }
L_80243AE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80243B8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80243BE;
cyc -= 2; { pc = 0x80244C8u; goto out; }
L_80243B8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x802446Au; goto out; }
L_80243BC: cyc -= 2; { pc = 0x80244C8u; goto out; }
L_80243BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80243C6u;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x80243C7u; pc = t & ~1u; goto out; }
L_80243C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8024446u; goto out; }
L_80243CA: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80243D6;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80243EA;
L_80243D6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80244C8u; goto out; }
L_80243EA: cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r14 = 0x80493F6u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x80243F7u; pc = t & ~1u; goto out; }
L_80243F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x802441Cu; goto out; }
L_80243FA: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8024402: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xE2u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; { pc = 0x80244C8u; goto out; }
    pc = 0x8024418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

