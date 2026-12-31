#include "rec.h"

void eu_rec_8314(void)
{
    REGS();
    switch (pc) {
    case 0x8099FCCu: goto L_8099FCC;
    case 0x8099FE0u: goto L_8099FE0;
    case 0x8099FE4u: goto L_8099FE4;
    case 0x8099FE8u: goto L_8099FE8;
    default: goto bad;
    }
L_8099FCC: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AFE0u;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x8099FE1u; pc = t & ~1u; goto out; }
L_8099FE0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8099FE6;
L_8099FE4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8099FE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8099FE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) goto L_809A000;
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_809A000;
cyc -= 2; CMP(r1, 0xF0u);
cyc -= 2; if (fc && !fz) goto L_809A000;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_809A002;
L_809A000: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A002: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8315(void)
{
    REGS();
    switch (pc) {
    case 0x809A004u: goto L_809A004;
    case 0x809A014u: goto L_809A014;
    default: goto bad;
    }
L_809A004: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81233C8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000014u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809A015u; pc = t & ~1u; goto out; }
L_809A014: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8316(void)
{
    REGS();
    switch (pc) {
    case 0x809A01Cu: goto L_809A01C;
    case 0x809A06Cu: goto L_809A06C;
    case 0x809A072u: goto L_809A072;
    case 0x809A07Au: goto L_809A07A;
    case 0x809A080u: goto L_809A080;
    default: goto bad;
    }
L_809A01C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; w16(r5 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E06Cu;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x809A06Du; pc = t & ~1u; goto out; }
L_809A06C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016072u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x809A073u; pc = t & ~1u; goto out; }
L_809A072: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800407Au;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x809A07Bu; pc = t & ~1u; goto out; }
L_809A07A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A080u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x809A081u; pc = t & ~1u; goto out; }
L_809A080: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8317(void)
{
    REGS();
    switch (pc) {
    case 0x809A084u: goto L_809A084;
    case 0x809A08Cu: goto L_809A08C;
    case 0x809A092u: goto L_809A092;
    case 0x809A0C6u: goto L_809A0C6;
    case 0x809A0D0u: goto L_809A0D0;
    default: goto bad;
    }
L_809A084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800408Cu;
cyc -= 2; { u32 t = r14 + 708; r14 = 0x809A08Du; pc = t & ~1u; goto out; }
L_809A08C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A092u;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x809A093u; pc = t & ~1u; goto out; }
L_809A092: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809A0A0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_809A0D0;
L_809A0A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A0D0;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_809A0C8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80040C6u;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x809A0C7u; pc = t & ~1u; goto out; }
L_809A0C6: cyc -= 2; goto L_809A0D0;
L_809A0C8: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040D0u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x809A0D1u; pc = t & ~1u; goto out; }
L_809A0D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8318(void)
{
    REGS();
    switch (pc) {
    case 0x809A0D4u: goto L_809A0D4;
    case 0x809A0DCu: goto L_809A0DC;
    case 0x809A0E2u: goto L_809A0E2;
    case 0x809A0F4u: goto L_809A0F4;
    case 0x809A100u: goto L_809A100;
    default: goto bad;
    }
L_809A0D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040DCu;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x809A0DDu; pc = t & ~1u; goto out; }
L_809A0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A0E2u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x809A0E3u; pc = t & ~1u; goto out; }
L_809A0E2: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_809A0EC;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_809A100;
L_809A0EC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x809A10Cu; goto out; }
L_809A0F4: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809A130u; goto out; }
L_809A100: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { pc = 0x809A130u; goto out; }
    pc = 0x809A108u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8319(void)
{
    REGS();
    switch (pc) {
    case 0x809A10Cu: goto L_809A10C;
    case 0x809A128u: goto L_809A128;
    case 0x809A130u: goto L_809A130;
    default: goto bad;
    }
L_809A10C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A130;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8004128u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x809A129u; pc = t & ~1u; goto out; }
L_809A128: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r14 = 0x805D130u;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x809A131u; pc = t & ~1u; goto out; }
L_809A130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8320(void)
{
    REGS();
    switch (pc) {
    case 0x809A134u: goto L_809A134;
    case 0x809A162u: goto L_809A162;
    case 0x809A170u: goto L_809A170;
    case 0x809A186u: goto L_809A186;
    case 0x809A18Cu: goto L_809A18C;
    case 0x809A192u: goto L_809A192;
    case 0x809A1B8u: goto L_809A1B8;
    case 0x809A1C4u: goto L_809A1C4;
    case 0x809A1CEu: goto L_809A1CE;
    case 0x809A1DEu: goto L_809A1DE;
    default: goto bad;
    }
L_809A134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_809A164;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) goto L_809A150;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_809A172;
cyc -= 2; goto L_809A18C;
L_809A150: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_809A18C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A192;
cyc -= 2; r14 = 0x805E162u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x809A163u; pc = t & ~1u; goto out; }
L_809A162: cyc -= 2; goto L_809A192;
L_809A164: cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A170u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x809A171u; pc = t & ~1u; goto out; }
L_809A170: cyc -= 2; goto L_809A192;
L_809A172: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x8078186u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x809A187u; pc = t & ~1u; goto out; }
L_809A186: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r14 = 0x807C18Cu;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x809A18Du; pc = t & ~1u; goto out; }
L_809A18C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004192u;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x809A193u; pc = t & ~1u; goto out; }
L_809A192: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A1BA;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E1B8u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x809A1B9u; pc = t & ~1u; goto out; }
L_809A1B8: cyc -= 2; goto L_809A1DE;
L_809A1BA: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x809A1C4u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x809A1C5u; pc = t & ~1u; goto out; }
L_809A1C4: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x809A1CEu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x809A1CFu; pc = t & ~1u; goto out; }
L_809A1CE: cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809A1DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x809A1DEu;
cyc -= 2; { u32 t = r14 + 334; r14 = 0x809A1DFu; pc = t & ~1u; goto out; }
L_809A1DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8321(void)
{
    REGS();
    switch (pc) {
    case 0x809A1E8u: goto L_809A1E8;
    case 0x809A226u: goto L_809A226;
    case 0x809A230u: goto L_809A230;
    case 0x809A244u: goto L_809A244;
    case 0x809A24Cu: goto L_809A24C;
    case 0x809A254u: goto L_809A254;
    default: goto bad;
    }
L_809A1E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; SUBS(r3, r3, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r0 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 |= r1; NZ(r3);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x82u);
cyc -= 2; r6 = 0x81233D8u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r9 = r1;
L_809A226: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x40u);
L_809A230: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A244;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r5, r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF244u;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x809A245u; pc = t & ~1u; goto out; }
L_809A244: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A230u; goto out; } goto L_809A230; }
L_809A24C: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A226u; goto out; } goto L_809A226; }
L_809A254: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A25Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8322(void)
{
    REGS();
    switch (pc) {
    case 0x809A264u: goto L_809A264;
    case 0x809A270u: goto L_809A270;
    case 0x809A278u: goto L_809A278;
    case 0x809A280u: goto L_809A280;
    case 0x809A286u: goto L_809A286;
    case 0x809A28Eu: goto L_809A28E;
    case 0x809A290u: goto L_809A290;
    case 0x809A2A2u: goto L_809A2A2;
    case 0x809A2ACu: goto L_809A2AC;
    case 0x809A2B6u: goto L_809A2B6;
    case 0x809A2C0u: goto L_809A2C0;
    case 0x809A2D2u: goto L_809A2D2;
    case 0x809A2D8u: goto L_809A2D8;
    default: goto bad;
    }
L_809A264: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x82u);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A270: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r7, r0, 0x1u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x40u);
L_809A278: cyc -= 2; ADDS(r0, r5, r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B280u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x809A281u; pc = t & ~1u; goto out; }
L_809A280: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A278u; goto out; } goto L_809A278; }
L_809A286: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A270u; goto out; } goto L_809A270; }
L_809A28E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A290: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809A2E0u; goto out; }
L_809A2A2: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805E2ACu;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x809A2ADu; pc = t & ~1u; goto out; }
L_809A2AC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x78u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x809A2ECu; goto out; }
L_809A2B6: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; ADDS(r6, r0, 0x0u);
L_809A2C0: cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fz) goto L_809A2CA;
cyc -= 2; w32(r5 + 84, r4);
L_809A2CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805E2D2u;
cyc -= 2; { u32 t = r14 + 794; r14 = 0x809A2D3u; pc = t & ~1u; goto out; }
L_809A2D2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x809A2C0u; goto out; } goto L_809A2C0; }
L_809A2D8: cyc -= 2; { pc = 0x809A2ECu; goto out; }
    pc = 0x809A2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8323(void)
{
    REGS();
    switch (pc) {
    case 0x809A2E0u: goto L_809A2E0;
    case 0x809A2E8u: goto L_809A2E8;
    case 0x809A2ECu: goto L_809A2EC;
    case 0x809A2FAu: goto L_809A2FA;
    case 0x809A30Cu: goto L_809A30C;
    case 0x809A31Eu: goto L_809A31E;
    default: goto bad;
    }
L_809A2E0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x809A2E8u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x809A2E9u; pc = t & ~1u; goto out; }
L_809A2E8: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x78u);
L_809A2EC: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r14 = 0x80032FAu;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x809A2FBu; pc = t & ~1u; goto out; }
L_809A2FA: cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A31E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x809A30Cu;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x809A30Du; pc = t & ~1u; goto out; }
L_809A30C: cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809A31E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x809A31Eu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x809A31Fu; pc = t & ~1u; goto out; }
L_809A31E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8324(void)
{
    REGS();
    switch (pc) {
    case 0x809A32Cu: goto L_809A32C;
    default: goto bad;
    }
L_809A32C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_809A342;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_809A34C;
L_809A342: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; goto L_809A356;
L_809A34C: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
L_809A356: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; r3 = 0xADu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_809A374;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
L_809A374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8325(void)
{
    REGS();
    switch (pc) {
    case 0x809A37Cu: goto L_809A37C;
    case 0x809A38Cu: goto L_809A38C;
    default: goto bad;
    }
L_809A37C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123470u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800038Cu;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x809A38Du; pc = t & ~1u; goto out; }
L_809A38C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8326(void)
{
    REGS();
    switch (pc) {
    case 0x809A394u: goto L_809A394;
    case 0x809A39Eu: goto L_809A39E;
    case 0x809A3A8u: goto L_809A3A8;
    case 0x809A3AEu: goto L_809A3AE;
    case 0x809A3B2u: goto L_809A3B2;
    case 0x809A3BAu: goto L_809A3BA;
    case 0x809A3C0u: goto L_809A3C0;
    case 0x809A3C8u: goto L_809A3C8;
    case 0x809A3D6u: goto L_809A3D6;
    case 0x809A3E2u: goto L_809A3E2;
    case 0x809A3F6u: goto L_809A3F6;
    default: goto bad;
    }
L_809A394: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; r14 = 0x807C39Eu;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x809A39Fu; pc = t & ~1u; goto out; }
L_809A39E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A3B2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809A3A8u;
cyc -= 2; { u32 t = r14 + 592; r14 = 0x809A3A9u; pc = t & ~1u; goto out; }
L_809A3A8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809A3AEu;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x809A3AFu; pc = t & ~1u; goto out; }
L_809A3AE: cyc -= 2; r14 = 0x805D3B2u;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x809A3B3u; pc = t & ~1u; goto out; }
L_809A3B2: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804A3BAu;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x809A3BBu; pc = t & ~1u; goto out; }
L_809A3BA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x809A42Cu; goto out; }
L_809A3C0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F3C8u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x809A3C9u; pc = t & ~1u; goto out; }
L_809A3C8: cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x809A400u; goto out; }
L_809A3D6: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A3E2;
cyc -= 2; r14 = 0x805D3E2u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x809A3E3u; pc = t & ~1u; goto out; }
L_809A3E2: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r5);
cyc -= 2; r14 = 0x807F3F6u;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x809A3F7u; pc = t & ~1u; goto out; }
L_809A3F6: cyc -= 2; { pc = 0x809A42Cu; goto out; }
    pc = 0x809A3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8327(void)
{
    REGS();
    switch (pc) {
    case 0x809A400u: goto L_809A400;
    case 0x809A426u: goto L_809A426;
    case 0x809A42Cu: goto L_809A42C;
    default: goto bad;
    }
L_809A400: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 30, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x8012E54u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D426u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x809A427u; pc = t & ~1u; goto out; }
L_809A426: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_809A42C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A42Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8328(void)
{
    REGS();
    switch (pc) {
    case 0x809A434u: goto L_809A434;
    case 0x809A43Cu: goto L_809A43C;
    default: goto bad;
    }
L_809A434: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D43Cu;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x809A43Du; pc = t & ~1u; goto out; }
L_809A43C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8329(void)
{
    REGS();
    switch (pc) {
    case 0x809A440u: goto L_809A440;
    default: goto bad;
    }
L_809A440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A45E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; w32(r1 + 48, r0);
L_809A45E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8330(void)
{
    REGS();
    switch (pc) {
    case 0x809A464u: goto L_809A464;
    case 0x809A484u: goto L_809A484;
    default: goto bad;
    }
L_809A464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A482;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r1 + 84);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
L_809A482: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A484: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_809A4C6;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809A4C6;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; SUBS(r0, r0, 0x15u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_809A4C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A4C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8331(void)
{
    REGS();
    switch (pc) {
    case 0x809A4CCu: goto L_809A4CC;
    default: goto bad;
    }
L_809A4CC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_809A52A;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x3000F50u;
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fc || fz) goto L_809A52A;
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x13u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809A52A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A52Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8332(void)
{
    REGS();
    switch (pc) {
    case 0x809A530u: goto L_809A530;
    case 0x809A554u: goto L_809A554;
    default: goto bad;
    }
L_809A530: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A554;
cyc -= 2; r1 = ldr32(r2 + 84);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0xF1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805D554u;
cyc -= 2; { u32 t = r14 + 3312; r14 = 0x809A555u; pc = t & ~1u; goto out; }
L_809A554: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8333(void)
{
    REGS();
    switch (pc) {
    case 0x809A55Cu: goto L_809A55C;
    default: goto bad;
    }
L_809A55C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 84);
cyc -= 2; r0 = rd8(r0 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809A574;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_809A574: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8334(void)
{
    REGS();
    switch (pc) {
    case 0x809A578u: goto L_809A578;
    case 0x809A5A0u: goto L_809A5A0;
    case 0x809A5A6u: goto L_809A5A6;
    case 0x809A5ACu: goto L_809A5AC;
    case 0x809A5C8u: goto L_809A5C8;
    case 0x809A5E8u: goto L_809A5E8;
    default: goto bad;
    }
L_809A578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809A5AE;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809A5CA;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A5E8;
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A25A0u;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x809A5A1u; pc = t & ~1u; goto out; }
L_809A5A0: cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; r14 = 0x807C5A6u;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x809A5A7u; pc = t & ~1u; goto out; }
L_809A5A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A5ACu;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x809A5ADu; pc = t & ~1u; goto out; }
L_809A5AC: cyc -= 2; goto L_809A5E8;
L_809A5AE: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A5E8;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A5C8u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x809A5C9u; pc = t & ~1u; goto out; }
L_809A5C8: cyc -= 2; goto L_809A5E8;
L_809A5CA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A5E8;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x805D5E8u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x809A5E9u; pc = t & ~1u; goto out; }
L_809A5E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A5EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8335(void)
{
    REGS();
    switch (pc) {
    case 0x809A5F8u: goto L_809A5F8;
    case 0x809A602u: goto L_809A602;
    case 0x809A606u: goto L_809A606;
    case 0x809A60Cu: goto L_809A60C;
    case 0x809A616u: goto L_809A616;
    case 0x809A61Au: goto L_809A61A;
    case 0x809A61Cu: goto L_809A61C;
    case 0x809A628u: goto L_809A628;
    default: goto bad;
    }
L_809A5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804A602u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x809A603u; pc = t & ~1u; goto out; }
L_809A602: cyc -= 2; r14 = 0x804A606u;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x809A607u; pc = t & ~1u; goto out; }
L_809A606: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807B60Cu;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x809A60Du; pc = t & ~1u; goto out; }
L_809A60C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809A61A;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x804A616u;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x809A617u; pc = t & ~1u; goto out; }
L_809A616: cyc -= 2; r14 = 0x804A61Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x809A61Bu; pc = t & ~1u; goto out; }
L_809A61A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A61C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1628u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x809A629u; pc = t & ~1u; goto out; }
L_809A628: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809A63C;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0xB8u);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r2 + 50, r0);
L_809A63C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8336(void)
{
    REGS();
    switch (pc) {
    case 0x809A644u: goto L_809A644;
    case 0x809A654u: goto L_809A654;
    default: goto bad;
    }
L_809A644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123494u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000654u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x809A655u; pc = t & ~1u; goto out; }
L_809A654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8337(void)
{
    REGS();
    switch (pc) {
    case 0x809A65Cu: goto L_809A65C;
    case 0x809A692u: goto L_809A692;
    case 0x809A698u: goto L_809A698;
    case 0x809A69Cu: goto L_809A69C;
    case 0x809A6A0u: goto L_809A6A0;
    default: goto bad;
    }
L_809A65C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x80u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016692u;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x809A693u; pc = t & ~1u; goto out; }
L_809A692: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809A74Cu; goto out; }
L_809A698: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809A6A8u; goto out; }
L_809A69C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809A6AEu; goto out; }
L_809A6A0: cyc -= 2; { pc = 0x809A7D6u; goto out; }
    pc = 0x809A6A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8338(void)
{
    REGS();
    switch (pc) {
    case 0x809A6A8u: goto L_809A6A8;
    case 0x809A6ACu: goto L_809A6AC;
    case 0x809A6AEu: goto L_809A6AE;
    case 0x809A6D2u: goto L_809A6D2;
    case 0x809A6DCu: goto L_809A6DC;
    case 0x809A6E6u: goto L_809A6E6;
    case 0x809A6F2u: goto L_809A6F2;
    case 0x809A6FEu: goto L_809A6FE;
    case 0x809A70Au: goto L_809A70A;
    case 0x809A718u: goto L_809A718;
    case 0x809A724u: goto L_809A724;
    case 0x809A732u: goto L_809A732;
    case 0x809A73Eu: goto L_809A73E;
    default: goto bad;
    }
L_809A6A8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809A7A0u; goto out; }
L_809A6AC: cyc -= 2; { pc = 0x809A7D6u; goto out; }
L_809A6AE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r5 = ldr16(r5 + 0);
cyc -= 2; SUBS(r6, r5, 0x1u);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF6D2u;
cyc -= 2; { u32 t = r14 + 2772; r14 = 0x809A6D3u; pc = t & ~1u; goto out; }
L_809A6D2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF6DCu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x809A6DDu; pc = t & ~1u; goto out; }
L_809A6DC: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF6E6u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x809A6E7u; pc = t & ~1u; goto out; }
L_809A6E6: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF6F2u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x809A6F3u; pc = t & ~1u; goto out; }
L_809A6F2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF6FEu;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x809A6FFu; pc = t & ~1u; goto out; }
L_809A6FE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF70Au;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x809A70Bu; pc = t & ~1u; goto out; }
L_809A70A: cyc -= 2; ADDS(r4, r4, 0x1Bu);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF718u;
cyc -= 2; { u32 t = r14 + 2702; r14 = 0x809A719u; pc = t & ~1u; goto out; }
L_809A718: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF724u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x809A725u; pc = t & ~1u; goto out; }
L_809A724: cyc -= 2; SUBS(r4, r4, 0x17u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF732u;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x809A733u; pc = t & ~1u; goto out; }
L_809A732: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x81u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF73Eu;
cyc -= 2; { u32 t = r14 + 2664; r14 = 0x809A73Fu; pc = t & ~1u; goto out; }
L_809A73E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x809A794u; goto out; }
    pc = 0x809A746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8339(void)
{
    REGS();
    switch (pc) {
    case 0x809A74Cu: goto L_809A74C;
    case 0x809A75Cu: goto L_809A75C;
    case 0x809A768u: goto L_809A768;
    case 0x809A774u: goto L_809A774;
    case 0x809A77Au: goto L_809A77A;
    case 0x809A77Eu: goto L_809A77E;
    default: goto bad;
    }
L_809A74C: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r6 = ldr16(r5 + 0);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF75Cu;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x809A75Du; pc = t & ~1u; goto out; }
L_809A75C: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF768u;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x809A769u; pc = t & ~1u; goto out; }
L_809A768: cyc -= 2; r0 = 0x4025u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF774u;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x809A775u; pc = t & ~1u; goto out; }
L_809A774: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r14 = 0x807B77Au;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x809A77Bu; pc = t & ~1u; goto out; }
L_809A77A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809A790u; goto out; }
L_809A77E: cyc -= 2; r0 = 0x402Fu;
cyc -= 2; { pc = 0x809A792u; goto out; }
    pc = 0x809A782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8340(void)
{
    REGS();
    switch (pc) {
    case 0x809A790u: goto L_809A790;
    case 0x809A792u: goto L_809A792;
    case 0x809A794u: goto L_809A794;
    case 0x809A79Au: goto L_809A79A;
    default: goto bad;
    }
L_809A790: cyc -= 2; r0 = 0x402Du;
L_809A792: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809A794: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF79Au;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x809A79Bu; pc = t & ~1u; goto out; }
L_809A79A: cyc -= 2; { pc = 0x809A7D6u; goto out; }
    pc = 0x809A79Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8341(void)
{
    REGS();
    switch (pc) {
    case 0x809A7A0u: goto L_809A7A0;
    case 0x809A7B6u: goto L_809A7B6;
    case 0x809A7C2u: goto L_809A7C2;
    case 0x809A7CCu: goto L_809A7CC;
    case 0x809A7D6u: goto L_809A7D6;
    default: goto bad;
    }
L_809A7A0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r5 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x41u);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF7B6u;
cyc -= 2; { u32 t = r14 + 2544; r14 = 0x809A7B7u; pc = t & ~1u; goto out; }
L_809A7B6: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF7C2u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x809A7C3u; pc = t & ~1u; goto out; }
L_809A7C2: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF7CCu;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x809A7CDu; pc = t & ~1u; goto out; }
L_809A7CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF7D6u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x809A7D7u; pc = t & ~1u; goto out; }
L_809A7D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A7D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8342(void)
{
    REGS();
    switch (pc) {
    case 0x809A7DCu: goto L_809A7DC;
    default: goto bad;
    }
L_809A7DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809A7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8343(void)
{
    REGS();
    switch (pc) {
    case 0x809A7E0u: goto L_809A7E0;
    case 0x809A7E6u: goto L_809A7E6;
    case 0x809A7E8u: goto L_809A7E8;
    default: goto bad;
    }
L_809A7E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x809A7E6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809A7E7u; pc = t & ~1u; goto out; }
L_809A7E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A7E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809A7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8344(void)
{
    REGS();
    switch (pc) {
    case 0x809A7ECu: goto L_809A7EC;
    case 0x809A7FCu: goto L_809A7FC;
    default: goto bad;
    }
L_809A7EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81234A0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007FCu;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x809A7FDu; pc = t & ~1u; goto out; }
L_809A7FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8345(void)
{
    REGS();
    switch (pc) {
    case 0x809A804u: goto L_809A804;
    case 0x809A83Au: goto L_809A83A;
    case 0x809A848u: goto L_809A848;
    default: goto bad;
    }
L_809A804: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809A854u; goto out; }
L_809A83A: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809A850u; goto out; }
L_809A848: cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; { pc = 0x809A8BCu; goto out; }
    pc = 0x809A84Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8346(void)
{
    REGS();
    switch (pc) {
    case 0x809A850u: goto L_809A850;
    case 0x809A854u: goto L_809A854;
    case 0x809A868u: goto L_809A868;
    case 0x809A872u: goto L_809A872;
    case 0x809A886u: goto L_809A886;
    case 0x809A898u: goto L_809A898;
    case 0x809A8AEu: goto L_809A8AE;
    case 0x809A8BCu: goto L_809A8BC;
    case 0x809A8C2u: goto L_809A8C2;
    default: goto bad;
    }
L_809A850: cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; goto L_809A8BC;
L_809A854: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016868u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x809A869u; pc = t & ~1u; goto out; }
L_809A868: cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1872u;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x809A873u; pc = t & ~1u; goto out; }
L_809A872: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809A8B6;
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B886u;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x809A887u; pc = t & ~1u; goto out; }
L_809A886: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A8A0;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x806E898u;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x809A899u; pc = t & ~1u; goto out; }
L_809A898: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; goto L_809A8B6;
L_809A8A0: cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E8AEu;
cyc -= 2; { u32 t = r14 + 3034; r14 = 0x809A8AFu; pc = t & ~1u; goto out; }
L_809A8AE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809A8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A8BCu;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x809A8BDu; pc = t & ~1u; goto out; }
L_809A8BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A8C2u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x809A8C3u; pc = t & ~1u; goto out; }
L_809A8C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A8C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8347(void)
{
    REGS();
    switch (pc) {
    case 0x809A8C4u: goto L_809A8C4;
    case 0x809A8D6u: goto L_809A8D6;
    case 0x809A8DCu: goto L_809A8DC;
    default: goto bad;
    }
L_809A8C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF8D6u;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x809A8D7u; pc = t & ~1u; goto out; }
L_809A8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A8DCu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x809A8DDu; pc = t & ~1u; goto out; }
L_809A8DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8348(void)
{
    REGS();
    switch (pc) {
    case 0x809A8E0u: goto L_809A8E0;
    case 0x809A8E8u: goto L_809A8E8;
    case 0x809A924u: goto L_809A924;
    case 0x809A92Au: goto L_809A92A;
    case 0x809A932u: goto L_809A932;
    default: goto bad;
    }
L_809A8E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E8E8u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x809A8E9u; pc = t & ~1u; goto out; }
L_809A8E8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809A932;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8077924u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x809A925u; pc = t & ~1u; goto out; }
L_809A924: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A92Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x809A92Bu; pc = t & ~1u; goto out; }
L_809A92A: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003932u;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x809A933u; pc = t & ~1u; goto out; }
L_809A932: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A934u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8349(void)
{
    REGS();
    switch (pc) {
    case 0x809A938u: goto L_809A938;
    case 0x809A93Eu: goto L_809A93E;
    case 0x809A940u: goto L_809A940;
    case 0x809A95Eu: goto L_809A95E;
    default: goto bad;
    }
L_809A938: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x809A93Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x809A93Fu; pc = t & ~1u; goto out; }
L_809A93E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A940: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r6, r0, 0x1u);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_809A95E;
cyc -= 2; { pc = 0x809AAB8u; goto out; }
L_809A95E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x809A96Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809A968u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8350(void)
{
    REGS();
    switch (pc) {
    case 0x809A980u: goto L_809A980;
    case 0x809A99Au: goto L_809A99A;
    case 0x809A9A6u: goto L_809A9A6;
    case 0x809A9B0u: goto L_809A9B0;
    default: goto bad;
    }
L_809A980: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r6, 0x2u);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r0 = 0x4082u;
cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF99Au;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x809A99Bu; pc = t & ~1u; goto out; }
L_809A99A: cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9A6u;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x809A9A7u; pc = t & ~1u; goto out; }
L_809A9A6: cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9B0u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x809A9B1u; pc = t & ~1u; goto out; }
L_809A9B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; { pc = 0x809A9F2u; goto out; }
    pc = 0x809A9B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8351(void)
{
    REGS();
    switch (pc) {
    case 0x809A9C0u: goto L_809A9C0;
    case 0x809A9D8u: goto L_809A9D8;
    case 0x809A9E4u: goto L_809A9E4;
    case 0x809A9EEu: goto L_809A9EE;
    case 0x809A9F2u: goto L_809A9F2;
    case 0x809A9F8u: goto L_809A9F8;
    default: goto bad;
    }
L_809A9C0: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = 0x405Fu;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9D8u;
cyc -= 2; { u32 t = r14 + 1998; r14 = 0x809A9D9u; pc = t & ~1u; goto out; }
L_809A9D8: cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9E4u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x809A9E5u; pc = t & ~1u; goto out; }
L_809A9E4: cyc -= 2; ADDS(r1, r6, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9EEu;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x809A9EFu; pc = t & ~1u; goto out; }
L_809A9EE: cyc -= 2; r0 = 0x4082u;
cyc -= 2; ADDS(r1, r6, 0x3u);
L_809A9F2: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9F8u;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x809A9F9u; pc = t & ~1u; goto out; }
L_809A9F8: cyc -= 2; { pc = 0x809AAB8u; goto out; }
    pc = 0x809A9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8352(void)
{
    REGS();
    switch (pc) {
    case 0x809AA08u: goto L_809AA08;
    case 0x809AA18u: goto L_809AA18;
    case 0x809AA20u: goto L_809AA20;
    case 0x809AA2Au: goto L_809AA2A;
    case 0x809AA34u: goto L_809AA34;
    case 0x809AA40u: goto L_809AA40;
    default: goto bad;
    }
L_809AA08: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = 0x4082u;
L_809AA18: cyc -= 2; ADDS(r1, r6, 0x3u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFA20u;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x809AA21u; pc = t & ~1u; goto out; }
L_809AA20: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r6, 0x2u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFA2Au;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x809AA2Bu; pc = t & ~1u; goto out; }
L_809AA2A: cyc -= 2; r0 = 0x405Fu;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFA34u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x809AA35u; pc = t & ~1u; goto out; }
L_809AA34: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BA40u;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x809AA41u; pc = t & ~1u; goto out; }
L_809AA40: cyc -= 2; { pc = 0x809AAB8u; goto out; }
    pc = 0x809AA42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8353(void)
{
    REGS();
    switch (pc) {
    case 0x809AA50u: goto L_809AA50;
    case 0x809AA6Au: goto L_809AA6A;
    case 0x809AA74u: goto L_809AA74;
    case 0x809AA7Eu: goto L_809AA7E;
    case 0x809AA8Au: goto L_809AA8A;
    default: goto bad;
    }
L_809AA50: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r6, 0x2u);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r0 = 0x4082u;
cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFA6Au;
cyc -= 2; { u32 t = r14 + 1852; r14 = 0x809AA6Bu; pc = t & ~1u; goto out; }
L_809AA6A: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFA74u;
cyc -= 2; { u32 t = r14 + 1842; r14 = 0x809AA75u; pc = t & ~1u; goto out; }
L_809AA74: cyc -= 2; r0 = 0x405Fu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFA7Eu;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x809AA7Fu; pc = t & ~1u; goto out; }
L_809AA7E: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BA8Au;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x809AA8Bu; pc = t & ~1u; goto out; }
L_809AA8A: cyc -= 2; { pc = 0x809AAB8u; goto out; }
    pc = 0x809AA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8354(void)
{
    REGS();
    switch (pc) {
    case 0x809AA98u: goto L_809AA98;
    case 0x809AAA4u: goto L_809AAA4;
    case 0x809AAAEu: goto L_809AAAE;
    case 0x809AAB8u: goto L_809AAB8;
    default: goto bad;
    }
L_809AA98: cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFAA4u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x809AAA5u; pc = t & ~1u; goto out; }
L_809AAA4: cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFAAEu;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x809AAAFu; pc = t & ~1u; goto out; }
L_809AAAE: cyc -= 2; ADDS(r1, r6, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFAB8u;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x809AAB9u; pc = t & ~1u; goto out; }
L_809AAB8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8355(void)
{
    REGS();
    switch (pc) {
    case 0x809AAC4u: goto L_809AAC4;
    case 0x809AB00u: goto L_809AB00;
    default: goto bad;
    }
L_809AAC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AAFA;
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; goto L_809AB00;
L_809AAFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809AB00u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x809AB01u; pc = t & ~1u; goto out; }
L_809AB00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AB02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8356(void)
{
    REGS();
    switch (pc) {
    case 0x809AB04u: goto L_809AB04;
    case 0x809AB14u: goto L_809AB14;
    case 0x809AB18u: goto L_809AB18;
    case 0x809AB1Cu: goto L_809AB1C;
    default: goto bad;
    }
L_809AB04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809AB4Au; goto out; }
L_809AB14: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809AB24u; goto out; }
L_809AB18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809AB2Au; goto out; }
L_809AB1C: cyc -= 2; { pc = 0x809ABC2u; goto out; }
    pc = 0x809AB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8357(void)
{
    REGS();
    switch (pc) {
    case 0x809AB24u: goto L_809AB24;
    case 0x809AB28u: goto L_809AB28;
    case 0x809AB2Au: goto L_809AB2A;
    case 0x809AB38u: goto L_809AB38;
    case 0x809AB4Au: goto L_809AB4A;
    case 0x809AB58u: goto L_809AB58;
    case 0x809AB6Cu: goto L_809AB6C;
    case 0x809AB72u: goto L_809AB72;
    default: goto bad;
    }
L_809AB24: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809AB9Cu; goto out; }
L_809AB28: cyc -= 2; { pc = 0x809ABC2u; goto out; }
L_809AB2A: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r0, r0, 0x14u);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { pc = 0x809ABC2u; goto out; }
L_809AB38: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; { pc = 0x809AB96u; goto out; }
L_809AB4A: cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r3 + r5);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) { pc = 0x809AB78u; goto out; }
L_809AB58: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB6Cu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x809AB6Du; pc = t & ~1u; goto out; }
L_809AB6C: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x809AB72u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x809AB73u; pc = t & ~1u; goto out; }
L_809AB72: cyc -= 2; { pc = 0x809ABC2u; goto out; }
    pc = 0x809AB74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8358(void)
{
    REGS();
    switch (pc) {
    case 0x809AB78u: goto L_809AB78;
    case 0x809AB96u: goto L_809AB96;
    case 0x809AB9Cu: goto L_809AB9C;
    case 0x809ABBCu: goto L_809ABBC;
    case 0x809ABC2u: goto L_809ABC2;
    default: goto bad;
    }
L_809AB78: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_809ABC2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_809AB96: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_809ABC2;
L_809AB9C: cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r3 + r5);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_809ABC2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807ABBCu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x809ABBDu; pc = t & ~1u; goto out; }
L_809ABBC: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x809ABC2u;
cyc -= 2; { u32 t = r14 + 90; r14 = 0x809ABC3u; pc = t & ~1u; goto out; }
L_809ABC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ABC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8359(void)
{
    REGS();
    switch (pc) {
    case 0x809ABC4u: goto L_809ABC4;
    case 0x809ABD0u: goto L_809ABD0;
    case 0x809ABDAu: goto L_809ABDA;
    case 0x809ABE2u: goto L_809ABE2;
    default: goto bad;
    }
L_809ABC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x81u);
cyc -= 2; r5 = 0x2u; NZ(r5);
L_809ABD0: cyc -= 2; r0 = 0x4026u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFBDAu;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x809ABDBu; pc = t & ~1u; goto out; }
L_809ABDA: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809ABD0u; goto out; } goto L_809ABD0; }
L_809ABE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ABE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8360(void)
{
    REGS();
    switch (pc) {
    case 0x809ABE8u: goto L_809ABE8;
    case 0x809AC00u: goto L_809AC00;
    case 0x809AC0Au: goto L_809AC0A;
    case 0x809AC14u: goto L_809AC14;
    default: goto bad;
    }
L_809ABE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x81234B0u;
cyc -= 2; ADDS(r5, r1, r2);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x82u);
cyc -= 2; r6 = 0x4u; NZ(r6);
L_809AC00: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFC0Au;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x809AC0Bu; pc = t & ~1u; goto out; }
L_809AC0A: cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809AC00u; goto out; } goto L_809AC00; }
L_809AC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8361(void)
{
    REGS();
    switch (pc) {
    case 0x809AC1Cu: goto L_809AC1C;
    case 0x809AC28u: goto L_809AC28;
    case 0x809AC30u: goto L_809AC30;
    case 0x809AC38u: goto L_809AC38;
    default: goto bad;
    }
L_809AC1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x82u);
cyc -= 2; r5 = 0x4u; NZ(r5);
L_809AC28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AC30u;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x809AC31u; pc = t & ~1u; goto out; }
L_809AC30: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809AC28u; goto out; } goto L_809AC28; }
L_809AC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8362(void)
{
    REGS();
    switch (pc) {
    case 0x809AC3Cu: goto L_809AC3C;
    case 0x809AC4Cu: goto L_809AC4C;
    default: goto bad;
    }
L_809AC3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81234C4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C4Cu;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x809AC4Du; pc = t & ~1u; goto out; }
L_809AC4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AC4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8363(void)
{
    REGS();
    switch (pc) {
    case 0x809AC54u: goto L_809AC54;
    case 0x809AC60u: goto L_809AC60;
    case 0x809AC70u: goto L_809AC70;
    case 0x809AC78u: goto L_809AC78;
    case 0x809AC80u: goto L_809AC80;
    case 0x809ACA0u: goto L_809ACA0;
    case 0x809ACBAu: goto L_809ACBA;
    case 0x809ACC4u: goto L_809ACC4;
    case 0x809ACD4u: goto L_809ACD4;
    case 0x809ACD8u: goto L_809ACD8;
    case 0x809ACDCu: goto L_809ACDC;
    case 0x809ACDEu: goto L_809ACDE;
    case 0x809ACFCu: goto L_809ACFC;
    default: goto bad;
    }
L_809AC54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r14 = 0x807BC60u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x809AC61u; pc = t & ~1u; goto out; }
L_809AC60: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_809AC72;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809AC8E;
cyc -= 2; r14 = 0x805DC70u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x809AC71u; pc = t & ~1u; goto out; }
L_809AC70: cyc -= 2; goto L_809AC8E;
L_809AC72: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x807BC78u;
cyc -= 2; { u32 t = r14 + 2428; r14 = 0x809AC79u; pc = t & ~1u; goto out; }
L_809AC78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AC80;
cyc -= 2; r14 = 0x805DC80u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x809AC81u; pc = t & ~1u; goto out; }
L_809AC80: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) goto L_809AC8E;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809AC8E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BCA0u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x809ACA1u; pc = t & ~1u; goto out; }
L_809ACA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809ACB4;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809ACB0;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w16(r4 + 50, r0);
L_809ACB0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
L_809ACB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015CBAu;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x809ACBBu; pc = t & ~1u; goto out; }
L_809ACBA: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CC4u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x809ACC5u; pc = t & ~1u; goto out; }
L_809ACC4: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_809ACFC;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809ACD4;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809ACDE;
cyc -= 2; { pc = 0x809AD36u; goto out; }
L_809ACD4: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x809AD18u; goto out; }
L_809ACD8: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x809AD1Eu; goto out; }
L_809ACDC: cyc -= 2; { pc = 0x809AD36u; goto out; }
L_809ACDE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { pc = 0x809AD2Eu; goto out; }
L_809ACFC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 12);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { pc = 0x809AD36u; goto out; }
    pc = 0x809AD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8364(void)
{
    REGS();
    switch (pc) {
    case 0x809AD18u: goto L_809AD18;
    case 0x809AD1Eu: goto L_809AD1E;
    case 0x809AD2Eu: goto L_809AD2E;
    case 0x809AD36u: goto L_809AD36;
    case 0x809AD38u: goto L_809AD38;
    case 0x809AD40u: goto L_809AD40;
    case 0x809AD50u: goto L_809AD50;
    case 0x809AD56u: goto L_809AD56;
    case 0x809AD5Au: goto L_809AD5A;
    case 0x809AD68u: goto L_809AD68;
    case 0x809AD9Cu: goto L_809AD9C;
    default: goto bad;
    }
L_809AD18: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_809AD36;
L_809AD1E: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0xDu);
L_809AD2E: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_809AD36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809AD38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D40u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x809AD41u; pc = t & ~1u; goto out; }
L_809AD40: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AD50;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x809ADB0u; goto out; }
L_809AD50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809AD56u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x809AD57u; pc = t & ~1u; goto out; }
L_809AD56: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809ADACu; goto out; }
L_809AD5A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809ADB0u; goto out; }
L_809AD68: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x9Eu; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w16(r1 + 44, r3);
cyc -= 2; w16(r1 + 48, r3);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003D9Cu;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x809AD9Du; pc = t & ~1u; goto out; }
L_809AD9C: cyc -= 2; { pc = 0x809ADB0u; goto out; }
    pc = 0x809AD9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8365(void)
{
    REGS();
    switch (pc) {
    case 0x809ADACu: goto L_809ADAC;
    case 0x809ADB0u: goto L_809ADB0;
    default: goto bad;
    }
L_809ADAC: cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_809ADB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ADB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8366(void)
{
    REGS();
    switch (pc) {
    case 0x809ADB4u: goto L_809ADB4;
    case 0x809ADFAu: goto L_809ADFA;
    default: goto bad;
    }
L_809ADB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809ADF4;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809ADE4;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; goto L_809ADF4;
L_809ADE4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809ADF4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806EDFAu;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x809ADFBu; pc = t & ~1u; goto out; }
L_809ADFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ADFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8367(void)
{
    REGS();
    switch (pc) {
    case 0x809ADFCu: goto L_809ADFC;
    case 0x809AE08u: goto L_809AE08;
    case 0x809AE2Au: goto L_809AE2A;
    case 0x809AE34u: goto L_809AE34;
    case 0x809AE40u: goto L_809AE40;
    default: goto bad;
    }
L_809ADFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x8003E08u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x809AE09u; pc = t & ~1u; goto out; }
L_809AE08: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809AE40;
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BE2Au;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x809AE2Bu; pc = t & ~1u; goto out; }
L_809AE2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E34u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x809AE35u; pc = t & ~1u; goto out; }
L_809AE34: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809AE40;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE40u;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x809AE41u; pc = t & ~1u; goto out; }
L_809AE40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AE42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8368(void)
{
    REGS();
    switch (pc) {
    case 0x809AE44u: goto L_809AE44;
    case 0x809AE54u: goto L_809AE54;
    case 0x809AE5Au: goto L_809AE5A;
    default: goto bad;
    }
L_809AE44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809AE60u; goto out; }
L_809AE54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E5Au;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x809AE5Bu; pc = t & ~1u; goto out; }
L_809AE5A: cyc -= 2; { pc = 0x809AE7Au; goto out; }
    pc = 0x809AE5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8369(void)
{
    REGS();
    switch (pc) {
    case 0x809AE60u: goto L_809AE60;
    case 0x809AE66u: goto L_809AE66;
    case 0x809AE76u: goto L_809AE76;
    case 0x809AE7Au: goto L_809AE7A;
    case 0x809AE7Cu: goto L_809AE7C;
    case 0x809AEA0u: goto L_809AEA0;
    case 0x809AED4u: goto L_809AED4;
    case 0x809AEE4u: goto L_809AEE4;
    case 0x809AEEEu: goto L_809AEEE;
    default: goto bad;
    }
L_809AE60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016E66u;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x809AE67u; pc = t & ~1u; goto out; }
L_809AE66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AE7A;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6E76u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x809AE77u; pc = t & ~1u; goto out; }
L_809AE76: cyc -= 2; r14 = 0x805DE7Au;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x809AE7Bu; pc = t & ~1u; goto out; }
L_809AE7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809AE7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r5 = v >> 30; NZ(r5); }
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) goto L_809AED6;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AE96;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809AEC0;
cyc -= 2; goto L_809AF12;
L_809AE96: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x1Au; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805DEA0u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x809AEA1u; pc = t & ~1u; goto out; }
L_809AEA0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809AF12;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_809AF12;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_809AF12;
cyc -= 2; w32(r4 + 80, r2);
cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; goto L_809AECE;
L_809AEC0: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809AEE0;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AEE0;
cyc -= 2; ADDS(r0, r1, 0x0u);
L_809AECE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x809AED4u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x809AED5u; pc = t & ~1u; goto out; }
L_809AED4: cyc -= 2; goto L_809AF12;
L_809AED6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AEE6;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809AEF8;
L_809AEE0: cyc -= 2; r14 = 0x805DEE4u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x809AEE5u; pc = t & ~1u; goto out; }
L_809AEE4: cyc -= 2; goto L_809AF12;
L_809AEE6: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r14 = 0x807BEEEu;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x809AEEFu; pc = t & ~1u; goto out; }
L_809AEEE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_809AF12;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_809AF12;
L_809AEF8: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_809AF12;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 13, r2);
L_809AF12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8370(void)
{
    REGS();
    switch (pc) {
    case 0x809AF18u: goto L_809AF18;
    case 0x809AF24u: goto L_809AF24;
    default: goto bad;
    }
L_809AF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x8003F24u;
cyc -= 2; { u32 t = r14 + 788; r14 = 0x809AF25u; pc = t & ~1u; goto out; }
L_809AF24: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_809AF34;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_809AF34;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_809AF34: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8371(void)
{
    REGS();
    switch (pc) {
    case 0x809AF40u: goto L_809AF40;
    case 0x809AF5Au: goto L_809AF5A;
    default: goto bad;
    }
L_809AF40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r2 = 0x81234DCu;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EF5Au;
cyc -= 2; { u32 t = r14 + 1326; r14 = 0x809AF5Bu; pc = t & ~1u; goto out; }
L_809AF5A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8372(void)
{
    REGS();
    switch (pc) {
    case 0x809AF80u: goto L_809AF80;
    case 0x809AF90u: goto L_809AF90;
    default: goto bad;
    }
L_809AF80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81234E0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFF90u;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x809AF91u; pc = t & ~1u; goto out; }
L_809AF90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8373(void)
{
    REGS();
    switch (pc) {
    case 0x809AF98u: goto L_809AF98;
    case 0x809AFBAu: goto L_809AFBA;
    case 0x809AFC4u: goto L_809AFC4;
    case 0x809AFC8u: goto L_809AFC8;
    case 0x809AFF2u: goto L_809AFF2;
    case 0x809B01Au: goto L_809B01A;
    case 0x809B020u: goto L_809B020;
    default: goto bad;
    }
L_809AF98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFBAu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x809AFBBu; pc = t & ~1u; goto out; }
L_809AFBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809AFCA;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x809AFC4u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x809AFC5u; pc = t & ~1u; goto out; }
L_809AFC4: cyc -= 2; r14 = 0x805DFC8u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x809AFC9u; pc = t & ~1u; goto out; }
L_809AFC8: cyc -= 2; goto L_809B01A;
L_809AFCA: cyc -= 2; r0 = 0x30Bu;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AFF2u;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x809AFF3u; pc = t & ~1u; goto out; }
L_809AFF2: cyc -= 2; r0 = 0x4061u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x800001Au;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x809B01Bu; pc = t & ~1u; goto out; }
L_809B01A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x809B020u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x809B021u; pc = t & ~1u; goto out; }
L_809B020: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8374(void)
{
    REGS();
    switch (pc) {
    case 0x809B030u: goto L_809B030;
    case 0x809B038u: goto L_809B038;
    case 0x809B048u: goto L_809B048;
    case 0x809B04Cu: goto L_809B04C;
    default: goto bad;
    }
L_809B030: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809B038u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x809B039u; pc = t & ~1u; goto out; }
L_809B038: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B04C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C048u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x809B049u; pc = t & ~1u; goto out; }
L_809B048: cyc -= 2; r14 = 0x805E04Cu;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x809B04Du; pc = t & ~1u; goto out; }
L_809B04C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B04Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8375(void)
{
    REGS();
    switch (pc) {
    case 0x809B050u: goto L_809B050;
    case 0x809B058u: goto L_809B058;
    case 0x809B066u: goto L_809B066;
    default: goto bad;
    }
L_809B050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000058u;
cyc -= 2; { u32 t = r14 + 656; r14 = 0x809B059u; pc = t & ~1u; goto out; }
L_809B058: cyc -= 2; r1 = 0xFFFFBF9Fu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_809B066;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B066u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x809B067u; pc = t & ~1u; goto out; }
L_809B066: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8376(void)
{
    REGS();
    switch (pc) {
    case 0x809B06Cu: goto L_809B06C;
    case 0x809B09Au: goto L_809B09A;
    case 0x809B0C2u: goto L_809B0C2;
    default: goto bad;
    }
L_809B06C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807B09Au;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x809B09Bu; pc = t & ~1u; goto out; }
L_809B09A: cyc -= 2; r0 = 0x4062u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x80000C2u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x809B0C3u; pc = t & ~1u; goto out; }
L_809B0C2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B0C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8377(void)
{
    REGS();
    switch (pc) {
    case 0x809B0D0u: goto L_809B0D0;
    case 0x809B0E0u: goto L_809B0E0;
    default: goto bad;
    }
L_809B0D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81234E8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000E0u;
cyc -= 2; { u32 t = r14 + 3676; r14 = 0x809B0E1u; pc = t & ~1u; goto out; }
L_809B0E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8378(void)
{
    REGS();
    switch (pc) {
    case 0x809B0E8u: goto L_809B0E8;
    case 0x809B0F2u: goto L_809B0F2;
    case 0x809B0F8u: goto L_809B0F8;
    case 0x809B102u: goto L_809B102;
    case 0x809B106u: goto L_809B106;
    case 0x809B108u: goto L_809B108;
    default: goto bad;
    }
L_809B0E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D0F2u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x809B0F3u; pc = t & ~1u; goto out; }
L_809B0F2: cyc -= 2; r3 = rd8(r4 + 12);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { pc = 0x809B15Cu; goto out; }
L_809B0F8: cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809B102;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_809B108;
cyc -= 2; { pc = 0x809B202u; goto out; }
L_809B102: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) { pc = 0x809B1D8u; goto out; }
L_809B106: cyc -= 2; { pc = 0x809B202u; goto out; }
L_809B108: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r3);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_809B12A;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B12A: cyc -= 2; w8(r5 + 20, r2);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xBFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0xA0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r2, r2, 0x5Cu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x809B202u; goto out; }
    pc = 0x809B14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8379(void)
{
    REGS();
    switch (pc) {
    case 0x809B15Cu: goto L_809B15C;
    case 0x809B168u: goto L_809B168;
    case 0x809B16Eu: goto L_809B16E;
    case 0x809B180u: goto L_809B180;
    case 0x809B18Au: goto L_809B18A;
    case 0x809B19Au: goto L_809B19A;
    default: goto bad;
    }
L_809B15C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B168;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x809B202u; goto out; }
L_809B168: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x809B1A4u; goto out; }
L_809B16E: cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B180;
cyc -= 2; r0 = 0x133u;
cyc -= 2; r14 = 0x80A2180u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x809B181u; pc = t & ~1u; goto out; }
L_809B180: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B202u; goto out; }
L_809B18A: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B19Au;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x809B19Bu; pc = t & ~1u; goto out; }
L_809B19A: cyc -= 2; { pc = 0x809B202u; goto out; }
    pc = 0x809B19Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8380(void)
{
    REGS();
    switch (pc) {
    case 0x809B1A4u: goto L_809B1A4;
    case 0x809B1C4u: goto L_809B1C4;
    default: goto bad;
    }
L_809B1A4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A21C4u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x809B1C5u; pc = t & ~1u; goto out; }
L_809B1C4: cyc -= 2; { pc = 0x809B202u; goto out; }
    pc = 0x809B1C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8381(void)
{
    REGS();
    switch (pc) {
    case 0x809B1D8u: goto L_809B1D8;
    case 0x809B202u: goto L_809B202;
    default: goto bad;
    }
L_809B1D8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B202;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r14 = 0x805E202u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x809B203u; pc = t & ~1u; goto out; }
L_809B202: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8382(void)
{
    REGS();
    switch (pc) {
    case 0x809B20Cu: goto L_809B20C;
    default: goto bad;
    }
L_809B20C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; SUBS(r0, r2, r1);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809B224;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_809B224: cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_809B22A;
cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809B22A: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_809B230;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_809B230: cyc -= 2; CMP(r2, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_809B236;
cyc -= 2; r2 = 0xF0u; NZ(r2);
L_809B236: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8383(void)
{
    REGS();
    switch (pc) {
    case 0x809B24Cu: goto L_809B24C;
    case 0x809B256u: goto L_809B256;
    case 0x809B25Cu: goto L_809B25C;
    case 0x809B266u: goto L_809B266;
    case 0x809B26Au: goto L_809B26A;
    case 0x809B26Cu: goto L_809B26C;
    default: goto bad;
    }
L_809B24C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D256u;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x809B257u; pc = t & ~1u; goto out; }
L_809B256: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809B2C4u; goto out; }
L_809B25C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809B266;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B26C;
cyc -= 2; { pc = 0x809B352u; goto out; }
L_809B266: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809B32Cu; goto out; }
L_809B26A: cyc -= 2; { pc = 0x809B352u; goto out; }
L_809B26C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_809B290;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B290: cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xBFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x5Cu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x809B352u; goto out; }
    pc = 0x809B2B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8384(void)
{
    REGS();
    switch (pc) {
    case 0x809B2C4u: goto L_809B2C4;
    case 0x809B2D0u: goto L_809B2D0;
    case 0x809B2D6u: goto L_809B2D6;
    case 0x809B2E8u: goto L_809B2E8;
    case 0x809B2F2u: goto L_809B2F2;
    case 0x809B302u: goto L_809B302;
    default: goto bad;
    }
L_809B2C4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B2D0;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x809B352u; goto out; }
L_809B2D0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B30Cu; goto out; }
L_809B2D6: cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B2E8;
cyc -= 2; r0 = 0x133u;
cyc -= 2; r14 = 0x80A22E8u;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x809B2E9u; pc = t & ~1u; goto out; }
L_809B2E8: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B352u; goto out; }
L_809B2F2: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809A302u;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x809B303u; pc = t & ~1u; goto out; }
L_809B302: cyc -= 2; { pc = 0x809B352u; goto out; }
    pc = 0x809B304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8385(void)
{
    REGS();
    switch (pc) {
    case 0x809B30Cu: goto L_809B30C;
    case 0x809B322u: goto L_809B322;
    default: goto bad;
    }
L_809B30C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2322u;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x809B323u; pc = t & ~1u; goto out; }
L_809B322: cyc -= 2; { pc = 0x809B352u; goto out; }
    pc = 0x809B324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8386(void)
{
    REGS();
    switch (pc) {
    case 0x809B32Cu: goto L_809B32C;
    case 0x809B352u: goto L_809B352;
    default: goto bad;
    }
L_809B32C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B352;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xD7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r14 = 0x805D352u;
cyc -= 2; { u32 t = r14 + 3766; r14 = 0x809B353u; pc = t & ~1u; goto out; }
L_809B352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8387(void)
{
    REGS();
    switch (pc) {
    case 0x809B360u: goto L_809B360;
    case 0x809B36Au: goto L_809B36A;
    case 0x809B372u: goto L_809B372;
    default: goto bad;
    }
L_809B360: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x805D36Au;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x809B36Bu; pc = t & ~1u; goto out; }
L_809B36A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_809B372;
cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B372: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x809B380u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809B37Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8388(void)
{
    REGS();
    switch (pc) {
    case 0x809B394u: goto L_809B394;
    default: goto bad;
    }
L_809B394: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 48, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_809B3BC;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B3BC: cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x58u);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5Cu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B3D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8389(void)
{
    REGS();
    switch (pc) {
    case 0x809B3DCu: goto L_809B3DC;
    case 0x809B3E2u: goto L_809B3E2;
    case 0x809B3E8u: goto L_809B3E8;
    case 0x809B3EEu: goto L_809B3EE;
    case 0x809B3FAu: goto L_809B3FA;
    default: goto bad;
    }
L_809B3DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B3E2u;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x809B3E3u; pc = t & ~1u; goto out; }
L_809B3E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B3E8;
cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B3E8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B418u; goto out; }
L_809B3EE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B3FA;
cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B3FA: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xBFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B40Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8390(void)
{
    REGS();
    switch (pc) {
    case 0x809B418u: goto L_809B418;
    case 0x809B424u: goto L_809B424;
    case 0x809B436u: goto L_809B436;
    case 0x809B440u: goto L_809B440;
    default: goto bad;
    }
L_809B418: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0xDFu);
cyc -= 2; if (fc && !fz) { pc = 0x809B454u; goto out; }
L_809B424: cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B436;
cyc -= 2; r0 = 0x133u;
cyc -= 2; r14 = 0x80A2436u;
cyc -= 2; { u32 t = r14 + 1610; r14 = 0x809B437u; pc = t & ~1u; goto out; }
L_809B436: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B4F8u; goto out; }
L_809B440: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8391(void)
{
    REGS();
    switch (pc) {
    case 0x809B454u: goto L_809B454;
    case 0x809B480u: goto L_809B480;
    default: goto bad;
    }
L_809B454: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2480u;
cyc -= 2; { u32 t = r14 + 1536; r14 = 0x809B481u; pc = t & ~1u; goto out; }
L_809B480: cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8392(void)
{
    REGS();
    switch (pc) {
    case 0x809B488u: goto L_809B488;
    case 0x809B48Eu: goto L_809B48E;
    case 0x809B492u: goto L_809B492;
    case 0x809B49Eu: goto L_809B49E;
    case 0x809B4ACu: goto L_809B4AC;
    case 0x809B4B2u: goto L_809B4B2;
    case 0x809B4B4u: goto L_809B4B4;
    case 0x809B4C0u: goto L_809B4C0;
    default: goto bad;
    }
L_809B488: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B48Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x809B48Fu; pc = t & ~1u; goto out; }
L_809B48E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B4F8u; goto out; }
L_809B492: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B4F8u; goto out; }
L_809B49E: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x35u; NZ(r0);
cyc -= 2; r14 = 0x807C4ACu;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x809B4ADu; pc = t & ~1u; goto out; }
L_809B4AC: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A24B2u;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x809B4B3u; pc = t & ~1u; goto out; }
L_809B4B2: cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B4B4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B4F8u; goto out; }
L_809B4C0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B4D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8393(void)
{
    REGS();
    switch (pc) {
    case 0x809B4D8u: goto L_809B4D8;
    case 0x809B4DEu: goto L_809B4DE;
    case 0x809B4F4u: goto L_809B4F4;
    case 0x809B4F8u: goto L_809B4F8;
    default: goto bad;
    }
L_809B4D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B4DEu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x809B4DFu; pc = t & ~1u; goto out; }
L_809B4DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B4F8;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; r14 = 0x807C4F4u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x809B4F5u; pc = t & ~1u; goto out; }
L_809B4F4: cyc -= 2; r14 = 0x805D4F8u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x809B4F9u; pc = t & ~1u; goto out; }
L_809B4F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B4FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8394(void)
{
    REGS();
    switch (pc) {
    case 0x809B500u: goto L_809B500;
    case 0x809B50Au: goto L_809B50A;
    case 0x809B510u: goto L_809B510;
    case 0x809B51Au: goto L_809B51A;
    case 0x809B520u: goto L_809B520;
    case 0x809B522u: goto L_809B522;
    default: goto bad;
    }
L_809B500: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D50Au;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x809B50Bu; pc = t & ~1u; goto out; }
L_809B50A: cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x809B56Cu; goto out; }
L_809B510: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809B51A;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809B522;
cyc -= 2; { pc = 0x809B63Eu; goto out; }
L_809B51A: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_809B520;
cyc -= 2; { pc = 0x809B628u; goto out; }
L_809B520: cyc -= 2; { pc = 0x809B63Eu; goto out; }
L_809B522: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_809B544;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B544: cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x58u);
cyc -= 2; r0 = 0x80F0u;
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5Cu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8395(void)
{
    REGS();
    switch (pc) {
    case 0x809B56Cu: goto L_809B56C;
    case 0x809B572u: goto L_809B572;
    case 0x809B576u: goto L_809B576;
    case 0x809B57Cu: goto L_809B57C;
    case 0x809B586u: goto L_809B586;
    case 0x809B58Eu: goto L_809B58E;
    case 0x809B594u: goto L_809B594;
    default: goto bad;
    }
L_809B56C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B572u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x809B573u; pc = t & ~1u; goto out; }
L_809B572: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B63Eu; goto out; }
L_809B576: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B5B0u; goto out; }
L_809B57C: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B63Eu; goto out; }
L_809B586: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F58Eu;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x809B58Fu; pc = t & ~1u; goto out; }
L_809B58E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8059594u;
cyc -= 2; { u32 t = r14 + 4088; r14 = 0x809B595u; pc = t & ~1u; goto out; }
L_809B594: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xBFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B5A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8396(void)
{
    REGS();
    switch (pc) {
    case 0x809B5B0u: goto L_809B5B0;
    case 0x809B5B6u: goto L_809B5B6;
    case 0x809B5C8u: goto L_809B5C8;
    case 0x809B5D0u: goto L_809B5D0;
    default: goto bad;
    }
L_809B5B0: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B5F4u; goto out; }
L_809B5B6: cyc -= 2; r6 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B5C8;
cyc -= 2; r0 = 0x133u;
cyc -= 2; r14 = 0x80A25C8u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x809B5C9u; pc = t & ~1u; goto out; }
L_809B5C8: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B63Eu; goto out; }
L_809B5D0: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B5E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8397(void)
{
    REGS();
    switch (pc) {
    case 0x809B5F4u: goto L_809B5F4;
    case 0x809B614u: goto L_809B614;
    case 0x809B61Cu: goto L_809B61C;
    default: goto bad;
    }
L_809B5F4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r14 = 0x807C614u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x809B615u; pc = t & ~1u; goto out; }
L_809B614: cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A261Cu;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x809B61Du; pc = t & ~1u; goto out; }
L_809B61C: cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B61Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8398(void)
{
    REGS();
    switch (pc) {
    case 0x809B628u: goto L_809B628;
    case 0x809B63Eu: goto L_809B63E;
    case 0x809B640u: goto L_809B640;
    case 0x809B64Au: goto L_809B64A;
    case 0x809B650u: goto L_809B650;
    case 0x809B65Au: goto L_809B65A;
    case 0x809B65Eu: goto L_809B65E;
    case 0x809B660u: goto L_809B660;
    default: goto bad;
    }
L_809B628: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B63E;
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r14 = 0x805D63Eu;
cyc -= 2; { u32 t = r14 + 3018; r14 = 0x809B63Fu; pc = t & ~1u; goto out; }
L_809B63E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809B640: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D64Au;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x809B64Bu; pc = t & ~1u; goto out; }
L_809B64A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809B690u; goto out; }
L_809B650: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809B65A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B660;
cyc -= 2; { pc = 0x809B700u; goto out; }
L_809B65A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809B6E4u; goto out; }
L_809B65E: cyc -= 2; { pc = 0x809B700u; goto out; }
L_809B660: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_809B684;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B684: cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; { pc = 0x809B700u; goto out; }
    pc = 0x809B688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8399(void)
{
    REGS();
    switch (pc) {
    case 0x809B690u: goto L_809B690;
    case 0x809B69Cu: goto L_809B69C;
    case 0x809B6A8u: goto L_809B6A8;
    case 0x809B6B4u: goto L_809B6B4;
    case 0x809B6BAu: goto L_809B6BA;
    default: goto bad;
    }
L_809B690: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B69C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x809B700u; goto out; }
L_809B69C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809B6C4u; goto out; }
L_809B6A8: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809B700u; goto out; }
L_809B6B4: cyc -= 2; r0 = 0x133u;
cyc -= 2; r14 = 0x80A26BAu;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x809B6BBu; pc = t & ~1u; goto out; }
L_809B6BA: cyc -= 2; { pc = 0x809B700u; goto out; }
    pc = 0x809B6BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8400(void)
{
    REGS();
    switch (pc) {
    case 0x809B6C4u: goto L_809B6C4;
    case 0x809B6DAu: goto L_809B6DA;
    default: goto bad;
    }
L_809B6C4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26DAu;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x809B6DBu; pc = t & ~1u; goto out; }
L_809B6DA: cyc -= 2; { pc = 0x809B700u; goto out; }
    pc = 0x809B6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8401(void)
{
    REGS();
    switch (pc) {
    case 0x809B6E4u: goto L_809B6E4;
    case 0x809B700u: goto L_809B700;
    default: goto bad;
    }
L_809B6E4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B700;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r14 = 0x805D700u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x809B701u; pc = t & ~1u; goto out; }
L_809B700: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8402(void)
{
    REGS();
    switch (pc) {
    case 0x809B708u: goto L_809B708;
    default: goto bad;
    }
L_809B708: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz) goto L_809B72E;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_809B72E;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_809B72E: cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B740u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8403(void)
{
    REGS();
    switch (pc) {
    case 0x809B744u: goto L_809B744;
    case 0x809B754u: goto L_809B754;
    default: goto bad;
    }
L_809B744: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81234FCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000754u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x809B755u; pc = t & ~1u; goto out; }
L_809B754: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8404(void)
{
    REGS();
    switch (pc) {
    case 0x809B75Cu: goto L_809B75C;
    case 0x809B766u: goto L_809B766;
    case 0x809B76Eu: goto L_809B76E;
    case 0x809B778u: goto L_809B778;
    case 0x809B79Eu: goto L_809B79E;
    case 0x809B7AAu: goto L_809B7AA;
    default: goto bad;
    }
L_809B75C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r14 = 0x807B766u;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x809B767u; pc = t & ~1u; goto out; }
L_809B766: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B76E;
cyc -= 2; r14 = 0x805D76Eu;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x809B76Fu; pc = t & ~1u; goto out; }
L_809B76E: cyc -= 2; r0 = 0x91u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1778u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x809B779u; pc = t & ~1u; goto out; }
L_809B778: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B7AA;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; w8(r4 + 30, r2);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809B79Eu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x809B79Fu; pc = t & ~1u; goto out; }
L_809B79E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; r2 = 0xCCu; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D7AAu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x809B7ABu; pc = t & ~1u; goto out; }
L_809B7AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B7ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8405(void)
{
    REGS();
    switch (pc) {
    case 0x809B7ACu: goto L_809B7AC;
    case 0x809B7BAu: goto L_809B7BA;
    case 0x809B7C0u: goto L_809B7C0;
    case 0x809B7CEu: goto L_809B7CE;
    case 0x809B7E8u: goto L_809B7E8;
    case 0x809B7FCu: goto L_809B7FC;
    default: goto bad;
    }
L_809B7AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xCCu; NZ(r1);
cyc -= 2; r2 = 0xCCu; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D7BAu;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x809B7BBu; pc = t & ~1u; goto out; }
L_809B7BA: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r14 = 0x807B7C0u;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x809B7C1u; pc = t & ~1u; goto out; }
L_809B7C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809B7FC;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A17CEu;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x809B7CFu; pc = t & ~1u; goto out; }
L_809B7CE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809B7FC;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 84, r1);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E7E8u;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x809B7E9u; pc = t & ~1u; goto out; }
L_809B7E8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x73u);
cyc -= 2; r14 = 0x80037FCu;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x809B7FDu; pc = t & ~1u; goto out; }
L_809B7FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8406(void)
{
    REGS();
    switch (pc) {
    case 0x809B804u: goto L_809B804;
    case 0x809B824u: goto L_809B824;
    case 0x809B82Au: goto L_809B82A;
    case 0x809B82Eu: goto L_809B82E;
    case 0x809B83Eu: goto L_809B83E;
    case 0x809B85Au: goto L_809B85A;
    case 0x809B866u: goto L_809B866;
    case 0x809B884u: goto L_809B884;
    case 0x809B88Eu: goto L_809B88E;
    case 0x809B8DEu: goto L_809B8DE;
    case 0x809B8E8u: goto L_809B8E8;
    default: goto bad;
    }
L_809B804: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809B830;
cyc -= 2; r1 = ldr32(r7 + 84);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 15, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x809B824u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x809B825u; pc = t & ~1u; goto out; }
L_809B824: cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r14 = 0x807B82Au;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x809B82Bu; pc = t & ~1u; goto out; }
L_809B82A: cyc -= 2; r14 = 0x805D82Eu;
cyc -= 2; { u32 t = r14 + 2522; r14 = 0x809B82Fu; pc = t & ~1u; goto out; }
L_809B82E: cyc -= 2; goto L_809B92A;
L_809B830: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809B83E;
cyc -= 2; r0 = 0x1B3u;
cyc -= 2; r14 = 0x800383Eu;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x809B83Fu; pc = t & ~1u; goto out; }
L_809B83E: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) goto L_809B870;
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
cyc -= 2; ADDS(r4, r4, 0xCCu);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0xCCu);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D85Au;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x809B85Bu; pc = t & ~1u; goto out; }
L_809B85A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806E866u;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x809B867u; pc = t & ~1u; goto out; }
L_809B866: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r1 + 0, r0);
L_809B870: cyc -= 2; r1 = 0x8123508u;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1884u;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x809B885u; pc = t & ~1u; goto out; }
L_809B884: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809B8D4;
cyc -= 2; r14 = 0x800088Eu;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x809B88Fu; pc = t & ~1u; goto out; }
L_809B88E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; ADDS(r2, r6, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r12 = r0;
cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; SUBS(r4, r0, r2);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 50, r0);
L_809B8D4: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A18DEu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x809B8DFu; pc = t & ~1u; goto out; }
L_809B8DE: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809B92A;
cyc -= 2; r14 = 0x80008E8u;
cyc -= 2; { u32 t = r14 + 1456; r14 = 0x809B8E9u; pc = t & ~1u; goto out; }
L_809B8E8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = r0 + r12;
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r5 + 50, r0);
L_809B92A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B92Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8407(void)
{
    REGS();
    switch (pc) {
    case 0x809B938u: goto L_809B938;
    case 0x809B96Cu: goto L_809B96C;
    case 0x809B978u: goto L_809B978;
    case 0x809B984u: goto L_809B984;
    case 0x809B98Eu: goto L_809B98E;
    case 0x809B998u: goto L_809B998;
    case 0x809B9A2u: goto L_809B9A2;
    case 0x809B9ACu: goto L_809B9AC;
    case 0x809B9B6u: goto L_809B9B6;
    case 0x809B9C2u: goto L_809B9C2;
    case 0x809B9CEu: goto L_809B9CE;
    case 0x809B9DAu: goto L_809B9DA;
    case 0x809B9E6u: goto L_809B9E6;
    case 0x809B9F2u: goto L_809B9F2;
    case 0x809B9FEu: goto L_809B9FE;
    case 0x809BA0Au: goto L_809BA0A;
    case 0x809BA16u: goto L_809BA16;
    case 0x809BA22u: goto L_809BA22;
    case 0x809BA30u: goto L_809BA30;
    case 0x809BA3Cu: goto L_809BA3C;
    case 0x809BA48u: goto L_809BA48;
    case 0x809BA54u: goto L_809BA54;
    case 0x809BA60u: goto L_809BA60;
    case 0x809BA6Eu: goto L_809BA6E;
    case 0x809BA7Au: goto L_809BA7A;
    case 0x809BA86u: goto L_809BA86;
    case 0x809BA94u: goto L_809BA94;
    case 0x809BAA0u: goto L_809BAA0;
    default: goto bad;
    }
L_809B938: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r6 &= r2; NZ(r6);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; r5 = 0x4022u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF96Cu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x809B96Du; pc = t & ~1u; goto out; }
L_809B96C: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF978u;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x809B979u; pc = t & ~1u; goto out; }
L_809B978: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF984u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x809B985u; pc = t & ~1u; goto out; }
L_809B984: cyc -= 2; SUBS(r1, r6, 0x2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF98Eu;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x809B98Fu; pc = t & ~1u; goto out; }
L_809B98E: cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF998u;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x809B999u; pc = t & ~1u; goto out; }
L_809B998: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF9A2u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x809B9A3u; pc = t & ~1u; goto out; }
L_809B9A2: cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9ACu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x809B9ADu; pc = t & ~1u; goto out; }
L_809B9AC: cyc -= 2; ADDS(r1, r6, 0x2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9B6u;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x809B9B7u; pc = t & ~1u; goto out; }
L_809B9B6: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9C2u;
cyc -= 2; { u32 t = r14 + 2020; r14 = 0x809B9C3u; pc = t & ~1u; goto out; }
L_809B9C2: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9CEu;
cyc -= 2; { u32 t = r14 + 2008; r14 = 0x809B9CFu; pc = t & ~1u; goto out; }
L_809B9CE: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9DAu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x809B9DBu; pc = t & ~1u; goto out; }
L_809B9DA: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9E6u;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x809B9E7u; pc = t & ~1u; goto out; }
L_809B9E6: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9F2u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x809B9F3u; pc = t & ~1u; goto out; }
L_809B9F2: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF9FEu;
cyc -= 2; { u32 t = r14 + 1960; r14 = 0x809B9FFu; pc = t & ~1u; goto out; }
L_809B9FE: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA0Au;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x809BA0Bu; pc = t & ~1u; goto out; }
L_809BA0A: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA16u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x809BA17u; pc = t & ~1u; goto out; }
L_809BA16: cyc -= 2; r0 = 0x13Fu;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA22u;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x809BA23u; pc = t & ~1u; goto out; }
L_809BA22: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA30u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x809BA31u; pc = t & ~1u; goto out; }
L_809BA30: cyc -= 2; r0 = 0x141u;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA3Cu;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x809BA3Du; pc = t & ~1u; goto out; }
L_809BA3C: cyc -= 2; r0 = 0x17Fu;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA48u;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x809BA49u; pc = t & ~1u; goto out; }
L_809BA48: cyc -= 2; r0 = 0x181u;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA54u;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x809BA55u; pc = t & ~1u; goto out; }
L_809BA54: cyc -= 2; r0 = 0x1BDu;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA60u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x809BA61u; pc = t & ~1u; goto out; }
L_809BA60: cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA6Eu;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x809BA6Fu; pc = t & ~1u; goto out; }
L_809BA6E: cyc -= 2; r0 = 0x1BFu;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA7Au;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x809BA7Bu; pc = t & ~1u; goto out; }
L_809BA7A: cyc -= 2; r0 = 0x1C1u;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA86u;
cyc -= 2; { u32 t = r14 + 1824; r14 = 0x809BA87u; pc = t & ~1u; goto out; }
L_809BA86: cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA94u;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x809BA95u; pc = t & ~1u; goto out; }
L_809BA94: cyc -= 2; r0 = 0x1C3u;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFAA0u;
cyc -= 2; { u32 t = r14 + 1798; r14 = 0x809BAA1u; pc = t & ~1u; goto out; }
L_809BAA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8408(void)
{
    REGS();
    switch (pc) {
    case 0x809BACCu: goto L_809BACC;
    case 0x809BAFCu: goto L_809BAFC;
    case 0x809BB06u: goto L_809BB06;
    case 0x809BB10u: goto L_809BB10;
    case 0x809BB18u: goto L_809BB18;
    case 0x809BB20u: goto L_809BB20;
    case 0x809BB28u: goto L_809BB28;
    case 0x809BB30u: goto L_809BB30;
    case 0x809BB38u: goto L_809BB38;
    case 0x809BB42u: goto L_809BB42;
    case 0x809BB4Cu: goto L_809BB4C;
    case 0x809BB56u: goto L_809BB56;
    case 0x809BB60u: goto L_809BB60;
    case 0x809BB6Au: goto L_809BB6A;
    case 0x809BB74u: goto L_809BB74;
    case 0x809BB7Eu: goto L_809BB7E;
    case 0x809BB88u: goto L_809BB88;
    case 0x809BB92u: goto L_809BB92;
    case 0x809BB9Eu: goto L_809BB9E;
    case 0x809BBA8u: goto L_809BBA8;
    case 0x809BBB2u: goto L_809BBB2;
    case 0x809BBBCu: goto L_809BBBC;
    case 0x809BBC6u: goto L_809BBC6;
    case 0x809BBD2u: goto L_809BBD2;
    case 0x809BBDCu: goto L_809BBDC;
    case 0x809BBE6u: goto L_809BBE6;
    case 0x809BBF2u: goto L_809BBF2;
    case 0x809BBFCu: goto L_809BBFC;
    default: goto bad;
    }
L_809BACC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x41u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AAFCu;
cyc -= 2; { u32 t = r14 + 2484; r14 = 0x809BAFDu; pc = t & ~1u; goto out; }
L_809BAFC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB06u;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x809BB07u; pc = t & ~1u; goto out; }
L_809BB06: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB10u;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x809BB11u; pc = t & ~1u; goto out; }
L_809BB10: cyc -= 2; SUBS(r0, r5, 0x2u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB18u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x809BB19u; pc = t & ~1u; goto out; }
L_809BB18: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB20u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x809BB21u; pc = t & ~1u; goto out; }
L_809BB20: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AB28u;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x809BB29u; pc = t & ~1u; goto out; }
L_809BB28: cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB30u;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x809BB31u; pc = t & ~1u; goto out; }
L_809BB30: cyc -= 2; ADDS(r0, r5, 0x2u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB38u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x809BB39u; pc = t & ~1u; goto out; }
L_809BB38: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB42u;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x809BB43u; pc = t & ~1u; goto out; }
L_809BB42: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB4Cu;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x809BB4Du; pc = t & ~1u; goto out; }
L_809BB4C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB56u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x809BB57u; pc = t & ~1u; goto out; }
L_809BB56: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB60u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x809BB61u; pc = t & ~1u; goto out; }
L_809BB60: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB6Au;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x809BB6Bu; pc = t & ~1u; goto out; }
L_809BB6A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB74u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x809BB75u; pc = t & ~1u; goto out; }
L_809BB74: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB7Eu;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x809BB7Fu; pc = t & ~1u; goto out; }
L_809BB7E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB88u;
cyc -= 2; { u32 t = r14 + 2344; r14 = 0x809BB89u; pc = t & ~1u; goto out; }
L_809BB88: cyc -= 2; r1 = 0x13Fu;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB92u;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x809BB93u; pc = t & ~1u; goto out; }
L_809BB92: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AB9Eu;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x809BB9Fu; pc = t & ~1u; goto out; }
L_809BB9E: cyc -= 2; r1 = 0x141u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABA8u;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x809BBA9u; pc = t & ~1u; goto out; }
L_809BBA8: cyc -= 2; r1 = 0x17Fu;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABB2u;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x809BBB3u; pc = t & ~1u; goto out; }
L_809BBB2: cyc -= 2; r1 = 0x181u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABBCu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x809BBBDu; pc = t & ~1u; goto out; }
L_809BBBC: cyc -= 2; r1 = 0x1BDu;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABC6u;
cyc -= 2; { u32 t = r14 + 2282; r14 = 0x809BBC7u; pc = t & ~1u; goto out; }
L_809BBC6: cyc -= 2; r1 = 0xDFu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABD2u;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x809BBD3u; pc = t & ~1u; goto out; }
L_809BBD2: cyc -= 2; r1 = 0x1BFu;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABDCu;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x809BBDDu; pc = t & ~1u; goto out; }
L_809BBDC: cyc -= 2; r1 = 0x1C1u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABE6u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x809BBE7u; pc = t & ~1u; goto out; }
L_809BBE6: cyc -= 2; r1 = 0xE1u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABF2u;
cyc -= 2; { u32 t = r14 + 2238; r14 = 0x809BBF3u; pc = t & ~1u; goto out; }
L_809BBF2: cyc -= 2; r1 = 0x1C3u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807ABFCu;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x809BBFDu; pc = t & ~1u; goto out; }
L_809BBFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BBFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8409(void)
{
    REGS();
    switch (pc) {
    case 0x809BC24u: goto L_809BC24;
    case 0x809BC34u: goto L_809BC34;
    default: goto bad;
    }
L_809BC24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123514u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C34u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x809BC35u; pc = t & ~1u; goto out; }
L_809BC34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8410(void)
{
    REGS();
    switch (pc) {
    case 0x809BC3Cu: goto L_809BC3C;
    case 0x809BC54u: goto L_809BC54;
    default: goto bad;
    }
L_809BC3C: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 30, r2);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x9u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_809BC54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809BC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8411(void)
{
    REGS();
    switch (pc) {
    case 0x809BC58u: goto L_809BC58;
    case 0x809BC6Cu: goto L_809BC6C;
    default: goto bad;
    }
L_809BC58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x812351Cu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C6Cu;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x809BC6Du; pc = t & ~1u; goto out; }
L_809BC6C: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BC76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8412(void)
{
    REGS();
    switch (pc) {
    case 0x809BC7Cu: goto L_809BC7C;
    case 0x809BC90u: goto L_809BC90;
    default: goto bad;
    }
L_809BC7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_809BC90;
cyc -= 2; { pc = 0x809BE34u; goto out; }
L_809BC90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x809BCA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809BC9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8413(void)
{
    REGS();
    switch (pc) {
    case 0x809BCC0u: goto L_809BCC0;
    case 0x809BCC8u: goto L_809BCC8;
    case 0x809BCD0u: goto L_809BCD0;
    case 0x809BD1Cu: goto L_809BD1C;
    case 0x809BD2Eu: goto L_809BD2E;
    case 0x809BD3Cu: goto L_809BD3C;
    case 0x809BD40u: goto L_809BD40;
    default: goto bad;
    }
L_809BCC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DCC8u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x809BCC9u; pc = t & ~1u; goto out; }
L_809BCC8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_809BCD0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r2 = 0xB4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809BDBEu; goto out; }
L_809BD1C: cyc -= 2; SUBS(r1, r1, 0x19u);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r14 = 0x801CD2Eu;
cyc -= 2; { u32 t = r14 + 3050; r14 = 0x809BD2Fu; pc = t & ~1u; goto out; }
L_809BD2E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809BD48u; goto out; }
L_809BD3C: cyc -= 2; r14 = 0x805DD40u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x809BD41u; pc = t & ~1u; goto out; }
L_809BD40: cyc -= 2; { pc = 0x809BE4Au; goto out; }
    pc = 0x809BD42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8414(void)
{
    REGS();
    switch (pc) {
    case 0x809BD48u: goto L_809BD48;
    case 0x809BD56u: goto L_809BD56;
    case 0x809BD64u: goto L_809BD64;
    case 0x809BD84u: goto L_809BD84;
    case 0x809BD90u: goto L_809BD90;
    case 0x809BDACu: goto L_809BDAC;
    case 0x809BDBEu: goto L_809BDBE;
    case 0x809BDCEu: goto L_809BDCE;
    case 0x809BE16u: goto L_809BE16;
    case 0x809BE34u: goto L_809BE34;
    case 0x809BE44u: goto L_809BE44;
    case 0x809BE4Au: goto L_809BE4A;
    default: goto bad;
    }
L_809BD48: cyc -= 2; w32(r4 + 100, r2);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r7 = r8_;
L_809BD56: cyc -= 2; ADDS(r6, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x91u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D64u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x809BD65u; pc = t & ~1u; goto out; }
L_809BD64: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809BD7E;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r7 + 0);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 0, r0);
L_809BD7E: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809BD56u; goto out; } goto L_809BD56; }
L_809BD84: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x91u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D90u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x809BD91u; pc = t & ~1u; goto out; }
L_809BD90: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809BDA0;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r1 + 0, r0);
L_809BDA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x91u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1DACu;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x809BDADu; pc = t & ~1u; goto out; }
L_809BDAC: cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809BE34;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; goto L_809BE34;
L_809BDBE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0xD7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_809BE34;
L_809BDCE: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809BDEA;
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; goto L_809BDEE;
L_809BDEA: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_809BDEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809BE0E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_809BE34;
L_809BE0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; goto L_809BE34;
L_809BE16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r0 + 8, r4);
L_809BE34: cyc -= 2; r0 = 0x8123524u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E44u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x809BE45u; pc = t & ~1u; goto out; }
L_809BE44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809BE4Au;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x809BE4Bu; pc = t & ~1u; goto out; }
L_809BE4A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BE50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8415(void)
{
    REGS();
    switch (pc) {
    case 0x809BE54u: goto L_809BE54;
    case 0x809BE60u: goto L_809BE60;
    default: goto bad;
    }
L_809BE54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_809BE60;
cyc -= 2; { pc = 0x809C06Eu; goto out; }
L_809BE60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x809BE70u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809BE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8416(void)
{
    REGS();
    switch (pc) {
    case 0x809BE90u: goto L_809BE90;
    case 0x809BE98u: goto L_809BE98;
    case 0x809BEC0u: goto L_809BEC0;
    case 0x809BED0u: goto L_809BED0;
    case 0x809BEE6u: goto L_809BEE6;
    default: goto bad;
    }
L_809BE90: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EE98u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x809BE99u; pc = t & ~1u; goto out; }
L_809BE98: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_809BEC0;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809BEB4;
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; goto L_809BEB8;
L_809BEB4: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
L_809BEB8: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809BEC0u;
cyc -= 2; { u32 t = r14 + 1460; r14 = 0x809BEC1u; pc = t & ~1u; goto out; }
L_809BEC0: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x8000ED0u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x809BED1u; pc = t & ~1u; goto out; }
L_809BED0: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; r0 = 0xFFFFE000u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x809BEF4u; goto out; }
L_809BEE6: cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; { pc = 0x809BEFCu; goto out; }
    pc = 0x809BEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8417(void)
{
    REGS();
    switch (pc) {
    case 0x809BEF4u: goto L_809BEF4;
    case 0x809BEFCu: goto L_809BEFC;
    case 0x809BF1Cu: goto L_809BF1C;
    default: goto bad;
    }
L_809BEF4: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r3, r0, r1);
L_809BEFC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r1 = 0x8123560u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x809BF1Cu;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x809BF1Du; pc = t & ~1u; goto out; }
L_809BF1C: cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; ADDS(r2, r2, 0x7Bu);
cyc -= 2; r1 = 0x8123564u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x809C04Cu; goto out; }
    pc = 0x809BF3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8418(void)
{
    REGS();
    switch (pc) {
    case 0x809BF48u: goto L_809BF48;
    case 0x809BF50u: goto L_809BF50;
    case 0x809BF96u: goto L_809BF96;
    case 0x809BFB4u: goto L_809BFB4;
    case 0x809BFC8u: goto L_809BFC8;
    case 0x809BFCEu: goto L_809BFCE;
    case 0x809BFDAu: goto L_809BFDA;
    case 0x809BFEAu: goto L_809BFEA;
    case 0x809BFF0u: goto L_809BFF0;
    case 0x809C002u: goto L_809C002;
    case 0x809C00Cu: goto L_809C00C;
    case 0x809C030u: goto L_809C030;
    default: goto bad;
    }
L_809BF48: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EF50u;
cyc -= 2; { u32 t = r14 + 1480; r14 = 0x809BF51u; pc = t & ~1u; goto out; }
L_809BF50: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x79u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x76u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_809BF86;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809BF86;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc || fz) goto L_809BF74;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 0, r0);
L_809BF74: cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_809BF84;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; goto L_809BF86;
L_809BF84: cyc -= 2; w16(r7 + 0, r1);
L_809BF86: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r14 = 0x7FFFF96u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x809BF97u; pc = t & ~1u; goto out; }
L_809BF96: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; ADDS(r4, r4, 0x7Bu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x809BFB4u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x809BFB5u; pc = t & ~1u; goto out; }
L_809BFB4: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; { pc = 0x809C054u; goto out; }
L_809BFC8: cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; r14 = 0x807BFCEu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x809BFCFu; pc = t & ~1u; goto out; }
L_809BFCE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809BFDA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805CFDAu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x809BFDBu; pc = t & ~1u; goto out; }
L_809BFDA: cyc -= 2; r1 = 0x8123540u;
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFFEAu;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x809BFEBu; pc = t & ~1u; goto out; }
L_809BFEA: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809C04Cu; goto out; }
L_809BFF0: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C002;
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r14 = 0x80A2002u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x809C003u; pc = t & ~1u; goto out; }
L_809C002: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Eu);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809C04Cu; goto out; }
L_809C00C: cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = ldr32(r2 + 32);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r2 + 32, r1);
cyc -= 2; r0 = ldr32(r2 + 52);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r1 = ldr32(r0 + 32);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_809C030;
cyc -= 2; r0 = 0xFFFFD000u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x809C04Cu; goto out; }
L_809C030: cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { pc = 0x809C04Cu; goto out; }
    pc = 0x809C038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8419(void)
{
    REGS();
    switch (pc) {
    case 0x809C044u: goto L_809C044;
    case 0x809C04Cu: goto L_809C04C;
    case 0x809C054u: goto L_809C054;
    case 0x809C060u: goto L_809C060;
    case 0x809C062u: goto L_809C062;
    case 0x809C06Eu: goto L_809C06E;
    default: goto bad;
    }
L_809C044: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F04Cu;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x809C04Du; pc = t & ~1u; goto out; }
L_809C04C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
L_809C054: cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E060u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x809C061u; pc = t & ~1u; goto out; }
L_809C060: cyc -= 2; goto L_809C06E;
L_809C062: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_809C06E;
cyc -= 2; r14 = 0x805E06Eu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x809C06Fu; pc = t & ~1u; goto out; }
L_809C06E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8420(void)
{
    REGS();
    switch (pc) {
    case 0x809C074u: goto L_809C074;
    case 0x809C07Eu: goto L_809C07E;
    case 0x809C088u: goto L_809C088;
    case 0x809C096u: goto L_809C096;
    default: goto bad;
    }
L_809C074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809C0DAu; goto out; }
L_809C07E: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x7Eu);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809C0BAu; goto out; }
L_809C088: cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x809C0A4u; goto out; }
L_809C096: cyc -= 2; r0 = ldr32(r2 + 52);
cyc -= 2; r1 = 0xFFFFC000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; { pc = 0x809C0BAu; goto out; }
    pc = 0x809C0A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8421(void)
{
    REGS();
    switch (pc) {
    case 0x809C0A4u: goto L_809C0A4;
    case 0x809C0BAu: goto L_809C0BA;
    case 0x809C0D2u: goto L_809C0D2;
    case 0x809C0DAu: goto L_809C0DA;
    default: goto bad;
    }
L_809C0A4: cyc -= 2; r0 = ldr32(r2 + 52);
cyc -= 2; r1 = 0xFFFFF000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r3 + 0, r0);
L_809C0BA: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x79u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_809C0DA;
cyc -= 2; r0 = 0xB43u;
cyc -= 2; r14 = 0x80550D2u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x809C0D3u; pc = t & ~1u; goto out; }
L_809C0D2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_809C0DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8422(void)
{
    REGS();
    switch (pc) {
    case 0x809C0E4u: goto L_809C0E4;
    case 0x809C0F4u: goto L_809C0F4;
    case 0x809C106u: goto L_809C106;
    case 0x809C112u: goto L_809C112;
    case 0x809C128u: goto L_809C128;
    case 0x809C136u: goto L_809C136;
    default: goto bad;
    }
L_809C0E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809C148u; goto out; }
L_809C0F4: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x79u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x809C148u; goto out; }
L_809C106: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x91u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A2112u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x809C113u; pc = t & ~1u; goto out; }
L_809C112: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809C122;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r1);
L_809C122: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x809C140u; goto out; }
L_809C128: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0xE6u; NZ(r0);
cyc -= 2; r14 = 0x80A2136u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x809C137u; pc = t & ~1u; goto out; }
L_809C136: cyc -= 2; { pc = 0x809C148u; goto out; }
    pc = 0x809C138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8423(void)
{
    REGS();
    switch (pc) {
    case 0x809C140u: goto L_809C140;
    case 0x809C148u: goto L_809C148;
    default: goto bad;
    }
L_809C140: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_809C148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8424(void)
{
    REGS();
    switch (pc) {
    case 0x809C14Cu: goto L_809C14C;
    default: goto bad;
    }
L_809C14C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_809C172;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; goto L_809C1B2;
L_809C172: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809C19A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809C184;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C18E;
cyc -= 2; goto L_809C1B2;
L_809C184: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809C18E;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_809C1A6;
cyc -= 2; goto L_809C1B2;
L_809C18E: cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; goto L_809C1B0;
L_809C19A: cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; goto L_809C1B0;
L_809C1A6: cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x4u);
L_809C1B0: cyc -= 2; w16(r2 + 46, r0);
L_809C1B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C1B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8425(void)
{
    REGS();
    switch (pc) {
    case 0x809C1B4u: goto L_809C1B4;
    case 0x809C1D6u: goto L_809C1D6;
    case 0x809C1EAu: goto L_809C1EA;
    case 0x809C1F2u: goto L_809C1F2;
    case 0x809C1FAu: goto L_809C1FA;
    case 0x809C202u: goto L_809C202;
    case 0x809C20Au: goto L_809C20A;
    case 0x809C210u: goto L_809C210;
    default: goto bad;
    }
L_809C1B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_809C1D8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A11D6u;
cyc -= 2; { u32 t = r14 + 4046; r14 = 0x809C1D7u; pc = t & ~1u; goto out; }
L_809C1D6: cyc -= 2; goto L_809C210;
L_809C1D8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x115u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AD1EAu;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x809C1EBu; pc = t & ~1u; goto out; }
L_809C1EA: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AD1F2u;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x809C1F3u; pc = t & ~1u; goto out; }
L_809C1F2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xEFu; NZ(r1);
cyc -= 2; r14 = 0x801D1FAu;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x809C1FBu; pc = t & ~1u; goto out; }
L_809C1FA: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = 0xEFu; NZ(r1);
cyc -= 2; r14 = 0x801D202u;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x809C203u; pc = t & ~1u; goto out; }
L_809C202: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xEFu; NZ(r1);
cyc -= 2; r14 = 0x809C20Au;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x809C20Bu; pc = t & ~1u; goto out; }
L_809C20A: cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; r14 = 0x80A2210u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x809C211u; pc = t & ~1u; goto out; }
L_809C210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8426(void)
{
    REGS();
    switch (pc) {
    case 0x809C218u: goto L_809C218;
    case 0x809C23Cu: goto L_809C23C;
    case 0x809C248u: goto L_809C248;
    default: goto bad;
    }
L_809C218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x79u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_809C23C;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
cyc -= 2; { pc = 0x809C26Cu; goto out; }
L_809C23C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809C25Cu; goto out; }
L_809C248: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { pc = 0x809C26Au; goto out; }
    pc = 0x809C258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8427(void)
{
    REGS();
    switch (pc) {
    case 0x809C25Cu: goto L_809C25C;
    case 0x809C26Au: goto L_809C26A;
    case 0x809C26Cu: goto L_809C26C;
    default: goto bad;
    }
L_809C25C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
L_809C26A: cyc -= 2; w16(r1 + 0, r0);
L_809C26C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8428(void)
{
    REGS();
    switch (pc) {
    case 0x809C270u: goto L_809C270;
    case 0x809C282u: goto L_809C282;
    default: goto bad;
    }
L_809C270: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x809C298u; goto out; }
L_809C282: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { pc = 0x809C2A6u; goto out; }
    pc = 0x809C292u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8429(void)
{
    REGS();
    switch (pc) {
    case 0x809C298u: goto L_809C298;
    case 0x809C2A6u: goto L_809C2A6;
    case 0x809C2C0u: goto L_809C2C0;
    case 0x809C2E2u: goto L_809C2E2;
    case 0x809C2ECu: goto L_809C2EC;
    case 0x809C320u: goto L_809C320;
    default: goto bad;
    }
L_809C298: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
L_809C2A6: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C2C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A12C0u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x809C2C1u; pc = t & ~1u; goto out; }
L_809C2C0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809C322;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r14 = 0x806E2E2u;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x809C2E3u; pc = t & ~1u; goto out; }
L_809C2E2: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x806F2ECu;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x809C2EDu; pc = t & ~1u; goto out; }
L_809C2EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C354;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0xC4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xEDu; NZ(r0);
cyc -= 2; r14 = 0x80A2320u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x809C321u; pc = t & ~1u; goto out; }
L_809C320: cyc -= 2; goto L_809C354;
L_809C322: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r7 + 0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809C344;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_809C33C;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809C33C;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_809C34C;
cyc -= 2; goto L_809C354;
L_809C33C: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_809C352;
L_809C344: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; goto L_809C352;
L_809C34C: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_809C352: cyc -= 2; w8(r0 + 0, r1);
L_809C354: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8430(void)
{
    REGS();
    switch (pc) {
    case 0x809C358u: goto L_809C358;
    case 0x809C360u: goto L_809C360;
    case 0x809C380u: goto L_809C380;
    case 0x809C386u: goto L_809C386;
    case 0x809C392u: goto L_809C392;
    case 0x809C39Au: goto L_809C39A;
    case 0x809C3A2u: goto L_809C3A2;
    case 0x809C3AAu: goto L_809C3AA;
    case 0x809C3B2u: goto L_809C3B2;
    case 0x809C3C8u: goto L_809C3C8;
    default: goto bad;
    }
L_809C358: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x806E360u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x809C361u; pc = t & ~1u; goto out; }
L_809C360: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = 0xE4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_809C3B6;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; r14 = 0x807C380u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x809C381u; pc = t & ~1u; goto out; }
L_809C380: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r14 = 0x805D386u;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x809C387u; pc = t & ~1u; goto out; }
L_809C386: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x805D392u;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x809C393u; pc = t & ~1u; goto out; }
L_809C392: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 32);
cyc -= 2; r14 = 0x805D39Au;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x809C39Bu; pc = t & ~1u; goto out; }
L_809C39A: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 36);
cyc -= 2; r14 = 0x805D3A2u;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x809C3A3u; pc = t & ~1u; goto out; }
L_809C3A2: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 40);
cyc -= 2; r14 = 0x805D3AAu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x809C3ABu; pc = t & ~1u; goto out; }
L_809C3AA: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 44);
cyc -= 2; r14 = 0x805D3B2u;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x809C3B3u; pc = t & ~1u; goto out; }
L_809C3B2: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
L_809C3B6: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C3C8;
cyc -= 2; r0 = 0x163u;
cyc -= 2; r14 = 0x80A23C8u;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x809C3C9u; pc = t & ~1u; goto out; }
L_809C3C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C3CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8431(void)
{
    REGS();
    switch (pc) {
    case 0x809C3DCu: goto L_809C3DC;
    case 0x809C3F2u: goto L_809C3F2;
    case 0x809C3F6u: goto L_809C3F6;
    default: goto bad;
    }
L_809C3DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C3F6;
cyc -= 2; r0 = 0xB44u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80783F2u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x809C3F3u; pc = t & ~1u; goto out; }
L_809C3F2: cyc -= 2; r14 = 0x805D3F6u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x809C3F7u; pc = t & ~1u; goto out; }
L_809C3F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8432(void)
{
    REGS();
    switch (pc) {
    case 0x809C400u: goto L_809C400;
    case 0x809C424u: goto L_809C424;
    case 0x809C432u: goto L_809C432;
    case 0x809C44Eu: goto L_809C44E;
    case 0x809C458u: goto L_809C458;
    default: goto bad;
    }
L_809C400: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r9 = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F424u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x809C425u; pc = t & ~1u; goto out; }
L_809C424: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r14 = 0x806F432u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x809C433u; pc = t & ~1u; goto out; }
L_809C432: cyc -= 2; r1 = ldr32(r6 + 80);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 44);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r6 + 44, r1);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r4 = r4 + r9;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E44Eu;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x809C44Fu; pc = t & ~1u; goto out; }
L_809C44E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x806E458u;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x809C459u; pc = t & ~1u; goto out; }
L_809C458: cyc -= 2; r2 = ldr32(r6 + 80);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r6 + 48, r1);
cyc -= 2; r0 = ldr32(r2 + 52);
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C470u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8433(void)
{
    REGS();
    switch (pc) {
    case 0x809C474u: goto L_809C474;
    case 0x809C4A4u: goto L_809C4A4;
    case 0x809C4BCu: goto L_809C4BC;
    default: goto bad;
    }
L_809C474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x79u);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; r4 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r4 = rd8(r2 + 15);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_809C4A6;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMN(r1, r0);
cyc -= 2; if (fn == fv) goto L_809C4BC;
cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r0 = 0xCFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A24A4u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x809C4A5u; pc = t & ~1u; goto out; }
L_809C4A4: cyc -= 2; goto L_809C4BC;
L_809C4A6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; r1 = rd8(r2 + 14);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_809C4BC;
cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; w8(r2 + 15, r0);
cyc -= 2; r0 = 0xCFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A24BCu;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x809C4BDu; pc = t & ~1u; goto out; }
L_809C4BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8434(void)
{
    REGS();
    switch (pc) {
    case 0x809C4C0u: goto L_809C4C0;
    case 0x809C4D0u: goto L_809C4D0;
    case 0x809C4D2u: goto L_809C4D2;
    case 0x809C4E2u: goto L_809C4E2;
    case 0x809C4E8u: goto L_809C4E8;
    default: goto bad;
    }
L_809C4C0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x801C4D0u;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x809C4D1u; pc = t & ~1u; goto out; }
L_809C4D0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809C4D2: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801C4E2u;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x809C4E3u; pc = t & ~1u; goto out; }
L_809C4E2: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809C4D2u; goto out; } goto L_809C4D2; }
L_809C4E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C4EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8435(void)
{
    REGS();
    switch (pc) {
    case 0x809C4ECu: goto L_809C4EC;
    case 0x809C4FCu: goto L_809C4FC;
    default: goto bad;
    }
L_809C4EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123568u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004FCu;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x809C4FDu; pc = t & ~1u; goto out; }
L_809C4FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C4FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8436(void)
{
    REGS();
    switch (pc) {
    case 0x809C504u: goto L_809C504;
    case 0x809C510u: goto L_809C510;
    case 0x809C516u: goto L_809C516;
    case 0x809C52Au: goto L_809C52A;
    case 0x809C534u: goto L_809C534;
    case 0x809C54Eu: goto L_809C54E;
    case 0x809C552u: goto L_809C552;
    case 0x809C558u: goto L_809C558;
    default: goto bad;
    }
L_809C504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; r14 = 0x8016510u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x809C511u; pc = t & ~1u; goto out; }
L_809C510: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809C564u; goto out; }
L_809C516: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_809C52A: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A1534u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x809C535u; pc = t & ~1u; goto out; }
L_809C534: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809C54E;
cyc -= 2; w32(r1 + 80, r5);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 12) & 1; r2 = v << 20; NZ(r2); }
cyc -= 2; r0 = 0xFFF80000u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0xFFF20000u;
cyc -= 2; r14 = 0x806E54Eu;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x809C54Fu; pc = t & ~1u; goto out; }
L_809C54E: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809C52Au; goto out; } goto L_809C52A; }
L_809C552: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809C558u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x809C559u; pc = t & ~1u; goto out; }
L_809C558: cyc -= 2; { pc = 0x809C59Au; goto out; }
    pc = 0x809C55Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8437(void)
{
    REGS();
    switch (pc) {
    case 0x809C564u: goto L_809C564;
    case 0x809C59Au: goto L_809C59A;
    default: goto bad;
    }
L_809C564: cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C582;
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_809C592;
L_809C582: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C590;
cyc -= 2; r1 = 0x14u; NZ(r1);
L_809C590: cyc -= 2; w8(r5 + 14, r1);
L_809C592: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800359Au;
cyc -= 2; { u32 t = r14 + 3422; r14 = 0x809C59Bu; pc = t & ~1u; goto out; }
L_809C59A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C59Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8438(void)
{
    REGS();
    switch (pc) {
    case 0x809C59Cu: goto L_809C59C;
    case 0x809C5ACu: goto L_809C5AC;
    case 0x809C60Au: goto L_809C60A;
    case 0x809C61Cu: goto L_809C61C;
    case 0x809C624u: goto L_809C624;
    default: goto bad;
    }
L_809C59C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C63C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035ACu;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x809C5ADu; pc = t & ~1u; goto out; }
L_809C5AC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C5C6;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
L_809C5C6: cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C5E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809C5E6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809C5E6: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C63C;
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r6 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C63C;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C63C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x806F60Au;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x809C60Bu; pc = t & ~1u; goto out; }
L_809C60A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C63C;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805161Cu;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x809C61Du; pc = t & ~1u; goto out; }
L_809C61C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x8003624u;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x809C625u; pc = t & ~1u; goto out; }
L_809C624: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w8(r6 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; w16(r0 + 0, r1);
L_809C63C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8439(void)
{
    REGS();
    switch (pc) {
    case 0x809C644u: goto L_809C644;
    case 0x809C67Cu: goto L_809C67C;
    default: goto bad;
    }
L_809C644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809C67C;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; w8(r3 + 15, r1);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800367Cu;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x809C67Du; pc = t & ~1u; goto out; }
L_809C67C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C67Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8440(void)
{
    REGS();
    switch (pc) {
    case 0x809C680u: goto L_809C680;
    case 0x809C6B8u: goto L_809C6B8;
    case 0x809C6C4u: goto L_809C6C4;
    case 0x809C6CEu: goto L_809C6CE;
    case 0x809C6DCu: goto L_809C6DC;
    case 0x809C6E8u: goto L_809C6E8;
    case 0x809C6F4u: goto L_809C6F4;
    case 0x809C700u: goto L_809C700;
    case 0x809C70Cu: goto L_809C70C;
    default: goto bad;
    }
L_809C680: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x402Eu;
cyc -= 2; SUBS(r1, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF6B8u;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x809C6B9u; pc = t & ~1u; goto out; }
L_809C6B8: cyc -= 2; r5 = 0x4022u;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF6C4u;
cyc -= 2; { u32 t = r14 + 2786; r14 = 0x809C6C5u; pc = t & ~1u; goto out; }
L_809C6C4: cyc -= 2; ADDS(r1, r6, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF6CEu;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x809C6CFu; pc = t & ~1u; goto out; }
L_809C6CE: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF6DCu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x809C6DDu; pc = t & ~1u; goto out; }
L_809C6DC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF6E8u;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x809C6E9u; pc = t & ~1u; goto out; }
L_809C6E8: cyc -= 2; r0 = 0x4024u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF6F4u;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x809C6F5u; pc = t & ~1u; goto out; }
L_809C6F4: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF700u;
cyc -= 2; { u32 t = r14 + 2726; r14 = 0x809C701u; pc = t & ~1u; goto out; }
L_809C700: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF70Cu;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x809C70Du; pc = t & ~1u; goto out; }
L_809C70C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C70Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8441(void)
{
    REGS();
    switch (pc) {
    case 0x809C720u: goto L_809C720;
    case 0x809C730u: goto L_809C730;
    default: goto bad;
    }
L_809C720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81235C8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000730u;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x809C731u; pc = t & ~1u; goto out; }
L_809C730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8442(void)
{
    REGS();
    switch (pc) {
    case 0x809C738u: goto L_809C738;
    case 0x809C746u: goto L_809C746;
    case 0x809C74Eu: goto L_809C74E;
    case 0x809C750u: goto L_809C750;
    case 0x809C756u: goto L_809C756;
    case 0x809C758u: goto L_809C758;
    case 0x809C78Cu: goto L_809C78C;
    case 0x809C794u: goto L_809C794;
    case 0x809C79Cu: goto L_809C79C;
    case 0x809C7A8u: goto L_809C7A8;
    default: goto bad;
    }
L_809C738: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016746u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x809C747u; pc = t & ~1u; goto out; }
L_809C746: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800374Eu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x809C74Fu; pc = t & ~1u; goto out; }
L_809C74E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809C750: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8003756u;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x809C757u; pc = t & ~1u; goto out; }
L_809C756: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809C758: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C796;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C77E;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_809C784;
L_809C77E: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_809C784: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801678Cu;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x809C78Du; pc = t & ~1u; goto out; }
L_809C78C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003794u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x809C795u; pc = t & ~1u; goto out; }
L_809C794: cyc -= 2; goto L_809C79C;
L_809C796: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800379Cu;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x809C79Du; pc = t & ~1u; goto out; }
L_809C79C: cyc -= 2; ADDS(r4, r4, 0x59u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_809C7B0;
cyc -= 2; r14 = 0x80007A8u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x809C7A9u; pc = t & ~1u; goto out; }
L_809C7A8: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 0, r0);
L_809C7B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8443(void)
{
    REGS();
    switch (pc) {
    case 0x809C7B4u: goto L_809C7B4;
    case 0x809C7C4u: goto L_809C7C4;
    default: goto bad;
    }
L_809C7B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123608u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007C4u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x809C7C5u; pc = t & ~1u; goto out; }
L_809C7C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C7C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8444(void)
{
    REGS();
    switch (pc) {
    case 0x809C7CCu: goto L_809C7CC;
    case 0x809C7DCu: goto L_809C7DC;
    default: goto bad;
    }
L_809C7CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123634u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007DCu;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x809C7DDu; pc = t & ~1u; goto out; }
L_809C7DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8445(void)
{
    REGS();
    switch (pc) {
    case 0x809C7E4u: goto L_809C7E4;
    case 0x809C832u: goto L_809C832;
    case 0x809C838u: goto L_809C838;
    case 0x809C840u: goto L_809C840;
    case 0x809C84Au: goto L_809C84A;
    case 0x809C860u: goto L_809C860;
    case 0x809C868u: goto L_809C868;
    default: goto bad;
    }
L_809C7E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xFFFE8000u;
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0xFFC74000u;
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; SUBS(r1, r1, 0x30u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x123u;
cyc -= 2; r14 = 0x80A2832u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x809C833u; pc = t & ~1u; goto out; }
L_809C832: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016838u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x809C839u; pc = t & ~1u; goto out; }
L_809C838: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003840u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x809C841u; pc = t & ~1u; goto out; }
L_809C840: cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A184Au;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x809C84Bu; pc = t & ~1u; goto out; }
L_809C84A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809C868;
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E860u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x809C861u; pc = t & ~1u; goto out; }
L_809C860: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E868u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x809C869u; pc = t & ~1u; goto out; }
L_809C868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8446(void)
{
    REGS();
    switch (pc) {
    case 0x809C87Cu: goto L_809C87C;
    case 0x809C884u: goto L_809C884;
    case 0x809C892u: goto L_809C892;
    case 0x809C8AEu: goto L_809C8AE;
    case 0x809C8B6u: goto L_809C8B6;
    case 0x809C8BCu: goto L_809C8BC;
    default: goto bad;
    }
L_809C87C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E884u;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x809C885u; pc = t & ~1u; goto out; }
L_809C884: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003892u;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x809C893u; pc = t & ~1u; goto out; }
L_809C892: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C8A8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C8B6;
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_809C8B6;
L_809C8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038AEu;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x809C8AFu; pc = t & ~1u; goto out; }
L_809C8AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809C8B6;
cyc -= 2; r14 = 0x805D8B6u;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x809C8B7u; pc = t & ~1u; goto out; }
L_809C8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038BCu;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x809C8BDu; pc = t & ~1u; goto out; }
L_809C8BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C8BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8447(void)
{
    REGS();
    switch (pc) {
    case 0x809C8C0u: goto L_809C8C0;
    case 0x809C8D0u: goto L_809C8D0;
    default: goto bad;
    }
L_809C8C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812363Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008D0u;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x809C8D1u; pc = t & ~1u; goto out; }
L_809C8D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C8D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8448(void)
{
    REGS();
    switch (pc) {
    case 0x809C8D8u: goto L_809C8D8;
    case 0x809C8F0u: goto L_809C8F0;
    case 0x809C8F8u: goto L_809C8F8;
    default: goto bad;
    }
L_809C8D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168F0u;
cyc -= 2; { u32 t = r14 + 344; r14 = 0x809C8F1u; pc = t & ~1u; goto out; }
L_809C8F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r14 = 0x80038F8u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x809C8F9u; pc = t & ~1u; goto out; }
L_809C8F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C8FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8449(void)
{
    REGS();
    switch (pc) {
    case 0x809C8FCu: goto L_809C8FC;
    case 0x809C90Cu: goto L_809C90C;
    default: goto bad;
    }
L_809C8FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123644u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800090Cu;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x809C90Du; pc = t & ~1u; goto out; }
L_809C90C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8450(void)
{
    REGS();
    switch (pc) {
    case 0x809C914u: goto L_809C914;
    case 0x809C92Eu: goto L_809C92E;
    default: goto bad;
    }
L_809C914: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809C938;
cyc -= 2; r2 = rd8(r0 + 15);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809C930;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E92Eu;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x809C92Fu; pc = t & ~1u; goto out; }
L_809C92E: cyc -= 2; goto L_809C938;
L_809C930: cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; w32(r1 + 32, r2);
L_809C938: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C93Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8451(void)
{
    REGS();
    switch (pc) {
    case 0x809C93Cu: goto L_809C93C;
    case 0x809C948u: goto L_809C948;
    case 0x809C964u: goto L_809C964;
    case 0x809C96Au: goto L_809C96A;
    case 0x809C974u: goto L_809C974;
    case 0x809C980u: goto L_809C980;
    default: goto bad;
    }
L_809C93C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x8003948u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x809C949u; pc = t & ~1u; goto out; }
L_809C948: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_809C980;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w32(r4 + 52, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; r14 = 0x807B964u;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x809C965u; pc = t & ~1u; goto out; }
L_809C964: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A296Au;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x809C96Bu; pc = t & ~1u; goto out; }
L_809C96A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1974u;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x809C975u; pc = t & ~1u; goto out; }
L_809C974: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809C980;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E980u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x809C981u; pc = t & ~1u; goto out; }
L_809C980: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8452(void)
{
    REGS();
    switch (pc) {
    case 0x809C984u: goto L_809C984;
    case 0x809C994u: goto L_809C994;
    default: goto bad;
    }
L_809C984: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812364Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000994u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x809C995u; pc = t & ~1u; goto out; }
L_809C994: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8453(void)
{
    REGS();
    switch (pc) {
    case 0x809C99Cu: goto L_809C99C;
    case 0x809C9B4u: goto L_809C9B4;
    case 0x809C9BCu: goto L_809C9BC;
    default: goto bad;
    }
L_809C99C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80169B4u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x809C9B5u; pc = t & ~1u; goto out; }
L_809C9B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x17u; NZ(r1);
cyc -= 2; r14 = 0x80039BCu;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x809C9BDu; pc = t & ~1u; goto out; }
L_809C9BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8454(void)
{
    REGS();
    switch (pc) {
    case 0x809C9C0u: goto L_809C9C0;
    case 0x809C9D0u: goto L_809C9D0;
    case 0x809C9D6u: goto L_809C9D6;
    default: goto bad;
    }
L_809C9C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809C9DCu; goto out; }
L_809C9D0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80039D6u;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x809C9D7u; pc = t & ~1u; goto out; }
L_809C9D6: cyc -= 2; { pc = 0x809CA00u; goto out; }
    pc = 0x809C9D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8455(void)
{
    REGS();
    switch (pc) {
    case 0x809C9DCu: goto L_809C9DC;
    case 0x809C9E2u: goto L_809C9E2;
    case 0x809C9F0u: goto L_809C9F0;
    case 0x809CA00u: goto L_809CA00;
    default: goto bad;
    }
L_809C9DC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80169E2u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x809C9E3u; pc = t & ~1u; goto out; }
L_809C9E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CA00;
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A69F0u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x809C9F1u; pc = t & ~1u; goto out; }
L_809C9F0: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = ldr32(r0 + 64);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 11) & 1; r2 = v << 21; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 64, r1);
cyc -= 2; r14 = 0x805DA00u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x809CA01u; pc = t & ~1u; goto out; }
L_809CA00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CA02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8456(void)
{
    REGS();
    switch (pc) {
    case 0x809CA08u: goto L_809CA08;
    case 0x809CA24u: goto L_809CA24;
    case 0x809CA3Eu: goto L_809CA3E;
    case 0x809CA48u: goto L_809CA48;
    case 0x809CA4Cu: goto L_809CA4C;
    case 0x809CA66u: goto L_809CA66;
    case 0x809CA7Eu: goto L_809CA7E;
    default: goto bad;
    }
L_809CA08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809CA2C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016A24u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x809CA25u; pc = t & ~1u; goto out; }
L_809CA24: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_809CA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CA78;
cyc -= 2; r14 = 0x8000A3Eu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x809CA3Fu; pc = t & ~1u; goto out; }
L_809CA3E: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A48u;
cyc -= 2; { u32 t = r14 + 2224; r14 = 0x809CA49u; pc = t & ~1u; goto out; }
L_809CA48: cyc -= 2; r14 = 0x8000A4Cu;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x809CA4Du; pc = t & ~1u; goto out; }
L_809CA4C: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r14 = 0x8000A66u;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x809CA67u; pc = t & ~1u; goto out; }
L_809CA66: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809CA7E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_809CA7E;
L_809CA78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A7Eu;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x809CA7Fu; pc = t & ~1u; goto out; }
L_809CA7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CA80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8457(void)
{
    REGS();
    switch (pc) {
    case 0x809CA80u: goto L_809CA80;
    case 0x809CA94u: goto L_809CA94;
    case 0x809CA98u: goto L_809CA98;
    case 0x809CA9Cu: goto L_809CA9C;
    default: goto bad;
    }
L_809CA80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809CAB4u; goto out; }
L_809CA94: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809CB40u; goto out; }
L_809CA98: cyc -= 2; r14 = 0x8077A9Cu;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x809CA9Du; pc = t & ~1u; goto out; }
L_809CA9C: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r8_ = r1;
cyc -= 2; { pc = 0x809CC38u; goto out; }
    pc = 0x809CAB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8458(void)
{
    REGS();
    switch (pc) {
    case 0x809CAB4u: goto L_809CAB4;
    case 0x809CAC4u: goto L_809CAC4;
    case 0x809CB1Au: goto L_809CB1A;
    case 0x809CB22u: goto L_809CB22;
    case 0x809CB28u: goto L_809CB28;
    default: goto bad;
    }
L_809CAB4: cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809CAC4;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x809CD18u; goto out; }
L_809CAC4: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; r2 = r9;
cyc -= 2; w32(r5 + 32, r2);
cyc -= 2; r0 = 0xFFEC0000u;
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 27, r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r3 = r9;
cyc -= 2; w32(r5 + 84, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DB1Au;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x809CB1Bu; pc = t & ~1u; goto out; }
L_809CB1A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B22u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x809CB23u; pc = t & ~1u; goto out; }
L_809CB22: cyc -= 2; r0 = 0x123u;
cyc -= 2; r14 = 0x80A1B28u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x809CB29u; pc = t & ~1u; goto out; }
L_809CB28: cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r8_ = r0;
cyc -= 2; { pc = 0x809CC38u; goto out; }
    pc = 0x809CB30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8459(void)
{
    REGS();
    switch (pc) {
    case 0x809CB40u: goto L_809CB40;
    case 0x809CBA8u: goto L_809CBA8;
    case 0x809CBB8u: goto L_809CBB8;
    case 0x809CBE4u: goto L_809CBE4;
    case 0x809CC04u: goto L_809CC04;
    case 0x809CC08u: goto L_809CC08;
    case 0x809CC0Cu: goto L_809CC0C;
    case 0x809CC10u: goto L_809CC10;
    case 0x809CC38u: goto L_809CC38;
    case 0x809CC3Eu: goto L_809CC3E;
    case 0x809CC4Au: goto L_809CC4A;
    case 0x809CC50u: goto L_809CC50;
    case 0x809CC56u: goto L_809CC56;
    case 0x809CC70u: goto L_809CC70;
    case 0x809CC7Cu: goto L_809CC7C;
    default: goto bad;
    }
L_809CB40: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 36);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r0, r10);
cyc -= 2; if (fz || fn != fv) goto L_809CB66;
cyc -= 2; r2 = r10;
cyc -= 2; w16(r5 + 36, r2);
L_809CB66: cyc -= 2; r1 = rd8(r6 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x68u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r5);
cyc -= 2; r8_ = r3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809CC38;
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; r7 = 0x3003F80u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; r14 = 0x8078BA8u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x809CBA9u; pc = t & ~1u; goto out; }
L_809CBA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; r14 = 0x8003BB8u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x809CBB9u; pc = t & ~1u; goto out; }
L_809CBB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_809CC38;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BE4u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x809CBE5u; pc = t & ~1u; goto out; }
L_809CBE4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809CC38;
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r3 = r10;
cyc -= 2; w16(r5 + 36, r3);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x8077C04u;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x809CC05u; pc = t & ~1u; goto out; }
L_809CC04: cyc -= 2; r14 = 0x8077C08u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x809CC09u; pc = t & ~1u; goto out; }
L_809CC08: cyc -= 2; r14 = 0x8077C0Cu;
cyc -= 2; { u32 t = r14 + 4080; r14 = 0x809CC0Du; pc = t & ~1u; goto out; }
L_809CC0C: cyc -= 2; r14 = 0x8076C10u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x809CC11u; pc = t & ~1u; goto out; }
L_809CC10: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w8(r7 + 2, r2);
cyc -= 2; r1 = rd8(r6 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 16, r0);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r3 = r9;
cyc -= 2; w8(r0 + 0, r3);
L_809CC38: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EC3Eu;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x809CC3Fu; pc = t & ~1u; goto out; }
L_809CC3E: cyc -= 2; r0 = r8_;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C4Au;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x809CC4Bu; pc = t & ~1u; goto out; }
L_809CC4A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003C50u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x809CC51u; pc = t & ~1u; goto out; }
L_809CC50: cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x809CCE4u; goto out; }
L_809CC56: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_809CC6A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_809CC6A: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809CCD8u; goto out; }
L_809CC70: cyc -= 2; r2 = 0xFFF80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806EC7Cu;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x809CC7Du; pc = t & ~1u; goto out; }
L_809CC7C: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; { pc = 0x809CCE4u; goto out; }
    pc = 0x809CCBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8460(void)
{
    REGS();
    switch (pc) {
    case 0x809CCD8u: goto L_809CCD8;
    case 0x809CCE4u: goto L_809CCE4;
    case 0x809CCEAu: goto L_809CCEA;
    case 0x809CD08u: goto L_809CD08;
    case 0x809CD14u: goto L_809CD14;
    case 0x809CD18u: goto L_809CD18;
    default: goto bad;
    }
L_809CCD8: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ECE4u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x809CCE5u; pc = t & ~1u; goto out; }
L_809CCE4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CEAu;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x809CCEBu; pc = t & ~1u; goto out; }
L_809CCEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809CD18;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_809CD08;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = ldr32(r0 + 64);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 11) & 1; r2 = v << 21; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 64, r1);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A5D08u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x809CD09u; pc = t & ~1u; goto out; }
L_809CD08: cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809CD14;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DD14u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x809CD15u; pc = t & ~1u; goto out; }
L_809CD14: cyc -= 2; r14 = 0x805DD18u;
cyc -= 2; { u32 t = r14 + 1264; r14 = 0x809CD19u; pc = t & ~1u; goto out; }
L_809CD18: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CD22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8461(void)
{
    REGS();
    switch (pc) {
    case 0x809CD28u: goto L_809CD28;
    case 0x809CD36u: goto L_809CD36;
    case 0x809CD94u: goto L_809CD94;
    case 0x809CDA6u: goto L_809CDA6;
    case 0x809CDBCu: goto L_809CDBC;
    case 0x809CDC0u: goto L_809CDC0;
    default: goto bad;
    }
L_809CD28: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809CDD8u; goto out; }
L_809CD36: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0xFFFD8000u;
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = 0xFFB4C000u;
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x29u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 27, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DD94u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x809CD95u; pc = t & ~1u; goto out; }
L_809CD94: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x123u;
cyc -= 2; r14 = 0x80A1DA6u;
cyc -= 2; { u32 t = r14 + 3290; r14 = 0x809CDA7u; pc = t & ~1u; goto out; }
L_809CDA6: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003DBCu;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x809CDBDu; pc = t & ~1u; goto out; }
L_809CDBC: cyc -= 2; r14 = 0x8077DC0u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x809CDC1u; pc = t & ~1u; goto out; }
L_809CDC0: cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; { pc = 0x809CEBEu; goto out; }
    pc = 0x809CDC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8462(void)
{
    REGS();
    switch (pc) {
    case 0x809CDD8u: goto L_809CDD8;
    case 0x809CE00u: goto L_809CE00;
    case 0x809CE44u: goto L_809CE44;
    case 0x809CE88u: goto L_809CE88;
    case 0x809CE8Cu: goto L_809CE8C;
    case 0x809CE98u: goto L_809CE98;
    case 0x809CEA6u: goto L_809CEA6;
    case 0x809CEB2u: goto L_809CEB2;
    case 0x809CEBEu: goto L_809CEBE;
    case 0x809CEC4u: goto L_809CEC4;
    case 0x809CECEu: goto L_809CECE;
    case 0x809CED4u: goto L_809CED4;
    case 0x809CEDAu: goto L_809CEDA;
    case 0x809CEE2u: goto L_809CEE2;
    default: goto bad;
    }
L_809CDD8: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x68u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809CEBE;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809CE40;
cyc -= 2; r2 = 0xFFF80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806EE00u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x809CE01u; pc = t & ~1u; goto out; }
L_809CE00: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
L_809CE40: cyc -= 2; r14 = 0x8077E44u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x809CE45u; pc = t & ~1u; goto out; }
L_809CE44: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_809CEBE;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809CE76;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_809CE76: cyc -= 2; w32(r3 + 48, r6);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r14 = 0x8077E88u;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x809CE89u; pc = t & ~1u; goto out; }
L_809CE88: cyc -= 2; r14 = 0x805DE8Cu;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x809CE8Du; pc = t & ~1u; goto out; }
L_809CE8C: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r14 = 0x807BE98u;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x809CE99u; pc = t & ~1u; goto out; }
L_809CE98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809CEBE;
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1EA6u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x809CEA7u; pc = t & ~1u; goto out; }
L_809CEA6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809CEBE;
cyc -= 2; r1 = 0x800B13Cu;
cyc -= 2; r14 = 0x807CEB2u;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x809CEB3u; pc = t & ~1u; goto out; }
L_809CEB2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x52u; NZ(r0);
cyc -= 2; r14 = 0x807BEBEu;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x809CEBFu; pc = t & ~1u; goto out; }
L_809CEBE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EEC4u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x809CEC5u; pc = t & ~1u; goto out; }
L_809CEC4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003ECEu;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x809CECFu; pc = t & ~1u; goto out; }
L_809CECE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003ED4u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x809CED5u; pc = t & ~1u; goto out; }
L_809CED4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003EDAu;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x809CEDBu; pc = t & ~1u; goto out; }
L_809CEDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809CEE2;
cyc -= 2; r14 = 0x805DEE2u;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x809CEE3u; pc = t & ~1u; goto out; }
L_809CEE2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CEE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8463(void)
{
    REGS();
    switch (pc) {
    case 0x809CEFCu: goto L_809CEFC;
    case 0x809CF1Au: goto L_809CF1A;
    case 0x809CF1Eu: goto L_809CF1E;
    case 0x809CF22u: goto L_809CF22;
    default: goto bad;
    }
L_809CEFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809CF7Cu; goto out; }
L_809CF1A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809CF28u; goto out; }
L_809CF1E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809CF32u; goto out; }
L_809CF22: cyc -= 2; { pc = 0x809CF8Eu; goto out; }
    pc = 0x809CF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8464(void)
{
    REGS();
    switch (pc) {
    case 0x809CF28u: goto L_809CF28;
    case 0x809CF32u: goto L_809CF32;
    case 0x809CF74u: goto L_809CF74;
    case 0x809CF7Cu: goto L_809CF7C;
    case 0x809CF82u: goto L_809CF82;
    case 0x809CF8Eu: goto L_809CF8E;
    default: goto bad;
    }
L_809CF28: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809CF84;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_809CF8A;
cyc -= 2; goto L_809CF8E;
L_809CF32: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CF74u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x809CF75u; pc = t & ~1u; goto out; }
L_809CF74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; r14 = 0x8003F7Cu;
cyc -= 2; { u32 t = r14 + 968; r14 = 0x809CF7Du; pc = t & ~1u; goto out; }
L_809CF7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F82u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x809CF83u; pc = t & ~1u; goto out; }
L_809CF82: cyc -= 2; goto L_809CF8E;
L_809CF84: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_809CF8E;
L_809CF8A: cyc -= 2; r14 = 0x805DF8Eu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x809CF8Fu; pc = t & ~1u; goto out; }
L_809CF8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CF90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8465(void)
{
    REGS();
    switch (pc) {
    case 0x809CF90u: goto L_809CF90;
    case 0x809CF98u: goto L_809CF98;
    case 0x809CFACu: goto L_809CFAC;
    case 0x809CFBCu: goto L_809CFBC;
    default: goto bad;
    }
L_809CF90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r14 = 0x8051F98u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x809CF99u; pc = t & ~1u; goto out; }
L_809CF98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CFC2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x95u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x805DFACu;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x809CFADu; pc = t & ~1u; goto out; }
L_809CFAC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_809CFC2;
cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FBCu;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x809CFBDu; pc = t & ~1u; goto out; }
L_809CFBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CFC2;
cyc -= 2; w8(r0 + 14, r4);
L_809CFC2: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8466(void)
{
    REGS();
    switch (pc) {
    case 0x809CFC8u: goto L_809CFC8;
    case 0x809CFD4u: goto L_809CFD4;
    case 0x809CFDAu: goto L_809CFDA;
    case 0x809CFE8u: goto L_809CFE8;
    case 0x809CFECu: goto L_809CFEC;
    case 0x809CFF6u: goto L_809CFF6;
    default: goto bad;
    }
L_809CFC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FD4u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x809CFD5u; pc = t & ~1u; goto out; }
L_809CFD4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x809D00Cu; goto out; }
L_809CFDA: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CFE8u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x809CFE9u; pc = t & ~1u; goto out; }
L_809CFE8: cyc -= 2; r14 = 0x805CFECu;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x809CFEDu; pc = t & ~1u; goto out; }
L_809CFEC: cyc -= 2; r0 = 0x95u; NZ(r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FF6u;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x809CFF7u; pc = t & ~1u; goto out; }
L_809CFF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809CFFC;
cyc -= 2; w32(r4 + 84, r0);
L_809CFFC: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x809D010u; goto out; }
    pc = 0x809D004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8467(void)
{
    REGS();
    switch (pc) {
    case 0x809D00Cu: goto L_809D00C;
    case 0x809D010u: goto L_809D010;
    default: goto bad;
    }
L_809D00C: cyc -= 2; r14 = 0x8078010u;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x809D011u; pc = t & ~1u; goto out; }
L_809D010: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8468(void)
{
    REGS();
    switch (pc) {
    case 0x809D014u: goto L_809D014;
    case 0x809D02Cu: goto L_809D02C;
    default: goto bad;
    }
L_809D014: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x81237F8u;
cyc -= 2; r3 = rd8(r0 + 12);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = 0x81236F8u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr32(r3 + 0);
cyc -= 2; r14 = 0x800002Cu;
cyc -= 2; { u32 t = r14 + 3858; r14 = 0x809D02Du; pc = t & ~1u; goto out; }
L_809D02C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8469(void)
{
    REGS();
    switch (pc) {
    case 0x809D038u: goto L_809D038;
    case 0x809D084u: goto L_809D084;
    case 0x809D0A2u: goto L_809D0A2;
    case 0x809D0AAu: goto L_809D0AA;
    default: goto bad;
    }
L_809D038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = ldr32(r1 + 16);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r3 = rd8(r1 + 15);
cyc -= 2; w8(r5 + 21, r3);
cyc -= 2; r0 = ldr16(r1 + 24);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; r2 = ldr16(r1 + 26);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; w32(r5 + 52, r4);
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D09C;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; CMP(r0, 0x81u);
cyc -= 2; if (!fz) goto L_809D09C;
cyc -= 2; r14 = 0x8000084u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x809D085u; pc = t & ~1u; goto out; }
L_809D084: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; w8(r5 + 21, r1);
L_809D09C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80160A2u;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x809D0A3u; pc = t & ~1u; goto out; }
L_809D0A2: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80800AAu;
cyc -= 2; { u32 t = r14 + 1514; r14 = 0x809D0ABu; pc = t & ~1u; goto out; }
L_809D0AA: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8470(void)
{
    REGS();
    switch (pc) {
    case 0x809D0B4u: goto L_809D0B4;
    case 0x809D0C8u: goto L_809D0C8;
    case 0x809D0ECu: goto L_809D0EC;
    default: goto bad;
    }
L_809D0B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = ldr32(r6 + 4);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809D0C8;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80000C8u;
cyc -= 2; { u32 t = r14 + 3702; r14 = 0x809D0C9u; pc = t & ~1u; goto out; }
L_809D0C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D0E0;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = ldr16(r6 + 26);
cyc -= 2; r2 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 54, r0);
L_809D0E0: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80800ECu;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x809D0EDu; pc = t & ~1u; goto out; }
L_809D0EC: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D0F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8471(void)
{
    REGS();
    switch (pc) {
    case 0x809D0F0u: goto L_809D0F0;
    case 0x809D0FAu: goto L_809D0FA;
    case 0x809D102u: goto L_809D102;
    case 0x809D130u: goto L_809D130;
    case 0x809D13Cu: goto L_809D13C;
    case 0x809D142u: goto L_809D142;
    case 0x809D14Eu: goto L_809D14E;
    default: goto bad;
    }
L_809D0F0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r14 = 0x806E0FAu;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x809D0FBu; pc = t & ~1u; goto out; }
L_809D0FA: cyc -= 2; r1 = ldr32(r6 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004102u;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x809D103u; pc = t & ~1u; goto out; }
L_809D102: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_809D142;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D118;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = ldr32(r6 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; goto L_809D13C;
L_809D118: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016130u;
cyc -= 2; { u32 t = r14 + 2328; r14 = 0x809D131u; pc = t & ~1u; goto out; }
L_809D130: cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809D13C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800013Cu;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x809D13Du; pc = t & ~1u; goto out; }
L_809D13C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; r14 = 0x80A2142u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x809D143u; pc = t & ~1u; goto out; }
L_809D142: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808014Eu;
cyc -= 2; { u32 t = r14 + 1350; r14 = 0x809D14Fu; pc = t & ~1u; goto out; }
L_809D14E: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8472(void)
{
    REGS();
    switch (pc) {
    case 0x809D158u: goto L_809D158;
    case 0x809D16Au: goto L_809D16A;
    case 0x809D170u: goto L_809D170;
    default: goto bad;
    }
L_809D158: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809D178u; goto out; }
L_809D16A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004170u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x809D171u; pc = t & ~1u; goto out; }
L_809D170: cyc -= 2; { pc = 0x809D19Au; goto out; }
    pc = 0x809D172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8473(void)
{
    REGS();
    switch (pc) {
    case 0x809D178u: goto L_809D178;
    case 0x809D17Eu: goto L_809D17E;
    case 0x809D18Cu: goto L_809D18C;
    case 0x809D196u: goto L_809D196;
    case 0x809D19Au: goto L_809D19A;
    case 0x809D1A6u: goto L_809D1A6;
    default: goto bad;
    }
L_809D178: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801717Eu;
cyc -= 2; { u32 t = r14 + 1802; r14 = 0x809D17Fu; pc = t & ~1u; goto out; }
L_809D17E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D19A;
cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A718Cu;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x809D18Du; pc = t & ~1u; goto out; }
L_809D18C: cyc -= 2; r0 = ldr16(r6 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D196;
cyc -= 2; r14 = 0x807C196u;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x809D197u; pc = t & ~1u; goto out; }
L_809D196: cyc -= 2; r14 = 0x805E19Au;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x809D19Bu; pc = t & ~1u; goto out; }
L_809D19A: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80801A6u;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x809D1A7u; pc = t & ~1u; goto out; }
L_809D1A6: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D1AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8474(void)
{
    REGS();
    switch (pc) {
    case 0x809D1ACu: goto L_809D1AC;
    case 0x809D1B8u: goto L_809D1B8;
    case 0x809D1C4u: goto L_809D1C4;
    case 0x809D1CAu: goto L_809D1CA;
    case 0x809D1CCu: goto L_809D1CC;
    case 0x809D1DAu: goto L_809D1DA;
    case 0x809D1E8u: goto L_809D1E8;
    case 0x809D206u: goto L_809D206;
    case 0x809D22Au: goto L_809D22A;
    default: goto bad;
    }
L_809D1AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A21B8u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x809D1B9u; pc = t & ~1u; goto out; }
L_809D1B8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809D1C4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F1C4u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x809D1C5u; pc = t & ~1u; goto out; }
L_809D1C4: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A21CAu;
cyc -= 2; { u32 t = r14 + 2230; r14 = 0x809D1CBu; pc = t & ~1u; goto out; }
L_809D1CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D1CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x809D234u; goto out; }
L_809D1DA: cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809D234u; goto out; }
L_809D1E8: cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x809D234u; goto out; }
L_809D206: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r2 + r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r4 = 0x1Au; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x809D234u; goto out; }
L_809D22A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x809D236u; goto out; }
    pc = 0x809D22Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8475(void)
{
    REGS();
    switch (pc) {
    case 0x809D234u: goto L_809D234;
    case 0x809D236u: goto L_809D236;
    case 0x809D238u: goto L_809D238;
    case 0x809D248u: goto L_809D248;
    default: goto bad;
    }
L_809D234: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809D236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123808u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000248u;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x809D249u; pc = t & ~1u; goto out; }
L_809D248: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D24Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8476(void)
{
    REGS();
    switch (pc) {
    case 0x809D250u: goto L_809D250;
    case 0x809D260u: goto L_809D260;
    default: goto bad;
    }
L_809D250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123820u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000260u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x809D261u; pc = t & ~1u; goto out; }
L_809D260: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8477(void)
{
    REGS();
    switch (pc) {
    case 0x809D268u: goto L_809D268;
    case 0x809D29Cu: goto L_809D29C;
    case 0x809D2A4u: goto L_809D2A4;
    case 0x809D2B4u: goto L_809D2B4;
    case 0x809D2B8u: goto L_809D2B8;
    default: goto bad;
    }
L_809D268: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800429Cu;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x809D29Du; pc = t & ~1u; goto out; }
L_809D29C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E2A4u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x809D2A5u; pc = t & ~1u; goto out; }
L_809D2A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D2AE;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; goto L_809D2B8;
L_809D2AE: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807C2B4u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x809D2B5u; pc = t & ~1u; goto out; }
L_809D2B4: cyc -= 2; r14 = 0x805D2B8u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x809D2B9u; pc = t & ~1u; goto out; }
L_809D2B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D2BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8478(void)
{
    REGS();
    switch (pc) {
    case 0x809D2BCu: goto L_809D2BC;
    case 0x809D2ECu: goto L_809D2EC;
    default: goto bad;
    }
L_809D2BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809D2EC;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r0 = ldr32(r1 + 52);
cyc -= 2; r2 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 52, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80042ECu;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x809D2EDu; pc = t & ~1u; goto out; }
L_809D2EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D2EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8479(void)
{
    REGS();
    switch (pc) {
    case 0x809D2F4u: goto L_809D2F4;
    case 0x809D300u: goto L_809D300;
    case 0x809D308u: goto L_809D308;
    case 0x809D30Eu: goto L_809D30E;
    case 0x809D31Cu: goto L_809D31C;
    case 0x809D33Cu: goto L_809D33C;
    case 0x809D342u: goto L_809D342;
    default: goto bad;
    }
L_809D2F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004300u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x809D301u; pc = t & ~1u; goto out; }
L_809D300: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809D308u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x809D309u; pc = t & ~1u; goto out; }
L_809D308: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809D30Eu;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x809D30Fu; pc = t & ~1u; goto out; }
L_809D30E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800331Cu;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x809D31Du; pc = t & ~1u; goto out; }
L_809D31C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_809D33C;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800433Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x809D33Du; pc = t & ~1u; goto out; }
L_809D33C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8004342u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x809D343u; pc = t & ~1u; goto out; }
L_809D342: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8480(void)
{
    REGS();
    switch (pc) {
    case 0x809D344u: goto L_809D344;
    case 0x809D356u: goto L_809D356;
    case 0x809D35Eu: goto L_809D35E;
    case 0x809D374u: goto L_809D374;
    case 0x809D382u: goto L_809D382;
    case 0x809D398u: goto L_809D398;
    case 0x809D39Eu: goto L_809D39E;
    default: goto bad;
    }
L_809D344: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r14 = 0x8004356u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x809D357u; pc = t & ~1u; goto out; }
L_809D356: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D35Eu;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x809D35Fu; pc = t & ~1u; goto out; }
L_809D35E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D36E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, 0x80u);
cyc -= 2; w16(r4 + 36, r0);
L_809D36E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D374u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x809D375u; pc = t & ~1u; goto out; }
L_809D374: cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003382u;
cyc -= 2; { u32 t = r14 + 3826; r14 = 0x809D383u; pc = t & ~1u; goto out; }
L_809D382: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_809D392;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_809D392: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D398u;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x809D399u; pc = t & ~1u; goto out; }
L_809D398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800339Eu;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x809D39Fu; pc = t & ~1u; goto out; }
L_809D39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D3A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8481(void)
{
    REGS();
    switch (pc) {
    case 0x809D3A4u: goto L_809D3A4;
    case 0x809D3ACu: goto L_809D3AC;
    case 0x809D3B2u: goto L_809D3B2;
    case 0x809D3BEu: goto L_809D3BE;
    case 0x809D3C6u: goto L_809D3C6;
    case 0x809D3CCu: goto L_809D3CC;
    default: goto bad;
    }
L_809D3A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809D3ACu;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x809D3ADu; pc = t & ~1u; goto out; }
L_809D3AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033B2u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x809D3B3u; pc = t & ~1u; goto out; }
L_809D3B2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_809D3C6;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807C3BEu;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x809D3BFu; pc = t & ~1u; goto out; }
L_809D3BE: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; r14 = 0x805D3C6u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x809D3C7u; pc = t & ~1u; goto out; }
L_809D3C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033CCu;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x809D3CDu; pc = t & ~1u; goto out; }
L_809D3CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8482(void)
{
    REGS();
    switch (pc) {
    case 0x809D3D0u: goto L_809D3D0;
    case 0x809D3E0u: goto L_809D3E0;
    default: goto bad;
    }
L_809D3D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123834u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003E0u;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x809D3E1u; pc = t & ~1u; goto out; }
L_809D3E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8483(void)
{
    REGS();
    switch (pc) {
    case 0x809D3E8u: goto L_809D3E8;
    case 0x809D40Cu: goto L_809D40C;
    case 0x809D414u: goto L_809D414;
    default: goto bad;
    }
L_809D3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801640Cu;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x809D40Du; pc = t & ~1u; goto out; }
L_809D40C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x8003414u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x809D415u; pc = t & ~1u; goto out; }
L_809D414: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8484(void)
{
    REGS();
    switch (pc) {
    case 0x809D418u: goto L_809D418;
    case 0x809D42Cu: goto L_809D42C;
    case 0x809D440u: goto L_809D440;
    case 0x809D458u: goto L_809D458;
    default: goto bad;
    }
L_809D418: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809D454;
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809D42C;
cyc -= 2; r14 = 0x805D42Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x809D42Du; pc = t & ~1u; goto out; }
L_809D42C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D440;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F440u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x809D441u; pc = t & ~1u; goto out; }
L_809D440: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 24, r1);
cyc -= 2; goto L_809D458;
L_809D454: cyc -= 2; r14 = 0x805D458u;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x809D459u; pc = t & ~1u; goto out; }
L_809D458: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D45Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8485(void)
{
    REGS();
    switch (pc) {
    case 0x809D45Cu: goto L_809D45C;
    case 0x809D46Cu: goto L_809D46C;
    default: goto bad;
    }
L_809D45C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812383Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800046Cu;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x809D46Du; pc = t & ~1u; goto out; }
L_809D46C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8486(void)
{
    REGS();
    switch (pc) {
    case 0x809D474u: goto L_809D474;
    case 0x809D47Cu: goto L_809D47C;
    case 0x809D4A2u: goto L_809D4A2;
    default: goto bad;
    }
L_809D474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809C47Cu;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x809D47Du; pc = t & ~1u; goto out; }
L_809D47C: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r0, 0xE8u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; r14 = 0x80A24A2u;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x809D4A3u; pc = t & ~1u; goto out; }
L_809D4A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D4A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8487(void)
{
    REGS();
    switch (pc) {
    case 0x809D4A4u: goto L_809D4A4;
    case 0x809D4ACu: goto L_809D4AC;
    case 0x809D4B6u: goto L_809D4B6;
    case 0x809D4E4u: goto L_809D4E4;
    case 0x809D4EAu: goto L_809D4EA;
    case 0x809D4F0u: goto L_809D4F0;
    default: goto bad;
    }
L_809D4A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E4ACu;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x809D4ADu; pc = t & ~1u; goto out; }
L_809D4AC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80044B6u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x809D4B7u; pc = t & ~1u; goto out; }
L_809D4B6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_809D4EA;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D4CC;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; goto L_809D4E4;
L_809D4CC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80164E4u;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x809D4E5u; pc = t & ~1u; goto out; }
L_809D4E4: cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; r14 = 0x80A24EAu;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x809D4EBu; pc = t & ~1u; goto out; }
L_809D4EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809C4F0u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809D4F1u; pc = t & ~1u; goto out; }
L_809D4F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D4F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8488(void)
{
    REGS();
    switch (pc) {
    case 0x809D4F8u: goto L_809D4F8;
    case 0x809D508u: goto L_809D508;
    default: goto bad;
    }
L_809D4F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123848u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000508u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x809D509u; pc = t & ~1u; goto out; }
L_809D508: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8489(void)
{
    REGS();
    switch (pc) {
    case 0x809D510u: goto L_809D510;
    case 0x809D572u: goto L_809D572;
    case 0x809D57Au: goto L_809D57A;
    case 0x809D582u: goto L_809D582;
    case 0x809D586u: goto L_809D586;
    default: goto bad;
    }
L_809D510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r4 + 36, r3);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016572u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x809D573u; pc = t & ~1u; goto out; }
L_809D572: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800357Au;
cyc -= 2; { u32 t = r14 + 3530; r14 = 0x809D57Bu; pc = t & ~1u; goto out; }
L_809D57A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E582u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x809D583u; pc = t & ~1u; goto out; }
L_809D582: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809D590u; goto out; }
L_809D586: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; { pc = 0x809D59Au; goto out; }
    pc = 0x809D58Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8490(void)
{
    REGS();
    switch (pc) {
    case 0x809D590u: goto L_809D590;
    case 0x809D596u: goto L_809D596;
    case 0x809D59Au: goto L_809D59A;
    case 0x809D59Cu: goto L_809D59C;
    case 0x809D5BAu: goto L_809D5BA;
    case 0x809D5C0u: goto L_809D5C0;
    default: goto bad;
    }
L_809D590: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807C596u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x809D597u; pc = t & ~1u; goto out; }
L_809D596: cyc -= 2; r14 = 0x805D59Au;
cyc -= 2; { u32 t = r14 + 3182; r14 = 0x809D59Bu; pc = t & ~1u; goto out; }
L_809D59A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D59C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809D5BA;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xA3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A25BAu;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x809D5BBu; pc = t & ~1u; goto out; }
L_809D5BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C0u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x809D5C1u; pc = t & ~1u; goto out; }
L_809D5C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8491(void)
{
    REGS();
    switch (pc) {
    case 0x809D5C4u: goto L_809D5C4;
    case 0x809D5F4u: goto L_809D5F4;
    case 0x809D5FAu: goto L_809D5FA;
    case 0x809D600u: goto L_809D600;
    case 0x809D606u: goto L_809D606;
    default: goto bad;
    }
L_809D5C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fc || fz) goto L_809D5F4;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xA3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A25F4u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x809D5F5u; pc = t & ~1u; goto out; }
L_809D5F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D5FAu;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x809D5FBu; pc = t & ~1u; goto out; }
L_809D5FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D600u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x809D601u; pc = t & ~1u; goto out; }
L_809D600: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003606u;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x809D607u; pc = t & ~1u; goto out; }
L_809D606: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8492(void)
{
    REGS();
    switch (pc) {
    case 0x809D608u: goto L_809D608;
    case 0x809D63Eu: goto L_809D63E;
    case 0x809D644u: goto L_809D644;
    case 0x809D64Au: goto L_809D64A;
    default: goto bad;
    }
L_809D608: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809D638;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5Fu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_809D644;
L_809D638: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D63Eu;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x809D63Fu; pc = t & ~1u; goto out; }
L_809D63E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D644u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x809D645u; pc = t & ~1u; goto out; }
L_809D644: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800364Au;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x809D64Bu; pc = t & ~1u; goto out; }
L_809D64A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8493(void)
{
    REGS();
    switch (pc) {
    case 0x809D64Cu: goto L_809D64C;
    case 0x809D668u: goto L_809D668;
    case 0x809D66Eu: goto L_809D66E;
    default: goto bad;
    }
L_809D64C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809D668;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x15Bu;
cyc -= 2; r14 = 0x80A2668u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x809D669u; pc = t & ~1u; goto out; }
L_809D668: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800366Eu;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x809D66Fu; pc = t & ~1u; goto out; }
L_809D66E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D670u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8494(void)
{
    REGS();
    switch (pc) {
    case 0x809D674u: goto L_809D674;
    case 0x809D68Cu: goto L_809D68C;
    case 0x809D694u: goto L_809D694;
    case 0x809D69Au: goto L_809D69A;
    case 0x809D6A0u: goto L_809D6A0;
    case 0x809D6A6u: goto L_809D6A6;
    case 0x809D6B2u: goto L_809D6B2;
    case 0x809D6BAu: goto L_809D6BA;
    case 0x809D6C0u: goto L_809D6C0;
    default: goto bad;
    }
L_809D674: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; r0 = 0xBCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800368Cu;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x809D68Du; pc = t & ~1u; goto out; }
L_809D68C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D694u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x809D695u; pc = t & ~1u; goto out; }
L_809D694: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D69Au;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x809D69Bu; pc = t & ~1u; goto out; }
L_809D69A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D6A0u;
cyc -= 2; { u32 t = r14 + 1024; r14 = 0x809D6A1u; pc = t & ~1u; goto out; }
L_809D6A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036A6u;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x809D6A7u; pc = t & ~1u; goto out; }
L_809D6A6: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_809D6BA;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807C6B2u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x809D6B3u; pc = t & ~1u; goto out; }
L_809D6B2: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; r14 = 0x805D6BAu;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x809D6BBu; pc = t & ~1u; goto out; }
L_809D6BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036C0u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x809D6C1u; pc = t & ~1u; goto out; }
L_809D6C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D6C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8495(void)
{
    REGS();
    switch (pc) {
    case 0x809D6C8u: goto L_809D6C8;
    case 0x809D6D8u: goto L_809D6D8;
    default: goto bad;
    }
L_809D6C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123860u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006D8u;
cyc -= 2; { u32 t = r14 + 2148; r14 = 0x809D6D9u; pc = t & ~1u; goto out; }
L_809D6D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D6DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8496(void)
{
    REGS();
    switch (pc) {
    case 0x809D6E0u: goto L_809D6E0;
    case 0x809D738u: goto L_809D738;
    case 0x809D746u: goto L_809D746;
    case 0x809D750u: goto L_809D750;
    case 0x809D768u: goto L_809D768;
    default: goto bad;
    }
L_809D6E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; r1 = 0x8123875u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x812387Au;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r3 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFFC0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016738u;
cyc -= 2; { u32 t = r14 + 784; r14 = 0x809D739u; pc = t & ~1u; goto out; }
L_809D738: cyc -= 2; r1 = 0x8123870u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003746u;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x809D747u; pc = t & ~1u; goto out; }
L_809D746: cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1750u;
cyc -= 2; { u32 t = r14 + 2604; r14 = 0x809D751u; pc = t & ~1u; goto out; }
L_809D750: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_809D778;
cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E768u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x809D769u; pc = t & ~1u; goto out; }
L_809D768: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) goto L_809D772;
cyc -= 2; SUBS(r1, 0u, r1);
L_809D772: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
L_809D778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8497(void)
{
    REGS();
    switch (pc) {
    case 0x809D790u: goto L_809D790;
    case 0x809D79Au: goto L_809D79A;
    case 0x809D7A2u: goto L_809D7A2;
    case 0x809D7A6u: goto L_809D7A6;
    case 0x809D7BEu: goto L_809D7BE;
    case 0x809D7C4u: goto L_809D7C4;
    case 0x809D7CAu: goto L_809D7CA;
    case 0x809D7D6u: goto L_809D7D6;
    case 0x809D7E2u: goto L_809D7E2;
    case 0x809D7E8u: goto L_809D7E8;
    default: goto bad;
    }
L_809D790: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x809D79Au;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x809D79Bu; pc = t & ~1u; goto out; }
L_809D79A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809D7A6;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809D7F4u; goto out; }
L_809D7A2: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; { pc = 0x809D826u; goto out; }
L_809D7A6: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037BEu;
cyc -= 2; { u32 t = r14 + 2950; r14 = 0x809D7BFu; pc = t & ~1u; goto out; }
L_809D7BE: cyc -= 2; r0 = 0x123u;
cyc -= 2; r14 = 0x80A27C4u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x809D7C5u; pc = t & ~1u; goto out; }
L_809D7C4: cyc -= 2; r5 = ldr32(r4 + 84);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x809D828u; goto out; }
L_809D7CA: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A17D6u;
cyc -= 2; { u32 t = r14 + 2470; r14 = 0x809D7D7u; pc = t & ~1u; goto out; }
L_809D7D6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809D7E2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E7E2u;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x809D7E3u; pc = t & ~1u; goto out; }
L_809D7E2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D7E8u;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x809D7E9u; pc = t & ~1u; goto out; }
L_809D7E8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; { pc = 0x809D828u; goto out; }
    pc = 0x809D7EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8498(void)
{
    REGS();
    switch (pc) {
    case 0x809D7F4u: goto L_809D7F4;
    case 0x809D7FAu: goto L_809D7FA;
    case 0x809D80Eu: goto L_809D80E;
    case 0x809D814u: goto L_809D814;
    case 0x809D81Au: goto L_809D81A;
    default: goto bad;
    }
L_809D7F4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809D824u; goto out; }
L_809D7FA: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800380Eu;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x809D80Fu; pc = t & ~1u; goto out; }
L_809D80E: cyc -= 2; r0 = 0x123u;
cyc -= 2; r14 = 0x80A2814u;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x809D815u; pc = t & ~1u; goto out; }
L_809D814: cyc -= 2; r0 = 0x1F3u;
cyc -= 2; r14 = 0x80A281Au;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x809D81Bu; pc = t & ~1u; goto out; }
L_809D81A: cyc -= 2; { pc = 0x809D828u; goto out; }
    pc = 0x809D81Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8499(void)
{
    REGS();
    switch (pc) {
    case 0x809D824u: goto L_809D824;
    case 0x809D826u: goto L_809D826;
    case 0x809D828u: goto L_809D828;
    case 0x809D82Eu: goto L_809D82E;
    case 0x809D830u: goto L_809D830;
    case 0x809D866u: goto L_809D866;
    case 0x809D86Cu: goto L_809D86C;
    default: goto bad;
    }
L_809D824: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D826: cyc -= 2; w8(r4 + 14, r0);
L_809D828: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800382Eu;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x809D82Fu; pc = t & ~1u; goto out; }
L_809D82E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D866;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809D866;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2866u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x809D867u; pc = t & ~1u; goto out; }
L_809D866: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D86Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x809D86Du; pc = t & ~1u; goto out; }
L_809D86C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8500(void)
{
    REGS();
    switch (pc) {
    case 0x809D870u: goto L_809D870;
    case 0x809D878u: goto L_809D878;
    case 0x809D87Cu: goto L_809D87C;
    case 0x809D896u: goto L_809D896;
    case 0x809D898u: goto L_809D898;
    case 0x809D89Eu: goto L_809D89E;
    default: goto bad;
    }
L_809D870: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003878u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x809D879u; pc = t & ~1u; goto out; }
L_809D878: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809D8B8u; goto out; }
L_809D87C: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809D884;
cyc -= 2; w32(r1 + 80, r0);
L_809D884: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809D898;
cyc -= 2; r14 = 0x805D896u;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x809D897u; pc = t & ~1u; goto out; }
L_809D896: cyc -= 2; { pc = 0x809D8C4u; goto out; }
L_809D898: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x800089Eu;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x809D89Fu; pc = t & ~1u; goto out; }
L_809D89E: cyc -= 2; r2 = 0x812388Eu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; { pc = 0x809D8C4u; goto out; }
    pc = 0x809D8B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8501(void)
{
    REGS();
    switch (pc) {
    case 0x809D8B8u: goto L_809D8B8;
    case 0x809D8BEu: goto L_809D8BE;
    case 0x809D8C4u: goto L_809D8C4;
    default: goto bad;
    }
L_809D8B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D8BEu;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x809D8BFu; pc = t & ~1u; goto out; }
L_809D8BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038C4u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x809D8C5u; pc = t & ~1u; goto out; }
L_809D8C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D8C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8502(void)
{
    REGS();
    switch (pc) {
    case 0x809D8C8u: goto L_809D8C8;
    case 0x809D8D8u: goto L_809D8D8;
    default: goto bad;
    }
L_809D8C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123898u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008D8u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x809D8D9u; pc = t & ~1u; goto out; }
L_809D8D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D8DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8503(void)
{
    REGS();
    switch (pc) {
    case 0x809D8E0u: goto L_809D8E0;
    case 0x809D908u: goto L_809D908;
    case 0x809D910u: goto L_809D910;
    default: goto bad;
    }
L_809D8E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C908u;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x809D909u; pc = t & ~1u; goto out; }
L_809D908: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003910u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x809D911u; pc = t & ~1u; goto out; }
L_809D910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8504(void)
{
    REGS();
    switch (pc) {
    case 0x809D918u: goto L_809D918;
    case 0x809D922u: goto L_809D922;
    case 0x809D928u: goto L_809D928;
    case 0x809D92Eu: goto L_809D92E;
    case 0x809D930u: goto L_809D930;
    case 0x809D93Eu: goto L_809D93E;
    case 0x809D954u: goto L_809D954;
    default: goto bad;
    }
L_809D918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C922u;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x809D923u; pc = t & ~1u; goto out; }
L_809D922: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C928u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x809D929u; pc = t & ~1u; goto out; }
L_809D928: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800392Eu;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x809D92Fu; pc = t & ~1u; goto out; }
L_809D92E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D930: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A193Eu;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x809D93Fu; pc = t & ~1u; goto out; }
L_809D93E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809D958;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E954u;
cyc -= 2; { u32 t = r14 + 2832; r14 = 0x809D955u; pc = t & ~1u; goto out; }
L_809D954: cyc -= 2; r0 = 0xFFF8u;
cyc -= 2; w16(r4 + 54, r0);
L_809D958: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8505(void)
{
    REGS();
    switch (pc) {
    case 0x809D964u: goto L_809D964;
    case 0x809D974u: goto L_809D974;
    case 0x809D97Au: goto L_809D97A;
    case 0x809D980u: goto L_809D980;
    default: goto bad;
    }
L_809D964: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r2 = rd8(r6 + 24);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809D9C0u; goto out; }
L_809D974: cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x809D98Cu; goto out; }
L_809D97A: cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) { pc = 0x809D98Eu; goto out; }
L_809D980: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r2);
cyc -= 2; { pc = 0x809DA4Cu; goto out; }
    pc = 0x809D986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8506(void)
{
    REGS();
    switch (pc) {
    case 0x809D98Cu: goto L_809D98C;
    case 0x809D98Eu: goto L_809D98E;
    case 0x809D9A6u: goto L_809D9A6;
    case 0x809D9ACu: goto L_809D9AC;
    default: goto bad;
    }
L_809D98C: cyc -= 2; r1 = 0x3001160u;
L_809D98E: cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r1 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807C9A6u;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x809D9A7u; pc = t & ~1u; goto out; }
L_809D9A6: cyc -= 2; r0 = 0x123u;
cyc -= 2; r14 = 0x80A29ACu;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x809D9ADu; pc = t & ~1u; goto out; }
L_809D9AC: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r4);
cyc -= 2; { pc = 0x809DA4Cu; goto out; }
    pc = 0x809D9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8507(void)
{
    REGS();
    switch (pc) {
    case 0x809D9C0u: goto L_809D9C0;
    case 0x809D9FEu: goto L_809D9FE;
    case 0x809DA1Au: goto L_809DA1A;
    case 0x809DA44u: goto L_809DA44;
    case 0x809DA4Cu: goto L_809DA4C;
    default: goto bad;
    }
L_809D9C0: cyc -= 2; r1 = ldr32(r5 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809D9D2;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; r8_ = r2;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r7 = ldrsh(r1 + r2);
cyc -= 2; goto L_809D9DC;
L_809D9D2: cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x22u; NZ(r2);
cyc -= 2; r7 = ldrsh(r6 + r2);
L_809D9DC: cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 25, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809DA00;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r6 + 25, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r1, r7, r1);
cyc -= 2; r14 = 0x80039FEu;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x809D9FFu; pc = t & ~1u; goto out; }
L_809D9FE: cyc -= 2; w8(r5 + 21, r0);
L_809DA00: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r4, r4, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r6, r0, r7);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EA1Au;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x809DA1Bu; pc = t & ~1u; goto out; }
L_809DA1A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; r6 *= r0; NZ(r6); cyc -= 3;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_809DA46;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_809DA46;
cyc -= 2; w16(r5 + 46, r2);
cyc -= 2; w16(r5 + 50, r7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2A44u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x809DA45u; pc = t & ~1u; goto out; }
L_809DA44: cyc -= 2; goto L_809DA4C;
L_809DA46: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_809DA4C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8508(void)
{
    REGS();
    switch (pc) {
    case 0x809DA58u: goto L_809DA58;
    case 0x809DA80u: goto L_809DA80;
    case 0x809DA9Eu: goto L_809DA9E;
    default: goto bad;
    }
L_809DA58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; r2 = rd8(r3 + 21);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809DA76;
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fc && !fz) goto L_809DA72;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; goto L_809DA74;
L_809DA72: cyc -= 2; SUBS(r0, r2, 0x1u);
L_809DA74: cyc -= 2; w8(r3 + 21, r0);
L_809DA76: cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809DA80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 36);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) goto L_809DA98;
cyc -= 2; w16(r1 + 36, r2);
L_809DA98: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806EA9Eu;
cyc -= 2; { u32 t = r14 + 1598; r14 = 0x809DA9Fu; pc = t & ~1u; goto out; }
L_809DA9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DAA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8509(void)
{
    REGS();
    switch (pc) {
    case 0x809DAA0u: goto L_809DAA0;
    case 0x809DAACu: goto L_809DAAC;
    case 0x809DAB0u: goto L_809DAB0;
    default: goto bad;
    }
L_809DAA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AACu;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x809DAADu; pc = t & ~1u; goto out; }
L_809DAAC: cyc -= 2; r14 = 0x806EAB0u;
cyc -= 2; { u32 t = r14 + 1344; r14 = 0x809DAB1u; pc = t & ~1u; goto out; }
L_809DAB0: cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DAC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8510(void)
{
    REGS();
    switch (pc) {
    case 0x809DAC8u: goto L_809DAC8;
    case 0x809DAEEu: goto L_809DAEE;
    case 0x809DB0Au: goto L_809DB0A;
    default: goto bad;
    }
L_809DAC8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r6 = 0x80C8888u;
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Cu);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r14 = 0x806EAEEu;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x809DAEFu; pc = t & ~1u; goto out; }
L_809DAEE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r14 = 0x806EB0Au;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x809DB0Bu; pc = t & ~1u; goto out; }
L_809DB0A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; w16(r7 + 46, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r7 + 50, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DB28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8511(void)
{
    REGS();
    switch (pc) {
    case 0x809DB2Cu: goto L_809DB2C;
    default: goto bad;
    }
L_809DB2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809DB48;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_809DB4E;
L_809DB48: cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_809DB4E: cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DB52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8512(void)
{
    REGS();
    switch (pc) {
    case 0x809DB54u: goto L_809DB54;
    case 0x809DB7Eu: goto L_809DB7E;
    case 0x809DB92u: goto L_809DB92;
    case 0x809DBA6u: goto L_809DBA6;
    case 0x809DBAEu: goto L_809DBAE;
    case 0x809DBB4u: goto L_809DBB4;
    default: goto bad;
    }
L_809DB54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x81238C0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r3 + r0);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; SUBS(r6, r5, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r5, r2, r0);
cyc -= 2; r4 = 0x81238A0u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r7, r3, 0x0u);
L_809DB7E: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x809DBCCu; goto out; }
L_809DB92: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x809DBCCu; goto out; }
L_809DBA6: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r7 = rd8(r7 + 20);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) { pc = 0x809DBC8u; goto out; }
L_809DBAE: cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x809DBC8u; goto out; }
L_809DBB4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x809DBD6u; goto out; }
    pc = 0x809DBB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8513(void)
{
    REGS();
    switch (pc) {
    case 0x809DBC8u: goto L_809DBC8;
    case 0x809DBCCu: goto L_809DBCC;
    case 0x809DBD4u: goto L_809DBD4;
    case 0x809DBD6u: goto L_809DBD6;
    case 0x809DBD8u: goto L_809DBD8;
    case 0x809DBE8u: goto L_809DBE8;
    default: goto bad;
    }
L_809DBC8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_809DBD6;
L_809DBCC: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz || fn != fv) { pc = 0x809DB7Eu; goto out; }
L_809DBD4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809DBD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809DBD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81238D4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000BE8u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x809DBE9u; pc = t & ~1u; goto out; }
L_809DBE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DBEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8514(void)
{
    REGS();
    switch (pc) {
    case 0x809DBF0u: goto L_809DBF0;
    case 0x809DC22u: goto L_809DC22;
    case 0x809DC28u: goto L_809DC28;
    case 0x809DC36u: goto L_809DC36;
    case 0x809DC4Eu: goto L_809DC4E;
    case 0x809DC58u: goto L_809DC58;
    case 0x809DC68u: goto L_809DC68;
    default: goto bad;
    }
L_809DBF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_809DC02;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_809DC02: cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 = 0x3003DBCu;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_809DC68;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x7Eu);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r5, r2);
cyc -= 2; if (fc) goto L_809DC36;
cyc -= 2; r6 = 0xEu; NZ(r6);
L_809DC22: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x80A6C28u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x809DC29u; pc = t & ~1u; goto out; }
L_809DC28: cyc -= 2; w8(r0 + 14, r6);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; ADDS(r6, r6, 0xCu);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; CMP(r5, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x809DC22u; goto out; } goto L_809DC22; }
L_809DC36: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = r8_;
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805DC4Eu;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x809DC4Fu; pc = t & ~1u; goto out; }
L_809DC4E: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809DC68;
cyc -= 2; r14 = 0x804AC58u;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x809DC59u; pc = t & ~1u; goto out; }
L_809DC58: cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1C68u;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x809DC69u; pc = t & ~1u; goto out; }
L_809DC68: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DC6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8515(void)
{
    REGS();
    switch (pc) {
    case 0x809DC74u: goto L_809DC74;
    case 0x809DC9Eu: goto L_809DC9E;
    case 0x809DCB8u: goto L_809DCB8;
    default: goto bad;
    }
L_809DC74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809DCB8;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809DC9E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC9Eu;
cyc -= 2; { u32 t = r14 + 1086; r14 = 0x809DC9Fu; pc = t & ~1u; goto out; }
L_809DC9E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809DCB8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1CB8u;
cyc -= 2; { u32 t = r14 + 2084; r14 = 0x809DCB9u; pc = t & ~1u; goto out; }
L_809DCB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DCBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8516(void)
{
    REGS();
    switch (pc) {
    case 0x809DCBCu: goto L_809DCBC;
    case 0x809DCD4u: goto L_809DCD4;
    case 0x809DD12u: goto L_809DD12;
    case 0x809DD20u: goto L_809DD20;
    case 0x809DD3Au: goto L_809DD3A;
    case 0x809DD72u: goto L_809DD72;
    case 0x809DD84u: goto L_809DD84;
    default: goto bad;
    }
L_809DCBC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809DCD4;
cyc -= 2; r14 = 0x805DCD4u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x809DCD5u; pc = t & ~1u; goto out; }
L_809DCD4: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; r1 = 0x76u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x62u);
cyc -= 2; r2 = 0x74u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x63u);
cyc -= 2; r1 = 0x75u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809DD12;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r1 = r9;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r2 = r10;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D12u;
cyc -= 2; { u32 t = r14 + 1510; r14 = 0x809DD13u; pc = t & ~1u; goto out; }
L_809DD12: cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_809DD20;
cyc -= 2; r14 = 0x805DD20u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x809DD21u; pc = t & ~1u; goto out; }
L_809DD20: cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED3Au;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x809DD3Bu; pc = t & ~1u; goto out; }
L_809DD3A: cyc -= 2; r2 = r9;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r2 = r10;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809DD60;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_809DD6A;
L_809DD60: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_809DD6A: cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D72u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x809DD73u; pc = t & ~1u; goto out; }
L_809DD72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809DD84;
cyc -= 2; r14 = 0x805DD84u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x809DD85u; pc = t & ~1u; goto out; }
L_809DD84: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DD8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8517(void)
{
    REGS();
    switch (pc) {
    case 0x809DD90u: goto L_809DD90;
    case 0x809DDA0u: goto L_809DDA0;
    default: goto bad;
    }
L_809DD90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123A10u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DA0u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x809DDA1u; pc = t & ~1u; goto out; }
L_809DDA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DDA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8518(void)
{
    REGS();
    switch (pc) {
    case 0x809DDA8u: goto L_809DDA8;
    case 0x809DDBEu: goto L_809DDBE;
    case 0x809DDD2u: goto L_809DDD2;
    case 0x809DDDAu: goto L_809DDDA;
    case 0x809DDE8u: goto L_809DDE8;
    case 0x809DDF2u: goto L_809DDF2;
    case 0x809DDFEu: goto L_809DDFE;
    case 0x809DE0Eu: goto L_809DE0E;
    case 0x809DE22u: goto L_809DE22;
    case 0x809DE2Cu: goto L_809DE2C;
    default: goto bad;
    }
L_809DDA8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r6 + 12, r1);
cyc -= 2; r2 = rd8(r6 + 10);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_809DDBE;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; w8(r6 + 30, r0);
cyc -= 2; { pc = 0x809DE5Au; goto out; }
L_809DDBE: cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = (u32)((s32)v >> 31); NZ(r5); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809DE34u; goto out; }
L_809DDD2: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x44u);
cyc -= 2; if (fc && !fz) { pc = 0x809DE44u; goto out; }
L_809DDDA: cyc -= 2; w8(r6 + 30, r5);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80A1DE8u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x809DDE9u; pc = t & ~1u; goto out; }
L_809DDE8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EDF2u;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x809DDF3u; pc = t & ~1u; goto out; }
L_809DDF2: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80A1DFEu;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x809DDFFu; pc = t & ~1u; goto out; }
L_809DDFE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EE0Eu;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x809DE0Fu; pc = t & ~1u; goto out; }
L_809DE0E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80A1E22u;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x809DE23u; pc = t & ~1u; goto out; }
L_809DE22: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE2Cu;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x809DE2Du; pc = t & ~1u; goto out; }
L_809DE2C: cyc -= 2; { pc = 0x809DE54u; goto out; }
    pc = 0x809DE2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8519(void)
{
    REGS();
    switch (pc) {
    case 0x809DE34u: goto L_809DE34;
    case 0x809DE3Eu: goto L_809DE3E;
    case 0x809DE44u: goto L_809DE44;
    case 0x809DE48u: goto L_809DE48;
    case 0x809DE54u: goto L_809DE54;
    case 0x809DE5Au: goto L_809DE5A;
    default: goto bad;
    }
L_809DE34: cyc -= 2; ADDS(r2, r5, 0x1u);
cyc -= 2; r0 = 0x9Au; NZ(r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r14 = 0x80A1E3Eu;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x809DE3Fu; pc = t & ~1u; goto out; }
L_809DE3E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_809DE4A;
L_809DE44: cyc -= 2; r14 = 0x805DE48u;
cyc -= 2; { u32 t = r14 + 960; r14 = 0x809DE49u; pc = t & ~1u; goto out; }
L_809DE48: cyc -= 2; goto L_809DE54;
L_809DE4A: cyc -= 2; w8(r6 + 30, r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE54u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x809DE55u; pc = t & ~1u; goto out; }
L_809DE54: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x809DE5Au;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x809DE5Bu; pc = t & ~1u; goto out; }
L_809DE5A: cyc -= 2; r1 = rd8(r6 + 30);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809DE78;
cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 25, r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_809DE78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DE7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8520(void)
{
    REGS();
    switch (pc) {
    case 0x809DE7Cu: goto L_809DE7C;
    default: goto bad;
    }
L_809DE7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809DE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8521(void)
{
    REGS();
    switch (pc) {
    case 0x809DE80u: goto L_809DE80;
    case 0x809DEAEu: goto L_809DEAE;
    case 0x809DEB2u: goto L_809DEB2;
    case 0x809DEB6u: goto L_809DEB6;
    default: goto bad;
    }
L_809DE80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r5 &= r3; NZ(r5);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r5 |= r1; NZ(r5);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r5);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809DF98u; goto out; }
L_809DEAE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809DEBCu; goto out; }
L_809DEB2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809DEDEu; goto out; }
L_809DEB6: cyc -= 2; { pc = 0x809E022u; goto out; }
    pc = 0x809DEB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8522(void)
{
    REGS();
    switch (pc) {
    case 0x809DEBCu: goto L_809DEBC;
    case 0x809DEC4u: goto L_809DEC4;
    case 0x809DEC6u: goto L_809DEC6;
    case 0x809DED2u: goto L_809DED2;
    case 0x809DEDEu: goto L_809DEDE;
    case 0x809DEEAu: goto L_809DEEA;
    case 0x809DEF8u: goto L_809DEF8;
    case 0x809DF04u: goto L_809DF04;
    case 0x809DF10u: goto L_809DF10;
    case 0x809DF1Au: goto L_809DF1A;
    case 0x809DF24u: goto L_809DF24;
    case 0x809DF2Eu: goto L_809DF2E;
    case 0x809DF38u: goto L_809DF38;
    case 0x809DF44u: goto L_809DF44;
    case 0x809DF50u: goto L_809DF50;
    case 0x809DF5Cu: goto L_809DF5C;
    case 0x809DF68u: goto L_809DF68;
    default: goto bad;
    }
L_809DEBC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809DEC6;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x809DF80u; goto out; }
L_809DEC4: cyc -= 2; { pc = 0x809E022u; goto out; }
L_809DEC6: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Du);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFED2u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x809DED3u; pc = t & ~1u; goto out; }
L_809DED2: cyc -= 2; r0 = 0x406Du;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Cu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFEDEu;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x809DEDFu; pc = t & ~1u; goto out; }
L_809DEDE: cyc -= 2; r0 = 0x406Cu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x42u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFEEAu;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x809DEEBu; pc = t & ~1u; goto out; }
L_809DEEA: cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFEF8u;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x809DEF9u; pc = t & ~1u; goto out; }
L_809DEF8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF04u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x809DF05u; pc = t & ~1u; goto out; }
L_809DF04: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF10u;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x809DF11u; pc = t & ~1u; goto out; }
L_809DF10: cyc -= 2; SUBS(r1, r5, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF1Au;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x809DF1Bu; pc = t & ~1u; goto out; }
L_809DF1A: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF24u;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x809DF25u; pc = t & ~1u; goto out; }
L_809DF24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF2Eu;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x809DF2Fu; pc = t & ~1u; goto out; }
L_809DF2E: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF38u;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x809DF39u; pc = t & ~1u; goto out; }
L_809DF38: cyc -= 2; r0 = 0x406Eu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF44u;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x809DF45u; pc = t & ~1u; goto out; }
L_809DF44: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF50u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x809DF51u; pc = t & ~1u; goto out; }
L_809DF50: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF5Cu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x809DF5Du; pc = t & ~1u; goto out; }
L_809DF5C: cyc -= 2; r0 = 0x406Fu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF68u;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x809DF69u; pc = t & ~1u; goto out; }
L_809DF68: cyc -= 2; { pc = 0x809E022u; goto out; }
    pc = 0x809DF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8523(void)
{
    REGS();
    switch (pc) {
    case 0x809DF80u: goto L_809DF80;
    case 0x809DF8Cu: goto L_809DF8C;
    case 0x809DF98u: goto L_809DF98;
    case 0x809DFA6u: goto L_809DFA6;
    case 0x809DFB2u: goto L_809DFB2;
    case 0x809DFBEu: goto L_809DFBE;
    case 0x809DFCAu: goto L_809DFCA;
    case 0x809DFD4u: goto L_809DFD4;
    case 0x809DFDEu: goto L_809DFDE;
    case 0x809DFE8u: goto L_809DFE8;
    case 0x809DFF2u: goto L_809DFF2;
    case 0x809DFFEu: goto L_809DFFE;
    case 0x809E00Au: goto L_809E00A;
    case 0x809E016u: goto L_809E016;
    case 0x809E022u: goto L_809E022;
    default: goto bad;
    }
L_809DF80: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x44u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF8Cu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x809DF8Du; pc = t & ~1u; goto out; }
L_809DF8C: cyc -= 2; r0 = 0x406Cu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x45u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF98u;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x809DF99u; pc = t & ~1u; goto out; }
L_809DF98: cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x42u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFA6u;
cyc -= 2; { u32 t = r14 + 512; r14 = 0x809DFA7u; pc = t & ~1u; goto out; }
L_809DFA6: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFB2u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x809DFB3u; pc = t & ~1u; goto out; }
L_809DFB2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFBEu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x809DFBFu; pc = t & ~1u; goto out; }
L_809DFBE: cyc -= 2; r0 = 0x406Du;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFCAu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x809DFCBu; pc = t & ~1u; goto out; }
L_809DFCA: cyc -= 2; SUBS(r1, r5, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFD4u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x809DFD5u; pc = t & ~1u; goto out; }
L_809DFD4: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFDEu;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x809DFDFu; pc = t & ~1u; goto out; }
L_809DFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFE8u;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x809DFE9u; pc = t & ~1u; goto out; }
L_809DFE8: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFF2u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x809DFF3u; pc = t & ~1u; goto out; }
L_809DFF2: cyc -= 2; r0 = 0x406Eu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFFFEu;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x809DFFFu; pc = t & ~1u; goto out; }
L_809DFFE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x800000Au;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x809E00Bu; pc = t & ~1u; goto out; }
L_809E00A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000016u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x809E017u; pc = t & ~1u; goto out; }
L_809E016: cyc -= 2; r0 = 0x406Fu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000022u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x809E023u; pc = t & ~1u; goto out; }
L_809E022: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E024u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8524(void)
{
    REGS();
    switch (pc) {
    case 0x809E038u: goto L_809E038;
    case 0x809E048u: goto L_809E048;
    default: goto bad;
    }
L_809E038: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123A18u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000048u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x809E049u; pc = t & ~1u; goto out; }
L_809E048: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E04Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8525(void)
{
    REGS();
    switch (pc) {
    case 0x809E050u: goto L_809E050;
    case 0x809E064u: goto L_809E064;
    case 0x809E06Cu: goto L_809E06C;
    default: goto bad;
    }
L_809E050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_809E064;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E064u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x809E065u; pc = t & ~1u; goto out; }
L_809E064: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800406Cu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x809E06Du; pc = t & ~1u; goto out; }
L_809E06C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8526(void)
{
    REGS();
    switch (pc) {
    case 0x809E070u: goto L_809E070;
    case 0x809E078u: goto L_809E078;
    case 0x809E088u: goto L_809E088;
    default: goto bad;
    }
L_809E070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004078u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x809E079u; pc = t & ~1u; goto out; }
L_809E078: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E088;
cyc -= 2; r14 = 0x805E088u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x809E089u; pc = t & ~1u; goto out; }
L_809E088: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E08Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8527(void)
{
    REGS();
    switch (pc) {
    case 0x809E08Cu: goto L_809E08C;
    case 0x809E0ACu: goto L_809E0AC;
    default: goto bad;
    }
L_809E08C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r3 = rd8(r1 + 11);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r0 = 0x8123A20u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = rd8(r3 + 1);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r14 = 0x806F0ACu;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x809E0ADu; pc = t & ~1u; goto out; }
L_809E0AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8528(void)
{
    REGS();
    switch (pc) {
    case 0x809E0B4u: goto L_809E0B4;
    case 0x809E0C4u: goto L_809E0C4;
    default: goto bad;
    }
L_809E0B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123A9Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000C4u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x809E0C5u; pc = t & ~1u; goto out; }
L_809E0C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E0C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8529(void)
{
    REGS();
    switch (pc) {
    case 0x809E0CCu: goto L_809E0CC;
    case 0x809E0D8u: goto L_809E0D8;
    case 0x809E0E2u: goto L_809E0E2;
    case 0x809E0E6u: goto L_809E0E6;
    case 0x809E0F8u: goto L_809E0F8;
    default: goto bad;
    }
L_809E0CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C0D8u;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x809E0D9u; pc = t & ~1u; goto out; }
L_809E0D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E0E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E0E2u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x809E0E3u; pc = t & ~1u; goto out; }
L_809E0E2: cyc -= 2; r14 = 0x805E0E6u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x809E0E7u; pc = t & ~1u; goto out; }
L_809E0E6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80160F8u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x809E0F9u; pc = t & ~1u; goto out; }
L_809E0F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E0FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8530(void)
{
    REGS();
    switch (pc) {
    case 0x809E0FCu: goto L_809E0FC;
    case 0x809E10Au: goto L_809E10A;
    case 0x809E114u: goto L_809E114;
    case 0x809E12Au: goto L_809E12A;
    case 0x809E12Eu: goto L_809E12E;
    case 0x809E140u: goto L_809E140;
    default: goto bad;
    }
L_809E0FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x800410Au;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x809E10Bu; pc = t & ~1u; goto out; }
L_809E10A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E12A;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x807C114u;
cyc -= 2; { u32 t = r14 + 1344; r14 = 0x809E115u; pc = t & ~1u; goto out; }
L_809E114: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E12A;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E12A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A212Au;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x809E12Bu; pc = t & ~1u; goto out; }
L_809E12A: cyc -= 2; r14 = 0x809E12Eu;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x809E12Fu; pc = t & ~1u; goto out; }
L_809E12E: cyc -= 2; CMP(r0, 0x54u);
cyc -= 2; if (!fz) goto L_809E140;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8078140u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x809E141u; pc = t & ~1u; goto out; }
L_809E140: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8531(void)
{
    REGS();
    switch (pc) {
    case 0x809E14Cu: goto L_809E14C;
    case 0x809E172u: goto L_809E172;
    case 0x809E178u: goto L_809E178;
    default: goto bad;
    }
L_809E14C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E178;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E172u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x809E173u; pc = t & ~1u; goto out; }
L_809E172: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E178u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x809E179u; pc = t & ~1u; goto out; }
L_809E178: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8532(void)
{
    REGS();
    switch (pc) {
    case 0x809E17Cu: goto L_809E17C;
    case 0x809E196u: goto L_809E196;
    case 0x809E19Cu: goto L_809E19C;
    case 0x809E1A2u: goto L_809E1A2;
    case 0x809E1A6u: goto L_809E1A6;
    case 0x809E1A8u: goto L_809E1A8;
    case 0x809E1BAu: goto L_809E1BA;
    case 0x809E1C4u: goto L_809E1C4;
    case 0x809E1E8u: goto L_809E1E8;
    case 0x809E1F2u: goto L_809E1F2;
    default: goto bad;
    }
L_809E17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E1A6;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C196u;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x809E197u; pc = t & ~1u; goto out; }
L_809E196: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807819Cu;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x809E19Du; pc = t & ~1u; goto out; }
L_809E19C: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A21A2u;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x809E1A3u; pc = t & ~1u; goto out; }
L_809E1A2: cyc -= 2; r14 = 0x805E1A6u;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x809E1A7u; pc = t & ~1u; goto out; }
L_809E1A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E1A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8123AACu;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0xFFFFFC18u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_809E1F2;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_809E1BA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A21C4u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x809E1C5u; pc = t & ~1u; goto out; }
L_809E1C4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809E1E8;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80161E8u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x809E1E9u; pc = t & ~1u; goto out; }
L_809E1E8: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x809E1BAu; goto out; } goto L_809E1BA; }
L_809E1F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E1F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8533(void)
{
    REGS();
    switch (pc) {
    case 0x809E1FCu: goto L_809E1FC;
    case 0x809E228u: goto L_809E228;
    default: goto bad;
    }
L_809E1FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r14 = 0x8018228u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x809E229u; pc = t & ~1u; goto out; }
L_809E228: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E22Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8534(void)
{
    REGS();
    switch (pc) {
    case 0x809E230u: goto L_809E230;
    case 0x809E23Au: goto L_809E23A;
    default: goto bad;
    }
L_809E230: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r2 = rd8(r5 + 12);
cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (fz) { pc = 0x809E244u; goto out; }
L_809E23A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x809E280u; goto out; }
    pc = 0x809E23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8535(void)
{
    REGS();
    switch (pc) {
    case 0x809E244u: goto L_809E244;
    case 0x809E280u: goto L_809E280;
    default: goto bad;
    }
L_809E244: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x80B3B90u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r2 = ldrsh(r2 + r5);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8000280u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x809E281u; pc = t & ~1u; goto out; }
L_809E280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8536(void)
{
    REGS();
    switch (pc) {
    case 0x809E28Cu: goto L_809E28C;
    case 0x809E2A0u: goto L_809E2A0;
    case 0x809E2A6u: goto L_809E2A6;
    default: goto bad;
    }
L_809E28C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8123AFCu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002A0u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x809E2A1u; pc = t & ~1u; goto out; }
L_809E2A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E2A6u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x809E2A7u; pc = t & ~1u; goto out; }
L_809E2A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E2A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8537(void)
{
    REGS();
    switch (pc) {
    case 0x809E2ACu: goto L_809E2AC;
    case 0x809E2BCu: goto L_809E2BC;
    default: goto bad;
    }
L_809E2AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123B04u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80002BCu;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x809E2BDu; pc = t & ~1u; goto out; }
L_809E2BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E2BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8538(void)
{
    REGS();
    switch (pc) {
    case 0x809E2C4u: goto L_809E2C4;
    case 0x809E2FCu: goto L_809E2FC;
    case 0x809E302u: goto L_809E302;
    case 0x809E308u: goto L_809E308;
    default: goto bad;
    }
L_809E2C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w8(r4 + 30, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E2FCu;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x809E2FDu; pc = t & ~1u; goto out; }
L_809E2FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016302u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x809E303u; pc = t & ~1u; goto out; }
L_809E302: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E308u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x809E309u; pc = t & ~1u; goto out; }
L_809E308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E30Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8539(void)
{
    REGS();
    switch (pc) {
    case 0x809E310u: goto L_809E310;
    case 0x809E32Au: goto L_809E32A;
    case 0x809E334u: goto L_809E334;
    case 0x809E33Cu: goto L_809E33C;
    case 0x809E344u: goto L_809E344;
    case 0x809E34Au: goto L_809E34A;
    default: goto bad;
    }
L_809E310: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E344;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x86u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C32Au;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x809E32Bu; pc = t & ~1u; goto out; }
L_809E32A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E336;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C334u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x809E335u; pc = t & ~1u; goto out; }
L_809E334: cyc -= 2; goto L_809E33C;
L_809E336: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C33Cu;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x809E33Du; pc = t & ~1u; goto out; }
L_809E33C: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004344u;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x809E345u; pc = t & ~1u; goto out; }
L_809E344: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809E34Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809E34Bu; pc = t & ~1u; goto out; }
L_809E34A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E34Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8540(void)
{
    REGS();
    switch (pc) {
    case 0x809E34Cu: goto L_809E34C;
    case 0x809E358u: goto L_809E358;
    case 0x809E368u: goto L_809E368;
    case 0x809E376u: goto L_809E376;
    case 0x809E386u: goto L_809E386;
    case 0x809E3B4u: goto L_809E3B4;
    default: goto bad;
    }
L_809E34C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C358u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x809E359u; pc = t & ~1u; goto out; }
L_809E358: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_809E366;
cyc -= 2; w8(r4 + 30, r1);
L_809E366: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E368: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E388;
cyc -= 2; r14 = 0x804A376u;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x809E377u; pc = t & ~1u; goto out; }
L_809E376: cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A2386u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x809E387u; pc = t & ~1u; goto out; }
L_809E386: cyc -= 2; goto L_809E3B4;
L_809E388: cyc -= 2; r0 = 0x4050u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF3B4u;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x809E3B5u; pc = t & ~1u; goto out; }
L_809E3B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8541(void)
{
    REGS();
    switch (pc) {
    case 0x809E3C0u: goto L_809E3C0;
    case 0x809E3DAu: goto L_809E3DA;
    case 0x809E3F4u: goto L_809E3F4;
    default: goto bad;
    }
L_809E3C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E3F4;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E3DA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E3DAu;
cyc -= 2; { u32 t = r14 + 3330; r14 = 0x809E3DBu; pc = t & ~1u; goto out; }
L_809E3DA: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E3F4;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x54u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A23F4u;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x809E3F5u; pc = t & ~1u; goto out; }
L_809E3F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E3F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8542(void)
{
    REGS();
    switch (pc) {
    case 0x809E3F8u: goto L_809E3F8;
    case 0x809E408u: goto L_809E408;
    default: goto bad;
    }
L_809E3F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123B0Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000408u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x809E409u; pc = t & ~1u; goto out; }
L_809E408: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E40Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8543(void)
{
    REGS();
    switch (pc) {
    case 0x809E410u: goto L_809E410;
    case 0x809E448u: goto L_809E448;
    case 0x809E44Eu: goto L_809E44E;
    case 0x809E458u: goto L_809E458;
    default: goto bad;
    }
L_809E410: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809D448u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x809E449u; pc = t & ~1u; goto out; }
L_809E448: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801644Eu;
cyc -= 2; { u32 t = r14 + 1530; r14 = 0x809E44Fu; pc = t & ~1u; goto out; }
L_809E44E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C458u;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x809E459u; pc = t & ~1u; goto out; }
L_809E458: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E462;
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_809E462: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8544(void)
{
    REGS();
    switch (pc) {
    case 0x809E468u: goto L_809E468;
    case 0x809E48Cu: goto L_809E48C;
    case 0x809E494u: goto L_809E494;
    default: goto bad;
    }
L_809E468: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E494;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 12, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w8(r2 + 30, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C48Cu;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x809E48Du; pc = t & ~1u; goto out; }
L_809E48C: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004494u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x809E495u; pc = t & ~1u; goto out; }
L_809E494: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8545(void)
{
    REGS();
    switch (pc) {
    case 0x809E498u: goto L_809E498;
    case 0x809E4A4u: goto L_809E4A4;
    case 0x809E4CCu: goto L_809E4CC;
    case 0x809E4D4u: goto L_809E4D4;
    default: goto bad;
    }
L_809E498: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C4A4u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x809E4A5u; pc = t & ~1u; goto out; }
L_809E4A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E4AE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_809E4D4;
L_809E4AE: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E4D4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C4CCu;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x809E4CDu; pc = t & ~1u; goto out; }
L_809E4CC: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80044D4u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x809E4D5u; pc = t & ~1u; goto out; }
L_809E4D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E4D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8546(void)
{
    REGS();
    switch (pc) {
    case 0x809E4D8u: goto L_809E4D8;
    default: goto bad;
    }
L_809E4D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809E4DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8547(void)
{
    REGS();
    switch (pc) {
    case 0x809E4DCu: goto L_809E4DC;
    case 0x809E4E6u: goto L_809E4E6;
    case 0x809E502u: goto L_809E502;
    case 0x809E55Au: goto L_809E55A;
    case 0x809E564u: goto L_809E564;
    case 0x809E56Au: goto L_809E56A;
    case 0x809E574u: goto L_809E574;
    case 0x809E57Au: goto L_809E57A;
    case 0x809E582u: goto L_809E582;
    default: goto bad;
    }
L_809E4DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r3 = rd8(r6 + 12);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809E5A4u; goto out; }
L_809E4E6: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r6 + 12, r4);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809E594u; goto out; }
L_809E502: cyc -= 2; r0 = rd8(r6 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 16, r0);
cyc -= 2; w8(r6 + 30, r4);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; w8(r5 + 0, r4);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x80FC6ACu;
cyc -= 2; w32(r6 + 72, r0);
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
cyc -= 2; r0 = 0x4066u;
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF55Au;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x809E55Bu; pc = t & ~1u; goto out; }
L_809E55A: cyc -= 2; r0 = 0x4065u;
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF564u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x809E565u; pc = t & ~1u; goto out; }
L_809E564: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801656Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x809E56Bu; pc = t & ~1u; goto out; }
L_809E56A: cyc -= 2; r0 = 0x9Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1574u;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x809E575u; pc = t & ~1u; goto out; }
L_809E574: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x809E5A4u; goto out; }
L_809E57A: cyc -= 2; w32(r6 + 84, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806E582u;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x809E583u; pc = t & ~1u; goto out; }
L_809E582: cyc -= 2; { pc = 0x809E5A4u; goto out; }
    pc = 0x809E584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8548(void)
{
    REGS();
    switch (pc) {
    case 0x809E594u: goto L_809E594;
    case 0x809E5A4u: goto L_809E5A4;
    default: goto bad;
    }
L_809E594: cyc -= 2; w8(r6 + 30, r3);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80165A4u;
cyc -= 2; { u32 t = r14 + 1188; r14 = 0x809E5A5u; pc = t & ~1u; goto out; }
L_809E5A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8549(void)
{
    REGS();
    switch (pc) {
    case 0x809E5A8u: goto L_809E5A8;
    case 0x809E5B8u: goto L_809E5B8;
    default: goto bad;
    }
L_809E5A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123B1Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80005B8u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x809E5B9u; pc = t & ~1u; goto out; }
L_809E5B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E5BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8550(void)
{
    REGS();
    switch (pc) {
    case 0x809E5C0u: goto L_809E5C0;
    case 0x809E5D4u: goto L_809E5D4;
    case 0x809E5DAu: goto L_809E5DA;
    case 0x809E5E2u: goto L_809E5E2;
    case 0x809E5E4u: goto L_809E5E4;
    case 0x809E5F6u: goto L_809E5F6;
    case 0x809E616u: goto L_809E616;
    default: goto bad;
    }
L_809E5C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E5D4u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x809E5D5u; pc = t & ~1u; goto out; }
L_809E5D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E5DAu;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x809E5DBu; pc = t & ~1u; goto out; }
L_809E5DA: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035E2u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x809E5E3u; pc = t & ~1u; goto out; }
L_809E5E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E5E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E5FA;
cyc -= 2; r14 = 0x807C5F6u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x809E5F7u; pc = t & ~1u; goto out; }
L_809E5F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E616;
L_809E5FA: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809E610;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E616;
L_809E610: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E616u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x809E617u; pc = t & ~1u; goto out; }
L_809E616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8551(void)
{
    REGS();
    switch (pc) {
    case 0x809E618u: goto L_809E618;
    case 0x809E620u: goto L_809E620;
    case 0x809E626u: goto L_809E626;
    case 0x809E63Eu: goto L_809E63E;
    case 0x809E64Au: goto L_809E64A;
    case 0x809E654u: goto L_809E654;
    case 0x809E672u: goto L_809E672;
    default: goto bad;
    }
L_809E618: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809E620u;
cyc -= 2; { u32 t = r14 + 764; r14 = 0x809E621u; pc = t & ~1u; goto out; }
L_809E620: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E626u;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x809E627u; pc = t & ~1u; goto out; }
L_809E626: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809E656;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_809E644;
cyc -= 2; r14 = 0x807B63Eu;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x809E63Fu; pc = t & ~1u; goto out; }
L_809E63E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E672;
cyc -= 2; goto L_809E64E;
L_809E644: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x807B64Au;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x809E64Bu; pc = t & ~1u; goto out; }
L_809E64A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E672;
L_809E64E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E654u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x809E655u; pc = t & ~1u; goto out; }
L_809E654: cyc -= 2; goto L_809E672;
L_809E656: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809E672;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E672;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E672u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x809E673u; pc = t & ~1u; goto out; }
L_809E672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8552(void)
{
    REGS();
    switch (pc) {
    case 0x809E674u: goto L_809E674;
    case 0x809E67Cu: goto L_809E67C;
    case 0x809E682u: goto L_809E682;
    case 0x809E696u: goto L_809E696;
    case 0x809E698u: goto L_809E698;
    case 0x809E6B2u: goto L_809E6B2;
    default: goto bad;
    }
L_809E674: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809E67Cu;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x809E67Du; pc = t & ~1u; goto out; }
L_809E67C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E682u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x809E683u; pc = t & ~1u; goto out; }
L_809E682: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E696;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E696u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x809E697u; pc = t & ~1u; goto out; }
L_809E696: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E698: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r14 = 0x80036B2u;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x809E6B3u; pc = t & ~1u; goto out; }
L_809E6B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8553(void)
{
    REGS();
    switch (pc) {
    case 0x809E6B4u: goto L_809E6B4;
    case 0x809E6C2u: goto L_809E6C2;
    case 0x809E6C4u: goto L_809E6C4;
    default: goto bad;
    }
L_809E6B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r14 = 0x80036C2u;
cyc -= 2; { u32 t = r14 + 3126; r14 = 0x809E6C3u; pc = t & ~1u; goto out; }
L_809E6C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E6C4: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809E6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8554(void)
{
    REGS();
    switch (pc) {
    case 0x809E6D4u: goto L_809E6D4;
    case 0x809E6F0u: goto L_809E6F0;
    case 0x809E6FAu: goto L_809E6FA;
    case 0x809E702u: goto L_809E702;
    case 0x809E710u: goto L_809E710;
    case 0x809E718u: goto L_809E718;
    case 0x809E71Eu: goto L_809E71E;
    case 0x809E728u: goto L_809E728;
    default: goto bad;
    }
L_809E6D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_809E6F0;
cyc -= 2; { pc = 0x809E804u; goto out; }
L_809E6F0: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x809E6FAu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x809E6FBu; pc = t & ~1u; goto out; }
L_809E6FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E710;
cyc -= 2; r14 = 0x8079702u;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x809E703u; pc = t & ~1u; goto out; }
L_809E702: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E710;
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r14 = 0x8079710u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x809E711u; pc = t & ~1u; goto out; }
L_809E710: cyc -= 2; r6 = 0x3003D80u;
cyc -= 2; r4 = ldr32(r6 + 4);
cyc -= 2; CMP(r6, r4);
cyc -= 2; if (fz) { pc = 0x809E804u; goto out; }
L_809E718: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x809E7FEu; goto out; }
L_809E71E: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) { pc = 0x809E7E2u; goto out; }
L_809E728: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x809E740u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809E732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8555(void)
{
    REGS();
    switch (pc) {
    case 0x809E7A0u: goto L_809E7A0;
    case 0x809E7A6u: goto L_809E7A6;
    case 0x809E7ACu: goto L_809E7AC;
    case 0x809E7AEu: goto L_809E7AE;
    case 0x809E7B4u: goto L_809E7B4;
    case 0x809E7B6u: goto L_809E7B6;
    case 0x809E7C4u: goto L_809E7C4;
    case 0x809E7C8u: goto L_809E7C8;
    case 0x809E7D0u: goto L_809E7D0;
    default: goto bad;
    }
L_809E7A0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x809E7E6u; goto out; }
L_809E7A6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x809E7E2u; goto out; }
L_809E7AC: cyc -= 2; { pc = 0x809E7E6u; goto out; }
L_809E7AE: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809E7E2u; goto out; }
L_809E7B4: cyc -= 2; { pc = 0x809E7E6u; goto out; }
L_809E7B6: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r1 = ldrsh(r4 + r7);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r0 = ldrsh(r2 + r7);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x809E7E6u; goto out; }
L_809E7C4: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
L_809E7C8: cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r2 + r7);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x809E7E2u; goto out; }
L_809E7D0: cyc -= 2; { pc = 0x809E7E6u; goto out; }
    pc = 0x809E7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8556(void)
{
    REGS();
    switch (pc) {
    case 0x809E7D8u: goto L_809E7D8;
    case 0x809E7E0u: goto L_809E7E0;
    case 0x809E7E2u: goto L_809E7E2;
    case 0x809E7E6u: goto L_809E7E6;
    case 0x809E7EEu: goto L_809E7EE;
    case 0x809E7FEu: goto L_809E7FE;
    case 0x809E804u: goto L_809E804;
    default: goto bad;
    }
L_809E7D8: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E7E2;
cyc -= 2; goto L_809E7E6;
L_809E7E0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809E7E2: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_809E7FE;
L_809E7E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x809E7EEu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x809E7EFu; pc = t & ~1u; goto out; }
L_809E7EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E7FE;
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037FEu;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x809E7FFu; pc = t & ~1u; goto out; }
L_809E7FE: cyc -= 2; r4 = ldr32(r4 + 4);
cyc -= 2; CMP(r6, r4);
cyc -= 2; if (!fz) { pc = 0x809E718u; goto out; }
L_809E804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8557(void)
{
    REGS();
    switch (pc) {
    case 0x809E808u: goto L_809E808;
    default: goto bad;
    }
L_809E808: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_809E83C;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc) goto L_809E83C;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_809E83C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8558(void)
{
    REGS();
    switch (pc) {
    case 0x809E840u: goto L_809E840;
    case 0x809E876u: goto L_809E876;
    case 0x809E888u: goto L_809E888;
    case 0x809E88Cu: goto L_809E88C;
    case 0x809E896u: goto L_809E896;
    case 0x809E89Au: goto L_809E89A;
    case 0x809E89Eu: goto L_809E89E;
    default: goto bad;
    }
L_809E840: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x8123B2Cu;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; r9 = r2;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x2027EB4u;
cyc -= 2; r10 = r0;
cyc -= 2; r7 = 0x0u; NZ(r7);
L_809E876: cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; r6 = r6 + r9;
cyc -= 2; r5 = r5 + r8_;
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = 0x9u; NZ(r3);
cyc -= 2; r14 = 0x80AD888u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x809E889u; pc = t & ~1u; goto out; }
L_809E888: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x809E876u; goto out; } goto L_809E876; }
L_809E88C: cyc -= 2; SUBS(r0, r7, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809E8C4u; goto out; }
L_809E896: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809E8A8u; goto out; }
L_809E89A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809E8B2u; goto out; }
L_809E89E: cyc -= 2; { pc = 0x809E912u; goto out; }
    pc = 0x809E8A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8559(void)
{
    REGS();
    switch (pc) {
    case 0x809E8A8u: goto L_809E8A8;
    case 0x809E8B2u: goto L_809E8B2;
    case 0x809E8C4u: goto L_809E8C4;
    case 0x809E908u: goto L_809E908;
    case 0x809E912u: goto L_809E912;
    default: goto bad;
    }
L_809E8A8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809E8CE;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_809E8F4;
cyc -= 2; goto L_809E912;
L_809E8B2: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; goto L_809E8E4;
L_809E8C4: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; goto L_809E8F8;
L_809E8CE: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_809E8E4: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; goto L_809E912;
L_809E8F4: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x8u);
L_809E8F8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E908: cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_809E912: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E91Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8560(void)
{
    REGS();
    switch (pc) {
    case 0x809E91Cu: goto L_809E91C;
    case 0x809E930u: goto L_809E930;
    case 0x809E94Eu: goto L_809E94E;
    case 0x809E970u: goto L_809E970;
    default: goto bad;
    }
L_809E91C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E92A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
L_809E92A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003930u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x809E931u; pc = t & ~1u; goto out; }
L_809E930: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E950;
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E94Eu;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x809E94Fu; pc = t & ~1u; goto out; }
L_809E94E: cyc -= 2; goto L_809E970;
L_809E950: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809E970;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809E970;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809E970u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x809E971u; pc = t & ~1u; goto out; }
L_809E970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8561(void)
{
    REGS();
    switch (pc) {
    case 0x809E974u: goto L_809E974;
    case 0x809E97Eu: goto L_809E97E;
    case 0x809E98Cu: goto L_809E98C;
    case 0x809E9B0u: goto L_809E9B0;
    default: goto bad;
    }
L_809E974: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x183u;
cyc -= 2; r14 = 0x800397Eu;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x809E97Fu; pc = t & ~1u; goto out; }
L_809E97E: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r0 = 0xB2u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A198Cu;
cyc -= 2; { u32 t = r14 + 2032; r14 = 0x809E98Du; pc = t & ~1u; goto out; }
L_809E98C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809E9B0;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x8123B34u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9B0u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x809E9B1u; pc = t & ~1u; goto out; }
L_809E9B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8562(void)
{
    REGS();
    switch (pc) {
    case 0x809E9BCu: goto L_809E9BC;
    case 0x809E9CCu: goto L_809E9CC;
    default: goto bad;
    }
L_809E9BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123DB8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009CCu;
cyc -= 2; { u32 t = r14 + 1392; r14 = 0x809E9CDu; pc = t & ~1u; goto out; }
L_809E9CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8563(void)
{
    REGS();
    switch (pc) {
    case 0x809E9D4u: goto L_809E9D4;
    case 0x809E9EEu: goto L_809E9EE;
    case 0x809E9F4u: goto L_809E9F4;
    case 0x809EA0Cu: goto L_809EA0C;
    case 0x809EA14u: goto L_809EA14;
    default: goto bad;
    }
L_809E9D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80FC6BCu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809E9EE: cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
L_809E9F4: cyc -= 2; r2 = ldrsh(r4 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFA0Cu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x809EA0Du; pc = t & ~1u; goto out; }
L_809EA0C: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A14u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x809EA15u; pc = t & ~1u; goto out; }
L_809EA14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EA16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8564(void)
{
    REGS();
    switch (pc) {
    case 0x809EA24u: goto L_809EA24;
    case 0x809EA3Eu: goto L_809EA3E;
    case 0x809EA40u: goto L_809EA40;
    case 0x809EA48u: goto L_809EA48;
    case 0x809EA58u: goto L_809EA58;
    case 0x809EA64u: goto L_809EA64;
    case 0x809EA6Au: goto L_809EA6A;
    case 0x809EA8Eu: goto L_809EA8E;
    case 0x809EA94u: goto L_809EA94;
    default: goto bad;
    }
L_809EA24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_809EA3E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003A3Eu;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x809EA3Fu; pc = t & ~1u; goto out; }
L_809EA3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809EA40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A48u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x809EA49u; pc = t & ~1u; goto out; }
L_809EA48: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809EA9Cu; goto out; }
L_809EA58: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; r14 = 0x80A6A64u;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x809EA65u; pc = t & ~1u; goto out; }
L_809EA64: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x809EAAEu; goto out; }
L_809EA6A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r5 + 80, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x8123DCCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EA8Eu;
cyc -= 2; { u32 t = r14 + 2554; r14 = 0x809EA8Fu; pc = t & ~1u; goto out; }
L_809EA8E: cyc -= 2; r0 = 0xECu; NZ(r0);
cyc -= 2; r14 = 0x8003A94u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x809EA95u; pc = t & ~1u; goto out; }
L_809EA94: cyc -= 2; { pc = 0x809EAAEu; goto out; }
    pc = 0x809EA96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8565(void)
{
    REGS();
    switch (pc) {
    case 0x809EA9Cu: goto L_809EA9C;
    case 0x809EAAEu: goto L_809EAAE;
    case 0x809EAB0u: goto L_809EAB0;
    case 0x809EAD0u: goto L_809EAD0;
    default: goto bad;
    }
L_809EA9C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809EAAE;
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AAEu;
cyc -= 2; { u32 t = r14 + 2122; r14 = 0x809EAAFu; pc = t & ~1u; goto out; }
L_809EAAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809EAB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EAD2;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x809EAD1u; pc = t & ~1u; goto out; }
L_809EAD0: cyc -= 2; goto L_809EAE2;
L_809EAD2: cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = rd8(r2 + 11);
cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_809EAE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EAE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8566(void)
{
    REGS();
    switch (pc) {
    case 0x809EAE4u: goto L_809EAE4;
    default: goto bad;
    }
L_809EAE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 ^= r5; NZ(r0);
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r3 + 24, r2);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809EB14;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r5);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r3 + 24, r2);
L_809EB14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EB16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8567(void)
{
    REGS();
    switch (pc) {
    case 0x809EB18u: goto L_809EB18;
    case 0x809EB28u: goto L_809EB28;
    default: goto bad;
    }
L_809EB18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123E34u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B28u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x809EB29u; pc = t & ~1u; goto out; }
L_809EB28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8568(void)
{
    REGS();
    switch (pc) {
    case 0x809EB30u: goto L_809EB30;
    case 0x809EB7Au: goto L_809EB7A;
    default: goto bad;
    }
L_809EB30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; w8(r0 + 30, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r5 = 0x4069u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r0 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFB7Au;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x809EB7Bu; pc = t & ~1u; goto out; }
L_809EB7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EB7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8569(void)
{
    REGS();
    switch (pc) {
    case 0x809EB84u: goto L_809EB84;
    default: goto bad;
    }
L_809EB84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809EB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8570(void)
{
    REGS();
    switch (pc) {
    case 0x809EB88u: goto L_809EB88;
    case 0x809EB9Cu: goto L_809EB9C;
    case 0x809EBA2u: goto L_809EBA2;
    default: goto bad;
    }
L_809EB88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8123E3Cu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B9Cu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x809EB9Du; pc = t & ~1u; goto out; }
L_809EB9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BA2u;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x809EBA3u; pc = t & ~1u; goto out; }
L_809EBA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8571(void)
{
    REGS();
    switch (pc) {
    case 0x809EBA8u: goto L_809EBA8;
    case 0x809EBB2u: goto L_809EBB2;
    case 0x809EBB6u: goto L_809EBB6;
    case 0x809EBE6u: goto L_809EBE6;
    case 0x809EBF0u: goto L_809EBF0;
    case 0x809EBF8u: goto L_809EBF8;
    default: goto bad;
    }
L_809EBA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003BB2u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x809EBB3u; pc = t & ~1u; goto out; }
L_809EBB2: cyc -= 2; r14 = 0x8000BB6u;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x809EBB7u; pc = t & ~1u; goto out; }
L_809EBB6: cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809EBC6;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809EBC6: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFFB0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x8123E4Cu;
cyc -= 2; r0 = rd8(r4 + 10);
L_809EBE6: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CBF0u;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x809EBF1u; pc = t & ~1u; goto out; }
L_809EBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805DBF8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x809EBF9u; pc = t & ~1u; goto out; }
L_809EBF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EBFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8572(void)
{
    REGS();
    switch (pc) {
    case 0x809EC04u: goto L_809EC04;
    case 0x809EC0Cu: goto L_809EC0C;
    case 0x809EC16u: goto L_809EC16;
    case 0x809EC32u: goto L_809EC32;
    case 0x809EC3Cu: goto L_809EC3C;
    case 0x809EC44u: goto L_809EC44;
    default: goto bad;
    }
L_809EC04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC0Cu;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x809EC0Du; pc = t & ~1u; goto out; }
L_809EC0C: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C16u;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x809EC17u; pc = t & ~1u; goto out; }
L_809EC16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809EC26;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809EC32;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_809EC44;
L_809EC26: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003C32u;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x809EC33u; pc = t & ~1u; goto out; }
L_809EC32: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809EC3Cu;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x809EC3Du; pc = t & ~1u; goto out; }
L_809EC3C: cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1C44u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x809EC45u; pc = t & ~1u; goto out; }
L_809EC44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8573(void)
{
    REGS();
    switch (pc) {
    case 0x809EC48u: goto L_809EC48;
    case 0x809EC64u: goto L_809EC64;
    default: goto bad;
    }
L_809EC48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809EC64;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003C64u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x809EC65u; pc = t & ~1u; goto out; }
L_809EC64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809EC66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8574(void)
{
    REGS();
    switch (pc) {
    case 0x809EC68u: goto L_809EC68;
    case 0x809EC7Au: goto L_809EC7A;
    case 0x809EC7Cu: goto L_809EC7C;
    case 0x809EC8Au: goto L_809EC8A;
    default: goto bad;
    }
L_809EC68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_809EC7C;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) { pc = 0x809EC98u; goto out; }
L_809EC7A: cyc -= 2; { pc = 0x809ECA2u; goto out; }
L_809EC7C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C8Au;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x809EC8Bu; pc = t & ~1u; goto out; }
L_809EC8A: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x809ECA2u; goto out; }
    pc = 0x809EC92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8575(void)
{
    REGS();
    switch (pc) {
    case 0x809EC98u: goto L_809EC98;
    case 0x809ECA2u: goto L_809ECA2;
    default: goto bad;
    }
L_809EC98: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r14 = 0x805DCA2u;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x809ECA3u; pc = t & ~1u; goto out; }
L_809ECA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ECA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8576(void)
{
    REGS();
    switch (pc) {
    case 0x809ECA8u: goto L_809ECA8;
    case 0x809ECB0u: goto L_809ECB0;
    case 0x809ECCCu: goto L_809ECCC;
    case 0x809ECD0u: goto L_809ECD0;
    default: goto bad;
    }
L_809ECA8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x8000CB0u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x809ECB1u; pc = t & ~1u; goto out; }
L_809ECB0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = 0x8123E50u;
cyc -= 2; ADDS(r7, r2, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; r1 = ldr32(r6 + 44);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809ECD8u; goto out; }
L_809ECCC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x809ECF2u; goto out; }
L_809ECD0: cyc -= 2; { pc = 0x809ECFCu; goto out; }
    pc = 0x809ECD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8577(void)
{
    REGS();
    switch (pc) {
    case 0x809ECD8u: goto L_809ECD8;
    case 0x809ECE2u: goto L_809ECE2;
    case 0x809ECF2u: goto L_809ECF2;
    case 0x809ECFCu: goto L_809ECFC;
    case 0x809ED0Cu: goto L_809ED0C;
    case 0x809ED16u: goto L_809ED16;
    default: goto bad;
    }
L_809ECD8: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000CE2u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x809ECE3u; pc = t & ~1u; goto out; }
L_809ECE2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809ECFC;
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; goto L_809ECFC;
L_809ECF2: cyc -= 2; r0 = 0xFFF80000u;
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; r0 = 0xFFFFFu;
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; ADDS(r4, r1, r0);
L_809ECFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_809ED04;
cyc -= 2; SUBS(r0, 0u, r4);
L_809ED04: cyc -= 2; r1 = rd8(r7 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r14 = 0x8000D0Cu;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x809ED0Du; pc = t & ~1u; goto out; }
L_809ED0C: cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D16u;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x809ED17u; pc = t & ~1u; goto out; }
L_809ED16: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8578(void)
{
    REGS();
    switch (pc) {
    case 0x809ED24u: goto L_809ED24;
    case 0x809ED34u: goto L_809ED34;
    default: goto bad;
    }
L_809ED24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8123EE0u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D34u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x809ED35u; pc = t & ~1u; goto out; }
L_809ED34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ED36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8579(void)
{
    REGS();
    switch (pc) {
    case 0x809ED3Cu: goto L_809ED3C;
    case 0x809ED46u: goto L_809ED46;
    case 0x809ED56u: goto L_809ED56;
    default: goto bad;
    }
L_809ED3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809ED5Cu; goto out; }
L_809ED46: cyc -= 2; r0 = 0x8123EE8u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000D56u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x809ED57u; pc = t & ~1u; goto out; }
L_809ED56: cyc -= 2; { pc = 0x809ED6Cu; goto out; }
    pc = 0x809ED58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

