#include "rec.h"

void eu_rec_2517(void)
{
    REGS();
    switch (pc) {
    case 0x8045330u: goto L_8045330;
    case 0x8045344u: goto L_8045344;
    case 0x804534Eu: goto L_804534E;
    case 0x804535Au: goto L_804535A;
    case 0x8045372u: goto L_8045372;
    case 0x804537Eu: goto L_804537E;
    case 0x8045386u: goto L_8045386;
    case 0x8045394u: goto L_8045394;
    case 0x804539Au: goto L_804539A;
    case 0x80453AEu: goto L_80453AE;
    default: goto bad;
    }
L_8045330: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8049344u;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8045345u; pc = t & ~1u; goto out; }
L_8045344: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_8045362;
cyc -= 2; r14 = 0x800034Eu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x804534Fu; pc = t & ~1u; goto out; }
L_804534E: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8045362;
cyc -= 2; r14 = 0x800035Au;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x804535Bu; pc = t & ~1u; goto out; }
L_804535A: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_80453A2;
L_8045362: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804536E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_80453B4;
L_804536E: cyc -= 2; r14 = 0x8000372u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x8045373u; pc = t & ~1u; goto out; }
L_8045372: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804937Eu;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x804537Fu; pc = t & ~1u; goto out; }
L_804537E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80453AA;
cyc -= 2; r14 = 0x8000386u;
cyc -= 2; { u32 t = r14 + 2834; r14 = 0x8045387u; pc = t & ~1u; goto out; }
L_8045386: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80453AA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049394u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8045395u; pc = t & ~1u; goto out; }
L_8045394: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800039Au;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x804539Bu; pc = t & ~1u; goto out; }
L_804539A: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFCu);
cyc -= 2; ADDS(r4, r4, r0);
L_80453A2: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; goto L_80453B4;
L_80453AA: cyc -= 2; r14 = 0x80003AEu;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80453AFu; pc = t & ~1u; goto out; }
L_80453AE: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_80453B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2518(void)
{
    REGS();
    switch (pc) {
    case 0x80453B8u: goto L_80453B8;
    case 0x80453C0u: goto L_80453C0;
    default: goto bad;
    }
L_80453B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D0F94u;
cyc -= 2; r14 = 0x80003C0u;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80453C1u; pc = t & ~1u; goto out; }
L_80453C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2519(void)
{
    REGS();
    switch (pc) {
    case 0x80453C8u: goto L_80453C8;
    case 0x80453D8u: goto L_80453D8;
    default: goto bad;
    }
L_80453C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0FACu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003D8u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80453D9u; pc = t & ~1u; goto out; }
L_80453D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2520(void)
{
    REGS();
    switch (pc) {
    case 0x80453E0u: goto L_80453E0;
    case 0x80453E8u: goto L_80453E8;
    default: goto bad;
    }
L_80453E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D0F94u;
cyc -= 2; r14 = 0x804A3E8u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x80453E9u; pc = t & ~1u; goto out; }
L_80453E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2521(void)
{
    REGS();
    switch (pc) {
    case 0x80453F0u: goto L_80453F0;
    case 0x804541Cu: goto L_804541C;
    default: goto bad;
    }
L_80453F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_8045416;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045416;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r3 + 80);
cyc -= 2; r0 = ldr32(r3 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r1 = ldr32(r3 + 84);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; w32(r1 + 80, r0);
L_8045416: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x804A41Cu;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x804541Du; pc = t & ~1u; goto out; }
L_804541C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804541Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2522(void)
{
    REGS();
    switch (pc) {
    case 0x8045420u: goto L_8045420;
    default: goto bad;
    }
L_8045420: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2523(void)
{
    REGS();
    switch (pc) {
    case 0x8045424u: goto L_8045424;
    case 0x8045442u: goto L_8045442;
    case 0x804544Eu: goto L_804544E;
    case 0x8045456u: goto L_8045456;
    case 0x804545Cu: goto L_804545C;
    default: goto bad;
    }
L_8045424: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
L_8045442: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804944Eu;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x804544Fu; pc = t & ~1u; goto out; }
L_804544E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003456u;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x8045457u; pc = t & ~1u; goto out; }
L_8045456: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804545Cu;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x804545Du; pc = t & ~1u; goto out; }
L_804545C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804545Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2524(void)
{
    REGS();
    switch (pc) {
    case 0x8045460u: goto L_8045460;
    case 0x8045468u: goto L_8045468;
    case 0x804546Eu: goto L_804546E;
    case 0x8045478u: goto L_8045478;
    case 0x8045482u: goto L_8045482;
    case 0x8045484u: goto L_8045484;
    case 0x804549Eu: goto L_804549E;
    case 0x80454AAu: goto L_80454AA;
    case 0x80454B2u: goto L_80454B2;
    case 0x80454C0u: goto L_80454C0;
    case 0x80454C6u: goto L_80454C6;
    case 0x80454DAu: goto L_80454DA;
    default: goto bad;
    }
L_8045460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80AE468u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8045469u; pc = t & ~1u; goto out; }
L_8045468: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800346Eu;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x804546Fu; pc = t & ~1u; goto out; }
L_804546E: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003478u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x8045479u; pc = t & ~1u; goto out; }
L_8045478: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045482;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045482u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8045483u; pc = t & ~1u; goto out; }
L_8045482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804549A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_80454E0;
L_804549A: cyc -= 2; r14 = 0x800049Eu;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x804549Fu; pc = t & ~1u; goto out; }
L_804549E: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80494AAu;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x80454ABu; pc = t & ~1u; goto out; }
L_80454AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80454D6;
cyc -= 2; r14 = 0x80004B2u;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x80454B3u; pc = t & ~1u; goto out; }
L_80454B2: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80454D6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80494C0u;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x80454C1u; pc = t & ~1u; goto out; }
L_80454C0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80004C6u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x80454C7u; pc = t & ~1u; goto out; }
L_80454C6: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xFCu);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; w8(r5 + 21, r4);
cyc -= 2; goto L_80454E0;
L_80454D6: cyc -= 2; r14 = 0x80004DAu;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80454DBu; pc = t & ~1u; goto out; }
L_80454DA: cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
L_80454E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80454E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2525(void)
{
    REGS();
    switch (pc) {
    case 0x80454E4u: goto L_80454E4;
    case 0x80454ECu: goto L_80454EC;
    default: goto bad;
    }
L_80454E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D0FB4u;
cyc -= 2; r14 = 0x80004ECu;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x80454EDu; pc = t & ~1u; goto out; }
L_80454EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80454EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2526(void)
{
    REGS();
    switch (pc) {
    case 0x80454F4u: goto L_80454F4;
    case 0x8045504u: goto L_8045504;
    default: goto bad;
    }
L_80454F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D0FCCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000504u;
cyc -= 2; { u32 t = r14 + 2616; r14 = 0x8045505u; pc = t & ~1u; goto out; }
L_8045504: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2527(void)
{
    REGS();
    switch (pc) {
    case 0x804550Cu: goto L_804550C;
    case 0x8045516u: goto L_8045516;
    case 0x8045528u: goto L_8045528;
    case 0x8045534u: goto L_8045534;
    case 0x8045558u: goto L_8045558;
    case 0x8045568u: goto L_8045568;
    case 0x8045576u: goto L_8045576;
    case 0x8045578u: goto L_8045578;
    case 0x804557Eu: goto L_804557E;
    default: goto bad;
    }
L_804550C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80455DCu; goto out; }
L_8045516: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r3 = ldr32(r0 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80455DCu; goto out; }
L_8045528: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fz) goto L_8045534;
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (!fz) { pc = 0x8045584u; goto out; }
L_8045534: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045568;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003558u;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x8045559u; pc = t & ~1u; goto out; }
L_8045558: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 14);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r14 = 0x8003568u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x8045569u; pc = t & ~1u; goto out; }
L_8045568: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045578;
cyc -= 2; r0 = 0xBDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2576u;
cyc -= 2; { u32 t = r14 + 1290; r14 = 0x8045577u; pc = t & ~1u; goto out; }
L_8045576: cyc -= 2; { pc = 0x80455DCu; goto out; }
L_8045578: cyc -= 2; r0 = 0x119u;
cyc -= 2; r14 = 0x80A257Eu;
cyc -= 2; { u32 t = r14 + 1282; r14 = 0x804557Fu; pc = t & ~1u; goto out; }
L_804557E: cyc -= 2; { pc = 0x80455DCu; goto out; }
    pc = 0x8045580u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2528(void)
{
    REGS();
    switch (pc) {
    case 0x8045584u: goto L_8045584;
    case 0x80455D0u: goto L_80455D0;
    case 0x80455DCu: goto L_80455DC;
    case 0x80455E4u: goto L_80455E4;
    default: goto bad;
    }
L_8045584: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80455DC;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80455DC;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80455DC;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80455DC;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80035D0u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80455D1u; pc = t & ~1u; goto out; }
L_80455D0: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; r14 = 0x80035DCu;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x80455DDu; pc = t & ~1u; goto out; }
L_80455DC: cyc -= 2; r1 = 0x80D0FB4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804A5E4u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x80455E5u; pc = t & ~1u; goto out; }
L_80455E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80455E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2529(void)
{
    REGS();
    switch (pc) {
    case 0x80455ECu: goto L_80455EC;
    default: goto bad;
    }
L_80455EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80455EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2530(void)
{
    REGS();
    switch (pc) {
    case 0x80455F0u: goto L_80455F0;
    case 0x8045600u: goto L_8045600;
    case 0x8045632u: goto L_8045632;
    case 0x8045638u: goto L_8045638;
    case 0x8045640u: goto L_8045640;
    case 0x8045646u: goto L_8045646;
    case 0x8045658u: goto L_8045658;
    default: goto bad;
    }
L_80455F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8045674u; goto out; }
L_8045600: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8045660u; goto out; }
L_8045632: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045638u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x8045639u; pc = t & ~1u; goto out; }
L_8045638: cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x804A640u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x8045641u; pc = t & ~1u; goto out; }
L_8045640: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8045666u; goto out; }
L_8045646: cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E658u;
cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8045659u; pc = t & ~1u; goto out; }
L_8045658: cyc -= 2; { pc = 0x8045666u; goto out; }
    pc = 0x804565Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2531(void)
{
    REGS();
    switch (pc) {
    case 0x8045660u: goto L_8045660;
    case 0x8045666u: goto L_8045666;
    case 0x8045674u: goto L_8045674;
    default: goto bad;
    }
L_8045660: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r3);
L_8045666: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003674u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x8045675u; pc = t & ~1u; goto out; }
L_8045674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2532(void)
{
    REGS();
    switch (pc) {
    case 0x8045678u: goto L_8045678;
    case 0x8045680u: goto L_8045680;
    case 0x80456B4u: goto L_80456B4;
    default: goto bad;
    }
L_8045678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8045680u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x8045681u; pc = t & ~1u; goto out; }
L_8045680: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80456B6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80456CE;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80456A6;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_80456A6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036B4u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80456B5u; pc = t & ~1u; goto out; }
L_80456B4: cyc -= 2; goto L_80456CE;
L_80456B6: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80456CE;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_80456CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80456D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2533(void)
{
    REGS();
    switch (pc) {
    case 0x80456D0u: goto L_80456D0;
    case 0x80456D8u: goto L_80456D8;
    case 0x804571Au: goto L_804571A;
    case 0x8045726u: goto L_8045726;
    case 0x8045734u: goto L_8045734;
    case 0x8045740u: goto L_8045740;
    default: goto bad;
    }
L_80456D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80456D8u;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x80456D9u; pc = t & ~1u; goto out; }
L_80456D8: cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80456E2;
cyc -= 2; r1 = ldr32(r1 + 80);
L_80456E2: cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8045740;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8045740;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8045740;
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 16, r1);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045728;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800371Au;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x804571Bu; pc = t & ~1u; goto out; }
L_804571A: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; r14 = 0x8003726u;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8045727u; pc = t & ~1u; goto out; }
L_8045726: cyc -= 2; goto L_8045740;
L_8045728: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003734u;
cyc -= 2; { u32 t = r14 + 3012; r14 = 0x8045735u; pc = t & ~1u; goto out; }
L_8045734: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; r14 = 0x8003740u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8045741u; pc = t & ~1u; goto out; }
L_8045740: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2534(void)
{
    REGS();
    switch (pc) {
    case 0x8045744u: goto L_8045744;
    case 0x804574Cu: goto L_804574C;
    default: goto bad;
    }
L_8045744: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804574Cu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x804574Du; pc = t & ~1u; goto out; }
L_804574C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804578C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804578C;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045772;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; goto L_804578A;
L_8045772: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = ldr32(r0 + 80);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x31u; NZ(r0);
L_804578A: cyc -= 2; w8(r1 + 0, r0);
L_804578C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804578Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2535(void)
{
    REGS();
    switch (pc) {
    case 0x8045790u: goto L_8045790;
    case 0x8045798u: goto L_8045798;
    case 0x804580Au: goto L_804580A;
    default: goto bad;
    }
L_8045790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8045798u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8045799u; pc = t & ~1u; goto out; }
L_8045798: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80457B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804580A;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_804580A;
L_80457B2: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80457BC;
cyc -= 2; r2 = ldr32(r2 + 80);
L_80457BC: cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_804580A;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_804580A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80457E6;
cyc -= 2; SUBS(r1, r1, 0x46u);
cyc -= 2; r0 = 0x33u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80457E6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80457FA;
cyc -= 2; w8(r4 + 14, r3);
cyc -= 2; goto L_80457FC;
L_80457FA: cyc -= 2; w8(r4 + 14, r0);
L_80457FC: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800380Au;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x804580Bu; pc = t & ~1u; goto out; }
L_804580A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804580Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2536(void)
{
    REGS();
    switch (pc) {
    case 0x804580Cu: goto L_804580C;
    case 0x804582Eu: goto L_804582E;
    default: goto bad;
    }
L_804580C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r3 = rd8(r1 + 11);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x80D0FE0u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; ADDS(r3, r3, 0x3u);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r14 = 0x806E82Eu;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x804582Fu; pc = t & ~1u; goto out; }
L_804582E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2537(void)
{
    REGS();
    switch (pc) {
    case 0x8045834u: goto L_8045834;
    case 0x804584Au: goto L_804584A;
    case 0x804585Eu: goto L_804585E;
    case 0x8045864u: goto L_8045864;
    case 0x8045870u: goto L_8045870;
    case 0x804587Au: goto L_804587A;
    case 0x804587Eu: goto L_804587E;
    case 0x8045882u: goto L_8045882;
    case 0x8045884u: goto L_8045884;
    case 0x8045892u: goto L_8045892;
    case 0x8045898u: goto L_8045898;
    case 0x80458A2u: goto L_80458A2;
    default: goto bad;
    }
L_8045834: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804584A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800384Au;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x804584Bu; pc = t & ~1u; goto out; }
L_804584A: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = 0x70u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r4 = r8_;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r7 = rd8(r5 + 10);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8045904u; goto out; }
L_804585E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8044864u;
cyc -= 2; { u32 t = r14 + 4008; r14 = 0x8045865u; pc = t & ~1u; goto out; }
L_8045864: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80458B0u; goto out; }
L_8045870: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_804587A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045884;
cyc -= 2; { pc = 0x8045988u; goto out; }
L_804587A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80458C8u; goto out; }
L_804587E: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80458F4u; goto out; }
L_8045882: cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045884: cyc -= 2; CMP(r4, 0x20u);
cyc -= 2; if (fz) goto L_8045898;
cyc -= 2; CMP(r4, 0x20u);
cyc -= 2; if (fc && !fz) goto L_8045892;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80458A2;
cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045892: cyc -= 2; CMP(r4, 0x40u);
cyc -= 2; if (fz) goto L_80458A2;
cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045898: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x9Fu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { pc = 0x8045966u; goto out; }
L_80458A2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x80458AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2538(void)
{
    REGS();
    switch (pc) {
    case 0x80458B0u: goto L_80458B0;
    case 0x80458B8u: goto L_80458B8;
    case 0x80458BCu: goto L_80458BC;
    default: goto bad;
    }
L_80458B0: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80458BC;
cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (!fz) { pc = 0x8045988u; goto out; }
L_80458B8: cyc -= 2; w8(r1 + 0, r7);
cyc -= 2; { pc = 0x8045964u; goto out; }
L_80458BC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x80458C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2539(void)
{
    REGS();
    switch (pc) {
    case 0x80458C8u: goto L_80458C8;
    case 0x80458D6u: goto L_80458D6;
    case 0x80458DCu: goto L_80458DC;
    case 0x80458E6u: goto L_80458E6;
    case 0x80458EAu: goto L_80458EA;
    default: goto bad;
    }
L_80458C8: cyc -= 2; CMP(r4, 0x20u);
cyc -= 2; if (fz) goto L_80458DC;
cyc -= 2; CMP(r4, 0x20u);
cyc -= 2; if (fc && !fz) goto L_80458D6;
cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (fz) goto L_80458E6;
cyc -= 2; { pc = 0x8045988u; goto out; }
L_80458D6: cyc -= 2; CMP(r4, 0x40u);
cyc -= 2; if (fz) goto L_80458EA;
cyc -= 2; { pc = 0x8045988u; goto out; }
L_80458DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x9Fu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { pc = 0x8045966u; goto out; }
L_80458E6: cyc -= 2; w8(r1 + 0, r7);
cyc -= 2; { pc = 0x8045964u; goto out; }
L_80458EA: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x80458F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2540(void)
{
    REGS();
    switch (pc) {
    case 0x80458F4u: goto L_80458F4;
    case 0x80458F8u: goto L_80458F8;
    default: goto bad;
    }
L_80458F4: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8045988u; goto out; }
L_80458F8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x8045900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2541(void)
{
    REGS();
    switch (pc) {
    case 0x8045904u: goto L_8045904;
    case 0x8045910u: goto L_8045910;
    case 0x804591Au: goto L_804591A;
    case 0x804591Eu: goto L_804591E;
    case 0x8045922u: goto L_8045922;
    default: goto bad;
    }
L_8045904: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E910u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x8045911u; pc = t & ~1u; goto out; }
L_8045910: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8045946u; goto out; }
L_804591A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8045928u; goto out; }
L_804591E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804592Eu; goto out; }
L_8045922: cyc -= 2; { pc = 0x8045988u; goto out; }
    pc = 0x8045924u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2542(void)
{
    REGS();
    switch (pc) {
    case 0x8045928u: goto L_8045928;
    case 0x804592Cu: goto L_804592C;
    case 0x804592Eu: goto L_804592E;
    case 0x8045938u: goto L_8045938;
    case 0x804593Cu: goto L_804593C;
    case 0x8045946u: goto L_8045946;
    case 0x8045954u: goto L_8045954;
    case 0x8045956u: goto L_8045956;
    default: goto bad;
    }
L_8045928: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8045974u; goto out; }
L_804592C: cyc -= 2; { pc = 0x8045988u; goto out; }
L_804592E: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) { pc = 0x8045960u; goto out; }
L_8045938: cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz) { pc = 0x8045988u; goto out; }
L_804593C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x9Fu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { pc = 0x8045966u; goto out; }
L_8045946: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8045956;
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) { pc = 0x8045960u; goto out; }
L_8045954: cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045956: cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x804595Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2543(void)
{
    REGS();
    switch (pc) {
    case 0x8045960u: goto L_8045960;
    case 0x8045964u: goto L_8045964;
    case 0x8045966u: goto L_8045966;
    case 0x804596Cu: goto L_804596C;
    default: goto bad;
    }
L_8045960: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8045964: cyc -= 2; r1 = 0x13Bu;
L_8045966: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801C96Cu;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x804596Du; pc = t & ~1u; goto out; }
L_804596C: cyc -= 2; { pc = 0x8045988u; goto out; }
    pc = 0x804596Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2544(void)
{
    REGS();
    switch (pc) {
    case 0x8045974u: goto L_8045974;
    case 0x8045988u: goto L_8045988;
    default: goto bad;
    }
L_8045974: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8045988;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x13Fu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801C988u;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8045989u; pc = t & ~1u; goto out; }
L_8045988: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804598Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2545(void)
{
    REGS();
    switch (pc) {
    case 0x8045994u: goto L_8045994;
    case 0x804599Cu: goto L_804599C;
    default: goto bad;
    }
L_8045994: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D1128u;
cyc -= 2; r14 = 0x800099Cu;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x804599Du; pc = t & ~1u; goto out; }
L_804599C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804599Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2546(void)
{
    REGS();
    switch (pc) {
    case 0x80459A4u: goto L_80459A4;
    case 0x80459C6u: goto L_80459C6;
    case 0x80459CCu: goto L_80459CC;
    default: goto bad;
    }
L_80459A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x80D1140u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80009C6u;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80459C7u; pc = t & ~1u; goto out; }
L_80459C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039CCu;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x80459CDu; pc = t & ~1u; goto out; }
L_80459CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80459CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2547(void)
{
    REGS();
    switch (pc) {
    case 0x80459D4u: goto L_80459D4;
    case 0x8045A0Cu: goto L_8045A0C;
    case 0x8045A16u: goto L_8045A16;
    case 0x8045A30u: goto L_8045A30;
    case 0x8045A38u: goto L_8045A38;
    default: goto bad;
    }
L_80459D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8045A38;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (!fz) goto L_8045A38;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8045A0Cu;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8045A0Du; pc = t & ~1u; goto out; }
L_8045A0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A16u;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8045A17u; pc = t & ~1u; goto out; }
L_8045A16: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8045A22;
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 54, r0);
L_8045A22: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1BBu;
cyc -= 2; r14 = 0x8003A30u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8045A31u; pc = t & ~1u; goto out; }
L_8045A30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DA38u;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x8045A39u; pc = t & ~1u; goto out; }
L_8045A38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045A3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2548(void)
{
    REGS();
    switch (pc) {
    case 0x8045A44u: goto L_8045A44;
    default: goto bad;
    }
L_8045A44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2549(void)
{
    REGS();
    switch (pc) {
    case 0x8045A48u: goto L_8045A48;
    case 0x8045A96u: goto L_8045A96;
    case 0x8045A9Cu: goto L_8045A9C;
    case 0x8045AA4u: goto L_8045AA4;
    case 0x8045AAAu: goto L_8045AAA;
    default: goto bad;
    }
L_8045A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r4 + 20, r2);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xB1u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8045A96u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x8045A97u; pc = t & ~1u; goto out; }
L_8045A96: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8094A9Cu;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8045A9Du; pc = t & ~1u; goto out; }
L_8045A9C: cyc -= 2; r1 = 0x8015B0Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CAA4u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8045AA5u; pc = t & ~1u; goto out; }
L_8045AA4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CAAAu;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x8045AABu; pc = t & ~1u; goto out; }
L_8045AAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2550(void)
{
    REGS();
    switch (pc) {
    case 0x8045AB0u: goto L_8045AB0;
    case 0x8045AD4u: goto L_8045AD4;
    case 0x8045ADEu: goto L_8045ADE;
    default: goto bad;
    }
L_8045AB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8045ACC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8045AE4;
L_8045ACC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8045AD4u;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x8045AD5u; pc = t & ~1u; goto out; }
L_8045AD4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045AE4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045ADEu;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x8045ADFu; pc = t & ~1u; goto out; }
L_8045ADE: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8045AE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045AE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2551(void)
{
    REGS();
    switch (pc) {
    case 0x8045AE8u: goto L_8045AE8;
    default: goto bad;
    }
L_8045AE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045AEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2552(void)
{
    REGS();
    switch (pc) {
    case 0x8045AECu: goto L_8045AEC;
    case 0x8045AF4u: goto L_8045AF4;
    case 0x8045AFCu: goto L_8045AFC;
    default: goto bad;
    }
L_8045AEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003AF4u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8045AF5u; pc = t & ~1u; goto out; }
L_8045AF4: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8045AFC;
cyc -= 2; { pc = 0x8045C04u; goto out; }
L_8045AFC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8045B0Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8045B06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2553(void)
{
    REGS();
    switch (pc) {
    case 0x8045B20u: goto L_8045B20;
    case 0x8045B40u: goto L_8045B40;
    case 0x8045B42u: goto L_8045B42;
    case 0x8045B62u: goto L_8045B62;
    case 0x8045B6Au: goto L_8045B6A;
    case 0x8045B6Cu: goto L_8045B6C;
    case 0x8045B74u: goto L_8045B74;
    case 0x8045B8Cu: goto L_8045B8C;
    case 0x8045BA6u: goto L_8045BA6;
    case 0x8045BC6u: goto L_8045BC6;
    case 0x8045BC8u: goto L_8045BC8;
    case 0x8045BDEu: goto L_8045BDE;
    case 0x8045BF6u: goto L_8045BF6;
    case 0x8045BFEu: goto L_8045BFE;
    case 0x8045C04u: goto L_8045C04;
    case 0x8045C0Cu: goto L_8045C0C;
    case 0x8045C18u: goto L_8045C18;
    default: goto bad;
    }
L_8045B20: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045C04;
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045B40u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8045B41u; pc = t & ~1u; goto out; }
L_8045B40: cyc -= 2; goto L_8045BBE;
L_8045B42: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8045C04;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045B62u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x8045B63u; pc = t & ~1u; goto out; }
L_8045B62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8045B6Au;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8045B6Bu; pc = t & ~1u; goto out; }
L_8045B6A: cyc -= 2; goto L_8045C04;
L_8045B6C: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045B74u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x8045B75u; pc = t & ~1u; goto out; }
L_8045B74: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045C04;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8049B8Cu;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8045B8Du; pc = t & ~1u; goto out; }
L_8045B8C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8045C04;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_8045C04;
L_8045BA6: cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045C04;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8045BBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8045BC6u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x8045BC7u; pc = t & ~1u; goto out; }
L_8045BC6: cyc -= 2; goto L_8045C04;
L_8045BC8: cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045C04;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8045BDEu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x8045BDFu; pc = t & ~1u; goto out; }
L_8045BDE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8045BF8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045BF6u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x8045BF7u; pc = t & ~1u; goto out; }
L_8045BF6: cyc -= 2; goto L_8045C04;
L_8045BF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045BFEu;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x8045BFFu; pc = t & ~1u; goto out; }
L_8045BFE: cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
L_8045C04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8045C0Cu;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8045C0Du; pc = t & ~1u; goto out; }
L_8045C0C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8045C1E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045C18u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x8045C19u; pc = t & ~1u; goto out; }
L_8045C18: cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; w8(r4 + 15, r5);
L_8045C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2554(void)
{
    REGS();
    switch (pc) {
    case 0x8045C20u: goto L_8045C20;
    case 0x8045C32u: goto L_8045C32;
    case 0x8045C36u: goto L_8045C36;
    default: goto bad;
    }
L_8045C20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8045C3Cu; goto out; }
L_8045C32: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8045C7Cu; goto out; }
L_8045C36: cyc -= 2; { pc = 0x8045CC6u; goto out; }
    pc = 0x8045C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2555(void)
{
    REGS();
    switch (pc) {
    case 0x8045C3Cu: goto L_8045C3C;
    case 0x8045C5Au: goto L_8045C5A;
    case 0x8045C62u: goto L_8045C62;
    case 0x8045C7Cu: goto L_8045C7C;
    case 0x8045C98u: goto L_8045C98;
    case 0x8045CA0u: goto L_8045CA0;
    case 0x8045CC6u: goto L_8045CC6;
    case 0x8045CCCu: goto L_8045CCC;
    case 0x8045CD2u: goto L_8045CD2;
    default: goto bad;
    }
L_8045C3C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045C76;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045CC6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045C5Au;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x8045C5Bu; pc = t & ~1u; goto out; }
L_8045C5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8045C62u;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x8045C63u; pc = t & ~1u; goto out; }
L_8045C62: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_8045CC6;
L_8045C76: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8045CC6;
L_8045C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045CC6;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045C98u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8045C99u; pc = t & ~1u; goto out; }
L_8045C98: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x8049CA0u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x8045CA1u; pc = t & ~1u; goto out; }
L_8045CA0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8045CC6;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DCC6u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8045CC7u; pc = t & ~1u; goto out; }
L_8045CC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CCCu;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8045CCDu; pc = t & ~1u; goto out; }
L_8045CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CD2u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8045CD3u; pc = t & ~1u; goto out; }
L_8045CD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2556(void)
{
    REGS();
    switch (pc) {
    case 0x8045CD4u: goto L_8045CD4;
    case 0x8045CDCu: goto L_8045CDC;
    default: goto bad;
    }
L_8045CD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CCDCu;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x8045CDDu; pc = t & ~1u; goto out; }
L_8045CDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2557(void)
{
    REGS();
    switch (pc) {
    case 0x8045CE0u: goto L_8045CE0;
    case 0x8045CE6u: goto L_8045CE6;
    case 0x8045CE8u: goto L_8045CE8;
    case 0x8045D04u: goto L_8045D04;
    case 0x8045D0Cu: goto L_8045D0C;
    case 0x8045D12u: goto L_8045D12;
    case 0x8045D18u: goto L_8045D18;
    case 0x8045D26u: goto L_8045D26;
    case 0x8045D38u: goto L_8045D38;
    case 0x8045D3Eu: goto L_8045D3E;
    default: goto bad;
    }
L_8045CE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8045CE6u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8045CE7u; pc = t & ~1u; goto out; }
L_8045CE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8045D0C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045D04u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8045D05u; pc = t & ~1u; goto out; }
L_8045D04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8045D0Cu;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8045D0Du; pc = t & ~1u; goto out; }
L_8045D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D12u;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x8045D13u; pc = t & ~1u; goto out; }
L_8045D12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8045D18u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x8045D19u; pc = t & ~1u; goto out; }
L_8045D18: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x8045D44u; goto out; }
L_8045D26: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8094D38u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8045D39u; pc = t & ~1u; goto out; }
L_8045D38: cyc -= 2; r0 = 0x18Du;
cyc -= 2; r14 = 0x8003D3Eu;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8045D3Fu; pc = t & ~1u; goto out; }
L_8045D3E: cyc -= 2; { pc = 0x8045D5Au; goto out; }
    pc = 0x8045D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2558(void)
{
    REGS();
    switch (pc) {
    case 0x8045D44u: goto L_8045D44;
    case 0x8045D5Au: goto L_8045D5A;
    case 0x8045D5Cu: goto L_8045D5C;
    default: goto bad;
    }
L_8045D44: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045D5A;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8045D5Au;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x8045D5Bu; pc = t & ~1u; goto out; }
L_8045D5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045D5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045D5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2559(void)
{
    REGS();
    switch (pc) {
    case 0x8045D60u: goto L_8045D60;
    case 0x8045D6Cu: goto L_8045D6C;
    case 0x8045D7Eu: goto L_8045D7E;
    case 0x8045D98u: goto L_8045D98;
    default: goto bad;
    }
L_8045D60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8048D6Cu;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x8045D6Du; pc = t & ~1u; goto out; }
L_8045D6C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8045D9C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x8003D7Eu;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8045D7Fu; pc = t & ~1u; goto out; }
L_8045D7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045D9C;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) goto L_8045DA0;
cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8045D8E;
cyc -= 2; r3 = 0x58u; NZ(r3);
L_8045D8E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x8003D98u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8045D99u; pc = t & ~1u; goto out; }
L_8045D98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8045DA0;
L_8045D9C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8045DA2;
L_8045DA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045DA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045DA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2560(void)
{
    REGS();
    switch (pc) {
    case 0x8045DA4u: goto L_8045DA4;
    case 0x8045DACu: goto L_8045DAC;
    case 0x8045DF8u: goto L_8045DF8;
    default: goto bad;
    }
L_8045DA4: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8045DAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003DF8u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8045DF9u; pc = t & ~1u; goto out; }
L_8045DF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045DFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2561(void)
{
    REGS();
    switch (pc) {
    case 0x8045DFCu: goto L_8045DFC;
    case 0x8045E04u: goto L_8045E04;
    case 0x8045E32u: goto L_8045E32;
    case 0x8045E3Au: goto L_8045E3A;
    default: goto bad;
    }
L_8045DFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8045E04: cyc -= 2; r1 = rd8(r4 + 16);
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
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8044E32u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x8045E33u; pc = t & ~1u; goto out; }
L_8045E32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8045E3Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8045E3Bu; pc = t & ~1u; goto out; }
L_8045E3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045E3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2562(void)
{
    REGS();
    switch (pc) {
    case 0x8045E3Cu: goto L_8045E3C;
    case 0x8045E50u: goto L_8045E50;
    default: goto bad;
    }
L_8045E3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r2 = 0x80D1164u;
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r14 = 0x8003E50u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8045E51u; pc = t & ~1u; goto out; }
L_8045E50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2563(void)
{
    REGS();
    switch (pc) {
    case 0x8045E58u: goto L_8045E58;
    default: goto bad;
    }
L_8045E58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8045E7C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_8045E7C;
cyc -= 2; r1 = 0x80D116Au;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_8045E7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2564(void)
{
    REGS();
    switch (pc) {
    case 0x8045E84u: goto L_8045E84;
    case 0x8045E96u: goto L_8045E96;
    case 0x8045EA0u: goto L_8045EA0;
    case 0x8045EC0u: goto L_8045EC0;
    case 0x8045EC8u: goto L_8045EC8;
    case 0x8045ED0u: goto L_8045ED0;
    case 0x8045ED8u: goto L_8045ED8;
    case 0x8045EE0u: goto L_8045EE0;
    case 0x8045EE8u: goto L_8045EE8;
    case 0x8045EF0u: goto L_8045EF0;
    case 0x8045EFAu: goto L_8045EFA;
    case 0x8045F06u: goto L_8045F06;
    case 0x8045F0Eu: goto L_8045F0E;
    case 0x8045F1Eu: goto L_8045F1E;
    default: goto bad;
    }
L_8045E84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r4 = 0x80D117Au;
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r5 = 0x4u; NZ(r5);
L_8045E96: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1EA0u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x8045EA1u; pc = t & ~1u; goto out; }
L_8045EA0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8045EBA;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = ldr16(r6 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; ADDS(r4, r4, 0x2u);
L_8045EBA: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8045E96u; goto out; } goto L_8045E96; }
L_8045EC0: cyc -= 2; r0 = 0xB7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003EC8u;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8045EC9u; pc = t & ~1u; goto out; }
L_8045EC8: cyc -= 2; r0 = 0x7A2u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AED0u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8045ED1u; pc = t & ~1u; goto out; }
L_8045ED0: cyc -= 2; r0 = 0x7A3u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AED8u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8045ED9u; pc = t & ~1u; goto out; }
L_8045ED8: cyc -= 2; r0 = 0x7A5u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEE0u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8045EE1u; pc = t & ~1u; goto out; }
L_8045EE0: cyc -= 2; r0 = 0x7A6u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEE8u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8045EE9u; pc = t & ~1u; goto out; }
L_8045EE8: cyc -= 2; r0 = 0x7A7u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AEF0u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8045EF1u; pc = t & ~1u; goto out; }
L_8045EF0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1EFAu;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x8045EFBu; pc = t & ~1u; goto out; }
L_8045EFA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8045F0E;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x806EF06u;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x8045F07u; pc = t & ~1u; goto out; }
L_8045F06: cyc -= 2; r0 = 0xC2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003F0Eu;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8045F0Fu; pc = t & ~1u; goto out; }
L_8045F0E: cyc -= 2; r1 = ldr32(r7 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8045F18;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8045F18: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8049F1Eu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8045F1Fu; pc = t & ~1u; goto out; }
L_8045F1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2565(void)
{
    REGS();
    switch (pc) {
    case 0x8045F40u: goto L_8045F40;
    case 0x8045F50u: goto L_8045F50;
    default: goto bad;
    }
L_8045F40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D1190u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFF50u;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x8045F51u; pc = t & ~1u; goto out; }
L_8045F50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045F52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2566(void)
{
    REGS();
    switch (pc) {
    case 0x8045F58u: goto L_8045F58;
    case 0x8045F6Au: goto L_8045F6A;
    case 0x8045F7Eu: goto L_8045F7E;
    case 0x8045F8Eu: goto L_8045F8E;
    case 0x8045F9Au: goto L_8045F9A;
    case 0x8045FA6u: goto L_8045FA6;
    case 0x8045FB2u: goto L_8045FB2;
    case 0x8045FBEu: goto L_8045FBE;
    case 0x8045FCAu: goto L_8045FCA;
    case 0x8045FD6u: goto L_8045FD6;
    case 0x8045FE2u: goto L_8045FE2;
    case 0x8046024u: goto L_8046024;
    case 0x804602Cu: goto L_804602C;
    case 0x8046034u: goto L_8046034;
    case 0x804603Au: goto L_804603A;
    case 0x8046046u: goto L_8046046;
    case 0x8046050u: goto L_8046050;
    default: goto bad;
    }
L_8045F58: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3Du);
cyc -= 2; if (fc && !fz) goto L_8046050;
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6F6Au;
cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8045F6Bu; pc = t & ~1u; goto out; }
L_8045F6A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r1 + 10, r4);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 20, r1);
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049F7Eu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x8045F7Fu; pc = t & ~1u; goto out; }
L_8045F7E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = ldr32(r6 + 100);
cyc -= 2; w32(r0 + 16, r1);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049F8Eu;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8045F8Fu; pc = t & ~1u; goto out; }
L_8045F8E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8049F9Au;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8045F9Bu; pc = t & ~1u; goto out; }
L_8045F9A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8049FA6u;
cyc -= 2; { u32 t = r14 + 2006; r14 = 0x8045FA7u; pc = t & ~1u; goto out; }
L_8045FA6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8049FB2u;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8045FB3u; pc = t & ~1u; goto out; }
L_8045FB2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8049FBEu;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8045FBFu; pc = t & ~1u; goto out; }
L_8045FBE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8049FCAu;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8045FCBu; pc = t & ~1u; goto out; }
L_8045FCA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8049FD6u;
cyc -= 2; { u32 t = r14 + 1958; r14 = 0x8045FD7u; pc = t & ~1u; goto out; }
L_8045FD6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8049FE2u;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8045FE3u; pc = t & ~1u; goto out; }
L_8045FE2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r2 = rd8(r6 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r6 + 27, r0);
cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r6 + 25, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D024u;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8046025u; pc = t & ~1u; goto out; }
L_8046024: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D02Cu;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x804602Du; pc = t & ~1u; goto out; }
L_804602C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8046034u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x8046035u; pc = t & ~1u; goto out; }
L_8046034: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x804603Au;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x804603Bu; pc = t & ~1u; goto out; }
L_804603A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r14 = 0x8016046u;
cyc -= 2; { u32 t = r14 + 2562; r14 = 0x8046047u; pc = t & ~1u; goto out; }
L_8046046: cyc -= 2; r1 = 0x8046291u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8052050u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8046051u; pc = t & ~1u; goto out; }
L_8046050: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046052u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2567(void)
{
    REGS();
    switch (pc) {
    case 0x8046068u: goto L_8046068;
    case 0x8046090u: goto L_8046090;
    case 0x80460A6u: goto L_80460A6;
    case 0x80460AAu: goto L_80460AA;
    case 0x8046136u: goto L_8046136;
    default: goto bad;
    }
L_8046068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046092;
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046090u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x8046091u; pc = t & ~1u; goto out; }
L_8046090: cyc -= 2; goto L_80460A6;
L_8046092: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80460A6;
cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80460A6u;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x80460A7u; pc = t & ~1u; goto out; }
L_80460A6: cyc -= 2; r14 = 0x80460AAu;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x80460ABu; pc = t & ~1u; goto out; }
L_80460AA: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x38u; NZ(r3);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80460E2;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; goto L_8046136;
L_80460E2: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804610E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_8046136;
L_804610E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046136;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046136;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8046136u;
cyc -= 2; { u32 t = r14 + 718; r14 = 0x8046137u; pc = t & ~1u; goto out; }
L_8046136: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2568(void)
{
    REGS();
    switch (pc) {
    case 0x8046138u: goto L_8046138;
    case 0x8046140u: goto L_8046140;
    case 0x8046146u: goto L_8046146;
    case 0x804615Au: goto L_804615A;
    default: goto bad;
    }
L_8046138: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8046140u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8046141u; pc = t & ~1u; goto out; }
L_8046140: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046146u;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x8046147u; pc = t & ~1u; goto out; }
L_8046146: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 = 0x59F0000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x8046170u; goto out; }
L_804615A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; { pc = 0x804618Cu; goto out; }
    pc = 0x804616Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2569(void)
{
    REGS();
    switch (pc) {
    case 0x8046170u: goto L_8046170;
    case 0x804617Eu: goto L_804617E;
    case 0x804618Cu: goto L_804618C;
    case 0x80461BCu: goto L_80461BC;
    default: goto bad;
    }
L_8046170: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x78u);
cyc -= 2; if (!fz) goto L_8046180;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804617Eu;
cyc -= 2; { u32 t = r14 + 698; r14 = 0x804617Fu; pc = t & ~1u; goto out; }
L_804617E: cyc -= 2; goto L_804618E;
L_8046180: cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_804618E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
L_804618C: cyc -= 2; w8(r0 + 0, r5);
L_804618E: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80461BC;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80461BC;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80461BCu;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x80461BDu; pc = t & ~1u; goto out; }
L_80461BC: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80461E0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
L_80461E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80461E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2570(void)
{
    REGS();
    switch (pc) {
    case 0x80461E4u: goto L_80461E4;
    case 0x80461ECu: goto L_80461EC;
    case 0x8046210u: goto L_8046210;
    case 0x8046216u: goto L_8046216;
    case 0x804622Au: goto L_804622A;
    default: goto bad;
    }
L_80461E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80461ECu;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x80461EDu; pc = t & ~1u; goto out; }
L_80461EC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046210;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8046210u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x8046211u; pc = t & ~1u; goto out; }
L_8046210: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046216u;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x8046217u; pc = t & ~1u; goto out; }
L_8046216: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Au);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w16(r3 + 0, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r1 = 0x59Fu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8046244u; goto out; }
L_804622A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; { pc = 0x8046260u; goto out; }
    pc = 0x804623Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2571(void)
{
    REGS();
    switch (pc) {
    case 0x8046244u: goto L_8046244;
    case 0x8046252u: goto L_8046252;
    case 0x8046260u: goto L_8046260;
    case 0x804628Eu: goto L_804628E;
    default: goto bad;
    }
L_8046244: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x78u);
cyc -= 2; if (!fz) goto L_8046254;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046252u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x8046253u; pc = t & ~1u; goto out; }
L_8046252: cyc -= 2; goto L_8046262;
L_8046254: cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8046262;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
L_8046260: cyc -= 2; w8(r0 + 0, r5);
L_8046262: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804628E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A228Eu;
cyc -= 2; { u32 t = r14 + 2034; r14 = 0x804628Fu; pc = t & ~1u; goto out; }
L_804628E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2572(void)
{
    REGS();
    switch (pc) {
    case 0x8046290u: goto L_8046290;
    case 0x80462A2u: goto L_80462A2;
    case 0x80462A6u: goto L_80462A6;
    case 0x80462AEu: goto L_80462AE;
    case 0x80462B8u: goto L_80462B8;
    case 0x80462C6u: goto L_80462C6;
    case 0x80462D0u: goto L_80462D0;
    default: goto bad;
    }
L_8046290: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D11A0u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80192A2u;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x80462A3u; pc = t & ~1u; goto out; }
L_80462A2: cyc -= 2; r14 = 0x80462A6u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80462A7u; pc = t & ~1u; goto out; }
L_80462A6: cyc -= 2; r6 = 0x20u; NZ(r6);
cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = 0x3260u;
cyc -= 2; ADDS(r5, r4, r0);
L_80462AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801D2B8u;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x80462B9u; pc = t & ~1u; goto out; }
L_80462B8: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80462AEu; goto out; } goto L_80462AE; }
L_80462C6: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D2D0u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x80462D1u; pc = t & ~1u; goto out; }
L_80462D0: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80462D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2573(void)
{
    REGS();
    switch (pc) {
    case 0x80462E8u: goto L_80462E8;
    case 0x804630Au: goto L_804630A;
    case 0x8046330u: goto L_8046330;
    case 0x804635Eu: goto L_804635E;
    case 0x804636Eu: goto L_804636E;
    default: goto bad;
    }
L_80462E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; r1 = 0x2010654u;
cyc -= 2; r2 = 0xFFFFBCB0u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r3 = 0xFFFFECB0u;
cyc -= 2; ADDS(r2, r1, r3);
cyc -= 2; r7 = 0x6658u;
cyc -= 2; ADDS(r7, r1, r7);
cyc -= 2; w32(r13 + 4, r7);
cyc -= 2; r3 = 0xFFFFD658u;
cyc -= 2; ADDS(r6, r1, r3);
cyc -= 2; r1 = 0x10u; NZ(r1);
L_804630A: cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; ADDS(r7, r7, r0);
cyc -= 2; r10 = r7;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r7 = ldr32(r13 + 4);
cyc -= 2; ADDS(r7, r7, 0x40u);
cyc -= 2; r8_ = r7;
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r6);
cyc -= 2; r9 = r3;
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r12 = r1;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x20u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
L_8046330: cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r7 = 0x2010654u;
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; ADDS(r2, r0, r5);
cyc -= 2; r7 = 0x80B2EC8u;
cyc -= 2; ADDS(r0, r1, r7);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r6, r5);
cyc -= 2; r0 = 0x80B35A8u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8046330u; goto out; } goto L_8046330; }
L_804635E: cyc -= 2; r0 = r10;
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r6 = r9;
cyc -= 2; r1 = r12;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804630Au; goto out; } goto L_804630A; }
L_804636E: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804637Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2574(void)
{
    REGS();
    switch (pc) {
    case 0x8046398u: goto L_8046398;
    default: goto bad;
    }
L_8046398: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80463C8;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
L_80463C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80463CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2575(void)
{
    REGS();
    switch (pc) {
    case 0x80463DCu: goto L_80463DC;
    default: goto bad;
    }
L_80463DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x80D11B0u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; r4 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; w16(r0 + 46, r2);
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w16(r0 + 50, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80463FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2576(void)
{
    REGS();
    switch (pc) {
    case 0x8046404u: goto L_8046404;
    case 0x804640Cu: goto L_804640C;
    case 0x8046412u: goto L_8046412;
    default: goto bad;
    }
L_8046404: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8046420u; goto out; }
L_804640C: cyc -= 2; r4 = 0x80D1220u;
cyc -= 2; r14 = 0x8000412u;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x8046413u; pc = t & ~1u; goto out; }
L_8046412: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { pc = 0x804642Au; goto out; }
    pc = 0x804641Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2577(void)
{
    REGS();
    switch (pc) {
    case 0x8046420u: goto L_8046420;
    case 0x8046424u: goto L_8046424;
    case 0x804642Au: goto L_804642A;
    case 0x8046436u: goto L_8046436;
    case 0x8046438u: goto L_8046438;
    case 0x8046448u: goto L_8046448;
    case 0x8046468u: goto L_8046468;
    default: goto bad;
    }
L_8046420: cyc -= 2; r14 = 0x8000424u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x8046425u; pc = t & ~1u; goto out; }
L_8046424: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
L_804642A: cyc -= 2; r2 = rd8(r5 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A1436u;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x8046437u; pc = t & ~1u; goto out; }
L_8046436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8046438: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046468;
cyc -= 2; r14 = 0x8000448u;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8046449u; pc = t & ~1u; goto out; }
L_8046448: cyc -= 2; r2 = 0x80D1224u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046468u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x8046469u; pc = t & ~1u; goto out; }
L_8046468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804646Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2578(void)
{
    REGS();
    switch (pc) {
    case 0x8046470u: goto L_8046470;
    case 0x804649Eu: goto L_804649E;
    case 0x80464BAu: goto L_80464BA;
    case 0x80464CCu: goto L_80464CC;
    case 0x8046514u: goto L_8046514;
    case 0x8046548u: goto L_8046548;
    case 0x804656Cu: goto L_804656C;
    case 0x804658Cu: goto L_804658C;
    default: goto bad;
    }
L_8046470: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8046514;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8046498;
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8046498;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8046498: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x800049Eu;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x804649Fu; pc = t & ~1u; goto out; }
L_804649E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_8046514;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x78u);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r14 = 0x80A24BAu;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80464BBu; pc = t & ~1u; goto out; }
L_80464BA: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x45u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804650E;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F4CCu;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x80464CDu; pc = t & ~1u; goto out; }
L_80464CC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) goto L_80464E6;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_80464E6: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80464F8;
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0xA5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; goto L_804650C;
L_80464F8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804650E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804650C: cyc -= 2; w16(r1 + 0, r0);
L_804650E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046514u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8046515u; pc = t & ~1u; goto out; }
L_8046514: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_804658C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_804658C;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_804658C;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r3 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046548u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x8046549u; pc = t & ~1u; goto out; }
L_8046548: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Cu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A156Cu;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x804656Du; pc = t & ~1u; goto out; }
L_804656C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804658C;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr16(r0 + 56);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr16(r0 + 58);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801658Cu;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x804658Du; pc = t & ~1u; goto out; }
L_804658C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2579(void)
{
    REGS();
    switch (pc) {
    case 0x804659Cu: goto L_804659C;
    case 0x80465A6u: goto L_80465A6;
    case 0x80465AEu: goto L_80465AE;
    case 0x80465B0u: goto L_80465B0;
    case 0x80465E0u: goto L_80465E0;
    case 0x80465F6u: goto L_80465F6;
    case 0x8046604u: goto L_8046604;
    default: goto bad;
    }
L_804659C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldr32(r0 + 100);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r0, 0x18u);
L_80465A6: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r2); ea += 4; r0 = nb; }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80465A6u; goto out; } goto L_80465A6; }
L_80465AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80465B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80465D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80465D0: cyc -= 2; r1 = 0x80D1228u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005E0u;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x80465E1u; pc = t & ~1u; goto out; }
L_80465E0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) goto L_80465F6;
cyc -= 2; r3 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAAu; NZ(r1);
cyc -= 2; r2 = 0xAAu; NZ(r2);
cyc -= 2; r14 = 0x805E5F6u;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80465F7u; pc = t & ~1u; goto out; }
L_80465F6: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047604u;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8046605u; pc = t & ~1u; goto out; }
L_8046604: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8046638;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r1 = ldrsh(r1 + r3);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_8046638;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8046638: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804664Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2580(void)
{
    REGS();
    switch (pc) {
    case 0x8046658u: goto L_8046658;
    case 0x8046662u: goto L_8046662;
    case 0x80466CCu: goto L_80466CC;
    default: goto bad;
    }
L_8046658: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A7662u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8046663u; pc = t & ~1u; goto out; }
L_8046662: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80466CC;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; w32(r1 + 80, r5);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036CCu;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x80466CDu; pc = t & ~1u; goto out; }
L_80466CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80466CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2581(void)
{
    REGS();
    switch (pc) {
    case 0x80466D0u: goto L_80466D0;
    case 0x80466E4u: goto L_80466E4;
    case 0x80466EAu: goto L_80466EA;
    default: goto bad;
    }
L_80466D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D1248u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80006E4u;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x80466E5u; pc = t & ~1u; goto out; }
L_80466E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036EAu;
cyc -= 2; { u32 t = r14 + 3174; r14 = 0x80466EBu; pc = t & ~1u; goto out; }
L_80466EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80466ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2582(void)
{
    REGS();
    switch (pc) {
    case 0x80466F0u: goto L_80466F0;
    case 0x8046702u: goto L_8046702;
    case 0x804670Eu: goto L_804670E;
    default: goto bad;
    }
L_80466F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046708;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8046702: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_8046708: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804770Eu;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804670Fu; pc = t & ~1u; goto out; }
L_804670E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804672A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_804672A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804672Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2583(void)
{
    REGS();
    switch (pc) {
    case 0x804672Cu: goto L_804672C;
    case 0x8046734u: goto L_8046734;
    case 0x8046780u: goto L_8046780;
    default: goto bad;
    }
L_804672C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8047734u;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x8046735u; pc = t & ~1u; goto out; }
L_8046734: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8046760;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
L_8046760: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046780;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8046780;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r14 = 0x80A2780u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x8046781u; pc = t & ~1u; goto out; }
L_8046780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2584(void)
{
    REGS();
    switch (pc) {
    case 0x8046788u: goto L_8046788;
    case 0x8046790u: goto L_8046790;
    default: goto bad;
    }
L_8046788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8047790u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x8046791u; pc = t & ~1u; goto out; }
L_8046790: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_80467AA;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_80467AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80467ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2585(void)
{
    REGS();
    switch (pc) {
    case 0x80467B0u: goto L_80467B0;
    case 0x80467B8u: goto L_80467B8;
    default: goto bad;
    }
L_80467B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80477B8u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80467B9u; pc = t & ~1u; goto out; }
L_80467B8: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r1 = 0xA4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_80467E4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
L_80467E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80467E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2586(void)
{
    REGS();
    switch (pc) {
    case 0x80467ECu: goto L_80467EC;
    case 0x80467F4u: goto L_80467F4;
    default: goto bad;
    }
L_80467EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80477F4u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x80467F5u; pc = t & ~1u; goto out; }
L_80467F4: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804680C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_804680C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804680Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2587(void)
{
    REGS();
    switch (pc) {
    case 0x8046810u: goto L_8046810;
    case 0x8046818u: goto L_8046818;
    default: goto bad;
    }
L_8046810: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8047818u;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8046819u; pc = t & ~1u; goto out; }
L_8046818: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_804682E;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_804682E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2588(void)
{
    REGS();
    switch (pc) {
    case 0x8046834u: goto L_8046834;
    case 0x804683Cu: goto L_804683C;
    default: goto bad;
    }
L_8046834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804783Cu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x804683Du; pc = t & ~1u; goto out; }
L_804683C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046854;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8046854: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2589(void)
{
    REGS();
    switch (pc) {
    case 0x8046858u: goto L_8046858;
    case 0x8046876u: goto L_8046876;
    case 0x8046886u: goto L_8046886;
    case 0x804688Cu: goto L_804688C;
    default: goto bad;
    }
L_8046858: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8046876;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8046876;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003876u;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8046877u; pc = t & ~1u; goto out; }
L_8046876: cyc -= 2; r1 = 0x80D1264u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000886u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8046887u; pc = t & ~1u; goto out; }
L_8046886: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800388Cu;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x804688Du; pc = t & ~1u; goto out; }
L_804688C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804689E;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_804689E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80468A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2590(void)
{
    REGS();
    switch (pc) {
    case 0x80468A4u: goto L_80468A4;
    case 0x80468C0u: goto L_80468C0;
    case 0x80468D0u: goto L_80468D0;
    default: goto bad;
    }
L_80468A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80478C0u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80468C1u; pc = t & ~1u; goto out; }
L_80468C0: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80478D0u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x80468D1u; pc = t & ~1u; goto out; }
L_80468D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80468D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2591(void)
{
    REGS();
    switch (pc) {
    case 0x80468D4u: goto L_80468D4;
    case 0x80468F2u: goto L_80468F2;
    case 0x80468FAu: goto L_80468FA;
    case 0x8046904u: goto L_8046904;
    default: goto bad;
    }
L_80468D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80038F2u;
cyc -= 2; { u32 t = r14 + 3456; r14 = 0x80468F3u; pc = t & ~1u; goto out; }
L_80468F2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8046928u; goto out; }
L_80468FA: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x8046910u; goto out; }
L_8046904: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x8046918u; goto out; }
    pc = 0x804690Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2592(void)
{
    REGS();
    switch (pc) {
    case 0x8046910u: goto L_8046910;
    case 0x8046918u: goto L_8046918;
    case 0x8046928u: goto L_8046928;
    case 0x8046932u: goto L_8046932;
    case 0x8046946u: goto L_8046946;
    default: goto bad;
    }
L_8046910: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046918: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_804692C;
L_8046928: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_804692C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047932u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x8046933u; pc = t & ~1u; goto out; }
L_8046932: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047946u;
cyc -= 2; { u32 t = r14 + 794; r14 = 0x8046947u; pc = t & ~1u; goto out; }
L_8046946: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2593(void)
{
    REGS();
    switch (pc) {
    case 0x8046948u: goto L_8046948;
    case 0x804695Eu: goto L_804695E;
    case 0x8046962u: goto L_8046962;
    case 0x804698Eu: goto L_804698E;
    default: goto bad;
    }
L_8046948: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806E95Eu;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x804695Fu; pc = t & ~1u; goto out; }
L_804695E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8046994u; goto out; }
L_8046962: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804798Eu;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x804698Fu; pc = t & ~1u; goto out; }
L_804698E: cyc -= 2; { pc = 0x80469BEu; goto out; }
    pc = 0x8046990u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2594(void)
{
    REGS();
    switch (pc) {
    case 0x8046994u: goto L_8046994;
    case 0x80469A8u: goto L_80469A8;
    case 0x80469BEu: goto L_80469BE;
    case 0x80469C0u: goto L_80469C0;
    case 0x80469DEu: goto L_80469DE;
    case 0x80469E6u: goto L_80469E6;
    case 0x80469F0u: goto L_80469F0;
    default: goto bad;
    }
L_8046994: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80039A8u;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80469A9u; pc = t & ~1u; goto out; }
L_80469A8: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80479BEu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x80469BFu; pc = t & ~1u; goto out; }
L_80469BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80469C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80039DEu;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80469DFu; pc = t & ~1u; goto out; }
L_80469DE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8046A14u; goto out; }
L_80469E6: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x80469FCu; goto out; }
L_80469F0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x8046A04u; goto out; }
    pc = 0x80469F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2595(void)
{
    REGS();
    switch (pc) {
    case 0x80469FCu: goto L_80469FC;
    case 0x8046A04u: goto L_8046A04;
    case 0x8046A14u: goto L_8046A14;
    case 0x8046A2Eu: goto L_8046A2E;
    case 0x8046A42u: goto L_8046A42;
    default: goto bad;
    }
L_80469FC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046A04: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_8046A28;
L_8046A14: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
L_8046A28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047A2Eu;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x8046A2Fu; pc = t & ~1u; goto out; }
L_8046A2E: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047A42u;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x8046A43u; pc = t & ~1u; goto out; }
L_8046A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2596(void)
{
    REGS();
    switch (pc) {
    case 0x8046A44u: goto L_8046A44;
    case 0x8046A5Au: goto L_8046A5A;
    case 0x8046A6Cu: goto L_8046A6C;
    case 0x8046A74u: goto L_8046A74;
    case 0x8046A7Au: goto L_8046A7A;
    case 0x8046A90u: goto L_8046A90;
    case 0x8046AA6u: goto L_8046AA6;
    default: goto bad;
    }
L_8046A44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806EA5Au;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x8046A5Bu; pc = t & ~1u; goto out; }
L_8046A5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046A7C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8047A6Cu;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8046A6Du; pc = t & ~1u; goto out; }
L_8046A6C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047A74u;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x8046A75u; pc = t & ~1u; goto out; }
L_8046A74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047A7Au;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8046A7Bu; pc = t & ~1u; goto out; }
L_8046A7A: cyc -= 2; goto L_8046AA6;
L_8046A7C: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003A90u;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x8046A91u; pc = t & ~1u; goto out; }
L_8046A90: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047AA6u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x8046AA7u; pc = t & ~1u; goto out; }
L_8046AA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2597(void)
{
    REGS();
    switch (pc) {
    case 0x8046AA8u: goto L_8046AA8;
    case 0x8046AC6u: goto L_8046AC6;
    case 0x8046AD6u: goto L_8046AD6;
    case 0x8046ADCu: goto L_8046ADC;
    default: goto bad;
    }
L_8046AA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046AC6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8046AC6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003AC6u;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8046AC7u; pc = t & ~1u; goto out; }
L_8046AC6: cyc -= 2; r1 = 0x80D1278u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000AD6u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8046AD7u; pc = t & ~1u; goto out; }
L_8046AD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ADCu;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8046ADDu; pc = t & ~1u; goto out; }
L_8046ADC: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046AF8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; w8(r4 + 20, r0);
L_8046AF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2598(void)
{
    REGS();
    switch (pc) {
    case 0x8046B00u: goto L_8046B00;
    case 0x8046B48u: goto L_8046B48;
    default: goto bad;
    }
L_8046B00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = ldr32(r1 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D128Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x8046B48u;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x8046B49u; pc = t & ~1u; goto out; }
L_8046B48: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2599(void)
{
    REGS();
    switch (pc) {
    case 0x8046B54u: goto L_8046B54;
    case 0x8046B72u: goto L_8046B72;
    case 0x8046B7Au: goto L_8046B7A;
    case 0x8046B84u: goto L_8046B84;
    default: goto bad;
    }
L_8046B54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003B72u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8046B73u; pc = t & ~1u; goto out; }
L_8046B72: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8046BA8u; goto out; }
L_8046B7A: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x8046B90u; goto out; }
L_8046B84: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x8046B98u; goto out; }
    pc = 0x8046B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2600(void)
{
    REGS();
    switch (pc) {
    case 0x8046B90u: goto L_8046B90;
    case 0x8046B98u: goto L_8046B98;
    case 0x8046BA8u: goto L_8046BA8;
    case 0x8046BB2u: goto L_8046BB2;
    case 0x8046BC6u: goto L_8046BC6;
    default: goto bad;
    }
L_8046B90: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046B98: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_8046BAC;
L_8046BA8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8046BAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046BB2u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8046BB3u; pc = t & ~1u; goto out; }
L_8046BB2: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047BC6u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x8046BC7u; pc = t & ~1u; goto out; }
L_8046BC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046BC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2601(void)
{
    REGS();
    switch (pc) {
    case 0x8046BC8u: goto L_8046BC8;
    case 0x8046BDEu: goto L_8046BDE;
    case 0x8046BF6u: goto L_8046BF6;
    case 0x8046C0Cu: goto L_8046C0C;
    case 0x8046C22u: goto L_8046C22;
    default: goto bad;
    }
L_8046BC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806EBDEu;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x8046BDFu; pc = t & ~1u; goto out; }
L_8046BDE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046BF8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046BF6u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8046BF7u; pc = t & ~1u; goto out; }
L_8046BF6: cyc -= 2; goto L_8046C22;
L_8046BF8: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003C0Cu;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8046C0Du; pc = t & ~1u; goto out; }
L_8046C0C: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046C22u;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x8046C23u; pc = t & ~1u; goto out; }
L_8046C22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2602(void)
{
    REGS();
    switch (pc) {
    case 0x8046C24u: goto L_8046C24;
    case 0x8046C3Au: goto L_8046C3A;
    case 0x8046C44u: goto L_8046C44;
    default: goto bad;
    }
L_8046C24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 ^= r1; NZ(r6);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz) { pc = 0x8046C82u; goto out; }
L_8046C3A: cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x8046C50u; goto out; }
L_8046C44: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x8046C58u; goto out; }
    pc = 0x8046C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2603(void)
{
    REGS();
    switch (pc) {
    case 0x8046C50u: goto L_8046C50;
    case 0x8046C58u: goto L_8046C58;
    case 0x8046C6Cu: goto L_8046C6C;
    case 0x8046C80u: goto L_8046C80;
    case 0x8046C82u: goto L_8046C82;
    case 0x8046C92u: goto L_8046C92;
    case 0x8046CAAu: goto L_8046CAA;
    default: goto bad;
    }
L_8046C50: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046C58: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8046C6Cu;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8046C6Du; pc = t & ~1u; goto out; }
L_8046C6C: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8046C80u;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x8046C81u; pc = t & ~1u; goto out; }
L_8046C80: cyc -= 2; goto L_8046CAA;
L_8046C82: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; r14 = 0x8000C92u;
cyc -= 2; { u32 t = r14 + 518; r14 = 0x8046C93u; pc = t & ~1u; goto out; }
L_8046C92: cyc -= 2; r1 = 0x80D129Cu;
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8046CAAu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x8046CABu; pc = t & ~1u; goto out; }
L_8046CAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046CACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2604(void)
{
    REGS();
    switch (pc) {
    case 0x8046CB0u: goto L_8046CB0;
    case 0x8046CF0u: goto L_8046CF0;
    case 0x8046CFEu: goto L_8046CFE;
    case 0x8046D14u: goto L_8046D14;
    case 0x8046D1Au: goto L_8046D1A;
    default: goto bad;
    }
L_8046CB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046CCE;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8046CCE: cyc -= 2; r2 = 0x80D12A0u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046D14;
cyc -= 2; r14 = 0x8000CF0u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x8046CF1u; pc = t & ~1u; goto out; }
L_8046CF0: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x80A6CFEu;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x8046CFFu; pc = t & ~1u; goto out; }
L_8046CFE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8046D14;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8015D14u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8046D15u; pc = t & ~1u; goto out; }
L_8046D14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046D1Au;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x8046D1Bu; pc = t & ~1u; goto out; }
L_8046D1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046D1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2605(void)
{
    REGS();
    switch (pc) {
    case 0x8046D20u: goto L_8046D20;
    case 0x8046D3Cu: goto L_8046D3C;
    case 0x8046D3Eu: goto L_8046D3E;
    case 0x8046D4Eu: goto L_8046D4E;
    case 0x8046D54u: goto L_8046D54;
    case 0x8046D6Eu: goto L_8046D6E;
    case 0x8046D84u: goto L_8046D84;
    default: goto bad;
    }
L_8046D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046D3E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8046D3E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003D3Eu;
L_8046D3C: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8046D3Fu; pc = t & ~1u; goto out; }
L_8046D3E: cyc -= 2; r1 = 0x80D12C0u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D4Eu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8046D4Fu; pc = t & ~1u; goto out; }
L_8046D4E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D54u;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8046D55u; pc = t & ~1u; goto out; }
L_8046D54: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8046D84;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x80A6D6Eu;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x8046D6Fu; pc = t & ~1u; goto out; }
L_8046D6E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8046D84;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8015D84u;
cyc -= 2; { u32 t = r14 + 3268; r14 = 0x8046D85u; pc = t & ~1u; goto out; }
L_8046D84: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046D9C;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8046D9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2606(void)
{
    REGS();
    switch (pc) {
    case 0x8046DA4u: goto L_8046DA4;
    case 0x8046DD4u: goto L_8046DD4;
    case 0x8046DE2u: goto L_8046DE2;
    default: goto bad;
    }
L_8046DA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0xA4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0xC8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 = ldr16(r2 + 8);
L_8046DD4: cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8046DE2u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8046DE3u; pc = t & ~1u; goto out; }
L_8046DE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046DE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2607(void)
{
    REGS();
    switch (pc) {
    case 0x8046DE8u: goto L_8046DE8;
    case 0x8046E06u: goto L_8046E06;
    case 0x8046E3Cu: goto L_8046E3C;
    case 0x8046E54u: goto L_8046E54;
    default: goto bad;
    }
L_8046DE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003E06u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8046E07u; pc = t & ~1u; goto out; }
L_8046E06: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8046E28;
cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046E24;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; goto L_8046E26;
L_8046E24: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8046E26: cyc -= 2; w8(r4 + 21, r0);
L_8046E28: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046E3Cu;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8046E3Du; pc = t & ~1u; goto out; }
L_8046E3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE54u;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x8046E55u; pc = t & ~1u; goto out; }
L_8046E54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8046E6C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_8046E6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2608(void)
{
    REGS();
    switch (pc) {
    case 0x8046E70u: goto L_8046E70;
    case 0x8046E7Cu: goto L_8046E7C;
    case 0x8046E86u: goto L_8046E86;
    default: goto bad;
    }
L_8046E70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8046EC6u; goto out; }
L_8046E7C: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x8046E94u; goto out; }
L_8046E86: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x8046E9Cu; goto out; }
    pc = 0x8046E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2609(void)
{
    REGS();
    switch (pc) {
    case 0x8046E94u: goto L_8046E94;
    case 0x8046E9Cu: goto L_8046E9C;
    case 0x8046EB0u: goto L_8046EB0;
    case 0x8046EC4u: goto L_8046EC4;
    case 0x8046EC6u: goto L_8046EC6;
    case 0x8046EDEu: goto L_8046EDE;
    case 0x8046EF6u: goto L_8046EF6;
    default: goto bad;
    }
L_8046E94: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046E9C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046EB0u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8046EB1u; pc = t & ~1u; goto out; }
L_8046EB0: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046EC4u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8046EC5u; pc = t & ~1u; goto out; }
L_8046EC4: cyc -= 2; goto L_8046EF6;
L_8046EC6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x7FFFEDEu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8046EDFu; pc = t & ~1u; goto out; }
L_8046EDE: cyc -= 2; r2 = 0x80D12E8u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046EF6u;
cyc -= 2; { u32 t = r14 + 3150; r14 = 0x8046EF7u; pc = t & ~1u; goto out; }
L_8046EF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046EF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2610(void)
{
    REGS();
    switch (pc) {
    case 0x8046EFCu: goto L_8046EFC;
    case 0x8046F34u: goto L_8046F34;
    default: goto bad;
    }
L_8046EFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; CMP(r0, 0xBFu);
cyc -= 2; if (!fc || fz) goto L_8046F20;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_8046F20: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8046F34u;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x8046F35u; pc = t & ~1u; goto out; }
L_8046F34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046F36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2611(void)
{
    REGS();
    switch (pc) {
    case 0x8046F38u: goto L_8046F38;
    case 0x8046F62u: goto L_8046F62;
    default: goto bad;
    }
L_8046F38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x27Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8046F4E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 36, r0);
L_8046F4E: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046F62u;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x8046F63u; pc = t & ~1u; goto out; }
L_8046F62: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8046F78;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8046F78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046F7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2612(void)
{
    REGS();
    switch (pc) {
    case 0x8046F84u: goto L_8046F84;
    case 0x8046FBAu: goto L_8046FBA;
    case 0x8046FCCu: goto L_8046FCC;
    case 0x8046FD6u: goto L_8046FD6;
    case 0x8046FDAu: goto L_8046FDA;
    case 0x8046FE4u: goto L_8046FE4;
    default: goto bad;
    }
L_8046F84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8046F9C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 36, r0);
L_8046F9C: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0xDFu);
cyc -= 2; if (fc && !fz) goto L_8046FA6;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 21, r0);
L_8046FA6: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8046FBAu;
cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8046FBBu; pc = t & ~1u; goto out; }
L_8046FBA: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r1 = 0xC8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) { pc = 0x8046FF4u; goto out; }
L_8046FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fc || fz) { pc = 0x8046FF0u; goto out; }
L_8046FD6: cyc -= 2; r14 = 0x7FFFFDAu;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x8046FDBu; pc = t & ~1u; goto out; }
L_8046FDA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8046FECu; goto out; }
L_8046FE4: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; { pc = 0x8046FF2u; goto out; }
    pc = 0x8046FE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2613(void)
{
    REGS();
    switch (pc) {
    case 0x8046FECu: goto L_8046FEC;
    case 0x8046FF0u: goto L_8046FF0;
    case 0x8046FF2u: goto L_8046FF2;
    case 0x8046FF4u: goto L_8046FF4;
    default: goto bad;
    }
L_8046FEC: cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; goto L_8046FF4;
L_8046FF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8046FF2: cyc -= 2; w8(r4 + 13, r0);
L_8046FF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2614(void)
{
    REGS();
    switch (pc) {
    case 0x8046FF8u: goto L_8046FF8;
    case 0x8047028u: goto L_8047028;
    case 0x804703Cu: goto L_804703C;
    default: goto bad;
    }
L_8046FF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xBFu);
cyc -= 2; if (fc && !fz) goto L_8047022;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_8047022: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047028u;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8047029u; pc = t & ~1u; goto out; }
L_8047028: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804703Cu;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x804703Du; pc = t & ~1u; goto out; }
L_804703C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804703Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2615(void)
{
    REGS();
    switch (pc) {
    case 0x8047040u: goto L_8047040;
    case 0x8047074u: goto L_8047074;
    default: goto bad;
    }
L_8047040: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0xE0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_8047060;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_8047060: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8047074u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8047075u; pc = t & ~1u; goto out; }
L_8047074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2616(void)
{
    REGS();
    switch (pc) {
    case 0x8047078u: goto L_8047078;
    case 0x80470A2u: goto L_80470A2;
    default: goto bad;
    }
L_8047078: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x2FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_804708E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 36, r0);
L_804708E: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80470A2u;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80470A3u; pc = t & ~1u; goto out; }
L_80470A2: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r1 = 0xACu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_80470C2;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
L_80470C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80470C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2617(void)
{
    REGS();
    switch (pc) {
    case 0x80470CCu: goto L_80470CC;
    case 0x804711Cu: goto L_804711C;
    default: goto bad;
    }
L_80470CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x17Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80470E2;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r2 + 36, r0);
L_80470E2: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r3 = 0xFFFFFE30u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_8047108;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_8047108: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x804711Cu;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x804711Du; pc = t & ~1u; goto out; }
L_804711C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804711Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2618(void)
{
    REGS();
    switch (pc) {
    case 0x8047128u: goto L_8047128;
    case 0x8047146u: goto L_8047146;
    case 0x8047156u: goto L_8047156;
    case 0x804715Cu: goto L_804715C;
    default: goto bad;
    }
L_8047128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8047146;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8047146;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004146u;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x8047147u; pc = t & ~1u; goto out; }
L_8047146: cyc -= 2; r0 = 0x80D12ECu;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000156u;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x8047157u; pc = t & ~1u; goto out; }
L_8047156: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800415Cu;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x804715Du; pc = t & ~1u; goto out; }
L_804715C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804716C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_804716C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804716Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2619(void)
{
    REGS();
    switch (pc) {
    case 0x8047174u: goto L_8047174;
    case 0x80471A6u: goto L_80471A6;
    default: goto bad;
    }
L_8047174: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = 0xE8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r14 = 0x80471A6u;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x80471A7u; pc = t & ~1u; goto out; }
L_80471A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80471A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2620(void)
{
    REGS();
    switch (pc) {
    case 0x80471ACu: goto L_80471AC;
    case 0x80471CAu: goto L_80471CA;
    case 0x8047214u: goto L_8047214;
    case 0x8047226u: goto L_8047226;
    default: goto bad;
    }
L_80471AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80041CAu;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80471CBu; pc = t & ~1u; goto out; }
L_80471CA: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8047200;
cyc -= 2; SUBS(r1, r3, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80471F4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80471F0;
cyc -= 2; SUBS(r0, r2, 0x2u);
cyc -= 2; goto L_80471FE;
L_80471F0: cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; goto L_80471FE;
L_80471F4: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_80471FC;
cyc -= 2; ADDS(r0, r2, 0x2u);
cyc -= 2; goto L_80471FE;
L_80471FC: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80471FE: cyc -= 2; w8(r4 + 21, r0);
L_8047200: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047214u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x8047215u; pc = t & ~1u; goto out; }
L_8047214: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x806F226u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8047227u; pc = t & ~1u; goto out; }
L_8047226: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804723E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_804723E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2621(void)
{
    REGS();
    switch (pc) {
    case 0x8047240u: goto L_8047240;
    case 0x804724Cu: goto L_804724C;
    case 0x8047256u: goto L_8047256;
    default: goto bad;
    }
L_8047240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8047296u; goto out; }
L_804724C: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) { pc = 0x8047264u; goto out; }
L_8047256: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; { pc = 0x804726Cu; goto out; }
    pc = 0x804725Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2622(void)
{
    REGS();
    switch (pc) {
    case 0x8047264u: goto L_8047264;
    case 0x804726Cu: goto L_804726C;
    case 0x8047280u: goto L_8047280;
    case 0x8047294u: goto L_8047294;
    case 0x8047296u: goto L_8047296;
    case 0x80472C0u: goto L_80472C0;
    default: goto bad;
    }
L_8047264: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804726C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047280u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8047281u; pc = t & ~1u; goto out; }
L_8047280: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047294u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8047295u; pc = t & ~1u; goto out; }
L_8047294: cyc -= 2; goto L_80472C0;
L_8047296: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80472C0u;
cyc -= 2; { u32 t = r14 + 2180; r14 = 0x80472C1u; pc = t & ~1u; goto out; }
L_80472C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80472C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2623(void)
{
    REGS();
    switch (pc) {
    case 0x80472C4u: goto L_80472C4;
    case 0x80472DAu: goto L_80472DA;
    case 0x80472E0u: goto L_80472E0;
    case 0x80472F0u: goto L_80472F0;
    default: goto bad;
    }
L_80472C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = 0xD0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { pc = 0x8047356u; goto out; }
L_80472DA: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804730Cu; goto out; }
L_80472E0: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) { pc = 0x8047356u; goto out; }
L_80472F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; { pc = 0x8047354u; goto out; }
    pc = 0x8047308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2624(void)
{
    REGS();
    switch (pc) {
    case 0x804730Cu: goto L_804730C;
    case 0x8047354u: goto L_8047354;
    case 0x8047356u: goto L_8047356;
    case 0x804735Cu: goto L_804735C;
    case 0x804739Au: goto L_804739A;
    case 0x80473A4u: goto L_80473A4;
    default: goto bad;
    }
L_804730C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_804733A;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047356;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; goto L_8047356;
L_804733A: cyc -= 2; CMP(r1, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_8047356;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (!fc || fz) goto L_8047356;
cyc -= 2; r0 = 0x40u; NZ(r0);
L_8047354: cyc -= 2; w8(r4 + 21, r0);
L_8047356: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804735Cu;
cyc -= 2; { u32 t = r14 + 2216; r14 = 0x804735Du; pc = t & ~1u; goto out; }
L_804735C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_8047386;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
L_8047386: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80473AA;
cyc -= 2; r14 = 0x800039Au;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x804739Bu; pc = t & ~1u; goto out; }
L_804739A: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x804A3A4u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x80473A5u; pc = t & ~1u; goto out; }
L_80473A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80473AA;
cyc -= 2; w32(r0 + 80, r4);
L_80473AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80473ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2625(void)
{
    REGS();
    switch (pc) {
    case 0x80473B0u: goto L_80473B0;
    case 0x80473F6u: goto L_80473F6;
    default: goto bad;
    }
L_80473B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; CMP(r0, 0xBFu);
cyc -= 2; if (!fc || fz) goto L_80473E2;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_80473E2: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80473F6u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80473F7u; pc = t & ~1u; goto out; }
L_80473F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80473F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2626(void)
{
    REGS();
    switch (pc) {
    case 0x80473F8u: goto L_80473F8;
    case 0x804740Eu: goto L_804740E;
    case 0x8047414u: goto L_8047414;
    case 0x8047424u: goto L_8047424;
    default: goto bad;
    }
L_80473F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = 0xF8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) { pc = 0x804748Cu; goto out; }
L_804740E: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8047440u; goto out; }
L_8047414: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0x82u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) { pc = 0x804748Cu; goto out; }
L_8047424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; { pc = 0x804748Au; goto out; }
    pc = 0x804743Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2627(void)
{
    REGS();
    switch (pc) {
    case 0x8047440u: goto L_8047440;
    case 0x804748Au: goto L_804748A;
    case 0x804748Cu: goto L_804748C;
    case 0x8047492u: goto L_8047492;
    case 0x80474D0u: goto L_80474D0;
    case 0x80474DAu: goto L_80474DA;
    default: goto bad;
    }
L_8047440: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8047470;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804748C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; goto L_804748C;
L_8047470: cyc -= 2; CMP(r1, 0xC0u);
cyc -= 2; if (!fc || fz) goto L_804748C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; CMP(r0, 0xC0u);
cyc -= 2; if (fc && !fz) goto L_804748C;
cyc -= 2; r0 = 0xC0u; NZ(r0);
L_804748A: cyc -= 2; w8(r4 + 21, r0);
L_804748C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047492u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8047493u; pc = t & ~1u; goto out; }
L_8047492: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_80474BC;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
L_80474BC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80474E0;
cyc -= 2; r14 = 0x80004D0u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80474D1u; pc = t & ~1u; goto out; }
L_80474D0: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x804A4DAu;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x80474DBu; pc = t & ~1u; goto out; }
L_80474DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80474E0;
cyc -= 2; w32(r0 + 80, r4);
L_80474E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80474E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2628(void)
{
    REGS();
    switch (pc) {
    case 0x80474E8u: goto L_80474E8;
    case 0x804752Cu: goto L_804752C;
    default: goto bad;
    }
L_80474E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r3 = 0xFFFFFE80u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fc && !fz) goto L_8047518;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_8047518: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x804752Cu;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x804752Du; pc = t & ~1u; goto out; }
L_804752C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804752Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2629(void)
{
    REGS();
    switch (pc) {
    case 0x8047534u: goto L_8047534;
    case 0x8047548u: goto L_8047548;
    case 0x804754Eu: goto L_804754E;
    default: goto bad;
    }
L_8047534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D1308u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000548u;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8047549u; pc = t & ~1u; goto out; }
L_8047548: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800354Eu;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x804754Fu; pc = t & ~1u; goto out; }
L_804754E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2630(void)
{
    REGS();
    switch (pc) {
    case 0x8047554u: goto L_8047554;
    case 0x8047570u: goto L_8047570;
    default: goto bad;
    }
L_8047554: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x1F7u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8047580u; goto out; }
L_8047570: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { pc = 0x8047588u; goto out; }
    pc = 0x8047578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2631(void)
{
    REGS();
    switch (pc) {
    case 0x8047580u: goto L_8047580;
    case 0x8047588u: goto L_8047588;
    case 0x80475A8u: goto L_80475A8;
    default: goto bad;
    }
L_8047580: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0xD2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047588: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r4 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0xD2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80475A8u;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x80475A9u; pc = t & ~1u; goto out; }
L_80475A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80475AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2632(void)
{
    REGS();
    switch (pc) {
    case 0x80475ACu: goto L_80475AC;
    case 0x80475E2u: goto L_80475E2;
    case 0x80475EAu: goto L_80475EA;
    case 0x80475FCu: goto L_80475FC;
    case 0x8047602u: goto L_8047602;
    default: goto bad;
    }
L_80475AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x2FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80475C6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 36, r0);
L_80475C6: cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x80u);
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80045E2u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x80475E3u; pc = t & ~1u; goto out; }
L_80475E2: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80475EAu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x80475EBu; pc = t & ~1u; goto out; }
L_80475EA: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r14 = 0x806F5FCu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x80475FDu; pc = t & ~1u; goto out; }
L_80475FC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804762Cu; goto out; }
L_8047602: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x80476C8u; goto out; }
    pc = 0x8047624u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2633(void)
{
    REGS();
    switch (pc) {
    case 0x804762Cu: goto L_804762C;
    case 0x804764Au: goto L_804764A;
    case 0x8047668u: goto L_8047668;
    case 0x804766Cu: goto L_804766C;
    case 0x804767Eu: goto L_804767E;
    case 0x804769Eu: goto L_804769E;
    default: goto bad;
    }
L_804762C: cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; r3 = 0x84u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F64Au;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x804764Bu; pc = t & ~1u; goto out; }
L_804764A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804765C;
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
L_804765C: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806F668u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x8047669u; pc = t & ~1u; goto out; }
L_8047668: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80476C8u; goto out; }
L_804766C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x800067Eu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x804767Fu; pc = t & ~1u; goto out; }
L_804767E: cyc -= 2; r2 = 0x80D131Cu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80476C0u; goto out; }
L_804769E: cyc -= 2; r3 = ldr32(r2 + 4);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x83u; NZ(r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_80476B0;
cyc -= 2; r2 = 0x81u; NZ(r2);
L_80476B0: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = 0x80476C8u; goto out; }
    pc = 0x80476B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2634(void)
{
    REGS();
    switch (pc) {
    case 0x80476C0u: goto L_80476C0;
    case 0x80476C8u: goto L_80476C8;
    default: goto bad;
    }
L_80476C0: cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80476C8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80476CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2635(void)
{
    REGS();
    switch (pc) {
    case 0x80476D0u: goto L_80476D0;
    case 0x80476D8u: goto L_80476D8;
    case 0x804770Au: goto L_804770A;
    case 0x8047732u: goto L_8047732;
    default: goto bad;
    }
L_80476D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80476D8u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80476D9u; pc = t & ~1u; goto out; }
L_80476D8: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804770C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804770Au;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x804770Bu; pc = t & ~1u; goto out; }
L_804770A: cyc -= 2; goto L_8047732;
L_804770C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r14 = 0x80A0732u;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x8047733u; pc = t & ~1u; goto out; }
L_8047732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2636(void)
{
    REGS();
    switch (pc) {
    case 0x8047734u: goto L_8047734;
    case 0x804773Cu: goto L_804773C;
    case 0x8047780u: goto L_8047780;
    case 0x80477A0u: goto L_80477A0;
    case 0x80477AAu: goto L_80477AA;
    case 0x80477C2u: goto L_80477C2;
    case 0x80477F2u: goto L_80477F2;
    case 0x80477FAu: goto L_80477FA;
    case 0x8047804u: goto L_8047804;
    case 0x8047810u: goto L_8047810;
    default: goto bad;
    }
L_8047734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804773Cu;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x804773Du; pc = t & ~1u; goto out; }
L_804773C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8047782;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047772;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804776A;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; goto L_8047788;
L_804776A: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; goto L_8047788;
L_8047772: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (!fz) goto L_8047788;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047780u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8047781u; pc = t & ~1u; goto out; }
L_8047780: cyc -= 2; goto L_8047788;
L_8047782: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r1);
L_8047788: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80477B0;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x80007A0u;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x80477A1u; pc = t & ~1u; goto out; }
L_80477A0: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x80497AAu;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80477ABu; pc = t & ~1u; goto out; }
L_80477AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80477B0;
cyc -= 2; w32(r0 + 80, r4);
L_80477B0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r14 = 0x806E7C2u;
cyc -= 2; { u32 t = r14 + 3894; r14 = 0x80477C3u; pc = t & ~1u; goto out; }
L_80477C2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80477E8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r4 + 21, r0);
L_80477E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80478C2u; goto out; }
L_80477F2: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80478C2u; goto out; }
L_80477FA: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8047860u; goto out; }
L_8047804: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x804783Cu; goto out; }
L_8047810: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x94u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; { pc = 0x80478C0u; goto out; }
    pc = 0x8047832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2637(void)
{
    REGS();
    switch (pc) {
    case 0x804783Cu: goto L_804783C;
    default: goto bad;
    }
L_804783C: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; { pc = 0x80478C0u; goto out; }
    pc = 0x804785Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2638(void)
{
    REGS();
    switch (pc) {
    case 0x8047860u: goto L_8047860;
    case 0x8047874u: goto L_8047874;
    default: goto bad;
    }
L_8047860: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fn == fv) { pc = 0x8047884u; goto out; }
L_8047874: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x804788Cu; goto out; }
    pc = 0x804787Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2639(void)
{
    REGS();
    switch (pc) {
    case 0x8047884u: goto L_8047884;
    case 0x804788Cu: goto L_804788C;
    case 0x80478C0u: goto L_80478C0;
    case 0x80478C2u: goto L_80478C2;
    default: goto bad;
    }
L_8047884: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804788C: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_80478B0;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_80478B8;
L_80478B0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80478B8: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
L_80478C0: cyc -= 2; w16(r1 + 0, r0);
L_80478C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80478C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2640(void)
{
    REGS();
    switch (pc) {
    case 0x80478C4u: goto L_80478C4;
    case 0x80478CCu: goto L_80478CC;
    case 0x80478E8u: goto L_80478E8;
    case 0x80478F8u: goto L_80478F8;
    case 0x8047904u: goto L_8047904;
    default: goto bad;
    }
L_80478C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80478CCu;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x80478CDu; pc = t & ~1u; goto out; }
L_80478CC: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80038E8u;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x80478E9u; pc = t & ~1u; goto out; }
L_80478E8: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80478F8u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x80478F9u; pc = t & ~1u; goto out; }
L_80478F8: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806E904u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8047905u; pc = t & ~1u; goto out; }
L_8047904: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804793C;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804791C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r7);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_804793A;
L_804791C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r7);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; r0 = rd8(r5 + 20);
L_804793A: cyc -= 2; w8(r5 + 21, r0);
L_804793C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804793Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2641(void)
{
    REGS();
    switch (pc) {
    case 0x8047940u: goto L_8047940;
    case 0x8047954u: goto L_8047954;
    case 0x804795Au: goto L_804795A;
    default: goto bad;
    }
L_8047940: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D1320u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000954u;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8047955u; pc = t & ~1u; goto out; }
L_8047954: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800395Au;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x804795Bu; pc = t & ~1u; goto out; }
L_804795A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804795Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2642(void)
{
    REGS();
    switch (pc) {
    case 0x8047960u: goto L_8047960;
    case 0x8047982u: goto L_8047982;
    default: goto bad;
    }
L_8047960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x78u; NZ(r2);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { pc = 0x8047990u; goto out; }
L_8047982: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { pc = 0x8047998u; goto out; }
    pc = 0x804798Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2643(void)
{
    REGS();
    switch (pc) {
    case 0x8047990u: goto L_8047990;
    case 0x8047998u: goto L_8047998;
    case 0x804799Eu: goto L_804799E;
    case 0x80479A4u: goto L_80479A4;
    default: goto bad;
    }
L_8047990: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_8047998: cyc -= 2; r0 = 0x1B5u;
cyc -= 2; r14 = 0x80A299Eu;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x804799Fu; pc = t & ~1u; goto out; }
L_804799E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80479A4u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80479A5u; pc = t & ~1u; goto out; }
L_80479A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80479A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2644(void)
{
    REGS();
    switch (pc) {
    case 0x80479ACu: goto L_80479AC;
    case 0x80479CAu: goto L_80479CA;
    case 0x80479D0u: goto L_80479D0;
    case 0x80479E8u: goto L_80479E8;
    case 0x80479F2u: goto L_80479F2;
    case 0x8047A30u: goto L_8047A30;
    case 0x8047A44u: goto L_8047A44;
    case 0x8047A56u: goto L_8047A56;
    case 0x8047A68u: goto L_8047A68;
    case 0x8047A70u: goto L_8047A70;
    default: goto bad;
    }
L_80479AC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x80D132Cu;
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80479CAu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x80479CBu; pc = t & ~1u; goto out; }
L_80479CA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8047A80u; goto out; }
L_80479D0: cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047A30;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A19E8u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x80479E9u; pc = t & ~1u; goto out; }
L_80479E8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8047A30;
cyc -= 2; r14 = 0x80009F2u;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x80479F3u; pc = t & ~1u; goto out; }
L_80479F2: cyc -= 2; r3 = 0x1Eu; NZ(r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0xFFF1u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; r6 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 50, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016A30u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8047A31u; pc = t & ~1u; goto out; }
L_8047A30: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8047A44u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x8047A45u; pc = t & ~1u; goto out; }
L_8047A44: cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r6 = 0x9Cu; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8047ACCu; goto out; }
L_8047A56: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0xAAu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r14 = 0x80A2A68u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8047A69u; pc = t & ~1u; goto out; }
L_8047A68: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003A70u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x8047A71u; pc = t & ~1u; goto out; }
L_8047A70: cyc -= 2; { pc = 0x8047ACCu; goto out; }
    pc = 0x8047A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2645(void)
{
    REGS();
    switch (pc) {
    case 0x8047A80u: goto L_8047A80;
    case 0x8047AACu: goto L_8047AAC;
    case 0x8047ACCu: goto L_8047ACC;
    case 0x8047ADCu: goto L_8047ADC;
    default: goto bad;
    }
L_8047A80: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x5Au);
cyc -= 2; if (!fz) goto L_8047A90;
cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; goto L_8047A98;
L_8047A90: cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz) goto L_8047AAE;
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r4 = ldr32(r0 + 84);
L_8047A98: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AACu;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8047AADu; pc = t & ~1u; goto out; }
L_8047AAC: cyc -= 2; goto L_8047ACC;
L_8047AAE: cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_8047ACC;
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r0 + 84);
cyc -= 2; r4 = ldr32(r0 + 84);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ACCu;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8047ACDu; pc = t & ~1u; goto out; }
L_8047ACC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAAu; NZ(r1);
cyc -= 2; r2 = 0xAAu; NZ(r2);
cyc -= 2; r14 = 0x805DADCu;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8047ADDu; pc = t & ~1u; goto out; }
L_8047ADC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2646(void)
{
    REGS();
    switch (pc) {
    case 0x8047AE0u: goto L_8047AE0;
    case 0x8047B14u: goto L_8047B14;
    case 0x8047B16u: goto L_8047B16;
    case 0x8047B1Cu: goto L_8047B1C;
    case 0x8047B22u: goto L_8047B22;
    default: goto bad;
    }
L_8047AE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_8047B16;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047B08;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; w32(r0 + 8, r2);
cyc -= 2; goto L_8047B0C;
L_8047B08: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; w32(r0 + 12, r2);
L_8047B0C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 100, r0);
cyc -= 2; r14 = 0x805DB14u;
cyc -= 2; { u32 t = r14 + 1780; r14 = 0x8047B15u; pc = t & ~1u; goto out; }
L_8047B14: cyc -= 2; { pc = 0x8047B40u; goto out; }
L_8047B16: cyc -= 2; r0 = 0x1FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8047B28u; goto out; }
L_8047B1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047B22u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x8047B23u; pc = t & ~1u; goto out; }
L_8047B22: cyc -= 2; { pc = 0x8047B2Eu; goto out; }
    pc = 0x8047B24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2647(void)
{
    REGS();
    switch (pc) {
    case 0x8047B28u: goto L_8047B28;
    case 0x8047B2Eu: goto L_8047B2E;
    case 0x8047B40u: goto L_8047B40;
    default: goto bad;
    }
L_8047B28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047B2Eu;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x8047B2Fu; pc = t & ~1u; goto out; }
L_8047B2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805DB40u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x8047B41u; pc = t & ~1u; goto out; }
L_8047B40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047B42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2648(void)
{
    REGS();
    switch (pc) {
    case 0x8047B44u: goto L_8047B44;
    case 0x8047B88u: goto L_8047B88;
    default: goto bad;
    }
L_8047B44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Cu);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8047B6C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047BA2;
L_8047B6C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8047BA2;
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x806EB88u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8047B89u; pc = t & ~1u; goto out; }
L_8047B88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047BA2;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047BA2;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_8047BA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047BA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2649(void)
{
    REGS();
    switch (pc) {
    case 0x8047BACu: goto L_8047BAC;
    case 0x8047BB6u: goto L_8047BB6;
    case 0x8047BBEu: goto L_8047BBE;
    case 0x8047BD2u: goto L_8047BD2;
    case 0x8047BE4u: goto L_8047BE4;
    default: goto bad;
    }
L_8047BAC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8046BB6u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8047BB7u; pc = t & ~1u; goto out; }
L_8047BB6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8047BBEu;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x8047BBFu; pc = t & ~1u; goto out; }
L_8047BBE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r6 = ldrsh(r5 + r2);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EBD2u;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8047BD3u; pc = t & ~1u; goto out; }
L_8047BD2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047BFE;
cyc -= 2; r14 = 0x8078BE4u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8047BE5u; pc = t & ~1u; goto out; }
L_8047BE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047BFE;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; SUBS(r1, r1, r6);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
L_8047BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047C00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2650(void)
{
    REGS();
    switch (pc) {
    case 0x8047C04u: goto L_8047C04;
    case 0x8047C0Cu: goto L_8047C0C;
    case 0x8047C12u: goto L_8047C12;
    case 0x8047C14u: goto L_8047C14;
    case 0x8047C2Cu: goto L_8047C2C;
    case 0x8047C3Eu: goto L_8047C3E;
    default: goto bad;
    }
L_8047C04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8046C0Cu;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8047C0Du; pc = t & ~1u; goto out; }
L_8047C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047C12u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8047C13u; pc = t & ~1u; goto out; }
L_8047C12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8047C14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r6 = ldrsh(r4 + r2);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC2Cu;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x8047C2Du; pc = t & ~1u; goto out; }
L_8047C2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047C58;
cyc -= 2; r14 = 0x8078C3Eu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x8047C3Fu; pc = t & ~1u; goto out; }
L_8047C3E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047C58;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; SUBS(r1, r1, r6);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
L_8047C58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2651(void)
{
    REGS();
    switch (pc) {
    case 0x8047C60u: goto L_8047C60;
    case 0x8047C94u: goto L_8047C94;
    case 0x8047CB2u: goto L_8047CB2;
    default: goto bad;
    }
L_8047C60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_8047D14;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047D0A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8047C94u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x8047C95u; pc = t & ~1u; goto out; }
L_8047C94: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r6 + r3);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r5 + r7);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003CB2u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8047CB3u; pc = t & ~1u; goto out; }
L_8047CB2: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_8047CBC;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8047CBC: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; SUBS(r4, r3, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r1 = ldrsh(r0 + r7);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r6 + 44, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r6 + 48, r0);
L_8047D0A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
L_8047D14: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2652(void)
{
    REGS();
    switch (pc) {
    case 0x8047D24u: goto L_8047D24;
    case 0x8047D50u: goto L_8047D50;
    default: goto bad;
    }
L_8047D24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r3 + r1);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r4 *= r2; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r4, r2, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x8047D58u; goto out; }
L_8047D50: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; { pc = 0x8047DBEu; goto out; }
    pc = 0x8047D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2653(void)
{
    REGS();
    switch (pc) {
    case 0x8047D58u: goto L_8047D58;
    case 0x8047D70u: goto L_8047D70;
    default: goto bad;
    }
L_8047D58: cyc -= 2; r0 = 0x80D1330u;
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 32);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_8047D66;
cyc -= 2; r3 = 0x8u; NZ(r3);
L_8047D66: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) { pc = 0x8047D78u; goto out; }
L_8047D70: cyc -= 2; SUBS(r3, r3, 0x4u);
cyc -= 2; { pc = 0x8047D7Au; goto out; }
    pc = 0x8047D74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2654(void)
{
    REGS();
    switch (pc) {
    case 0x8047D78u: goto L_8047D78;
    case 0x8047D7Au: goto L_8047D7A;
    case 0x8047DBEu: goto L_8047DBE;
    default: goto bad;
    }
L_8047D78: cyc -= 2; ADDS(r3, r3, 0x4u);
L_8047D7A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_8047D88;
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; goto L_8047D8A;
L_8047D88: cyc -= 2; ADDS(r3, r3, 0x2u);
L_8047D8A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_8047D98;
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; goto L_8047D9A;
L_8047D98: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8047D9A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fn == fv) goto L_8047DBC;
cyc -= 2; SUBS(r5, r3, 0x1u);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r1, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; CMP(r4, r2);
cyc -= 2; if (!fz && fn == fv) goto L_8047DBC;
cyc -= 2; ADDS(r3, r5, 0x0u);
L_8047DBC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047DBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047DC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2655(void)
{
    REGS();
    switch (pc) {
    case 0x8047DC0u: goto L_8047DC0;
    case 0x8047DCCu: goto L_8047DCC;
    case 0x8047DD8u: goto L_8047DD8;
    case 0x8047DECu: goto L_8047DEC;
    case 0x8047DF0u: goto L_8047DF0;
    case 0x8047DF6u: goto L_8047DF6;
    case 0x8047E06u: goto L_8047E06;
    case 0x8047E0Eu: goto L_8047E0E;
    case 0x8047E34u: goto L_8047E34;
    case 0x8047E4Cu: goto L_8047E4C;
    default: goto bad;
    }
L_8047DC0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047DCC;
cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047DCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047DD8;
cyc -= 2; { pc = 0x8047EECu; goto out; }
L_8047DD8: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047DEC;
cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047DEC: cyc -= 2; r14 = 0x8078DF0u;
cyc -= 2; { u32 t = r14 + 3016; r14 = 0x8047DF1u; pc = t & ~1u; goto out; }
L_8047DF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047DF6;
cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047DF6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8047E76u; goto out; }
L_8047E06: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8047E6Cu; goto out; }
L_8047E0E: cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r2 = ldrsh(r6 + r7);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8047E6Cu; goto out; }
L_8047E34: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047E42;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_8047E42: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8047EF4u; goto out; }
L_8047E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; { pc = 0x8047EF4u; goto out; }
    pc = 0x8047E5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2656(void)
{
    REGS();
    switch (pc) {
    case 0x8047E6Cu: goto L_8047E6C;
    case 0x8047E76u: goto L_8047E76;
    case 0x8047E8Eu: goto L_8047E8E;
    case 0x8047EB4u: goto L_8047EB4;
    default: goto bad;
    }
L_8047E6C: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047E76: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8047EE0;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r14 = 0x806EE8Eu;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x8047E8Fu; pc = t & ~1u; goto out; }
L_8047E8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047EE0;
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8047EE0;
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r6 + r3);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r4 + r7);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003EB4u;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8047EB5u; pc = t & ~1u; goto out; }
L_8047EB4: cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 22) & 1; r2 = v << 10; NZ(r2); }
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r6 + 44, r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r6 + 48, r0);
L_8047EE0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x8047EF4u; goto out; }
    pc = 0x8047EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2657(void)
{
    REGS();
    switch (pc) {
    case 0x8047EECu: goto L_8047EEC;
    case 0x8047EF4u: goto L_8047EF4;
    default: goto bad;
    }
L_8047EEC: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_8047EF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2658(void)
{
    REGS();
    switch (pc) {
    case 0x8047EF8u: goto L_8047EF8;
    case 0x8047EFEu: goto L_8047EFE;
    case 0x8047F10u: goto L_8047F10;
    default: goto bad;
    }
L_8047EF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x7FFFEFEu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8047EFFu; pc = t & ~1u; goto out; }
L_8047EFE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A0F10u;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8047F11u; pc = t & ~1u; goto out; }
L_8047F10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2659(void)
{
    REGS();
    switch (pc) {
    case 0x8047F14u: goto L_8047F14;
    case 0x8047F1Eu: goto L_8047F1E;
    case 0x8047F28u: goto L_8047F28;
    default: goto bad;
    }
L_8047F14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x80D1370u;
cyc -= 2; r14 = 0x7FFFF1Eu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8047F1Fu; pc = t & ~1u; goto out; }
L_8047F1E: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000F28u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8047F29u; pc = t & ~1u; goto out; }
L_8047F28: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2660(void)
{
    REGS();
    switch (pc) {
    case 0x8047F34u: goto L_8047F34;
    case 0x8047F4Au: goto L_8047F4A;
    default: goto bad;
    }
L_8047F34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8047F54u; goto out; }
L_8047F4A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D138Cu;
cyc -= 2; { pc = 0x8047F58u; goto out; }
    pc = 0x8047F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2661(void)
{
    REGS();
    switch (pc) {
    case 0x8047F54u: goto L_8047F54;
    case 0x8047F58u: goto L_8047F58;
    default: goto bad;
    }
L_8047F54: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D137Cu;
L_8047F58: cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r3 = ldr16(r3 + 2);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2662(void)
{
    REGS();
    switch (pc) {
    case 0x8047F7Cu: goto L_8047F7C;
    case 0x8047F84u: goto L_8047F84;
    default: goto bad;
    }
L_8047F7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D13F4u;
cyc -= 2; r14 = 0x8000F84u;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x8047F85u; pc = t & ~1u; goto out; }
L_8047F84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2663(void)
{
    REGS();
    switch (pc) {
    case 0x8047F8Cu: goto L_8047F8C;
    case 0x8047F9Cu: goto L_8047F9C;
    default: goto bad;
    }
L_8047F8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D140Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFF9Cu;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8047F9Du; pc = t & ~1u; goto out; }
L_8047F9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2664(void)
{
    REGS();
    switch (pc) {
    case 0x8047FA4u: goto L_8047FA4;
    case 0x8047FD8u: goto L_8047FD8;
    default: goto bad;
    }
L_8047FA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8047FCC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_8047FCE;
L_8047FCC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047FCE: cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = rd8(r2 + 14);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003FD8u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8047FD9u; pc = t & ~1u; goto out; }
L_8047FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2665(void)
{
    REGS();
    switch (pc) {
    case 0x8047FDCu: goto L_8047FDC;
    default: goto bad;
    }
L_8047FDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8047FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2666(void)
{
    REGS();
    switch (pc) {
    case 0x8047FE0u: goto L_8047FE0;
    case 0x8047FFCu: goto L_8047FFC;
    case 0x8048000u: goto L_8048000;
    case 0x8048022u: goto L_8048022;
    default: goto bad;
    }
L_8047FE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x807BFFCu;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8047FFDu; pc = t & ~1u; goto out; }
L_8047FFC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
L_8048000: cyc -= 2; if (!fz) goto L_804800A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; goto L_804801A;
L_804800A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_804801A: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004022u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8048023u; pc = t & ~1u; goto out; }
L_8048022: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048024u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2667(void)
{
    REGS();
    switch (pc) {
    case 0x8048024u: goto L_8048024;
    case 0x8048034u: goto L_8048034;
    case 0x804804Eu: goto L_804804E;
    case 0x8048050u: goto L_8048050;
    case 0x8048058u: goto L_8048058;
    case 0x8048070u: goto L_8048070;
    case 0x8048078u: goto L_8048078;
    default: goto bad;
    }
L_8048024: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804804E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004034u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x8048035u; pc = t & ~1u; goto out; }
L_8048034: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804804E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800404Eu;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x804804Fu; pc = t & ~1u; goto out; }
L_804804E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8048050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004058u;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x8048059u; pc = t & ~1u; goto out; }
L_8048058: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048078;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x807C070u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8048071u; pc = t & ~1u; goto out; }
L_8048070: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004078u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x8048079u; pc = t & ~1u; goto out; }
L_8048078: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804807Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2668(void)
{
    REGS();
    switch (pc) {
    case 0x804807Cu: goto L_804807C;
    default: goto bad;
    }
L_804807C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804807Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2669(void)
{
    REGS();
    switch (pc) {
    case 0x8048080u: goto L_8048080;
    case 0x8048090u: goto L_8048090;
    case 0x80480A0u: goto L_80480A0;
    default: goto bad;
    }
L_8048080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048090;
cyc -= 2; r14 = 0x805E090u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x8048091u; pc = t & ~1u; goto out; }
L_8048090: cyc -= 2; r0 = 0x80D1474u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80000A0u;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80480A1u; pc = t & ~1u; goto out; }
L_80480A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80480A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2670(void)
{
    REGS();
    switch (pc) {
    case 0x80480A8u: goto L_80480A8;
    case 0x80480BCu: goto L_80480BC;
    case 0x80480C8u: goto L_80480C8;
    default: goto bad;
    }
L_80480A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80480D0u; goto out; }
L_80480BC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80040C8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x80480C9u; pc = t & ~1u; goto out; }
L_80480C8: cyc -= 2; { pc = 0x80480E2u; goto out; }
    pc = 0x80480CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2671(void)
{
    REGS();
    switch (pc) {
    case 0x80480D0u: goto L_80480D0;
    case 0x80480DAu: goto L_80480DA;
    case 0x80480E2u: goto L_80480E2;
    case 0x80480E8u: goto L_80480E8;
    default: goto bad;
    }
L_80480D0: cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80040DAu;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x80480DBu; pc = t & ~1u; goto out; }
L_80480DA: cyc -= 2; r0 = 0xB3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A20E2u;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x80480E3u; pc = t & ~1u; goto out; }
L_80480E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80480E8u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x80480E9u; pc = t & ~1u; goto out; }
L_80480E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80480EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2672(void)
{
    REGS();
    switch (pc) {
    case 0x80480ECu: goto L_80480EC;
    case 0x80480F4u: goto L_80480F4;
    case 0x80480FAu: goto L_80480FA;
    case 0x8048114u: goto L_8048114;
    default: goto bad;
    }
L_80480EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80480F4u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x80480F5u; pc = t & ~1u; goto out; }
L_80480F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040FAu;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x80480FBu; pc = t & ~1u; goto out; }
L_80480FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048114;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004114u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x8048115u; pc = t & ~1u; goto out; }
L_8048114: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2673(void)
{
    REGS();
    switch (pc) {
    case 0x8048118u: goto L_8048118;
    case 0x8048120u: goto L_8048120;
    default: goto bad;
    }
L_8048118: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048120u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8048121u; pc = t & ~1u; goto out; }
L_8048120: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804813E;
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_804813E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2674(void)
{
    REGS();
    switch (pc) {
    case 0x8048144u: goto L_8048144;
    case 0x804815Au: goto L_804815A;
    case 0x8048188u: goto L_8048188;
    case 0x8048190u: goto L_8048190;
    default: goto bad;
    }
L_8048144: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804815C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x804815Au;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x804815Bu; pc = t & ~1u; goto out; }
L_804815A: cyc -= 2; goto L_80481AE;
L_804815C: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D14C4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x8004188u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8048189u; pc = t & ~1u; goto out; }
L_8048188: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E190u;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x8048191u; pc = t & ~1u; goto out; }
L_8048190: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr16(r0 + 54);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80481AE;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) goto L_80481AE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_80481AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80481B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2675(void)
{
    REGS();
    switch (pc) {
    case 0x80481B4u: goto L_80481B4;
    case 0x80481BCu: goto L_80481BC;
    case 0x80481D6u: goto L_80481D6;
    case 0x80481DEu: goto L_80481DE;
    default: goto bad;
    }
L_80481B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80481BCu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x80481BDu; pc = t & ~1u; goto out; }
L_80481BC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80481D8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80481F2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80041D6u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80481D7u; pc = t & ~1u; goto out; }
L_80481D6: cyc -= 2; goto L_80481F2;
L_80481D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041DEu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80481DFu; pc = t & ~1u; goto out; }
L_80481DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80481F2;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
L_80481F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80481F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2676(void)
{
    REGS();
    switch (pc) {
    case 0x80481F4u: goto L_80481F4;
    case 0x8048220u: goto L_8048220;
    case 0x8048226u: goto L_8048226;
    case 0x804822Cu: goto L_804822C;
    default: goto bad;
    }
L_80481F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048226;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fc || fz) goto L_8048210;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; goto L_8048212;
L_8048210: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8048212: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8004220u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8048221u; pc = t & ~1u; goto out; }
L_8048220: cyc -= 2; r0 = 0x19Bu;
cyc -= 2; r14 = 0x80A2226u;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8048227u; pc = t & ~1u; goto out; }
L_8048226: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804822Cu;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x804822Du; pc = t & ~1u; goto out; }
L_804822C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804822Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2677(void)
{
    REGS();
    switch (pc) {
    case 0x8048234u: goto L_8048234;
    case 0x804823Cu: goto L_804823C;
    case 0x8048242u: goto L_8048242;
    case 0x804825Cu: goto L_804825C;
    case 0x804828Cu: goto L_804828C;
    case 0x80482A2u: goto L_80482A2;
    default: goto bad;
    }
L_8048234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x804823Cu;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x804823Du; pc = t & ~1u; goto out; }
L_804823C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004242u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8048243u; pc = t & ~1u; goto out; }
L_8048242: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_804825E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80482A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x800425Cu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x804825Du; pc = t & ~1u; goto out; }
L_804825C: cyc -= 2; goto L_80482A2;
L_804825E: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048278;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; goto L_80482A2;
L_8048278: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80482A2;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x80A728Cu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x804828Du; pc = t & ~1u; goto out; }
L_804828C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80482A2;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F2A2u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x80482A3u; pc = t & ~1u; goto out; }
L_80482A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80482A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2678(void)
{
    REGS();
    switch (pc) {
    case 0x80482A4u: goto L_80482A4;
    case 0x80482ACu: goto L_80482AC;
    case 0x80482B2u: goto L_80482B2;
    case 0x80482DCu: goto L_80482DC;
    default: goto bad;
    }
L_80482A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80482ACu;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x80482ADu; pc = t & ~1u; goto out; }
L_80482AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042B2u;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x80482B3u; pc = t & ~1u; goto out; }
L_80482B2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80482E4;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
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
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A12DCu;
cyc -= 2; { u32 t = r14 + 3820; r14 = 0x80482DDu; pc = t & ~1u; goto out; }
L_80482DC: cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; goto L_80482FE;
L_80482E4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8048308;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80482FE: cyc -= 2; r4 = rd8(r4 + 10);
cyc -= 2; r0 = lsl_r(r0, r4 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8048308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804830Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2679(void)
{
    REGS();
    switch (pc) {
    case 0x804830Cu: goto L_804830C;
    case 0x804834Cu: goto L_804834C;
    case 0x8048352u: goto L_8048352;
    case 0x804835Au: goto L_804835A;
    default: goto bad;
    }
L_804830C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (!fz) goto L_804831E;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_804835A;
L_804831E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804835A;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800334Cu;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x804834Du; pc = t & ~1u; goto out; }
L_804834C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048352u;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x8048353u; pc = t & ~1u; goto out; }
L_8048352: cyc -= 2; r0 = 0xB3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A235Au;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x804835Bu; pc = t & ~1u; goto out; }
L_804835A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804835Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2680(void)
{
    REGS();
    switch (pc) {
    case 0x804835Cu: goto L_804835C;
    case 0x8048364u: goto L_8048364;
    case 0x804836Au: goto L_804836A;
    default: goto bad;
    }
L_804835C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048364u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x8048365u; pc = t & ~1u; goto out; }
L_8048364: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800336Au;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x804836Bu; pc = t & ~1u; goto out; }
L_804836A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048392;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r4 = rd8(r4 + 10);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8048392: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048394u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2681(void)
{
    REGS();
    switch (pc) {
    case 0x8048394u: goto L_8048394;
    case 0x80483B0u: goto L_80483B0;
    default: goto bad;
    }
L_8048394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r3 = rd8(r1 + 10);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x80D149Cu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; r14 = 0x806F3B0u;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x80483B1u; pc = t & ~1u; goto out; }
L_80483B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80483B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2682(void)
{
    REGS();
    switch (pc) {
    case 0x80483B8u: goto L_80483B8;
    case 0x80483D4u: goto L_80483D4;
    default: goto bad;
    }
L_80483B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x80D14C4u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3D4u;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x80483D5u; pc = t & ~1u; goto out; }
L_80483D4: cyc -= 2; r3 = 0x80D14A4u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80483F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2683(void)
{
    REGS();
    switch (pc) {
    case 0x80483FCu: goto L_80483FC;
    case 0x8048428u: goto L_8048428;
    case 0x8048434u: goto L_8048434;
    default: goto bad;
    }
L_80483FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8048420;
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8048420: cyc -= 2; r4 = 0x80D1598u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8002428u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8048429u; pc = t & ~1u; goto out; }
L_8048428: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000434u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x8048435u; pc = t & ~1u; goto out; }
L_8048434: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2684(void)
{
    REGS();
    switch (pc) {
    case 0x8048440u: goto L_8048440;
    case 0x8048450u: goto L_8048450;
    default: goto bad;
    }
L_8048440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D15B0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000450u;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8048451u; pc = t & ~1u; goto out; }
L_8048450: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2685(void)
{
    REGS();
    switch (pc) {
    case 0x8048458u: goto L_8048458;
    case 0x8048460u: goto L_8048460;
    default: goto bad;
    }
L_8048458: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80D1598u;
cyc -= 2; r14 = 0x804A460u;
cyc -= 2; { u32 t = r14 + 748; r14 = 0x8048461u; pc = t & ~1u; goto out; }
L_8048460: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2686(void)
{
    REGS();
    switch (pc) {
    case 0x8048468u: goto L_8048468;
    case 0x8048470u: goto L_8048470;
    case 0x8048484u: goto L_8048484;
    default: goto bad;
    }
L_8048468: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E470u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8048471u; pc = t & ~1u; goto out; }
L_8048470: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048484;
cyc -= 2; r0 = 0x80D15C0u;
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000484u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x8048485u; pc = t & ~1u; goto out; }
L_8048484: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2687(void)
{
    REGS();
    switch (pc) {
    case 0x804848Cu: goto L_804848C;
    default: goto bad;
    }
L_804848C: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8048492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2688(void)
{
    REGS();
    switch (pc) {
    case 0x8048494u: goto L_8048494;
    case 0x804849Au: goto L_804849A;
    case 0x804849Cu: goto L_804849C;
    case 0x80484A4u: goto L_80484A4;
    case 0x80484AEu: goto L_80484AE;
    case 0x80484B0u: goto L_80484B0;
    case 0x80484DEu: goto L_80484DE;
    case 0x80484E6u: goto L_80484E6;
    case 0x80484F4u: goto L_80484F4;
    case 0x80484FAu: goto L_80484FA;
    default: goto bad;
    }
L_8048494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E49Au;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x804849Bu; pc = t & ~1u; goto out; }
L_804849A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804849C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E4A4u;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80484A5u; pc = t & ~1u; goto out; }
L_80484A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80484AE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A4AEu;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80484AFu; pc = t & ~1u; goto out; }
L_80484AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80484B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 28, r5);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8048528u; goto out; }
L_80484DE: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034E6u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80484E7u; pc = t & ~1u; goto out; }
L_80484E6: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r14 = 0x80004F4u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x80484F5u; pc = t & ~1u; goto out; }
L_80484F4: cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x80004FAu;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x80484FBu; pc = t & ~1u; goto out; }
L_80484FA: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = 0x80D15CCu;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x8048536u; goto out; }
    pc = 0x8048524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2689(void)
{
    REGS();
    switch (pc) {
    case 0x8048528u: goto L_8048528;
    case 0x8048536u: goto L_8048536;
    case 0x8048538u: goto L_8048538;
    case 0x8048540u: goto L_8048540;
    case 0x804856Eu: goto L_804856E;
    case 0x8048578u: goto L_8048578;
    case 0x804857Cu: goto L_804857C;
    case 0x804857Eu: goto L_804857E;
    default: goto bad;
    }
L_8048528: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8048536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8048538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E540u;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x8048541u; pc = t & ~1u; goto out; }
L_8048540: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048566;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048566;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8048566: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8048590u; goto out; }
L_804856E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8048578;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804857E;
cyc -= 2; { pc = 0x80485C0u; goto out; }
L_8048578: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80485A8u; goto out; }
L_804857C: cyc -= 2; { pc = 0x80485C0u; goto out; }
L_804857E: cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { pc = 0x80485CAu; goto out; }
    pc = 0x804858Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2690(void)
{
    REGS();
    switch (pc) {
    case 0x8048590u: goto L_8048590;
    default: goto bad;
    }
L_8048590: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { pc = 0x80485B4u; goto out; }
    pc = 0x80485A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2691(void)
{
    REGS();
    switch (pc) {
    case 0x80485A8u: goto L_80485A8;
    case 0x80485B4u: goto L_80485B4;
    case 0x80485B8u: goto L_80485B8;
    default: goto bad;
    }
L_80485A8: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r0, 0xB8u);
L_80485B4: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { pc = 0x80485E0u; goto out; }
L_80485B8: cyc -= 2; { pc = 0x80485D0u; goto out; }
    pc = 0x80485BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2692(void)
{
    REGS();
    switch (pc) {
    case 0x80485C0u: goto L_80485C0;
    case 0x80485CAu: goto L_80485CA;
    case 0x80485D0u: goto L_80485D0;
    case 0x80485E0u: goto L_80485E0;
    default: goto bad;
    }
L_80485C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
L_80485CA: cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_80485E0;
L_80485D0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5Eu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80485E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80485E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2693(void)
{
    REGS();
    switch (pc) {
    case 0x80485E8u: goto L_80485E8;
    case 0x80485F8u: goto L_80485F8;
    case 0x8048608u: goto L_8048608;
    case 0x804863Eu: goto L_804863E;
    case 0x8048654u: goto L_8048654;
    case 0x804865Cu: goto L_804865C;
    case 0x8048666u: goto L_8048666;
    case 0x804866Au: goto L_804866A;
    default: goto bad;
    }
L_80485E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80486B6u; goto out; }
L_80485F8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r14 = 0x8000608u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x8048609u; pc = t & ~1u; goto out; }
L_8048608: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801663Eu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x804863Fu; pc = t & ~1u; goto out; }
L_804863E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003654u;
cyc -= 2; { u32 t = r14 + 3236; r14 = 0x8048655u; pc = t & ~1u; goto out; }
L_8048654: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x804868Cu; goto out; }
L_804865C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8048666;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804866A;
cyc -= 2; { pc = 0x804868Cu; goto out; }
L_8048666: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x804868Cu; goto out; }
L_804866A: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; { pc = 0x80486A4u; goto out; }
    pc = 0x8048684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2694(void)
{
    REGS();
    switch (pc) {
    case 0x804868Cu: goto L_804868C;
    case 0x80486A4u: goto L_80486A4;
    case 0x80486B6u: goto L_80486B6;
    default: goto bad;
    }
L_804868C: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 50);
L_80486A4: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80486B6;
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26B6u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x80486B7u; pc = t & ~1u; goto out; }
L_80486B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80486B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2695(void)
{
    REGS();
    switch (pc) {
    case 0x80486C0u: goto L_80486C0;
    case 0x80486C8u: goto L_80486C8;
    case 0x80486CEu: goto L_80486CE;
    case 0x80486D6u: goto L_80486D6;
    case 0x80486E0u: goto L_80486E0;
    case 0x80486E4u: goto L_80486E4;
    case 0x80486E6u: goto L_80486E6;
    default: goto bad;
    }
L_80486C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E6C8u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x80486C9u; pc = t & ~1u; goto out; }
L_80486C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036CEu;
cyc -= 2; { u32 t = r14 + 3134; r14 = 0x80486CFu; pc = t & ~1u; goto out; }
L_80486CE: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80486F8u; goto out; }
L_80486D6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80486E0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80486E6;
cyc -= 2; { pc = 0x8048728u; goto out; }
L_80486E0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8048710u; goto out; }
L_80486E4: cyc -= 2; { pc = 0x8048728u; goto out; }
L_80486E6: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { pc = 0x8048732u; goto out; }
    pc = 0x80486F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2696(void)
{
    REGS();
    switch (pc) {
    case 0x80486F8u: goto L_80486F8;
    default: goto bad;
    }
L_80486F8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x8Cu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { pc = 0x804871Cu; goto out; }
    pc = 0x804870Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2697(void)
{
    REGS();
    switch (pc) {
    case 0x8048710u: goto L_8048710;
    case 0x804871Cu: goto L_804871C;
    case 0x8048720u: goto L_8048720;
    default: goto bad;
    }
L_8048710: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r0, 0xC8u);
L_804871C: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { pc = 0x804873Cu; goto out; }
L_8048720: cyc -= 2; { pc = 0x8048738u; goto out; }
    pc = 0x8048722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2698(void)
{
    REGS();
    switch (pc) {
    case 0x8048728u: goto L_8048728;
    case 0x8048732u: goto L_8048732;
    case 0x8048738u: goto L_8048738;
    case 0x804873Cu: goto L_804873C;
    default: goto bad;
    }
L_8048728: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048732: cyc -= 2; SUBS(r0, r0, 0x28u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_804873C;
L_8048738: cyc -= 2; r14 = 0x805D73Cu;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x804873Du; pc = t & ~1u; goto out; }
L_804873C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804873Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2699(void)
{
    REGS();
    switch (pc) {
    case 0x8048744u: goto L_8048744;
    case 0x8048754u: goto L_8048754;
    case 0x804875Cu: goto L_804875C;
    case 0x8048768u: goto L_8048768;
    default: goto bad;
    }
L_8048744: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048754;
cyc -= 2; r14 = 0x805D754u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8048755u; pc = t & ~1u; goto out; }
L_8048754: cyc -= 2; r4 = 0x80D1690u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800275Cu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x804875Du; pc = t & ~1u; goto out; }
L_804875C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000768u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x8048769u; pc = t & ~1u; goto out; }
L_8048768: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804876Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2700(void)
{
    REGS();
    switch (pc) {
    case 0x8048770u: goto L_8048770;
    case 0x8048780u: goto L_8048780;
    default: goto bad;
    }
L_8048770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D16A8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000780u;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8048781u; pc = t & ~1u; goto out; }
L_8048780: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2701(void)
{
    REGS();
    switch (pc) {
    case 0x8048788u: goto L_8048788;
    case 0x8048802u: goto L_8048802;
    default: goto bad;
    }
L_8048788: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80487F4;
cyc -= 2; r3 = ldr32(r5 + 80);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r4 = ldr32(r3 + 100);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r5 + 76);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w16(r4 + 56, r0);
cyc -= 2; r4 = ldr32(r3 + 100);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w16(r4 + 58, r0);
cyc -= 2; r2 = ldr32(r3 + 100);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Eu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; w8(r2 + 0, r0);
L_80487F4: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r6 = r12;
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r1 = 0x80D1690u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049802u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8048803u; pc = t & ~1u; goto out; }
L_8048802: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2702(void)
{
    REGS();
    switch (pc) {
    case 0x804880Cu: goto L_804880C;
    case 0x8048844u: goto L_8048844;
    default: goto bad;
    }
L_804880C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; r3 = rd8(r0 + 27);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 25, r2);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8048844u;
cyc -= 2; { u32 t = r14 + 504; r14 = 0x8048845u; pc = t & ~1u; goto out; }
L_8048844: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2703(void)
{
    REGS();
    switch (pc) {
    case 0x8048848u: goto L_8048848;
    case 0x8048850u: goto L_8048850;
    case 0x8048858u: goto L_8048858;
    case 0x804886Eu: goto L_804886E;
    default: goto bad;
    }
L_8048848: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048850u;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x8048851u; pc = t & ~1u; goto out; }
L_8048850: cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048858u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x8048859u; pc = t & ~1u; goto out; }
L_8048858: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804887E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804886E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A186Eu;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x804886Fu; pc = t & ~1u; goto out; }
L_804886E: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; goto L_8048888;
L_804887E: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8048888: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804889E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_804889E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80488A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2704(void)
{
    REGS();
    switch (pc) {
    case 0x80488A0u: goto L_80488A0;
    case 0x80488A8u: goto L_80488A8;
    case 0x80488CCu: goto L_80488CC;
    case 0x80488E6u: goto L_80488E6;
    case 0x80488F0u: goto L_80488F0;
    case 0x8048910u: goto L_8048910;
    default: goto bad;
    }
L_80488A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038A8u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x80488A9u; pc = t & ~1u; goto out; }
L_80488A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80488CA;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80488CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80488CC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8048950u; goto out; }
L_80488E6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8048918u; goto out; }
L_80488F0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x80D175Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003910u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8048911u; pc = t & ~1u; goto out; }
L_8048910: cyc -= 2; { pc = 0x8048A06u; goto out; }
    pc = 0x8048912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2705(void)
{
    REGS();
    switch (pc) {
    case 0x8048918u: goto L_8048918;
    case 0x8048940u: goto L_8048940;
    case 0x804894Au: goto L_804894A;
    default: goto bad;
    }
L_8048918: cyc -= 2; w8(r4 + 12, r6);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x80D173Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003940u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8048941u; pc = t & ~1u; goto out; }
L_8048940: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A194Au;
cyc -= 2; { u32 t = r14 + 2174; r14 = 0x804894Bu; pc = t & ~1u; goto out; }
L_804894A: cyc -= 2; { pc = 0x8048A06u; goto out; }
    pc = 0x804894Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2706(void)
{
    REGS();
    switch (pc) {
    case 0x8048950u: goto L_8048950;
    case 0x804895Eu: goto L_804895E;
    case 0x8048982u: goto L_8048982;
    case 0x8048988u: goto L_8048988;
    case 0x804898Eu: goto L_804898E;
    case 0x804899Cu: goto L_804899C;
    case 0x80489B8u: goto L_80489B8;
    case 0x80489C0u: goto L_80489C0;
    default: goto bad;
    }
L_8048950: cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80489D8u; goto out; }
L_804895E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fc && !fz) goto L_8048988;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x14u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003982u;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8048983u; pc = t & ~1u; goto out; }
L_8048982: cyc -= 2; r0 = 0x119u;
cyc -= 2; r14 = 0x80A2988u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x8048989u; pc = t & ~1u; goto out; }
L_8048988: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800398Eu;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x804898Fu; pc = t & ~1u; goto out; }
L_804898E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8048A06u; goto out; }
L_804899C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80D173Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039B8u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80489B9u; pc = t & ~1u; goto out; }
L_80489B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80039C0u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80489C1u; pc = t & ~1u; goto out; }
L_80489C0: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r4 = rd8(r4 + 10);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x8048A06u; goto out; }
    pc = 0x80489CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2707(void)
{
    REGS();
    switch (pc) {
    case 0x80489D8u: goto L_80489D8;
    case 0x80489F2u: goto L_80489F2;
    case 0x80489F6u: goto L_80489F6;
    case 0x8048A00u: goto L_8048A00;
    case 0x8048A06u: goto L_8048A06;
    default: goto bad;
    }
L_80489D8: cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_8048A06;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) goto L_8048A00;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039F2u;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x80489F3u; pc = t & ~1u; goto out; }
L_80489F2: cyc -= 2; r14 = 0x80009F6u;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80489F7u; pc = t & ~1u; goto out; }
L_80489F6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A00u;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8048A01u; pc = t & ~1u; goto out; }
L_8048A00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A06u;
cyc -= 2; { u32 t = r14 + 2310; r14 = 0x8048A07u; pc = t & ~1u; goto out; }
L_8048A06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048A08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2708(void)
{
    REGS();
    switch (pc) {
    case 0x8048A08u: goto L_8048A08;
    case 0x8048A10u: goto L_8048A10;
    case 0x8048A36u: goto L_8048A36;
    default: goto bad;
    }
L_8048A08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A10u;
cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8048A11u; pc = t & ~1u; goto out; }
L_8048A10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048A36;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x80D173Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A36u;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8048A37u; pc = t & ~1u; goto out; }
L_8048A36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048A38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2709(void)
{
    REGS();
    switch (pc) {
    case 0x8048A3Cu: goto L_8048A3C;
    case 0x8048A7Cu: goto L_8048A7C;
    default: goto bad;
    }
L_8048A3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8048A7C;
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80D16BCu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r5 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = 0x80D173Cu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A7Cu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8048A7Du; pc = t & ~1u; goto out; }
L_8048A7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048A7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2710(void)
{
    REGS();
    switch (pc) {
    case 0x8048A8Cu: goto L_8048A8C;
    default: goto bad;
    }
L_8048A8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048AAA;
cyc -= 2; r1 = ldr32(r1 + 100);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048AA2;
cyc -= 2; r0 = ldr32(r1 + 12);
L_8048AA2: cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048AAE;
L_8048AAA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8048AB0;
L_8048AAE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8048AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2711(void)
{
    REGS();
    switch (pc) {
    case 0x8048AB4u: goto L_8048AB4;
    case 0x8048AC4u: goto L_8048AC4;
    case 0x8048ACCu: goto L_8048ACC;
    case 0x8048AD8u: goto L_8048AD8;
    default: goto bad;
    }
L_8048AB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048AC4;
cyc -= 2; r14 = 0x805DAC4u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8048AC5u; pc = t & ~1u; goto out; }
L_8048AC4: cyc -= 2; r4 = 0x80D1A04u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8001ACCu;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8048ACDu; pc = t & ~1u; goto out; }
L_8048ACC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000AD8u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8048AD9u; pc = t & ~1u; goto out; }
L_8048AD8: cyc -= 2; r2 = rd8(r6 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2712(void)
{
    REGS();
    switch (pc) {
    case 0x8048B20u: goto L_8048B20;
    case 0x8048B30u: goto L_8048B30;
    default: goto bad;
    }
L_8048B20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D1A1Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B30u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8048B31u; pc = t & ~1u; goto out; }
L_8048B30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048B32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2713(void)
{
    REGS();
    switch (pc) {
    case 0x8048B38u: goto L_8048B38;
    case 0x8048B48u: goto L_8048B48;
    case 0x8048B54u: goto L_8048B54;
    case 0x8048B5Eu: goto L_8048B5E;
    default: goto bad;
    }
L_8048B38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8048BB2u; goto out; }
L_8048B48: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) { pc = 0x8048B64u; goto out; }
L_8048B54: cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x127u;
cyc -= 2; r14 = 0x80A1B5Eu;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8048B5Fu; pc = t & ~1u; goto out; }
L_8048B5E: cyc -= 2; { pc = 0x8048B78u; goto out; }
    pc = 0x8048B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2714(void)
{
    REGS();
    switch (pc) {
    case 0x8048B64u: goto L_8048B64;
    case 0x8048B70u: goto L_8048B70;
    case 0x8048B78u: goto L_8048B78;
    case 0x8048BB2u: goto L_8048BB2;
    case 0x8048BBAu: goto L_8048BBA;
    default: goto bad;
    }
L_8048B64: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1B70u;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x8048B71u; pc = t & ~1u; goto out; }
L_8048B70: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807FB78u;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8048B79u; pc = t & ~1u; goto out; }
L_8048B78: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8048BAA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
L_8048BAA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8048BB2: cyc -= 2; r1 = 0x80D1A04u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049BBAu;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8048BBBu; pc = t & ~1u; goto out; }
L_8048BBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2715(void)
{
    REGS();
    switch (pc) {
    case 0x8048BC0u: goto L_8048BC0;
    case 0x8048BE2u: goto L_8048BE2;
    case 0x8048BE8u: goto L_8048BE8;
    default: goto bad;
    }
L_8048BC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048BE2u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x8048BE3u; pc = t & ~1u; goto out; }
L_8048BE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048BE8u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x8048BE9u; pc = t & ~1u; goto out; }
L_8048BE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2716(void)
{
    REGS();
    switch (pc) {
    case 0x8048BECu: goto L_8048BEC;
    case 0x8048BF4u: goto L_8048BF4;
    case 0x8048BFAu: goto L_8048BFA;
    default: goto bad;
    }
L_8048BEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048BF4u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x8048BF5u; pc = t & ~1u; goto out; }
L_8048BF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BFAu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x8048BFBu; pc = t & ~1u; goto out; }
L_8048BFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048C18;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8048C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2717(void)
{
    REGS();
    switch (pc) {
    case 0x8048C1Cu: goto L_8048C1C;
    case 0x8048C24u: goto L_8048C24;
    case 0x8048C4Au: goto L_8048C4A;
    default: goto bad;
    }
L_8048C1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048C24u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x8048C25u; pc = t & ~1u; goto out; }
L_8048C24: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048C4A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C4Au;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8048C4Bu; pc = t & ~1u; goto out; }
L_8048C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2718(void)
{
    REGS();
    switch (pc) {
    case 0x8048C4Cu: goto L_8048C4C;
    case 0x8048C54u: goto L_8048C54;
    case 0x8048C5Au: goto L_8048C5A;
    case 0x8048C6Au: goto L_8048C6A;
    case 0x8048C6Cu: goto L_8048C6C;
    case 0x8048C8Au: goto L_8048C8A;
    default: goto bad;
    }
L_8048C4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048C54u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8048C55u; pc = t & ~1u; goto out; }
L_8048C54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C5Au;
cyc -= 2; { u32 t = r14 + 1714; r14 = 0x8048C5Bu; pc = t & ~1u; goto out; }
L_8048C5A: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048C6A;
cyc -= 2; r14 = 0x805DC6Au;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x8048C6Bu; pc = t & ~1u; goto out; }
L_8048C6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8048C6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x80D1A2Cu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; r14 = 0x806EC8Au;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8048C8Bu; pc = t & ~1u; goto out; }
L_8048C8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048C8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2719(void)
{
    REGS();
    switch (pc) {
    case 0x8048C90u: goto L_8048C90;
    case 0x8048CA2u: goto L_8048CA2;
    default: goto bad;
    }
L_8048C90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80D1A74u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8003CA2u;
cyc -= 2; { u32 t = r14 + 1622; r14 = 0x8048CA3u; pc = t & ~1u; goto out; }
L_8048CA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2720(void)
{
    REGS();
    switch (pc) {
    case 0x8048CA8u: goto L_8048CA8;
    case 0x8048CB8u: goto L_8048CB8;
    case 0x8048D00u: goto L_8048D00;
    case 0x8048D28u: goto L_8048D28;
    default: goto bad;
    }
L_8048CA8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048CB8;
cyc -= 2; r14 = 0x805DCB8u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8048CB9u; pc = t & ~1u; goto out; }
L_8048CB8: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8048CF0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
L_8048CF0: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r6 = v << 24; NZ(r6); }
cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x8048D34u; goto out; }
L_8048D00: cyc -= 2; w8(r4 + 20, r5);
cyc -= 2; r3 = 0x80D1FF8u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D28u;
cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8048D29u; pc = t & ~1u; goto out; }
L_8048D28: cyc -= 2; { pc = 0x8048D3Au; goto out; }
    pc = 0x8048D2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2721(void)
{
    REGS();
    switch (pc) {
    case 0x8048D34u: goto L_8048D34;
    case 0x8048D3Au: goto L_8048D3A;
    case 0x8048D42u: goto L_8048D42;
    default: goto bad;
    }
L_8048D34: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D3Au;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8048D3Bu; pc = t & ~1u; goto out; }
L_8048D3A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8048D54u; goto out; }
L_8048D42: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { pc = 0x8048D5Eu; goto out; }
    pc = 0x8048D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2722(void)
{
    REGS();
    switch (pc) {
    case 0x8048D54u: goto L_8048D54;
    case 0x8048D5Eu: goto L_8048D5E;
    default: goto bad;
    }
L_8048D54: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048D5E: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_8048D64;
cyc -= 2; ADDS(r5, r5, 0x1u);
L_8048D64: cyc -= 2; r0 = 0x80D1FD8u;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048D70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2723(void)
{
    REGS();
    switch (pc) {
    case 0x8048D78u: goto L_8048D78;
    case 0x8048DBEu: goto L_8048DBE;
    case 0x8048DCEu: goto L_8048DCE;
    case 0x8048DDCu: goto L_8048DDC;
    default: goto bad;
    }
L_8048D78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048D98;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_8048D98: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8048DAE;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r2);
L_8048DAE: cyc -= 2; r1 = 0x80D20A0u;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000DBEu;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x8048DBFu; pc = t & ~1u; goto out; }
L_8048DBE: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r3 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xAAu; NZ(r1);
cyc -= 2; r2 = 0xAAu; NZ(r2);
cyc -= 2; r14 = 0x805DDCEu;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8048DCFu; pc = t & ~1u; goto out; }
L_8048DCE: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8048DDCu;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x8048DDDu; pc = t & ~1u; goto out; }
L_8048DDC: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8048E10;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r1 = ldrsh(r1 + r3);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_8048E10;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_8048E10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048E12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2724(void)
{
    REGS();
    switch (pc) {
    case 0x8048E1Cu: goto L_8048E1C;
    case 0x8048E26u: goto L_8048E26;
    case 0x8048E2Au: goto L_8048E2A;
    case 0x8048E36u: goto L_8048E36;
    case 0x8048E40u: goto L_8048E40;
    case 0x8048E4Au: goto L_8048E4A;
    case 0x8048E54u: goto L_8048E54;
    case 0x8048E58u: goto L_8048E58;
    default: goto bad;
    }
L_8048E1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x807BE26u;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8048E27u; pc = t & ~1u; goto out; }
L_8048E26: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8048E60u; goto out; }
L_8048E2A: cyc -= 2; r4 = 0x4081u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE36u;
cyc -= 2; { u32 t = r14 + 880; r14 = 0x8048E37u; pc = t & ~1u; goto out; }
L_8048E36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Au; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE40u;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x8048E41u; pc = t & ~1u; goto out; }
L_8048E40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8Au; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE4Au;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x8048E4Bu; pc = t & ~1u; goto out; }
L_8048E4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCAu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE54u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8048E55u; pc = t & ~1u; goto out; }
L_8048E54: cyc -= 2; r14 = 0x805DE58u;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x8048E59u; pc = t & ~1u; goto out; }
L_8048E58: cyc -= 2; { pc = 0x8048E8Au; goto out; }
    pc = 0x8048E5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2725(void)
{
    REGS();
    switch (pc) {
    case 0x8048E60u: goto L_8048E60;
    case 0x8048E6Cu: goto L_8048E6C;
    case 0x8048E76u: goto L_8048E76;
    case 0x8048E80u: goto L_8048E80;
    case 0x8048E8Au: goto L_8048E8A;
    case 0x8048E90u: goto L_8048E90;
    case 0x8048F00u: goto L_8048F00;
    default: goto bad;
    }
L_8048E60: cyc -= 2; r4 = 0x323u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AE6Cu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x8048E6Du; pc = t & ~1u; goto out; }
L_8048E6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Au; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AE76u;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x8048E77u; pc = t & ~1u; goto out; }
L_8048E76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8Au; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AE80u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x8048E81u; pc = t & ~1u; goto out; }
L_8048E80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCAu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AE8Au;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8048E8Bu; pc = t & ~1u; goto out; }
L_8048E8A: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x80A6E90u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8048E91u; pc = t & ~1u; goto out; }
L_8048E90: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8048F00;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; w32(r2 + 80, r5);
cyc -= 2; w32(r5 + 84, r2);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F00u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x8048F01u; pc = t & ~1u; goto out; }
L_8048F00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2726(void)
{
    REGS();
    switch (pc) {
    case 0x8048F08u: goto L_8048F08;
    case 0x8048F1Cu: goto L_8048F1C;
    case 0x8048F22u: goto L_8048F22;
    default: goto bad;
    }
L_8048F08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D20B4u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000F1Cu;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8048F1Du; pc = t & ~1u; goto out; }
L_8048F1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F22u;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x8048F23u; pc = t & ~1u; goto out; }
L_8048F22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048F24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2727(void)
{
    REGS();
    switch (pc) {
    case 0x8048F28u: goto L_8048F28;
    case 0x8048F4Cu: goto L_8048F4C;
    default: goto bad;
    }
L_8048F28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8048F38;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8048F84;
L_8048F38: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048F4Cu;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8048F4Du; pc = t & ~1u; goto out; }
L_8048F4C: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = 0xFFFFFF00u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_8048F84;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
L_8048F84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2728(void)
{
    REGS();
    switch (pc) {
    case 0x8048F90u: goto L_8048F90;
    case 0x8048FA8u: goto L_8048FA8;
    default: goto bad;
    }
L_8048F90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8048FA8u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8048FA9u; pc = t & ~1u; goto out; }
L_8048FA8: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_8048FBE;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8048FBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048FC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2729(void)
{
    REGS();
    switch (pc) {
    case 0x8048FC4u: goto L_8048FC4;
    case 0x8048FD8u: goto L_8048FD8;
    case 0x8048FDEu: goto L_8048FDE;
    default: goto bad;
    }
L_8048FC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D20BCu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFD8u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8048FD9u; pc = t & ~1u; goto out; }
L_8048FD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FDEu;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8048FDFu; pc = t & ~1u; goto out; }
L_8048FDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2730(void)
{
    REGS();
    switch (pc) {
    case 0x8048FE4u: goto L_8048FE4;
    case 0x804900Au: goto L_804900A;
    default: goto bad;
    }
L_8048FE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r1, 0xA7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8049020u; goto out; }
L_804900A: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; { pc = 0x8049030u; goto out; }
    pc = 0x804901Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2731(void)
{
    REGS();
    switch (pc) {
    case 0x8049020u: goto L_8049020;
    case 0x8049030u: goto L_8049030;
    case 0x8049070u: goto L_8049070;
    default: goto bad;
    }
L_8049020: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8049030: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (!fz && fn == fv) goto L_8049052;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8049062;
L_8049052: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x50u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r4 + 0, r0);
L_8049062: cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8049070u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8049071u; pc = t & ~1u; goto out; }
L_8049070: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2732(void)
{
    REGS();
    switch (pc) {
    case 0x8049074u: goto L_8049074;
    case 0x8049092u: goto L_8049092;
    case 0x80490C8u: goto L_80490C8;
    case 0x80490E0u: goto L_80490E0;
    default: goto bad;
    }
L_8049074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8004092u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8049093u; pc = t & ~1u; goto out; }
L_8049092: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_80490B4;
cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80490B0;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; goto L_80490B2;
L_80490B0: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80490B2: cyc -= 2; w8(r4 + 21, r0);
L_80490B4: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80490C8u;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80490C9u; pc = t & ~1u; goto out; }
L_80490C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F0E0u;
cyc -= 2; { u32 t = r14 + 1560; r14 = 0x80490E1u; pc = t & ~1u; goto out; }
L_80490E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80490FC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
L_80490FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80490FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2733(void)
{
    REGS();
    switch (pc) {
    case 0x8049100u: goto L_8049100;
    case 0x8049136u: goto L_8049136;
    case 0x804915Cu: goto L_804915C;
    case 0x8049170u: goto L_8049170;
    default: goto bad;
    }
L_8049100: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049156;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; r14 = 0x8004136u;
cyc -= 2; { u32 t = r14 + 1334; r14 = 0x8049137u; pc = t & ~1u; goto out; }
L_8049136: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8049156;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8049156: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804915Cu;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x804915Du; pc = t & ~1u; goto out; }
L_804915C: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047170u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8049171u; pc = t & ~1u; goto out; }
L_8049170: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2734(void)
{
    REGS();
    switch (pc) {
    case 0x8049178u: goto L_8049178;
    case 0x80491AEu: goto L_80491AE;
    case 0x80491B8u: goto L_80491B8;
    case 0x80491CEu: goto L_80491CE;
    case 0x80491D4u: goto L_80491D4;
    case 0x80491E8u: goto L_80491E8;
    default: goto bad;
    }
L_8049178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80491A8;
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80491CE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80491CE;
L_80491A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80491AEu;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x80491AFu; pc = t & ~1u; goto out; }
L_80491AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80491CE;
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x80A71B8u;
cyc -= 2; { u32 t = r14 + 1312; r14 = 0x80491B9u; pc = t & ~1u; goto out; }
L_80491B8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80491CE;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80161CEu;
cyc -= 2; { u32 t = r14 + 2170; r14 = 0x80491CFu; pc = t & ~1u; goto out; }
L_80491CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80491D4u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x80491D5u; pc = t & ~1u; goto out; }
L_80491D4: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80471E8u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80491E9u; pc = t & ~1u; goto out; }
L_80491E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80491EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2735(void)
{
    REGS();
    switch (pc) {
    case 0x80491ECu: goto L_80491EC;
    case 0x8049204u: goto L_8049204;
    case 0x8049240u: goto L_8049240;
    case 0x804924Au: goto L_804924A;
    default: goto bad;
    }
L_80491EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049204u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8049205u; pc = t & ~1u; goto out; }
L_8049204: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049234;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804922A;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8049250;
L_804922A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8049250;
L_8049234: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (!fz) goto L_8049250;
cyc -= 2; r14 = 0x8000240u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x8049241u; pc = t & ~1u; goto out; }
L_8049240: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r14 = 0x804A24Au;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804924Bu; pc = t & ~1u; goto out; }
L_804924A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049250;
cyc -= 2; w32(r0 + 80, r4);
L_8049250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2736(void)
{
    REGS();
    switch (pc) {
    case 0x8049254u: goto L_8049254;
    case 0x804926Cu: goto L_804926C;
    case 0x804927Eu: goto L_804927E;
    default: goto bad;
    }
L_8049254: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804926Cu;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x804926Du; pc = t & ~1u; goto out; }
L_804926C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x70u; NZ(r3);
cyc -= 2; r14 = 0x806F27Eu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x804927Fu; pc = t & ~1u; goto out; }
L_804927E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_804928A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_804928A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804928Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2737(void)
{
    REGS();
    switch (pc) {
    case 0x8049290u: goto L_8049290;
    case 0x80492A4u: goto L_80492A4;
    case 0x80492AAu: goto L_80492AA;
    default: goto bad;
    }
L_8049290: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D20D4u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002A4u;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80492A5u; pc = t & ~1u; goto out; }
L_80492A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042AAu;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80492ABu; pc = t & ~1u; goto out; }
L_80492AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80492ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2738(void)
{
    REGS();
    switch (pc) {
    case 0x80492B0u: goto L_80492B0;
    case 0x80492CEu: goto L_80492CE;
    case 0x80492D4u: goto L_80492D4;
    case 0x80492DEu: goto L_80492DE;
    default: goto bad;
    }
L_80492B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, 0xA8u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r2, r2, 0x80u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80042CEu;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x80492CFu; pc = t & ~1u; goto out; }
L_80492CE: cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) { pc = 0x80492EEu; goto out; }
L_80492D4: cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80492E8u; goto out; }
L_80492DE: cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { pc = 0x80492F8u; goto out; }
    pc = 0x80492E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2739(void)
{
    REGS();
    switch (pc) {
    case 0x80492E8u: goto L_80492E8;
    case 0x80492EEu: goto L_80492EE;
    case 0x80492F8u: goto L_80492F8;
    case 0x80492FEu: goto L_80492FE;
    case 0x8049312u: goto L_8049312;
    case 0x8049314u: goto L_8049314;
    case 0x804932Au: goto L_804932A;
    case 0x804933Au: goto L_804933A;
    case 0x804936Cu: goto L_804936C;
    default: goto bad;
    }
L_80492E8: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_80492F8;
L_80492EE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_80492F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80492FEu;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x80492FFu; pc = t & ~1u; goto out; }
L_80492FE: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8047312u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8049313u; pc = t & ~1u; goto out; }
L_8049312: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; ADDS(r2, r2, 0x80u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; r14 = 0x806F32Au;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x804932Bu; pc = t & ~1u; goto out; }
L_804932A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049358;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x800033Au;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x804933Bu; pc = t & ~1u; goto out; }
L_804933A: cyc -= 2; r2 = 0x80D20E4u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
L_8049358: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804936Cu;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x804936Du; pc = t & ~1u; goto out; }
L_804936C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804936Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2740(void)
{
    REGS();
    switch (pc) {
    case 0x8049378u: goto L_8049378;
    case 0x80493A2u: goto L_80493A2;
    default: goto bad;
    }
L_8049378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80493A2u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x80493A3u; pc = t & ~1u; goto out; }
L_80493A2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80493B6;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_80493B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80493B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2741(void)
{
    REGS();
    switch (pc) {
    case 0x80493B8u: goto L_80493B8;
    case 0x80493D0u: goto L_80493D0;
    default: goto bad;
    }
L_80493B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80493D0u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x80493D1u; pc = t & ~1u; goto out; }
L_80493D0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80493E4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_80493E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80493E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2742(void)
{
    REGS();
    switch (pc) {
    case 0x80493E8u: goto L_80493E8;
    case 0x80493FCu: goto L_80493FC;
    case 0x8049402u: goto L_8049402;
    default: goto bad;
    }
L_80493E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80D20ECu;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003FCu;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x80493FDu; pc = t & ~1u; goto out; }
L_80493FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003402u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8049403u; pc = t & ~1u; goto out; }
L_8049402: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049404u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2743(void)
{
    REGS();
    switch (pc) {
    case 0x8049408u: goto L_8049408;
    case 0x8049414u: goto L_8049414;
    case 0x8049418u: goto L_8049418;
    case 0x804941Cu: goto L_804941C;
    case 0x8049426u: goto L_8049426;
    case 0x804942Cu: goto L_804942C;
    default: goto bad;
    }
L_8049408: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2414u;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x8049415u; pc = t & ~1u; goto out; }
L_8049414: cyc -= 2; r14 = 0x8079418u;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8049419u; pc = t & ~1u; goto out; }
L_8049418: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804943Cu; goto out; }
L_804941C: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x804943Cu; goto out; }
L_8049426: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807842Cu;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x804942Du; pc = t & ~1u; goto out; }
L_804942C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8049440u; goto out; }
    pc = 0x8049436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2744(void)
{
    REGS();
    switch (pc) {
    case 0x804943Cu: goto L_804943C;
    case 0x8049440u: goto L_8049440;
    case 0x8049446u: goto L_8049446;
    case 0x8049448u: goto L_8049448;
    case 0x8049450u: goto L_8049450;
    case 0x8049464u: goto L_8049464;
    case 0x8049472u: goto L_8049472;
    default: goto bad;
    }
L_804943C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8049440: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049446u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x8049447u; pc = t & ~1u; goto out; }
L_8049446: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8079450u;
cyc -= 2; { u32 t = r14 + 1384; r14 = 0x8049451u; pc = t & ~1u; goto out; }
L_8049450: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804946C;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804946C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8078464u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x8049465u; pc = t & ~1u; goto out; }
L_8049464: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_804946C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049472u;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8049473u; pc = t & ~1u; goto out; }
L_8049472: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049474u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2745(void)
{
    REGS();
    switch (pc) {
    case 0x8049478u: goto L_8049478;
    case 0x80494A0u: goto L_80494A0;
    default: goto bad;
    }
L_8049478: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804949A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0x4Cu);
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = rd8(r1 + 21);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; w8(r1 + 21, r0);
L_804949A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80494A0u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x80494A1u; pc = t & ~1u; goto out; }
L_80494A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80494A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2746(void)
{
    REGS();
    switch (pc) {
    case 0x80494A4u: goto L_80494A4;
    case 0x80494ACu: goto L_80494AC;
    case 0x80494D2u: goto L_80494D2;
    case 0x80494E2u: goto L_80494E2;
    case 0x80494E8u: goto L_80494E8;
    default: goto bad;
    }
L_80494A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80494ACu;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x80494ADu; pc = t & ~1u; goto out; }
L_80494AC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80494D4;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x94u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A24D2u;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80494D3u; pc = t & ~1u; goto out; }
L_80494D2: cyc -= 2; goto L_80494E2;
L_80494D4: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80494E2u;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x80494E3u; pc = t & ~1u; goto out; }
L_80494E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80494E8u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x80494E9u; pc = t & ~1u; goto out; }
L_80494E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80494EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2747(void)
{
    REGS();
    switch (pc) {
    case 0x80494ECu: goto L_80494EC;
    case 0x80494F4u: goto L_80494F4;
    case 0x8049508u: goto L_8049508;
    case 0x804951Eu: goto L_804951E;
    default: goto bad;
    }
L_80494EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80494F4u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x80494F5u; pc = t & ~1u; goto out; }
L_80494F4: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049508u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x8049509u; pc = t & ~1u; goto out; }
L_8049508: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804951E;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F51Eu;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x804951Fu; pc = t & ~1u; goto out; }
L_804951E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2748(void)
{
    REGS();
    switch (pc) {
    case 0x8049520u: goto L_8049520;
    case 0x8049528u: goto L_8049528;
    case 0x804958Cu: goto L_804958C;
    case 0x8049594u: goto L_8049594;
    default: goto bad;
    }
L_8049520: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8049528u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x8049529u; pc = t & ~1u; goto out; }
L_8049528: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049594;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; r2 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; r2 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r4 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; w8(r4 + 24, r3);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w8(r4 + 20, r2);
cyc -= 2; r14 = 0x807F58Cu;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x804958Du; pc = t & ~1u; goto out; }
L_804958C: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804F594u;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8049595u; pc = t & ~1u; goto out; }
L_8049594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2749(void)
{
    REGS();
    switch (pc) {
    case 0x80495A4u: goto L_80495A4;
    case 0x80495BEu: goto L_80495BE;
    case 0x80495C4u: goto L_80495C4;
    case 0x80495CAu: goto L_80495CA;
    default: goto bad;
    }
L_80495A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80495CA;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A25BEu;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x80495BFu; pc = t & ~1u; goto out; }
L_80495BE: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x807C5C4u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x80495C5u; pc = t & ~1u; goto out; }
L_80495C4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80775CAu;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x80495CBu; pc = t & ~1u; goto out; }
L_80495CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80495CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2750(void)
{
    REGS();
    switch (pc) {
    case 0x80495D0u: goto L_80495D0;
    case 0x80495E2u: goto L_80495E2;
    case 0x80495E4u: goto L_80495E4;
    case 0x80495ECu: goto L_80495EC;
    case 0x80495F6u: goto L_80495F6;
    default: goto bad;
    }
L_80495D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80495E4;
cyc -= 2; r14 = 0x805D5E2u;
cyc -= 2; { u32 t = r14 + 3110; r14 = 0x80495E3u; pc = t & ~1u; goto out; }
L_80495E2: cyc -= 2; { pc = 0x804965Au; goto out; }
L_80495E4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x8049600u; goto out; }
L_80495EC: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0xCAu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A5F6u;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x80495F7u; pc = t & ~1u; goto out; }
L_80495F6: cyc -= 2; r0 = 0x4081u;
cyc -= 2; r1 = 0xCAu; NZ(r1);
cyc -= 2; { pc = 0x804962Au; goto out; }
    pc = 0x80495FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2751(void)
{
    REGS();
    switch (pc) {
    case 0x8049600u: goto L_8049600;
    case 0x8049604u: goto L_8049604;
    case 0x804960Eu: goto L_804960E;
    default: goto bad;
    }
L_8049600: cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) { pc = 0x8049618u; goto out; }
L_8049604: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0x8Au; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A60Eu;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x804960Fu; pc = t & ~1u; goto out; }
L_804960E: cyc -= 2; r0 = 0x4081u;
cyc -= 2; r1 = 0x8Au; NZ(r1);
cyc -= 2; { pc = 0x804962Au; goto out; }
    pc = 0x8049614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2752(void)
{
    REGS();
    switch (pc) {
    case 0x8049618u: goto L_8049618;
    case 0x804961Cu: goto L_804961C;
    case 0x8049626u: goto L_8049626;
    case 0x804962Au: goto L_804962A;
    case 0x8049630u: goto L_8049630;
    case 0x8049636u: goto L_8049636;
    default: goto bad;
    }
L_8049618: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) { pc = 0x804963Cu; goto out; }
L_804961C: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0x4Au; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A626u;
cyc -= 2; { u32 t = r14 + 3030; r14 = 0x8049627u; pc = t & ~1u; goto out; }
L_8049626: cyc -= 2; r0 = 0x4081u;
cyc -= 2; r1 = 0x4Au; NZ(r1);
L_804962A: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFF630u;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x8049631u; pc = t & ~1u; goto out; }
L_8049630: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A2636u;
cyc -= 2; { u32 t = r14 + 1098; r14 = 0x8049637u; pc = t & ~1u; goto out; }
L_8049636: cyc -= 2; { pc = 0x804965Au; goto out; }
    pc = 0x8049638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2753(void)
{
    REGS();
    switch (pc) {
    case 0x804963Cu: goto L_804963C;
    case 0x804964Au: goto L_804964A;
    case 0x8049654u: goto L_8049654;
    case 0x804965Au: goto L_804965A;
    default: goto bad;
    }
L_804963C: cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (!fz) goto L_804965A;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A64Au;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x804964Bu; pc = t & ~1u; goto out; }
L_804964A: cyc -= 2; r0 = 0x4081u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFF654u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x8049655u; pc = t & ~1u; goto out; }
L_8049654: cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A265Au;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x804965Bu; pc = t & ~1u; goto out; }
L_804965A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804965Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2754(void)
{
    REGS();
    switch (pc) {
    case 0x8049660u: goto L_8049660;
    case 0x8049686u: goto L_8049686;
    default: goto bad;
    }
L_8049660: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Cu);
cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x806F686u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8049687u; pc = t & ~1u; goto out; }
L_8049686: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80496A8;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80496A8;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_80496A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80496AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2755(void)
{
    REGS();
    switch (pc) {
    case 0x80496B4u: goto L_80496B4;
    case 0x80496BEu: goto L_80496BE;
    case 0x80496C6u: goto L_80496C6;
    case 0x80496DAu: goto L_80496DA;
    case 0x80496ECu: goto L_80496EC;
    default: goto bad;
    }
L_80496B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x80486BEu;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x80496BFu; pc = t & ~1u; goto out; }
L_80496BE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80476C6u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80496C7u; pc = t & ~1u; goto out; }
L_80496C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r6 = ldrsh(r5 + r2);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E6DAu;
cyc -= 2; { u32 t = r14 + 2450; r14 = 0x80496DBu; pc = t & ~1u; goto out; }
L_80496DA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049706;
cyc -= 2; r14 = 0x80796ECu;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x80496EDu; pc = t & ~1u; goto out; }
L_80496EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049706;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; SUBS(r1, r1, r6);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
L_8049706: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049708u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2756(void)
{
    REGS();
    switch (pc) {
    case 0x804970Cu: goto L_804970C;
    case 0x8049724u: goto L_8049724;
    case 0x8049748u: goto L_8049748;
    case 0x804976Eu: goto L_804976E;
    default: goto bad;
    }
L_804970C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804979E;
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804979E;
cyc -= 2; r14 = 0x8079724u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8049725u; pc = t & ~1u; goto out; }
L_8049724: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804979E;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804979E;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x24u; NZ(r3);
cyc -= 2; r14 = 0x806E748u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8049749u; pc = t & ~1u; goto out; }
L_8049748: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804979A;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_804979A;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x800376Eu;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x804976Fu; pc = t & ~1u; goto out; }
L_804976E: cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 22) & 1; r2 = v << 10; NZ(r2); }
cyc -= 2; r1 = ldr32(r4 + 44);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w32(r5 + 44, r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r5 + 48, r0);
L_804979A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
L_804979E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80497A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2757(void)
{
    REGS();
    switch (pc) {
    case 0x80497A8u: goto L_80497A8;
    case 0x80497BAu: goto L_80497BA;
    default: goto bad;
    }
L_80497A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80497C6;
cyc -= 2; r14 = 0x80007BAu;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80497BBu; pc = t & ~1u; goto out; }
L_80497BA: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80497C6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80497C8;
L_80497C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80497C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80497CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2758(void)
{
    REGS();
    switch (pc) {
    case 0x80497CCu: goto L_80497CC;
    case 0x80497ECu: goto L_80497EC;
    case 0x80497F6u: goto L_80497F6;
    case 0x8049834u: goto L_8049834;
    default: goto bad;
    }
L_80497CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049834;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A17ECu;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x80497EDu; pc = t & ~1u; goto out; }
L_80497EC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8049834;
cyc -= 2; r14 = 0x80007F6u;
cyc -= 2; { u32 t = r14 + 1698; r14 = 0x80497F7u; pc = t & ~1u; goto out; }
L_80497F6: cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0xFFE8u;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; r5 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 50, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016834u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x8049835u; pc = t & ~1u; goto out; }
L_8049834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2759(void)
{
    REGS();
    switch (pc) {
    case 0x804983Cu: goto L_804983C;
    case 0x8049844u: goto L_8049844;
    case 0x8049858u: goto L_8049858;
    case 0x804986Au: goto L_804986A;
    default: goto bad;
    }
L_804983C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8048844u;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x8049845u; pc = t & ~1u; goto out; }
L_8049844: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r6 = ldrsh(r4 + r2);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E858u;
cyc -= 2; { u32 t = r14 + 2068; r14 = 0x8049859u; pc = t & ~1u; goto out; }
L_8049858: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049884;
cyc -= 2; r14 = 0x807986Au;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x804986Bu; pc = t & ~1u; goto out; }
L_804986A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049884;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; SUBS(r1, r1, r6);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
L_8049884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2760(void)
{
    REGS();
    switch (pc) {
    case 0x804988Cu: goto L_804988C;
    case 0x80498A6u: goto L_80498A6;
    case 0x80498B8u: goto L_80498B8;
    case 0x80498C4u: goto L_80498C4;
    case 0x80498D2u: goto L_80498D2;
    case 0x80498D6u: goto L_80498D6;
    case 0x80498E0u: goto L_80498E0;
    case 0x80498E4u: goto L_80498E4;
    case 0x80498E8u: goto L_80498E8;
    case 0x80498F2u: goto L_80498F2;
    case 0x80498F8u: goto L_80498F8;
    case 0x8049904u: goto L_8049904;
    default: goto bad;
    }
L_804988C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80498CC;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80D210Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80028A6u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80498A7u; pc = t & ~1u; goto out; }
L_80498A6: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_80498B8;
cyc -= 2; r14 = 0x805D8B8u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x80498B9u; pc = t & ~1u; goto out; }
L_80498B8: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_80498CC;
cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x807B8C4u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x80498C5u; pc = t & ~1u; goto out; }
L_80498C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80498CC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_80498CC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80498D2u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x80498D3u; pc = t & ~1u; goto out; }
L_80498D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804993Cu; goto out; }
L_80498D6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x8049932u; goto out; }
L_80498E0: cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fz || fn != fv) { pc = 0x804990Cu; goto out; }
L_80498E4: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) { pc = 0x8049932u; goto out; }
L_80498E8: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A18F2u;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x80498F3u; pc = t & ~1u; goto out; }
L_80498F2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8049932u; goto out; }
L_80498F8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E904u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x8049905u; pc = t & ~1u; goto out; }
L_8049904: cyc -= 2; { pc = 0x8049932u; goto out; }
    pc = 0x8049906u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2761(void)
{
    REGS();
    switch (pc) {
    case 0x804990Cu: goto L_804990C;
    case 0x804991Au: goto L_804991A;
    case 0x8049928u: goto L_8049928;
    case 0x8049932u: goto L_8049932;
    case 0x8049938u: goto L_8049938;
    case 0x804993Cu: goto L_804993C;
    default: goto bad;
    }
L_804990C: cyc -= 2; r0 = 0x80D21DCu;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80A191Au;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x804991Bu; pc = t & ~1u; goto out; }
L_804991A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8049932;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E928u;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8049929u; pc = t & ~1u; goto out; }
L_8049928: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFFE0u;
cyc -= 2; w16(r4 + 54, r0);
L_8049932: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8049938u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8049939u; pc = t & ~1u; goto out; }
L_8049938: cyc -= 2; r14 = 0x805D93Cu;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x804993Du; pc = t & ~1u; goto out; }
L_804993C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804993Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2762(void)
{
    REGS();
    switch (pc) {
    case 0x8049948u: goto L_8049948;
    case 0x8049954u: goto L_8049954;
    case 0x8049978u: goto L_8049978;
    case 0x8049998u: goto L_8049998;
    case 0x80499B6u: goto L_80499B6;
    case 0x80499BAu: goto L_80499BA;
    default: goto bad;
    }
L_8049948: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80499C4u; goto out; }
L_8049954: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r5 = 0x6u; NZ(r5);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_804996E;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_804996E: cyc -= 2; ADDS(r1, r1, 0x28u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80499C4u; goto out; }
L_8049978: cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r3 + r6);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = (u32)((s32)v >> 31); NZ(r2); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r1, r1, 0x28u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (fc && !fz) { pc = 0x80499C4u; goto out; }
L_8049998: cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80499A2;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80499BA;
L_80499A2: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_80499AA;
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) goto L_80499BA;
L_80499AA: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80499B2;
cyc -= 2; CMP(r5, 0x6u);
cyc -= 2; if (fz) goto L_80499BA;
L_80499B2: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80499C4u; goto out; }
L_80499B6: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80499C4u; goto out; }
L_80499BA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80499C6u; goto out; }
    pc = 0x80499BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2763(void)
{
    REGS();
    switch (pc) {
    case 0x80499C4u: goto L_80499C4;
    case 0x80499C6u: goto L_80499C6;
    case 0x80499C8u: goto L_80499C8;
    case 0x80499DAu: goto L_80499DA;
    case 0x80499E0u: goto L_80499E0;
    default: goto bad;
    }
L_80499C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80499C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80499C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x80D21E8u;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80499E8u; goto out; }
L_80499DA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80009E0u;
cyc -= 2; { u32 t = r14 + 1372; r14 = 0x80499E1u; pc = t & ~1u; goto out; }
L_80499E0: cyc -= 2; { pc = 0x80499ECu; goto out; }
    pc = 0x80499E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2764(void)
{
    REGS();
    switch (pc) {
    case 0x80499E8u: goto L_80499E8;
    case 0x80499ECu: goto L_80499EC;
    default: goto bad;
    }
L_80499E8: cyc -= 2; r14 = 0x805D9ECu;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x80499EDu; pc = t & ~1u; goto out; }
L_80499EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80499EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2765(void)
{
    REGS();
    switch (pc) {
    case 0x80499F0u: goto L_80499F0;
    case 0x8049A00u: goto L_8049A00;
    default: goto bad;
    }
L_80499F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 = 0x2024050u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801CA00u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8049A01u; pc = t & ~1u; goto out; }
L_8049A00: cyc -= 2; r0 = 0x20354B0u;
cyc -= 2; w32(r0 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2766(void)
{
    REGS();
    switch (pc) {
    case 0x8049A10u: goto L_8049A10;
    default: goto bad;
    }
L_8049A10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049A30;
cyc -= 2; r0 = 0x20354B0u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 4, r0);
L_8049A30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049A32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2767(void)
{
    REGS();
    switch (pc) {
    case 0x8049A38u: goto L_8049A38;
    default: goto bad;
    }
L_8049A38: cyc -= 2; r1 = 0x20354B0u;
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r1 = lsr_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8049A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2768(void)
{
    REGS();
    switch (pc) {
    case 0x8049A4Cu: goto L_8049A4C;
    case 0x8049A5Au: goto L_8049A5A;
    case 0x8049A6Cu: goto L_8049A6C;
    case 0x8049A72u: goto L_8049A72;
    default: goto bad;
    }
L_8049A4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x20354B0u;
cyc -= 2; r0 = 0x2024050u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r4 = 0xFFFFu;
L_8049A5A: cyc -= 2; r3 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r2 = ldr16(r6 + 4);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8049A84u; goto out; }
L_8049A6C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8049A72u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8049A73u; pc = t & ~1u; goto out; }
L_8049A72: cyc -= 2; { pc = 0x8049A98u; goto out; }
    pc = 0x8049A74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2769(void)
{
    REGS();
    switch (pc) {
    case 0x8049A84u: goto L_8049A84;
    case 0x8049A90u: goto L_8049A90;
    case 0x8049A94u: goto L_8049A94;
    case 0x8049A98u: goto L_8049A98;
    default: goto bad;
    }
L_8049A84: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w32(r5 + 0, r1);
cyc -= 2; r0 = 0x2024090u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x8049A5Au; goto out; }
L_8049A90: cyc -= 2; r14 = 0x8049A94u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8049A95u; pc = t & ~1u; goto out; }
L_8049A94: cyc -= 2; r1 = 0x20354B0u;
cyc -= 2; w32(r1 + 0, r0);
L_8049A98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2770(void)
{
    REGS();
    switch (pc) {
    case 0x8049AA4u: goto L_8049AA4;
    case 0x8049AB2u: goto L_8049AB2;
    case 0x8049AC2u: goto L_8049AC2;
    case 0x8049AD8u: goto L_8049AD8;
    default: goto bad;
    }
L_8049AA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2024050u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x40u);
L_8049AB2: cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r5 = ldr16(r4 + 2);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fc || fz) goto L_8049ABC;
cyc -= 2; ADDS(r4, r1, 0x0u);
L_8049ABC: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8049AB2u; goto out; } goto L_8049AB2; }
L_8049AC2: cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; w32(r4 + 4, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049AD8u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8049AD9u; pc = t & ~1u; goto out; }
L_8049AD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049ADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2771(void)
{
    REGS();
    switch (pc) {
    case 0x8049AE8u: goto L_8049AE8;
    case 0x8049AF2u: goto L_8049AF2;
    case 0x8049B04u: goto L_8049B04;
    default: goto bad;
    }
L_8049AE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2024050u;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x40u);
L_8049AF2: cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r4 = ldr16(r2 + 2);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fc) goto L_8049AFE;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 2, r0);
L_8049AFE: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8049AF2u; goto out; } goto L_8049AF2; }
L_8049B04: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2772(void)
{
    REGS();
    switch (pc) {
    case 0x8049B10u: goto L_8049B10;
    case 0x8049B28u: goto L_8049B28;
    default: goto bad;
    }
L_8049B10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x20000B0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049B28;
cyc -= 2; r1 = 0x80D3314u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000B28u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8049B29u; pc = t & ~1u; goto out; }
L_8049B28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2773(void)
{
    REGS();
    switch (pc) {
    case 0x8049B34u: goto L_8049B34;
    case 0x8049B42u: goto L_8049B42;
    case 0x8049B4Cu: goto L_8049B4C;
    default: goto bad;
    }
L_8049B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049B64u; goto out; }
L_8049B42: cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r1 = 0x22189B75u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049B64u; goto out; }
L_8049B4C: cyc -= 2; r1 = 0x20000B0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x8049B66u; goto out; }
    pc = 0x8049B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2774(void)
{
    REGS();
    switch (pc) {
    case 0x8049B64u: goto L_8049B64;
    case 0x8049B66u: goto L_8049B66;
    case 0x8049B68u: goto L_8049B68;
    case 0x8049B76u: goto L_8049B76;
    case 0x8049B80u: goto L_8049B80;
    default: goto bad;
    }
L_8049B64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049B66: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049B98u; goto out; }
L_8049B76: cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r1 = 0x22189BF5u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049B98u; goto out; }
L_8049B80: cyc -= 2; r1 = 0x20000B0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x8049B9Au; goto out; }
    pc = 0x8049B88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2775(void)
{
    REGS();
    switch (pc) {
    case 0x8049B98u: goto L_8049B98;
    case 0x8049B9Au: goto L_8049B9A;
    case 0x8049B9Cu: goto L_8049B9C;
    case 0x8049BB4u: goto L_8049BB4;
    default: goto bad;
    }
L_8049B98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049B9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049B9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049BB4;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049BBCu; goto out; }
L_8049BB4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8049BC2u; goto out; }
    pc = 0x8049BB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2776(void)
{
    REGS();
    switch (pc) {
    case 0x8049BBCu: goto L_8049BBC;
    case 0x8049BC2u: goto L_8049BC2;
    default: goto bad;
    }
L_8049BBC: cyc -= 2; r1 = 0x20000B0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 0, r0);
L_8049BC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2777(void)
{
    REGS();
    switch (pc) {
    case 0x8049BCCu: goto L_8049BCC;
    case 0x8049BDAu: goto L_8049BDA;
    case 0x8049BE4u: goto L_8049BE4;
    default: goto bad;
    }
L_8049BCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049BFCu; goto out; }
L_8049BDA: cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r1 = 0x80190u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8049BFCu; goto out; }
L_8049BE4: cyc -= 2; r1 = 0x20000B0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = 0x8049BFEu; goto out; }
    pc = 0x8049BECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2778(void)
{
    REGS();
    switch (pc) {
    case 0x8049BFCu: goto L_8049BFC;
    case 0x8049BFEu: goto L_8049BFE;
    case 0x8049C00u: goto L_8049C00;
    case 0x8049C36u: goto L_8049C36;
    default: goto bad;
    }
L_8049BFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049BFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049C00: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; r1 = r12;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r1 + r4);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r1 + r5);
cyc -= 2; r14 = 0x8003C36u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8049C37u; pc = t & ~1u; goto out; }
L_8049C36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2779(void)
{
    REGS();
    switch (pc) {
    case 0x8049C38u: goto L_8049C38;
    default: goto bad;
    }
L_8049C38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049C7A;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r3 *= r5; NZ(r3); cyc -= 3;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn != fv) goto L_8049C7A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8049C7C;
L_8049C7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049C7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2780(void)
{
    REGS();
    switch (pc) {
    case 0x8049C80u: goto L_8049C80;
    case 0x8049C8Cu: goto L_8049C8C;
    case 0x8049C9Au: goto L_8049C9A;
    case 0x8049CA0u: goto L_8049CA0;
    case 0x8049CAAu: goto L_8049CAA;
    case 0x8049CB6u: goto L_8049CB6;
    default: goto bad;
    }
L_8049C80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r14 = 0x8048C8Cu;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x8049C8Du; pc = t & ~1u; goto out; }
L_8049C8C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8049C9C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8048C9Au;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x8049C9Bu; pc = t & ~1u; goto out; }
L_8049C9A: cyc -= 2; goto L_8049C9E;
L_8049C9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049C9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049CA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8048CAAu;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8049CABu; pc = t & ~1u; goto out; }
L_8049CAA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8049CB8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CB6u;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x8049CB7u; pc = t & ~1u; goto out; }
L_8049CB6: cyc -= 2; goto L_8049CBA;
L_8049CB8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049CBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2781(void)
{
    REGS();
    switch (pc) {
    case 0x8049CBCu: goto L_8049CBC;
    default: goto bad;
    }
L_8049CBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8049CF2;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8049CF2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8049CF4;
L_8049CF2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049CF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2782(void)
{
    REGS();
    switch (pc) {
    case 0x8049CF8u: goto L_8049CF8;
    case 0x8049D02u: goto L_8049D02;
    default: goto bad;
    }
L_8049CF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8048D02u;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x8049D03u; pc = t & ~1u; goto out; }
L_8049D02: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8049D3C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8049D3C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Fu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8049D3C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8049D3E;
L_8049D3C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2783(void)
{
    REGS();
    switch (pc) {
    case 0x8049D40u: goto L_8049D40;
    case 0x8049D4Cu: goto L_8049D4C;
    case 0x8049D5Au: goto L_8049D5A;
    case 0x8049D60u: goto L_8049D60;
    case 0x8049E0Eu: goto L_8049E0E;
    case 0x8049E32u: goto L_8049E32;
    case 0x8049E48u: goto L_8049E48;
    case 0x8049E5Cu: goto L_8049E5C;
    case 0x8049E72u: goto L_8049E72;
    default: goto bad;
    }
L_8049D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r14 = 0x8048D4Cu;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8049D4Du; pc = t & ~1u; goto out; }
L_8049D4C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8049D5C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8049D5Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8049D5Bu; pc = t & ~1u; goto out; }
L_8049D5A: cyc -= 2; goto L_8049D5E;
L_8049D5C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049D5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049D60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r10 = r1;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = r10;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049E76;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = r8_;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = ldr32(r0 + 72);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r7 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r4 = ldr32(r7 + 72);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; SUBS(r6, r1, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; ADDS(r0, r6, r3);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8049DB2;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8049DB2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r0, r6, r2);
cyc -= 2; CMP(r9, r0);
cyc -= 2; if (!fc) goto L_8049DC0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r5 |= r0; NZ(r5);
L_8049DC0: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r12 = r1;
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; ADDS(r0, r4, r3);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_8049DF0;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r5 |= r0; NZ(r5);
L_8049DF0: cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; CMP(r9, r0);
cyc -= 2; if (!fc) goto L_8049DFA;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r5 |= r0; NZ(r5);
L_8049DFA: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8049E76;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_8049E76;
cyc -= 2; r1 = r10;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807FE0Eu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8049E0Fu; pc = t & ~1u; goto out; }
L_8049E0E: cyc -= 2; r9 = r0;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) goto L_8049E16;
cyc -= 2; SUBS(r6, 0u, r6);
L_8049E16: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_8049E1C;
cyc -= 2; SUBS(r4, 0u, r4);
L_8049E1C: cyc -= 2; CMP(r6, r4);
cyc -= 2; if (fn == fv) goto L_8049E4A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049E36;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x8049E32u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8049E33u; pc = t & ~1u; goto out; }
L_8049E32: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8049E78;
L_8049E36: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8049E76;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x8049E48u;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x8049E49u; pc = t & ~1u; goto out; }
L_8049E48: cyc -= 2; goto L_8049E72;
L_8049E4A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8049E60;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x8049E5Cu;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x8049E5Du; pc = t & ~1u; goto out; }
L_8049E5C: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8049E78;
L_8049E60: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8049E76;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = r9;
cyc -= 2; r14 = 0x8049E72u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x8049E73u; pc = t & ~1u; goto out; }
L_8049E72: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8049E78;
L_8049E76: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049E78: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049E84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_2784(void)
{
    REGS();
    switch (pc) {
    case 0x8049E84u: goto L_8049E84;
    case 0x8049EA2u: goto L_8049EA2;
    case 0x8049F02u: goto L_8049F02;
    case 0x8049F08u: goto L_8049F08;
    case 0x8049F54u: goto L_8049F54;
    case 0x8049F58u: goto L_8049F58;
    default: goto bad;
    }
L_8049E84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r9 = r1;
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r1 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8049F64u; goto out; }
L_8049EA2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r2, r0, 0x4u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r10 = r0;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r7 = 0x5u; NZ(r7);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_8049EBA;
cyc -= 2; r7 = 0xAu; NZ(r7);
L_8049EBA: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r8_ = r3;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r2, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; r12 = r3;
cyc -= 2; r2 = r12;
cyc -= 2; SUBS(r2, r2, 0xAu);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r9;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r2 + r3);
cyc -= 2; r3 = r12;
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x8049F02u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x8049F03u; pc = t & ~1u; goto out; }
L_8049F02: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8049F08;
cyc -= 2; { pc = 0x804A024u; goto out; }
L_8049F08: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r2, r0, 0x4u);
cyc -= 2; r3 = r10;
cyc -= 2; r7 ^= r3; NZ(r7);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; SUBS(r1, r2, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r4 = r8_;
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; SUBS(r2, r2, 0xAu);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r9;
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r2 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x8049F54u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x8049F55u; pc = t & ~1u; goto out; }
L_8049F54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x804A024u; goto out; }
L_8049F58: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x804A026u; goto out; }
    pc = 0x8049F5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

