#include "rec.h"

void eu_rec_7783(void)
{
    REGS();
    switch (pc) {
    case 0x809066Cu: goto L_809066C;
    case 0x8090676u: goto L_8090676;
    case 0x8090686u: goto L_8090686;
    default: goto bad;
    }
L_809066C: cyc -= 2; r0 = 0x402Du;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8090674;
cyc -= 2; r2 = 0x402Bu;
L_8090674: cyc -= 2; r0 = 0x4025u;
L_8090676: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_809067C;
cyc -= 2; r2 = 0x4022u;
L_809067C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF686u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x8090687u; pc = t & ~1u; goto out; }
L_8090686: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7784(void)
{
    REGS();
    switch (pc) {
    case 0x8090698u: goto L_8090698;
    case 0x80906F2u: goto L_80906F2;
    case 0x80906FCu: goto L_80906FC;
    case 0x80906FEu: goto L_80906FE;
    case 0x8090700u: goto L_8090700;
    case 0x8090702u: goto L_8090702;
    case 0x8090704u: goto L_8090704;
    case 0x8090706u: goto L_8090706;
    case 0x8090708u: goto L_8090708;
    case 0x809070Au: goto L_809070A;
    default: goto bad;
    }
L_8090698: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8121640u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80906C8;
cyc -= 2; r1 = 0x8121968u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 30, r1);
L_80906C8: cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; SUBS(r1, r1, 0x1Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r3 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = r12;
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_80906F2: cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; r4 = r12;
cyc -= 2; ADDS(r4, r4, 0x29u);
L_80906FC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80906FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8090700: cyc -= 2; r2 = rd8(r4 + 0);
L_8090702: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8090704: cyc -= 2; SUBS(r0, 0u, r0);
L_8090706: cyc -= 2; r0 &= r2; NZ(r0);
L_8090708: cyc -= 2; r0 |= r1; NZ(r0);
L_809070A: cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7785(void)
{
    REGS();
    switch (pc) {
    case 0x8090720u: goto L_8090720;
    case 0x8090730u: goto L_8090730;
    default: goto bad;
    }
L_8090720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812198Cu;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x801C730u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8090731u; pc = t & ~1u; goto out; }
L_8090730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7786(void)
{
    REGS();
    switch (pc) {
    case 0x8090738u: goto L_8090738;
    case 0x8090746u: goto L_8090746;
    case 0x8090760u: goto L_8090760;
    case 0x8090774u: goto L_8090774;
    default: goto bad;
    }
L_8090738: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1746u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8090747u; pc = t & ~1u; goto out; }
L_8090746: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8090774;
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806E760u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8090761u; pc = t & ~1u; goto out; }
L_8090760: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016774u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8090775u; pc = t & ~1u; goto out; }
L_8090774: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7787(void)
{
    REGS();
    switch (pc) {
    case 0x809077Cu: goto L_809077C;
    case 0x809078Cu: goto L_809078C;
    default: goto bad;
    }
L_809077C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812199Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800078Cu;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x809078Du; pc = t & ~1u; goto out; }
L_809078C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809078Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7788(void)
{
    REGS();
    switch (pc) {
    case 0x8090794u: goto L_8090794;
    case 0x80907B8u: goto L_80907B8;
    case 0x80907C8u: goto L_80907C8;
    case 0x80907D2u: goto L_80907D2;
    default: goto bad;
    }
L_8090794: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r14 = 0x80517B8u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80907B9u; pc = t & ~1u; goto out; }
L_80907B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80907D2;
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD7C8u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x80907C9u; pc = t & ~1u; goto out; }
L_80907C8: cyc -= 2; r1 = 0xC2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AC7D2u;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80907D3u; pc = t & ~1u; goto out; }
L_80907D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80907D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7789(void)
{
    REGS();
    switch (pc) {
    case 0x80907D4u: goto L_80907D4;
    case 0x80907ECu: goto L_80907EC;
    case 0x80907F0u: goto L_80907F0;
    case 0x80907F8u: goto L_80907F8;
    case 0x80907FEu: goto L_80907FE;
    case 0x8090800u: goto L_8090800;
    case 0x8090802u: goto L_8090802;
    case 0x8090804u: goto L_8090804;
    case 0x8090806u: goto L_8090806;
    case 0x8090808u: goto L_8090808;
    case 0x809080Au: goto L_809080A;
    case 0x809080Cu: goto L_809080C;
    case 0x809080Eu: goto L_809080E;
    case 0x8090812u: goto L_8090812;
    case 0x8090816u: goto L_8090816;
    case 0x8090818u: goto L_8090818;
    case 0x8090832u: goto L_8090832;
    case 0x8090836u: goto L_8090836;
    default: goto bad;
    }
L_80907D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80907F0;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r0 + 32);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80907F0;
L_80907EC: cyc -= 2; r14 = 0x805D7F0u;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x80907F1u; pc = t & ~1u; goto out; }
L_80907F0: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
L_80907F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090836;
cyc -= 2; r5 = 0x3001160u;
L_80907FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090800: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8090802: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8090804: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8090806: cyc -= 2; r14 = 0x800380Au;
L_8090808: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x809080Bu; pc = t & ~1u; goto out; }
L_809080A: cyc -= 2; CMP(r0, 0x0u);
L_809080C: cyc -= 2; if (fz) goto L_8090836;
L_809080E: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
L_8090812: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090836;
L_8090816: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8090818: cyc -= 2; ADDS(r2, r2, 0x90u);
cyc -= 2; r1 = 0x81219A4u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090836;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r14 = 0x804A832u;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8090833u; pc = t & ~1u; goto out; }
L_8090832: cyc -= 2; r14 = 0x807F836u;
cyc -= 2; { u32 t = r14 + 2538; r14 = 0x8090837u; pc = t & ~1u; goto out; }
L_8090836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7790(void)
{
    REGS();
    switch (pc) {
    case 0x8090844u: goto L_8090844;
    case 0x8090870u: goto L_8090870;
    case 0x8090874u: goto L_8090874;
    default: goto bad;
    }
L_8090844: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090888;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016870u;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x8090871u; pc = t & ~1u; goto out; }
L_8090870: cyc -= 2; r14 = 0x8051874u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8090875u; pc = t & ~1u; goto out; }
L_8090874: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090888;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8090888: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809088Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7791(void)
{
    REGS();
    switch (pc) {
    case 0x809088Cu: goto L_809088C;
    case 0x80908B4u: goto L_80908B4;
    case 0x80908CAu: goto L_80908CA;
    default: goto bad;
    }
L_809088C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80908CA;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168B4u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x80908B5u; pc = t & ~1u; goto out; }
L_80908B4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038CAu;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x80908CBu; pc = t & ~1u; goto out; }
L_80908CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80908CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7792(void)
{
    REGS();
    switch (pc) {
    case 0x80908CCu: goto L_80908CC;
    case 0x80908DCu: goto L_80908DC;
    default: goto bad;
    }
L_80908CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81219C0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008DCu;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x80908DDu; pc = t & ~1u; goto out; }
L_80908DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80908DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7793(void)
{
    REGS();
    switch (pc) {
    case 0x80908E4u: goto L_80908E4;
    case 0x80908F4u: goto L_80908F4;
    case 0x80908FCu: goto L_80908FC;
    case 0x8090900u: goto L_8090900;
    case 0x8090902u: goto L_8090902;
    case 0x8090904u: goto L_8090904;
    case 0x8090906u: goto L_8090906;
    case 0x8090908u: goto L_8090908;
    case 0x809090Au: goto L_809090A;
    case 0x809090Cu: goto L_809090C;
    case 0x809090Eu: goto L_809090E;
    case 0x8090914u: goto L_8090914;
    case 0x8090918u: goto L_8090918;
    case 0x8090930u: goto L_8090930;
    case 0x809093Au: goto L_809093A;
    case 0x8090944u: goto L_8090944;
    case 0x809094Eu: goto L_809094E;
    case 0x8090958u: goto L_8090958;
    case 0x8090966u: goto L_8090966;
    default: goto bad;
    }
L_80908E4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
L_80908F4: cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
L_80908FC: cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
L_8090900: cyc -= 2; r2 = ldr16(r2 + 8);
L_8090902: cyc -= 2; SUBS(r0, r0, r2);
L_8090904: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8090906: cyc -= 2; r0 &= r3; NZ(r0);
L_8090908: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809090A: cyc -= 2; r1 |= r0; NZ(r1);
L_809090C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809090E: cyc -= 2; ADDS(r3, r3, 0x74u);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090914: cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r5 = rd8(r0 + 0);
L_8090918: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r6 = 0x4022u;
cyc -= 2; r7 = 0x4u; NZ(r7);
L_8090930: cyc -= 2; SUBS(r1, r4, 0x2u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF93Au;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x809093Bu; pc = t & ~1u; goto out; }
L_809093A: cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF944u;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x8090945u; pc = t & ~1u; goto out; }
L_8090944: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF94Eu;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x809094Fu; pc = t & ~1u; goto out; }
L_809094E: cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF958u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8090959u; pc = t & ~1u; goto out; }
L_8090958: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; SUBS(r7, r7, 0x1u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8090930u; goto out; } goto L_8090930; }
L_8090966: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090968u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7794(void)
{
    REGS();
    switch (pc) {
    case 0x8090970u: goto L_8090970;
    default: goto bad;
    }
L_8090970: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8090972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7795(void)
{
    REGS();
    switch (pc) {
    case 0x8090974u: goto L_8090974;
    case 0x8090984u: goto L_8090984;
    case 0x809098Cu: goto L_809098C;
    case 0x809099Cu: goto L_809099C;
    case 0x80909D0u: goto L_80909D0;
    case 0x80909D4u: goto L_80909D4;
    default: goto bad;
    }
L_8090974: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809099C;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B984u;
cyc -= 2; { u32 t = r14 + 3184; r14 = 0x8090985u; pc = t & ~1u; goto out; }
L_8090984: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809098C;
cyc -= 2; r14 = 0x805D98Cu;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x809098Du; pc = t & ~1u; goto out; }
L_809098C: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807799Cu;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x809099Du; pc = t & ~1u; goto out; }
L_809099C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80909D4;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80A69D0u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80909D1u; pc = t & ~1u; goto out; }
L_80909D0: cyc -= 2; r14 = 0x805D9D4u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x80909D5u; pc = t & ~1u; goto out; }
L_80909D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80909D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7796(void)
{
    REGS();
    switch (pc) {
    case 0x80909DCu: goto L_80909DC;
    case 0x80909ECu: goto L_80909EC;
    default: goto bad;
    }
L_80909DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81219C8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009ECu;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80909EDu; pc = t & ~1u; goto out; }
L_80909EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80909EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7797(void)
{
    REGS();
    switch (pc) {
    case 0x80909F4u: goto L_80909F4;
    case 0x8090A00u: goto L_8090A00;
    case 0x8090A04u: goto L_8090A04;
    case 0x8090A06u: goto L_8090A06;
    case 0x8090A08u: goto L_8090A08;
    case 0x8090A0Au: goto L_8090A0A;
    case 0x8090A0Cu: goto L_8090A0C;
    case 0x8090A0Eu: goto L_8090A0E;
    case 0x8090A10u: goto L_8090A10;
    case 0x8090A16u: goto L_8090A16;
    case 0x8090A5Eu: goto L_8090A5E;
    case 0x8090A64u: goto L_8090A64;
    default: goto bad;
    }
L_80909F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r3 = 0x81219D0u;
L_8090A00: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8090A04: cyc -= 2; ADDS(r0, r0, r3);
L_8090A06: cyc -= 2; r1 = rd8(r0 + 2);
L_8090A08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090A0A: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8090A0C: cyc -= 2; w16(r0 + 0, r1);
L_8090A0E: cyc -= 2; r0 = rd8(r4 + 10);
L_8090A10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 1);
L_8090A16: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A5Eu;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x8090A5Fu; pc = t & ~1u; goto out; }
L_8090A5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A64u;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8090A65u; pc = t & ~1u; goto out; }
L_8090A64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090A66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7798(void)
{
    REGS();
    switch (pc) {
    case 0x8090A6Cu: goto L_8090A6C;
    case 0x8090A88u: goto L_8090A88;
    case 0x8090AACu: goto L_8090AAC;
    case 0x8090AB8u: goto L_8090AB8;
    case 0x8090ABCu: goto L_8090ABC;
    default: goto bad;
    }
L_8090A6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8090A7E;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8090A7E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A88u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x8090A89u; pc = t & ~1u; goto out; }
L_8090A88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090ABC;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fz) goto L_8090AA2;
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_8090A9C;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8090AB8;
cyc -= 2; goto L_8090AAE;
L_8090A9C: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_8090AAE;
cyc -= 2; goto L_8090AB8;
L_8090AA2: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A1AACu;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8090AADu; pc = t & ~1u; goto out; }
L_8090AAC: cyc -= 2; goto L_8090AB8;
L_8090AAE: cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1AB8u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8090AB9u; pc = t & ~1u; goto out; }
L_8090AB8: cyc -= 2; r14 = 0x805DABCu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8090ABDu; pc = t & ~1u; goto out; }
L_8090ABC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090ABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7799(void)
{
    REGS();
    switch (pc) {
    case 0x8090AC0u: goto L_8090AC0;
    case 0x8090ACCu: goto L_8090ACC;
    case 0x8090ACEu: goto L_8090ACE;
    case 0x8090AD6u: goto L_8090AD6;
    case 0x8090ADAu: goto L_8090ADA;
    case 0x8090ADCu: goto L_8090ADC;
    case 0x8090AECu: goto L_8090AEC;
    case 0x8090AF2u: goto L_8090AF2;
    case 0x8090AF8u: goto L_8090AF8;
    default: goto bad;
    }
L_8090AC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8090B10u; goto out; }
L_8090ACC: cyc -= 2; CMP(r0, 0x1u);
L_8090ACE: cyc -= 2; if (!fz && fn == fv) goto L_8090AD6;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090ADC;
cyc -= 2; { pc = 0x8090B34u; goto out; }
L_8090AD6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8090B28u; goto out; }
L_8090ADA: cyc -= 2; { pc = 0x8090B34u; goto out; }
L_8090ADC: cyc -= 2; r1 = 0x81219DCu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000AECu;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x8090AEDu; pc = t & ~1u; goto out; }
L_8090AEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AF2u;
cyc -= 2; { u32 t = r14 + 2562; r14 = 0x8090AF3u; pc = t & ~1u; goto out; }
L_8090AF2: cyc -= 2; r1 = 0x2021F00u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
L_8090AF8: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x8090B34u; goto out; }
    pc = 0x8090B08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7800(void)
{
    REGS();
    switch (pc) {
    case 0x8090B10u: goto L_8090B10;
    case 0x8090B12u: goto L_8090B12;
    case 0x8090B14u: goto L_8090B14;
    case 0x8090B20u: goto L_8090B20;
    default: goto bad;
    }
L_8090B10: cyc -= 2; r0 = 0x81219E8u;
L_8090B12: cyc -= 2; r1 = rd8(r4 + 12);
L_8090B14: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B20u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8090B21u; pc = t & ~1u; goto out; }
L_8090B20: cyc -= 2; { pc = 0x8090B34u; goto out; }
    pc = 0x8090B22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7801(void)
{
    REGS();
    switch (pc) {
    case 0x8090B28u: goto L_8090B28;
    case 0x8090B34u: goto L_8090B34;
    default: goto bad;
    }
L_8090B28: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090B34;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8090B34u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x8090B35u; pc = t & ~1u; goto out; }
L_8090B34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090B36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7802(void)
{
    REGS();
    switch (pc) {
    case 0x8090B38u: goto L_8090B38;
    case 0x8090B44u: goto L_8090B44;
    case 0x8090B4Eu: goto L_8090B4E;
    case 0x8090B5Au: goto L_8090B5A;
    case 0x8090B78u: goto L_8090B78;
    case 0x8090B94u: goto L_8090B94;
    default: goto bad;
    }
L_8090B38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x45u);
cyc -= 2; if (fc && !fz) { pc = 0x8090C00u; goto out; }
L_8090B44: cyc -= 2; r1 = rd8(r6 + 10);
cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r14 = 0x80A1B4Eu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8090B4Fu; pc = t & ~1u; goto out; }
L_8090B4E: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = rd8(r6 + 10);
cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r14 = 0x80A1B5Au;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8090B5Bu; pc = t & ~1u; goto out; }
L_8090B5A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r7 + 80, r6);
cyc -= 2; w32(r1 + 80, r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x72u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806EB78u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8090B79u; pc = t & ~1u; goto out; }
L_8090B78: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r6 + 12, r5);
cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8090BA0u; goto out; }
L_8090B94: cyc -= 2; r0 = 0x80FC7BCu;
cyc -= 2; { pc = 0x8090BA2u; goto out; }
    pc = 0x8090B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7803(void)
{
    REGS();
    switch (pc) {
    case 0x8090BA0u: goto L_8090BA0;
    case 0x8090BA2u: goto L_8090BA2;
    case 0x8090BE4u: goto L_8090BE4;
    case 0x8090C00u: goto L_8090C00;
    default: goto bad;
    }
L_8090BA0: cyc -= 2; r0 = 0x80FC7B4u;
L_8090BA2: cyc -= 2; w32(r6 + 72, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 22, r0);
cyc -= 2; r2 = 0x81219F0u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806EBE4u;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8090BE5u; pc = t & ~1u; goto out; }
L_8090BE4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 14);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r6 + 11);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8003C00u;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x8090C01u; pc = t & ~1u; goto out; }
L_8090C00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7804(void)
{
    REGS();
    switch (pc) {
    case 0x8090C0Cu: goto L_8090C0C;
    case 0x8090C0Eu: goto L_8090C0E;
    case 0x8090C10u: goto L_8090C10;
    case 0x8090C14u: goto L_8090C14;
    case 0x8090C22u: goto L_8090C22;
    case 0x8090C2Au: goto L_8090C2A;
    case 0x8090C30u: goto L_8090C30;
    default: goto bad;
    }
L_8090C0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090C0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8090C10: cyc -= 2; r14 = 0x8077C14u;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x8090C15u; pc = t & ~1u; goto out; }
L_8090C14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090C30;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8090C22: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC2Au;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8090C2Bu; pc = t & ~1u; goto out; }
L_8090C2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8090C30u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x8090C31u; pc = t & ~1u; goto out; }
L_8090C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7805(void)
{
    REGS();
    switch (pc) {
    case 0x8090C34u: goto L_8090C34;
    case 0x8090C3Cu: goto L_8090C3C;
    case 0x8090C4Eu: goto L_8090C4E;
    default: goto bad;
    }
L_8090C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC3Cu;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8090C3Du; pc = t & ~1u; goto out; }
L_8090C3C: cyc -= 2; r1 = 0x81219F8u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C4Eu;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x8090C4Fu; pc = t & ~1u; goto out; }
L_8090C4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090C50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7806(void)
{
    REGS();
    switch (pc) {
    case 0x8090C54u: goto L_8090C54;
    case 0x8090C9Eu: goto L_8090C9E;
    case 0x8090CEAu: goto L_8090CEA;
    case 0x8090CFEu: goto L_8090CFE;
    default: goto bad;
    }
L_8090C54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x75u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090CB4;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8090CA8;
cyc -= 2; r1 = 0x8121A00u;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFC9Eu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8090C9Fu; pc = t & ~1u; goto out; }
L_8090C9E: cyc -= 2; SUBS(r0, r0, 0xFu);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_8090CA8;
cyc -= 2; w16(r7 + 46, r6);
cyc -= 2; w16(r7 + 50, r5);
L_8090CA8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8090CB4: cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = rd8(r4 + 11);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_8090CFE;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1Au);
cyc -= 2; if (!fz) goto L_8090CFE;
cyc -= 2; r1 = rd8(r1 + 5);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090CFE;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090CFE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8090CEAu;
cyc -= 2; { u32 t = r14 + 294; r14 = 0x8090CEBu; pc = t & ~1u; goto out; }
L_8090CEA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x75u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8090CFE;
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r0 = 0xCFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003CFEu;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8090CFFu; pc = t & ~1u; goto out; }
L_8090CFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7807(void)
{
    REGS();
    switch (pc) {
    case 0x8090D0Cu: goto L_8090D0C;
    case 0x8090D0Eu: goto L_8090D0E;
    case 0x8090D10u: goto L_8090D10;
    case 0x8090D12u: goto L_8090D12;
    case 0x8090D14u: goto L_8090D14;
    case 0x8090D16u: goto L_8090D16;
    case 0x8090D18u: goto L_8090D18;
    case 0x8090D1Au: goto L_8090D1A;
    case 0x8090D20u: goto L_8090D20;
    case 0x8090D3Cu: goto L_8090D3C;
    case 0x8090D42u: goto L_8090D42;
    default: goto bad;
    }
L_8090D0C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8090D0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8090D10: cyc -= 2; w8(r0 + 12, r1);
L_8090D12: cyc -= 2; ADDS(r0, r0, 0x75u);
L_8090D14: cyc -= 2; w8(r0 + 0, r2);
L_8090D16: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8090D18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8090D1A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8090D20: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D3Cu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x8090D3Du; pc = t & ~1u; goto out; }
L_8090D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015D42u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8090D43u; pc = t & ~1u; goto out; }
L_8090D42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090D44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7808(void)
{
    REGS();
    switch (pc) {
    case 0x8090D44u: goto L_8090D44;
    case 0x8090DD6u: goto L_8090DD6;
    default: goto bad;
    }
L_8090D44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = ldr32(r2 + 80);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x70u);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) goto L_8090D60;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; goto L_8090DD6;
L_8090D60: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r3 = rd8(r2 + 11);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_8090D9C;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8090D88;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8090D92;
cyc -= 2; goto L_8090DB6;
L_8090D88: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) goto L_8090DA4;
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fz) goto L_8090DAE;
cyc -= 2; goto L_8090DB6;
L_8090D92: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; goto L_8090DB6;
L_8090D9C: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; ADDS(r0, r0, 0x11u);
cyc -= 2; goto L_8090DB4;
L_8090DA4: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; ADDS(r0, r0, 0x11u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; goto L_8090DB6;
L_8090DAE: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x11u);
L_8090DB4: cyc -= 2; w16(r2 + 46, r0);
L_8090DB6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8090DD6;
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003DD6u;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8090DD7u; pc = t & ~1u; goto out; }
L_8090DD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090DD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7809(void)
{
    REGS();
    switch (pc) {
    case 0x8090DD8u: goto L_8090DD8;
    case 0x8090E00u: goto L_8090E00;
    case 0x8090E02u: goto L_8090E02;
    case 0x8090E04u: goto L_8090E04;
    case 0x8090E06u: goto L_8090E06;
    case 0x8090E08u: goto L_8090E08;
    case 0x8090E0Cu: goto L_8090E0C;
    case 0x8090E0Eu: goto L_8090E0E;
    default: goto bad;
    }
L_8090DD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 11);
L_8090E00: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8090E02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8090E04: cyc -= 2; r14 = 0x8003E08u;
L_8090E06: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x8090E09u; pc = t & ~1u; goto out; }
L_8090E08: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015E0Eu;
L_8090E0C: cyc -= 2; { u32 t = r14 + 3130; r14 = 0x8090E0Fu; pc = t & ~1u; goto out; }
L_8090E0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7810(void)
{
    REGS();
    switch (pc) {
    case 0x8090E10u: goto L_8090E10;
    case 0x8090E12u: goto L_8090E12;
    case 0x8090E14u: goto L_8090E14;
    case 0x8090E1Cu: goto L_8090E1C;
    case 0x8090E20u: goto L_8090E20;
    case 0x8090E38u: goto L_8090E38;
    case 0x8090E4Cu: goto L_8090E4C;
    case 0x8090E6Au: goto L_8090E6A;
    case 0x8090E70u: goto L_8090E70;
    case 0x8090E74u: goto L_8090E74;
    case 0x8090E78u: goto L_8090E78;
    default: goto bad;
    }
L_8090E10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8090E12: cyc -= 2; r7 = r9;
L_8090E14: cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
L_8090E1C: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = 0x8121A08u;
L_8090E20: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8090F2Au; goto out; }
L_8090E38: cyc -= 2; r4 = ldr16(r6 + 46);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; r9 = r0;
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x8003E4Cu;
cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8090E4Du; pc = t & ~1u; goto out; }
L_8090E4C: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
cyc -= 2; r2 = ldr16(r6 + 46);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8090E6A;
cyc -= 2; r1 = r9;
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r6 + r7);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8090F2Au; goto out; }
L_8090E6A: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8090E9Eu; goto out; }
L_8090E70: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8090E84u; goto out; }
L_8090E74: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8090E8Eu; goto out; }
L_8090E78: cyc -= 2; { pc = 0x8090EB4u; goto out; }
    pc = 0x8090E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7811(void)
{
    REGS();
    switch (pc) {
    case 0x8090E84u: goto L_8090E84;
    case 0x8090E8Eu: goto L_8090E8E;
    case 0x8090E9Eu: goto L_8090E9E;
    case 0x8090EB4u: goto L_8090EB4;
    case 0x8090EEAu: goto L_8090EEA;
    case 0x8090EFAu: goto L_8090EFA;
    case 0x8090F02u: goto L_8090F02;
    case 0x8090F0Au: goto L_8090F0A;
    case 0x8090F0Cu: goto L_8090F0C;
    default: goto bad;
    }
L_8090E84: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8090EA2;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8090EAE;
cyc -= 2; goto L_8090EB4;
L_8090E8E: cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; r2 = r9;
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; goto L_8090EB4;
L_8090E9E: cyc -= 2; SUBS(r0, r4, r2);
cyc -= 2; goto L_8090EB0;
L_8090EA2: cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; r7 = r9;
cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; goto L_8090EB0;
L_8090EAE: cyc -= 2; SUBS(r0, r2, r4);
L_8090EB0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8090EB4: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8090EEAu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8090EEBu; pc = t & ~1u; goto out; }
L_8090EEA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x8090F14u; goto out; }
L_8090EFA: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003F02u;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x8090F03u; pc = t & ~1u; goto out; }
L_8090F02: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BF0Cu;
L_8090F0A: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8090F0Du; pc = t & ~1u; goto out; }
L_8090F0C: cyc -= 2; { pc = 0x8090F2Au; goto out; }
    pc = 0x8090F0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7812(void)
{
    REGS();
    switch (pc) {
    case 0x8090F14u: goto L_8090F14;
    case 0x8090F16u: goto L_8090F16;
    case 0x8090F18u: goto L_8090F18;
    case 0x8090F2Au: goto L_8090F2A;
    case 0x8090F34u: goto L_8090F34;
    case 0x8090F88u: goto L_8090F88;
    case 0x8090F9Cu: goto L_8090F9C;
    default: goto bad;
    }
L_8090F14: cyc -= 2; r0 = rd8(r5 + 15);
L_8090F16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8090F18: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090F2A;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; r14 = 0x8003F2Au;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8090F2Bu; pc = t & ~1u; goto out; }
L_8090F2A: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8090F34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8090F5A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8090F48;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090F52;
cyc -= 2; goto L_8090F7E;
L_8090F48: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8090F64;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8090F6E;
cyc -= 2; goto L_8090F7E;
L_8090F52: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; goto L_8090F74;
L_8090F5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; goto L_8090F76;
L_8090F64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; goto L_8090F76;
L_8090F6E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = ldr16(r4 + 46);
L_8090F74: cyc -= 2; r1 = ldr16(r1 + 0);
L_8090F76: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
L_8090F7E: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x86u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807BF88u;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x8090F89u; pc = t & ~1u; goto out; }
L_8090F88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090F9C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090F9C;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807BF9Cu;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x8090F9Du; pc = t & ~1u; goto out; }
L_8090F9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090F9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7813(void)
{
    REGS();
    switch (pc) {
    case 0x8090FA0u: goto L_8090FA0;
    case 0x8090FB4u: goto L_8090FB4;
    default: goto bad;
    }
L_8090FA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8121AF0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFFB4u;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x8090FB5u; pc = t & ~1u; goto out; }
L_8090FB4: cyc -= 2; ADDS(r4, r4, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090FBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7814(void)
{
    REGS();
    switch (pc) {
    case 0x8090FC0u: goto L_8090FC0;
    case 0x8090FEEu: goto L_8090FEE;
    case 0x8091000u: goto L_8091000;
    case 0x809100Au: goto L_809100A;
    case 0x809100Cu: goto L_809100C;
    case 0x8091014u: goto L_8091014;
    case 0x8091072u: goto L_8091072;
    case 0x809109Au: goto L_809109A;
    default: goto bad;
    }
L_8090FC0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x30010ECu;
cyc -= 2; ADDS(r7, r0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r7);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; r1 = rd8(r7 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8090FEA;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090FEE;
L_8090FEA: cyc -= 2; r14 = 0x805DFEEu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x8090FEFu; pc = t & ~1u; goto out; }
L_8090FEE: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r0, r0, 0x8u);
L_8091000: cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
L_809100A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_809100C: cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r6 + 50, r0);
L_8091014: cyc -= 2; r0 = rd8(r7 + 5);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; r0 = rd8(r7 + 6);
cyc -= 2; w8(r6 + 11, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r6 + 12, r2);
cyc -= 2; r0 = 0x80FC854u;
cyc -= 2; w32(r6 + 72, r0);
cyc -= 2; r1 = rd8(r6 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 16, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8004072u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8091073u; pc = t & ~1u; goto out; }
L_8091072: cyc -= 2; r0 = 0x4022u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x800009Au;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x809109Bu; pc = t & ~1u; goto out; }
L_809109A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809109Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7815(void)
{
    REGS();
    switch (pc) {
    case 0x80910B0u: goto L_80910B0;
    case 0x80910C0u: goto L_80910C0;
    case 0x80910D8u: goto L_80910D8;
    case 0x80910DEu: goto L_80910DE;
    default: goto bad;
    }
L_80910B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) { pc = 0x80910E4u; goto out; }
L_80910C0: cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040D8u;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x80910D9u; pc = t & ~1u; goto out; }
L_80910D8: cyc -= 2; r0 = 0x13Bu;
cyc -= 2; r14 = 0x80A20DEu;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x80910DFu; pc = t & ~1u; goto out; }
L_80910DE: cyc -= 2; { pc = 0x8091174u; goto out; }
    pc = 0x80910E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7816(void)
{
    REGS();
    switch (pc) {
    case 0x80910E4u: goto L_80910E4;
    case 0x80910EAu: goto L_80910EA;
    case 0x80910EEu: goto L_80910EE;
    case 0x80910FAu: goto L_80910FA;
    case 0x8091100u: goto L_8091100;
    case 0x8091106u: goto L_8091106;
    case 0x809110Cu: goto L_809110C;
    case 0x8091110u: goto L_8091110;
    default: goto bad;
    }
L_80910E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040EAu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x80910EBu; pc = t & ~1u; goto out; }
L_80910EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809111Eu; goto out; }
L_80910EE: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x40080u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_80910FA: cyc -= 2; r0 = rd8(r2 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_8091100: cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_8091106: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809111Cu; goto out; }
L_809110C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_8091110: cyc -= 2; { pc = 0x809111Eu; goto out; }
    pc = 0x8091112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7817(void)
{
    REGS();
    switch (pc) {
    case 0x809111Cu: goto L_809111C;
    case 0x809111Eu: goto L_809111E;
    case 0x8091124u: goto L_8091124;
    case 0x8091126u: goto L_8091126;
    case 0x809112Cu: goto L_809112C;
    case 0x809115Cu: goto L_809115C;
    case 0x8091160u: goto L_8091160;
    case 0x8091166u: goto L_8091166;
    default: goto bad;
    }
L_809111C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809111E: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
L_8091124: cyc -= 2; if (!fz) { pc = 0x8091170u; goto out; }
L_8091126: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) { pc = 0x8091174u; goto out; }
L_809112C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r14 = 0x807715Cu;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x809115Du; pc = t & ~1u; goto out; }
L_809115C: cyc -= 2; r14 = 0x8079160u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x8091161u; pc = t & ~1u; goto out; }
L_8091160: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2166u;
cyc -= 2; { u32 t = r14 + 2330; r14 = 0x8091167u; pc = t & ~1u; goto out; }
L_8091166: cyc -= 2; { pc = 0x8091174u; goto out; }
    pc = 0x8091168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7818(void)
{
    REGS();
    switch (pc) {
    case 0x8091170u: goto L_8091170;
    case 0x8091174u: goto L_8091174;
    default: goto bad;
    }
L_8091170: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8091174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7819(void)
{
    REGS();
    switch (pc) {
    case 0x8091178u: goto L_8091178;
    case 0x8091188u: goto L_8091188;
    case 0x809118Cu: goto L_809118C;
    case 0x80911A0u: goto L_80911A0;
    case 0x80911A6u: goto L_80911A6;
    case 0x8091204u: goto L_8091204;
    case 0x809120Cu: goto L_809120C;
    case 0x809120Eu: goto L_809120E;
    case 0x8091210u: goto L_8091210;
    case 0x809121Cu: goto L_809121C;
    case 0x8091222u: goto L_8091222;
    case 0x809122Eu: goto L_809122E;
    case 0x8091234u: goto L_8091234;
    default: goto bad;
    }
L_8091178: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x8004188u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x8091189u; pc = t & ~1u; goto out; }
L_8091188: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8091248u; goto out; }
L_809118C: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8091252u; goto out; }
L_80911A0: cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8091278u; goto out; }
L_80911A6: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017204u;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8091205u; pc = t & ~1u; goto out; }
L_8091204: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
L_809120C: cyc -= 2; SUBS(r0, r0, r1);
L_809120E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8091210: cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
L_809121C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8091222: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807B22Eu;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x809122Fu; pc = t & ~1u; goto out; }
L_809122E: cyc -= 2; r0 = 0x137u;
cyc -= 2; r14 = 0x80A2234u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8091235u; pc = t & ~1u; goto out; }
L_8091234: cyc -= 2; { pc = 0x8091252u; goto out; }
    pc = 0x8091236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7820(void)
{
    REGS();
    switch (pc) {
    case 0x8091248u: goto L_8091248;
    case 0x8091250u: goto L_8091250;
    case 0x8091252u: goto L_8091252;
    case 0x8091278u: goto L_8091278;
    default: goto bad;
    }
L_8091248: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004250u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8091251u; pc = t & ~1u; goto out; }
L_8091250: cyc -= 2; w8(r5 + 21, r0);
L_8091252: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = ldr32(r3 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8091278;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8091278: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809127Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7821(void)
{
    REGS();
    switch (pc) {
    case 0x8091280u: goto L_8091280;
    case 0x80912A0u: goto L_80912A0;
    default: goto bad;
    }
L_8091280: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80912B0u; goto out; }
L_80912A0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80912A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7822(void)
{
    REGS();
    switch (pc) {
    case 0x80912B0u: goto L_80912B0;
    case 0x80912C2u: goto L_80912C2;
    case 0x80912D2u: goto L_80912D2;
    case 0x80912DCu: goto L_80912DC;
    default: goto bad;
    }
L_80912B0: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r7 = 0xFu; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80912F6u; goto out; }
L_80912C2: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F2D2u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x80912D3u; pc = t & ~1u; goto out; }
L_80912D2: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) { pc = 0x80912ECu; goto out; }
L_80912DC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80912E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7823(void)
{
    REGS();
    switch (pc) {
    case 0x80912ECu: goto L_80912EC;
    case 0x80912F6u: goto L_80912F6;
    case 0x80912F8u: goto L_80912F8;
    case 0x8091302u: goto L_8091302;
    case 0x8091308u: goto L_8091308;
    case 0x809130Au: goto L_809130A;
    case 0x8091310u: goto L_8091310;
    case 0x8091314u: goto L_8091314;
    case 0x809131Eu: goto L_809131E;
    case 0x8091336u: goto L_8091336;
    case 0x809133Cu: goto L_809133C;
    case 0x809134Eu: goto L_809134E;
    case 0x8091362u: goto L_8091362;
    case 0x8091382u: goto L_8091382;
    case 0x8091394u: goto L_8091394;
    case 0x8091398u: goto L_8091398;
    default: goto bad;
    }
L_80912EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80914D8u; goto out; }
L_80912F6: cyc -= 2; r0 = rd8(r5 + 16);
L_80912F8: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w16(r4 + 36, r0);
L_8091302: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E308u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8091309u; pc = t & ~1u; goto out; }
L_8091308: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809130A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F310u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8091311u; pc = t & ~1u; goto out; }
L_8091310: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
L_8091314: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r4, 0x0u);
L_809131E: cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8091336u;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x8091337u; pc = t & ~1u; goto out; }
L_8091336: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809133C;
cyc -= 2; { pc = 0x80914D8u; goto out; }
L_809133C: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809134E;
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A234Eu;
cyc -= 2; { u32 t = r14 + 1842; r14 = 0x809134Fu; pc = t & ~1u; goto out; }
L_809134E: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8091366;
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x80A2362u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8091363u; pc = t & ~1u; goto out; }
L_8091362: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_8091366: cyc -= 2; r2 = 0x8121B10u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF382u;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8091383u; pc = t & ~1u; goto out; }
L_8091382: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8121B20u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8007394u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8091395u; pc = t & ~1u; goto out; }
L_8091394: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80913B8u; goto out; }
L_8091398: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { pc = 0x80914ACu; goto out; }
    pc = 0x80913AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7824(void)
{
    REGS();
    switch (pc) {
    case 0x80913B8u: goto L_80913B8;
    case 0x80913C0u: goto L_80913C0;
    default: goto bad;
    }
L_80913B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x64u);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) { pc = 0x80914ACu; goto out; }
L_80913C0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80913D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80913CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7825(void)
{
    REGS();
    switch (pc) {
    case 0x8091400u: goto L_8091400;
    case 0x8091406u: goto L_8091406;
    case 0x8091414u: goto L_8091414;
    case 0x8091416u: goto L_8091416;
    case 0x8091418u: goto L_8091418;
    case 0x8091424u: goto L_8091424;
    case 0x8091426u: goto L_8091426;
    case 0x809142Eu: goto L_809142E;
    case 0x8091468u: goto L_8091468;
    case 0x8091472u: goto L_8091472;
    case 0x8091478u: goto L_8091478;
    case 0x809147Eu: goto L_809147E;
    default: goto bad;
    }
L_8091400: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8091406: cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x47u; NZ(r0);
L_8091414: cyc -= 2; w8(r1 + 0, r0);
L_8091416: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8091418: cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8091424: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8091426: cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801742Eu;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x809142Fu; pc = t & ~1u; goto out; }
L_809142E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w8(r1 + 16, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003468u;
cyc -= 2; { u32 t = r14 + 3480; r14 = 0x8091469u; pc = t & ~1u; goto out; }
L_8091468: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003472u;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x8091473u; pc = t & ~1u; goto out; }
L_8091472: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x80A2478u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8091479u; pc = t & ~1u; goto out; }
L_8091478: cyc -= 2; r0 = 0x139u;
cyc -= 2; r14 = 0x80A247Eu;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x809147Fu; pc = t & ~1u; goto out; }
L_809147E: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x8091480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7826(void)
{
    REGS();
    switch (pc) {
    case 0x809148Cu: goto L_809148C;
    case 0x8091492u: goto L_8091492;
    case 0x8091496u: goto L_8091496;
    case 0x809149Cu: goto L_809149C;
    default: goto bad;
    }
L_809148C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF492u;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x8091493u; pc = t & ~1u; goto out; }
L_8091492: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x80914ACu; goto out; }
L_8091496: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809149Cu;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x809149Du; pc = t & ~1u; goto out; }
L_809149C: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80914A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7827(void)
{
    REGS();
    switch (pc) {
    case 0x80914ACu: goto L_80914AC;
    case 0x80914C2u: goto L_80914C2;
    case 0x80914C8u: goto L_80914C8;
    default: goto bad;
    }
L_80914AC: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80914D0u; goto out; }
L_80914C2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80034C8u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x80914C9u; pc = t & ~1u; goto out; }
L_80914C8: cyc -= 2; { pc = 0x80914D8u; goto out; }
    pc = 0x80914CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7828(void)
{
    REGS();
    switch (pc) {
    case 0x80914D0u: goto L_80914D0;
    case 0x80914D8u: goto L_80914D8;
    default: goto bad;
    }
L_80914D0: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80034D8u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80914D9u; pc = t & ~1u; goto out; }
L_80914D8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80914DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7829(void)
{
    REGS();
    switch (pc) {
    case 0x80914E0u: goto L_80914E0;
    case 0x80914E8u: goto L_80914E8;
    case 0x80914F0u: goto L_80914F0;
    case 0x80914F6u: goto L_80914F6;
    case 0x80914FAu: goto L_80914FA;
    case 0x80914FEu: goto L_80914FE;
    case 0x8091502u: goto L_8091502;
    default: goto bad;
    }
L_80914E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80034E8u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80914E9u; pc = t & ~1u; goto out; }
L_80914E8: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E4F0u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x80914F1u; pc = t & ~1u; goto out; }
L_80914F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF4F6u;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x80914F7u; pc = t & ~1u; goto out; }
L_80914F6: cyc -= 2; CMP(r0, 0x68u);
cyc -= 2; if (fz) { pc = 0x809151Au; goto out; }
L_80914FA: cyc -= 2; CMP(r0, 0x68u);
cyc -= 2; if (fc && !fz) { pc = 0x8091508u; goto out; }
L_80914FE: cyc -= 2; CMP(r0, 0x67u);
cyc -= 2; if (fz) { pc = 0x8091512u; goto out; }
L_8091502: cyc -= 2; { pc = 0x8091554u; goto out; }
    pc = 0x8091504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7830(void)
{
    REGS();
    switch (pc) {
    case 0x8091508u: goto L_8091508;
    case 0x809150Cu: goto L_809150C;
    case 0x8091512u: goto L_8091512;
    case 0x8091514u: goto L_8091514;
    case 0x809151Au: goto L_809151A;
    case 0x8091522u: goto L_8091522;
    case 0x8091554u: goto L_8091554;
    default: goto bad;
    }
L_8091508: cyc -= 2; CMP(r0, 0x69u);
cyc -= 2; if (fz) goto L_8091522;
L_809150C: cyc -= 2; CMP(r0, 0x6Au);
cyc -= 2; if (fz) goto L_809153A;
cyc -= 2; goto L_8091554;
L_8091512: cyc -= 2; r0 = rd8(r4 + 21);
L_8091514: cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8091528;
cyc -= 2; goto L_809154A;
L_809151A: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8091540;
cyc -= 2; goto L_8091530;
L_8091522: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8091530;
L_8091528: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_809155A;
L_8091530: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_809155A;
L_809153A: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) goto L_809154A;
L_8091540: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_809155A;
L_809154A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_809155A;
L_8091554: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8091566;
L_809155A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r1 + 20, r0);
L_8091566: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7831(void)
{
    REGS();
    switch (pc) {
    case 0x809156Cu: goto L_809156C;
    case 0x8091574u: goto L_8091574;
    case 0x809157Eu: goto L_809157E;
    default: goto bad;
    }
L_809156C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E574u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8091575u; pc = t & ~1u; goto out; }
L_8091574: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E57Eu;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x809157Fu; pc = t & ~1u; goto out; }
L_809157E: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091592;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w32(r1 + 48, r5);
L_8091592: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7832(void)
{
    REGS();
    switch (pc) {
    case 0x809159Cu: goto L_809159C;
    case 0x80915A8u: goto L_80915A8;
    case 0x80915FCu: goto L_80915FC;
    case 0x8091600u: goto L_8091600;
    case 0x8091604u: goto L_8091604;
    case 0x809161Cu: goto L_809161C;
    case 0x8091622u: goto L_8091622;
    case 0x809162Au: goto L_809162A;
    default: goto bad;
    }
L_809159C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8091638u; goto out; }
L_80915A8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r6, 0x0u);
L_80915FC: cyc -= 2; r14 = 0x8003600u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8091601u; pc = t & ~1u; goto out; }
L_8091600: cyc -= 2; r0 = 0x4022u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8091604: cyc -= 2; r1 = ldrsh(r6 + r3);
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
L_809161C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
L_8091622: cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF62Au;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x809162Bu; pc = t & ~1u; goto out; }
L_809162A: cyc -= 2; { pc = 0x809165Eu; goto out; }
    pc = 0x809162Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7833(void)
{
    REGS();
    switch (pc) {
    case 0x8091638u: goto L_8091638;
    case 0x809163Eu: goto L_809163E;
    case 0x809165Eu: goto L_809165E;
    default: goto bad;
    }
L_8091638: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x800363Eu;
cyc -= 2; { u32 t = r14 + 3346; r14 = 0x809163Fu; pc = t & ~1u; goto out; }
L_809163E: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_809165E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7834(void)
{
    REGS();
    switch (pc) {
    case 0x8091664u: goto L_8091664;
    case 0x8091674u: goto L_8091674;
    case 0x809168Cu: goto L_809168C;
    case 0x80916ACu: goto L_80916AC;
    default: goto bad;
    }
L_8091664: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8091674;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003674u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8091675u; pc = t & ~1u; goto out; }
L_8091674: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80916AC;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800368Cu;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x809168Du; pc = t & ~1u; goto out; }
L_809168C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80916AC;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r0 = 0x9Eu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26ACu;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x80916ADu; pc = t & ~1u; goto out; }
L_80916AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80916AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7835(void)
{
    REGS();
    switch (pc) {
    case 0x80916B0u: goto L_80916B0;
    case 0x80916D0u: goto L_80916D0;
    case 0x80916D4u: goto L_80916D4;
    case 0x80916DCu: goto L_80916DC;
    case 0x80916E0u: goto L_80916E0;
    case 0x80916F8u: goto L_80916F8;
    case 0x80916FCu: goto L_80916FC;
    case 0x80916FEu: goto L_80916FE;
    case 0x8091700u: goto L_8091700;
    default: goto bad;
    }
L_80916B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x8121B18u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF6D0u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80916D1u; pc = t & ~1u; goto out; }
L_80916D0: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8091730u; goto out; }
L_80916D4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r14 = 0x807B6DCu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80916DDu; pc = t & ~1u; goto out; }
L_80916DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8091730u; goto out; }
L_80916E0: cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x8091714u; goto out; }
L_80916F8: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809170Cu; goto out; }
L_80916FC: cyc -= 2; CMP(r0, 0x0u);
L_80916FE: cyc -= 2; if (fz) { pc = 0x8091714u; goto out; }
L_8091700: cyc -= 2; { pc = 0x8091718u; goto out; }
    pc = 0x8091702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7836(void)
{
    REGS();
    switch (pc) {
    case 0x809170Cu: goto L_809170C;
    case 0x8091714u: goto L_8091714;
    case 0x8091718u: goto L_8091718;
    case 0x809171Eu: goto L_809171E;
    case 0x8091720u: goto L_8091720;
    case 0x8091722u: goto L_8091722;
    default: goto bad;
    }
L_809170C: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8091714;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) goto L_8091718;
L_8091714: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_8091718: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; w8(r0 + 21, r1);
L_809171E: cyc -= 2; r0 = 0x3000BF0u;
L_8091720: cyc -= 2; w32(r0 + 48, r4);
L_8091722: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8091732u; goto out; }
    pc = 0x8091726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7837(void)
{
    REGS();
    switch (pc) {
    case 0x8091730u: goto L_8091730;
    case 0x8091732u: goto L_8091732;
    case 0x8091734u: goto L_8091734;
    case 0x8091744u: goto L_8091744;
    default: goto bad;
    }
L_8091730: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091734: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121CE0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000744u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8091745u; pc = t & ~1u; goto out; }
L_8091744: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7838(void)
{
    REGS();
    switch (pc) {
    case 0x809174Cu: goto L_809174C;
    case 0x809177Eu: goto L_809177E;
    case 0x809178Cu: goto L_809178C;
    default: goto bad;
    }
L_809174C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809176A;
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_809176A: cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800377Eu;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x809177Fu; pc = t & ~1u; goto out; }
L_809177E: cyc -= 2; r1 = 0x8121CD8u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80A278Cu;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x809178Du; pc = t & ~1u; goto out; }
L_809178C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809178Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7839(void)
{
    REGS();
    switch (pc) {
    case 0x8091794u: goto L_8091794;
    case 0x80917C0u: goto L_80917C0;
    case 0x80917C6u: goto L_80917C6;
    default: goto bad;
    }
L_8091794: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80917AA;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; w16(r4 + 54, r0);
L_80917AA: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80917C0;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80917C0;
cyc -= 2; r14 = 0x805D7C0u;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x80917C1u; pc = t & ~1u; goto out; }
L_80917C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037C6u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x80917C7u; pc = t & ~1u; goto out; }
L_80917C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80917C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7840(void)
{
    REGS();
    switch (pc) {
    case 0x80917C8u: goto L_80917C8;
    case 0x80917E2u: goto L_80917E2;
    default: goto bad;
    }
L_80917C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80917E2;
cyc -= 2; r0 = 0x8121D4Cu;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80007E2u;
cyc -= 2; { u32 t = r14 + 1882; r14 = 0x80917E3u; pc = t & ~1u; goto out; }
L_80917E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80917E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7841(void)
{
    REGS();
    switch (pc) {
    case 0x80917E8u: goto L_80917E8;
    case 0x809180Cu: goto L_809180C;
    case 0x809180Eu: goto L_809180E;
    case 0x8091834u: goto L_8091834;
    case 0x8091858u: goto L_8091858;
    case 0x8091864u: goto L_8091864;
    case 0x8091872u: goto L_8091872;
    case 0x809187Eu: goto L_809187E;
    case 0x809188Au: goto L_809188A;
    case 0x8091896u: goto L_8091896;
    case 0x80918A4u: goto L_80918A4;
    case 0x80918B0u: goto L_80918B0;
    case 0x80918BEu: goto L_80918BE;
    default: goto bad;
    }
L_80917E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
L_809180C: cyc -= 2; SUBS(r1, r1, r0);
L_809180E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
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
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B834u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8091835u; pc = t & ~1u; goto out; }
L_8091834: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80918BE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A858u;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x8091859u; pc = t & ~1u; goto out; }
L_8091858: cyc -= 2; r0 = 0x1A3u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A864u;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x8091865u; pc = t & ~1u; goto out; }
L_8091864: cyc -= 2; r0 = 0xD2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A872u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8091873u; pc = t & ~1u; goto out; }
L_8091872: cyc -= 2; r0 = 0x1A5u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A87Eu;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x809187Fu; pc = t & ~1u; goto out; }
L_809187E: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A88Au;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x809188Bu; pc = t & ~1u; goto out; }
L_809188A: cyc -= 2; r0 = 0x1A7u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A896u;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x8091897u; pc = t & ~1u; goto out; }
L_8091896: cyc -= 2; r0 = 0xD4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A8A4u;
cyc -= 2; { u32 t = r14 + 1172; r14 = 0x80918A5u; pc = t & ~1u; goto out; }
L_80918A4: cyc -= 2; r0 = 0x1A9u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A8B0u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x80918B1u; pc = t & ~1u; goto out; }
L_80918B0: cyc -= 2; r0 = 0xD5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807A8BEu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x80918BFu; pc = t & ~1u; goto out; }
L_80918BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80918C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7842(void)
{
    REGS();
    switch (pc) {
    case 0x80918D4u: goto L_80918D4;
    case 0x80918E6u: goto L_80918E6;
    case 0x8091908u: goto L_8091908;
    default: goto bad;
    }
L_80918D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF8E6u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x80918E7u; pc = t & ~1u; goto out; }
L_80918E6: cyc -= 2; r1 = 0xD3u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8091908;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B908u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8091909u; pc = t & ~1u; goto out; }
L_8091908: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809190Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7843(void)
{
    REGS();
    switch (pc) {
    case 0x809190Cu: goto L_809190C;
    case 0x809191Cu: goto L_809191C;
    default: goto bad;
    }
L_809190C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121D54u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800091Cu;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x809191Du; pc = t & ~1u; goto out; }
L_809191C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809191Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7844(void)
{
    REGS();
    switch (pc) {
    case 0x8091924u: goto L_8091924;
    case 0x8091930u: goto L_8091930;
    case 0x8091944u: goto L_8091944;
    case 0x809194Cu: goto L_809194C;
    case 0x809194Eu: goto L_809194E;
    case 0x8091954u: goto L_8091954;
    case 0x809197Cu: goto L_809197C;
    case 0x80919D0u: goto L_80919D0;
    case 0x80919DEu: goto L_80919DE;
    case 0x80919F0u: goto L_80919F0;
    case 0x80919FAu: goto L_80919FA;
    case 0x8091A02u: goto L_8091A02;
    default: goto bad;
    }
L_8091924: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B930u;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x8091931u; pc = t & ~1u; goto out; }
L_8091930: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809194E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8091944u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x8091945u; pc = t & ~1u; goto out; }
L_8091944: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800394Cu;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x809194Du; pc = t & ~1u; goto out; }
L_809194C: cyc -= 2; { pc = 0x8091A1Cu; goto out; }
L_809194E: cyc -= 2; r0 = rd8(r6 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8091A0Cu; goto out; }
L_8091954: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r6 + 13, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x801697Cu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x809197Du; pc = t & ~1u; goto out; }
L_809197C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; w16(r5 + 0, r2);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x72u);
cyc -= 2; w16(r7 + 0, r2);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF9D0u;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x80919D1u; pc = t & ~1u; goto out; }
L_80919D0: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF9DEu;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x80919DFu; pc = t & ~1u; goto out; }
L_80919DE: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF9F0u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80919F1u; pc = t & ~1u; goto out; }
L_80919F0: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF9FAu;
cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80919FBu; pc = t & ~1u; goto out; }
L_80919FA: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A02u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x8091A03u; pc = t & ~1u; goto out; }
L_8091A02: cyc -= 2; { pc = 0x8091A1Cu; goto out; }
    pc = 0x8091A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7845(void)
{
    REGS();
    switch (pc) {
    case 0x8091A0Cu: goto L_8091A0C;
    case 0x8091A16u: goto L_8091A16;
    case 0x8091A1Cu: goto L_8091A1C;
    default: goto bad;
    }
L_8091A0C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8091A16u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8091A17u; pc = t & ~1u; goto out; }
L_8091A16: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8091A1Cu;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x8091A1Du; pc = t & ~1u; goto out; }
L_8091A1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7846(void)
{
    REGS();
    switch (pc) {
    case 0x8091A20u: goto L_8091A20;
    case 0x8091A2Cu: goto L_8091A2C;
    default: goto bad;
    }
L_8091A20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BA2Cu;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8091A2Du; pc = t & ~1u; goto out; }
L_8091A2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091A34;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8091A34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7847(void)
{
    REGS();
    switch (pc) {
    case 0x8091A38u: goto L_8091A38;
    case 0x8091A40u: goto L_8091A40;
    case 0x8091A64u: goto L_8091A64;
    case 0x8091A76u: goto L_8091A76;
    case 0x8091A7Cu: goto L_8091A7C;
    case 0x8091A82u: goto L_8091A82;
    case 0x8091A8Au: goto L_8091A8A;
    default: goto bad;
    }
L_8091A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A40u;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x8091A41u; pc = t & ~1u; goto out; }
L_8091A40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091A8A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA64u;
cyc -= 2; { u32 t = r14 + 1858; r14 = 0x8091A65u; pc = t & ~1u; goto out; }
L_8091A64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA76u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8091A77u; pc = t & ~1u; goto out; }
L_8091A76: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091A7Cu;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x8091A7Du; pc = t & ~1u; goto out; }
L_8091A7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091A82u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x8091A83u; pc = t & ~1u; goto out; }
L_8091A82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003A8Au;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8091A8Bu; pc = t & ~1u; goto out; }
L_8091A8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091A8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7848(void)
{
    REGS();
    switch (pc) {
    case 0x8091A8Cu: goto L_8091A8C;
    default: goto bad;
    }
L_8091A8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8091A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7849(void)
{
    REGS();
    switch (pc) {
    case 0x8091A90u: goto L_8091A90;
    case 0x8091A9Au: goto L_8091A9A;
    case 0x8091AA0u: goto L_8091AA0;
    case 0x8091AA6u: goto L_8091AA6;
    case 0x8091AACu: goto L_8091AAC;
    default: goto bad;
    }
L_8091A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x30011E8u;
cyc -= 2; r0 = 0x29F8u;
cyc -= 2; ADDS(r3, r1, r0);
L_8091A9A: cyc -= 2; r0 = rd8(r1 + 8);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x8091AB8u; goto out; }
L_8091AA0: cyc -= 2; r0 = rd8(r1 + 9);
cyc -= 2; CMP(r0, 0x6Fu);
cyc -= 2; if (!fz) { pc = 0x8091AB8u; goto out; }
L_8091AA6: cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8091AB8u; goto out; }
L_8091AAC: cyc -= 2; w32(r2 + 84, r1);
cyc -= 2; { pc = 0x8091AC2u; goto out; }
    pc = 0x8091AB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7850(void)
{
    REGS();
    switch (pc) {
    case 0x8091AB8u: goto L_8091AB8;
    case 0x8091ABEu: goto L_8091ABE;
    case 0x8091AC2u: goto L_8091AC2;
    case 0x8091AC4u: goto L_8091AC4;
    case 0x8091AE6u: goto L_8091AE6;
    default: goto bad;
    }
L_8091AB8: cyc -= 2; ADDS(r1, r1, 0x88u);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (!fc) { pc = 0x8091A9Au; goto out; }
L_8091ABE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r2 + 84, r0);
L_8091AC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091AC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = ldr32(r0 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8091AE6;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8015AE6u;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x8091AE7u; pc = t & ~1u; goto out; }
L_8091AE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7851(void)
{
    REGS();
    switch (pc) {
    case 0x8091AE8u: goto L_8091AE8;
    case 0x8091B0Eu: goto L_8091B0E;
    case 0x8091B10u: goto L_8091B10;
    case 0x8091B2Eu: goto L_8091B2E;
    default: goto bad;
    }
L_8091AE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = ldr32(r0 + 84);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8091B0E;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8015B0Eu;
cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8091B0Fu; pc = t & ~1u; goto out; }
L_8091B0E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091B10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; SUBS(r1, r1, 0xAu);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r14 = 0x8015B2Eu;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x8091B2Fu; pc = t & ~1u; goto out; }
L_8091B2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091B30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7852(void)
{
    REGS();
    switch (pc) {
    case 0x8091B30u: goto L_8091B30;
    case 0x8091B40u: goto L_8091B40;
    case 0x8091B48u: goto L_8091B48;
    default: goto bad;
    }
L_8091B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091B42;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8091B40u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8091B41u; pc = t & ~1u; goto out; }
L_8091B40: cyc -= 2; goto L_8091B48;
L_8091B42: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8091B48u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x8091B49u; pc = t & ~1u; goto out; }
L_8091B48: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7853(void)
{
    REGS();
    switch (pc) {
    case 0x8091B4Cu: goto L_8091B4C;
    case 0x8091B5Cu: goto L_8091B5C;
    default: goto bad;
    }
L_8091B4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121D8Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B5Cu;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x8091B5Du; pc = t & ~1u; goto out; }
L_8091B5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7854(void)
{
    REGS();
    switch (pc) {
    case 0x8091B64u: goto L_8091B64;
    case 0x8091B6Eu: goto L_8091B6E;
    case 0x8091B70u: goto L_8091B70;
    case 0x8091B9Au: goto L_8091B9A;
    case 0x8091BA4u: goto L_8091BA4;
    case 0x8091BACu: goto L_8091BAC;
    case 0x8091BB4u: goto L_8091BB4;
    default: goto bad;
    }
L_8091B64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r14 = 0x8091B6Eu;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x8091B6Fu; pc = t & ~1u; goto out; }
L_8091B6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091B70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091BB4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015B9Au;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x8091B9Bu; pc = t & ~1u; goto out; }
L_8091B9A: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BA4u;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x8091BA5u; pc = t & ~1u; goto out; }
L_8091BA4: cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003BACu;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8091BADu; pc = t & ~1u; goto out; }
L_8091BAC: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003BB4u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8091BB5u; pc = t & ~1u; goto out; }
L_8091BB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7855(void)
{
    REGS();
    switch (pc) {
    case 0x8091BB8u: goto L_8091BB8;
    case 0x8091BC4u: goto L_8091BC4;
    case 0x8091BEAu: goto L_8091BEA;
    case 0x8091BF4u: goto L_8091BF4;
    case 0x8091C12u: goto L_8091C12;
    default: goto bad;
    }
L_8091BB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x8003BC4u;
cyc -= 2; { u32 t = r14 + 1176; r14 = 0x8091BC5u; pc = t & ~1u; goto out; }
L_8091BC4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8091BF6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x8003BEAu;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x8091BEBu; pc = t & ~1u; goto out; }
L_8091BEA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BF4u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x8091BF5u; pc = t & ~1u; goto out; }
L_8091BF4: cyc -= 2; goto L_8091C12;
L_8091BF6: cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; r0 = 0x17FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8091C12;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091C12;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C12u;
cyc -= 2; { u32 t = r14 + 1854; r14 = 0x8091C13u; pc = t & ~1u; goto out; }
L_8091C12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7856(void)
{
    REGS();
    switch (pc) {
    case 0x8091C18u: goto L_8091C18;
    case 0x8091C30u: goto L_8091C30;
    case 0x8091C36u: goto L_8091C36;
    default: goto bad;
    }
L_8091C18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x8121D98u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C30u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8091C31u; pc = t & ~1u; goto out; }
L_8091C30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091C36u;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x8091C37u; pc = t & ~1u; goto out; }
L_8091C36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7857(void)
{
    REGS();
    switch (pc) {
    case 0x8091C3Cu: goto L_8091C3C;
    case 0x8091C6Eu: goto L_8091C6E;
    default: goto bad;
    }
L_8091C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC7C4u;
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8091C6Eu;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x8091C6Fu; pc = t & ~1u; goto out; }
L_8091C6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7858(void)
{
    REGS();
    switch (pc) {
    case 0x8091C74u: goto L_8091C74;
    case 0x8091C9Au: goto L_8091C9A;
    case 0x8091CB6u: goto L_8091CB6;
    default: goto bad;
    }
L_8091C74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8091CB6;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091C9A;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C9Au;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x8091C9Bu; pc = t & ~1u; goto out; }
L_8091C9A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8091CB6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091CB6u;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x8091CB7u; pc = t & ~1u; goto out; }
L_8091CB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091CB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7859(void)
{
    REGS();
    switch (pc) {
    case 0x8091CB8u: goto L_8091CB8;
    case 0x8091CCAu: goto L_8091CCA;
    case 0x8091CD2u: goto L_8091CD2;
    default: goto bad;
    }
L_8091CB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_8091CCC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091CCAu;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x8091CCBu; pc = t & ~1u; goto out; }
L_8091CCA: cyc -= 2; goto L_8091CEE;
L_8091CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091CD2u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x8091CD3u; pc = t & ~1u; goto out; }
L_8091CD2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091CEE;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0xFDu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8091CEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091CF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7860(void)
{
    REGS();
    switch (pc) {
    case 0x8091CF4u: goto L_8091CF4;
    case 0x8091CFCu: goto L_8091CFC;
    case 0x8091D2Eu: goto L_8091D2E;
    case 0x8091D30u: goto L_8091D30;
    case 0x8091D36u: goto L_8091D36;
    default: goto bad;
    }
L_8091CF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8091CFCu;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8091CFDu; pc = t & ~1u; goto out; }
L_8091CFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091D08;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0xFDu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8091D08: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091D36;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0xDu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003D30u;
L_8091D2E: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8091D31u; pc = t & ~1u; goto out; }
L_8091D30: cyc -= 2; r0 = 0x17Bu;
cyc -= 2; r14 = 0x8003D36u;
cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8091D37u; pc = t & ~1u; goto out; }
L_8091D36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091D38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7861(void)
{
    REGS();
    switch (pc) {
    case 0x8091D40u: goto L_8091D40;
    case 0x8091D48u: goto L_8091D48;
    case 0x8091D62u: goto L_8091D62;
    case 0x8091D9Eu: goto L_8091D9E;
    case 0x8091DB0u: goto L_8091DB0;
    default: goto bad;
    }
L_8091D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8091D48u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x8091D49u; pc = t & ~1u; goto out; }
L_8091D48: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091D56;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
L_8091D56: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x8Cu);
cyc -= 2; if (fc && !fz) goto L_8091DB0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D62u;
cyc -= 2; { u32 t = r14 + 1450; r14 = 0x8091D63u; pc = t & ~1u; goto out; }
L_8091D62: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091D8C;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_8091DB0;
L_8091D8C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8091DA0;
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xBEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003D9Eu;
cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8091D9Fu; pc = t & ~1u; goto out; }
L_8091D9E: cyc -= 2; goto L_8091DB0;
L_8091DA0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091DB0;
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r0 = 0x17Du;
cyc -= 2; r14 = 0x8003DB0u;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x8091DB1u; pc = t & ~1u; goto out; }
L_8091DB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7862(void)
{
    REGS();
    switch (pc) {
    case 0x8091DB8u: goto L_8091DB8;
    case 0x8091DF4u: goto L_8091DF4;
    case 0x8091E00u: goto L_8091E00;
    default: goto bad;
    }
L_8091DB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091E00;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DF4u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8091DF5u; pc = t & ~1u; goto out; }
L_8091DF4: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091E00;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091E00u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x8091E01u; pc = t & ~1u; goto out; }
L_8091E00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7863(void)
{
    REGS();
    switch (pc) {
    case 0x8091E04u: goto L_8091E04;
    case 0x8091E0Eu: goto L_8091E0E;
    case 0x8091E14u: goto L_8091E14;
    case 0x8091E20u: goto L_8091E20;
    case 0x8091E52u: goto L_8091E52;
    default: goto bad;
    }
L_8091E04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091E18;
L_8091E0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091E14u;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x8091E15u; pc = t & ~1u; goto out; }
L_8091E14: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; goto L_8091E1A;
L_8091E18: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8091E1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E20u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x8091E21u; pc = t & ~1u; goto out; }
L_8091E20: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091E44;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8091E5E;
L_8091E44: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091E5E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091E52u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x8091E53u; pc = t & ~1u; goto out; }
L_8091E52: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8091E5E;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0xFDu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8091E5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091E60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7864(void)
{
    REGS();
    switch (pc) {
    case 0x8091E64u: goto L_8091E64;
    case 0x8091E76u: goto L_8091E76;
    case 0x8091E78u: goto L_8091E78;
    case 0x8091E82u: goto L_8091E82;
    case 0x8091E8Cu: goto L_8091E8C;
    case 0x8091E96u: goto L_8091E96;
    case 0x8091ED8u: goto L_8091ED8;
    case 0x8091EE6u: goto L_8091EE6;
    case 0x8091EEEu: goto L_8091EEE;
    default: goto bad;
    }
L_8091E64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_8091E76;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8091E76u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x8091E77u; pc = t & ~1u; goto out; }
L_8091E76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091E78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r14 = 0x8049E82u;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x8091E83u; pc = t & ~1u; goto out; }
L_8091E82: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8091EEE;
cyc -= 2; r7 = 0x3000BF0u;
L_8091E8C: cyc -= 2; r2 = rd8(r5 + 9);
cyc -= 2; r0 = 0x59u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A1E96u;
cyc -= 2; { u32 t = r14 + 742; r14 = 0x8091E97u; pc = t & ~1u; goto out; }
L_8091E96: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8091EE6;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; r1 = ldr16(r5 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r7 + 8);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r5 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r5 + 12);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015ED8u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8091ED9u; pc = t & ~1u; goto out; }
L_8091ED8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1EE6u;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8091EE7u; pc = t & ~1u; goto out; }
L_8091EE6: cyc -= 2; ADDS(r5, r5, 0x10u);
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8091E8Cu; goto out; } goto L_8091E8C; }
L_8091EEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091EF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7865(void)
{
    REGS();
    switch (pc) {
    case 0x8091EF4u: goto L_8091EF4;
    case 0x8091F10u: goto L_8091F10;
    case 0x8091F16u: goto L_8091F16;
    default: goto bad;
    }
L_8091EF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_8091F1C;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; w32(r1 + 84, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EF10u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8091F11u; pc = t & ~1u; goto out; }
L_8091F10: cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; w8(r5 + 13, r6);
cyc -= 2; ADDS(r1, r5, 0x0u);
L_8091F16: cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8091F1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091F1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7866(void)
{
    REGS();
    switch (pc) {
    case 0x8091F20u: goto L_8091F20;
    case 0x8091F6Eu: goto L_8091F6E;
    default: goto bad;
    }
L_8091F20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8091F3E;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xACu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8091F48;
L_8091F3E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
L_8091F48: cyc -= 2; r1 = rd8(r2 + 16);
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
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003F6Eu;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x8091F6Fu; pc = t & ~1u; goto out; }
L_8091F6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7867(void)
{
    REGS();
    switch (pc) {
    case 0x8091F70u: goto L_8091F70;
    case 0x8091F80u: goto L_8091F80;
    case 0x8091F8Eu: goto L_8091F8E;
    case 0x8091F92u: goto L_8091F92;
    case 0x8091F96u: goto L_8091F96;
    case 0x8091F9Au: goto L_8091F9A;
    case 0x8091FA6u: goto L_8091FA6;
    default: goto bad;
    }
L_8091F70: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8091FB4u; goto out; }
L_8091F80: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x8003F8Eu;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x8091F8Fu; pc = t & ~1u; goto out; }
L_8091F8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8091FB4u; goto out; }
L_8091F92: cyc -= 2; r14 = 0x8078F96u;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x8091F97u; pc = t & ~1u; goto out; }
L_8091F96: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8091FB4u; goto out; }
L_8091F9A: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r6 + 20, r1);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8091FB4u; goto out; }
L_8091FA6: cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8091FB6u; goto out; }
    pc = 0x8091FACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7868(void)
{
    REGS();
    switch (pc) {
    case 0x8091FB4u: goto L_8091FB4;
    case 0x8091FB6u: goto L_8091FB6;
    case 0x8091FB8u: goto L_8091FB8;
    case 0x8091FC2u: goto L_8091FC2;
    case 0x8091FEEu: goto L_8091FEE;
    default: goto bad;
    }
L_8091FB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8091FB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8091FB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r14 = 0x80A1FC2u;
cyc -= 2; { u32 t = r14 + 1086; r14 = 0x8091FC3u; pc = t & ~1u; goto out; }
L_8091FC2: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8091FD4;
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
L_8091FD4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8091FEE;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A1FEEu;
cyc -= 2; { u32 t = r14 + 1262; r14 = 0x8091FEFu; pc = t & ~1u; goto out; }
L_8091FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8091FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7869(void)
{
    REGS();
    switch (pc) {
    case 0x8091FF0u: goto L_8091FF0;
    case 0x8092000u: goto L_8092000;
    default: goto bad;
    }
L_8091FF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121EC8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000000u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8092001u; pc = t & ~1u; goto out; }
L_8092000: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7870(void)
{
    REGS();
    switch (pc) {
    case 0x8092008u: goto L_8092008;
    case 0x8092018u: goto L_8092018;
    default: goto bad;
    }
L_8092008: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121ED0u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000018u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x8092019u; pc = t & ~1u; goto out; }
L_8092018: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809201Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7871(void)
{
    REGS();
    switch (pc) {
    case 0x8092020u: goto L_8092020;
    case 0x8092076u: goto L_8092076;
    default: goto bad;
    }
L_8092020: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8092050;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8092076;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8092050: cyc -= 2; r0 = 0x4051u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r4 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000076u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8092077u; pc = t & ~1u; goto out; }
L_8092076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7872(void)
{
    REGS();
    switch (pc) {
    case 0x8092080u: goto L_8092080;
    default: goto bad;
    }
L_8092080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; w8(r1 + 30, r0);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092098;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_809209E;
cyc -= 2; goto L_80920A4;
L_8092098: cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_80920A2;
L_809209E: cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80920A2: cyc -= 2; w8(r1 + 0, r0);
L_80920A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80920A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7873(void)
{
    REGS();
    switch (pc) {
    case 0x80920A8u: goto L_80920A8;
    case 0x80920F0u: goto L_80920F0;
    case 0x8092114u: goto L_8092114;
    default: goto bad;
    }
L_80920A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4051u;
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80000F0u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x80920F1u; pc = t & ~1u; goto out; }
L_80920F0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000114u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x8092115u; pc = t & ~1u; goto out; }
L_8092114: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809211Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7874(void)
{
    REGS();
    switch (pc) {
    case 0x8092124u: goto L_8092124;
    case 0x809212Eu: goto L_809212E;
    case 0x8092142u: goto L_8092142;
    default: goto bad;
    }
L_8092124: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809215Cu; goto out; }
L_809212E: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_8092142;
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x8092150u; goto out; }
L_8092142: cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; { pc = 0x8092158u; goto out; }
    pc = 0x809214Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7875(void)
{
    REGS();
    switch (pc) {
    case 0x8092150u: goto L_8092150;
    case 0x8092158u: goto L_8092158;
    case 0x809215Cu: goto L_809215C;
    default: goto bad;
    }
L_8092150: cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8092158: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 25, r1);
L_809215C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809215Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7876(void)
{
    REGS();
    switch (pc) {
    case 0x8092160u: goto L_8092160;
    case 0x809216Eu: goto L_809216E;
    case 0x809217Eu: goto L_809217E;
    default: goto bad;
    }
L_8092160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092184u; goto out; }
L_809216E: cyc -= 2; r0 = 0x8121EE4u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800017Eu;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x809217Fu; pc = t & ~1u; goto out; }
L_809217E: cyc -= 2; { pc = 0x8092194u; goto out; }
    pc = 0x8092180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7877(void)
{
    REGS();
    switch (pc) {
    case 0x8092184u: goto L_8092184;
    case 0x8092194u: goto L_8092194;
    default: goto bad;
    }
L_8092184: cyc -= 2; r0 = 0x8121EDCu;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000194u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8092195u; pc = t & ~1u; goto out; }
L_8092194: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7878(void)
{
    REGS();
    switch (pc) {
    case 0x809219Cu: goto L_809219C;
    case 0x80921F2u: goto L_80921F2;
    default: goto bad;
    }
L_809219C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80921E6;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80921F4;
cyc -= 2; goto L_80921FC;
L_80921E6: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x5Bu; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A11F2u;
cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80921F3u; pc = t & ~1u; goto out; }
L_80921F2: cyc -= 2; goto L_80921FC;
L_80921F4: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80921FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80921FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7879(void)
{
    REGS();
    switch (pc) {
    case 0x8092200u: goto L_8092200;
    default: goto bad;
    }
L_8092200: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8092202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7880(void)
{
    REGS();
    switch (pc) {
    case 0x8092204u: goto L_8092204;
    case 0x809220Cu: goto L_809220C;
    case 0x8092214u: goto L_8092214;
    case 0x8092222u: goto L_8092222;
    case 0x809222Au: goto L_809222A;
    case 0x809222Cu: goto L_809222C;
    case 0x809223Au: goto L_809223A;
    case 0x809225Eu: goto L_809225E;
    default: goto bad;
    }
L_8092204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x809120Cu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x809220Du; pc = t & ~1u; goto out; }
L_809220C: cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092214: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x84u);
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x807D222u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x8092223u; pc = t & ~1u; goto out; }
L_8092222: cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x809222Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x809222Bu; pc = t & ~1u; goto out; }
L_809222A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809222C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809225E;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_809223A: cyc -= 2; r1 = ldr32(r2 + 8);
cyc -= 2; r0 = ~r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; w32(r2 + 8, r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8092250;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8092254;
cyc -= 2; goto L_8092258;
L_8092250: cyc -= 2; w8(r3 + 30, r4);
cyc -= 2; goto L_8092258;
L_8092254: cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; w8(r3 + 30, r0);
L_8092258: cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x809223Au; goto out; } goto L_809223A; }
L_809225E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7881(void)
{
    REGS();
    switch (pc) {
    case 0x8092260u: goto L_8092260;
    case 0x8092270u: goto L_8092270;
    default: goto bad;
    }
L_8092260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121EECu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000270u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8092271u; pc = t & ~1u; goto out; }
L_8092270: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7882(void)
{
    REGS();
    switch (pc) {
    case 0x8092278u: goto L_8092278;
    case 0x8092288u: goto L_8092288;
    case 0x8092292u: goto L_8092292;
    case 0x8092296u: goto L_8092296;
    case 0x80922A4u: goto L_80922A4;
    case 0x80922A6u: goto L_80922A6;
    case 0x80922B6u: goto L_80922B6;
    case 0x80922BCu: goto L_80922BC;
    case 0x80922C2u: goto L_80922C2;
    case 0x80922C6u: goto L_80922C6;
    default: goto bad;
    }
L_8092278: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r6 = 0xC0u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80922DCu; goto out; }
L_8092288: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x86u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C292u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x8092293u; pc = t & ~1u; goto out; }
L_8092292: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80922DCu; goto out; }
L_8092296: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_80922A6;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) { pc = 0x80922D8u; goto out; }
L_80922A4: cyc -= 2; { pc = 0x80922DCu; goto out; }
L_80922A6: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr16(r0 + 10);
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80922C2;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { pc = 0x80922D0u; goto out; }
L_80922B6: cyc -= 2; r0 = 0x44Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80922D0u; goto out; }
L_80922BC: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { pc = 0x80922D0u; goto out; }
L_80922C2: cyc -= 2; r14 = 0x805D2C6u;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80922C7u; pc = t & ~1u; goto out; }
L_80922C6: cyc -= 2; { pc = 0x80922DCu; goto out; }
    pc = 0x80922C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7883(void)
{
    REGS();
    switch (pc) {
    case 0x80922D0u: goto L_80922D0;
    case 0x80922D6u: goto L_80922D6;
    case 0x80922D8u: goto L_80922D8;
    case 0x80922DCu: goto L_80922DC;
    case 0x80922EAu: goto L_80922EA;
    case 0x80922ECu: goto L_80922EC;
    case 0x8092300u: goto L_8092300;
    case 0x809233Eu: goto L_809233E;
    case 0x809234Cu: goto L_809234C;
    case 0x809235Cu: goto L_809235C;
    default: goto bad;
    }
L_80922D0: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C2D6u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x80922D7u; pc = t & ~1u; goto out; }
L_80922D6: cyc -= 2; goto L_80922DC;
L_80922D8: cyc -= 2; r14 = 0x805D2DCu;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80922DDu; pc = t & ~1u; goto out; }
L_80922DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r14 = 0x80002EAu;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x80922EBu; pc = t & ~1u; goto out; }
L_80922EA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80922EC: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_8092300: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; w8(r5 + 14, r3);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r5 + r4);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Eu);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF33Eu;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x809233Fu; pc = t & ~1u; goto out; }
L_809233E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF34Cu;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x809234Du; pc = t & ~1u; goto out; }
L_809234C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF35Cu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x809235Du; pc = t & ~1u; goto out; }
L_809235C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809235Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7884(void)
{
    REGS();
    switch (pc) {
    case 0x8092368u: goto L_8092368;
    case 0x80923AEu: goto L_80923AE;
    case 0x80923BCu: goto L_80923BC;
    default: goto bad;
    }
L_8092368: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80923D8;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80923D8;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_80923D8;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80923D8;
cyc -= 2; CMN(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80923D8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Eu);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF3AEu;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80923AFu; pc = t & ~1u; goto out; }
L_80923AE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF3BCu;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80923BDu; pc = t & ~1u; goto out; }
L_80923BC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
L_80923D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80923DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7885(void)
{
    REGS();
    switch (pc) {
    case 0x80923E0u: goto L_80923E0;
    case 0x8092406u: goto L_8092406;
    case 0x8092410u: goto L_8092410;
    case 0x809241Au: goto L_809241A;
    case 0x8092422u: goto L_8092422;
    case 0x8092428u: goto L_8092428;
    case 0x809242Au: goto L_809242A;
    case 0x8092430u: goto L_8092430;
    default: goto bad;
    }
L_80923E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8092424;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_8092406;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz) goto L_8092410;
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x8004406u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x8092407u; pc = t & ~1u; goto out; }
L_8092406: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C410u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x8092411u; pc = t & ~1u; goto out; }
L_8092410: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A141Au;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x809241Bu; pc = t & ~1u; goto out; }
L_809241A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8053422u;
cyc -= 2; { u32 t = r14 + 3314; r14 = 0x8092423u; pc = t & ~1u; goto out; }
L_8092422: cyc -= 2; goto L_809243E;
L_8092424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
L_8092428: cyc -= 2; r1 = ldr16(r0 + 0);
L_809242A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004430u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8092431u; pc = t & ~1u; goto out; }
L_8092430: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809243E;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_809243E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092440u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7886(void)
{
    REGS();
    switch (pc) {
    case 0x8092440u: goto L_8092440;
    case 0x8092446u: goto L_8092446;
    case 0x8092448u: goto L_8092448;
    case 0x8092458u: goto L_8092458;
    default: goto bad;
    }
L_8092440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D446u;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x8092447u; pc = t & ~1u; goto out; }
L_8092446: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092448: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121F08u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000458u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x8092459u; pc = t & ~1u; goto out; }
L_8092458: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809245Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7887(void)
{
    REGS();
    switch (pc) {
    case 0x8092460u: goto L_8092460;
    case 0x8092472u: goto L_8092472;
    case 0x809247Au: goto L_809247A;
    case 0x80924B6u: goto L_80924B6;
    default: goto bad;
    }
L_8092460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809247A;
cyc -= 2; r14 = 0x807C472u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8092473u; pc = t & ~1u; goto out; }
L_8092472: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809247A;
cyc -= 2; r14 = 0x805D47Au;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x809247Bu; pc = t & ~1u; goto out; }
L_809247A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x8121F34u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x8121EFCu;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80924C4u; goto out; }
L_80924B6: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { pc = 0x80924CAu; goto out; }
    pc = 0x80924BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7888(void)
{
    REGS();
    switch (pc) {
    case 0x80924C4u: goto L_80924C4;
    case 0x80924CAu: goto L_80924CA;
    case 0x80924CCu: goto L_80924CC;
    case 0x80924DAu: goto L_80924DA;
    case 0x80924DEu: goto L_80924DE;
    case 0x80924E2u: goto L_80924E2;
    case 0x80924ECu: goto L_80924EC;
    default: goto bad;
    }
L_80924C4: cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; w8(r4 + 11, r0);
L_80924CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80924CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80924F4u; goto out; }
L_80924DA: cyc -= 2; r14 = 0x807C4DEu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x80924DFu; pc = t & ~1u; goto out; }
L_80924DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80924F4u; goto out; }
L_80924E2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x111u;
cyc -= 2; r14 = 0x80A24ECu;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80924EDu; pc = t & ~1u; goto out; }
L_80924EC: cyc -= 2; { pc = 0x8092566u; goto out; }
    pc = 0x80924EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7889(void)
{
    REGS();
    switch (pc) {
    case 0x80924F4u: goto L_80924F4;
    case 0x80924FAu: goto L_80924FA;
    case 0x80924FEu: goto L_80924FE;
    case 0x8092508u: goto L_8092508;
    case 0x809251Au: goto L_809251A;
    case 0x809251Eu: goto L_809251E;
    case 0x8092528u: goto L_8092528;
    case 0x8092536u: goto L_8092536;
    default: goto bad;
    }
L_80924F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034FAu;
cyc -= 2; { u32 t = r14 + 4090; r14 = 0x80924FBu; pc = t & ~1u; goto out; }
L_80924FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092548u; goto out; }
L_80924FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8092548u; goto out; }
L_8092508: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8121F14u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 4);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E51Au;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x809251Bu; pc = t & ~1u; goto out; }
L_809251A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x809254Cu; goto out; }
L_809251E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x809254Cu; goto out; }
L_8092528: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809254Cu; goto out; }
L_8092536: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x809254Au; goto out; }
    pc = 0x809253Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7890(void)
{
    REGS();
    switch (pc) {
    case 0x8092548u: goto L_8092548;
    case 0x809254Au: goto L_809254A;
    case 0x809254Cu: goto L_809254C;
    case 0x8092560u: goto L_8092560;
    case 0x8092566u: goto L_8092566;
    default: goto bad;
    }
L_8092548: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809254A: cyc -= 2; w8(r4 + 14, r0);
L_809254C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092566;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8077560u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8092561u; pc = t & ~1u; goto out; }
L_8092560: cyc -= 2; r0 = 0x111u;
cyc -= 2; r14 = 0x80A2566u;
cyc -= 2; { u32 t = r14 + 1306; r14 = 0x8092567u; pc = t & ~1u; goto out; }
L_8092566: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7891(void)
{
    REGS();
    switch (pc) {
    case 0x809256Cu: goto L_809256C;
    case 0x8092572u: goto L_8092572;
    case 0x8092574u: goto L_8092574;
    case 0x809258Cu: goto L_809258C;
    case 0x8092594u: goto L_8092594;
    case 0x80925A4u: goto L_80925A4;
    default: goto bad;
    }
L_809256C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D572u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8092573u; pc = t & ~1u; goto out; }
L_8092572: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092574: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092594;
cyc -= 2; r0 = 0x20342F8u;
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x801D58Cu;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x809258Du; pc = t & ~1u; goto out; }
L_809258C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092594;
cyc -= 2; r14 = 0x805D594u;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x8092595u; pc = t & ~1u; goto out; }
L_8092594: cyc -= 2; r0 = 0x8121F3Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005A4u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x80925A5u; pc = t & ~1u; goto out; }
L_80925A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80925A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7892(void)
{
    REGS();
    switch (pc) {
    case 0x80925B0u: goto L_80925B0;
    case 0x8092608u: goto L_8092608;
    case 0x8092610u: goto L_8092610;
    case 0x8092618u: goto L_8092618;
    default: goto bad;
    }
L_80925B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = 0x80FC864u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8092624u; goto out; }
L_8092608: cyc -= 2; r1 = 0x161u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C610u;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8092611u; pc = t & ~1u; goto out; }
L_8092610: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003618u;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x8092619u; pc = t & ~1u; goto out; }
L_8092618: cyc -= 2; { pc = 0x8092630u; goto out; }
    pc = 0x809261Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7893(void)
{
    REGS();
    switch (pc) {
    case 0x8092624u: goto L_8092624;
    case 0x8092630u: goto L_8092630;
    case 0x8092640u: goto L_8092640;
    case 0x8092648u: goto L_8092648;
    default: goto bad;
    }
L_8092624: cyc -= 2; r0 = 0xFFE8u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003630u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8092631u; pc = t & ~1u; goto out; }
L_8092630: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092648;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D640u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x8092641u; pc = t & ~1u; goto out; }
L_8092640: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D648u;
cyc -= 2; { u32 t = r14 + 392; r14 = 0x8092649u; pc = t & ~1u; goto out; }
L_8092648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809264Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7894(void)
{
    REGS();
    switch (pc) {
    case 0x8092650u: goto L_8092650;
    case 0x8092666u: goto L_8092666;
    case 0x809266Eu: goto L_809266E;
    case 0x8092674u: goto L_8092674;
    case 0x8092680u: goto L_8092680;
    case 0x809268Au: goto L_809268A;
    case 0x809269Cu: goto L_809269C;
    case 0x80926A0u: goto L_80926A0;
    case 0x80926ACu: goto L_80926AC;
    case 0x80926B0u: goto L_80926B0;
    case 0x80926BCu: goto L_80926BC;
    case 0x80926C2u: goto L_80926C2;
    case 0x80926C8u: goto L_80926C8;
    case 0x80926D4u: goto L_80926D4;
    default: goto bad;
    }
L_8092650: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092666;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D666u;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x8092667u; pc = t & ~1u; goto out; }
L_8092666: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_809266E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003674u;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x8092675u; pc = t & ~1u; goto out; }
L_8092674: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8092758u; goto out; }
L_8092680: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8092758u; goto out; }
L_809268A: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r2 = rd8(r4 + 12);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) goto L_809269C;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_809269C: cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_80926A0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x80036ACu;
cyc -= 2; { u32 t = r14 + 2952; r14 = 0x80926ADu; pc = t & ~1u; goto out; }
L_80926AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092758u; goto out; }
L_80926B0: cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80926E0u; goto out; }
L_80926BC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x80926E0u; goto out; }
L_80926C2: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80926EAu; goto out; }
L_80926C8: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8092758u; goto out; }
L_80926D4: cyc -= 2; { pc = 0x80926EAu; goto out; }
    pc = 0x80926D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7895(void)
{
    REGS();
    switch (pc) {
    case 0x80926E0u: goto L_80926E0;
    case 0x80926EAu: goto L_80926EA;
    case 0x80926F4u: goto L_80926F4;
    case 0x80926FAu: goto L_80926FA;
    case 0x8092700u: goto L_8092700;
    case 0x809274Cu: goto L_809274C;
    case 0x8092752u: goto L_8092752;
    case 0x8092758u: goto L_8092758;
    default: goto bad;
    }
L_80926E0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092758;
L_80926EA: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E6F4u;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x80926F5u; pc = t & ~1u; goto out; }
L_80926F4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036FAu;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x80926FBu; pc = t & ~1u; goto out; }
L_80926FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003700u;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x8092701u; pc = t & ~1u; goto out; }
L_8092700: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; r1 = rd8(r4 + 0);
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
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x807674Cu;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x809274Du; pc = t & ~1u; goto out; }
L_809274C: cyc -= 2; r0 = 0x153u;
cyc -= 2; r14 = 0x80A2752u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8092753u; pc = t & ~1u; goto out; }
L_8092752: cyc -= 2; r0 = 0x79u; NZ(r0);
cyc -= 2; r14 = 0x80A2758u;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x8092759u; pc = t & ~1u; goto out; }
L_8092758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809275Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7896(void)
{
    REGS();
    switch (pc) {
    case 0x8092768u: goto L_8092768;
    case 0x8092770u: goto L_8092770;
    case 0x809277Cu: goto L_809277C;
    case 0x8092786u: goto L_8092786;
    default: goto bad;
    }
L_8092768: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003770u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x8092771u; pc = t & ~1u; goto out; }
L_8092770: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x800377Cu;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x809277Du; pc = t & ~1u; goto out; }
L_809277C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80927A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003786u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8092787u; pc = t & ~1u; goto out; }
L_8092786: cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_80927A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80927A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7897(void)
{
    REGS();
    switch (pc) {
    case 0x80927A8u: goto L_80927A8;
    case 0x80927B8u: goto L_80927B8;
    default: goto bad;
    }
L_80927A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121F84u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007B8u;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x80927B9u; pc = t & ~1u; goto out; }
L_80927B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80927BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7898(void)
{
    REGS();
    switch (pc) {
    case 0x80927C0u: goto L_80927C0;
    case 0x80927CAu: goto L_80927CA;
    case 0x80927CEu: goto L_80927CE;
    case 0x80927D2u: goto L_80927D2;
    case 0x80927F6u: goto L_80927F6;
    default: goto bad;
    }
L_80927C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x80927CAu;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x80927CBu; pc = t & ~1u; goto out; }
L_80927CA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8092800u; goto out; }
L_80927CE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809280Eu; goto out; }
L_80927D2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; w16(r4 + 36, r2);
cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809281Cu; goto out; }
L_80927F6: cyc -= 2; r0 = 0x80FC7CCu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { pc = 0x809281Cu; goto out; }
    pc = 0x80927FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7899(void)
{
    REGS();
    switch (pc) {
    case 0x8092800u: goto L_8092800;
    case 0x809280Eu: goto L_809280E;
    case 0x809281Cu: goto L_809281C;
    case 0x809281Eu: goto L_809281E;
    case 0x809282Cu: goto L_809282C;
    case 0x809283Au: goto L_809283A;
    default: goto bad;
    }
L_8092800: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; goto L_8092832;
L_809280E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; goto L_8092832;
L_809281C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809281E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092832;
cyc -= 2; r14 = 0x807B82Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x809282Du; pc = t & ~1u; goto out; }
L_809282C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092832;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8092832: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x809283Au;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x809283Bu; pc = t & ~1u; goto out; }
L_809283A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809283Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7900(void)
{
    REGS();
    switch (pc) {
    case 0x809283Cu: goto L_809283C;
    case 0x809285Cu: goto L_809285C;
    case 0x8092860u: goto L_8092860;
    case 0x8092866u: goto L_8092866;
    case 0x8092870u: goto L_8092870;
    case 0x8092876u: goto L_8092876;
    default: goto bad;
    }
L_809283C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809287Cu; goto out; }
L_809285C: cyc -= 2; r14 = 0x807B860u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8092861u; pc = t & ~1u; goto out; }
L_8092860: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092866;
cyc -= 2; { pc = 0x80929BAu; goto out; }
L_8092866: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809287Cu; goto out; }
L_8092870: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8092876u;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x8092877u; pc = t & ~1u; goto out; }
L_8092876: cyc -= 2; { pc = 0x80929BAu; goto out; }
    pc = 0x8092878u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7901(void)
{
    REGS();
    switch (pc) {
    case 0x809287Cu: goto L_809287C;
    case 0x809289Cu: goto L_809289C;
    case 0x80928D0u: goto L_80928D0;
    case 0x80928D8u: goto L_80928D8;
    case 0x80928DEu: goto L_80928DE;
    case 0x80928FAu: goto L_80928FA;
    case 0x8092900u: goto L_8092900;
    case 0x8092906u: goto L_8092906;
    default: goto bad;
    }
L_809287C: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80928AA;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x809289Cu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x809289Du; pc = t & ~1u; goto out; }
L_809289C: cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80928AA;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
L_80928AA: cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80928BE;
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_80928C6;
L_80928BE: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_80928C6: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF8D0u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x80928D1u; pc = t & ~1u; goto out; }
L_80928D0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4031u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8092914u; goto out; }
L_80928D8: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x8092914u; goto out; }
L_80928DE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; r14 = 0x805D8FAu;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x80928FBu; pc = t & ~1u; goto out; }
L_80928FA: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003900u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x8092901u; pc = t & ~1u; goto out; }
L_8092900: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8092906u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x8092907u; pc = t & ~1u; goto out; }
L_8092906: cyc -= 2; { pc = 0x80929BAu; goto out; }
    pc = 0x8092908u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7902(void)
{
    REGS();
    switch (pc) {
    case 0x8092914u: goto L_8092914;
    case 0x8092920u: goto L_8092920;
    case 0x8092926u: goto L_8092926;
    case 0x8092932u: goto L_8092932;
    case 0x8092940u: goto L_8092940;
    case 0x809294Cu: goto L_809294C;
    default: goto bad;
    }
L_8092914: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80929BAu; goto out; }
L_8092920: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8077926u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8092927u; pc = t & ~1u; goto out; }
L_8092926: cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809295Cu; goto out; }
L_8092932: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092970u; goto out; }
L_8092940: cyc -= 2; r0 = 0x402Cu;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF94Cu;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x809294Du; pc = t & ~1u; goto out; }
L_809294C: cyc -= 2; r0 = 0x403Du;
cyc -= 2; { pc = 0x809297Eu; goto out; }
    pc = 0x8092950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7903(void)
{
    REGS();
    switch (pc) {
    case 0x809295Cu: goto L_809295C;
    case 0x8092964u: goto L_8092964;
    case 0x809296Au: goto L_809296A;
    case 0x8092970u: goto L_8092970;
    case 0x809297Cu: goto L_809297C;
    case 0x809297Eu: goto L_809297E;
    case 0x8092988u: goto L_8092988;
    default: goto bad;
    }
L_809295C: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092994u; goto out; }
L_8092964: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80929BAu; goto out; }
L_809296A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8092970: cyc -= 2; r0 = 0x403Du;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF97Cu;
cyc -= 2; { u32 t = r14 + 2090; r14 = 0x809297Du; pc = t & ~1u; goto out; }
L_809297C: cyc -= 2; r0 = 0x402Du;
L_809297E: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF988u;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x8092989u; pc = t & ~1u; goto out; }
L_8092988: cyc -= 2; { pc = 0x80929BAu; goto out; }
    pc = 0x809298Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7904(void)
{
    REGS();
    switch (pc) {
    case 0x8092994u: goto L_8092994;
    case 0x80929AEu: goto L_80929AE;
    case 0x80929BAu: goto L_80929BA;
    default: goto bad;
    }
L_8092994: cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) goto L_80929BA;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r7 + 0, r0);
cyc -= 2; r0 = 0x402Cu;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF9AEu;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x80929AFu; pc = t & ~1u; goto out; }
L_80929AE: cyc -= 2; r0 = 0x403Du;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF9BAu;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80929BBu; pc = t & ~1u; goto out; }
L_80929BA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80929C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7905(void)
{
    REGS();
    switch (pc) {
    case 0x80929C8u: goto L_80929C8;
    case 0x80929D6u: goto L_80929D6;
    case 0x80929D8u: goto L_80929D8;
    case 0x80929E0u: goto L_80929E0;
    case 0x80929F0u: goto L_80929F0;
    case 0x80929FEu: goto L_80929FE;
    case 0x8092A28u: goto L_8092A28;
    case 0x8092A2Eu: goto L_8092A2E;
    default: goto bad;
    }
L_80929C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 14);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80929D8;
cyc -= 2; r14 = 0x80929D6u;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x80929D7u; pc = t & ~1u; goto out; }
L_80929D6: cyc -= 2; { pc = 0x8092A48u; goto out; }
L_80929D8: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) { pc = 0x8092A3Cu; goto out; }
L_80929E0: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092A48u; goto out; }
L_80929F0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) { pc = 0x8092A48u; goto out; }
L_80929FE: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; w16(r6 + 44, r3);
cyc -= 2; w16(r6 + 48, r3);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003A28u;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8092A29u; pc = t & ~1u; goto out; }
L_8092A28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8092A2Eu;
cyc -= 2; { u32 t = r14 + 238; r14 = 0x8092A2Fu; pc = t & ~1u; goto out; }
L_8092A2E: cyc -= 2; { pc = 0x8092A48u; goto out; }
    pc = 0x8092A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7906(void)
{
    REGS();
    switch (pc) {
    case 0x8092A3Cu: goto L_8092A3C;
    case 0x8092A48u: goto L_8092A48;
    default: goto bad;
    }
L_8092A3C: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8092A48;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 15, r3);
L_8092A48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7907(void)
{
    REGS();
    switch (pc) {
    case 0x8092A4Cu: goto L_8092A4C;
    case 0x8092A54u: goto L_8092A54;
    case 0x8092A5Au: goto L_8092A5A;
    case 0x8092A6Cu: goto L_8092A6C;
    case 0x8092A72u: goto L_8092A72;
    case 0x8092A74u: goto L_8092A74;
    default: goto bad;
    }
L_8092A4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A54u;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x8092A55u; pc = t & ~1u; goto out; }
L_8092A54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA5Au;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x8092A5Bu; pc = t & ~1u; goto out; }
L_8092A5A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092A6C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8092A6Cu;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x8092A6Du; pc = t & ~1u; goto out; }
L_8092A6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8092A72u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x8092A73u; pc = t & ~1u; goto out; }
L_8092A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092A74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8092A76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7908(void)
{
    REGS();
    switch (pc) {
    case 0x8092A78u: goto L_8092A78;
    case 0x8092AB4u: goto L_8092AB4;
    case 0x8092AB8u: goto L_8092AB8;
    case 0x8092ABCu: goto L_8092ABC;
    case 0x8092AC0u: goto L_8092AC0;
    default: goto bad;
    }
L_8092A78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r0 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x8092AC8u; goto out; }
L_8092AB4: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8092AE0u; goto out; }
L_8092AB8: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x8092AD0u; goto out; }
L_8092ABC: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) { pc = 0x8092AD8u; goto out; }
L_8092AC0: cyc -= 2; { pc = 0x8092AE0u; goto out; }
    pc = 0x8092AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7909(void)
{
    REGS();
    switch (pc) {
    case 0x8092AC8u: goto L_8092AC8;
    default: goto bad;
    }
L_8092AC8: cyc -= 2; r0 = 0x8121FAAu;
cyc -= 2; { pc = 0x8092AE2u; goto out; }
    pc = 0x8092ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7910(void)
{
    REGS();
    switch (pc) {
    case 0x8092AD0u: goto L_8092AD0;
    default: goto bad;
    }
L_8092AD0: cyc -= 2; r0 = 0x8121FBCu;
cyc -= 2; { pc = 0x8092AE2u; goto out; }
    pc = 0x8092AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7911(void)
{
    REGS();
    switch (pc) {
    case 0x8092AD8u: goto L_8092AD8;
    default: goto bad;
    }
L_8092AD8: cyc -= 2; r0 = 0x8121FCEu;
cyc -= 2; { pc = 0x8092AE2u; goto out; }
    pc = 0x8092ADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7912(void)
{
    REGS();
    switch (pc) {
    case 0x8092AE0u: goto L_8092AE0;
    case 0x8092AE2u: goto L_8092AE2;
    case 0x8092AE8u: goto L_8092AE8;
    case 0x8092AF8u: goto L_8092AF8;
    case 0x8092AFCu: goto L_8092AFC;
    case 0x8092B00u: goto L_8092B00;
    default: goto bad;
    }
L_8092AE0: cyc -= 2; r0 = 0x8121F98u;
L_8092AE2: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; ADDS(r5, r0, 0x0u);
L_8092AE8: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r0, r6);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFAF8u;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8092AF9u; pc = t & ~1u; goto out; }
L_8092AF8: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x8092B08u; goto out; }
L_8092AFC: cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (fz) { pc = 0x8092B0Cu; goto out; }
L_8092B00: cyc -= 2; { pc = 0x8092B0Eu; goto out; }
    pc = 0x8092B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7913(void)
{
    REGS();
    switch (pc) {
    case 0x8092B08u: goto L_8092B08;
    case 0x8092B0Cu: goto L_8092B0C;
    case 0x8092B0Eu: goto L_8092B0E;
    case 0x8092B16u: goto L_8092B16;
    case 0x8092B1Cu: goto L_8092B1C;
    case 0x8092B30u: goto L_8092B30;
    case 0x8092B3Cu: goto L_8092B3C;
    case 0x8092B52u: goto L_8092B52;
    default: goto bad;
    }
L_8092B08: cyc -= 2; r6 = 0x3Du; NZ(r6);
cyc -= 2; goto L_8092B0E;
L_8092B0C: cyc -= 2; r6 = 0x7Au; NZ(r6);
L_8092B0E: cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (!fc || fz) { pc = 0x8092AE8u; goto out; }
L_8092B16: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092B1C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x40u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8092B30: cyc -= 2; ADDS(r0, r7, r5);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x807AB3Cu;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8092B3Du; pc = t & ~1u; goto out; }
L_8092B3C: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) goto L_8092B46;
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (fz) goto L_8092B4A;
cyc -= 2; goto L_8092B4C;
L_8092B46: cyc -= 2; r5 = 0x3Du; NZ(r5);
cyc -= 2; goto L_8092B4C;
L_8092B4A: cyc -= 2; r5 = 0x7Au; NZ(r5);
L_8092B4C: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8092B30u; goto out; } goto L_8092B30; }
L_8092B52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7914(void)
{
    REGS();
    switch (pc) {
    case 0x8092B54u: goto L_8092B54;
    case 0x8092B5Cu: goto L_8092B5C;
    case 0x8092B62u: goto L_8092B62;
    case 0x8092B74u: goto L_8092B74;
    case 0x8092B7Au: goto L_8092B7A;
    case 0x8092B7Cu: goto L_8092B7C;
    default: goto bad;
    }
L_8092B54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B5Cu;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x8092B5Du; pc = t & ~1u; goto out; }
L_8092B5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB62u;
cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8092B63u; pc = t & ~1u; goto out; }
L_8092B62: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092B74;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8092B74u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x8092B75u; pc = t & ~1u; goto out; }
L_8092B74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8092B7Au;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x8092B7Bu; pc = t & ~1u; goto out; }
L_8092B7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092B7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_8092B9C;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fz) goto L_8092BA4;
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8092BA8;
L_8092B9C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; goto L_8092BAA;
L_8092BA4: cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8092BA8: cyc -= 2; w8(r1 + 0, r0);
L_8092BAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092BACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7915(void)
{
    REGS();
    switch (pc) {
    case 0x8092BACu: goto L_8092BAC;
    case 0x8092BBCu: goto L_8092BBC;
    case 0x8092BC0u: goto L_8092BC0;
    default: goto bad;
    }
L_8092BAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8121FE0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; r14 = 0x807BBBCu;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8092BBDu; pc = t & ~1u; goto out; }
L_8092BBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092BC8u; goto out; }
L_8092BC0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8092BDAu; goto out; }
    pc = 0x8092BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7916(void)
{
    REGS();
    switch (pc) {
    case 0x8092BC8u: goto L_8092BC8;
    case 0x8092BD0u: goto L_8092BD0;
    case 0x8092BDAu: goto L_8092BDA;
    case 0x8092BDCu: goto L_8092BDC;
    case 0x8092BEAu: goto L_8092BEA;
    case 0x8092BF2u: goto L_8092BF2;
    default: goto bad;
    }
L_8092BC8: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; r14 = 0x807BBD0u;
cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8092BD1u; pc = t & ~1u; goto out; }
L_8092BD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092BD8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8092BDA;
L_8092BD8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8092BDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8092BDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8121FE0u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8092BF8u; goto out; }
L_8092BEA: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x807BBF2u;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8092BF3u; pc = t & ~1u; goto out; }
L_8092BF2: cyc -= 2; { pc = 0x8092C04u; goto out; }
    pc = 0x8092BF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7917(void)
{
    REGS();
    switch (pc) {
    case 0x8092BF8u: goto L_8092BF8;
    case 0x8092C04u: goto L_8092C04;
    default: goto bad;
    }
L_8092BF8: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fz) goto L_8092C04;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; r14 = 0x807BC04u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8092C05u; pc = t & ~1u; goto out; }
L_8092C04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092C06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7918(void)
{
    REGS();
    switch (pc) {
    case 0x8092C08u: goto L_8092C08;
    case 0x8092C26u: goto L_8092C26;
    case 0x8092C2Eu: goto L_8092C2E;
    case 0x8092C34u: goto L_8092C34;
    default: goto bad;
    }
L_8092C08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092C1E;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8092C1E: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8091C26u;
cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8092C27u; pc = t & ~1u; goto out; }
L_8092C26: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8091C2Eu;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8092C2Fu; pc = t & ~1u; goto out; }
L_8092C2E: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x8003C34u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x8092C35u; pc = t & ~1u; goto out; }
L_8092C34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7919(void)
{
    REGS();
    switch (pc) {
    case 0x8092C38u: goto L_8092C38;
    case 0x8092C50u: goto L_8092C50;
    case 0x8092C60u: goto L_8092C60;
    default: goto bad;
    }
L_8092C38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092C90;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C50u;
cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8092C51u; pc = t & ~1u; goto out; }
L_8092C50: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8092C90;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EC60u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x8092C61u; pc = t & ~1u; goto out; }
L_8092C60: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092C70;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; goto L_8092C74;
L_8092C70: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, 0x12u);
L_8092C74: cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092C8A;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; goto L_8092C8E;
L_8092C8A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
L_8092C8E: cyc -= 2; w16(r4 + 50, r0);
L_8092C90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092C92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7920(void)
{
    REGS();
    switch (pc) {
    case 0x8092C94u: goto L_8092C94;
    case 0x8092CA4u: goto L_8092CA4;
    default: goto bad;
    }
L_8092C94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121FF8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CA4u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x8092CA5u; pc = t & ~1u; goto out; }
L_8092CA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092CA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7921(void)
{
    REGS();
    switch (pc) {
    case 0x8092CACu: goto L_8092CAC;
    case 0x8092CBEu: goto L_8092CBE;
    case 0x8092CC8u: goto L_8092CC8;
    default: goto bad;
    }
L_8092CAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015CBEu;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x8092CBFu; pc = t & ~1u; goto out; }
L_8092CBE: cyc -= 2; r0 = 0x8121FF0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077CC8u;
cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8092CC9u; pc = t & ~1u; goto out; }
L_8092CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7922(void)
{
    REGS();
    switch (pc) {
    case 0x8092CD0u: goto L_8092CD0;
    case 0x8092CF4u: goto L_8092CF4;
    default: goto bad;
    }
L_8092CD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8092CF4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x8122000u;
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8055CF4u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8092CF5u; pc = t & ~1u; goto out; }
L_8092CF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7923(void)
{
    REGS();
    switch (pc) {
    case 0x8092CFCu: goto L_8092CFC;
    case 0x8092D1Eu: goto L_8092D1E;
    case 0x8092D2Eu: goto L_8092D2E;
    default: goto bad;
    }
L_8092CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092D1E;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092D1A;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
L_8092D1A: cyc -= 2; r14 = 0x805DD1Eu;
cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8092D1Fu; pc = t & ~1u; goto out; }
L_8092D1E: cyc -= 2; r0 = 0x8122010u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D2Eu;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x8092D2Fu; pc = t & ~1u; goto out; }
L_8092D2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7924(void)
{
    REGS();
    switch (pc) {
    case 0x8092D40u: goto L_8092D40;
    case 0x8092D8Cu: goto L_8092D8C;
    case 0x8092D92u: goto L_8092D92;
    default: goto bad;
    }
L_8092D40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 31, r0);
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
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8092D8C;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x61u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D8Cu;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8092D8Du; pc = t & ~1u; goto out; }
L_8092D8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8092D92u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8092D93u; pc = t & ~1u; goto out; }
L_8092D92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092D94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7925(void)
{
    REGS();
    switch (pc) {
    case 0x8092D9Cu: goto L_8092D9C;
    case 0x8092DACu: goto L_8092DAC;
    default: goto bad;
    }
L_8092D9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122018u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DACu;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8092DADu; pc = t & ~1u; goto out; }
L_8092DAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092DAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7926(void)
{
    REGS();
    switch (pc) {
    case 0x8092DB4u: goto L_8092DB4;
    case 0x8092DD2u: goto L_8092DD2;
    case 0x8092DD6u: goto L_8092DD6;
    case 0x8092DDAu: goto L_8092DDA;
    default: goto bad;
    }
L_8092DB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x6Eu);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8092DCA;
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; w16(r4 + 0, r0);
L_8092DCA: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8092DF0u; goto out; }
L_8092DD2: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8092E84u; goto out; }
L_8092DD6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8092E84u; goto out; }
L_8092DDA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; { pc = 0x8092E92u; goto out; }
    pc = 0x8092DEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7927(void)
{
    REGS();
    switch (pc) {
    case 0x8092DF0u: goto L_8092DF0;
    case 0x8092DF8u: goto L_8092DF8;
    case 0x8092E18u: goto L_8092E18;
    case 0x8092E26u: goto L_8092E26;
    default: goto bad;
    }
L_8092DF0: cyc -= 2; r2 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8092E34u; goto out; }
L_8092DF8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8092E0C;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; goto L_8092E18;
L_8092E0C: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1E18u;
cyc -= 2; { u32 t = r14 + 3176; r14 = 0x8092E19u; pc = t & ~1u; goto out; }
L_8092E18: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x11Fu;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fc && !fz) { pc = 0x8092E92u; goto out; }
L_8092E26: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { pc = 0x8092E92u; goto out; }
    pc = 0x8092E2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7928(void)
{
    REGS();
    switch (pc) {
    case 0x8092E34u: goto L_8092E34;
    case 0x8092E80u: goto L_8092E80;
    case 0x8092E84u: goto L_8092E84;
    case 0x8092E8Au: goto L_8092E8A;
    case 0x8092E92u: goto L_8092E92;
    case 0x8092EA2u: goto L_8092EA2;
    case 0x8092EAEu: goto L_8092EAE;
    default: goto bad;
    }
L_8092E34: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8092E7A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fc && !fz) goto L_8092E4A;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; goto L_8092E4E;
L_8092E4A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8092E4E: cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc || fz) goto L_8092E68;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; goto L_8092E6A;
L_8092E68: cyc -= 2; w16(r6 + 0, r2);
L_8092E6A: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8092E92;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; goto L_8092E92;
L_8092E7A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8092E80u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x8092E81u; pc = t & ~1u; goto out; }
L_8092E80: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; goto L_8092E8E;
L_8092E84: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8092E8Au;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x8092E8Bu; pc = t & ~1u; goto out; }
L_8092E8A: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x6Eu);
L_8092E8E: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x72u);
L_8092E92: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8092EBCu; goto out; }
L_8092EA2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8092EBEu; goto out; }
L_8092EAE: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { pc = 0x8092EBEu; goto out; }
    pc = 0x8092EB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7929(void)
{
    REGS();
    switch (pc) {
    case 0x8092EBCu: goto L_8092EBC;
    case 0x8092EBEu: goto L_8092EBE;
    case 0x8092ED2u: goto L_8092ED2;
    case 0x8092EDCu: goto L_8092EDC;
    case 0x8092F08u: goto L_8092F08;
    case 0x8092F14u: goto L_8092F14;
    case 0x8092F1Eu: goto L_8092F1E;
    default: goto bad;
    }
L_8092EBC: cyc -= 2; w8(r5 + 30, r0);
L_8092EBE: cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; r1 = rd8(r5 + 31);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8092ED2;
cyc -= 2; w8(r5 + 31, r0);
cyc -= 2; r1 = rd8(r5 + 30);
cyc -= 2; r2 = ldr16(r5 + 18);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003ED2u;
cyc -= 2; { u32 t = r14 + 1174; r14 = 0x8092ED3u; pc = t & ~1u; goto out; }
L_8092ED2: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EEDCu;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8092EDDu; pc = t & ~1u; goto out; }
L_8092EDC: cyc -= 2; r2 = rd8(r4 + 27);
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
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806EF08u;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x8092F09u; pc = t & ~1u; goto out; }
L_8092F08: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = ldr16(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DF14u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8092F15u; pc = t & ~1u; goto out; }
L_8092F14: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806EF1Eu;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8092F1Fu; pc = t & ~1u; goto out; }
L_8092F1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7930(void)
{
    REGS();
    switch (pc) {
    case 0x8092F24u: goto L_8092F24;
    case 0x8092F48u: goto L_8092F48;
    case 0x8092F50u: goto L_8092F50;
    case 0x8092F80u: goto L_8092F80;
    case 0x8092F94u: goto L_8092F94;
    default: goto bad;
    }
L_8092F24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 31);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8092F48;
cyc -= 2; w8(r4 + 31, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F48u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8092F49u; pc = t & ~1u; goto out; }
L_8092F48: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EF50u;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x8092F51u; pc = t & ~1u; goto out; }
L_8092F50: cyc -= 2; r2 = rd8(r5 + 27);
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
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x806EF80u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x8092F81u; pc = t & ~1u; goto out; }
L_8092F80: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806EF94u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x8092F95u; pc = t & ~1u; goto out; }
L_8092F94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8092F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7931(void)
{
    REGS();
    switch (pc) {
    case 0x8092F9Cu: goto L_8092F9C;
    case 0x8092FBAu: goto L_8092FBA;
    case 0x8092FCAu: goto L_8092FCA;
    case 0x8092FD6u: goto L_8092FD6;
    default: goto bad;
    }
L_8092F9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr32(r0 + 124);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; r3 = 0x9Cu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x7FFFFBAu;
cyc -= 2; { u32 t = r14 + 3950; r14 = 0x8092FBBu; pc = t & ~1u; goto out; }
L_8092FBA: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r3 = rd8(r4 + 14);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8093000u; goto out; }
L_8092FCA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc) { pc = 0x8092FECu; goto out; }
L_8092FD6: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8093030u; goto out; }
    pc = 0x8092FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7932(void)
{
    REGS();
    switch (pc) {
    case 0x8092FECu: goto L_8092FEC;
    case 0x8093000u: goto L_8093000;
    case 0x8093030u: goto L_8093030;
    default: goto bad;
    }
L_8092FEC: cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8093030;
L_8093000: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) goto L_809301E;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8093030;
L_809301E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r1);
L_8093030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7933(void)
{
    REGS();
    switch (pc) {
    case 0x8093034u: goto L_8093034;
    case 0x809303Eu: goto L_809303E;
    case 0x809304Au: goto L_809304A;
    case 0x809304Cu: goto L_809304C;
    case 0x8093050u: goto L_8093050;
    case 0x8093054u: goto L_8093054;
    case 0x8093058u: goto L_8093058;
    default: goto bad;
    }
L_8093034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8093068u; goto out; }
L_809303E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_809304C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093058;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8093060u; goto out; }
L_809304A: cyc -= 2; { pc = 0x8093090u; goto out; }
L_809304C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8093080u; goto out; }
L_8093050: cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8093090u; goto out; }
L_8093054: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fn != fv) { pc = 0x8093090u; goto out; }
L_8093058: cyc -= 2; r0 = 0x8122020u;
cyc -= 2; { pc = 0x809306Au; goto out; }
    pc = 0x809305Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7934(void)
{
    REGS();
    switch (pc) {
    case 0x8093060u: goto L_8093060;
    default: goto bad;
    }
L_8093060: cyc -= 2; r0 = 0x8122028u;
cyc -= 2; { pc = 0x809306Au; goto out; }
    pc = 0x8093064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7935(void)
{
    REGS();
    switch (pc) {
    case 0x8093068u: goto L_8093068;
    case 0x809306Au: goto L_809306A;
    case 0x8093078u: goto L_8093078;
    default: goto bad;
    }
L_8093068: cyc -= 2; r0 = 0x8122030u;
L_809306A: cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000078u;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x8093079u; pc = t & ~1u; goto out; }
L_8093078: cyc -= 2; { pc = 0x8093090u; goto out; }
    pc = 0x809307Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7936(void)
{
    REGS();
    switch (pc) {
    case 0x8093080u: goto L_8093080;
    case 0x8093090u: goto L_8093090;
    default: goto bad;
    }
L_8093080: cyc -= 2; r0 = 0x8122038u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000090u;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x8093091u; pc = t & ~1u; goto out; }
L_8093090: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093092u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7937(void)
{
    REGS();
    switch (pc) {
    case 0x8093098u: goto L_8093098;
    case 0x80930CCu: goto L_80930CC;
    case 0x80930D0u: goto L_80930D0;
    case 0x80930D4u: goto L_80930D4;
    case 0x80930D8u: goto L_80930D8;
    default: goto bad;
    }
L_8093098: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (fz) { pc = 0x809313Eu; goto out; }
L_80930CC: cyc -= 2; CMP(r0, 0x41u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x809314Eu; goto out; }
L_80930D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80930E0u; goto out; }
L_80930D4: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x8093114u; goto out; }
L_80930D8: cyc -= 2; { pc = 0x809314Eu; goto out; }
    pc = 0x80930DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7938(void)
{
    REGS();
    switch (pc) {
    case 0x80930E0u: goto L_80930E0;
    case 0x8093114u: goto L_8093114;
    case 0x809312Eu: goto L_809312E;
    case 0x809313Cu: goto L_809313C;
    case 0x809313Eu: goto L_809313E;
    case 0x809314Eu: goto L_809314E;
    case 0x8093154u: goto L_8093154;
    default: goto bad;
    }
L_80930E0: cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; goto L_8093128;
L_8093114: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r1 = 0x41u; NZ(r1);
L_8093128: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A212Eu;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x809312Fu; pc = t & ~1u; goto out; }
L_809312E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809314E;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F13Cu;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x809313Du; pc = t & ~1u; goto out; }
L_809313C: cyc -= 2; goto L_809314E;
L_809313E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
L_809314E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8093154u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x8093155u; pc = t & ~1u; goto out; }
L_8093154: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7939(void)
{
    REGS();
    switch (pc) {
    case 0x8093158u: goto L_8093158;
    case 0x8093162u: goto L_8093162;
    case 0x8093172u: goto L_8093172;
    default: goto bad;
    }
L_8093158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809318Cu; goto out; }
L_8093162: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x8093180u; goto out; }
L_8093172: cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; { pc = 0x8093188u; goto out; }
    pc = 0x809317Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7940(void)
{
    REGS();
    switch (pc) {
    case 0x8093180u: goto L_8093180;
    case 0x8093188u: goto L_8093188;
    case 0x809318Cu: goto L_809318C;
    case 0x8093192u: goto L_8093192;
    case 0x8093194u: goto L_8093194;
    case 0x80931D8u: goto L_80931D8;
    default: goto bad;
    }
L_8093180: cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
L_8093188: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 25, r1);
L_809318C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8093192u;
cyc -= 2; { u32 t = r14 + 946; r14 = 0x8093193u; pc = t & ~1u; goto out; }
L_8093192: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8093194: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 11);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; w8(r0 + 30, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r0 + r5);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r14 = 0x80931D8u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x80931D9u; pc = t & ~1u; goto out; }
L_80931D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80931DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7941(void)
{
    REGS();
    switch (pc) {
    case 0x80931E0u: goto L_80931E0;
    default: goto bad;
    }
L_80931E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80931E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7942(void)
{
    REGS();
    switch (pc) {
    case 0x80931E4u: goto L_80931E4;
    case 0x8093246u: goto L_8093246;
    case 0x809324Eu: goto L_809324E;
    default: goto bad;
    }
L_80931E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8093240;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8093240: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8093246u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x8093247u; pc = t & ~1u; goto out; }
L_8093246: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7Bu; NZ(r1);
cyc -= 2; r14 = 0x801D24Eu;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x809324Fu; pc = t & ~1u; goto out; }
L_809324E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7943(void)
{
    REGS();
    switch (pc) {
    case 0x8093254u: goto L_8093254;
    default: goto bad;
    }
L_8093254: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8093256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7944(void)
{
    REGS();
    switch (pc) {
    case 0x8093258u: goto L_8093258;
    case 0x809326Eu: goto L_809326E;
    case 0x809327Eu: goto L_809327E;
    case 0x8093286u: goto L_8093286;
    default: goto bad;
    }
L_8093258: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; r2 = 0x8122066u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093266;
cyc -= 2; r2 = 0x8122040u;
L_8093266: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x76u);
cyc -= 2; ADDS(r4, r2, 0x0u);
L_809326E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x4074u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF27Eu;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809327Fu; pc = t & ~1u; goto out; }
L_809327E: cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x12u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809326Eu; goto out; } goto L_809326E; }
L_8093286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7945(void)
{
    REGS();
    switch (pc) {
    case 0x8093294u: goto L_8093294;
    case 0x80932DEu: goto L_80932DE;
    case 0x80932E6u: goto L_80932E6;
    default: goto bad;
    }
L_8093294: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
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
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80932DEu;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80932DFu; pc = t & ~1u; goto out; }
L_80932DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x801D2E6u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80932E7u; pc = t & ~1u; goto out; }
L_80932E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80932E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7946(void)
{
    REGS();
    switch (pc) {
    case 0x80932ECu: goto L_80932EC;
    default: goto bad;
    }
L_80932EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80932EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7947(void)
{
    REGS();
    switch (pc) {
    case 0x80932F0u: goto L_80932F0;
    case 0x80932FEu: goto L_80932FE;
    case 0x8093308u: goto L_8093308;
    case 0x809330Eu: goto L_809330E;
    case 0x8093310u: goto L_8093310;
    case 0x8093324u: goto L_8093324;
    case 0x8093332u: goto L_8093332;
    case 0x809333Eu: goto L_809333E;
    case 0x809334Cu: goto L_809334C;
    case 0x809335Au: goto L_809335A;
    case 0x8093366u: goto L_8093366;
    case 0x8093374u: goto L_8093374;
    case 0x8093380u: goto L_8093380;
    case 0x809338Cu: goto L_809338C;
    case 0x8093398u: goto L_8093398;
    case 0x80933A4u: goto L_80933A4;
    case 0x80933B0u: goto L_80933B0;
    case 0x80933BCu: goto L_80933BC;
    default: goto bad;
    }
L_80932F0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80933E0u; goto out; }
L_80932FE: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8093308;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8093310;
cyc -= 2; { pc = 0x8093538u; goto out; }
L_8093308: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fz) goto L_809330E;
cyc -= 2; { pc = 0x8093528u; goto out; }
L_809330E: cyc -= 2; { pc = 0x8093538u; goto out; }
L_8093310: cyc -= 2; r0 = 0x4024u;
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x76u);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF324u;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x8093325u; pc = t & ~1u; goto out; }
L_8093324: cyc -= 2; r5 = 0x4022u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF332u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8093333u; pc = t & ~1u; goto out; }
L_8093332: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF33Eu;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x809333Fu; pc = t & ~1u; goto out; }
L_809333E: cyc -= 2; r0 = 0x4029u;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF34Cu;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x809334Du; pc = t & ~1u; goto out; }
L_809334C: cyc -= 2; r6 = 0x4026u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Du);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF35Au;
cyc -= 2; { u32 t = r14 + 3660; r14 = 0x809335Bu; pc = t & ~1u; goto out; }
L_809335A: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF366u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8093367u; pc = t & ~1u; goto out; }
L_8093366: cyc -= 2; ADDS(r5, r5, 0x1Bu);
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF374u;
cyc -= 2; { u32 t = r14 + 3634; r14 = 0x8093375u; pc = t & ~1u; goto out; }
L_8093374: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF380u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x8093381u; pc = t & ~1u; goto out; }
L_8093380: cyc -= 2; r0 = 0x4027u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF38Cu;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x809338Du; pc = t & ~1u; goto out; }
L_809338C: cyc -= 2; r0 = 0x4023u;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF398u;
cyc -= 2; { u32 t = r14 + 3598; r14 = 0x8093399u; pc = t & ~1u; goto out; }
L_8093398: cyc -= 2; r0 = 0x406Du;
cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF3A4u;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80933A5u; pc = t & ~1u; goto out; }
L_80933A4: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x7FFF3B0u;
cyc -= 2; { u32 t = r14 + 3574; r14 = 0x80933B1u; pc = t & ~1u; goto out; }
L_80933B0: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF3BCu;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x80933BDu; pc = t & ~1u; goto out; }
L_80933BC: cyc -= 2; r1 = ldr16(r7 + 0);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; { pc = 0x8093468u; goto out; }
    pc = 0x80933C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7948(void)
{
    REGS();
    switch (pc) {
    case 0x80933E0u: goto L_80933E0;
    case 0x80933E8u: goto L_80933E8;
    case 0x8093400u: goto L_8093400;
    case 0x8093410u: goto L_8093410;
    case 0x809341Eu: goto L_809341E;
    case 0x809342Cu: goto L_809342C;
    case 0x8093438u: goto L_8093438;
    case 0x809343Au: goto L_809343A;
    case 0x8093446u: goto L_8093446;
    case 0x8093454u: goto L_8093454;
    case 0x8093462u: goto L_8093462;
    case 0x8093468u: goto L_8093468;
    case 0x8093470u: goto L_8093470;
    default: goto bad;
    }
L_80933E0: cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093488u; goto out; }
L_80933E8: cyc -= 2; r6 = 0x406Du;
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x81u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF400u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8093401u; pc = t & ~1u; goto out; }
L_8093400: cyc -= 2; r5 = 0x4022u;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF410u;
cyc -= 2; { u32 t = r14 + 3478; r14 = 0x8093411u; pc = t & ~1u; goto out; }
L_8093410: cyc -= 2; r0 = 0x4029u;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF41Eu;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x809341Fu; pc = t & ~1u; goto out; }
L_809341E: cyc -= 2; r0 = 0x4026u;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF42Cu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x809342Du; pc = t & ~1u; goto out; }
L_809342C: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF438u;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x8093439u; pc = t & ~1u; goto out; }
L_8093438: cyc -= 2; r2 = r8_;
L_809343A: cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF446u;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8093447u; pc = t & ~1u; goto out; }
L_8093446: cyc -= 2; r0 = 0x406Eu;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF454u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8093455u; pc = t & ~1u; goto out; }
L_8093454: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF462u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8093463u; pc = t & ~1u; goto out; }
L_8093462: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x42u);
L_8093468: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF470u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x8093471u; pc = t & ~1u; goto out; }
L_8093470: cyc -= 2; { pc = 0x8093538u; goto out; }
    pc = 0x8093472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7949(void)
{
    REGS();
    switch (pc) {
    case 0x8093488u: goto L_8093488;
    case 0x80934A0u: goto L_80934A0;
    case 0x80934B0u: goto L_80934B0;
    case 0x80934BEu: goto L_80934BE;
    case 0x80934CAu: goto L_80934CA;
    case 0x80934D8u: goto L_80934D8;
    case 0x80934E6u: goto L_80934E6;
    case 0x80934F4u: goto L_80934F4;
    case 0x8093502u: goto L_8093502;
    case 0x8093510u: goto L_8093510;
    default: goto bad;
    }
L_8093488: cyc -= 2; r6 = 0x406Cu;
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x7Fu);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF4A0u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x80934A1u; pc = t & ~1u; goto out; }
L_80934A0: cyc -= 2; r5 = 0x4022u;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF4B0u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80934B1u; pc = t & ~1u; goto out; }
L_80934B0: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF4BEu;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x80934BFu; pc = t & ~1u; goto out; }
L_80934BE: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF4CAu;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x80934CBu; pc = t & ~1u; goto out; }
L_80934CA: cyc -= 2; r0 = 0x4026u;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF4D8u;
cyc -= 2; { u32 t = r14 + 3278; r14 = 0x80934D9u; pc = t & ~1u; goto out; }
L_80934D8: cyc -= 2; r0 = 0x402Au;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF4E6u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x80934E7u; pc = t & ~1u; goto out; }
L_80934E6: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF4F4u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80934F5u; pc = t & ~1u; goto out; }
L_80934F4: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF502u;
cyc -= 2; { u32 t = r14 + 3236; r14 = 0x8093503u; pc = t & ~1u; goto out; }
L_8093502: cyc -= 2; r0 = 0x406Fu;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF510u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8093511u; pc = t & ~1u; goto out; }
L_8093510: cyc -= 2; { pc = 0x8093538u; goto out; }
    pc = 0x8093512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7950(void)
{
    REGS();
    switch (pc) {
    case 0x8093528u: goto L_8093528;
    case 0x8093538u: goto L_8093538;
    default: goto bad;
    }
L_8093528: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF538u;
cyc -= 2; { u32 t = r14 + 3182; r14 = 0x8093539u; pc = t & ~1u; goto out; }
L_8093538: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809353Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7951(void)
{
    REGS();
    switch (pc) {
    case 0x8093544u: goto L_8093544;
    case 0x8093552u: goto L_8093552;
    case 0x809355Au: goto L_809355A;
    case 0x8093574u: goto L_8093574;
    case 0x8093580u: goto L_8093580;
    case 0x809358Cu: goto L_809358C;
    case 0x809359Au: goto L_809359A;
    case 0x80935A6u: goto L_80935A6;
    case 0x80935B2u: goto L_80935B2;
    default: goto bad;
    }
L_8093544: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x78u);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80935BCu; goto out; }
L_8093552: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093630u; goto out; }
L_809355A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x76u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF574u;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8093575u; pc = t & ~1u; goto out; }
L_8093574: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF580u;
cyc -= 2; { u32 t = r14 + 3110; r14 = 0x8093581u; pc = t & ~1u; goto out; }
L_8093580: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF58Cu;
cyc -= 2; { u32 t = r14 + 3098; r14 = 0x809358Du; pc = t & ~1u; goto out; }
L_809358C: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF59Au;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x809359Bu; pc = t & ~1u; goto out; }
L_809359A: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF5A6u;
cyc -= 2; { u32 t = r14 + 3072; r14 = 0x80935A7u; pc = t & ~1u; goto out; }
L_80935A6: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF5B2u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x80935B3u; pc = t & ~1u; goto out; }
L_80935B2: cyc -= 2; { pc = 0x8093630u; goto out; }
    pc = 0x80935B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7952(void)
{
    REGS();
    switch (pc) {
    case 0x80935BCu: goto L_80935BC;
    case 0x80935F4u: goto L_80935F4;
    case 0x8093600u: goto L_8093600;
    case 0x809360Cu: goto L_809360C;
    case 0x8093618u: goto L_8093618;
    case 0x8093624u: goto L_8093624;
    case 0x8093630u: goto L_8093630;
    default: goto bad;
    }
L_80935BC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8093630;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8093630;
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r5 = 0x403Du;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x76u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF5F4u;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x80935F5u; pc = t & ~1u; goto out; }
L_80935F4: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF600u;
cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8093601u; pc = t & ~1u; goto out; }
L_8093600: cyc -= 2; r0 = 0x4027u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF60Cu;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x809360Du; pc = t & ~1u; goto out; }
L_809360C: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF618u;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x8093619u; pc = t & ~1u; goto out; }
L_8093618: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF624u;
cyc -= 2; { u32 t = r14 + 2946; r14 = 0x8093625u; pc = t & ~1u; goto out; }
L_8093624: cyc -= 2; r0 = 0x4029u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF630u;
cyc -= 2; { u32 t = r14 + 2934; r14 = 0x8093631u; pc = t & ~1u; goto out; }
L_8093630: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7953(void)
{
    REGS();
    switch (pc) {
    case 0x8093644u: goto L_8093644;
    case 0x8093654u: goto L_8093654;
    default: goto bad;
    }
L_8093644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812208Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000654u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8093655u; pc = t & ~1u; goto out; }
L_8093654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7954(void)
{
    REGS();
    switch (pc) {
    case 0x809365Cu: goto L_809365C;
    case 0x8093688u: goto L_8093688;
    case 0x80936A2u: goto L_80936A2;
    case 0x80936B2u: goto L_80936B2;
    default: goto bad;
    }
L_809365C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093680;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8093698;
cyc -= 2; goto L_80936B2;
L_8093680: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8053688u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8093689u; pc = t & ~1u; goto out; }
L_8093688: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8093690;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8093690: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; goto L_80936B2;
L_8093698: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x5Fu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A16A2u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x80936A3u; pc = t & ~1u; goto out; }
L_80936A2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80936B2;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80936B2u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80936B3u; pc = t & ~1u; goto out; }
L_80936B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80936B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7955(void)
{
    REGS();
    switch (pc) {
    case 0x80936B4u: goto L_80936B4;
    case 0x80936DCu: goto L_80936DC;
    case 0x80936E2u: goto L_80936E2;
    default: goto bad;
    }
L_80936B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80936C8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
L_80936C8: cyc -= 2; r1 = rd8(r2 + 14);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80936DA;
cyc -= 2; r1 = ldr32(r2 + 84);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 50, r0);
L_80936DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80936DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D6E2u;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x80936E3u; pc = t & ~1u; goto out; }
L_80936E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80936E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7956(void)
{
    REGS();
    switch (pc) {
    case 0x80936E4u: goto L_80936E4;
    case 0x80936EEu: goto L_80936EE;
    case 0x80936F8u: goto L_80936F8;
    case 0x8093708u: goto L_8093708;
    default: goto bad;
    }
L_80936E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x806E6EEu;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x80936EFu; pc = t & ~1u; goto out; }
L_80936EE: cyc -= 2; w32(r5 + 80, r4);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80936F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81220A4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000708u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8093709u; pc = t & ~1u; goto out; }
L_8093708: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809370Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7957(void)
{
    REGS();
    switch (pc) {
    case 0x8093710u: goto L_8093710;
    case 0x809373Eu: goto L_809373E;
    case 0x8093746u: goto L_8093746;
    case 0x8093764u: goto L_8093764;
    default: goto bad;
    }
L_8093710: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809373E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801673Eu;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x809373Fu; pc = t & ~1u; goto out; }
L_809373E: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003746u;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x8093747u; pc = t & ~1u; goto out; }
L_8093746: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8122098u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093764;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8093764;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r14 = 0x8003764u;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x8093765u; pc = t & ~1u; goto out; }
L_8093764: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809377A;
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
L_809377A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809377Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7958(void)
{
    REGS();
    switch (pc) {
    case 0x8093780u: goto L_8093780;
    case 0x809379Au: goto L_809379A;
    default: goto bad;
    }
L_8093780: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x81220ACu;
cyc -= 2; r2 = 0x8122098u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800079Au;
cyc -= 2; { u32 t = r14 + 1954; r14 = 0x809379Bu; pc = t & ~1u; goto out; }
L_809379A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809379Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7959(void)
{
    REGS();
    switch (pc) {
    case 0x80937A4u: goto L_80937A4;
    case 0x80937ACu: goto L_80937AC;
    case 0x80937C0u: goto L_80937C0;
    default: goto bad;
    }
L_80937A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80037ACu;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x80937ADu; pc = t & ~1u; goto out; }
L_80937AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80937C0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D7C0u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80937C1u; pc = t & ~1u; goto out; }
L_80937C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80937C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7960(void)
{
    REGS();
    switch (pc) {
    case 0x80937C4u: goto L_80937C4;
    case 0x80937D8u: goto L_80937D8;
    case 0x80937DCu: goto L_80937DC;
    case 0x80937DEu: goto L_80937DE;
    case 0x80937E4u: goto L_80937E4;
    case 0x80937EAu: goto L_80937EA;
    case 0x80937F8u: goto L_80937F8;
    case 0x8093802u: goto L_8093802;
    case 0x8093812u: goto L_8093812;
    case 0x809381Au: goto L_809381A;
    case 0x8093836u: goto L_8093836;
    case 0x8093846u: goto L_8093846;
    case 0x8093850u: goto L_8093850;
    case 0x809385Eu: goto L_809385E;
    case 0x8093862u: goto L_8093862;
    case 0x8093866u: goto L_8093866;
    default: goto bad;
    }
L_80937C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (fz) goto L_8093814;
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80937D8;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80937DE;
cyc -= 2; { pc = 0x8093884u; goto out; }
L_80937D8: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x809386Cu; goto out; }
L_80937DC: cyc -= 2; { pc = 0x8093884u; goto out; }
L_80937DE: cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8093884u; goto out; }
L_80937E4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80037EAu;
cyc -= 2; { u32 t = r14 + 2850; r14 = 0x80937EBu; pc = t & ~1u; goto out; }
L_80937EA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093884u; goto out; }
L_80937F8: cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1802u;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8093803u; pc = t & ~1u; goto out; }
L_8093802: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8093862;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E812u;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8093813u; pc = t & ~1u; goto out; }
L_8093812: cyc -= 2; goto L_8093862;
L_8093814: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800381Au;
cyc -= 2; { u32 t = r14 + 2802; r14 = 0x809381Bu; pc = t & ~1u; goto out; }
L_809381A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8093846;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1836u;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x8093837u; pc = t & ~1u; goto out; }
L_8093836: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8093846;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E846u;
cyc -= 2; { u32 t = r14 + 3102; r14 = 0x8093847u; pc = t & ~1u; goto out; }
L_8093846: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093884u; goto out; }
L_8093850: cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8093862;
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x80A285Eu;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x809385Fu; pc = t & ~1u; goto out; }
L_809385E: cyc -= 2; r14 = 0x8078862u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8093863u; pc = t & ~1u; goto out; }
L_8093862: cyc -= 2; r14 = 0x805D866u;
cyc -= 2; { u32 t = r14 + 2466; r14 = 0x8093867u; pc = t & ~1u; goto out; }
L_8093866: cyc -= 2; { pc = 0x8093884u; goto out; }
    pc = 0x8093868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7961(void)
{
    REGS();
    switch (pc) {
    case 0x809386Cu: goto L_809386C;
    case 0x8093872u: goto L_8093872;
    case 0x8093884u: goto L_8093884;
    default: goto bad;
    }
L_809386C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003872u;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x8093873u; pc = t & ~1u; goto out; }
L_8093872: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093884;
cyc -= 2; r14 = 0x805D884u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8093885u; pc = t & ~1u; goto out; }
L_8093884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7962(void)
{
    REGS();
    switch (pc) {
    case 0x8093888u: goto L_8093888;
    case 0x8093898u: goto L_8093898;
    default: goto bad;
    }
L_8093888: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81220FCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000898u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8093899u; pc = t & ~1u; goto out; }
L_8093898: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809389Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7963(void)
{
    REGS();
    switch (pc) {
    case 0x80938A0u: goto L_80938A0;
    case 0x80938B2u: goto L_80938B2;
    case 0x80938B4u: goto L_80938B4;
    case 0x80938BCu: goto L_80938BC;
    case 0x80938C0u: goto L_80938C0;
    case 0x80938CAu: goto L_80938CA;
    case 0x80938D6u: goto L_80938D6;
    case 0x80938E0u: goto L_80938E0;
    default: goto bad;
    }
L_80938A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x80168B2u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x80938B3u; pc = t & ~1u; goto out; }
L_80938B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80938B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80938BCu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x80938BDu; pc = t & ~1u; goto out; }
L_80938BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093936u; goto out; }
L_80938C0: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80938F8u; goto out; }
L_80938CA: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz && fn == fv) goto L_80938D6;
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (fn == fv) { pc = 0x8093936u; goto out; }
L_80938D6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168E0u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x80938E1u; pc = t & ~1u; goto out; }
L_80938E0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8093934u; goto out; }
    pc = 0x80938F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7964(void)
{
    REGS();
    switch (pc) {
    case 0x80938F8u: goto L_80938F8;
    case 0x8093900u: goto L_8093900;
    case 0x8093904u: goto L_8093904;
    case 0x809390Eu: goto L_809390E;
    default: goto bad;
    }
L_80938F8: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = rd8(r0 + 12);
cyc -= 2; CMP(r2, 0x1Eu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8093924u; goto out; }
L_8093900: cyc -= 2; CMP(r2, 0x1Du);
cyc -= 2; if (fn != fv) { pc = 0x8093924u; goto out; }
L_8093904: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801690Eu;
cyc -= 2; { u32 t = r14 + 314; r14 = 0x809390Fu; pc = t & ~1u; goto out; }
L_809390E: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8093934u; goto out; }
    pc = 0x8093920u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7965(void)
{
    REGS();
    switch (pc) {
    case 0x8093924u: goto L_8093924;
    case 0x8093934u: goto L_8093934;
    case 0x8093936u: goto L_8093936;
    case 0x8093938u: goto L_8093938;
    default: goto bad;
    }
L_8093924: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093936;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8093934: cyc -= 2; w8(r2 + 0, r0);
L_8093936: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8093938: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r1 + r3);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x1Cu);
cyc -= 2; CMP(r1, 0x38u);
cyc -= 2; if (!fc || fz) goto L_8093950;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8093950: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7966(void)
{
    REGS();
    switch (pc) {
    case 0x8093958u: goto L_8093958;
    case 0x809399Eu: goto L_809399E;
    case 0x80939FCu: goto L_80939FC;
    case 0x8093A02u: goto L_8093A02;
    default: goto bad;
    }
L_8093958: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80939FE;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809399E;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800399Eu;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x809399Fu; pc = t & ~1u; goto out; }
L_809399E: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; w16(r4 + 50, r0);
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
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80939DC;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; goto L_80939F2;
L_80939DC: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; SUBS(r3, r1, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; SUBS(r2, r1, r0);
L_80939F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D9FCu;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80939FDu; pc = t & ~1u; goto out; }
L_80939FC: cyc -= 2; goto L_8093A02;
L_80939FE: cyc -= 2; r14 = 0x805DA02u;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x8093A03u; pc = t & ~1u; goto out; }
L_8093A02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7967(void)
{
    REGS();
    switch (pc) {
    case 0x8093A04u: goto L_8093A04;
    case 0x8093A14u: goto L_8093A14;
    default: goto bad;
    }
L_8093A04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122104u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A14u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8093A15u; pc = t & ~1u; goto out; }
L_8093A14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7968(void)
{
    REGS();
    switch (pc) {
    case 0x8093A1Cu: goto L_8093A1C;
    case 0x8093A28u: goto L_8093A28;
    case 0x8093A30u: goto L_8093A30;
    case 0x8093A32u: goto L_8093A32;
    case 0x8093A38u: goto L_8093A38;
    case 0x8093A3Eu: goto L_8093A3E;
    default: goto bad;
    }
L_8093A1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8093A28;
cyc -= 2; { pc = 0x8093B28u; goto out; }
L_8093A28: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8093A32;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093A7Cu; goto out; }
L_8093A30: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
L_8093A32: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8093A38;
cyc -= 2; { pc = 0x8093C5Eu; goto out; }
L_8093A38: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8093A54u; goto out; }
L_8093A3E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r4);
cyc -= 2; { pc = 0x8093A6Cu; goto out; }
    pc = 0x8093A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7969(void)
{
    REGS();
    switch (pc) {
    case 0x8093A54u: goto L_8093A54;
    case 0x8093A6Cu: goto L_8093A6C;
    case 0x8093A70u: goto L_8093A70;
    default: goto bad;
    }
L_8093A54: cyc -= 2; r0 = ldr32(r4 + 120);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8093A6C;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r14 = 0x805DA6Cu;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x8093A6Du; pc = t & ~1u; goto out; }
L_8093A6C: cyc -= 2; r14 = 0x8077A70u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8093A71u; pc = t & ~1u; goto out; }
L_8093A70: cyc -= 2; { pc = 0x8093C68u; goto out; }
    pc = 0x8093A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7970(void)
{
    REGS();
    switch (pc) {
    case 0x8093A7Cu: goto L_8093A7C;
    case 0x8093ADAu: goto L_8093ADA;
    case 0x8093ADEu: goto L_8093ADE;
    case 0x8093AF8u: goto L_8093AF8;
    default: goto bad;
    }
L_8093A7C: cyc -= 2; r1 = 0x8122118u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r2 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093AC4;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8093AC4: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093AD4;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8093AD4: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x8093B04u; goto out; }
L_8093ADA: cyc -= 2; r14 = 0x8000ADEu;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x8093ADFu; pc = t & ~1u; goto out; }
L_8093ADE: cyc -= 2; r1 = 0x1FFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x56u; NZ(r1);
cyc -= 2; r14 = 0x8003AF8u;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8093AF9u; pc = t & ~1u; goto out; }
L_8093AF8: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
    pc = 0x8093AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7971(void)
{
    REGS();
    switch (pc) {
    case 0x8093B04u: goto L_8093B04;
    case 0x8093B14u: goto L_8093B14;
    case 0x8093B26u: goto L_8093B26;
    case 0x8093B28u: goto L_8093B28;
    case 0x8093B3Au: goto L_8093B3A;
    case 0x8093B4Eu: goto L_8093B4E;
    case 0x8093BB2u: goto L_8093BB2;
    default: goto bad;
    }
L_8093B04: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r14 = 0x8000B14u;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x8093B15u; pc = t & ~1u; goto out; }
L_8093B14: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x57u; NZ(r1);
cyc -= 2; r14 = 0x8003B26u;
cyc -= 2; { u32 t = r14 + 2002; r14 = 0x8093B27u; pc = t & ~1u; goto out; }
L_8093B26: cyc -= 2; { pc = 0x8093C5Eu; goto out; }
L_8093B28: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8093B46;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x67u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r14 = 0x80A1B3Au;
cyc -= 2; { u32 t = r14 + 1642; r14 = 0x8093B3Bu; pc = t & ~1u; goto out; }
L_8093B3A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8093B46;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 84, r0);
L_8093B46: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_8093B4E;
cyc -= 2; { pc = 0x8093C54u; goto out; }
L_8093B4E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, 0x58u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8122138u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xCEu; NZ(r0);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; w32(r4 + 116, r2);
cyc -= 2; r1 = rd8(r3 + 4);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093BC0u; goto out; }
L_8093BB2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; { pc = 0x8093BC8u; goto out; }
    pc = 0x8093BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7972(void)
{
    REGS();
    switch (pc) {
    case 0x8093BC0u: goto L_8093BC0;
    case 0x8093BC8u: goto L_8093BC8;
    case 0x8093BEEu: goto L_8093BEE;
    case 0x8093BF2u: goto L_8093BF2;
    default: goto bad;
    }
L_8093BC0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093BC8: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r3 + 4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093BDE;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; goto L_8093BE6;
L_8093BDE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8093BE6: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBEEu;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8093BEFu; pc = t & ~1u; goto out; }
L_8093BEE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8093C5Eu; goto out; }
L_8093BF2: cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r1 = 0x80FC82Cu;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r2 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8093C5Eu; goto out; }
    pc = 0x8093C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7973(void)
{
    REGS();
    switch (pc) {
    case 0x8093C54u: goto L_8093C54;
    case 0x8093C5Eu: goto L_8093C5E;
    case 0x8093C68u: goto L_8093C68;
    default: goto bad;
    }
L_8093C54: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8093C5E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8093C68u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8093C69u; pc = t & ~1u; goto out; }
L_8093C68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7974(void)
{
    REGS();
    switch (pc) {
    case 0x8093C6Cu: goto L_8093C6C;
    case 0x8093C82u: goto L_8093C82;
    case 0x8093C88u: goto L_8093C88;
    case 0x8093C92u: goto L_8093C92;
    case 0x8093CA6u: goto L_8093CA6;
    case 0x8093CAAu: goto L_8093CAA;
    case 0x8093CDCu: goto L_8093CDC;
    case 0x8093CEEu: goto L_8093CEE;
    case 0x8093CF4u: goto L_8093CF4;
    default: goto bad;
    }
L_8093C6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8093C7C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8093CAC;
cyc -= 2; goto L_8093CF4;
L_8093C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C82u;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x8093C83u; pc = t & ~1u; goto out; }
L_8093C82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC88u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8093C89u; pc = t & ~1u; goto out; }
L_8093C88: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C92u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x8093C93u; pc = t & ~1u; goto out; }
L_8093C92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8093CF4;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_8093CA6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1CA6u;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8093CA7u; pc = t & ~1u; goto out; }
L_8093CA6: cyc -= 2; r14 = 0x805DCAAu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x8093CABu; pc = t & ~1u; goto out; }
L_8093CAA: cyc -= 2; goto L_8093CF4;
L_8093CAC: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_8093CDE;
cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8093CCA;
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8093CCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DCDCu;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x8093CDDu; pc = t & ~1u; goto out; }
L_8093CDC: cyc -= 2; goto L_8093CF4;
L_8093CDE: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8093CEE;
cyc -= 2; r14 = 0x805DCEEu;
cyc -= 2; { u32 t = r14 + 1306; r14 = 0x8093CEFu; pc = t & ~1u; goto out; }
L_8093CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8093CF4u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8093CF5u; pc = t & ~1u; goto out; }
L_8093CF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7975(void)
{
    REGS();
    switch (pc) {
    case 0x8093CF8u: goto L_8093CF8;
    case 0x8093D20u: goto L_8093D20;
    case 0x8093D94u: goto L_8093D94;
    default: goto bad;
    }
L_8093CF8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x82u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8093D26;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r0, 0u, r0);
L_8093D20: cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; goto L_8093D3A;
L_8093D26: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r2 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; r8_ = r3;
cyc -= 2; ADDS(r5, r0, 0x0u);
L_8093D3A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8093D60;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r7, 0u, r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; goto L_8093D72;
L_8093D60: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r2 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r7 = ldr16(r4 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
L_8093D72: cyc -= 2; r2 = ldr16(r6 + 36);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8093D86;
cyc -= 2; r1 = 0xFFFFFF00u;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; w16(r6 + 36, r0);
L_8093D86: cyc -= 2; r0 = ldr32(r6 + 124);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r6 + 124, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8093DA8u; goto out; }
L_8093D94: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w32(r6 + 124, r0);
cyc -= 2; { pc = 0x8093DD4u; goto out; }
    pc = 0x8093DA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7976(void)
{
    REGS();
    switch (pc) {
    case 0x8093DA8u: goto L_8093DA8;
    case 0x8093DBAu: goto L_8093DBA;
    case 0x8093DC8u: goto L_8093DC8;
    case 0x8093DD4u: goto L_8093DD4;
    case 0x8093DE6u: goto L_8093DE6;
    case 0x8093DF4u: goto L_8093DF4;
    case 0x8093DFEu: goto L_8093DFE;
    default: goto bad;
    }
L_8093DA8: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = rd8(r6 + 14);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806EDBAu;
cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8093DBBu; pc = t & ~1u; goto out; }
L_8093DBA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r3 = rd8(r6 + 15);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806EDC8u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8093DC9u; pc = t & ~1u; goto out; }
L_8093DC8: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DDD4u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x8093DD5u; pc = t & ~1u; goto out; }
L_8093DD4: cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8093E0C;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x8000DE6u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x8093DE7u; pc = t & ~1u; goto out; }
L_8093DE6: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8000DF4u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x8093DF5u; pc = t & ~1u; goto out; }
L_8093DF4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 7, r0);
cyc -= 2; r1 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
L_8093DFE: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 1, r0);
L_8093E0C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093E12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7977(void)
{
    REGS();
    switch (pc) {
    case 0x8093E14u: goto L_8093E14;
    case 0x8093E40u: goto L_8093E40;
    default: goto bad;
    }
L_8093E14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr32(r3 + 124);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r3 + 124, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8093E2E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w32(r3 + 124, r0);
L_8093E2E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DE40u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8093E41u; pc = t & ~1u; goto out; }
L_8093E40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7978(void)
{
    REGS();
    switch (pc) {
    case 0x8093E44u: goto L_8093E44;
    case 0x8093E64u: goto L_8093E64;
    case 0x8093E6Au: goto L_8093E6A;
    case 0x8093E7Eu: goto L_8093E7E;
    case 0x8093E82u: goto L_8093E82;
    default: goto bad;
    }
L_8093E44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8093E64;
cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
cyc -= 2; r0 = 0xFFFFFF00u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x8093E8Eu; goto out; }
L_8093E64: cyc -= 2; r1 = ldr32(r6 + 124);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8093E88u; goto out; }
L_8093E6A: cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r0, 0x79u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8093EF6u; goto out; }
L_8093E7E: cyc -= 2; r14 = 0x805DE82u;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x8093E83u; pc = t & ~1u; goto out; }
L_8093E82: cyc -= 2; { pc = 0x8093EF6u; goto out; }
    pc = 0x8093E84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7979(void)
{
    REGS();
    switch (pc) {
    case 0x8093E88u: goto L_8093E88;
    case 0x8093E8Eu: goto L_8093E8E;
    case 0x8093EDCu: goto L_8093EDC;
    case 0x8093EEAu: goto L_8093EEA;
    case 0x8093EF6u: goto L_8093EF6;
    case 0x8093F08u: goto L_8093F08;
    case 0x8093F16u: goto L_8093F16;
    default: goto bad;
    }
L_8093E88: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w32(r6 + 124, r0);
cyc -= 2; goto L_8093EF6;
L_8093E8E: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_8093EA0;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r8_ = r0;
cyc -= 2; goto L_8093EA8;
L_8093EA0: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; r8_ = r2;
L_8093EA8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8093EC4;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r7, 0u, r0);
cyc -= 2; goto L_8093ECA;
L_8093EC4: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r7 = ldr16(r4 + 0);
L_8093ECA: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x82u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r3 = rd8(r6 + 14);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806EEDCu;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x8093EDDu; pc = t & ~1u; goto out; }
L_8093EDC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r3 = rd8(r6 + 15);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806EEEAu;
cyc -= 2; { u32 t = r14 + 2122; r14 = 0x8093EEBu; pc = t & ~1u; goto out; }
L_8093EEA: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DEF6u;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x8093EF7u; pc = t & ~1u; goto out; }
L_8093EF6: cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8093F2E;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v << 9; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x8000F08u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8093F09u; pc = t & ~1u; goto out; }
L_8093F08: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r5 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8000F16u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x8093F17u; pc = t & ~1u; goto out; }
L_8093F16: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 7, r0);
cyc -= 2; r1 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r6 + 72);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 1, r0);
L_8093F2E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093F34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7980(void)
{
    REGS();
    switch (pc) {
    case 0x8093F34u: goto L_8093F34;
    case 0x8093F8Au: goto L_8093F8A;
    case 0x8093F9Cu: goto L_8093F9C;
    case 0x8093FC4u: goto L_8093FC4;
    case 0x8093FD4u: goto L_8093FD4;
    default: goto bad;
    }
L_8093F34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r7 = ldrsb(r0 + r7);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fn == fv) goto L_8093F4C;
cyc -= 2; SUBS(r7, 0u, r7);
L_8093F4C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fn == fv) goto L_8093F56;
cyc -= 2; ADDS(r0, r0, 0xFu);
L_8093F56: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r0 = ldr32(r6 + 116);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_8093FD4;
cyc -= 2; w32(r6 + 116, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x40u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; w32(r6 + 120, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; w32(r6 + 124, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8093F8Au;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8093F8Bu; pc = t & ~1u; goto out; }
L_8093F8A: cyc -= 2; r0 = r8_;
cyc -= 2; w32(r6 + 120, r0);
cyc -= 2; r1 = r9;
cyc -= 2; w32(r6 + 124, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8093F9Cu;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8093F9Du; pc = t & ~1u; goto out; }
L_8093F9C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x30u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x30u);
cyc -= 2; r7 = 0x10u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; w32(r6 + 120, r7);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r6 + 124, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8093FC4u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8093FC5u; pc = t & ~1u; goto out; }
L_8093FC4: cyc -= 2; r1 = r8_;
cyc -= 2; w32(r6 + 120, r1);
cyc -= 2; w32(r6 + 124, r7);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8093FD4u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8093FD5u; pc = t & ~1u; goto out; }
L_8093FD4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8093FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7981(void)
{
    REGS();
    switch (pc) {
    case 0x8093FDCu: goto L_8093FDC;
    case 0x8093FF6u: goto L_8093FF6;
    case 0x8094000u: goto L_8094000;
    case 0x8094014u: goto L_8094014;
    case 0x8094026u: goto L_8094026;
    default: goto bad;
    }
L_8093FDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = ldr32(r7 + 116);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8094026;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8093FF6: cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = ldr16(r3 + 8);
L_8094000: cyc -= 2; SUBS(r1, r5, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; w32(r13 + 4, r3);
cyc -= 2; r14 = 0x807B014u;
cyc -= 2; { u32 t = r14 + 1180; r14 = 0x8094015u; pc = t & ~1u; goto out; }
L_8094014: cyc -= 2; r0 = ldr32(r7 + 120);
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r0 = ldr32(r7 + 124);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8093FF6u; goto out; } goto L_8093FF6; }
L_8094026: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809402Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7982(void)
{
    REGS();
    switch (pc) {
    case 0x8094030u: goto L_8094030;
    case 0x8094040u: goto L_8094040;
    default: goto bad;
    }
L_8094030: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122158u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000040u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8094041u; pc = t & ~1u; goto out; }
L_8094040: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7983(void)
{
    REGS();
    switch (pc) {
    case 0x8094048u: goto L_8094048;
    case 0x8094058u: goto L_8094058;
    default: goto bad;
    }
L_8094048: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) goto L_8094058;
cyc -= 2; { pc = 0x809419Au; goto out; }
L_8094058: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8094068u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8094062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7984(void)
{
    REGS();
    switch (pc) {
    case 0x809408Cu: goto L_809408C;
    case 0x8094096u: goto L_8094096;
    case 0x80940C2u: goto L_80940C2;
    case 0x80940CAu: goto L_80940CA;
    case 0x80940D4u: goto L_80940D4;
    case 0x80940DEu: goto L_80940DE;
    default: goto bad;
    }
L_809408C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2096u;
cyc -= 2; { u32 t = r14 + 306; r14 = 0x8094097u; pc = t & ~1u; goto out; }
L_8094096: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r6);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_80940C2;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r4 = 0x8122160u;
cyc -= 2; r3 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F0C2u;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x80940C3u; pc = t & ~1u; goto out; }
L_80940C2: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F0CAu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x80940CBu; pc = t & ~1u; goto out; }
L_80940CA: cyc -= 2; r1 = 0x4032u;
cyc -= 2; r2 = 0x4033u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80940D4u;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x80940D5u; pc = t & ~1u; goto out; }
L_80940D4: cyc -= 2; r1 = 0x4061u;
cyc -= 2; r2 = 0x4022u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80940DEu;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x80940DFu; pc = t & ~1u; goto out; }
L_80940DE: cyc -= 2; { pc = 0x809419Au; goto out; }
    pc = 0x80940E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7985(void)
{
    REGS();
    switch (pc) {
    case 0x80940F8u: goto L_80940F8;
    case 0x8094102u: goto L_8094102;
    case 0x809412Eu: goto L_809412E;
    case 0x8094134u: goto L_8094134;
    case 0x809413Cu: goto L_809413C;
    case 0x809415Eu: goto L_809415E;
    case 0x8094168u: goto L_8094168;
    default: goto bad;
    }
L_80940F8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2Bu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2102u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8094103u; pc = t & ~1u; goto out; }
L_8094102: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r6);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_809412E;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r4 = 0x8122160u;
cyc -= 2; r3 = rd8(r0 + 20);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806F12Eu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x809412Fu; pc = t & ~1u; goto out; }
L_809412E: cyc -= 2; r4 = rd8(r5 + 11);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809419Au; goto out; }
L_8094134: cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806F13Cu;
cyc -= 2; { u32 t = r14 + 808; r14 = 0x809413Du; pc = t & ~1u; goto out; }
L_809413C: cyc -= 2; w8(r5 + 14, r4);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r1 = 0x403Bu;
cyc -= 2; r2 = 0x403Cu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809415Eu;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x809415Fu; pc = t & ~1u; goto out; }
L_809415E: cyc -= 2; r1 = 0x4061u;
cyc -= 2; r2 = 0x4022u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8094168u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x8094169u; pc = t & ~1u; goto out; }
L_8094168: cyc -= 2; { pc = 0x809419Eu; goto out; }
    pc = 0x809416Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7986(void)
{
    REGS();
    switch (pc) {
    case 0x8094184u: goto L_8094184;
    case 0x809418Eu: goto L_809418E;
    case 0x809419Au: goto L_809419A;
    case 0x809419Eu: goto L_809419E;
    default: goto bad;
    }
L_8094184: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A218Eu;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x809418Fu; pc = t & ~1u; goto out; }
L_809418E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809419A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_809419A: cyc -= 2; r14 = 0x805E19Eu;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x809419Fu; pc = t & ~1u; goto out; }
L_809419E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80941A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7987(void)
{
    REGS();
    switch (pc) {
    case 0x80941A4u: goto L_80941A4;
    case 0x80941B4u: goto L_80941B4;
    default: goto bad;
    }
L_80941A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8122168u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001B4u;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x80941B5u; pc = t & ~1u; goto out; }
L_80941B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80941B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7988(void)
{
    REGS();
    switch (pc) {
    case 0x80941BCu: goto L_80941BC;
    case 0x80941C6u: goto L_80941C6;
    case 0x80941D6u: goto L_80941D6;
    case 0x80941E0u: goto L_80941E0;
    case 0x80941E8u: goto L_80941E8;
    case 0x8094216u: goto L_8094216;
    case 0x809421Eu: goto L_809421E;
    case 0x8094222u: goto L_8094222;
    default: goto bad;
    }
L_80941BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x3Bu);
cyc -= 2; if (fc && !fz) { pc = 0x809424Cu; goto out; }
L_80941C6: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r2 = 0xFFFFC000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8094244u; goto out; }
L_80941D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A11E0u;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80941E1u; pc = t & ~1u; goto out; }
L_80941E0: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8094244u; goto out; }
L_80941E8: cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x8000216u;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8094217u; pc = t & ~1u; goto out; }
L_8094216: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8094234u; goto out; }
L_809421E: cyc -= 2; r14 = 0x8000222u;
cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8094223u; pc = t & ~1u; goto out; }
L_8094222: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; { pc = 0x8094244u; goto out; }
    pc = 0x8094230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7989(void)
{
    REGS();
    switch (pc) {
    case 0x8094234u: goto L_8094234;
    case 0x8094238u: goto L_8094238;
    case 0x8094244u: goto L_8094244;
    case 0x809424Cu: goto L_809424C;
    case 0x8094250u: goto L_8094250;
    default: goto bad;
    }
L_8094234: cyc -= 2; r14 = 0x8000238u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8094239u; pc = t & ~1u; goto out; }
L_8094238: cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r2 + 46, r1);
L_8094244: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8094250;
L_809424C: cyc -= 2; r14 = 0x805D250u;
cyc -= 2; { u32 t = r14 + 4024; r14 = 0x8094251u; pc = t & ~1u; goto out; }
L_8094250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7990(void)
{
    REGS();
    switch (pc) {
    case 0x8094254u: goto L_8094254;
    case 0x8094274u: goto L_8094274;
    case 0x8094286u: goto L_8094286;
    case 0x80942C0u: goto L_80942C0;
    case 0x80942CCu: goto L_80942CC;
    default: goto bad;
    }
L_8094254: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r10 = r1;
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r9 = r2;
cyc -= 2; r7 = 0x8122170u;
L_8094274: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r4 = ldrsb(r7 + r4);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r5 = ldrsb(r7 + r5);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8000286u;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x8094287u; pc = t & ~1u; goto out; }
L_8094286: cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) goto L_80942C0;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r2 = r10;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = r9;
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r3 = r10;
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r2 = r9;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; r14 = 0x7FFF2C0u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x80942C1u; pc = t & ~1u; goto out; }
L_80942C0: cyc -= 2; ADDS(r7, r7, 0x2u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r8_ = r8_ + r3;
cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8094274u; goto out; } goto L_8094274; }
L_80942CC: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80942D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7991(void)
{
    REGS();
    switch (pc) {
    case 0x80942E0u: goto L_80942E0;
    case 0x80942EEu: goto L_80942EE;
    case 0x80942F4u: goto L_80942F4;
    case 0x8094302u: goto L_8094302;
    default: goto bad;
    }
L_80942E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8094312u; goto out; }
L_80942EE: cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8094308u; goto out; }
L_80942F4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x80FC6B4u;
cyc -= 2; w32(r2 + 72, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807D302u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8094303u; pc = t & ~1u; goto out; }
L_8094302: cyc -= 2; { pc = 0x8094316u; goto out; }
    pc = 0x8094304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7992(void)
{
    REGS();
    switch (pc) {
    case 0x8094308u: goto L_8094308;
    case 0x8094310u: goto L_8094310;
    case 0x8094312u: goto L_8094312;
    case 0x8094316u: goto L_8094316;
    case 0x8094318u: goto L_8094318;
    case 0x8094328u: goto L_8094328;
    default: goto bad;
    }
L_8094308: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D310u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8094311u; pc = t & ~1u; goto out; }
L_8094310: cyc -= 2; goto L_8094316;
L_8094312: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
L_8094316: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8094318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812217Cu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000328u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x8094329u; pc = t & ~1u; goto out; }
L_8094328: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809432Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7993(void)
{
    REGS();
    switch (pc) {
    case 0x8094330u: goto L_8094330;
    case 0x8094344u: goto L_8094344;
    case 0x809434Cu: goto L_809434C;
    case 0x8094354u: goto L_8094354;
    case 0x809435Au: goto L_809435A;
    case 0x8094360u: goto L_8094360;
    default: goto bad;
    }
L_8094330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809434C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D344u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x8094345u; pc = t & ~1u; goto out; }
L_8094344: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x800334Cu;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x809434Du; pc = t & ~1u; goto out; }
L_809434C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D354u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8094355u; pc = t & ~1u; goto out; }
L_8094354: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D35Au;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x809435Bu; pc = t & ~1u; goto out; }
L_809435A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003360u;
cyc -= 2; { u32 t = r14 + 4012; r14 = 0x8094361u; pc = t & ~1u; goto out; }
L_8094360: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094362u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7994(void)
{
    REGS();
    switch (pc) {
    case 0x8094364u: goto L_8094364;
    case 0x8094380u: goto L_8094380;
    case 0x809439Cu: goto L_809439C;
    case 0x80943A2u: goto L_80943A2;
    case 0x80943AAu: goto L_80943AA;
    case 0x80943B0u: goto L_80943B0;
    case 0x80943B6u: goto L_80943B6;
    default: goto bad;
    }
L_8094364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80943A2;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016380u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8094381u; pc = t & ~1u; goto out; }
L_8094380: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800339Cu;
cyc -= 2; { u32 t = r14 + 4008; r14 = 0x809439Du; pc = t & ~1u; goto out; }
L_809439C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D3A2u;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x80943A3u; pc = t & ~1u; goto out; }
L_80943A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D3AAu;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x80943ABu; pc = t & ~1u; goto out; }
L_80943AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D3B0u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80943B1u; pc = t & ~1u; goto out; }
L_80943B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033B6u;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x80943B7u; pc = t & ~1u; goto out; }
L_80943B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80943B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7995(void)
{
    REGS();
    switch (pc) {
    case 0x80943BCu: goto L_80943BC;
    case 0x80943CAu: goto L_80943CA;
    case 0x80943D6u: goto L_80943D6;
    default: goto bad;
    }
L_80943BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A13CAu;
cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80943CBu; pc = t & ~1u; goto out; }
L_80943CA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80943DC;
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; r14 = 0x807D3D6u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x80943D7u; pc = t & ~1u; goto out; }
L_80943D6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_80943DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80943DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7996(void)
{
    REGS();
    switch (pc) {
    case 0x80943E0u: goto L_80943E0;
    case 0x80943F8u: goto L_80943F8;
    default: goto bad;
    }
L_80943E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8094404u; goto out; }
L_80943F8: cyc -= 2; r0 = 0xFFE0u;
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; { pc = 0x8094408u; goto out; }
    pc = 0x80943FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7997(void)
{
    REGS();
    switch (pc) {
    case 0x8094404u: goto L_8094404;
    case 0x8094408u: goto L_8094408;
    default: goto bad;
    }
L_8094404: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r3);
L_8094408: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809440Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7998(void)
{
    REGS();
    switch (pc) {
    case 0x8094410u: goto L_8094410;
    case 0x809442Au: goto L_809442A;
    default: goto bad;
    }
L_8094410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 52);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) { pc = 0x8094434u; goto out; }
L_809442A: cyc -= 2; r0 = 0xFFF3u;
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; { pc = 0x809443Au; goto out; }
    pc = 0x8094430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7999(void)
{
    REGS();
    switch (pc) {
    case 0x8094434u: goto L_8094434;
    case 0x809443Au: goto L_809443A;
    default: goto bad;
    }
L_8094434: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_809443A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809443Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8000(void)
{
    REGS();
    switch (pc) {
    case 0x8094440u: goto L_8094440;
    default: goto bad;
    }
L_8094440: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8094452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8001(void)
{
    REGS();
    switch (pc) {
    case 0x8094454u: goto L_8094454;
    default: goto bad;
    }
L_8094454: cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 = 0x39u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8094466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8002(void)
{
    REGS();
    switch (pc) {
    case 0x8094468u: goto L_8094468;
    case 0x8094474u: goto L_8094474;
    case 0x8094482u: goto L_8094482;
    case 0x809448Eu: goto L_809448E;
    case 0x809449Au: goto L_809449A;
    default: goto bad;
    }
L_8094468: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1474u;
cyc -= 2; { u32 t = r14 + 3336; r14 = 0x8094475u; pc = t & ~1u; goto out; }
L_8094474: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80944A6;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E482u;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x8094483u; pc = t & ~1u; goto out; }
L_8094482: cyc -= 2; r0 = 0xFFD0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x800AF6Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D48Eu;
cyc -= 2; { u32 t = r14 + 102; r14 = 0x809448Fu; pc = t & ~1u; goto out; }
L_809448E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A149Au;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x809449Bu; pc = t & ~1u; goto out; }
L_809449A: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
L_80944A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80944A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8003(void)
{
    REGS();
    switch (pc) {
    case 0x80944B4u: goto L_80944B4;
    case 0x80944C8u: goto L_80944C8;
    case 0x80944D6u: goto L_80944D6;
    case 0x80944EEu: goto L_80944EE;
    case 0x80944F6u: goto L_80944F6;
    default: goto bad;
    }
L_80944B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r14 = 0x805E4C8u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x80944C9u; pc = t & ~1u; goto out; }
L_80944C8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80944F6;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E4D6u;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x80944D7u; pc = t & ~1u; goto out; }
L_80944D6: cyc -= 2; r0 = 0xFFF4u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80164EEu;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x80944EFu; pc = t & ~1u; goto out; }
L_80944EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80034F6u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x80944F7u; pc = t & ~1u; goto out; }
L_80944F6: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80944FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8004(void)
{
    REGS();
    switch (pc) {
    case 0x8094504u: goto L_8094504;
    case 0x8094518u: goto L_8094518;
    case 0x809452Au: goto L_809452A;
    case 0x8094548u: goto L_8094548;
    case 0x8094550u: goto L_8094550;
    case 0x8094556u: goto L_8094556;
    default: goto bad;
    }
L_8094504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8094514;
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094518;
L_8094514: cyc -= 2; r14 = 0x805D518u;
cyc -= 2; { u32 t = r14 + 3312; r14 = 0x8094519u; pc = t & ~1u; goto out; }
L_8094518: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094548;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D52Au;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x809452Bu; pc = t & ~1u; goto out; }
L_809452A: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003548u;
cyc -= 2; { u32 t = r14 + 3580; r14 = 0x8094549u; pc = t & ~1u; goto out; }
L_8094548: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E550u;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x8094551u; pc = t & ~1u; goto out; }
L_8094550: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003556u;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8094557u; pc = t & ~1u; goto out; }
L_8094556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8005(void)
{
    REGS();
    switch (pc) {
    case 0x809455Cu: goto L_809455C;
    case 0x8094572u: goto L_8094572;
    case 0x809458Eu: goto L_809458E;
    case 0x80945A0u: goto L_80945A0;
    case 0x80945ACu: goto L_80945AC;
    default: goto bad;
    }
L_809455C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8094574;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80945A0;
cyc -= 2; r14 = 0x805D572u;
cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8094573u; pc = t & ~1u; goto out; }
L_8094572: cyc -= 2; goto L_80945AE;
L_8094574: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D58Eu;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x809458Fu; pc = t & ~1u; goto out; }
L_809458E: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (!fz && fn == fv) goto L_80945A0;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fn != fv) goto L_80945A0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E5A0u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80945A1u; pc = t & ~1u; goto out; }
L_80945A0: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80805ACu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x80945ADu; pc = t & ~1u; goto out; }
L_80945AC: cyc -= 2; w8(r5 + 10, r4);
L_80945AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80945B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8006(void)
{
    REGS();
    switch (pc) {
    case 0x80945B0u: goto L_80945B0;
    case 0x80945BCu: goto L_80945BC;
    case 0x80945DEu: goto L_80945DE;
    default: goto bad;
    }
L_80945B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x62u; NZ(r2);
cyc -= 2; r14 = 0x80A15BCu;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x80945BDu; pc = t & ~1u; goto out; }
L_80945BC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80945DE;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xE0u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r3 = 0x96u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A25DEu;
cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80945DFu; pc = t & ~1u; goto out; }
L_80945DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80945E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8007(void)
{
    REGS();
    switch (pc) {
    case 0x80945E4u: goto L_80945E4;
    case 0x80945F8u: goto L_80945F8;
    default: goto bad;
    }
L_80945E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r14 = 0x805D5F8u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80945F9u; pc = t & ~1u; goto out; }
L_80945F8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8094602;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8094602: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094606u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8008(void)
{
    REGS();
    switch (pc) {
    case 0x8094608u: goto L_8094608;
    case 0x8094614u: goto L_8094614;
    case 0x809463Cu: goto L_809463C;
    default: goto bad;
    }
L_8094608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r2 = 0xDu; NZ(r2);
cyc -= 2; r14 = 0x80A1614u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8094615u; pc = t & ~1u; goto out; }
L_8094614: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_809463C;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r3 = 0x96u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A263Cu;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x809463Du; pc = t & ~1u; goto out; }
L_809463C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809463Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8009(void)
{
    REGS();
    switch (pc) {
    case 0x8094644u: goto L_8094644;
    case 0x8094658u: goto L_8094658;
    default: goto bad;
    }
L_8094644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x15u; NZ(r3);
cyc -= 2; r14 = 0x805D658u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8094659u; pc = t & ~1u; goto out; }
L_8094658: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8094662;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8094662: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8010(void)
{
    REGS();
    switch (pc) {
    case 0x8094668u: goto L_8094668;
    case 0x809467Eu: goto L_809467E;
    case 0x809469Au: goto L_809469A;
    case 0x80946A2u: goto L_80946A2;
    case 0x80946A8u: goto L_80946A8;
    default: goto bad;
    }
L_8094668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8094680;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80946A2;
cyc -= 2; r14 = 0x805D67Eu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x809467Fu; pc = t & ~1u; goto out; }
L_809467E: cyc -= 2; goto L_80946A8;
L_8094680: cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D69Au;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x809469Bu; pc = t & ~1u; goto out; }
L_809469A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036A2u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x80946A3u; pc = t & ~1u; goto out; }
L_80946A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036A8u;
cyc -= 2; { u32 t = r14 + 3240; r14 = 0x80946A9u; pc = t & ~1u; goto out; }
L_80946A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80946AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8011(void)
{
    REGS();
    switch (pc) {
    case 0x80946ACu: goto L_80946AC;
    case 0x80946B8u: goto L_80946B8;
    case 0x80946DAu: goto L_80946DA;
    default: goto bad;
    }
L_80946AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A16B8u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80946B9u; pc = t & ~1u; goto out; }
L_80946B8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80946DA;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xF0u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r3 = 0x96u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26DAu;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x80946DBu; pc = t & ~1u; goto out; }
L_80946DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80946DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8012(void)
{
    REGS();
    switch (pc) {
    case 0x80946E0u: goto L_80946E0;
    case 0x80946F4u: goto L_80946F4;
    default: goto bad;
    }
L_80946E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x805D6F4u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x80946F5u; pc = t & ~1u; goto out; }
L_80946F4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80946FE;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_80946FE: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8013(void)
{
    REGS();
    switch (pc) {
    case 0x8094704u: goto L_8094704;
    case 0x809470Eu: goto L_809470E;
    case 0x809471Cu: goto L_809471C;
    case 0x8094726u: goto L_8094726;
    case 0x809472Eu: goto L_809472E;
    case 0x8094732u: goto L_8094732;
    case 0x809473Au: goto L_809473A;
    case 0x8094744u: goto L_8094744;
    case 0x809474Au: goto L_809474A;
    default: goto bad;
    }
L_8094704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x809475Cu; goto out; }
L_809470E: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809471C;
cyc -= 2; { pc = 0x8094868u; goto out; }
L_809471C: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A1726u;
cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8094727u; pc = t & ~1u; goto out; }
L_8094726: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_809472E;
cyc -= 2; { pc = 0x8094868u; goto out; }
L_809472E: cyc -= 2; r14 = 0x8000732u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8094733u; pc = t & ~1u; goto out; }
L_8094732: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r14 = 0x800073Au;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x809473Bu; pc = t & ~1u; goto out; }
L_809473A: cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 46, r1);
cyc -= 2; r14 = 0x8000744u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8094745u; pc = t & ~1u; goto out; }
L_8094744: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; r14 = 0x800074Au;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x809474Bu; pc = t & ~1u; goto out; }
L_809474A: cyc -= 2; r1 = ldr16(r4 + 12);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x8094752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8014(void)
{
    REGS();
    switch (pc) {
    case 0x809475Cu: goto L_809475C;
    case 0x8094760u: goto L_8094760;
    case 0x8094766u: goto L_8094766;
    case 0x8094770u: goto L_8094770;
    case 0x8094774u: goto L_8094774;
    case 0x8094778u: goto L_8094778;
    case 0x809477Au: goto L_809477A;
    case 0x809478Au: goto L_809478A;
    case 0x8094792u: goto L_8094792;
    case 0x8094798u: goto L_8094798;
    case 0x809479Cu: goto L_809479C;
    default: goto bad;
    }
L_809475C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8094818u; goto out; }
L_8094760: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80947A8u; goto out; }
L_8094766: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8094770;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809477A;
cyc -= 2; { pc = 0x8094868u; goto out; }
L_8094770: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80947DCu; goto out; }
L_8094774: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x80947F6u; goto out; }
L_8094778: cyc -= 2; { pc = 0x8094868u; goto out; }
L_809477A: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFF600000u;
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D78Au;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x809478Bu; pc = t & ~1u; goto out; }
L_809478A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003792u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8094793u; pc = t & ~1u; goto out; }
L_8094792: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF798u;
cyc -= 2; { u32 t = r14 + 2920; r14 = 0x8094799u; pc = t & ~1u; goto out; }
L_8094798: cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz) { pc = 0x8094868u; goto out; }
L_809479C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x80947A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8015(void)
{
    REGS();
    switch (pc) {
    case 0x80947A8u: goto L_80947A8;
    case 0x80947BAu: goto L_80947BA;
    case 0x80947CEu: goto L_80947CE;
    case 0x80947D6u: goto L_80947D6;
    default: goto bad;
    }
L_80947A8: cyc -= 2; r1 = ldr32(r4 + 52);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; r2 = 0xFFFFE000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8094868u; goto out; }
L_80947BA: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80037CEu;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80947CFu; pc = t & ~1u; goto out; }
L_80947CE: cyc -= 2; r0 = 0xBFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80037D6u;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80947D7u; pc = t & ~1u; goto out; }
L_80947D6: cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x80947D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8016(void)
{
    REGS();
    switch (pc) {
    case 0x80947DCu: goto L_80947DC;
    case 0x80947E2u: goto L_80947E2;
    case 0x80947F0u: goto L_80947F0;
    case 0x80947F4u: goto L_80947F4;
    case 0x80947F6u: goto L_80947F6;
    case 0x809480Au: goto L_809480A;
    case 0x809480Eu: goto L_809480E;
    case 0x8094812u: goto L_8094812;
    default: goto bad;
    }
L_80947DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037E2u;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80947E3u; pc = t & ~1u; goto out; }
L_80947E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8094868u; goto out; }
L_80947F0: cyc -= 2; r14 = 0x805D7F4u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x80947F5u; pc = t & ~1u; goto out; }
L_80947F4: cyc -= 2; { pc = 0x8094868u; goto out; }
L_80947F6: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; r0 = 0xFFFFE000u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800380Au;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x809480Bu; pc = t & ~1u; goto out; }
L_809480A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8094868u; goto out; }
L_809480E: cyc -= 2; r14 = 0x805D812u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8094813u; pc = t & ~1u; goto out; }
L_8094812: cyc -= 2; { pc = 0x8094868u; goto out; }
    pc = 0x8094814u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8017(void)
{
    REGS();
    switch (pc) {
    case 0x8094818u: goto L_8094818;
    case 0x8094844u: goto L_8094844;
    case 0x8094856u: goto L_8094856;
    case 0x8094868u: goto L_8094868;
    default: goto bad;
    }
L_8094818: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094868;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_809483C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8094832;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809484E;
cyc -= 2; goto L_8094868;
L_8094832: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8094846;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8094858;
cyc -= 2; goto L_8094868;
L_809483C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003844u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8094845u; pc = t & ~1u; goto out; }
L_8094844: cyc -= 2; goto L_8094868;
L_8094846: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_809484E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003856u;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x8094857u; pc = t & ~1u; goto out; }
L_8094856: cyc -= 2; goto L_8094868;
L_8094858: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003868u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x8094869u; pc = t & ~1u; goto out; }
L_8094868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809486Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8018(void)
{
    REGS();
    switch (pc) {
    case 0x809486Cu: goto L_809486C;
    case 0x8094878u: goto L_8094878;
    default: goto bad;
    }
L_809486C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1878u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x8094879u; pc = t & ~1u; goto out; }
L_8094878: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809487Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8019(void)
{
    REGS();
    switch (pc) {
    case 0x809487Cu: goto L_809487C;
    case 0x8094890u: goto L_8094890;
    case 0x8094894u: goto L_8094894;
    case 0x8094898u: goto L_8094898;
    case 0x809489Au: goto L_809489A;
    case 0x80948B2u: goto L_80948B2;
    case 0x80948B4u: goto L_80948B4;
    case 0x80948C0u: goto L_80948C0;
    case 0x80948CEu: goto L_80948CE;
    default: goto bad;
    }
L_809487C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80948B4;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8094890;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_809489A;
cyc -= 2; { pc = 0x8094912u; goto out; }
L_8094890: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80948E0u; goto out; }
L_8094894: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x80948FCu; goto out; }
L_8094898: cyc -= 2; { pc = 0x8094912u; goto out; }
L_809489A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778B2u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x80948B3u; pc = t & ~1u; goto out; }
L_80948B2: cyc -= 2; { pc = 0x8094912u; goto out; }
L_80948B4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8094912u; goto out; }
L_80948C0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778CEu;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x80948CFu; pc = t & ~1u; goto out; }
L_80948CE: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8094912u; goto out; }
    pc = 0x80948DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8020(void)
{
    REGS();
    switch (pc) {
    case 0x80948E0u: goto L_80948E0;
    case 0x80948E6u: goto L_80948E6;
    case 0x80948FCu: goto L_80948FC;
    case 0x8094912u: goto L_8094912;
    default: goto bad;
    }
L_80948E0: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807B8E6u;
cyc -= 2; { u32 t = r14 + 3010; r14 = 0x80948E7u; pc = t & ~1u; goto out; }
L_80948E6: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8094912;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_8094912;
L_80948FC: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fz) goto L_8094912;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6912u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x8094913u; pc = t & ~1u; goto out; }
L_8094912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8021(void)
{
    REGS();
    switch (pc) {
    case 0x8094918u: goto L_8094918;
    case 0x809492Cu: goto L_809492C;
    case 0x8094930u: goto L_8094930;
    case 0x8094932u: goto L_8094932;
    case 0x8094938u: goto L_8094938;
    case 0x8094940u: goto L_8094940;
    case 0x8094956u: goto L_8094956;
    case 0x8094958u: goto L_8094958;
    case 0x8094964u: goto L_8094964;
    case 0x8094972u: goto L_8094972;
    case 0x809497Au: goto L_809497A;
    default: goto bad;
    }
L_8094918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8094958;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_809492C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094932;
cyc -= 2; { pc = 0x809499Au; goto out; }
L_809492C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8094980u; goto out; }
L_8094930: cyc -= 2; { pc = 0x809499Au; goto out; }
L_8094932: cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807B938u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8094939u; pc = t & ~1u; goto out; }
L_8094938: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094940;
cyc -= 2; r14 = 0x805D940u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8094941u; pc = t & ~1u; goto out; }
L_8094940: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077956u;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8094957u; pc = t & ~1u; goto out; }
L_8094956: cyc -= 2; { pc = 0x809499Au; goto out; }
L_8094958: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x809499Au; goto out; }
L_8094964: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077972u;
cyc -= 2; { u32 t = r14 + 2458; r14 = 0x8094973u; pc = t & ~1u; goto out; }
L_8094972: cyc -= 2; r0 = 0x1F1Fu;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807797Au;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x809497Bu; pc = t & ~1u; goto out; }
L_809497A: cyc -= 2; { pc = 0x809499Au; goto out; }
    pc = 0x809497Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8022(void)
{
    REGS();
    switch (pc) {
    case 0x8094980u: goto L_8094980;
    case 0x8094996u: goto L_8094996;
    case 0x809499Au: goto L_809499A;
    case 0x80949A6u: goto L_80949A6;
    default: goto bad;
    }
L_8094980: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809499A;
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6996u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x8094997u; pc = t & ~1u; goto out; }
L_8094996: cyc -= 2; r14 = 0x805D99Au;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x809499Bu; pc = t & ~1u; goto out; }
L_809499A: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807F9A6u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80949A7u; pc = t & ~1u; goto out; }
L_80949A6: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80949AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8023(void)
{
    REGS();
    switch (pc) {
    case 0x80949B0u: goto L_80949B0;
    case 0x80949C6u: goto L_80949C6;
    case 0x80949CEu: goto L_80949CE;
    case 0x80949D4u: goto L_80949D4;
    case 0x80949DCu: goto L_80949DC;
    case 0x80949E4u: goto L_80949E4;
    case 0x80949EAu: goto L_80949EA;
    case 0x80949F0u: goto L_80949F0;
    default: goto bad;
    }
L_80949B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80949DC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D9C6u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x80949C7u; pc = t & ~1u; goto out; }
L_80949C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E9CEu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80949CFu; pc = t & ~1u; goto out; }
L_80949CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C9D4u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x80949D5u; pc = t & ~1u; goto out; }
L_80949D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80039DCu;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80949DDu; pc = t & ~1u; goto out; }
L_80949DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C9E4u;
cyc -= 2; { u32 t = r14 + 3564; r14 = 0x80949E5u; pc = t & ~1u; goto out; }
L_80949E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C9EAu;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80949EBu; pc = t & ~1u; goto out; }
L_80949EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039F0u;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80949F1u; pc = t & ~1u; goto out; }
L_80949F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80949F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8024(void)
{
    REGS();
    switch (pc) {
    case 0x80949F4u: goto L_80949F4;
    case 0x8094A08u: goto L_8094A08;
    case 0x8094A10u: goto L_8094A10;
    case 0x8094A12u: goto L_8094A12;
    default: goto bad;
    }
L_80949F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x805DA08u;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8094A09u; pc = t & ~1u; goto out; }
L_8094A08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094A12;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003A12u;
L_8094A10: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x8094A13u; pc = t & ~1u; goto out; }
L_8094A12: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8025(void)
{
    REGS();
    switch (pc) {
    case 0x8094A18u: goto L_8094A18;
    case 0x8094A2Eu: goto L_8094A2E;
    case 0x8094A36u: goto L_8094A36;
    case 0x8094A3Cu: goto L_8094A3C;
    case 0x8094A44u: goto L_8094A44;
    case 0x8094A4Cu: goto L_8094A4C;
    case 0x8094A52u: goto L_8094A52;
    default: goto bad;
    }
L_8094A18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094A44;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805DA2Eu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x8094A2Fu; pc = t & ~1u; goto out; }
L_8094A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA36u;
cyc -= 2; { u32 t = r14 + 2786; r14 = 0x8094A37u; pc = t & ~1u; goto out; }
L_8094A36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA3Cu;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8094A3Du; pc = t & ~1u; goto out; }
L_8094A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A44u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8094A45u; pc = t & ~1u; goto out; }
L_8094A44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CA4Cu;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x8094A4Du; pc = t & ~1u; goto out; }
L_8094A4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA52u;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x8094A53u; pc = t & ~1u; goto out; }
L_8094A52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094A54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8026(void)
{
    REGS();
    switch (pc) {
    case 0x8094A54u: goto L_8094A54;
    case 0x8094A70u: goto L_8094A70;
    case 0x8094A78u: goto L_8094A78;
    case 0x8094A80u: goto L_8094A80;
    case 0x8094A86u: goto L_8094A86;
    case 0x8094A8Cu: goto L_8094A8C;
    case 0x8094AA8u: goto L_8094AA8;
    default: goto bad;
    }
L_8094A54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094A78;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA70u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x8094A71u; pc = t & ~1u; goto out; }
L_8094A70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003A78u;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8094A79u; pc = t & ~1u; goto out; }
L_8094A78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CA80u;
cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8094A81u; pc = t & ~1u; goto out; }
L_8094A80: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA86u;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8094A87u; pc = t & ~1u; goto out; }
L_8094A86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A8Cu;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8094A8Du; pc = t & ~1u; goto out; }
L_8094A8C: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094AA8;
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094AA8;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xE6u; NZ(r0);
cyc -= 2; r14 = 0x80A1AA8u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8094AA9u; pc = t & ~1u; goto out; }
L_8094AA8: cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8094ACC;
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
L_8094ACC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094ACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8027(void)
{
    REGS();
    switch (pc) {
    case 0x8094AD4u: goto L_8094AD4;
    case 0x8094AE8u: goto L_8094AE8;
    case 0x8094AFEu: goto L_8094AFE;
    case 0x8094B06u: goto L_8094B06;
    default: goto bad;
    }
L_8094AD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094B0C;
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AE8u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8094AE9u; pc = t & ~1u; goto out; }
L_8094AE8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8094B0C;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EAFEu;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x8094AFFu; pc = t & ~1u; goto out; }
L_8094AFE: cyc -= 2; r1 = 0x80118D4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CB06u;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x8094B07u; pc = t & ~1u; goto out; }
L_8094B06: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8094B0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8028(void)
{
    REGS();
    switch (pc) {
    case 0x8094B18u: goto L_8094B18;
    case 0x8094B32u: goto L_8094B32;
    case 0x8094B3Au: goto L_8094B3A;
    case 0x8094B4Au: goto L_8094B4A;
    case 0x8094B62u: goto L_8094B62;
    case 0x8094B74u: goto L_8094B74;
    case 0x8094B80u: goto L_8094B80;
    case 0x8094B8Eu: goto L_8094B8E;
    case 0x8094B94u: goto L_8094B94;
    case 0x8094BB6u: goto L_8094BB6;
    case 0x8094BBCu: goto L_8094BBC;
    default: goto bad;
    }
L_8094B18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8094B3A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805DB32u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x8094B33u; pc = t & ~1u; goto out; }
L_8094B32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B3Au;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x8094B3Bu; pc = t & ~1u; goto out; }
L_8094B3A: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094B80;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B4Au;
cyc -= 2; { u32 t = r14 + 2618; r14 = 0x8094B4Bu; pc = t & ~1u; goto out; }
L_8094B4A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8094B64;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805DB62u;
cyc -= 2; { u32 t = r14 + 3010; r14 = 0x8094B63u; pc = t & ~1u; goto out; }
L_8094B62: cyc -= 2; goto L_8094B80;
L_8094B64: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 14);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805DB74u;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x8094B75u; pc = t & ~1u; goto out; }
L_8094B74: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB80u;
cyc -= 2; { u32 t = r14 + 1372; r14 = 0x8094B81u; pc = t & ~1u; goto out; }
L_8094B80: cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8094B8E;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EB8Eu;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8094B8Fu; pc = t & ~1u; goto out; }
L_8094B8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B94u;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8094B95u; pc = t & ~1u; goto out; }
L_8094B94: cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8094BB8;
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r3 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094BBC;
cyc -= 2; r14 = 0x805DBB6u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8094BB7u; pc = t & ~1u; goto out; }
L_8094BB6: cyc -= 2; goto L_8094BBC;
L_8094BB8: cyc -= 2; r14 = 0x805DBBCu;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8094BBDu; pc = t & ~1u; goto out; }
L_8094BBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8029(void)
{
    REGS();
    switch (pc) {
    case 0x8094BC0u: goto L_8094BC0;
    case 0x8094BCEu: goto L_8094BCE;
    case 0x8094BE2u: goto L_8094BE2;
    case 0x8094BEEu: goto L_8094BEE;
    default: goto bad;
    }
L_8094BC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BCEu;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x8094BCFu; pc = t & ~1u; goto out; }
L_8094BCE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8094BEE;
cyc -= 2; w32(r5 + 84, r4);
cyc -= 2; w32(r4 + 84, r5);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EBE2u;
cyc -= 2; { u32 t = r14 + 2178; r14 = 0x8094BE3u; pc = t & ~1u; goto out; }
L_8094BE2: cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EBEEu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x8094BEFu; pc = t & ~1u; goto out; }
L_8094BEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8030(void)
{
    REGS();
    switch (pc) {
    case 0x8094BF4u: goto L_8094BF4;
    case 0x8094C10u: goto L_8094C10;
    case 0x8094C2Eu: goto L_8094C2E;
    default: goto bad;
    }
L_8094BF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = ldr32(r0 + 84);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8094C2E;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 30, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8015C10u;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x8094C11u; pc = t & ~1u; goto out; }
L_8094C10: cyc -= 2; w32(r6 + 84, r5);
cyc -= 2; w8(r6 + 13, r4);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r6 + 54, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r6 + 32, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r6 + 36, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003C2Eu;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8094C2Fu; pc = t & ~1u; goto out; }
L_8094C2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094C30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8031(void)
{
    REGS();
    switch (pc) {
    case 0x8094C34u: goto L_8094C34;
    case 0x8094C4Eu: goto L_8094C4E;
    case 0x8094C6Au: goto L_8094C6A;
    case 0x8094C70u: goto L_8094C70;
    case 0x8094C78u: goto L_8094C78;
    case 0x8094C7Eu: goto L_8094C7E;
    case 0x8094C84u: goto L_8094C84;
    case 0x8094CA2u: goto L_8094CA2;
    default: goto bad;
    }
L_8094C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094C70;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DC4Eu;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x8094C4Fu; pc = t & ~1u; goto out; }
L_8094C4E: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EC6Au;
cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8094C6Bu; pc = t & ~1u; goto out; }
L_8094C6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC70u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8094C71u; pc = t & ~1u; goto out; }
L_8094C70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC78u;
cyc -= 2; { u32 t = r14 + 2904; r14 = 0x8094C79u; pc = t & ~1u; goto out; }
L_8094C78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC7Eu;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8094C7Fu; pc = t & ~1u; goto out; }
L_8094C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C84u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8094C85u; pc = t & ~1u; goto out; }
L_8094C84: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fz) goto L_8094CA2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x139u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094C9C;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094C9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CCA2u;
cyc -= 2; { u32 t = r14 + 1610; r14 = 0x8094CA3u; pc = t & ~1u; goto out; }
L_8094CA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8032(void)
{
    REGS();
    switch (pc) {
    case 0x8094CB0u: goto L_8094CB0;
    case 0x8094CC0u: goto L_8094CC0;
    case 0x8094CD2u: goto L_8094CD2;
    case 0x8094CDAu: goto L_8094CDA;
    default: goto bad;
    }
L_8094CB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1CC0u;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x8094CC1u; pc = t & ~1u; goto out; }
L_8094CC0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8094CE0;
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806ECD2u;
cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8094CD3u; pc = t & ~1u; goto out; }
L_8094CD2: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CCDAu;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8094CDBu; pc = t & ~1u; goto out; }
L_8094CDA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8094CE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094CE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8033(void)
{
    REGS();
    switch (pc) {
    case 0x8094CE8u: goto L_8094CE8;
    default: goto bad;
    }
L_8094CE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8094CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8034(void)
{
    REGS();
    switch (pc) {
    case 0x8094CECu: goto L_8094CEC;
    case 0x8094CFCu: goto L_8094CFC;
    case 0x8094D0Eu: goto L_8094D0E;
    case 0x8094D16u: goto L_8094D16;
    case 0x8094D26u: goto L_8094D26;
    case 0x8094D34u: goto L_8094D34;
    default: goto bad;
    }
L_8094CEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1CFCu;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8094CFDu; pc = t & ~1u; goto out; }
L_8094CFC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8094D36;
cyc -= 2; r3 = 0xFFF00000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806ED0Eu;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x8094D0Fu; pc = t & ~1u; goto out; }
L_8094D0E: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807CD16u;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x8094D17u; pc = t & ~1u; goto out; }
L_8094D16: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D26u;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x8094D27u; pc = t & ~1u; goto out; }
L_8094D26: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8094D36;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED34u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8094D35u; pc = t & ~1u; goto out; }
L_8094D34: cyc -= 2; w32(r4 + 80, r5);
L_8094D36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094D38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8035(void)
{
    REGS();
    switch (pc) {
    case 0x8094D3Cu: goto L_8094D3C;
    case 0x8094D4Au: goto L_8094D4A;
    case 0x8094D58u: goto L_8094D58;
    case 0x8094D60u: goto L_8094D60;
    default: goto bad;
    }
L_8094D3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x1Au; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D4Au;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8094D4Bu; pc = t & ~1u; goto out; }
L_8094D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8094D66;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED58u;
cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8094D59u; pc = t & ~1u; goto out; }
L_8094D58: cyc -= 2; r1 = 0x8015B5Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CD60u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8094D61u; pc = t & ~1u; goto out; }
L_8094D60: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_8094D66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8036(void)
{
    REGS();
    switch (pc) {
    case 0x8094D6Cu: goto L_8094D6C;
    case 0x8094D76u: goto L_8094D76;
    case 0x8094D80u: goto L_8094D80;
    case 0x8094D84u: goto L_8094D84;
    case 0x8094D8Au: goto L_8094D8A;
    case 0x8094D8Cu: goto L_8094D8C;
    case 0x8094D9Au: goto L_8094D9A;
    case 0x8094DF2u: goto L_8094DF2;
    case 0x8094DF8u: goto L_8094DF8;
    case 0x8094E02u: goto L_8094E02;
    case 0x8094E08u: goto L_8094E08;
    case 0x8094E0Cu: goto L_8094E0C;
    case 0x8094E12u: goto L_8094E12;
    case 0x8094E1Cu: goto L_8094E1C;
    default: goto bad;
    }
L_8094D6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8094E28u; goto out; }
L_8094D76: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8094D80;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094D8C;
cyc -= 2; { pc = 0x8094EBCu; goto out; }
L_8094D80: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8094E48u; goto out; }
L_8094D84: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8094D8A;
cyc -= 2; { pc = 0x8094EB0u; goto out; }
L_8094D8A: cyc -= 2; { pc = 0x8094EBCu; goto out; }
L_8094D8C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8094D9A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8094EBCu; goto out; }
L_8094D9A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w16(r4 + 54, r5);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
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
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r1 = 0x8122228u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Eu);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0x8122230u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CDF2u;
cyc -= 2; { u32 t = r14 + 1274; r14 = 0x8094DF3u; pc = t & ~1u; goto out; }
L_8094DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CDF8u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8094DF9u; pc = t & ~1u; goto out; }
L_8094DF8: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E02u;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8094E03u; pc = t & ~1u; goto out; }
L_8094E02: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8094E08u;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x8094E09u; pc = t & ~1u; goto out; }
L_8094E08: cyc -= 2; r14 = 0x8000E0Cu;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x8094E0Du; pc = t & ~1u; goto out; }
L_8094E0C: cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000E12u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x8094E13u; pc = t & ~1u; goto out; }
L_8094E12: cyc -= 2; r1 = 0xDEu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80A1E1Cu;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x8094E1Du; pc = t & ~1u; goto out; }
L_8094E1C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; { pc = 0x8094EC0u; goto out; }
    pc = 0x8094E20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8037(void)
{
    REGS();
    switch (pc) {
    case 0x8094E28u: goto L_8094E28;
    case 0x8094E3Eu: goto L_8094E3E;
    case 0x8094E48u: goto L_8094E48;
    default: goto bad;
    }
L_8094E28: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8094EC0u; goto out; }
L_8094E3E: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w16(r4 + 54, r2);
cyc -= 2; { pc = 0x8094EC0u; goto out; }
L_8094E48: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Cu);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fc || fz) goto L_8094E5E;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
L_8094E5E: cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; r2 = 0x6Eu; NZ(r2);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r12 = r2;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
cyc -= 2; w16(r4 + 46, r2);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 46, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r1 = r12;
cyc -= 2; { pc = 0x8094EC0u; goto out; }
    pc = 0x8094EACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8038(void)
{
    REGS();
    switch (pc) {
    case 0x8094EB0u: goto L_8094EB0;
    case 0x8094EBCu: goto L_8094EBC;
    case 0x8094EC0u: goto L_8094EC0;
    case 0x8094ED2u: goto L_8094ED2;
    case 0x8094EDAu: goto L_8094EDA;
    case 0x8094EFEu: goto L_8094EFE;
    case 0x8094F04u: goto L_8094F04;
    case 0x8094F0Au: goto L_8094F0A;
    default: goto bad;
    }
L_8094EB0: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEBCu;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x8094EBDu; pc = t & ~1u; goto out; }
L_8094EBC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8094EC0: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094EDA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ED2u;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x8094ED3u; pc = t & ~1u; goto out; }
L_8094ED2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094EDA;
cyc -= 2; r14 = 0x805DEDAu;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8094EDBu; pc = t & ~1u; goto out; }
L_8094EDA: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8094EEE;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_8094EF4;
L_8094EEE: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_8094EF4: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CEFEu;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8094EFFu; pc = t & ~1u; goto out; }
L_8094EFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CF04u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x8094F05u; pc = t & ~1u; goto out; }
L_8094F04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F0Au;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8094F0Bu; pc = t & ~1u; goto out; }
L_8094F0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094F0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8039(void)
{
    REGS();
    switch (pc) {
    case 0x8094F0Cu: goto L_8094F0C;
    case 0x8094F3Eu: goto L_8094F3E;
    default: goto bad;
    }
L_8094F0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsh(r1 + r3);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003F3Eu;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8094F3Fu; pc = t & ~1u; goto out; }
L_8094F3E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094F42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8040(void)
{
    REGS();
    switch (pc) {
    case 0x8094F44u: goto L_8094F44;
    case 0x8094F5Au: goto L_8094F5A;
    case 0x8094F64u: goto L_8094F64;
    case 0x8094F72u: goto L_8094F72;
    case 0x8094F78u: goto L_8094F78;
    case 0x8094F8Eu: goto L_8094F8E;
    case 0x8094F94u: goto L_8094F94;
    case 0x8094FACu: goto L_8094FAC;
    case 0x8094FB0u: goto L_8094FB0;
    default: goto bad;
    }
L_8094F44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094F72;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003F5Au;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x8094F5Bu; pc = t & ~1u; goto out; }
L_8094F5A: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; r0 = 0x7u; NZ(r0);
L_8094F64: cyc -= 2; w16(r4 + 0, r2);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8094F64u; goto out; } goto L_8094F64; }
L_8094F72: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003F78u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x8094F79u; pc = t & ~1u; goto out; }
L_8094F78: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8094F8E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8094F8Eu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x8094F8Fu; pc = t & ~1u; goto out; }
L_8094F8E: cyc -= 2; r6 = ldr32(r5 + 80);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x8094FB8u; goto out; }
L_8094F94: cyc -= 2; r1 = rd8(r6 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8094FBCu; goto out; }
L_8094FAC: cyc -= 2; r14 = 0x805DFB0u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8094FB1u; pc = t & ~1u; goto out; }
L_8094FB0: cyc -= 2; { pc = 0x8094FBCu; goto out; }
    pc = 0x8094FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8041(void)
{
    REGS();
    switch (pc) {
    case 0x8094FB8u: goto L_8094FB8;
    case 0x8094FBCu: goto L_8094FBC;
    case 0x8094FCCu: goto L_8094FCC;
    default: goto bad;
    }
L_8094FB8: cyc -= 2; r14 = 0x805DFBCu;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8094FBDu; pc = t & ~1u; goto out; }
L_8094FBC: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x68u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; r14 = 0x801CFCCu;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8094FCDu; pc = t & ~1u; goto out; }
L_8094FCC: cyc -= 2; r0 = ldr16(r4 + 20);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 22);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = ldr16(r6 + 54);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; w16(r4 + 28, r0);
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; w16(r4 + 30, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094FE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8042(void)
{
    REGS();
    switch (pc) {
    case 0x8094FE4u: goto L_8094FE4;
    case 0x8094FF2u: goto L_8094FF2;
    case 0x8095002u: goto L_8095002;
    case 0x809500Au: goto L_809500A;
    case 0x809500Cu: goto L_809500C;
    case 0x8095026u: goto L_8095026;
    case 0x809502Cu: goto L_809502C;
    case 0x809503Eu: goto L_809503E;
    default: goto bad;
    }
L_8094FE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r14 = 0x80A1FF2u;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x8094FF3u; pc = t & ~1u; goto out; }
L_8094FF2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809500A;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F002u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8095003u; pc = t & ~1u; goto out; }
L_8095002: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F00Au;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x809500Bu; pc = t & ~1u; goto out; }
L_809500A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809500C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095026;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFF0u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004026u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8095027u; pc = t & ~1u; goto out; }
L_8095026: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800402Cu;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x809502Du; pc = t & ~1u; goto out; }
L_809502C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_809503E;
cyc -= 2; r14 = 0x805E03Eu;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x809503Fu; pc = t & ~1u; goto out; }
L_809503E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8043(void)
{
    REGS();
    switch (pc) {
    case 0x8095044u: goto L_8095044;
    case 0x8095052u: goto L_8095052;
    case 0x8095062u: goto L_8095062;
    case 0x809506Au: goto L_809506A;
    case 0x809506Cu: goto L_809506C;
    case 0x8095080u: goto L_8095080;
    case 0x8095088u: goto L_8095088;
    case 0x8095090u: goto L_8095090;
    case 0x8095096u: goto L_8095096;
    case 0x809509Cu: goto L_809509C;
    default: goto bad;
    }
L_8095044: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A2052u;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x8095053u; pc = t & ~1u; goto out; }
L_8095052: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_809506A;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F062u;
cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8095063u; pc = t & ~1u; goto out; }
L_8095062: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F06Au;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x809506Bu; pc = t & ~1u; goto out; }
L_809506A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809506C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095088;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D080u;
cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8095081u; pc = t & ~1u; goto out; }
L_8095080: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004088u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8095089u; pc = t & ~1u; goto out; }
L_8095088: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D090u;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x8095091u; pc = t & ~1u; goto out; }
L_8095090: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D096u;
cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8095097u; pc = t & ~1u; goto out; }
L_8095096: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800409Cu;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x809509Du; pc = t & ~1u; goto out; }
L_809509C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809509Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8044(void)
{
    REGS();
    switch (pc) {
    case 0x80950A0u: goto L_80950A0;
    case 0x80950AEu: goto L_80950AE;
    case 0x80950BEu: goto L_80950BE;
    case 0x80950C6u: goto L_80950C6;
    case 0x80950CEu: goto L_80950CE;
    default: goto bad;
    }
L_80950A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A20AEu;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x80950AFu; pc = t & ~1u; goto out; }
L_80950AE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80950D4;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F0BEu;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x80950BFu; pc = t & ~1u; goto out; }
L_80950BE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F0C6u;
cyc -= 2; { u32 t = r14 + 1066; r14 = 0x80950C7u; pc = t & ~1u; goto out; }
L_80950C6: cyc -= 2; r1 = 0x80119D8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D0CEu;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x80950CFu; pc = t & ~1u; goto out; }
L_80950CE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_80950D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80950D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8045(void)
{
    REGS();
    switch (pc) {
    case 0x80950DCu: goto L_80950DC;
    case 0x80950F4u: goto L_80950F4;
    case 0x80950FCu: goto L_80950FC;
    case 0x8095108u: goto L_8095108;
    case 0x8095110u: goto L_8095110;
    case 0x8095128u: goto L_8095128;
    case 0x8095142u: goto L_8095142;
    case 0x809514Au: goto L_809514A;
    case 0x8095150u: goto L_8095150;
    case 0x809515Cu: goto L_809515C;
    default: goto bad;
    }
L_80950DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80950FC;
cyc -= 2; r0 = 0x20342F8u;
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x801D0F4u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80950F5u; pc = t & ~1u; goto out; }
L_80950F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80950FC;
cyc -= 2; r14 = 0x805E0FCu;
cyc -= 2; { u32 t = r14 + 268; r14 = 0x80950FDu; pc = t & ~1u; goto out; }
L_80950FC: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8095110;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x801E108u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x8095109u; pc = t & ~1u; goto out; }
L_8095108: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8095110;
cyc -= 2; r14 = 0x805E110u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x8095111u; pc = t & ~1u; goto out; }
L_8095110: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095142;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016128u;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8095129u; pc = t & ~1u; goto out; }
L_8095128: cyc -= 2; r1 = 0x8114678u;
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D142u;
cyc -= 2; { u32 t = r14 + 1606; r14 = 0x8095143u; pc = t & ~1u; goto out; }
L_8095142: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D14Au;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x809514Bu; pc = t & ~1u; goto out; }
L_809514A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D150u;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x8095151u; pc = t & ~1u; goto out; }
L_8095150: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808015Cu;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x809515Du; pc = t & ~1u; goto out; }
L_809515C: cyc -= 2; w8(r5 + 10, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8046(void)
{
    REGS();
    switch (pc) {
    case 0x8095168u: goto L_8095168;
    case 0x809517Cu: goto L_809517C;
    case 0x8095184u: goto L_8095184;
    case 0x809518Au: goto L_809518A;
    case 0x8095190u: goto L_8095190;
    case 0x80951A4u: goto L_80951A4;
    default: goto bad;
    }
L_8095168: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_809517C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D17Cu;
cyc -= 2; { u32 t = r14 + 1548; r14 = 0x809517Du; pc = t & ~1u; goto out; }
L_809517C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D184u;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8095185u; pc = t & ~1u; goto out; }
L_8095184: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D18Au;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x809518Bu; pc = t & ~1u; goto out; }
L_809518A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004190u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x8095191u; pc = t & ~1u; goto out; }
L_8095190: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80951A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80951A4u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x80951A5u; pc = t & ~1u; goto out; }
L_80951A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80951A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8047(void)
{
    REGS();
    switch (pc) {
    case 0x80951A8u: goto L_80951A8;
    case 0x80951BEu: goto L_80951BE;
    case 0x80951C4u: goto L_80951C4;
    case 0x80951CCu: goto L_80951CC;
    case 0x80951D4u: goto L_80951D4;
    case 0x80951DAu: goto L_80951DA;
    case 0x80951E0u: goto L_80951E0;
    default: goto bad;
    }
L_80951A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80951CC;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D1BEu;
cyc -= 2; { u32 t = r14 + 3178; r14 = 0x80951BFu; pc = t & ~1u; goto out; }
L_80951BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D1C4u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80951C5u; pc = t & ~1u; goto out; }
L_80951C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80041CCu;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80951CDu; pc = t & ~1u; goto out; }
L_80951CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D1D4u;
cyc -= 2; { u32 t = r14 + 1532; r14 = 0x80951D5u; pc = t & ~1u; goto out; }
L_80951D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D1DAu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x80951DBu; pc = t & ~1u; goto out; }
L_80951DA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041E0u;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80951E1u; pc = t & ~1u; goto out; }
L_80951E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80951E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8048(void)
{
    REGS();
    switch (pc) {
    case 0x80951E4u: goto L_80951E4;
    case 0x80951F2u: goto L_80951F2;
    case 0x80951F8u: goto L_80951F8;
    case 0x8095214u: goto L_8095214;
    case 0x8095220u: goto L_8095220;
    case 0x809522Eu: goto L_809522E;
    default: goto bad;
    }
L_80951E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11F2u;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80951F3u; pc = t & ~1u; goto out; }
L_80951F2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8095248u; goto out; }
L_80951F8: cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; r1 = 0x8122240u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F214u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x8095215u; pc = t & ~1u; goto out; }
L_8095214: cyc -= 2; r0 = 0xFFFDu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x8012CC4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D220u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x8095221u; pc = t & ~1u; goto out; }
L_8095220: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x800422Eu;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x809522Fu; pc = t & ~1u; goto out; }
L_809522E: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x8095254u; goto out; }
    pc = 0x809523Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8049(void)
{
    REGS();
    switch (pc) {
    case 0x8095248u: goto L_8095248;
    case 0x8095254u: goto L_8095254;
    default: goto bad;
    }
L_8095248: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_8095254: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8050(void)
{
    REGS();
    switch (pc) {
    case 0x809525Cu: goto L_809525C;
    case 0x809527Cu: goto L_809527C;
    case 0x8095282u: goto L_8095282;
    case 0x809528Au: goto L_809528A;
    case 0x8095290u: goto L_8095290;
    case 0x8095296u: goto L_8095296;
    case 0x80952A8u: goto L_80952A8;
    default: goto bad;
    }
L_809525C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8095282;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D27Cu;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x809527Du; pc = t & ~1u; goto out; }
L_809527C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D282u;
cyc -= 2; { u32 t = r14 + 1286; r14 = 0x8095283u; pc = t & ~1u; goto out; }
L_8095282: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D28Au;
cyc -= 2; { u32 t = r14 + 1350; r14 = 0x809528Bu; pc = t & ~1u; goto out; }
L_809528A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D290u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8095291u; pc = t & ~1u; goto out; }
L_8095290: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004296u;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x8095297u; pc = t & ~1u; goto out; }
L_8095296: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80952A8u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x80952A9u; pc = t & ~1u; goto out; }
L_80952A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80952AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8051(void)
{
    REGS();
    switch (pc) {
    case 0x80952ACu: goto L_80952AC;
    case 0x80952BAu: goto L_80952BA;
    case 0x80952E8u: goto L_80952E8;
    default: goto bad;
    }
L_80952AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A12BAu;
cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80952BBu; pc = t & ~1u; goto out; }
L_80952BA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80952EE;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xE8u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r2 = 0x9Cu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0xFFFCu;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D2E8u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x80952E9u; pc = t & ~1u; goto out; }
L_80952E8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; w32(r1 + 0, r0);
L_80952EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80952F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

