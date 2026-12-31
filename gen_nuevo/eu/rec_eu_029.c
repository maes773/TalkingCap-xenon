#include "rec.h"

void eu_rec_8868(void)
{
    REGS();
    switch (pc) {
    case 0x80A3BF4u: goto L_80A3BF4;
    case 0x80A3BFAu: goto L_80A3BFA;
    case 0x80A3C00u: goto L_80A3C00;
    default: goto bad;
    }
L_80A3BF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x2019EE0u;
L_80A3BFA: cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x80A3C08u; goto out; }
L_80A3C00: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x80A3C2Eu; goto out; }
    pc = 0x80A3C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8869(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C08u: goto L_80A3C08;
    case 0x80A3C10u: goto L_80A3C10;
    case 0x80A3C14u: goto L_80A3C14;
    case 0x80A3C1Au: goto L_80A3C1A;
    default: goto bad;
    }
L_80A3C08: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x80A3BFAu; goto out; }
L_80A3C10: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x2019EE0u;
L_80A3C14: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A3C24u; goto out; }
L_80A3C1A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; { pc = 0x80A3C2Eu; goto out; }
    pc = 0x80A3C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8870(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C24u: goto L_80A3C24;
    case 0x80A3C2Cu: goto L_80A3C2C;
    case 0x80A3C2Eu: goto L_80A3C2E;
    case 0x80A3C30u: goto L_80A3C30;
    case 0x80A3C52u: goto L_80A3C52;
    case 0x80A3C5Au: goto L_80A3C5A;
    default: goto bad;
    }
L_80A3C24: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x80A3C14u; goto out; }
L_80A3C2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3C2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A3C30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = 0x6010000u;
cyc -= 2; ADDS(r3, r1, r2);
cyc -= 2; r1 = 0x80C9794u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = ~r2; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A3C68u; goto out; }
L_80A3C52: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80AFC5Au;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x80A3C5Bu; pc = t & ~1u; goto out; }
L_80A3C5A: cyc -= 2; { pc = 0x80A3C74u; goto out; }
    pc = 0x80A3C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8871(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C68u: goto L_80A3C68;
    case 0x80A3C74u: goto L_80A3C74;
    default: goto bad;
    }
L_80A3C68: cyc -= 2; r0 = 0x40000D4u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; w32(r0 + 4, r3);
cyc -= 2; r1 = 0x84000080u;
cyc -= 2; w32(r0 + 8, r1);
cyc -= 2; r0 = ldr32(r0 + 8);
L_80A3C74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8872(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C80u: goto L_80A3C80;
    case 0x80A3C94u: goto L_80A3C94;
    case 0x80A3C9Eu: goto L_80A3C9E;
    default: goto bad;
    }
L_80A3C80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 2, r1);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r14 = 0x801DC94u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80A3C95u; pc = t & ~1u; goto out; }
L_80A3C94: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801DC9Eu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80A3C9Fu; pc = t & ~1u; goto out; }
L_80A3C9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3CA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8873(void)
{
    REGS();
    switch (pc) {
    case 0x80A3CACu: goto L_80A3CAC;
    case 0x80A3CB2u: goto L_80A3CB2;
    case 0x80A3CD0u: goto L_80A3CD0;
    case 0x80A3CD8u: goto L_80A3CD8;
    case 0x80A3CE0u: goto L_80A3CE0;
    case 0x80A3CE8u: goto L_80A3CE8;
    default: goto bad;
    }
L_80A3CAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805ECB2u;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x80A3CB3u; pc = t & ~1u; goto out; }
L_80A3CB2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A3CE8;
cyc -= 2; r0 = 0x2000D00u;
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 2, r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 3, r0);
cyc -= 2; w8(r4 + 1, r1);
cyc -= 2; r1 = 0x2002AC0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A3CD0u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x80A3CD1u; pc = t & ~1u; goto out; }
L_80A3CD0: cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r14 = 0x8001CD8u;
cyc -= 2; { u32 t = r14 + 2562; r14 = 0x80A3CD9u; pc = t & ~1u; goto out; }
L_80A3CD8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r14 = 0x80A3CE0u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x80A3CE1u; pc = t & ~1u; goto out; }
L_80A3CE0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805ECE8u;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A3CE9u; pc = t & ~1u; goto out; }
L_80A3CE8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3CECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8874(void)
{
    REGS();
    switch (pc) {
    case 0x80A3CF8u: goto L_80A3CF8;
    case 0x80A3D1Au: goto L_80A3D1A;
    case 0x80A3D22u: goto L_80A3D22;
    case 0x80A3D34u: goto L_80A3D34;
    default: goto bad;
    }
L_80A3CF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x801CD1Au;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80A3D1Bu; pc = t & ~1u; goto out; }
L_80A3D1A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805ED22u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80A3D23u; pc = t & ~1u; goto out; }
L_80A3D22: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
cyc -= 2; r1 = 0x6010000u;
cyc -= 2; ADDS(r5, r5, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x801CD34u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80A3D35u; pc = t & ~1u; goto out; }
L_80A3D34: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3D3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8875(void)
{
    REGS();
    switch (pc) {
    case 0x80A3D40u: goto L_80A3D40;
    case 0x80A3D4Cu: goto L_80A3D4C;
    case 0x80A3D56u: goto L_80A3D56;
    default: goto bad;
    }
L_80A3D40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r2 = ldr32(r0 + 12);
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x80A3D5Cu; goto out; }
L_80A3D4C: cyc -= 2; r0 = rd8(r2 + 9);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r2 = rd8(r2 + 11);
cyc -= 2; r14 = 0x806DD56u;
cyc -= 2; { u32 t = r14 + 2618; r14 = 0x80A3D57u; pc = t & ~1u; goto out; }
L_80A3D56: cyc -= 2; { pc = 0x80A3D68u; goto out; }
    pc = 0x80A3D58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8876(void)
{
    REGS();
    switch (pc) {
    case 0x80A3D5Cu: goto L_80A3D5C;
    case 0x80A3D68u: goto L_80A3D68;
    case 0x80A3D7Au: goto L_80A3D7A;
    case 0x80A3D88u: goto L_80A3D88;
    default: goto bad;
    }
L_80A3D5C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80A3DBA;
cyc -= 2; r0 = rd8(r2 + 9);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r14 = 0x8049D68u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x80A3D69u; pc = t & ~1u; goto out; }
L_80A3D68: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A3DBA;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_80A3D82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DD7Au;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80A3D7Bu; pc = t & ~1u; goto out; }
L_80A3D7A: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; goto L_80A3D8E;
L_80A3D82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8049D88u;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x80A3D89u; pc = t & ~1u; goto out; }
L_80A3D88: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x66u; NZ(r0);
L_80A3D8E: cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x99u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w32(r4 + 72, r2);
L_80A3DBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3DBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8877(void)
{
    REGS();
    switch (pc) {
    case 0x80A3DBCu: goto L_80A3DBC;
    case 0x80A3DC2u: goto L_80A3DC2;
    case 0x80A3DCAu: goto L_80A3DCA;
    case 0x80A3DDAu: goto L_80A3DDA;
    default: goto bad;
    }
L_80A3DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80ACDC2u;
cyc -= 2; { u32 t = r14 + 750; r14 = 0x80A3DC3u; pc = t & ~1u; goto out; }
L_80A3DC2: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80A3DE8u; goto out; }
L_80A3DCA: cyc -= 2; r1 = 0x8127894u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000DDAu;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x80A3DDBu; pc = t & ~1u; goto out; }
L_80A3DDA: cyc -= 2; { pc = 0x80A3DF8u; goto out; }
    pc = 0x80A3DDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8878(void)
{
    REGS();
    switch (pc) {
    case 0x80A3DE8u: goto L_80A3DE8;
    case 0x80A3DF8u: goto L_80A3DF8;
    case 0x80A3DFCu: goto L_80A3DFC;
    case 0x80A3E00u: goto L_80A3E00;
    case 0x80A3E04u: goto L_80A3E04;
    case 0x80A3E08u: goto L_80A3E08;
    case 0x80A3E0Cu: goto L_80A3E0C;
    case 0x80A3E10u: goto L_80A3E10;
    case 0x80A3E14u: goto L_80A3E14;
    default: goto bad;
    }
L_80A3DE8: cyc -= 2; r1 = 0x8127884u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000DF8u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x80A3DF9u; pc = t & ~1u; goto out; }
L_80A3DF8: cyc -= 2; r14 = 0x805DDFCu;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x80A3DFDu; pc = t & ~1u; goto out; }
L_80A3DFC: cyc -= 2; r14 = 0x801BE00u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x80A3E01u; pc = t & ~1u; goto out; }
L_80A3E00: cyc -= 2; r14 = 0x801BE04u;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x80A3E05u; pc = t & ~1u; goto out; }
L_80A3E04: cyc -= 2; r14 = 0x80ACE08u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x80A3E09u; pc = t & ~1u; goto out; }
L_80A3E08: cyc -= 2; r14 = 0x80A3E0Cu;
cyc -= 2; { u32 t = r14 + 900; r14 = 0x80A3E0Du; pc = t & ~1u; goto out; }
L_80A3E0C: cyc -= 2; r14 = 0x80ACE10u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x80A3E11u; pc = t & ~1u; goto out; }
L_80A3E10: cyc -= 2; r14 = 0x80A3E14u;
cyc -= 2; { u32 t = r14 + 1352; r14 = 0x80A3E15u; pc = t & ~1u; goto out; }
L_80A3E14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3E16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8879(void)
{
    REGS();
    switch (pc) {
    case 0x80A3E20u: goto L_80A3E20;
    case 0x80A3E28u: goto L_80A3E28;
    case 0x80A3E2Eu: goto L_80A3E2E;
    case 0x80A3E3Eu: goto L_80A3E3E;
    case 0x80A3E4Eu: goto L_80A3E4E;
    case 0x80A3E58u: goto L_80A3E58;
    case 0x80A3E62u: goto L_80A3E62;
    case 0x80A3E8Cu: goto L_80A3E8C;
    case 0x80A3E96u: goto L_80A3E96;
    case 0x80A3EB6u: goto L_80A3EB6;
    default: goto bad;
    }
L_80A3E20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r14 = 0x80A1E28u;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80A3E29u; pc = t & ~1u; goto out; }
L_80A3E28: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A3E2Eu;
cyc -= 2; { u32 t = r14 + 1938; r14 = 0x80A3E2Fu; pc = t & ~1u; goto out; }
L_80A3E2E: cyc -= 2; r4 = 0x20176A0u;
cyc -= 2; r1 = 0xFBu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CE3Eu;
cyc -= 2; { u32 t = r14 + 2454; r14 = 0x80A3E3Fu; pc = t & ~1u; goto out; }
L_80A3E3E: cyc -= 2; r0 = 0xAEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = 0xD3u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r4, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r14 = 0x801CE4Eu;
cyc -= 2; { u32 t = r14 + 2438; r14 = 0x80A3E4Fu; pc = t & ~1u; goto out; }
L_80A3E4E: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801CE58u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x80A3E59u; pc = t & ~1u; goto out; }
L_80A3E58: cyc -= 2; r0 = 0x2001A40u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x801CE62u;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x80A3E63u; pc = t & ~1u; goto out; }
L_80A3E62: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x7898u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r2 + 26, r0);
cyc -= 2; r2 = 0xEEu; NZ(r2);
cyc -= 2; r3 = 0x2000080u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_80A3E8C: cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A3E8Cu; goto out; } goto L_80A3E8C; }
L_80A3E96: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A3EA6;
cyc -= 2; r2 = 0x82u; NZ(r2);
L_80A3EA6: cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn == fv) goto L_80A3EAC;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A3EAC: cyc -= 2; w8(r3 + 28, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804EEB6u;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x80A3EB7u; pc = t & ~1u; goto out; }
L_80A3EB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3EB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8880(void)
{
    REGS();
    switch (pc) {
    case 0x80A3ED8u: goto L_80A3ED8;
    case 0x80A3EE2u: goto L_80A3EE2;
    case 0x80A3EE8u: goto L_80A3EE8;
    case 0x80A3EEEu: goto L_80A3EEE;
    case 0x80A3EF2u: goto L_80A3EF2;
    case 0x80A3EF4u: goto L_80A3EF4;
    case 0x80A3EFAu: goto L_80A3EFA;
    case 0x80A3F00u: goto L_80A3F00;
    default: goto bad;
    }
L_80A3ED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1EE2u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80A3EE3u; pc = t & ~1u; goto out; }
L_80A3EE2: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A1EE8u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x80A3EE9u; pc = t & ~1u; goto out; }
L_80A3EE8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BEEEu;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x80A3EEFu; pc = t & ~1u; goto out; }
L_80A3EEE: cyc -= 2; r14 = 0x80A5EF2u;
cyc -= 2; { u32 t = r14 + 2786; r14 = 0x80A3EF3u; pc = t & ~1u; goto out; }
L_80A3EF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A3EF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A2EFAu;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80A3EFBu; pc = t & ~1u; goto out; }
L_80A3EFA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5F00u;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x80A3F01u; pc = t & ~1u; goto out; }
L_80A3F00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8881(void)
{
    REGS();
    switch (pc) {
    case 0x80A3F04u: goto L_80A3F04;
    case 0x80A3F22u: goto L_80A3F22;
    case 0x80A3F28u: goto L_80A3F28;
    default: goto bad;
    }
L_80A3F04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A3F28;
cyc -= 2; r1 = 0x80FB928u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; r0 = 0xA2u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F22u;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x80A3F23u; pc = t & ~1u; goto out; }
L_80A3F22: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A5F28u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80A3F29u; pc = t & ~1u; goto out; }
L_80A3F28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3F2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8882(void)
{
    REGS();
    switch (pc) {
    case 0x80A3F38u: goto L_80A3F38;
    case 0x80A3F42u: goto L_80A3F42;
    case 0x80A3F54u: goto L_80A3F54;
    case 0x80A3F58u: goto L_80A3F58;
    default: goto bad;
    }
L_80A3F38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A3FDCu; goto out; }
L_80A3F42: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x80A3F60u; goto out; }
L_80A3F54: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) { pc = 0x80A3FA0u; goto out; }
L_80A3F58: cyc -= 2; { pc = 0x80A3F72u; goto out; }
    pc = 0x80A3F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8883(void)
{
    REGS();
    switch (pc) {
    case 0x80A3F60u: goto L_80A3F60;
    case 0x80A3F68u: goto L_80A3F68;
    case 0x80A3F72u: goto L_80A3F72;
    default: goto bad;
    }
L_80A3F60: cyc -= 2; r0 = 0x2002B0Eu;
cyc -= 2; r1 = rd8(r4 + 28);
cyc -= 2; r14 = 0x801CF68u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80A3F69u; pc = t & ~1u; goto out; }
L_80A3F68: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
L_80A3F72: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fc || fz) goto L_80A3F82;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; SUBS(r1, r0, r1);
L_80A3F82: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; r1 = 0xBFu; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x80A3FDCu; goto out; }
    pc = 0x80A3F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8884(void)
{
    REGS();
    switch (pc) {
    case 0x80A3FA0u: goto L_80A3FA0;
    case 0x80A3FBEu: goto L_80A3FBE;
    case 0x80A3FC4u: goto L_80A3FC4;
    case 0x80A3FDCu: goto L_80A3FDC;
    default: goto bad;
    }
L_80A3FA0: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A5FBEu;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80A3FBFu; pc = t & ~1u; goto out; }
L_80A3FBE: cyc -= 2; r0 = 0x8127874u;
cyc -= 2; r14 = 0x80A5FC4u;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x80A3FC5u; pc = t & ~1u; goto out; }
L_80A3FC4: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x6Du; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A3FD6;
cyc -= 2; ADDS(r1, r1, 0x9Cu);
L_80A3FD6: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A1FDCu;
cyc -= 2; { u32 t = r14 + 2724; r14 = 0x80A3FDDu; pc = t & ~1u; goto out; }
L_80A3FDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8885(void)
{
    REGS();
    switch (pc) {
    case 0x80A3FE8u: goto L_80A3FE8;
    case 0x80A3FF8u: goto L_80A3FF8;
    case 0x80A3FFCu: goto L_80A3FFC;
    case 0x80A4000u: goto L_80A4000;
    default: goto bad;
    }
L_80A3FE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r4 = 0x1Fu; NZ(r4);
cyc -= 2; r4 = ldrsb(r0 + r4);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x80A4016u; goto out; }
L_80A3FF8: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A400Cu; goto out; }
L_80A3FFC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A4016u; goto out; }
L_80A4000: cyc -= 2; { pc = 0x80A4022u; goto out; }
    pc = 0x80A4002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8886(void)
{
    REGS();
    switch (pc) {
    case 0x80A400Cu: goto L_80A400C;
    case 0x80A4016u: goto L_80A4016;
    case 0x80A401Au: goto L_80A401A;
    case 0x80A4022u: goto L_80A4022;
    case 0x80A403Cu: goto L_80A403C;
    default: goto bad;
    }
L_80A400C: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_80A401C;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_80A4020;
cyc -= 2; goto L_80A4022;
L_80A4016: cyc -= 2; r14 = 0x80A301Au;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x80A401Bu; pc = t & ~1u; goto out; }
L_80A401A: cyc -= 2; goto L_80A4022;
L_80A401C: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; goto L_80A4022;
L_80A4020: cyc -= 2; SUBS(r4, r4, 0x8u);
L_80A4022: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 30);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A402C;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A402C: cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fn == fv) goto L_80A4032;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A4032: cyc -= 2; w8(r1 + 31, r4);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x70u);
cyc -= 2; w16(r1 + 24, r0);
L_80A403C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A403Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8887(void)
{
    REGS();
    switch (pc) {
    case 0x80A4048u: goto L_80A4048;
    case 0x80A404Eu: goto L_80A404E;
    case 0x80A4062u: goto L_80A4062;
    case 0x80A406Eu: goto L_80A406E;
    default: goto bad;
    }
L_80A4048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A304Eu;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80A404Fu; pc = t & ~1u; goto out; }
L_80A404E: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x8127874u;
cyc -= 2; r14 = 0x80A6062u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x80A4063u; pc = t & ~1u; goto out; }
L_80A4062: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A606Eu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x80A406Fu; pc = t & ~1u; goto out; }
L_80A406E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8888(void)
{
    REGS();
    switch (pc) {
    case 0x80A407Cu: goto L_80A407C;
    case 0x80A4086u: goto L_80A4086;
    case 0x80A4096u: goto L_80A4096;
    case 0x80A409Au: goto L_80A409A;
    case 0x80A409Eu: goto L_80A409E;
    case 0x80A40A2u: goto L_80A40A2;
    case 0x80A40A6u: goto L_80A40A6;
    case 0x80A40AAu: goto L_80A40AA;
    default: goto bad;
    }
L_80A407C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A413Eu; goto out; }
L_80A4086: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r5 = 0x1Fu; NZ(r5);
cyc -= 2; r5 = ldrsb(r0 + r5);
cyc -= 2; r4 = rd8(r0 + 28);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (fz) { pc = 0x80A40F4u; goto out; }
L_80A4096: cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A40B8u; goto out; }
L_80A409A: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A40D8u; goto out; }
L_80A409E: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80A40F6u; goto out; }
L_80A40A2: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) { pc = 0x80A40D8u; goto out; }
L_80A40A6: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) { pc = 0x80A40F0u; goto out; }
L_80A40AA: cyc -= 2; { pc = 0x80A40F6u; goto out; }
    pc = 0x80A40ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8889(void)
{
    REGS();
    switch (pc) {
    case 0x80A40B8u: goto L_80A40B8;
    case 0x80A40D8u: goto L_80A40D8;
    case 0x80A40DEu: goto L_80A40DE;
    case 0x80A40F0u: goto L_80A40F0;
    case 0x80A40F4u: goto L_80A40F4;
    case 0x80A40F6u: goto L_80A40F6;
    case 0x80A40FEu: goto L_80A40FE;
    case 0x80A411Eu: goto L_80A411E;
    case 0x80A4124u: goto L_80A4124;
    case 0x80A413Eu: goto L_80A413E;
    default: goto bad;
    }
L_80A40B8: cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_80A40EC;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz && fn == fv) goto L_80A40C6;
cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_80A40E8;
cyc -= 2; goto L_80A40F6;
L_80A40C6: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A40E4;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A40E0;
cyc -= 2; goto L_80A40F6;
L_80A40D8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A60DEu;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x80A40DFu; pc = t & ~1u; goto out; }
L_80A40DE: cyc -= 2; goto L_80A40F6;
L_80A40E0: cyc -= 2; SUBS(r4, r4, 0x5u);
cyc -= 2; goto L_80A40F6;
L_80A40E4: cyc -= 2; ADDS(r4, r4, 0x5u);
cyc -= 2; goto L_80A40F6;
L_80A40E8: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; goto L_80A40F6;
L_80A40EC: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; goto L_80A40F6;
L_80A40F0: cyc -= 2; ADDS(r5, r5, 0x8u);
cyc -= 2; goto L_80A40F6;
L_80A40F4: cyc -= 2; SUBS(r5, r5, 0x8u);
L_80A40F6: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
L_80A40FE: cyc -= 2; if (!fz) goto L_80A4102;
cyc -= 2; r1 = 0x82u; NZ(r1);
L_80A4102: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80A4108;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A4108: cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fn == fv) goto L_80A410E;
cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A410E: cyc -= 2; r6 = 0x2000080u;
cyc -= 2; r0 = rd8(r6 + 28);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A4126;
cyc -= 2; w8(r6 + 28, r4);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A211Eu;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x80A411Fu; pc = t & ~1u; goto out; }
L_80A411E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A6124u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A4125u; pc = t & ~1u; goto out; }
L_80A4124: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A4126: cyc -= 2; r0 = rd8(r6 + 30);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A412E;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A412E: cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn == fv) goto L_80A4134;
cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A4134: cyc -= 2; w8(r6 + 31, r5);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x70u);
cyc -= 2; w16(r1 + 24, r0);
L_80A413E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8890(void)
{
    REGS();
    switch (pc) {
    case 0x80A414Cu: goto L_80A414C;
    case 0x80A4154u: goto L_80A4154;
    default: goto bad;
    }
L_80A414C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A6154u;
cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80A4155u; pc = t & ~1u; goto out; }
L_80A4154: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8891(void)
{
    REGS();
    switch (pc) {
    case 0x80A4158u: goto L_80A4158;
    case 0x80A415Eu: goto L_80A415E;
    case 0x80A4160u: goto L_80A4160;
    case 0x80A4182u: goto L_80A4182;
    default: goto bad;
    }
L_80A4158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A315Eu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80A415Fu; pc = t & ~1u; goto out; }
L_80A415E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A4160: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0x2002A40u;
cyc -= 2; r0 = rd8(r3 + 6);
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A4172;
cyc -= 2; r2 = 0x82u; NZ(r2);
L_80A4172: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80A417A;
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn != fv) goto L_80A4188;
L_80A417A: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCEu);
cyc -= 2; r14 = 0x801D182u;
cyc -= 2; { u32 t = r14 + 1118; r14 = 0x80A4183u; pc = t & ~1u; goto out; }
L_80A4182: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4188;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A4188: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A418Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8892(void)
{
    REGS();
    switch (pc) {
    case 0x80A4190u: goto L_80A4190;
    case 0x80A41B6u: goto L_80A41B6;
    case 0x80A41E2u: goto L_80A41E2;
    case 0x80A41FAu: goto L_80A41FA;
    case 0x80A4218u: goto L_80A4218;
    case 0x80A4226u: goto L_80A4226;
    case 0x80A4262u: goto L_80A4262;
    case 0x80A427Cu: goto L_80A427C;
    case 0x80A42A0u: goto L_80A42A0;
    case 0x80A42AAu: goto L_80A42AA;
    case 0x80A42BEu: goto L_80A42BE;
    case 0x80A42C6u: goto L_80A42C6;
    case 0x80A42D0u: goto L_80A42D0;
    case 0x80A42DCu: goto L_80A42DC;
    case 0x80A42E2u: goto L_80A42E2;
    case 0x80A42E6u: goto L_80A42E6;
    case 0x80A4300u: goto L_80A4300;
    case 0x80A4308u: goto L_80A4308;
    case 0x80A431Cu: goto L_80A431C;
    case 0x80A4324u: goto L_80A4324;
    case 0x80A432Au: goto L_80A432A;
    default: goto bad;
    }
L_80A4190: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r5 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 4, r0);
cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r7 = 0x1FBu;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AD1B6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A41B7u; pc = t & ~1u; goto out; }
L_80A41B6: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r2 = 0x88u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A41C2;
cyc -= 2; r2 = 0x82u; NZ(r2);
L_80A41C2: cyc -= 2; r3 = 0x2000080u;
cyc -= 2; r1 = rd8(r3 + 1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4226;
cyc -= 2; r4 = rd8(r3 + 28);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (fn != fv) goto L_80A4226;
cyc -= 2; r6 = 0xE8u; NZ(r6);
cyc -= 2; w16(r5 + 0, r6);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80001E2u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80A41E3u; pc = t & ~1u; goto out; }
L_80A41E2: cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A41EC;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A41EC: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AC1FAu;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x80A41FBu; pc = t & ~1u; goto out; }
L_80A41FA: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A420A;
cyc -= 2; r4 = 0x4u; NZ(r4);
L_80A420A: cyc -= 2; w16(r5 + 0, r6);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AC218u;
cyc -= 2; { u32 t = r14 + 4000; r14 = 0x80A4219u; pc = t & ~1u; goto out; }
L_80A4218: cyc -= 2; w16(r5 + 0, r6);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80AC226u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80A4227u; pc = t & ~1u; goto out; }
L_80A4226: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A427C;
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A427C;
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A427C;
cyc -= 2; r4 = 0x3001010u;
cyc -= 2; w16(r4 + 2, r2);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A4262;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0x1FBu;
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x80AC262u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x80A4263u; pc = t & ~1u; goto out; }
L_80A4262: cyc -= 2; r1 = rd8(r5 + 30);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80A427C;
cyc -= 2; r0 = 0xEAu; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0x1FBu;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80AC27Cu;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80A427Du; pc = t & ~1u; goto out; }
L_80A427C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A42D0;
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A42D0;
cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r4 = rd8(r2 + 28);
cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r5 = 0x6Bu; NZ(r5);
L_80A42A0: cyc -= 2; w16(r7 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80002AAu;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80A42ABu; pc = t & ~1u; goto out; }
L_80A42AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = 0x9Eu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r7 + 8, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80AC2BEu;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x80A42BFu; pc = t & ~1u; goto out; }
L_80A42BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80002C6u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80A42C7u; pc = t & ~1u; goto out; }
L_80A42C6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0x7u);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A42A0u; goto out; } goto L_80A42A0; }
L_80A42D0: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4352u; goto out; }
L_80A42DC: cyc -= 2; r0 = rd8(r4 + 28);
cyc -= 2; r14 = 0x80A32E2u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x80A42E3u; pc = t & ~1u; goto out; }
L_80A42E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4352u; goto out; }
L_80A42E6: cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r0 = 0xD4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1F7u;
cyc -= 2; r1 = rd8(r4 + 28);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x80AC300u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x80A4301u; pc = t & ~1u; goto out; }
L_80A4300: cyc -= 2; r1 = rd8(r4 + 28);
cyc -= 2; r0 = rd8(r4 + 29);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x80A4352u; goto out; }
L_80A4308: cyc -= 2; w8(r4 + 29, r1);
cyc -= 2; r4 = rd8(r4 + 28);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; r0 = 0x81278E0u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r14 = 0x801D31Cu;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x80A431Du; pc = t & ~1u; goto out; }
L_80A431C: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; r2 = ldr32(r4 + 8);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x80A434Cu; goto out; }
L_80A4324: cyc -= 2; r1 = 0x6014000u;
cyc -= 2; r14 = 0x80B032Au;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x80A432Bu; pc = t & ~1u; goto out; }
L_80A432A: cyc -= 2; { pc = 0x80A4352u; goto out; }
    pc = 0x80A432Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8893(void)
{
    REGS();
    switch (pc) {
    case 0x80A434Cu: goto L_80A434C;
    case 0x80A4352u: goto L_80A4352;
    default: goto bad;
    }
L_80A434C: cyc -= 2; r1 = 0x6014000u;
cyc -= 2; r14 = 0x8000352u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80A4353u; pc = t & ~1u; goto out; }
L_80A4352: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8894(void)
{
    REGS();
    switch (pc) {
    case 0x80A435Cu: goto L_80A435C;
    case 0x80A4372u: goto L_80A4372;
    case 0x80A4386u: goto L_80A4386;
    case 0x80A4398u: goto L_80A4398;
    case 0x80A43A0u: goto L_80A43A0;
    case 0x80A43A8u: goto L_80A43A8;
    case 0x80A43B0u: goto L_80A43B0;
    default: goto bad;
    }
L_80A435C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = rd8(r5 + 28);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4374;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A4372u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x80A4373u; pc = t & ~1u; goto out; }
L_80A4372: cyc -= 2; w8(r5 + 30, r0);
L_80A4374: cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4386;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80A4386u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80A4387u; pc = t & ~1u; goto out; }
L_80A4386: cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A43B0;
cyc -= 2; SUBS(r0, r4, 0x2u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A4398u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x80A4399u; pc = t & ~1u; goto out; }
L_80A4398: cyc -= 2; SUBS(r0, r4, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A43A0u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x80A43A1u; pc = t & ~1u; goto out; }
L_80A43A0: cyc -= 2; ADDS(r0, r4, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80A43A8u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A43A9u; pc = t & ~1u; goto out; }
L_80A43A8: cyc -= 2; ADDS(r0, r4, 0x2u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80A43B0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80A43B1u; pc = t & ~1u; goto out; }
L_80A43B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A43B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8895(void)
{
    REGS();
    switch (pc) {
    case 0x80A43B8u: goto L_80A43B8;
    case 0x80A43C8u: goto L_80A43C8;
    case 0x80A43D2u: goto L_80A43D2;
    case 0x80A43DEu: goto L_80A43DE;
    case 0x80A441Au: goto L_80A441A;
    default: goto bad;
    }
L_80A43B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 84;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = r13 + 24;
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801D3C8u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x80A43C9u; pc = t & ~1u; goto out; }
L_80A43C8: cyc -= 2; r0 = 0x81278A4u;
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x801D3D2u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x80A43D3u; pc = t & ~1u; goto out; }
L_80A43D2: cyc -= 2; r0 = 0x81278BCu;
cyc -= 2; r4 = r13 + 72;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x801D3DEu;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x80A43DFu; pc = t & ~1u; goto out; }
L_80A43DE: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r2 = v << 9; NZ(r2); }
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r2 = r13;
cyc -= 2; r0 = r13;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = ldr16(r0 + 16);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 16, r1);
cyc -= 2; { u32 v = r6; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fz) goto L_80A4406;
cyc -= 2; r0 = r13;
cyc -= 2; w8(r0 + 20, r6);
L_80A4406: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A4412;
cyc -= 2; r1 = 0x82u; NZ(r1);
L_80A4412: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A441A;
cyc -= 2; CMP(r1, r5);
cyc -= 2; if (fn == fv) { pc = 0x80A442Cu; goto out; }
L_80A441A: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; { pc = 0x80A4456u; goto out; }
    pc = 0x80A4420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8896(void)
{
    REGS();
    switch (pc) {
    case 0x80A442Cu: goto L_80A442C;
    case 0x80A4436u: goto L_80A4436;
    case 0x80A443Cu: goto L_80A443C;
    case 0x80A4440u: goto L_80A4440;
    default: goto bad;
    }
L_80A442C: cyc -= 2; r1 = 0x20227E8u;
cyc -= 2; r2 = 0x303030u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8056436u;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80A4437u; pc = t & ~1u; goto out; }
L_80A4436: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A343Cu;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80A443Du; pc = t & ~1u; goto out; }
L_80A443C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A4450u; goto out; }
L_80A4440: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; { pc = 0x80A4454u; goto out; }
    pc = 0x80A4446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8897(void)
{
    REGS();
    switch (pc) {
    case 0x80A4450u: goto L_80A4450;
    case 0x80A4454u: goto L_80A4454;
    case 0x80A4456u: goto L_80A4456;
    case 0x80A4464u: goto L_80A4464;
    case 0x80A4476u: goto L_80A4476;
    case 0x80A447Au: goto L_80A447A;
    case 0x80A44A0u: goto L_80A44A0;
    case 0x80A44A8u: goto L_80A44A8;
    default: goto bad;
    }
L_80A4450: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A4454: cyc -= 2; ADDS(r5, r5, r0);
L_80A4456: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) { pc = 0x80A44CAu; goto out; }
L_80A4464: cyc -= 2; w16(r1 + 0, r5);
cyc -= 2; r0 = 0xF00Bu;
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fz) goto L_80A446E;
cyc -= 2; SUBS(r0, r0, 0x7u);
L_80A446E: cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x801D476u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x80A4477u; pc = t & ~1u; goto out; }
L_80A4476: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80A44C4u; goto out; }
L_80A447A: cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz || fn != fv) goto L_80A4482;
cyc -= 2; r5 = 0x889u;
L_80A4482: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A448A;
cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A448A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, 0x16u);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A44BCu; goto out; }
L_80A44A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x805E4A8u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x80A44A9u; pc = t & ~1u; goto out; }
L_80A44A8: cyc -= 2; { pc = 0x80A44C4u; goto out; }
    pc = 0x80A44AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8898(void)
{
    REGS();
    switch (pc) {
    case 0x80A44BCu: goto L_80A44BC;
    case 0x80A44C4u: goto L_80A44C4;
    case 0x80A44CAu: goto L_80A44CA;
    default: goto bad;
    }
L_80A44BC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x805E4C4u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80A44C5u; pc = t & ~1u; goto out; }
L_80A44C4: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 50, r0);
L_80A44CA: cyc -= 2; r13 += 84;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A44CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8899(void)
{
    REGS();
    switch (pc) {
    case 0x80A44D4u: goto L_80A44D4;
    case 0x80A44F0u: goto L_80A44F0;
    case 0x80A44FAu: goto L_80A44FA;
    case 0x80A4500u: goto L_80A4500;
    case 0x80A4510u: goto L_80A4510;
    default: goto bad;
    }
L_80A44D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 26);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_80A4516;
cyc -= 2; w8(r1 + 26, r6);
cyc -= 2; r4 = 0x2021F30u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801D4F0u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x80A44F1u; pc = t & ~1u; goto out; }
L_80A44F0: cyc -= 2; r1 = 0x600E000u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801D4FAu;
cyc -= 2; { u32 t = r14 + 426; r14 = 0x80A44FBu; pc = t & ~1u; goto out; }
L_80A44FA: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80A3500u;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x80A4501u; pc = t & ~1u; goto out; }
L_80A4500: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4510;
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; r1 = 0x81278C8u;
cyc -= 2; r14 = 0x805E510u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80A4511u; pc = t & ~1u; goto out; }
L_80A4510: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
L_80A4516: cyc -= 2; r0 = 0x81278C8u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { pc = 0x80A4540u; goto out; }
    pc = 0x80A4524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8900(void)
{
    REGS();
    switch (pc) {
    case 0x80A4538u: goto L_80A4538;
    case 0x80A4540u: goto L_80A4540;
    case 0x80A4546u: goto L_80A4546;
    default: goto bad;
    }
L_80A4538: cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x13u);
cyc -= 2; if (fc && !fz) goto L_80A4546;
L_80A4540: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A4538u; goto out; } goto L_80A4538; }
L_80A4546: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A454Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8901(void)
{
    REGS();
    switch (pc) {
    case 0x80A454Cu: goto L_80A454C;
    case 0x80A4552u: goto L_80A4552;
    case 0x80A4558u: goto L_80A4558;
    case 0x80A4564u: goto L_80A4564;
    default: goto bad;
    }
L_80A454C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8052552u;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x80A4553u; pc = t & ~1u; goto out; }
L_80A4552: cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; r14 = 0x801D558u;
cyc -= 2; { u32 t = r14 + 500; r14 = 0x80A4559u; pc = t & ~1u; goto out; }
L_80A4558: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xAAu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80A456Cu; goto out; }
L_80A4564: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; { pc = 0x80A457Eu; goto out; }
    pc = 0x80A4568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8902(void)
{
    REGS();
    switch (pc) {
    case 0x80A456Cu: goto L_80A456C;
    case 0x80A457Eu: goto L_80A457E;
    case 0x80A4586u: goto L_80A4586;
    default: goto bad;
    }
L_80A456C: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_80A457E;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A457E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x56u);
cyc -= 2; r14 = 0x801D586u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x80A4587u; pc = t & ~1u; goto out; }
L_80A4586: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; w16(r1 + 48, r0);
cyc -= 2; r0 = 0x1E0Bu;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8903(void)
{
    REGS();
    switch (pc) {
    case 0x80A45A0u: goto L_80A45A0;
    case 0x80A45AAu: goto L_80A45AA;
    case 0x80A45B2u: goto L_80A45B2;
    case 0x80A45B8u: goto L_80A45B8;
    default: goto bad;
    }
L_80A45A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20344A0u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x801D5AAu;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x80A45ABu; pc = t & ~1u; goto out; }
L_80A45AA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A65B2u;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x80A45B3u; pc = t & ~1u; goto out; }
L_80A45B2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r14 = 0x80A25B8u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80A45B9u; pc = t & ~1u; goto out; }
L_80A45B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A45BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8904(void)
{
    REGS();
    switch (pc) {
    case 0x80A45C0u: goto L_80A45C0;
    case 0x80A45C8u: goto L_80A45C8;
    case 0x80A45CEu: goto L_80A45CE;
    case 0x80A45D0u: goto L_80A45D0;
    case 0x80A45D8u: goto L_80A45D8;
    case 0x80A45E4u: goto L_80A45E4;
    case 0x80A45ECu: goto L_80A45EC;
    case 0x80A45F4u: goto L_80A45F4;
    case 0x80A45FEu: goto L_80A45FE;
    case 0x80A4608u: goto L_80A4608;
    case 0x80A4662u: goto L_80A4662;
    case 0x80A466Cu: goto L_80A466C;
    default: goto bad;
    }
L_80A45C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80A35C8u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x80A45C9u; pc = t & ~1u; goto out; }
L_80A45C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A45CEu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A45CFu; pc = t & ~1u; goto out; }
L_80A45CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A45D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80555D8u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x80A45D9u; pc = t & ~1u; goto out; }
L_80A45D8: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D5E4u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80A45E5u; pc = t & ~1u; goto out; }
L_80A45E4: cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D5ECu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x80A45EDu; pc = t & ~1u; goto out; }
L_80A45EC: cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D5F4u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A45F5u; pc = t & ~1u; goto out; }
L_80A45F4: cyc -= 2; r0 = 0x200AF34u;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801D5FEu;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A45FFu; pc = t & ~1u; goto out; }
L_80A45FE: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801D608u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x80A4609u; pc = t & ~1u; goto out; }
L_80A4608: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r4 + 3, r0);
cyc -= 2; r0 = 0x8128170u;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8128210u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r4 + 2);
cyc -= 2; r5 = 0xCAu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w16(r1 + 10, r3);
cyc -= 2; w16(r1 + 12, r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w16(r1 + 14, r2);
cyc -= 2; w16(r1 + 22, r3);
cyc -= 2; w16(r1 + 24, r3);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; w16(r1 + 26, r2);
cyc -= 2; w16(r1 + 34, r3);
cyc -= 2; w16(r1 + 36, r3);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r1 + 32, r0);
cyc -= 2; w16(r1 + 38, r2);
cyc -= 2; w16(r1 + 46, r3);
cyc -= 2; w16(r1 + 48, r3);
cyc -= 2; r0 = 0x1E0Bu;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4662;
cyc -= 2; r14 = 0x801D662u;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x80A4663u; pc = t & ~1u; goto out; }
L_80A4662: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A466C;
cyc -= 2; r14 = 0x801D66Cu;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x80A466Du; pc = t & ~1u; goto out; }
L_80A466C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A466Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8905(void)
{
    REGS();
    switch (pc) {
    case 0x80A469Cu: goto L_80A469C;
    default: goto bad;
    }
L_80A469C: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A46A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8906(void)
{
    REGS();
    switch (pc) {
    case 0x80A46A8u: goto L_80A46A8;
    default: goto bad;
    }
L_80A46A8: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 17, r0);
cyc -= 2; w8(r1 + 18, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A46B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8907(void)
{
    REGS();
    switch (pc) {
    case 0x80A46B8u: goto L_80A46B8;
    case 0x80A46C2u: goto L_80A46C2;
    case 0x80A46CAu: goto L_80A46CA;
    case 0x80A46CEu: goto L_80A46CE;
    default: goto bad;
    }
L_80A46B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2034490u;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80A46D4u; goto out; }
L_80A46C2: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26CAu;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x80A46CBu; pc = t & ~1u; goto out; }
L_80A46CA: cyc -= 2; r14 = 0x80A66CEu;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x80A46CFu; pc = t & ~1u; goto out; }
L_80A46CE: cyc -= 2; { pc = 0x80A472Cu; goto out; }
    pc = 0x80A46D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8908(void)
{
    REGS();
    switch (pc) {
    case 0x80A46D4u: goto L_80A46D4;
    case 0x80A46D8u: goto L_80A46D8;
    case 0x80A46E6u: goto L_80A46E6;
    case 0x80A46EAu: goto L_80A46EA;
    case 0x80A46EEu: goto L_80A46EE;
    case 0x80A46F2u: goto L_80A46F2;
    case 0x80A4708u: goto L_80A4708;
    case 0x80A470Cu: goto L_80A470C;
    case 0x80A472Cu: goto L_80A472C;
    default: goto bad;
    }
L_80A46D4: cyc -= 2; r14 = 0x80AC6D8u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80A46D9u; pc = t & ~1u; goto out; }
L_80A46D8: cyc -= 2; r1 = 0x8128268u;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80006E6u;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80A46E7u; pc = t & ~1u; goto out; }
L_80A46E6: cyc -= 2; r14 = 0x80A46EAu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80A46EBu; pc = t & ~1u; goto out; }
L_80A46EA: cyc -= 2; r14 = 0x801B6EEu;
cyc -= 2; { u32 t = r14 + 2846; r14 = 0x80A46EFu; pc = t & ~1u; goto out; }
L_80A46EE: cyc -= 2; r14 = 0x801B6F2u;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x80A46F3u; pc = t & ~1u; goto out; }
L_80A46F2: cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_80A4708;
cyc -= 2; r0 = 0x8128170u;
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000708u;
cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A4709u; pc = t & ~1u; goto out; }
L_80A4708: cyc -= 2; r14 = 0x80AC70Cu;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x80A470Du; pc = t & ~1u; goto out; }
L_80A470C: cyc -= 2; r3 = 0x16u; NZ(r3);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A4718;
cyc -= 2; r1 = 0xE46u;
L_80A4718: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r1);
L_80A472C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A472Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8909(void)
{
    REGS();
    switch (pc) {
    case 0x80A4740u: goto L_80A4740;
    case 0x80A4746u: goto L_80A4746;
    case 0x80A474Au: goto L_80A474A;
    case 0x80A4750u: goto L_80A4750;
    case 0x80A475Au: goto L_80A475A;
    case 0x80A4764u: goto L_80A4764;
    case 0x80A476Eu: goto L_80A476E;
    case 0x80A4776u: goto L_80A4776;
    case 0x80A478Eu: goto L_80A478E;
    case 0x80A4796u: goto L_80A4796;
    case 0x80A479Eu: goto L_80A479E;
    case 0x80A47A4u: goto L_80A47A4;
    default: goto bad;
    }
L_80A4740: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801E746u;
cyc -= 2; { u32 t = r14 + 454; r14 = 0x80A4747u; pc = t & ~1u; goto out; }
L_80A4746: cyc -= 2; r14 = 0x80A374Au;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80A474Bu; pc = t & ~1u; goto out; }
L_80A474A: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r3 = 0x2034492u;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A4750: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0xDu);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80A4750u; goto out; } goto L_80A4750; }
L_80A475A: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; r1 = ldr16(r1 + 34);
cyc -= 2; r14 = 0x80A5764u;
cyc -= 2; { u32 t = r14 + 2828; r14 = 0x80A4765u; pc = t & ~1u; goto out; }
L_80A4764: cyc -= 2; r4 = 0x2034490u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r14 = 0x801D76Eu;
cyc -= 2; { u32 t = r14 + 1118; r14 = 0x80A476Fu; pc = t & ~1u; goto out; }
L_80A476E: cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x8053776u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x80A4777u; pc = t & ~1u; goto out; }
L_80A4776: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A477E;
cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A477E: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r1 = 0x8128170u;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r14 = 0x80A478Eu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x80A478Fu; pc = t & ~1u; goto out; }
L_80A478E: cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r14 = 0x80A3796u;
cyc -= 2; { u32 t = r14 + 3642; r14 = 0x80A4797u; pc = t & ~1u; goto out; }
L_80A4796: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x804F79Eu;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x80A479Fu; pc = t & ~1u; goto out; }
L_80A479E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A37A4u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x80A47A5u; pc = t & ~1u; goto out; }
L_80A47A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A47A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8910(void)
{
    REGS();
    switch (pc) {
    case 0x80A47B8u: goto L_80A47B8;
    case 0x80A47C8u: goto L_80A47C8;
    default: goto bad;
    }
L_80A47B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A47C8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A37C8u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x80A47C9u; pc = t & ~1u; goto out; }
L_80A47C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A47CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8911(void)
{
    REGS();
    switch (pc) {
    case 0x80A47D0u: goto L_80A47D0;
    case 0x80A47D6u: goto L_80A47D6;
    case 0x80A47DAu: goto L_80A47DA;
    case 0x80A47E4u: goto L_80A47E4;
    case 0x80A47F0u: goto L_80A47F0;
    case 0x80A47F4u: goto L_80A47F4;
    case 0x80A47F8u: goto L_80A47F8;
    default: goto bad;
    }
L_80A47D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A47D6u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x80A47D7u; pc = t & ~1u; goto out; }
L_80A47D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A486Au; goto out; }
L_80A47DA: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = ldr32(r0 + 12);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A486Au; goto out; }
L_80A47E4: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) { pc = 0x80A4816u; goto out; }
L_80A47F0: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4804u; goto out; }
L_80A47F4: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A4822u; goto out; }
L_80A47F8: cyc -= 2; { pc = 0x80A4824u; goto out; }
    pc = 0x80A47FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8912(void)
{
    REGS();
    switch (pc) {
    case 0x80A4804u: goto L_80A4804;
    case 0x80A4816u: goto L_80A4816;
    case 0x80A4822u: goto L_80A4822;
    case 0x80A4824u: goto L_80A4824;
    case 0x80A4846u: goto L_80A4846;
    case 0x80A4866u: goto L_80A4866;
    case 0x80A486Au: goto L_80A486A;
    case 0x80A4874u: goto L_80A4874;
    case 0x80A487Cu: goto L_80A487C;
    case 0x80A4882u: goto L_80A4882;
    case 0x80A4886u: goto L_80A4886;
    case 0x80A488Cu: goto L_80A488C;
    default: goto bad;
    }
L_80A4804: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A481E;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A481A;
cyc -= 2; goto L_80A4824;
L_80A4816: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_80A4828;
L_80A481A: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_80A4828;
L_80A481E: cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; goto L_80A4828;
L_80A4822: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80A4824: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn != fv) goto L_80A486A;
L_80A4828: cyc -= 2; r0 = ldr32(r2 + 12);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x6u);
cyc -= 2; if (!fz && fn == fv) goto L_80A483C;
cyc -= 2; CMP(r5, 0x4u);
cyc -= 2; if (fn == fv) goto L_80A4840;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A486A;
cyc -= 2; goto L_80A485A;
L_80A483C: cyc -= 2; CMP(r5, 0xFu);
cyc -= 2; if (!fz) goto L_80A485A;
L_80A4840: cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; r14 = 0x807B846u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80A4847u; pc = t & ~1u; goto out; }
L_80A4846: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A485A;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) goto L_80A4852;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A4852: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = rd8(r0 + 0);
L_80A485A: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r0 + 20, r5);
cyc -= 2; r0 = 0x65u; NZ(r0);
cyc -= 2; r14 = 0x80A2866u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x80A4867u; pc = t & ~1u; goto out; }
L_80A4866: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; w32(r0 + 12, r4);
L_80A486A: cyc -= 2; r4 = 0x2034490u;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r14 = 0x80A4874u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80A4875u; pc = t & ~1u; goto out; }
L_80A4874: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) { pc = 0x80A48AEu; goto out; }
L_80A487C: cyc -= 2; w8(r4 + 20, r5);
cyc -= 2; r14 = 0x80A4882u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x80A4883u; pc = t & ~1u; goto out; }
L_80A4882: cyc -= 2; CMP(r5, 0xEu);
cyc -= 2; if (!fz) { pc = 0x80A4898u; goto out; }
L_80A4886: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x80A388Cu;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x80A488Du; pc = t & ~1u; goto out; }
L_80A488C: cyc -= 2; { pc = 0x80A48AEu; goto out; }
    pc = 0x80A488Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8913(void)
{
    REGS();
    switch (pc) {
    case 0x80A4898u: goto L_80A4898;
    case 0x80A489Eu: goto L_80A489E;
    case 0x80A48A8u: goto L_80A48A8;
    case 0x80A48AEu: goto L_80A48AE;
    default: goto bad;
    }
L_80A4898: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A389Eu;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x80A489Fu; pc = t & ~1u; goto out; }
L_80A489E: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801C8A8u;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x80A48A9u; pc = t & ~1u; goto out; }
L_80A48A8: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
L_80A48AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A48B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8914(void)
{
    REGS();
    switch (pc) {
    case 0x80A48B8u: goto L_80A48B8;
    case 0x80A48C4u: goto L_80A48C4;
    case 0x80A48D0u: goto L_80A48D0;
    case 0x80A48EEu: goto L_80A48EE;
    default: goto bad;
    }
L_80A48B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fz) goto L_80A48CC;
cyc -= 2; r14 = 0x80518C4u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x80A48C5u; pc = t & ~1u; goto out; }
L_80A48C4: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A48CC;
cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A48CC: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A48D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2034490u;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80A48F0;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xF8FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80A38EEu;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80A48EFu; pc = t & ~1u; goto out; }
L_80A48EE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A48F0: cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A48F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8915(void)
{
    REGS();
    switch (pc) {
    case 0x80A4900u: goto L_80A4900;
    case 0x80A4912u: goto L_80A4912;
    case 0x80A4918u: goto L_80A4918;
    default: goto bad;
    }
L_80A4900: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 22, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r14 = 0x80A3912u;
cyc -= 2; { u32 t = r14 + 3262; r14 = 0x80A4913u; pc = t & ~1u; goto out; }
L_80A4912: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x80A3918u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x80A4919u; pc = t & ~1u; goto out; }
L_80A4918: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A491Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8916(void)
{
    REGS();
    switch (pc) {
    case 0x80A4920u: goto L_80A4920;
    case 0x80A4934u: goto L_80A4934;
    default: goto bad;
    }
L_80A4920: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2034490u;
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A4936;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A3934u;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x80A4935u; pc = t & ~1u; goto out; }
L_80A4934: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A4936: cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A493Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8917(void)
{
    REGS();
    switch (pc) {
    case 0x80A4940u: goto L_80A4940;
    case 0x80A494Eu: goto L_80A494E;
    case 0x80A4952u: goto L_80A4952;
    case 0x80A4956u: goto L_80A4956;
    default: goto bad;
    }
L_80A4940: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 24;
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fn != fv) { pc = 0x80A4972u; goto out; }
L_80A494E: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80A495Cu; goto out; }
L_80A4952: cyc -= 2; CMP(r1, 0xBu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4972u; goto out; }
L_80A4956: cyc -= 2; { pc = 0x80A49E0u; goto out; }
    pc = 0x80A4958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8918(void)
{
    REGS();
    switch (pc) {
    case 0x80A495Cu: goto L_80A495C;
    case 0x80A4972u: goto L_80A4972;
    case 0x80A498Cu: goto L_80A498C;
    case 0x80A49C0u: goto L_80A49C0;
    case 0x80A49D0u: goto L_80A49D0;
    case 0x80A49E0u: goto L_80A49E0;
    default: goto bad;
    }
L_80A495C: cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; SUBS(r0, r0, 0x28u);
cyc -= 2; w32(r13 + 8, r0);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; w32(r13 + 12, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; goto L_80A499A;
L_80A4972: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r4 = 0x10u; NZ(r4);
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800098Cu;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x80A498Du; pc = t & ~1u; goto out; }
L_80A498C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; w32(r13 + 8, r4);
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; w32(r13 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0xE0u);
L_80A499A: cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; w32(r13 + 20, r1);
cyc -= 2; r4 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r5 = 0xFDu; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80AC9C0u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x80A49C1u; pc = t & ~1u; goto out; }
L_80A49C0: cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AC9D0u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A49D1u; pc = t & ~1u; goto out; }
L_80A49D0: cyc -= 2; r0 = ldr32(r13 + 16);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80AC9E0u;
cyc -= 2; { u32 t = r14 + 2008; r14 = 0x80A49E1u; pc = t & ~1u; goto out; }
L_80A49E0: cyc -= 2; r13 += 24;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A49E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8919(void)
{
    REGS();
    switch (pc) {
    case 0x80A49E8u: goto L_80A49E8;
    default: goto bad;
    }
L_80A49E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; CMP(r1, 0xDu);
cyc -= 2; if (fc && !fz) goto L_80A49FC;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; w8(r0 + 0, r1);
L_80A49FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A49FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8920(void)
{
    REGS();
    switch (pc) {
    case 0x80A4A08u: goto L_80A4A08;
    default: goto bad;
    }
L_80A4A08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4A16;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4A16: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r0 = rd8(r0 + 17);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A4A20;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4A20: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8921(void)
{
    REGS();
    switch (pc) {
    case 0x80A4A2Cu: goto L_80A4A2C;
    case 0x80A4A3Eu: goto L_80A4A3E;
    case 0x80A4A42u: goto L_80A4A42;
    default: goto bad;
    }
L_80A4A2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8128280u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000A3Eu;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A4A3Fu; pc = t & ~1u; goto out; }
L_80A4A3E: cyc -= 2; r14 = 0x80A4A42u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x80A4A43u; pc = t & ~1u; goto out; }
L_80A4A42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8922(void)
{
    REGS();
    switch (pc) {
    case 0x80A4A4Cu: goto L_80A4A4C;
    case 0x80A4A5Au: goto L_80A4A5A;
    case 0x80A4A5Eu: goto L_80A4A5E;
    case 0x80A4A64u: goto L_80A4A64;
    case 0x80A4A92u: goto L_80A4A92;
    case 0x80A4A98u: goto L_80A4A98;
    case 0x80A4A9Eu: goto L_80A4A9E;
    default: goto bad;
    }
L_80A4A4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 12, r0);
cyc -= 2; r0 = 0x8128288u;
cyc -= 2; r14 = 0x80A5A5Au;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80A4A5Bu; pc = t & ~1u; goto out; }
L_80A4A5A: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; ADDS(r4, r4, 0x10u);
L_80A4A5E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807BA64u;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x80A4A65u; pc = t & ~1u; goto out; }
L_80A4A64: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A4A92;
cyc -= 2; r1 = 0x80FCAF8u;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x11u);
cyc -= 2; if (fc && !fz) goto L_80A4A92;
cyc -= 2; CMP(r5, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80A4A80;
cyc -= 2; CMP(r5, 0xFu);
cyc -= 2; if (!fc) goto L_80A4A80;
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r5 = rd8(r0 + 21);
L_80A4A80: cyc -= 2; ADDS(r0, r1, r4);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A4A92u;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x80A4A93u; pc = t & ~1u; goto out; }
L_80A4A92: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4A5Eu; goto out; } goto L_80A4A5E; }
L_80A4A98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5A9Eu;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x80A4A9Fu; pc = t & ~1u; goto out; }
L_80A4A9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4AA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8923(void)
{
    REGS();
    switch (pc) {
    case 0x80A4AB0u: goto L_80A4AB0;
    case 0x80A4AB6u: goto L_80A4AB6;
    case 0x80A4ABAu: goto L_80A4ABA;
    case 0x80A4AD2u: goto L_80A4AD2;
    case 0x80A4AD6u: goto L_80A4AD6;
    case 0x80A4ADCu: goto L_80A4ADC;
    case 0x80A4AE0u: goto L_80A4AE0;
    default: goto bad;
    }
L_80A4AB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A3AB6u;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80A4AB7u; pc = t & ~1u; goto out; }
L_80A4AB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4B94u; goto out; }
L_80A4ABA: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x812832Cu;
cyc -= 2; w32(r1 + 12, r0);
cyc -= 2; r4 = rd8(r1 + 3);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x812829Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A4AF4u; goto out; }
L_80A4AD2: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A4B00u; goto out; }
L_80A4AD6: cyc -= 2; r0 = ldr16(r3 + 4);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) { pc = 0x80A4B44u; goto out; }
L_80A4ADC: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4B32u; goto out; }
L_80A4AE0: cyc -= 2; { pc = 0x80A4B2Cu; goto out; }
    pc = 0x80A4AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8924(void)
{
    REGS();
    switch (pc) {
    case 0x80A4AF4u: goto L_80A4AF4;
    case 0x80A4AFEu: goto L_80A4AFE;
    case 0x80A4B00u: goto L_80A4B00;
    case 0x80A4B0Cu: goto L_80A4B0C;
    case 0x80A4B1Eu: goto L_80A4B1E;
    case 0x80A4B24u: goto L_80A4B24;
    default: goto bad;
    }
L_80A4AF4: cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (!fz) goto L_80A4B00;
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r14 = 0x80A3AFEu;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80A4AFFu; pc = t & ~1u; goto out; }
L_80A4AFE: cyc -= 2; goto L_80A4B1E;
L_80A4B00: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r2, r4, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4B4Au; goto out; }
L_80A4B0C: cyc -= 2; r0 = ldr16(r3 + 2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r14 = 0x8053B1Eu;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x80A4B1Fu; pc = t & ~1u; goto out; }
L_80A4B1E: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1B24u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80A4B25u; pc = t & ~1u; goto out; }
L_80A4B24: cyc -= 2; { pc = 0x80A4B4Au; goto out; }
    pc = 0x80A4B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8925(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B2Cu: goto L_80A4B2C;
    case 0x80A4B32u: goto L_80A4B32;
    case 0x80A4B44u: goto L_80A4B44;
    case 0x80A4B4Au: goto L_80A4B4A;
    case 0x80A4B54u: goto L_80A4B54;
    case 0x80A4B5Au: goto L_80A4B5A;
    case 0x80A4B66u: goto L_80A4B66;
    case 0x80A4B6Au: goto L_80A4B6A;
    case 0x80A4B6Eu: goto L_80A4B6E;
    default: goto bad;
    }
L_80A4B2C: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_80A4B48;
cyc -= 2; goto L_80A4B4A;
L_80A4B32: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_80A4B3C;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_80A4B40;
cyc -= 2; goto L_80A4B4A;
L_80A4B3C: cyc -= 2; r4 = rd8(r1 + 0);
cyc -= 2; goto L_80A4B4A;
L_80A4B40: cyc -= 2; r4 = rd8(r1 + 1);
cyc -= 2; goto L_80A4B4A;
L_80A4B44: cyc -= 2; r4 = rd8(r1 + 2);
cyc -= 2; goto L_80A4B4A;
L_80A4B48: cyc -= 2; r4 = rd8(r1 + 3);
L_80A4B4A: cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A4B5A;
cyc -= 2; w8(r5 + 3, r4);
L_80A4B54: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1B5Au;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80A4B5Bu; pc = t & ~1u; goto out; }
L_80A4B5A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r4, 0xCu);
cyc -= 2; if (!fc) { pc = 0x80A4B8Au; goto out; }
L_80A4B66: cyc -= 2; CMP(r4, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x80A4B74u; goto out; }
L_80A4B6A: cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (fz) { pc = 0x80A4B88u; goto out; }
L_80A4B6E: cyc -= 2; { pc = 0x80A4B8Au; goto out; }
    pc = 0x80A4B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8926(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B74u: goto L_80A4B74;
    case 0x80A4B78u: goto L_80A4B78;
    default: goto bad;
    }
L_80A4B74: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4B8Au; goto out; }
L_80A4B78: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x9Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { pc = 0x80A4B8Au; goto out; }
    pc = 0x80A4B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8927(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B88u: goto L_80A4B88;
    case 0x80A4B8Au: goto L_80A4B8A;
    case 0x80A4B94u: goto L_80A4B94;
    default: goto bad;
    }
L_80A4B88: cyc -= 2; r1 = 0x73u; NZ(r1);
L_80A4B8A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r14 = 0x80A5B94u;
cyc -= 2; { u32 t = r14 + 3024; r14 = 0x80A4B95u; pc = t & ~1u; goto out; }
L_80A4B94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8928(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B98u: goto L_80A4B98;
    case 0x80A4BC8u: goto L_80A4BC8;
    case 0x80A4BD4u: goto L_80A4BD4;
    case 0x80A4BFAu: goto L_80A4BFA;
    case 0x80A4BFEu: goto L_80A4BFE;
    case 0x80A4C12u: goto L_80A4C12;
    default: goto bad;
    }
L_80A4B98: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x3001010u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r0 + 4, r1);
cyc -= 2; w16(r0 + 6, r2);
cyc -= 2; w16(r0 + 8, r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x2002A40u;
cyc -= 2; r0 = 0xB6u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0xACu; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r9 = r1;
cyc -= 2; r2 = 0xADu; NZ(r2);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r8_ = r2;
cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A4BC8: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r2, r5, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4C68u; goto out; }
L_80A4BD4: cyc -= 2; r0 = 0x812829Cu;
cyc -= 2; ADDS(r1, r6, r0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; r3 = 0x3001010u;
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w16(r3 + 2, r0);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_80A4BF4;
cyc -= 2; CMP(r3, 0x1Cu);
cyc -= 2; if (!fc) goto L_80A4BF4;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x1Cu);
cyc -= 2; r0 = r0 + r10;
cyc -= 2; r3 = rd8(r0 + 0);
L_80A4BF4: cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (!fc) { pc = 0x80A4C42u; goto out; }
L_80A4BFA: cyc -= 2; CMP(r3, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80A4C28u; goto out; }
L_80A4BFE: cyc -= 2; r0 = 0x80FCAE4u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAEu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r7 = r9;
cyc -= 2; r7 = rd8(r7 + 0);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fc && !fz) { pc = 0x80A4C42u; goto out; }
L_80A4C12: cyc -= 2; { pc = 0x80A4C40u; goto out; }
    pc = 0x80A4C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8929(void)
{
    REGS();
    switch (pc) {
    case 0x80A4C28u: goto L_80A4C28;
    case 0x80A4C40u: goto L_80A4C40;
    case 0x80A4C42u: goto L_80A4C42;
    case 0x80A4C68u: goto L_80A4C68;
    case 0x80A4C70u: goto L_80A4C70;
    case 0x80A4CBCu: goto L_80A4CBC;
    case 0x80A4CE6u: goto L_80A4CE6;
    case 0x80A4CF2u: goto L_80A4CF2;
    case 0x80A4D0Eu: goto L_80A4D0E;
    case 0x80A4D18u: goto L_80A4D18;
    case 0x80A4D36u: goto L_80A4D36;
    default: goto bad;
    }
L_80A4C28: cyc -= 2; CMP(r3, 0xAu);
cyc -= 2; if (fc && !fz) goto L_80A4C42;
cyc -= 2; r0 = 0x80FCAE8u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAFu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_80A4C42;
L_80A4C40: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80A4C42: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; r7 = 0xD8u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r7 = v << 2; NZ(r7); }
cyc -= 2; ADDS(r0, r6, r7);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r0 = 0x3001010u;
cyc -= 2; w16(r0 + 8, r2);
cyc -= 2; r1 = 0x80FD51Cu;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x141u;
cyc -= 2; r14 = 0x80ACC68u;
cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80A4C69u; pc = t & ~1u; goto out; }
L_80A4C68: cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x10u);
cyc -= 2; if (!fc || fz) { pc = 0x80A4BC8u; goto out; }
L_80A4C70: cyc -= 2; r0 = 0x3001010u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; w16(r0 + 8, r1);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fz) goto L_80A4C8E;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4C8E;
cyc -= 2; r1 = 0x11u; NZ(r1);
L_80A4C8E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x812829Cu;
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r4 = r9;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r2 = rd8(r1 + 4);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x4u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4CB2;
cyc -= 2; ADDS(r1, r2, 0x3u);
L_80A4CB2: cyc -= 2; r6 = 0xFDu; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x80ACCBCu;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A4CBDu; pc = t & ~1u; goto out; }
L_80A4CBC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4CCA;
cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A4CCA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r14 = 0x80ACCE6u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80A4CE7u; pc = t & ~1u; goto out; }
L_80A4CE6: cyc -= 2; r7 = 0x2002A40u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB4u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x80A4CF2u;
cyc -= 2; { u32 t = r14 + 110; r14 = 0x80A4CF3u; pc = t & ~1u; goto out; }
L_80A4CF2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80A4D0E;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w16(r4 + 2, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80ACD0Eu;
cyc -= 2; { u32 t = r14 + 1194; r14 = 0x80A4D0Fu; pc = t & ~1u; goto out; }
L_80A4D0E: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB5u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x80A4D18u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x80A4D19u; pc = t & ~1u; goto out; }
L_80A4D18: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80A4D36;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r7 = r8_;
cyc -= 2; ADDS(r1, r0, r7);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; r2 = r9;
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80ACD36u;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x80A4D37u; pc = t & ~1u; goto out; }
L_80A4D36: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8930(void)
{
    REGS();
    switch (pc) {
    case 0x80A4D60u: goto L_80A4D60;
    case 0x80A4D68u: goto L_80A4D68;
    case 0x80A4D6Cu: goto L_80A4D6C;
    case 0x80A4D74u: goto L_80A4D74;
    default: goto bad;
    }
L_80A4D60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4D82u; goto out; }
L_80A4D68: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x2000090u;
L_80A4D6C: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x80A4D7Cu; goto out; }
L_80A4D74: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x80A4D84u; goto out; }
    pc = 0x80A4D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8931(void)
{
    REGS();
    switch (pc) {
    case 0x80A4D7Cu: goto L_80A4D7C;
    case 0x80A4D82u: goto L_80A4D82;
    case 0x80A4D84u: goto L_80A4D84;
    default: goto bad;
    }
L_80A4D7C: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fc || fz) { pc = 0x80A4D6Cu; goto out; }
L_80A4D82: cyc -= 2; r0 = 0x11u; NZ(r0);
L_80A4D84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4D86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8932(void)
{
    REGS();
    switch (pc) {
    case 0x80A4D88u: goto L_80A4D88;
    case 0x80A4D9Au: goto L_80A4D9A;
    case 0x80A4D9Eu: goto L_80A4D9E;
    default: goto bad;
    }
L_80A4D88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8128330u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000D9Au;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x80A4D9Bu; pc = t & ~1u; goto out; }
L_80A4D9A: cyc -= 2; r14 = 0x80A4D9Eu;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x80A4D9Fu; pc = t & ~1u; goto out; }
L_80A4D9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4DA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8933(void)
{
    REGS();
    switch (pc) {
    case 0x80A4DA8u: goto L_80A4DA8;
    case 0x80A4DB6u: goto L_80A4DB6;
    case 0x80A4DBEu: goto L_80A4DBE;
    case 0x80A4DC4u: goto L_80A4DC4;
    case 0x80A4DFEu: goto L_80A4DFE;
    case 0x80A4E04u: goto L_80A4E04;
    case 0x80A4E0Au: goto L_80A4E0A;
    case 0x80A4E0Eu: goto L_80A4E0E;
    case 0x80A4E16u: goto L_80A4E16;
    case 0x80A4E1Au: goto L_80A4E1A;
    case 0x80A4E1Eu: goto L_80A4E1E;
    case 0x80A4E2Au: goto L_80A4E2A;
    case 0x80A4E2Eu: goto L_80A4E2E;
    default: goto bad;
    }
L_80A4DA8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = 0x8128338u;
cyc -= 2; w32(r4 + 12, r0);
cyc -= 2; r0 = 0x812833Cu;
cyc -= 2; r14 = 0x80A5DB6u;
cyc -= 2; { u32 t = r14 + 2798; r14 = 0x80A4DB7u; pc = t & ~1u; goto out; }
L_80A4DB6: cyc -= 2; r6 = 0x6u; NZ(r6);
cyc -= 2; r5 = 0x34u; NZ(r5);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x10u);
L_80A4DBE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807BDC4u;
cyc -= 2; { u32 t = r14 + 1764; r14 = 0x80A4DC5u; pc = t & ~1u; goto out; }
L_80A4DC4: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A4DFE;
cyc -= 2; r1 = 0x80FCAF8u;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fz) goto L_80A4DDC;
cyc -= 2; r0 = rd8(r4 + 19);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4DDC;
cyc -= 2; r1 = 0x63u; NZ(r1);
L_80A4DDC: cyc -= 2; CMP(r1, 0x63u);
cyc -= 2; if (fz) goto L_80A4DFE;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_80A4DEC;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fc && !fz) goto L_80A4DEC;
cyc -= 2; ADDS(r6, r1, 0x1u);
L_80A4DEC: cyc -= 2; ADDS(r0, r1, r7);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A4DFEu;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80A4DFFu; pc = t & ~1u; goto out; }
L_80A4DFE: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x46u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4DBEu; goto out; } goto L_80A4DBE; }
L_80A4E04: cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; r14 = 0x807BE0Au;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80A4E0Bu; pc = t & ~1u; goto out; }
L_80A4E0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A4E5Eu; goto out; }
L_80A4E0E: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x67u; NZ(r0);
cyc -= 2; r14 = 0x807BE16u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x80A4E17u; pc = t & ~1u; goto out; }
L_80A4E16: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4E5Au; goto out; }
L_80A4E1A: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x2002B6Bu;
L_80A4E1E: cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x12u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4E1Eu; goto out; } goto L_80A4E1E; }
L_80A4E2A: cyc -= 2; CMP(r5, 0x4Fu);
cyc -= 2; if (fz || fn != fv) { pc = 0x80A4E48u; goto out; }
L_80A4E2E: cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; { pc = 0x80A4E5Au; goto out; }
    pc = 0x80A4E32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8934(void)
{
    REGS();
    switch (pc) {
    case 0x80A4E48u: goto L_80A4E48;
    case 0x80A4E5Au: goto L_80A4E5A;
    case 0x80A4E5Eu: goto L_80A4E5E;
    case 0x80A4E6Eu: goto L_80A4E6E;
    case 0x80A4E74u: goto L_80A4E74;
    case 0x80A4E80u: goto L_80A4E80;
    case 0x80A4E8Au: goto L_80A4E8A;
    case 0x80A4E94u: goto L_80A4E94;
    case 0x80A4EA8u: goto L_80A4EA8;
    default: goto bad;
    }
L_80A4E48: cyc -= 2; CMP(r5, 0x27u);
cyc -= 2; if (fz || fn != fv) goto L_80A4E50;
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; goto L_80A4E5A;
L_80A4E50: cyc -= 2; CMP(r5, 0x9u);
cyc -= 2; if (fz || fn != fv) goto L_80A4E58;
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; goto L_80A4E5A;
L_80A4E58: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A4E5A: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; w8(r0 + 16, r5);
L_80A4E5E: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r1, r1, 0xA9u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x48u; NZ(r4);
L_80A4E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BE74u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x80A4E75u; pc = t & ~1u; goto out; }
L_80A4E74: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4E7A;
cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A4E7A: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x4Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4E6Eu; goto out; } goto L_80A4E6E; }
L_80A4E80: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; w8(r4 + 18, r5);
cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r14 = 0x807BE8Au;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80A4E8Bu; pc = t & ~1u; goto out; }
L_80A4E8A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A4E9C;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807BE94u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x80A4E95u; pc = t & ~1u; goto out; }
L_80A4E94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A4E9C;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; w8(r4 + 19, r0);
L_80A4E9C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r14 = 0x80A5EA8u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x80A4EA9u; pc = t & ~1u; goto out; }
L_80A4EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8935(void)
{
    REGS();
    switch (pc) {
    case 0x80A4EB4u: goto L_80A4EB4;
    case 0x80A4EBAu: goto L_80A4EBA;
    case 0x80A4EC0u: goto L_80A4EC0;
    case 0x80A4ED8u: goto L_80A4ED8;
    case 0x80A4EDCu: goto L_80A4EDC;
    case 0x80A4EE0u: goto L_80A4EE0;
    default: goto bad;
    }
L_80A4EB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A3EBAu;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x80A4EBBu; pc = t & ~1u; goto out; }
L_80A4EBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A4EC0;
cyc -= 2; { pc = 0x80A5004u; goto out; }
L_80A4EC0: cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = 0x8128338u;
cyc -= 2; w32(r2 + 12, r0);
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x812834Cu;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (fz) { pc = 0x80A4F06u; goto out; }
L_80A4ED8: cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4EF4u; goto out; }
L_80A4EDC: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) { pc = 0x80A4F0Au; goto out; }
L_80A4EE0: cyc -= 2; { pc = 0x80A4F0Cu; goto out; }
    pc = 0x80A4EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8936(void)
{
    REGS();
    switch (pc) {
    case 0x80A4EF4u: goto L_80A4EF4;
    case 0x80A4F06u: goto L_80A4F06;
    case 0x80A4F0Au: goto L_80A4F0A;
    case 0x80A4F0Cu: goto L_80A4F0C;
    case 0x80A4F10u: goto L_80A4F10;
    case 0x80A4F1Au: goto L_80A4F1A;
    default: goto bad;
    }
L_80A4EF4: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_80A4EFE;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_80A4F02;
cyc -= 2; goto L_80A4F0C;
L_80A4EFE: cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; goto L_80A4F0C;
L_80A4F02: cyc -= 2; r3 = rd8(r4 + 1);
cyc -= 2; goto L_80A4F0C;
L_80A4F06: cyc -= 2; r3 = rd8(r4 + 2);
cyc -= 2; goto L_80A4F0C;
L_80A4F0A: cyc -= 2; r3 = rd8(r4 + 3);
L_80A4F0C: cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (fz) { pc = 0x80A4F20u; goto out; }
L_80A4F10: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; w8(r0 + 3, r3);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1F1Au;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x80A4F1Bu; pc = t & ~1u; goto out; }
L_80A4F1A: cyc -= 2; { pc = 0x80A4F72u; goto out; }
    pc = 0x80A4F1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8937(void)
{
    REGS();
    switch (pc) {
    case 0x80A4F20u: goto L_80A4F20;
    case 0x80A4F26u: goto L_80A4F26;
    case 0x80A4F38u: goto L_80A4F38;
    case 0x80A4F3Cu: goto L_80A4F3C;
    case 0x80A4F40u: goto L_80A4F40;
    case 0x80A4F42u: goto L_80A4F42;
    case 0x80A4F4Eu: goto L_80A4F4E;
    case 0x80A4F54u: goto L_80A4F54;
    default: goto bad;
    }
L_80A4F20: cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80A4F72u; goto out; }
L_80A4F26: cyc -= 2; r3 = rd8(r2 + 3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) goto L_80A4F42;
cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80A4F38;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A4F42;
cyc -= 2; { pc = 0x80A4F62u; goto out; }
L_80A4F38: cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (fz) { pc = 0x80A4F5Cu; goto out; }
L_80A4F3C: cyc -= 2; CMP(r3, 0x5u);
cyc -= 2; if (fz) { pc = 0x80A4F60u; goto out; }
L_80A4F40: cyc -= 2; { pc = 0x80A4F62u; goto out; }
L_80A4F42: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4F62u; goto out; }
L_80A4F4E: cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A4F62u; goto out; }
L_80A4F54: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; { pc = 0x80A4F66u; goto out; }
    pc = 0x80A4F58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8938(void)
{
    REGS();
    switch (pc) {
    case 0x80A4F5Cu: goto L_80A4F5C;
    case 0x80A4F60u: goto L_80A4F60;
    case 0x80A4F62u: goto L_80A4F62;
    case 0x80A4F66u: goto L_80A4F66;
    case 0x80A4F6Cu: goto L_80A4F6C;
    case 0x80A4F72u: goto L_80A4F72;
    case 0x80A4F80u: goto L_80A4F80;
    case 0x80A4F8Cu: goto L_80A4F8C;
    default: goto bad;
    }
L_80A4F5C: cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; goto L_80A4F66;
L_80A4F60: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A4F62: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A4F72;
L_80A4F66: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A3F6Cu;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x80A4F6Du; pc = t & ~1u; goto out; }
L_80A4F6C: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1F72u;
cyc -= 2; { u32 t = r14 + 2830; r14 = 0x80A4F73u; pc = t & ~1u; goto out; }
L_80A4F72: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A4F80;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80A4F9Cu; goto out; }
L_80A4F80: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4F9Cu; goto out; }
L_80A4F8C: cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x80A4FA0u; goto out; }
    pc = 0x80A4F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8939(void)
{
    REGS();
    switch (pc) {
    case 0x80A4F9Cu: goto L_80A4F9C;
    case 0x80A4FA0u: goto L_80A4FA0;
    case 0x80A4FB0u: goto L_80A4FB0;
    case 0x80A4FB4u: goto L_80A4FB4;
    default: goto bad;
    }
L_80A4F9C: cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = 0xFFF0u;
L_80A4FA0: cyc -= 2; w16(r1 + 28, r0);
cyc -= 2; r3 = rd8(r2 + 3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A4FFAu; goto out; }
L_80A4FB0: cyc -= 2; CMP(r3, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x80A4FFAu; goto out; }
L_80A4FB4: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80A4FCCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80A4FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8940(void)
{
    REGS();
    switch (pc) {
    case 0x80A4FE4u: goto L_80A4FE4;
    case 0x80A4FECu: goto L_80A4FEC;
    case 0x80A4FF0u: goto L_80A4FF0;
    case 0x80A4FF4u: goto L_80A4FF4;
    case 0x80A4FF8u: goto L_80A4FF8;
    case 0x80A4FFAu: goto L_80A4FFA;
    case 0x80A5004u: goto L_80A5004;
    default: goto bad;
    }
L_80A4FE4: cyc -= 2; CMP(r2, 0x3Du);
cyc -= 2; if (fz) goto L_80A4FFA;
cyc -= 2; r2 = 0x67u; NZ(r2);
cyc -= 2; goto L_80A4FFA;
L_80A4FEC: cyc -= 2; r2 = 0x63u; NZ(r2);
cyc -= 2; goto L_80A4FFA;
L_80A4FF0: cyc -= 2; r2 = 0x70u; NZ(r2);
cyc -= 2; goto L_80A4FFA;
L_80A4FF4: cyc -= 2; r2 = 0x74u; NZ(r2);
cyc -= 2; goto L_80A4FFA;
L_80A4FF8: cyc -= 2; r2 = 0x73u; NZ(r2);
L_80A4FFA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r14 = 0x80A6004u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80A5005u; pc = t & ~1u; goto out; }
L_80A5004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8941(void)
{
    REGS();
    switch (pc) {
    case 0x80A5008u: goto L_80A5008;
    case 0x80A5062u: goto L_80A5062;
    case 0x80A506Au: goto L_80A506A;
    case 0x80A5078u: goto L_80A5078;
    case 0x80A5094u: goto L_80A5094;
    case 0x80A509Au: goto L_80A509A;
    default: goto bad;
    }
L_80A5008: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r2 = 0x3001010u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; w16(r2 + 6, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; r1 = 0x81283CCu;
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A502E;
cyc -= 2; r3 = 0x812834Cu;
cyc -= 2; r9 = r3;
L_80A502E: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r0 = rd8(r3 + 6);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 7);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; r2 = rd8(r3 + 4);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A505A;
cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A505A: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80AD062u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x80A5063u; pc = t & ~1u; goto out; }
L_80A5062: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r8_ = r3;
cyc -= 2; r7 = r9;
cyc -= 2; ADDS(r7, r7, 0x5u);
L_80A506A: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A50FAu; goto out; }
L_80A5078: cyc -= 2; r3 = r8_;
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r3, r0, r5);
cyc -= 2; r4 = 0x3001010u;
cyc -= 2; r0 = rd8(r7 + 1);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r2 = rd8(r7 + 2);
cyc -= 2; w16(r4 + 2, r2);
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; CMP(r1, 0x33u);
cyc -= 2; if (fc && !fz) { pc = 0x80A50CAu; goto out; }
L_80A5094: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80A50BCu; goto out; }
L_80A509A: cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x80A50F6u; goto out; }
    pc = 0x80A50A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8942(void)
{
    REGS();
    switch (pc) {
    case 0x80A50BCu: goto L_80A50BC;
    case 0x80A50CAu: goto L_80A50CA;
    case 0x80A50D4u: goto L_80A50D4;
    case 0x80A50D8u: goto L_80A50D8;
    default: goto bad;
    }
L_80A50BC: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x9u);
cyc -= 2; r3 = rd8(r3 + 5);
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x80A50F6u; goto out; }
L_80A50CA: cyc -= 2; r3 = 0xEB80u;
cyc -= 2; ADDS(r0, r5, r3);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; CMP(r1, 0x3Du);
cyc -= 2; if (fz) { pc = 0x80A50E4u; goto out; }
L_80A50D4: cyc -= 2; CMP(r1, 0x3Eu);
cyc -= 2; if (!fz) { pc = 0x80A50EAu; goto out; }
L_80A50D8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; { pc = 0x80A50E8u; goto out; }
    pc = 0x80A50DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8943(void)
{
    REGS();
    switch (pc) {
    case 0x80A50E4u: goto L_80A50E4;
    case 0x80A50E8u: goto L_80A50E8;
    case 0x80A50EAu: goto L_80A50EA;
    case 0x80A50F6u: goto L_80A50F6;
    case 0x80A50FAu: goto L_80A50FA;
    case 0x80A5106u: goto L_80A5106;
    case 0x80A5132u: goto L_80A5132;
    case 0x80A5156u: goto L_80A5156;
    case 0x80A515Eu: goto L_80A515E;
    case 0x80A516Eu: goto L_80A516E;
    case 0x80A5176u: goto L_80A5176;
    case 0x80A5188u: goto L_80A5188;
    default: goto bad;
    }
L_80A50E4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xDu);
L_80A50E8: cyc -= 2; w16(r4 + 2, r0);
L_80A50EA: cyc -= 2; r0 = 0x80FD51Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x141u;
L_80A50F6: cyc -= 2; r14 = 0x80AD0FAu;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x80A50FBu; pc = t & ~1u; goto out; }
L_80A50FA: cyc -= 2; ADDS(r7, r7, 0x8u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fc || fz) { pc = 0x80A506Au; goto out; }
L_80A5106: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5132;
cyc -= 2; r2 = 0x3001010u;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; r3 = r9;
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; r0 = rd8(r3 + 6);
cyc -= 2; ADDS(r0, r0, 0x9u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 7);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AD132u;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x80A5133u; pc = t & ~1u; goto out; }
L_80A5132: cyc -= 2; r0 = rd8(r4 + 19);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (!fz) goto L_80A5188;
cyc -= 2; r3 = r9;
cyc -= 2; ADDS(r3, r3, 0x18u);
cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = rd8(r3 + 6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 7);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC2u);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A5156: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x800015Eu;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80A515Fu; pc = t & ~1u; goto out; }
L_80A515E: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80AD16Eu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x80A516Fu; pc = t & ~1u; goto out; }
L_80A516E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8000176u;
cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80A5177u; pc = t & ~1u; goto out; }
L_80A5176: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r8_ = r8_ + r3;
cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A5156u; goto out; } goto L_80A5156; }
L_80A5188: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8944(void)
{
    REGS();
    switch (pc) {
    case 0x80A51A4u: goto L_80A51A4;
    case 0x80A51B6u: goto L_80A51B6;
    default: goto bad;
    }
L_80A51A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x812844Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80001B6u;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x80A51B7u; pc = t & ~1u; goto out; }
L_80A51B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A51B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8945(void)
{
    REGS();
    switch (pc) {
    case 0x80A51C0u: goto L_80A51C0;
    case 0x80A51CEu: goto L_80A51CE;
    case 0x80A51D4u: goto L_80A51D4;
    default: goto bad;
    }
L_80A51C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80511CEu;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x80A51CFu; pc = t & ~1u; goto out; }
L_80A51CE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A61D4u;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x80A51D5u; pc = t & ~1u; goto out; }
L_80A51D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A51D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8946(void)
{
    REGS();
    switch (pc) {
    case 0x80A51DCu: goto L_80A51DC;
    case 0x80A51E2u: goto L_80A51E2;
    case 0x80A51E6u: goto L_80A51E6;
    case 0x80A51F4u: goto L_80A51F4;
    case 0x80A51F8u: goto L_80A51F8;
    case 0x80A51FCu: goto L_80A51FC;
    default: goto bad;
    }
L_80A51DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A41E2u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80A51E3u; pc = t & ~1u; goto out; }
L_80A51E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A5266u; goto out; }
L_80A51E6: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = rd8(r1 + 3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A5216u; goto out; }
L_80A51F4: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A5208u; goto out; }
L_80A51F8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A521Eu; goto out; }
L_80A51FC: cyc -= 2; { pc = 0x80A5220u; goto out; }
    pc = 0x80A51FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8947(void)
{
    REGS();
    switch (pc) {
    case 0x80A5208u: goto L_80A5208;
    case 0x80A5216u: goto L_80A5216;
    case 0x80A521Eu: goto L_80A521E;
    case 0x80A5220u: goto L_80A5220;
    case 0x80A5234u: goto L_80A5234;
    case 0x80A523Au: goto L_80A523A;
    case 0x80A5240u: goto L_80A5240;
    case 0x80A5248u: goto L_80A5248;
    case 0x80A524Eu: goto L_80A524E;
    case 0x80A5260u: goto L_80A5260;
    case 0x80A5266u: goto L_80A5266;
    default: goto bad;
    }
L_80A5208: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_80A5212;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_80A521A;
cyc -= 2; goto L_80A5220;
L_80A5212: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; goto L_80A5220;
L_80A5216: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80A5224;
L_80A521A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; goto L_80A5220;
L_80A521E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A5220: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A5250;
L_80A5224: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80A5242;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F234u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80A5235u; pc = t & ~1u; goto out; }
L_80A5234: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A623Au;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x80A523Bu; pc = t & ~1u; goto out; }
L_80A523A: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A2240u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x80A5241u; pc = t & ~1u; goto out; }
L_80A5240: cyc -= 2; goto L_80A5266;
L_80A5242: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A6248u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x80A5249u; pc = t & ~1u; goto out; }
L_80A5248: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A224Eu;
cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A524Fu; pc = t & ~1u; goto out; }
L_80A524E: cyc -= 2; goto L_80A5266;
L_80A5250: cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80A5266;
cyc -= 2; w8(r1 + 3, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8051260u;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x80A5261u; pc = t & ~1u; goto out; }
L_80A5260: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A2266u;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x80A5267u; pc = t & ~1u; goto out; }
L_80A5266: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5268u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8948(void)
{
    REGS();
    switch (pc) {
    case 0x80A5268u: goto L_80A5268;
    case 0x80A5270u: goto L_80A5270;
    case 0x80A5292u: goto L_80A5292;
    case 0x80A529Eu: goto L_80A529E;
    default: goto bad;
    }
L_80A5268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C270u;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80A5271u; pc = t & ~1u; goto out; }
L_80A5270: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A529E;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80A5284;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80A528A;
cyc -= 2; goto L_80A529E;
L_80A5284: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_80A5298;
cyc -= 2; goto L_80A529E;
L_80A528A: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804F292u;
cyc -= 2; { u32 t = r14 + 3266; r14 = 0x80A5293u; pc = t & ~1u; goto out; }
L_80A5292: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
L_80A5298: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A629Eu;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x80A529Fu; pc = t & ~1u; goto out; }
L_80A529E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A52A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8949(void)
{
    REGS();
    switch (pc) {
    case 0x80A52A4u: goto L_80A52A4;
    case 0x80A52AEu: goto L_80A52AE;
    case 0x80A52B2u: goto L_80A52B2;
    default: goto bad;
    }
L_80A52A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A52BCu; goto out; }
L_80A52AE: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x80A52D4u; goto out; }
L_80A52B2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x80A52E6u; goto out; }
    pc = 0x80A52B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8950(void)
{
    REGS();
    switch (pc) {
    case 0x80A52BCu: goto L_80A52BC;
    case 0x80A52C8u: goto L_80A52C8;
    default: goto bad;
    }
L_80A52BC: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A52E6u; goto out; }
L_80A52C8: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = 0x80A52E6u; goto out; }
    pc = 0x80A52CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8951(void)
{
    REGS();
    switch (pc) {
    case 0x80A52D4u: goto L_80A52D4;
    case 0x80A52E6u: goto L_80A52E6;
    default: goto bad;
    }
L_80A52D4: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_80A52E0;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A52E0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A42E6u;
cyc -= 2; { u32 t = r14 + 950; r14 = 0x80A52E7u; pc = t & ~1u; goto out; }
L_80A52E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A52E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8952(void)
{
    REGS();
    switch (pc) {
    case 0x80A52ECu: goto L_80A52EC;
    case 0x80A52FEu: goto L_80A52FE;
    default: goto bad;
    }
L_80A52EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x812845Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80002FEu;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80A52FFu; pc = t & ~1u; goto out; }
L_80A52FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5300u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8953(void)
{
    REGS();
    switch (pc) {
    case 0x80A5308u: goto L_80A5308;
    case 0x80A5318u: goto L_80A5318;
    case 0x80A531Eu: goto L_80A531E;
    default: goto bad;
    }
L_80A5308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8051318u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80A5319u; pc = t & ~1u; goto out; }
L_80A5318: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A631Eu;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x80A531Fu; pc = t & ~1u; goto out; }
L_80A531E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8954(void)
{
    REGS();
    switch (pc) {
    case 0x80A5324u: goto L_80A5324;
    case 0x80A532Au: goto L_80A532A;
    case 0x80A532Eu: goto L_80A532E;
    case 0x80A533Eu: goto L_80A533E;
    case 0x80A5342u: goto L_80A5342;
    case 0x80A5346u: goto L_80A5346;
    default: goto bad;
    }
L_80A5324: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A432Au;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80A532Bu; pc = t & ~1u; goto out; }
L_80A532A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A53A6u; goto out; }
L_80A532E: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r4 = rd8(r1 + 3);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A535Cu; goto out; }
L_80A533E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A5350u; goto out; }
L_80A5342: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A5364u; goto out; }
L_80A5346: cyc -= 2; { pc = 0x80A5366u; goto out; }
    pc = 0x80A5348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8955(void)
{
    REGS();
    switch (pc) {
    case 0x80A5350u: goto L_80A5350;
    case 0x80A535Cu: goto L_80A535C;
    case 0x80A5364u: goto L_80A5364;
    case 0x80A5366u: goto L_80A5366;
    case 0x80A5378u: goto L_80A5378;
    case 0x80A537Eu: goto L_80A537E;
    case 0x80A538Eu: goto L_80A538E;
    case 0x80A5398u: goto L_80A5398;
    case 0x80A53A0u: goto L_80A53A0;
    case 0x80A53A6u: goto L_80A53A6;
    default: goto bad;
    }
L_80A5350: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_80A5360;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_80A5366;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_80A5366;
L_80A535C: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A5364;
L_80A5360: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; goto L_80A5366;
L_80A5364: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A5366: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A537E;
cyc -= 2; w8(r1 + 3, r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8051378u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A5379u; pc = t & ~1u; goto out; }
L_80A5378: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A237Eu;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x80A537Fu; pc = t & ~1u; goto out; }
L_80A537E: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A53A6;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A539A;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x804F38Eu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x80A538Fu; pc = t & ~1u; goto out; }
L_80A538E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r6 + 8, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A6398u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80A5399u; pc = t & ~1u; goto out; }
L_80A5398: cyc -= 2; goto L_80A53A6;
L_80A539A: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A23A0u;
cyc -= 2; { u32 t = r14 + 1760; r14 = 0x80A53A1u; pc = t & ~1u; goto out; }
L_80A53A0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A43A6u;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x80A53A7u; pc = t & ~1u; goto out; }
L_80A53A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A53A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8956(void)
{
    REGS();
    switch (pc) {
    case 0x80A53A8u: goto L_80A53A8;
    case 0x80A53B6u: goto L_80A53B6;
    case 0x80A53C6u: goto L_80A53C6;
    case 0x80A53CCu: goto L_80A53CC;
    default: goto bad;
    }
L_80A53A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A53D2;
cyc -= 2; r14 = 0x804F3B6u;
cyc -= 2; { u32 t = r14 + 3082; r14 = 0x80A53B7u; pc = t & ~1u; goto out; }
L_80A53B6: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F3C6u;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80A53C7u; pc = t & ~1u; goto out; }
L_80A53C6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80A43CCu;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x80A53CDu; pc = t & ~1u; goto out; }
L_80A53CC: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 22, r0);
L_80A53D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A53D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8957(void)
{
    REGS();
    switch (pc) {
    case 0x80A53E0u: goto L_80A53E0;
    case 0x80A53F2u: goto L_80A53F2;
    case 0x80A53F6u: goto L_80A53F6;
    case 0x80A5410u: goto L_80A5410;
    default: goto bad;
    }
L_80A53E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8128468u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80003F2u;
cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80A53F3u; pc = t & ~1u; goto out; }
L_80A53F2: cyc -= 2; r14 = 0x80A53F6u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x80A53F7u; pc = t & ~1u; goto out; }
L_80A53F6: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = ldr16(r0 + 12);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A541E;
cyc -= 2; r4 = 0x2017830u;
cyc -= 2; r5 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r4, 0x2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r14 = 0x801D410u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x80A5411u; pc = t & ~1u; goto out; }
L_80A5410: cyc -= 2; w16(r4 + 14, r5);
cyc -= 2; r2 = 0x200B644u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
L_80A541E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8958(void)
{
    REGS();
    switch (pc) {
    case 0x80A5434u: goto L_80A5434;
    case 0x80A5442u: goto L_80A5442;
    case 0x80A5448u: goto L_80A5448;
    case 0x80A5452u: goto L_80A5452;
    case 0x80A5458u: goto L_80A5458;
    default: goto bad;
    }
L_80A5434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x8128470u;
cyc -= 2; w32(r1 + 12, r0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; r14 = 0x80A5442u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A5443u; pc = t & ~1u; goto out; }
L_80A5442: cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; r14 = 0x801D448u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x80A5449u; pc = t & ~1u; goto out; }
L_80A5448: cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A6452u;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x80A5453u; pc = t & ~1u; goto out; }
L_80A5452: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A6458u;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80A5459u; pc = t & ~1u; goto out; }
L_80A5458: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x812847Bu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r3 = ldr16(r2 + 22);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r2 + 24);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5478u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8959(void)
{
    REGS();
    switch (pc) {
    case 0x80A548Cu: goto L_80A548C;
    case 0x80A5492u: goto L_80A5492;
    case 0x80A5496u: goto L_80A5496;
    case 0x80A54ACu: goto L_80A54AC;
    case 0x80A54B0u: goto L_80A54B0;
    default: goto bad;
    }
L_80A548C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A4492u;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80A5493u; pc = t & ~1u; goto out; }
L_80A5492: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A54EAu; goto out; }
L_80A5496: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80C9394u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = rd8(r1 + 3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x80A54C4u; goto out; }
L_80A54AC: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) { pc = 0x80A54CCu; goto out; }
L_80A54B0: cyc -= 2; { pc = 0x80A54D6u; goto out; }
    pc = 0x80A54B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8960(void)
{
    REGS();
    switch (pc) {
    case 0x80A54C4u: goto L_80A54C4;
    case 0x80A54CCu: goto L_80A54CC;
    case 0x80A54D6u: goto L_80A54D6;
    case 0x80A54E4u: goto L_80A54E4;
    case 0x80A54EAu: goto L_80A54EA;
    case 0x80A54ECu: goto L_80A54EC;
    case 0x80A54F4u: goto L_80A54F4;
    case 0x80A54F8u: goto L_80A54F8;
    case 0x80A5504u: goto L_80A5504;
    default: goto bad;
    }
L_80A54C4: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A54D6;
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; goto L_80A54D6;
L_80A54CC: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) goto L_80A54D6;
cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A54D6: cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80A54EA;
cyc -= 2; w8(r1 + 3, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A54E4u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80A54E5u; pc = t & ~1u; goto out; }
L_80A54E4: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A24EAu;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x80A54EBu; pc = t & ~1u; goto out; }
L_80A54EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A54EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801D4F4u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x80A54F5u; pc = t & ~1u; goto out; }
L_80A54F4: cyc -= 2; r14 = 0x801D4F8u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80A54F9u; pc = t & ~1u; goto out; }
L_80A54F8: cyc -= 2; r1 = 0x2019EE0u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D504u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x80A5505u; pc = t & ~1u; goto out; }
L_80A5504: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8961(void)
{
    REGS();
    switch (pc) {
    case 0x80A550Cu: goto L_80A550C;
    case 0x80A552Cu: goto L_80A552C;
    case 0x80A5568u: goto L_80A5568;
    case 0x80A5594u: goto L_80A5594;
    case 0x80A55A2u: goto L_80A55A2;
    case 0x80A55BEu: goto L_80A55BE;
    case 0x80A55C2u: goto L_80A55C2;
    case 0x80A55DEu: goto L_80A55DE;
    case 0x80A55E2u: goto L_80A55E2;
    case 0x80A5604u: goto L_80A5604;
    case 0x80A5608u: goto L_80A5608;
    case 0x80A563Cu: goto L_80A563C;
    case 0x80A5658u: goto L_80A5658;
    case 0x80A5662u: goto L_80A5662;
    case 0x80A5672u: goto L_80A5672;
    case 0x80A567Au: goto L_80A567A;
    case 0x80A567Eu: goto L_80A567E;
    case 0x80A5684u: goto L_80A5684;
    case 0x80A5688u: goto L_80A5688;
    case 0x80A568Cu: goto L_80A568C;
    default: goto bad;
    }
L_80A550C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80C9394u;
cyc -= 2; ADDS(r7, r0, r1);
cyc -= 2; r1 = 0x8128474u;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801D52Cu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x80A552Du; pc = t & ~1u; goto out; }
L_80A552C: cyc -= 2; r8_ = r0;
cyc -= 2; r5 = 0x3001010u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r5 + 4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r10 = r1;
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x74u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A5560;
cyc -= 2; r1 = 0x75u; NZ(r1);
L_80A5560: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80AC568u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80A5569u; pc = t & ~1u; goto out; }
L_80A5568: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = r9;
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = r10;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x79u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A558C;
cyc -= 2; r1 = 0x78u; NZ(r1);
L_80A558C: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80AC594u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x80A5595u; pc = t & ~1u; goto out; }
L_80A5594: cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r14 = 0x80515A2u;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x80A55A3u; pc = t & ~1u; goto out; }
L_80A55A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A55BE;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x80FD51Cu;
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r0 = 0x143u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AC5BEu;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x80A55BFu; pc = t & ~1u; goto out; }
L_80A55BE: cyc -= 2; r14 = 0x80515C2u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80A55C3u; pc = t & ~1u; goto out; }
L_80A55C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A55DE;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x80FD51Cu;
cyc -= 2; r1 = 0xA4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r0 = 0x143u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AC5DEu;
cyc -= 2; { u32 t = r14 + 3034; r14 = 0x80A55DFu; pc = t & ~1u; goto out; }
L_80A55DE: cyc -= 2; r14 = 0x80515E2u;
cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80A55E3u; pc = t & ~1u; goto out; }
L_80A55E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A563C;
cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x80FD51Cu;
cyc -= 2; r1 = 0xA2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r0 = 0x143u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AC604u;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x80A5605u; pc = t & ~1u; goto out; }
L_80A5604: cyc -= 2; r14 = 0x80A5608u;
cyc -= 2; { u32 t = r14 + 272; r14 = 0x80A5609u; pc = t & ~1u; goto out; }
L_80A5608: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A563C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 1);
cyc -= 2; r0 = rd8(r7 + 2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = r10;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = r9;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x7Bu; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5634;
cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80A5634: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80AC63Cu;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80A563Du; pc = t & ~1u; goto out; }
L_80A563C: cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w16(r1 + 2, r6);
cyc -= 2; r0 = rd8(r7 + 1);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x82u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc) goto L_80A5672;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A5658: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AC662u;
cyc -= 2; { u32 t = r14 + 2902; r14 = 0x80A5663u; pc = t & ~1u; goto out; }
L_80A5662: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; CMP(r5, r1);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80A5658u; goto out; } goto L_80A5658; }
L_80A5672: cyc -= 2; r5 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A570Eu; goto out; }
L_80A567A: cyc -= 2; r7 = 0x3001010u;
cyc -= 2; r6 = 0x3000F50u;
L_80A567E: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A56D4u; goto out; }
L_80A5684: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A56B8u; goto out; }
L_80A5688: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A56C2u; goto out; }
L_80A568C: cyc -= 2; { pc = 0x80A56E6u; goto out; }
    pc = 0x80A568Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8962(void)
{
    REGS();
    switch (pc) {
    case 0x80A56B8u: goto L_80A56B8;
    case 0x80A56BCu: goto L_80A56BC;
    case 0x80A56C0u: goto L_80A56C0;
    case 0x80A56C2u: goto L_80A56C2;
    case 0x80A56CCu: goto L_80A56CC;
    default: goto bad;
    }
L_80A56B8: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A56D8u; goto out; }
L_80A56BC: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x80A56DCu; goto out; }
L_80A56C0: cyc -= 2; { pc = 0x80A56E6u; goto out; }
L_80A56C2: cyc -= 2; r4 = 0x7Du; NZ(r4);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r8_, r0);
cyc -= 2; if (fz) { pc = 0x80A56E8u; goto out; }
L_80A56CC: cyc -= 2; r4 = 0x7Eu; NZ(r4);
cyc -= 2; { pc = 0x80A56E8u; goto out; }
    pc = 0x80A56D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8963(void)
{
    REGS();
    switch (pc) {
    case 0x80A56D4u: goto L_80A56D4;
    case 0x80A56D8u: goto L_80A56D8;
    case 0x80A56DCu: goto L_80A56DC;
    case 0x80A56E0u: goto L_80A56E0;
    case 0x80A56E6u: goto L_80A56E6;
    case 0x80A56E8u: goto L_80A56E8;
    case 0x80A5706u: goto L_80A5706;
    case 0x80A570Eu: goto L_80A570E;
    default: goto bad;
    }
L_80A56D4: cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; goto L_80A56E8;
L_80A56D8: cyc -= 2; r4 = 0x81u; NZ(r4);
cyc -= 2; goto L_80A56E8;
L_80A56DC: cyc -= 2; r14 = 0x80A56E0u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80A56E1u; pc = t & ~1u; goto out; }
L_80A56E0: cyc -= 2; r4 = 0x7Fu; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A56E8;
L_80A56E6: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_80A56E8: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; r1 = ldr16(r6 + 22);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = ldr16(r6 + 24);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r7 + 2, r0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80AC706u;
cyc -= 2; { u32 t = r14 + 2738; r14 = 0x80A5707u; pc = t & ~1u; goto out; }
L_80A5706: cyc -= 2; ADDS(r5, r5, 0x3u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A567Eu; goto out; }
L_80A570E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5718u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8964(void)
{
    REGS();
    switch (pc) {
    case 0x80A5718u: goto L_80A5718;
    case 0x80A572Eu: goto L_80A572E;
    default: goto bad;
    }
L_80A5718: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80A5734;
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x7Bu; NZ(r1);
cyc -= 2; r14 = 0x807B72Eu;
cyc -= 2; { u32 t = r14 + 3590; r14 = 0x80A572Fu; pc = t & ~1u; goto out; }
L_80A572E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5734;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A5734: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8965(void)
{
    REGS();
    switch (pc) {
    case 0x80A573Cu: goto L_80A573C;
    case 0x80A5784u: goto L_80A5784;
    case 0x80A5788u: goto L_80A5788;
    default: goto bad;
    }
L_80A573C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_80A5750;
cyc -= 2; CMP(r4, 0x1Cu);
cyc -= 2; if (!fc) goto L_80A5750;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; ADDS(r0, r0, 0x9Au);
cyc -= 2; r4 = rd8(r0 + 0);
L_80A5750: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x6010000u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r1 = 0x80FD51Cu;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x8003E6Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr32(r3 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r2 + 4, r5);
cyc -= 2; r0 = 0x84000040u;
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc) { pc = 0x80A57B2u; goto out; }
L_80A5784: cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80A57A8u; goto out; }
L_80A5788: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; { pc = 0x80A57B0u; goto out; }
    pc = 0x80A578Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8966(void)
{
    REGS();
    switch (pc) {
    case 0x80A57A8u: goto L_80A57A8;
    case 0x80A57B0u: goto L_80A57B0;
    case 0x80A57B2u: goto L_80A57B2;
    case 0x80A57BCu: goto L_80A57BC;
    default: goto bad;
    }
L_80A57A8: cyc -= 2; CMP(r4, 0xAu);
cyc -= 2; if (fc && !fz) goto L_80A57B2;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xADu);
L_80A57B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80A57B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_80A57EA;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80B07BCu;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x80A57BDu; pc = t & ~1u; goto out; }
L_80A57BC: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz || fn != fv) goto L_80A57C4;
cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A57C4: cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r2 = 0x85C3B30u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r5);
cyc -= 2; r3 = 0x84000008u;
cyc -= 2; w32(r1 + 8, r3);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; w32(r1 + 8, r3);
cyc -= 2; r0 = ldr32(r1 + 8);
L_80A57EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A57ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8967(void)
{
    REGS();
    switch (pc) {
    case 0x80A57FCu: goto L_80A57FC;
    case 0x80A580Eu: goto L_80A580E;
    default: goto bad;
    }
L_80A57FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8128490u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800080Eu;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80A580Fu; pc = t & ~1u; goto out; }
L_80A580E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5810u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8968(void)
{
    REGS();
    switch (pc) {
    case 0x80A5818u: goto L_80A5818;
    case 0x80A5820u: goto L_80A5820;
    case 0x80A5826u: goto L_80A5826;
    case 0x80A582Au: goto L_80A582A;
    case 0x80A5830u: goto L_80A5830;
    default: goto bad;
    }
L_80A5818: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8128498u;
cyc -= 2; r14 = 0x80A6820u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80A5821u; pc = t & ~1u; goto out; }
L_80A5820: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801D826u;
cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80A5827u; pc = t & ~1u; goto out; }
L_80A5826: cyc -= 2; r14 = 0x80A382Au;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x80A582Bu; pc = t & ~1u; goto out; }
L_80A582A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A6830u;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x80A5831u; pc = t & ~1u; goto out; }
L_80A5830: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8969(void)
{
    REGS();
    switch (pc) {
    case 0x80A5838u: goto L_80A5838;
    case 0x80A5844u: goto L_80A5844;
    case 0x80A5872u: goto L_80A5872;
    case 0x80A58A0u: goto L_80A58A0;
    case 0x80A58B6u: goto L_80A58B6;
    default: goto bad;
    }
L_80A5838: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x80A4844u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x80A5845u; pc = t & ~1u; goto out; }
L_80A5844: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A58B6;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x8128489u;
cyc -= 2; w32(r0 + 12, r1);
cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = 0x8Cu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r3, r0, r2);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A58B6;
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r9 = r1;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r8_ = r3;
L_80A5872: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x2Bu);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x34u);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r3 = 0x12Bu;
cyc -= 2; ADDS(r0, r7, r3);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r3 = r9;
cyc -= 2; w8(r0 + 1, r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A38A0u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x80A58A1u; pc = t & ~1u; goto out; }
L_80A58A0: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0xAu);
cyc -= 2; if (fc && !fz) goto L_80A58B6;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x11u);
cyc -= 2; if (fc && !fz) goto L_80A58B6;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A5872u; goto out; } goto L_80A5872; }
L_80A58B6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A58BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8970(void)
{
    REGS();
    switch (pc) {
    case 0x80A58D4u: goto L_80A58D4;
    case 0x80A58E6u: goto L_80A58E6;
    case 0x80A58EAu: goto L_80A58EA;
    case 0x80A58F0u: goto L_80A58F0;
    default: goto bad;
    }
L_80A58D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x81284E8u;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80008E6u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80A58E7u; pc = t & ~1u; goto out; }
L_80A58E6: cyc -= 2; r14 = 0x80A58EAu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x80A58EBu; pc = t & ~1u; goto out; }
L_80A58EA: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r14 = 0x80A58F0u;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80A58F1u; pc = t & ~1u; goto out; }
L_80A58F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A58F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8971(void)
{
    REGS();
    switch (pc) {
    case 0x80A58FCu: goto L_80A58FC;
    case 0x80A590Au: goto L_80A590A;
    case 0x80A5910u: goto L_80A5910;
    default: goto bad;
    }
L_80A58FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x81284F0u;
cyc -= 2; w32(r0 + 12, r1);
cyc -= 2; r0 = 0x81284F4u;
cyc -= 2; r14 = 0x80A590Au;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x80A590Bu; pc = t & ~1u; goto out; }
L_80A590A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5910u;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x80A5911u; pc = t & ~1u; goto out; }
L_80A5910: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8972(void)
{
    REGS();
    switch (pc) {
    case 0x80A5920u: goto L_80A5920;
    case 0x80A5926u: goto L_80A5926;
    case 0x80A592Au: goto L_80A592A;
    case 0x80A5936u: goto L_80A5936;
    case 0x80A593Au: goto L_80A593A;
    default: goto bad;
    }
L_80A5920: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A4926u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x80A5927u; pc = t & ~1u; goto out; }
L_80A5926: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A596Cu; goto out; }
L_80A592A: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = rd8(r1 + 3);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x80A5948u; goto out; }
L_80A5936: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) { pc = 0x80A594Au; goto out; }
L_80A593A: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; { pc = 0x80A594Au; goto out; }
    pc = 0x80A593Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8973(void)
{
    REGS();
    switch (pc) {
    case 0x80A5948u: goto L_80A5948;
    case 0x80A594Au: goto L_80A594A;
    case 0x80A596Cu: goto L_80A596C;
    default: goto bad;
    }
L_80A5948: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A594A: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A5958;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xFu);
L_80A5958: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r2, r3, r0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80A596C;
cyc -= 2; w8(r1 + 3, r2);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A296Cu;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x80A596Du; pc = t & ~1u; goto out; }
L_80A596C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A596Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8974(void)
{
    REGS();
    switch (pc) {
    case 0x80A5970u: goto L_80A5970;
    case 0x80A59B4u: goto L_80A59B4;
    case 0x80A59C2u: goto L_80A59C2;
    case 0x80A59D8u: goto L_80A59D8;
    case 0x80A59F6u: goto L_80A59F6;
    case 0x80A5A0Eu: goto L_80A5A0E;
    case 0x80A5A18u: goto L_80A5A18;
    case 0x80A5A24u: goto L_80A5A24;
    case 0x80A5A40u: goto L_80A5A40;
    case 0x80A5A48u: goto L_80A5A48;
    default: goto bad;
    }
L_80A5970: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r6 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r6 + 4, r0);
cyc -= 2; w16(r6 + 6, r0);
cyc -= 2; r7 = 0xC0u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
cyc -= 2; w16(r6 + 8, r7);
cyc -= 2; r0 = 0x2Fu; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = r8_;
cyc -= 2; w16(r6 + 2, r2);
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x1Au);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A59AC;
cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A59AC: cyc -= 2; r5 = 0x1FBu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AC9B4u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x80A59B5u; pc = t & ~1u; goto out; }
L_80A59B4: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x81284A8u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807B9C2u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x80A59C3u; pc = t & ~1u; goto out; }
L_80A59C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5A0E;
cyc -= 2; w16(r6 + 8, r7);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x80AC9D8u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x80A59D9u; pc = t & ~1u; goto out; }
L_80A59D8: cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r2 = 0xD8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r6 + 8, r0);
cyc -= 2; r1 = rd8(r4 + 2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AC9F6u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x80A59F7u; pc = t & ~1u; goto out; }
L_80A59F6: cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w16(r6 + 8, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x80ACA0Eu;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x80A5A0Fu; pc = t & ~1u; goto out; }
L_80A5A0E: cyc -= 2; r0 = r8_;
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r7, r6, 0x0u);
cyc -= 2; r6 = 0x18u; NZ(r6);
L_80A5A18: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x81284A8u;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807BA24u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A5A25u; pc = t & ~1u; goto out; }
L_80A5A24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5A40;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r7 + 8, r0);
cyc -= 2; w16(r7 + 0, r6);
cyc -= 2; r0 = 0x1FBu;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80ACA40u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80A5A41u; pc = t & ~1u; goto out; }
L_80A5A40: cyc -= 2; ADDS(r6, r6, 0x1Bu);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A5A18u; goto out; } goto L_80A5A18; }
L_80A5A48: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8975(void)
{
    REGS();
    switch (pc) {
    case 0x80A5A64u: goto L_80A5A64;
    case 0x80A5A76u: goto L_80A5A76;
    case 0x80A5A7Au: goto L_80A5A7A;
    default: goto bad;
    }
L_80A5A64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8128504u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000A76u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x80A5A77u; pc = t & ~1u; goto out; }
L_80A5A76: cyc -= 2; r14 = 0x80A5A7Au;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80A5A7Bu; pc = t & ~1u; goto out; }
L_80A5A7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5A7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8976(void)
{
    REGS();
    switch (pc) {
    case 0x80A5A84u: goto L_80A5A84;
    case 0x80A5A8Cu: goto L_80A5A8C;
    case 0x80A5A98u: goto L_80A5A98;
    case 0x80A5AAEu: goto L_80A5AAE;
    default: goto bad;
    }
L_80A5A84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8128510u;
cyc -= 2; r14 = 0x80A5A8Cu;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x80A5A8Du; pc = t & ~1u; goto out; }
L_80A5A8C: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = 0x812850Cu;
cyc -= 2; w32(r4 + 12, r0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; r14 = 0x801CA98u;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x80A5A99u; pc = t & ~1u; goto out; }
L_80A5A98: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0xFFFCu;
cyc -= 2; w16(r1 + 24, r0);
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r2 + 64);
cyc -= 2; r1 = 0x10780u;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 64, r0);
cyc -= 2; r14 = 0x80A5AAEu;
cyc -= 2; { u32 t = r14 + 3210; r14 = 0x80A5AAFu; pc = t & ~1u; goto out; }
L_80A5AAE: cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5AB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8977(void)
{
    REGS();
    switch (pc) {
    case 0x80A5AD4u: goto L_80A5AD4;
    case 0x80A5ADAu: goto L_80A5ADA;
    case 0x80A5ADEu: goto L_80A5ADE;
    case 0x80A5AF4u: goto L_80A5AF4;
    case 0x80A5AF8u: goto L_80A5AF8;
    case 0x80A5AFCu: goto L_80A5AFC;
    case 0x80A5B00u: goto L_80A5B00;
    default: goto bad;
    }
L_80A5AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A3ADAu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x80A5ADBu; pc = t & ~1u; goto out; }
L_80A5ADA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A5B66u; goto out; }
L_80A5ADE: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r3 = rd8(r0 + 3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x8128520u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; CMP(r2, 0x20u);
cyc -= 2; if (fz) { pc = 0x80A5B42u; goto out; }
L_80A5AF4: cyc -= 2; CMP(r2, 0x20u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A5B10u; goto out; }
L_80A5AF8: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A5B1Au; goto out; }
L_80A5AFC: cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fz) { pc = 0x80A5B48u; goto out; }
L_80A5B00: cyc -= 2; { pc = 0x80A5B4Eu; goto out; }
    pc = 0x80A5B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8978(void)
{
    REGS();
    switch (pc) {
    case 0x80A5B10u: goto L_80A5B10;
    case 0x80A5B14u: goto L_80A5B14;
    case 0x80A5B18u: goto L_80A5B18;
    case 0x80A5B1Au: goto L_80A5B1A;
    case 0x80A5B26u: goto L_80A5B26;
    case 0x80A5B2Cu: goto L_80A5B2C;
    case 0x80A5B32u: goto L_80A5B32;
    default: goto bad;
    }
L_80A5B10: cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fz) { pc = 0x80A5B38u; goto out; }
L_80A5B14: cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz) { pc = 0x80A5B3Eu; goto out; }
L_80A5B18: cyc -= 2; { pc = 0x80A5B4Eu; goto out; }
L_80A5B1A: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = lsl_r(r2, r3 & 255, &fc); NZ(r2);
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A5B4Eu; goto out; }
L_80A5B26: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A1B2Cu;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80A5B2Du; pc = t & ~1u; goto out; }
L_80A5B2C: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x80A3B32u;
cyc -= 2; { u32 t = r14 + 2922; r14 = 0x80A5B33u; pc = t & ~1u; goto out; }
L_80A5B32: cyc -= 2; { pc = 0x80A5B4Eu; goto out; }
    pc = 0x80A5B34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8979(void)
{
    REGS();
    switch (pc) {
    case 0x80A5B38u: goto L_80A5B38;
    case 0x80A5B3Eu: goto L_80A5B3E;
    case 0x80A5B42u: goto L_80A5B42;
    case 0x80A5B48u: goto L_80A5B48;
    case 0x80A5B4Eu: goto L_80A5B4E;
    case 0x80A5B5Cu: goto L_80A5B5C;
    case 0x80A5B66u: goto L_80A5B66;
    default: goto bad;
    }
L_80A5B38: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
cyc -= 2; goto L_80A5B4C;
L_80A5B3E: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; goto L_80A5B4A;
L_80A5B42: cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
cyc -= 2; goto L_80A5B4C;
L_80A5B48: cyc -= 2; r0 = ldr16(r1 + 2);
L_80A5B4A: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_80A5B4C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r4 = v >> 27; NZ(r4); }
L_80A5B4E: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn != fv) goto L_80A5B5C;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; w8(r0 + 3, r4);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A1B5Cu;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x80A5B5Du; pc = t & ~1u; goto out; }
L_80A5B5C: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A5B66u;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x80A5B67u; pc = t & ~1u; goto out; }
L_80A5B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5B68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8980(void)
{
    REGS();
    switch (pc) {
    case 0x80A5B6Cu: goto L_80A5B6C;
    case 0x80A5B86u: goto L_80A5B86;
    case 0x80A5BB4u: goto L_80A5BB4;
    case 0x80A5BC4u: goto L_80A5BC4;
    case 0x80A5BE0u: goto L_80A5BE0;
    case 0x80A5C10u: goto L_80A5C10;
    case 0x80A5C14u: goto L_80A5C14;
    default: goto bad;
    }
L_80A5B6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x2Cu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r6 = 0x20u; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5B86;
cyc -= 2; r14 = 0x80A5B86u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80A5B87u; pc = t & ~1u; goto out; }
L_80A5B86: cyc -= 2; r5 = 0x3001010u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r5 + 4, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A5BE0;
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r1 = ldr16(r4 + 32);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0xF9u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x8000BB4u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x80A5BB5u; pc = t & ~1u; goto out; }
L_80A5BB4: cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 34);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r1 = 0xC6u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x8000BC4u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x80A5BC5u; pc = t & ~1u; goto out; }
L_80A5BC4: cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x59u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5BD8;
cyc -= 2; r1 = 0x5Au; NZ(r1);
L_80A5BD8: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80ACBE0u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x80A5BE1u; pc = t & ~1u; goto out; }
L_80A5BE0: cyc -= 2; r3 = 0x2000080u;
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x8128520u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x3001010u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; w16(r2 + 2, r0);
cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r2, r2, 0x26u);
cyc -= 2; ADDS(r3, r3, 0x2Cu);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80ACC10u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x80A5C11u; pc = t & ~1u; goto out; }
L_80A5C10: cyc -= 2; r14 = 0x80A5C14u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x80A5C15u; pc = t & ~1u; goto out; }
L_80A5C14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5C16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8981(void)
{
    REGS();
    switch (pc) {
    case 0x80A5C2Cu: goto L_80A5C2C;
    case 0x80A5C52u: goto L_80A5C52;
    case 0x80A5C6Eu: goto L_80A5C6E;
    case 0x80A5C78u: goto L_80A5C78;
    default: goto bad;
    }
L_80A5C2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3001010u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; w16(r2 + 6, r1);
cyc -= 2; w16(r2 + 8, r1);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; r5 = ldr16(r1 + 16);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; r4 = 0x8128690u;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5C78;
cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A5C52: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = lsl_r(r0, r6 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5C6E;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w16(r7 + 2, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80ACC6Eu;
cyc -= 2; { u32 t = r14 + 1354; r14 = 0x80A5C6Fu; pc = t & ~1u; goto out; }
L_80A5C6E: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A5C52u; goto out; } goto L_80A5C52; }
L_80A5C78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8982(void)
{
    REGS();
    switch (pc) {
    case 0x80A5C8Cu: goto L_80A5C8C;
    case 0x80A5CA4u: goto L_80A5CA4;
    case 0x80A5CC8u: goto L_80A5CC8;
    case 0x80A5CD0u: goto L_80A5CD0;
    default: goto bad;
    }
L_80A5C8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001010u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; w16(r0 + 4, r1);
cyc -= 2; w16(r0 + 6, r2);
cyc -= 2; w16(r0 + 8, r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r7 = 0x2002A40u;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x28u; NZ(r5);
L_80A5CA4: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r7 + 64);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A5CC8;
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x8128520u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 7);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80ACCC8u;
cyc -= 2; { u32 t = r14 + 1264; r14 = 0x80A5CC9u; pc = t & ~1u; goto out; }
L_80A5CC8: cyc -= 2; ADDS(r5, r5, 0x3u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A5CA4u; goto out; } goto L_80A5CA4; }
L_80A5CD0: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0x3D3Fu;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5CDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8983(void)
{
    REGS();
    switch (pc) {
    case 0x80A5CF0u: goto L_80A5CF0;
    case 0x80A5CF6u: goto L_80A5CF6;
    case 0x80A5D06u: goto L_80A5D06;
    case 0x80A5D16u: goto L_80A5D16;
    case 0x80A5D1Au: goto L_80A5D1A;
    case 0x80A5D1Eu: goto L_80A5D1E;
    default: goto bad;
    }
L_80A5CF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80ACCF6u;
cyc -= 2; { u32 t = r14 + 954; r14 = 0x80A5CF7u; pc = t & ~1u; goto out; }
L_80A5CF6: cyc -= 2; r1 = 0x81285A8u;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000D06u;
cyc -= 2; { u32 t = r14 + 564; r14 = 0x80A5D07u; pc = t & ~1u; goto out; }
L_80A5D06: cyc -= 2; ADDS(r4, r4, 0x2Cu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5D16;
cyc -= 2; r14 = 0x80A4D16u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x80A5D17u; pc = t & ~1u; goto out; }
L_80A5D16: cyc -= 2; r14 = 0x80A4D1Au;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x80A5D1Bu; pc = t & ~1u; goto out; }
L_80A5D1A: cyc -= 2; r14 = 0x80ACD1Eu;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x80A5D1Fu; pc = t & ~1u; goto out; }
L_80A5D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5D20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8984(void)
{
    REGS();
    switch (pc) {
    case 0x80A5D28u: goto L_80A5D28;
    case 0x80A5D2Eu: goto L_80A5D2E;
    case 0x80A5D34u: goto L_80A5D34;
    case 0x80A5D38u: goto L_80A5D38;
    case 0x80A5D50u: goto L_80A5D50;
    case 0x80A5D7Au: goto L_80A5D7A;
    case 0x80A5D82u: goto L_80A5D82;
    default: goto bad;
    }
L_80A5D28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A3D2Eu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x80A5D2Fu; pc = t & ~1u; goto out; }
L_80A5D2E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80A3D34u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80A5D35u; pc = t & ~1u; goto out; }
L_80A5D34: cyc -= 2; r14 = 0x80A4D38u;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x80A5D39u; pc = t & ~1u; goto out; }
L_80A5D38: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x20176A0u;
cyc -= 2; ADDS(r0, r0, 0xA2u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CD50u;
cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A5D51u; pc = t & ~1u; goto out; }
L_80A5D50: cyc -= 2; r1 = 0x8128684u;
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x2002A40u;
cyc -= 2; r1 = ldr16(r3 + 32);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 32, r0);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 16);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w16(r1 + 18, r2);
cyc -= 2; w16(r1 + 16, r4);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5D7Au;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x80A5D7Bu; pc = t & ~1u; goto out; }
L_80A5D7A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804ED82u;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x80A5D83u; pc = t & ~1u; goto out; }
L_80A5D82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5D84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8985(void)
{
    REGS();
    switch (pc) {
    case 0x80A5DA0u: goto L_80A5DA0;
    case 0x80A5DAAu: goto L_80A5DAA;
    case 0x80A5DBCu: goto L_80A5DBC;
    case 0x80A5DCEu: goto L_80A5DCE;
    default: goto bad;
    }
L_80A5DA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A5DF4u; goto out; }
L_80A5DAA: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A5DE0u; goto out; }
L_80A5DBC: cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_80A5DCE;
cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xE3u);
cyc -= 2; r14 = 0x80A1DCEu;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80A5DCFu; pc = t & ~1u; goto out; }
L_80A5DCE: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; { pc = 0x80A5DF4u; goto out; }
    pc = 0x80A5DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8986(void)
{
    REGS();
    switch (pc) {
    case 0x80A5DE0u: goto L_80A5DE0;
    case 0x80A5DF4u: goto L_80A5DF4;
    default: goto bad;
    }
L_80A5DE0: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn != fv) goto L_80A5DF4;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_80A5DF0;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_80A5DF4;
L_80A5DF0: cyc -= 2; r14 = 0x80A5DF4u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x80A5DF5u; pc = t & ~1u; goto out; }
L_80A5DF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5DF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8987(void)
{
    REGS();
    switch (pc) {
    case 0x80A5DFCu: goto L_80A5DFC;
    case 0x80A5E0Eu: goto L_80A5E0E;
    case 0x80A5E30u: goto L_80A5E30;
    default: goto bad;
    }
L_80A5DFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x81285B0u;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000E0Eu;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x80A5E0Fu; pc = t & ~1u; goto out; }
L_80A5E0E: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x81285CCu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r14 = 0x80A5E30u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80A5E31u; pc = t & ~1u; goto out; }
L_80A5E30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5E32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8988(void)
{
    REGS();
    switch (pc) {
    case 0x80A5E44u: goto L_80A5E44;
    case 0x80A5E4Cu: goto L_80A5E4C;
    case 0x80A5E58u: goto L_80A5E58;
    case 0x80A5E5Cu: goto L_80A5E5C;
    case 0x80A5E62u: goto L_80A5E62;
    default: goto bad;
    }
L_80A5E44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x81285BCu;
cyc -= 2; r14 = 0x80A5E4Cu;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80A5E4Du; pc = t & ~1u; goto out; }
L_80A5E4C: cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r14 = 0x80A5E58u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x80A5E59u; pc = t & ~1u; goto out; }
L_80A5E58: cyc -= 2; r14 = 0x80A5E5Cu;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x80A5E5Du; pc = t & ~1u; goto out; }
L_80A5E5C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A5E62u;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x80A5E63u; pc = t & ~1u; goto out; }
L_80A5E62: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5E64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8989(void)
{
    REGS();
    switch (pc) {
    case 0x80A5E70u: goto L_80A5E70;
    case 0x80A5E8Au: goto L_80A5E8A;
    case 0x80A5E8Eu: goto L_80A5E8E;
    default: goto bad;
    }
L_80A5E70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; r0 = 0x81285B8u;
cyc -= 2; w32(r2 + 12, r0);
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x81285CCu;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 10);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) { pc = 0x80A5EA0u; goto out; }
L_80A5E8A: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) { pc = 0x80A5EA8u; goto out; }
L_80A5E8E: cyc -= 2; { pc = 0x80A5EB6u; goto out; }
    pc = 0x80A5E90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8990(void)
{
    REGS();
    switch (pc) {
    case 0x80A5EA0u: goto L_80A5EA0;
    case 0x80A5EA8u: goto L_80A5EA8;
    case 0x80A5EB6u: goto L_80A5EB6;
    case 0x80A5EC0u: goto L_80A5EC0;
    default: goto bad;
    }
L_80A5EA0: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A5EB6;
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; goto L_80A5EB6;
L_80A5EA8: cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_80A5EB0;
cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A5EB0: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_80A5EB6;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A5EB6: cyc -= 2; w16(r2 + 10, r1);
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A5EC0u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x80A5EC1u; pc = t & ~1u; goto out; }
L_80A5EC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5EC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8991(void)
{
    REGS();
    switch (pc) {
    case 0x80A5EC4u: goto L_80A5EC4;
    case 0x80A5F1Au: goto L_80A5F1A;
    case 0x80A5F30u: goto L_80A5F30;
    case 0x80A5F60u: goto L_80A5F60;
    case 0x80A5F66u: goto L_80A5F66;
    case 0x80A5F6Eu: goto L_80A5F6E;
    default: goto bad;
    }
L_80A5EC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r6 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r6 + 4, r0);
cyc -= 2; w16(r6 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x81285CCu;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A5F30;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A5F30;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r6 + 8, r0);
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A5F1A;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x71u; NZ(r1);
cyc -= 2; r14 = 0x80ACF1Au;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x80A5F1Bu; pc = t & ~1u; goto out; }
L_80A5F1A: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; r4 = ldr16(r4 + 10);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fc || fz) goto L_80A5F30;
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x72u; NZ(r1);
cyc -= 2; r14 = 0x80ACF30u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x80A5F31u; pc = t & ~1u; goto out; }
L_80A5F30: cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; r10 = r0;
cyc -= 2; r5 = rd8(r5 + 3);
cyc -= 2; r9 = r5;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; w16(r2 + 6, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; ADDS(r1, r1, 0x2Cu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; r4 = 0x2019EE0u;
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A5FAEu; goto out; }
L_80A5F60: cyc -= 2; SUBS(r5, 0u, r6);
cyc -= 2; r5 |= r6; NZ(r5);
cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A5F66: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80A5F84u; goto out; }
L_80A5F6E: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; { pc = 0x80A5F8Au; goto out; }
    pc = 0x80A5F72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8992(void)
{
    REGS();
    switch (pc) {
    case 0x80A5F84u: goto L_80A5F84;
    case 0x80A5F8Au: goto L_80A5F8A;
    case 0x80A5FA6u: goto L_80A5FA6;
    case 0x80A5FAEu: goto L_80A5FAE;
    default: goto bad;
    }
L_80A5F84: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80A5F8A;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A5F8A: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A5FA6;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r0 = r0 + r10;
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = r8_;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r7 + 2, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r14 = 0x80ACFA6u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x80A5FA7u; pc = t & ~1u; goto out; }
L_80A5FA6: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A5F66u; goto out; }
L_80A5FAE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8993(void)
{
    REGS();
    switch (pc) {
    case 0x80A5FB8u: goto L_80A5FB8;
    case 0x80A5FC2u: goto L_80A5FC2;
    case 0x80A5FE0u: goto L_80A5FE0;
    case 0x80A5FEEu: goto L_80A5FEE;
    case 0x80A600Eu: goto L_80A600E;
    case 0x80A601Cu: goto L_80A601C;
    case 0x80A6036u: goto L_80A6036;
    case 0x80A6040u: goto L_80A6040;
    case 0x80A6056u: goto L_80A6056;
    case 0x80A6068u: goto L_80A6068;
    case 0x80A6070u: goto L_80A6070;
    case 0x80A607Au: goto L_80A607A;
    case 0x80A608Cu: goto L_80A608C;
    case 0x80A609Eu: goto L_80A609E;
    default: goto bad;
    }
L_80A5FB8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xBAu);
cyc -= 2; r14 = 0x801CFC2u;
cyc -= 2; { u32 t = r14 + 1930; r14 = 0x80A5FC3u; pc = t & ~1u; goto out; }
L_80A5FC2: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Fu);
cyc -= 2; CMP(r4, 0xBu);
cyc -= 2; if (fz) goto L_80A5FE8;
cyc -= 2; CMP(r4, 0xBu);
cyc -= 2; if (fc && !fz) goto L_80A5FD4;
cyc -= 2; CMP(r4, 0x9u);
cyc -= 2; if (fz) goto L_80A5FDA;
cyc -= 2; goto L_80A6016;
L_80A5FD4: cyc -= 2; CMP(r4, 0xEu);
cyc -= 2; if (fz) goto L_80A5FF6;
cyc -= 2; goto L_80A6016;
L_80A5FDA: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807BFE0u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80A5FE1u; pc = t & ~1u; goto out; }
L_80A5FE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6016;
cyc -= 2; r5 = 0x70u; NZ(r5);
cyc -= 2; goto L_80A6016;
L_80A5FE8: cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r14 = 0x801DFEEu;
cyc -= 2; { u32 t = r14 + 2110; r14 = 0x80A5FEFu; pc = t & ~1u; goto out; }
L_80A5FEE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6016;
cyc -= 2; r5 = 0x71u; NZ(r5);
cyc -= 2; goto L_80A6016;
L_80A5FF6: cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_80A6016;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800000Eu;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x80A600Fu; pc = t & ~1u; goto out; }
L_80A600E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x72u);
L_80A6016: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801D01Cu;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x80A601Du; pc = t & ~1u; goto out; }
L_80A601C: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x81285CCu;
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r2 = 0x1E0Au;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = 0x7u; NZ(r2);
L_80A6036: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A6036u; goto out; } goto L_80A6036; }
L_80A6040: cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r3 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r5 = 0x3003DE4u;
cyc -= 2; r6 = 0x2017AA0u;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn == fv) goto L_80A6068;
cyc -= 2; r7 = 0x1E0Bu;
cyc -= 2; ADDS(r3, r7, 0x0u);
L_80A6056: cyc -= 2; w16(r1 + 0, r3);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r7 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80A6056u; goto out; } goto L_80A6056; }
L_80A6068: cyc -= 2; CMP(r2, 0x9Fu);
cyc -= 2; if (!fz && fn == fv) goto L_80A607A;
cyc -= 2; r3 = 0x1E0Au;
cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A6070: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x9Fu);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80A6070u; goto out; } goto L_80A6070; }
L_80A607A: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = 0x400000Eu;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x805508Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80A608Du; pc = t & ~1u; goto out; }
L_80A608C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r14 = 0x801D09Eu;
cyc -= 2; { u32 t = r14 + 1482; r14 = 0x80A609Fu; pc = t & ~1u; goto out; }
L_80A609E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A60A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8994(void)
{
    REGS();
    switch (pc) {
    case 0x80A60C8u: goto L_80A60C8;
    case 0x80A60EEu: goto L_80A60EE;
    case 0x80A60F2u: goto L_80A60F2;
    default: goto bad;
    }
L_80A60C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 = 0x64u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A60DA;
cyc -= 2; r4 = 0x65u; NZ(r4);
L_80A60DA: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; r1 = ldr16(r1 + 34);
cyc -= 2; r2 = 0xFDu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r4, r3);
cyc -= 2; r14 = 0x80A60EEu;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x80A60EFu; pc = t & ~1u; goto out; }
L_80A60EE: cyc -= 2; r14 = 0x80A60F2u;
cyc -= 2; { u32 t = r14 + 1606; r14 = 0x80A60F3u; pc = t & ~1u; goto out; }
L_80A60F2: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; r4 = 0x8128690u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { pc = 0x80A612Cu; goto out; }
    pc = 0x80A6100u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8995(void)
{
    REGS();
    switch (pc) {
    case 0x80A6110u: goto L_80A6110;
    case 0x80A6128u: goto L_80A6128;
    case 0x80A612Cu: goto L_80A612C;
    case 0x80A6132u: goto L_80A6132;
    case 0x80A6134u: goto L_80A6134;
    case 0x80A613Au: goto L_80A613A;
    case 0x80A6144u: goto L_80A6144;
    case 0x80A616Au: goto L_80A616A;
    case 0x80A6170u: goto L_80A6170;
    default: goto bad;
    }
L_80A6110: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = lsl_r(r0, r5 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6128;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; r3 = rd8(r4 + 3);
cyc -= 2; r2 = 0xFDu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x80A6128u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x80A6129u; pc = t & ~1u; goto out; }
L_80A6128: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x8u);
L_80A612C: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A6110u; goto out; } goto L_80A6110; }
L_80A6132: cyc -= 2; r5 = 0xAu; NZ(r5);
L_80A6134: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801E13Au;
cyc -= 2; { u32 t = r14 + 1778; r14 = 0x80A613Bu; pc = t & ~1u; goto out; }
L_80A613A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A616A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801E144u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x80A6145u; pc = t & ~1u; goto out; }
L_80A6144: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A616A;
cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = rd8(r0 + 7);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80FD864u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; r1 = ldr16(r1 + 14);
cyc -= 2; ADDS(r3, r3, 0x64u);
cyc -= 2; r2 = 0xFDu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x80A616Au;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A616Bu; pc = t & ~1u; goto out; }
L_80A616A: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x64u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A6134u; goto out; } goto L_80A6134; }
L_80A6170: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8996(void)
{
    REGS();
    switch (pc) {
    case 0x80A617Cu: goto L_80A617C;
    case 0x80A6186u: goto L_80A6186;
    default: goto bad;
    }
L_80A617C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r14 = 0x80A6186u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x80A6187u; pc = t & ~1u; goto out; }
L_80A6186: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A61C4;
cyc -= 2; r2 = 0x2000080u;
cyc -= 2; ADDS(r2, r2, 0x2Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r3 = 0x2019EE0u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w8(r0 + 1, r5);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r0 + 2, r6);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r0 + 4, r4);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; w16(r0 + 6, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
L_80A61C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A61C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8997(void)
{
    REGS();
    switch (pc) {
    case 0x80A61D0u: goto L_80A61D0;
    case 0x80A61E6u: goto L_80A61E6;
    case 0x80A61F6u: goto L_80A61F6;
    default: goto bad;
    }
L_80A61D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A61F6;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80A61E6u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A61E7u; pc = t & ~1u; goto out; }
L_80A61E6: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A61F6;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r2 = rd8(r3 + 4);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fz) { pc = 0x80A6200u; goto out; }
L_80A61F6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { pc = 0x80A6264u; goto out; }
    pc = 0x80A61FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8998(void)
{
    REGS();
    switch (pc) {
    case 0x80A6200u: goto L_80A6200;
    case 0x80A6210u: goto L_80A6210;
    case 0x80A6214u: goto L_80A6214;
    case 0x80A6216u: goto L_80A6216;
    default: goto bad;
    }
L_80A6200: cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fz) goto L_80A6216;
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fz && fn == fv) goto L_80A6210;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fz) goto L_80A6216;
cyc -= 2; { pc = 0x80A6238u; goto out; }
L_80A6210: cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (fz) { pc = 0x80A6234u; goto out; }
L_80A6214: cyc -= 2; { pc = 0x80A6238u; goto out; }
L_80A6216: cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_80A6220;
cyc -= 2; r2 = 0x9u; NZ(r2);
L_80A6220: cyc -= 2; r1 = 0x811D95Cu;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; SUBS(r6, r6, r0);
cyc -= 2; { pc = 0x80A6238u; goto out; }
    pc = 0x80A622Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8999(void)
{
    REGS();
    switch (pc) {
    case 0x80A6234u: goto L_80A6234;
    case 0x80A6238u: goto L_80A6238;
    case 0x80A624Cu: goto L_80A624C;
    case 0x80A625Eu: goto L_80A625E;
    case 0x80A6264u: goto L_80A6264;
    default: goto bad;
    }
L_80A6234: cyc -= 2; r0 = 0xFFFFFEF8u;
cyc -= 2; ADDS(r7, r7, r0);
L_80A6238: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r7, r0);
cyc -= 2; r4 = 0x64u; NZ(r4);
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; r5 = 0x23Au;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x800024Cu;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x80A624Du; pc = t & ~1u; goto out; }
L_80A624C: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x800025Eu;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80A625Fu; pc = t & ~1u; goto out; }
L_80A625E: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r0 |= r7; NZ(r0);
L_80A6264: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6268u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9000(void)
{
    REGS();
    switch (pc) {
    case 0x80A6270u: goto L_80A6270;
    default: goto bad;
    }
L_80A6270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x81276CCu;
cyc -= 2; { pc = 0x80A629Eu; goto out; }
    pc = 0x80A627Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9001(void)
{
    REGS();
    switch (pc) {
    case 0x80A6280u: goto L_80A6280;
    case 0x80A629Eu: goto L_80A629E;
    case 0x80A62A4u: goto L_80A62A4;
    case 0x80A62A8u: goto L_80A62A8;
    case 0x80A62AEu: goto L_80A62AE;
    case 0x80A62BEu: goto L_80A62BE;
    case 0x80A62E0u: goto L_80A62E0;
    default: goto bad;
    }
L_80A6280: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc && !fz) goto L_80A629C;
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc) goto L_80A629C;
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_80A629C;
cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) goto L_80A629C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; goto L_80A62A6;
L_80A629C: cyc -= 2; ADDS(r2, r2, 0x8u);
L_80A629E: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A6280u; goto out; } goto L_80A6280; }
L_80A62A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A62A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A62A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AC2AEu;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80A62AFu; pc = t & ~1u; goto out; }
L_80A62AE: cyc -= 2; r1 = 0x8128654u;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80002BEu;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80A62BFu; pc = t & ~1u; goto out; }
L_80A62BE: cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x81285CCu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r14 = 0x80AC2E0u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80A62E1u; pc = t & ~1u; goto out; }
L_80A62E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A62E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9002(void)
{
    REGS();
    switch (pc) {
    case 0x80A62F4u: goto L_80A62F4;
    case 0x80A62FEu: goto L_80A62FE;
    case 0x80A6304u: goto L_80A6304;
    case 0x80A632Au: goto L_80A632A;
    case 0x80A633Eu: goto L_80A633E;
    case 0x80A6346u: goto L_80A6346;
    case 0x80A6350u: goto L_80A6350;
    case 0x80A6358u: goto L_80A6358;
    case 0x80A6364u: goto L_80A6364;
    case 0x80A638Au: goto L_80A638A;
    case 0x80A6398u: goto L_80A6398;
    case 0x80A63A0u: goto L_80A63A0;
    case 0x80A63D2u: goto L_80A63D2;
    case 0x80A63DAu: goto L_80A63DA;
    default: goto bad;
    }
L_80A62F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x80A42FEu;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x80A62FFu; pc = t & ~1u; goto out; }
L_80A62FE: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x80A4304u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x80A6305u; pc = t & ~1u; goto out; }
L_80A6304: cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r2 = rd8(r0 + 3);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r0 = 0x80C93E4u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80FD864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r2 + 7);
cyc -= 2; r8_ = r2;
cyc -= 2; r6 = ldr16(r0 + 12);
cyc -= 2; r5 = ldr16(r0 + 14);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80A532Au;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80A632Bu; pc = t & ~1u; goto out; }
L_80A632A: cyc -= 2; r4 = rd8(r0 + 4);
cyc -= 2; r7 = 0x2000080u;
cyc -= 2; w8(r7 + 3, r4);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x2Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A533Eu;
cyc -= 2; { u32 t = r14 + 3194; r14 = 0x80A633Fu; pc = t & ~1u; goto out; }
L_80A633E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80A6346u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x80A6347u; pc = t & ~1u; goto out; }
L_80A6346: cyc -= 2; r4 = 0x475Fu;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D350u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x80A6351u; pc = t & ~1u; goto out; }
L_80A6350: cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D358u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x80A6359u; pc = t & ~1u; goto out; }
L_80A6358: cyc -= 2; r0 = 0x5001u;
cyc -= 2; r1 = 0x2001A40u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r14 = 0x801D364u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x80A6365u; pc = t & ~1u; goto out; }
L_80A6364: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x64u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6374;
cyc -= 2; r2 = 0x65u; NZ(r2);
L_80A6374: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; r1 = ldr16(r1 + 34);
cyc -= 2; r4 = 0xFDu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r2, r3);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A538Au;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x80A638Bu; pc = t & ~1u; goto out; }
L_80A638A: cyc -= 2; r3 = r8_;
cyc -= 2; ADDS(r3, r3, 0x64u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x80A5398u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80A6399u; pc = t & ~1u; goto out; }
L_80A6398: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80A53A0u;
cyc -= 2; { u32 t = r14 + 3632; r14 = 0x80A63A1u; pc = t & ~1u; goto out; }
L_80A63A0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
cyc -= 2; r0 = rd8(r7 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x81285CCu;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r7 + 10, r0);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A63C6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A63C6;
cyc -= 2; r1 = rd8(r1 + 2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_80A63C4;
cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A63C4: cyc -= 2; w16(r7 + 10, r0);
L_80A63C6: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A63D2u;
cyc -= 2; { u32 t = r14 + 1338; r14 = 0x80A63D3u; pc = t & ~1u; goto out; }
L_80A63D2: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F3DAu;
cyc -= 2; { u32 t = r14 + 2230; r14 = 0x80A63DBu; pc = t & ~1u; goto out; }
L_80A63DA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A63E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9003(void)
{
    REGS();
    switch (pc) {
    case 0x80A6408u: goto L_80A6408;
    case 0x80A6412u: goto L_80A6412;
    case 0x80A641Au: goto L_80A641A;
    case 0x80A641Eu: goto L_80A641E;
    default: goto bad;
    }
L_80A6408: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A6456u; goto out; }
L_80A6412: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A6428u; goto out; }
L_80A641A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A6448u; goto out; }
L_80A641E: cyc -= 2; { pc = 0x80A644Eu; goto out; }
    pc = 0x80A6420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9004(void)
{
    REGS();
    switch (pc) {
    case 0x80A6428u: goto L_80A6428;
    case 0x80A642Cu: goto L_80A642C;
    case 0x80A6434u: goto L_80A6434;
    case 0x80A643Cu: goto L_80A643C;
    case 0x80A6440u: goto L_80A6440;
    default: goto bad;
    }
L_80A6428: cyc -= 2; r14 = 0x80A542Cu;
cyc -= 2; { u32 t = r14 + 2712; r14 = 0x80A642Du; pc = t & ~1u; goto out; }
L_80A642C: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn != fv) { pc = 0x80A6456u; goto out; }
L_80A6434: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_80A643C;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x80A6456u; goto out; }
L_80A643C: cyc -= 2; r14 = 0x80A6440u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80A6441u; pc = t & ~1u; goto out; }
L_80A6440: cyc -= 2; { pc = 0x80A6456u; goto out; }
    pc = 0x80A6442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9005(void)
{
    REGS();
    switch (pc) {
    case 0x80A6448u: goto L_80A6448;
    case 0x80A644Eu: goto L_80A644E;
    case 0x80A6456u: goto L_80A6456;
    default: goto bad;
    }
L_80A6448: cyc -= 2; r0 = 0x103u;
cyc -= 2; r14 = 0x80A244Eu;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x80A644Fu; pc = t & ~1u; goto out; }
L_80A644E: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
L_80A6456: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9006(void)
{
    REGS();
    switch (pc) {
    case 0x80A6460u: goto L_80A6460;
    case 0x80A6466u: goto L_80A6466;
    case 0x80A6476u: goto L_80A6476;
    case 0x80A6480u: goto L_80A6480;
    case 0x80A6484u: goto L_80A6484;
    case 0x80A6488u: goto L_80A6488;
    default: goto bad;
    }
L_80A6460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AC466u;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80A6467u; pc = t & ~1u; goto out; }
L_80A6466: cyc -= 2; r1 = 0x812865Cu;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000476u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80A6477u; pc = t & ~1u; goto out; }
L_80A6476: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6480;
cyc -= 2; r14 = 0x80A6480u;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x80A6481u; pc = t & ~1u; goto out; }
L_80A6480: cyc -= 2; r14 = 0x80A5484u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x80A6485u; pc = t & ~1u; goto out; }
L_80A6484: cyc -= 2; r14 = 0x80AC488u;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x80A6489u; pc = t & ~1u; goto out; }
L_80A6488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A648Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9007(void)
{
    REGS();
    switch (pc) {
    case 0x80A6494u: goto L_80A6494;
    case 0x80A649Au: goto L_80A649A;
    case 0x80A64A0u: goto L_80A64A0;
    case 0x80A64A4u: goto L_80A64A4;
    case 0x80A64AAu: goto L_80A64AA;
    case 0x80A64B4u: goto L_80A64B4;
    case 0x80A64BCu: goto L_80A64BC;
    default: goto bad;
    }
L_80A6494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A449Au;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x80A649Bu; pc = t & ~1u; goto out; }
L_80A649A: cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; r14 = 0x80A44A0u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x80A64A1u; pc = t & ~1u; goto out; }
L_80A64A0: cyc -= 2; r14 = 0x80A54A4u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80A64A5u; pc = t & ~1u; goto out; }
L_80A64A4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80A64AAu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x80A64ABu; pc = t & ~1u; goto out; }
L_80A64AA: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80A64B4u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80A64B5u; pc = t & ~1u; goto out; }
L_80A64B4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F4BCu;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x80A64BDu; pc = t & ~1u; goto out; }
L_80A64BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A64BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9008(void)
{
    REGS();
    switch (pc) {
    case 0x80A64C4u: goto L_80A64C4;
    case 0x80A64CEu: goto L_80A64CE;
    case 0x80A64E0u: goto L_80A64E0;
    case 0x80A64E4u: goto L_80A64E4;
    case 0x80A64E8u: goto L_80A64E8;
    case 0x80A64ECu: goto L_80A64EC;
    case 0x80A64F0u: goto L_80A64F0;
    default: goto bad;
    }
L_80A64C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A655Au; goto out; }
L_80A64CE: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x80A6520u; goto out; }
L_80A64E0: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A6506u; goto out; }
L_80A64E4: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A6538u; goto out; }
L_80A64E8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A6500u; goto out; }
L_80A64EC: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A6524u; goto out; }
L_80A64F0: cyc -= 2; { pc = 0x80A6540u; goto out; }
    pc = 0x80A64F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9009(void)
{
    REGS();
    switch (pc) {
    case 0x80A6500u: goto L_80A6500;
    case 0x80A6506u: goto L_80A6506;
    case 0x80A6514u: goto L_80A6514;
    case 0x80A651Au: goto L_80A651A;
    case 0x80A6520u: goto L_80A6520;
    case 0x80A6524u: goto L_80A6524;
    case 0x80A652Cu: goto L_80A652C;
    case 0x80A6532u: goto L_80A6532;
    default: goto bad;
    }
L_80A6500: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_80A6524;
cyc -= 2; { pc = 0x80A6540u; goto out; }
L_80A6506: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (fz) goto L_80A651A;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz && fn == fv) goto L_80A6514;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_80A651A;
cyc -= 2; { pc = 0x80A6540u; goto out; }
L_80A6514: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_80A6520;
cyc -= 2; { pc = 0x80A6540u; goto out; }
L_80A651A: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; { pc = 0x80A6544u; goto out; }
L_80A6520: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; { pc = 0x80A6544u; goto out; }
L_80A6524: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x80A652Cu;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x80A652Du; pc = t & ~1u; goto out; }
L_80A652C: cyc -= 2; r0 = 0x704u;
cyc -= 2; r14 = 0x8055532u;
cyc -= 2; { u32 t = r14 + 2502; r14 = 0x80A6533u; pc = t & ~1u; goto out; }
L_80A6532: cyc -= 2; { pc = 0x80A6540u; goto out; }
    pc = 0x80A6534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9010(void)
{
    REGS();
    switch (pc) {
    case 0x80A6538u: goto L_80A6538;
    case 0x80A6540u: goto L_80A6540;
    case 0x80A6544u: goto L_80A6544;
    case 0x80A654Au: goto L_80A654A;
    case 0x80A655Au: goto L_80A655A;
    default: goto bad;
    }
L_80A6538: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80A6540u;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x80A6541u; pc = t & ~1u; goto out; }
L_80A6540: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A655A;
L_80A6544: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A654Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x80A654Bu; pc = t & ~1u; goto out; }
L_80A654A: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = rd8(r1 + 3);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_80A655A;
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A255Au;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x80A655Bu; pc = t & ~1u; goto out; }
L_80A655A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A655Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9011(void)
{
    REGS();
    switch (pc) {
    case 0x80A6560u: goto L_80A6560;
    case 0x80A6572u: goto L_80A6572;
    case 0x80A657Cu: goto L_80A657C;
    case 0x80A657Eu: goto L_80A657E;
    case 0x80A6584u: goto L_80A6584;
    case 0x80A658Eu: goto L_80A658E;
    default: goto bad;
    }
L_80A6560: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A6598u; goto out; }
L_80A6572: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A65B2u; goto out; }
L_80A657C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A657E: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fc && !fz) { pc = 0x80A65B2u; goto out; }
L_80A6584: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80A657Eu; goto out; } goto L_80A657E; }
L_80A658E: cyc -= 2; { pc = 0x80A65B2u; goto out; }
    pc = 0x80A6590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9012(void)
{
    REGS();
    switch (pc) {
    case 0x80A6598u: goto L_80A6598;
    case 0x80A65A0u: goto L_80A65A0;
    case 0x80A65B2u: goto L_80A65B2;
    default: goto bad;
    }
L_80A6598: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A65B2;
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A65A0: cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80A65A0u; goto out; } goto L_80A65A0; }
L_80A65B2: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A65BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9013(void)
{
    REGS();
    switch (pc) {
    case 0x80A65BCu: goto L_80A65BC;
    case 0x80A65C2u: goto L_80A65C2;
    case 0x80A65CAu: goto L_80A65CA;
    case 0x80A65CCu: goto L_80A65CC;
    default: goto bad;
    }
L_80A65BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80555C2u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x80A65C3u; pc = t & ~1u; goto out; }
L_80A65C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A65CC;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A65D8u; goto out; }
L_80A65CA: cyc -= 2; { pc = 0x80A65EAu; goto out; }
L_80A65CC: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x80A65DCu; goto out; }
    pc = 0x80A65D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9014(void)
{
    REGS();
    switch (pc) {
    case 0x80A65D8u: goto L_80A65D8;
    case 0x80A65DCu: goto L_80A65DC;
    case 0x80A65EAu: goto L_80A65EA;
    default: goto bad;
    }
L_80A65D8: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A65DC: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A65EA;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80A65EAu;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x80A65EBu; pc = t & ~1u; goto out; }
L_80A65EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A65ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9015(void)
{
    REGS();
    switch (pc) {
    case 0x80A65F0u: goto L_80A65F0;
    case 0x80A65FAu: goto L_80A65FA;
    case 0x80A6600u: goto L_80A6600;
    case 0x80A6608u: goto L_80A6608;
    default: goto bad;
    }
L_80A65F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80A6610u; goto out; }
L_80A65FA: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80A6600u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x80A6601u; pc = t & ~1u; goto out; }
L_80A6600: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F608u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x80A6609u; pc = t & ~1u; goto out; }
L_80A6608: cyc -= 2; { pc = 0x80A6632u; goto out; }
    pc = 0x80A660Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9016(void)
{
    REGS();
    switch (pc) {
    case 0x80A6610u: goto L_80A6610;
    case 0x80A6614u: goto L_80A6614;
    case 0x80A6622u: goto L_80A6622;
    case 0x80A6626u: goto L_80A6626;
    case 0x80A6632u: goto L_80A6632;
    default: goto bad;
    }
L_80A6610: cyc -= 2; r14 = 0x8078614u;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x80A6615u; pc = t & ~1u; goto out; }
L_80A6614: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = ldr16(r0 + 18);
cyc -= 2; r14 = 0x8003622u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80A6623u; pc = t & ~1u; goto out; }
L_80A6622: cyc -= 2; r14 = 0x80A6626u;
cyc -= 2; { u32 t = r14 + 942; r14 = 0x80A6627u; pc = t & ~1u; goto out; }
L_80A6626: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2632u;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x80A6633u; pc = t & ~1u; goto out; }
L_80A6632: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6634u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9017(void)
{
    REGS();
    switch (pc) {
    case 0x80A663Cu: goto L_80A663C;
    case 0x80A6658u: goto L_80A6658;
    default: goto bad;
    }
L_80A663C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6658;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x812775Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80A6658u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x80A6659u; pc = t & ~1u; goto out; }
L_80A6658: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A665Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9018(void)
{
    REGS();
    switch (pc) {
    case 0x80A6668u: goto L_80A6668;
    case 0x80A668Au: goto L_80A668A;
    case 0x80A66A0u: goto L_80A66A0;
    case 0x80A66A4u: goto L_80A66A4;
    case 0x80A66BAu: goto L_80A66BA;
    case 0x80A66C4u: goto L_80A66C4;
    case 0x80A66CAu: goto L_80A66CA;
    default: goto bad;
    }
L_80A6668: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001010u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x2Cu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; r14 = 0x80A668Au;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x80A668Bu; pc = t & ~1u; goto out; }
L_80A668A: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5Eu; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6698;
cyc -= 2; r1 = 0x5Du; NZ(r1);
L_80A6698: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80AC6A0u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x80A66A1u; pc = t & ~1u; goto out; }
L_80A66A0: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x2002A40u;
L_80A66A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r5 + 64);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A66C4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A66BAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x80A66BBu; pc = t & ~1u; goto out; }
L_80A66BA: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x5Cu; NZ(r1);
cyc -= 2; r14 = 0x80AC6C4u;
cyc -= 2; { u32 t = r14 + 2804; r14 = 0x80A66C5u; pc = t & ~1u; goto out; }
L_80A66C4: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A66A4u; goto out; } goto L_80A66A4; }
L_80A66CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A66CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9019(void)
{
    REGS();
    switch (pc) {
    case 0x80A66D8u: goto L_80A66D8;
    case 0x80A6716u: goto L_80A6716;
    case 0x80A6726u: goto L_80A6726;
    default: goto bad;
    }
L_80A66D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x812775Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; r4 = ldr16(r1 + 8);
cyc -= 2; r0 = 0x811D95Cu;
cyc -= 2; r2 = rd8(r1 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r1 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r6 = 0x3001010u;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r5 = 0xF9u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8000716u;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x80A6717u; pc = t & ~1u; goto out; }
L_80A6716: cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8000726u;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x80A6727u; pc = t & ~1u; goto out; }
L_80A6726: cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A672Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9020(void)
{
    REGS();
    switch (pc) {
    case 0x80A6738u: goto L_80A6738;
    default: goto bad;
    }
L_80A6738: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x8128670u;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; { pc = 0x80A6758u; goto out; }
    pc = 0x80A6742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9021(void)
{
    REGS();
    switch (pc) {
    case 0x80A6748u: goto L_80A6748;
    case 0x80A6750u: goto L_80A6750;
    case 0x80A6758u: goto L_80A6758;
    case 0x80A675Eu: goto L_80A675E;
    default: goto bad;
    }
L_80A6748: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r14 = 0x807B750u;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80A6751u; pc = t & ~1u; goto out; }
L_80A6750: cyc -= 2; r0 = lsl_r(r0, r5 & 255, &fc); NZ(r0);
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x2u);
L_80A6758: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A6748u; goto out; } goto L_80A6748; }
L_80A675E: cyc -= 2; r0 = ~r6; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9022(void)
{
    REGS();
    switch (pc) {
    case 0x80A6764u: goto L_80A6764;
    case 0x80A677Cu: goto L_80A677C;
    case 0x80A678Cu: goto L_80A678C;
    default: goto bad;
    }
L_80A6764: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A6792;
cyc -= 2; w16(r1 + 46, r4);
cyc -= 2; r0 = 0x20350F0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C77Cu;
cyc -= 2; { u32 t = r14 + 3820; r14 = 0x80A677Du; pc = t & ~1u; goto out; }
L_80A677C: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A678C;
cyc -= 2; r1 = 0x81286E0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E78Cu;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x80A678Du; pc = t & ~1u; goto out; }
L_80A678C: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
L_80A6792: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A679Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9023(void)
{
    REGS();
    switch (pc) {
    case 0x80A67ACu: goto L_80A67AC;
    case 0x80A67B6u: goto L_80A67B6;
    case 0x80A67C0u: goto L_80A67C0;
    case 0x80A67CEu: goto L_80A67CE;
    default: goto bad;
    }
L_80A67AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A67E8u; goto out; }
L_80A67B6: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc) goto L_80A67C0;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_80A67CE;
cyc -= 2; { pc = 0x80A67F2u; goto out; }
L_80A67C0: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r0 + 64);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A67F2u; goto out; }
L_80A67CE: cyc -= 2; r1 = 0x81276CCu;
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 6);
cyc -= 2; r5 = 0x81286F8u;
cyc -= 2; { pc = 0x80A67F2u; goto out; }
    pc = 0x80A67DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9024(void)
{
    REGS();
    switch (pc) {
    case 0x80A67E8u: goto L_80A67E8;
    case 0x80A67F2u: goto L_80A67F2;
    case 0x80A6806u: goto L_80A6806;
    case 0x80A6816u: goto L_80A6816;
    default: goto bad;
    }
L_80A67E8: cyc -= 2; r1 = 0x8128728u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r5 = 0x8128710u;
L_80A67F2: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A681C;
cyc -= 2; w16(r1 + 46, r4);
cyc -= 2; r0 = 0x20350F0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801C806u;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x80A6807u; pc = t & ~1u; goto out; }
L_80A6806: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6816;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805E816u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80A6817u; pc = t & ~1u; goto out; }
L_80A6816: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
L_80A681C: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9025(void)
{
    REGS();
    switch (pc) {
    case 0x80A6838u: goto L_80A6838;
    case 0x80A6852u: goto L_80A6852;
    case 0x80A6862u: goto L_80A6862;
    case 0x80A686Eu: goto L_80A686E;
    case 0x80A687Au: goto L_80A687A;
    default: goto bad;
    }
L_80A6838: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_80A6884;
cyc -= 2; w16(r1 + 46, r5);
cyc -= 2; r4 = 0x2022130u;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C852u;
cyc -= 2; { u32 t = r14 + 3606; r14 = 0x80A6853u; pc = t & ~1u; goto out; }
L_80A6852: cyc -= 2; r0 = 0xFFFFFE00u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = 0x600E000u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C862u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80A6863u; pc = t & ~1u; goto out; }
L_80A6862: cyc -= 2; r1 = 0x81284A8u;
cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807B86Eu;
cyc -= 2; { u32 t = r14 + 3130; r14 = 0x80A686Fu; pc = t & ~1u; goto out; }
L_80A686E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A687A;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r1 = 0x812873Cu;
cyc -= 2; r14 = 0x805E87Au;
cyc -= 2; { u32 t = r14 + 1658; r14 = 0x80A687Bu; pc = t & ~1u; goto out; }
L_80A687A: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w16(r0 + 24, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w16(r0 + 26, r1);
L_80A6884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9026(void)
{
    REGS();
    switch (pc) {
    case 0x80A68A4u: goto L_80A68A4;
    case 0x80A68B4u: goto L_80A68B4;
    case 0x80A68F4u: goto L_80A68F4;
    case 0x80A68FCu: goto L_80A68FC;
    case 0x80A6906u: goto L_80A6906;
    default: goto bad;
    }
L_80A68A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x200AF34u;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C8B4u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x80A68B5u; pc = t & ~1u; goto out; }
L_80A68B4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x34u);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; w8(r2 + 19, r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; w16(r2 + 22, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; w16(r2 + 28, r0);
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; SUBS(r0, r4, 0x4u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; w16(r2 + 30, r0);
cyc -= 2; r1 = rd8(r5 + 5);
cyc -= 2; SUBS(r0, r4, 0x3u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; w16(r2 + 26, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; w16(r2 + 32, r0);
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r5, r5, 0x9u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
L_80A68F4: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; r14 = 0x801C8FCu;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x80A68FDu; pc = t & ~1u; goto out; }
L_80A68FC: cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A68F4u; goto out; } goto L_80A68F4; }
L_80A6906: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6908u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9027(void)
{
    REGS();
    switch (pc) {
    case 0x80A690Cu: goto L_80A690C;
    default: goto bad;
    }
L_80A690C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; w8(r1 + 6, r2);
cyc -= 2; w8(r1 + 7, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A6918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9028(void)
{
    REGS();
    switch (pc) {
    case 0x80A691Cu: goto L_80A691C;
    case 0x80A6928u: goto L_80A6928;
    default: goto bad;
    }
L_80A691C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = 0xEDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801C928u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80A6929u; pc = t & ~1u; goto out; }
L_80A6928: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A692Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9029(void)
{
    REGS();
    switch (pc) {
    case 0x80A6930u: goto L_80A6930;
    case 0x80A693Eu: goto L_80A693E;
    case 0x80A6948u: goto L_80A6948;
    default: goto bad;
    }
L_80A6930: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r4 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A695Cu; goto out; }
L_80A693E: cyc -= 2; r1 = 0xEDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C948u;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80A6949u; pc = t & ~1u; goto out; }
L_80A6948: cyc -= 2; w8(r4 + 2, r5);
cyc -= 2; w8(r4 + 3, r6);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; { pc = 0x80A6964u; goto out; }
    pc = 0x80A6954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9030(void)
{
    REGS();
    switch (pc) {
    case 0x80A695Cu: goto L_80A695C;
    case 0x80A6964u: goto L_80A6964;
    case 0x80A6982u: goto L_80A6982;
    default: goto bad;
    }
L_80A695C: cyc -= 2; w8(r4 + 4, r5);
cyc -= 2; w8(r4 + 5, r6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_80A6964: cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x804F982u;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x80A6983u; pc = t & ~1u; goto out; }
L_80A6982: cyc -= 2; r0 = 0x2018EB0u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; w8(r0 + 1, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A698Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9031(void)
{
    REGS();
    switch (pc) {
    case 0x80A699Cu: goto L_80A699C;
    case 0x80A69A8u: goto L_80A69A8;
    default: goto bad;
    }
L_80A699C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A69B0u; goto out; }
L_80A69A8: cyc -= 2; w8(r3 + 14, r2);
cyc -= 2; { pc = 0x80A69B2u; goto out; }
    pc = 0x80A69ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9032(void)
{
    REGS();
    switch (pc) {
    case 0x80A69B0u: goto L_80A69B0;
    case 0x80A69B2u: goto L_80A69B2;
    case 0x80A69B8u: goto L_80A69B8;
    default: goto bad;
    }
L_80A69B0: cyc -= 2; w8(r3 + 15, r2);
L_80A69B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A59B8u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80A69B9u; pc = t & ~1u; goto out; }
L_80A69B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A69BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9033(void)
{
    REGS();
    switch (pc) {
    case 0x80A69BCu: goto L_80A69BC;
    case 0x80A69C6u: goto L_80A69C6;
    default: goto bad;
    }
L_80A69BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r14 = 0x80A59C6u;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x80A69C7u; pc = t & ~1u; goto out; }
L_80A69C6: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; w16(r0 + 8, r4);
cyc -= 2; w16(r0 + 10, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A69CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9034(void)
{
    REGS();
    switch (pc) {
    case 0x80A69D4u: goto L_80A69D4;
    case 0x80A69E4u: goto L_80A69E4;
    default: goto bad;
    }
L_80A69D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x804F9E4u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x80A69E5u; pc = t & ~1u; goto out; }
L_80A69E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A69E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9035(void)
{
    REGS();
    switch (pc) {
    case 0x80A69ECu: goto L_80A69EC;
    case 0x80A69F6u: goto L_80A69F6;
    case 0x80A69FAu: goto L_80A69FA;
    case 0x80A69FEu: goto L_80A69FE;
    case 0x80A6A02u: goto L_80A6A02;
    default: goto bad;
    }
L_80A69EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A69F6;
cyc -= 2; r14 = 0x807F9F6u;
cyc -= 2; { u32 t = r14 + 2090; r14 = 0x80A69F7u; pc = t & ~1u; goto out; }
L_80A69F6: cyc -= 2; r14 = 0x805D9FAu;
cyc -= 2; { u32 t = r14 + 2346; r14 = 0x80A69FBu; pc = t & ~1u; goto out; }
L_80A69FA: cyc -= 2; r14 = 0x805D9FEu;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x80A69FFu; pc = t & ~1u; goto out; }
L_80A69FE: cyc -= 2; r14 = 0x805DA02u;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80A6A03u; pc = t & ~1u; goto out; }
L_80A6A02: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; w8(r0 + 4, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6A0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9036(void)
{
    REGS();
    switch (pc) {
    case 0x80A6A14u: goto L_80A6A14;
    case 0x80A6A3Eu: goto L_80A6A3E;
    default: goto bad;
    }
L_80A6A14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80A6A30;
cyc -= 2; r3 = rd8(r2 + 4);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80A6A30;
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; w8(r2 + 2, r3);
cyc -= 2; w8(r2 + 4, r1);
L_80A6A30: cyc -= 2; r0 = 0x8128754u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A3Eu;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A6A3Fu; pc = t & ~1u; goto out; }
L_80A6A3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9037(void)
{
    REGS();
    switch (pc) {
    case 0x80A6A48u: goto L_80A6A48;
    case 0x80A6A5Cu: goto L_80A6A5C;
    case 0x80A6A68u: goto L_80A6A68;
    case 0x80A6A76u: goto L_80A6A76;
    case 0x80A6A84u: goto L_80A6A84;
    case 0x80A6A90u: goto L_80A6A90;
    case 0x80A6AA0u: goto L_80A6AA0;
    case 0x80A6AAEu: goto L_80A6AAE;
    case 0x80A6AB2u: goto L_80A6AB2;
    default: goto bad;
    }
L_80A6A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6ADC;
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x3001020u;
cyc -= 2; r2 = 0x7Cu; NZ(r2);
cyc -= 2; r14 = 0x801CA5Cu;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x80A6A5Du; pc = t & ~1u; goto out; }
L_80A6A5C: cyc -= 2; r0 = 0x20176A0u;
cyc -= 2; r1 = 0x2024090u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r14 = 0x801CA68u;
cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80A6A69u; pc = t & ~1u; goto out; }
L_80A6A68: cyc -= 2; r0 = 0x2024490u;
cyc -= 2; r4 = 0x2032F14u;
cyc -= 2; r2 = 0x85u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CA76u;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x80A6A77u; pc = t & ~1u; goto out; }
L_80A6A76: cyc -= 2; r0 = 0x2001A00u;
cyc -= 2; r2 = 0x85u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r4, r2);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801CA84u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x80A6A85u; pc = t & ~1u; goto out; }
L_80A6A84: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x38u);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r14 = 0x801CA90u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x80A6A91u; pc = t & ~1u; goto out; }
L_80A6A90: cyc -= 2; r0 = 0x3000420u;
cyc -= 2; r2 = 0x95u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r4, r2);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x801CAA0u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x80A6AA1u; pc = t & ~1u; goto out; }
L_80A6AA0: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r2 = 0xD5u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r4, r2);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x801CAAEu;
cyc -= 2; { u32 t = r14 + 3062; r14 = 0x80A6AAFu; pc = t & ~1u; goto out; }
L_80A6AAE: cyc -= 2; r14 = 0x805DAB2u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x80A6AB3u; pc = t & ~1u; goto out; }
L_80A6AB2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x54u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x2017654u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 16, r0);
cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A6ADC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9038(void)
{
    REGS();
    switch (pc) {
    case 0x80A6B20u: goto L_80A6B20;
    case 0x80A6B2Eu: goto L_80A6B2E;
    case 0x80A6B36u: goto L_80A6B36;
    case 0x80A6B3Eu: goto L_80A6B3E;
    case 0x80A6B48u: goto L_80A6B48;
    case 0x80A6B52u: goto L_80A6B52;
    case 0x80A6B5Cu: goto L_80A6B5C;
    case 0x80A6B60u: goto L_80A6B60;
    case 0x80A6B64u: goto L_80A6B64;
    case 0x80A6B6Au: goto L_80A6B6A;
    default: goto bad;
    }
L_80A6B20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6B7C;
cyc -= 2; r14 = 0x805DB2Eu;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x80A6B2Fu; pc = t & ~1u; goto out; }
L_80A6B2E: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801CB36u;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80A6B37u; pc = t & ~1u; goto out; }
L_80A6B36: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r14 = 0x801CB3Eu;
cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80A6B3Fu; pc = t & ~1u; goto out; }
L_80A6B3E: cyc -= 2; r0 = 0x3000420u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x801CB48u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x80A6B49u; pc = t & ~1u; goto out; }
L_80A6B48: cyc -= 2; r4 = 0x2033280u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801CB52u;
cyc -= 2; { u32 t = r14 + 2838; r14 = 0x80A6B53u; pc = t & ~1u; goto out; }
L_80A6B52: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801CB5Cu;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80A6B5Du; pc = t & ~1u; goto out; }
L_80A6B5C: cyc -= 2; r14 = 0x8055B60u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x80A6B61u; pc = t & ~1u; goto out; }
L_80A6B60: cyc -= 2; r14 = 0x80ACB64u;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80A6B65u; pc = t & ~1u; goto out; }
L_80A6B64: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CB6Au;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x80A6B6Bu; pc = t & ~1u; goto out; }
L_80A6B6A: cyc -= 2; r0 = 0x2024490u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w8(r0 + 0, r2);
L_80A6B7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6B7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9039(void)
{
    REGS();
    switch (pc) {
    case 0x80A6BA0u: goto L_80A6BA0;
    case 0x80A6BACu: goto L_80A6BAC;
    case 0x80A6BB0u: goto L_80A6BB0;
    case 0x80A6BB4u: goto L_80A6BB4;
    case 0x80A6BDEu: goto L_80A6BDE;
    case 0x80A6BEEu: goto L_80A6BEE;
    case 0x80A6BFCu: goto L_80A6BFC;
    case 0x80A6C0Au: goto L_80A6C0A;
    case 0x80A6C18u: goto L_80A6C18;
    case 0x80A6C22u: goto L_80A6C22;
    case 0x80A6C28u: goto L_80A6C28;
    case 0x80A6C30u: goto L_80A6C30;
    case 0x80A6C3Cu: goto L_80A6C3C;
    case 0x80A6C48u: goto L_80A6C48;
    case 0x80A6C4Cu: goto L_80A6C4C;
    case 0x80A6C54u: goto L_80A6C54;
    case 0x80A6C5Cu: goto L_80A6C5C;
    default: goto bad;
    }
L_80A6BA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6BAC;
cyc -= 2; { pc = 0x80A6CB4u; goto out; }
L_80A6BAC: cyc -= 2; r14 = 0x805DBB0u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x80A6BB1u; pc = t & ~1u; goto out; }
L_80A6BB0: cyc -= 2; r14 = 0x805DBB4u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80A6BB5u; pc = t & ~1u; goto out; }
L_80A6BB4: cyc -= 2; r1 = 0x2017654u;
cyc -= 2; r5 = 0x2032EC0u;
cyc -= 2; r0 = ldr32(r5 + 16);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x2025EB0u;
cyc -= 2; r0 = ldr32(r5 + 20);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x200B650u;
cyc -= 2; r0 = ldr32(r5 + 24);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0xEAu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r14 = 0x801CBDEu;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x80A6BDFu; pc = t & ~1u; goto out; }
L_80A6BDE: cyc -= 2; r1 = 0xAAu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = 0x3000420u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r14 = 0x801CBEEu;
cyc -= 2; { u32 t = r14 + 2742; r14 = 0x80A6BEFu; pc = t & ~1u; goto out; }
L_80A6BEE: cyc -= 2; r1 = 0x9Au; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; r1 = 0x2001A00u;
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801CBFCu;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x80A6BFDu; pc = t & ~1u; goto out; }
L_80A6BFC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x54u);
cyc -= 2; r1 = 0x2024490u;
cyc -= 2; r2 = 0x85u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r14 = 0x801CC0Au;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80A6C0Bu; pc = t & ~1u; goto out; }
L_80A6C0A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r14 = 0x801CC18u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x80A6C19u; pc = t & ~1u; goto out; }
L_80A6C18: cyc -= 2; r0 = 0x3001020u;
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x7Cu; NZ(r2);
cyc -= 2; r14 = 0x801CC22u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80A6C23u; pc = t & ~1u; goto out; }
L_80A6C22: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x8051C28u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A6C29u; pc = t & ~1u; goto out; }
L_80A6C28: cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; r14 = 0x8051C30u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80A6C31u; pc = t & ~1u; goto out; }
L_80A6C30: cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; r14 = 0x8051C3Cu;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x80A6C3Du; pc = t & ~1u; goto out; }
L_80A6C3C: cyc -= 2; r1 = rd8(r5 + 13);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r14 = 0x801CC48u;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x80A6C49u; pc = t & ~1u; goto out; }
L_80A6C48: cyc -= 2; r14 = 0x80A6C4Cu;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A6C4Du; pc = t & ~1u; goto out; }
L_80A6C4C: cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80A6CA0u; goto out; }
L_80A6C54: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r5 + 10);
cyc -= 2; r14 = 0x804FC5Cu;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80A6C5Du; pc = t & ~1u; goto out; }
L_80A6C5C: cyc -= 2; { pc = 0x80A6CA6u; goto out; }
    pc = 0x80A6C5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9040(void)
{
    REGS();
    switch (pc) {
    case 0x80A6CA0u: goto L_80A6CA0;
    case 0x80A6CA6u: goto L_80A6CA6;
    case 0x80A6CB4u: goto L_80A6CB4;
    default: goto bad;
    }
L_80A6CA0: cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; r14 = 0x804FCA6u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A6CA7u; pc = t & ~1u; goto out; }
L_80A6CA6: cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; w8(r0 + 0, r2);
L_80A6CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9041(void)
{
    REGS();
    switch (pc) {
    case 0x80A6CC0u: goto L_80A6CC0;
    case 0x80A6CC6u: goto L_80A6CC6;
    case 0x80A6CDEu: goto L_80A6CDE;
    default: goto bad;
    }
L_80A6CC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A6CC6u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x80A6CC7u; pc = t & ~1u; goto out; }
L_80A6CC6: cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_80A6CDE;
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = 0x2032EC0u;
cyc -= 2; r2 = rd8(r1 + 7);
cyc -= 2; w8(r0 + 4, r2);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; w8(r1 + 2, r3);
cyc -= 2; r14 = 0x805DCDEu;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x80A6CDFu; pc = t & ~1u; goto out; }
L_80A6CDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9042(void)
{
    REGS();
    switch (pc) {
    case 0x80A6CECu: goto L_80A6CEC;
    case 0x80A6CF2u: goto L_80A6CF2;
    case 0x80A6CFCu: goto L_80A6CFC;
    case 0x80A6D00u: goto L_80A6D00;
    case 0x80A6D04u: goto L_80A6D04;
    case 0x80A6D08u: goto L_80A6D08;
    case 0x80A6D0Cu: goto L_80A6D0C;
    case 0x80A6D10u: goto L_80A6D10;
    case 0x80A6D14u: goto L_80A6D14;
    case 0x80A6D18u: goto L_80A6D18;
    default: goto bad;
    }
L_80A6CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DCF2u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x80A6CF3u; pc = t & ~1u; goto out; }
L_80A6CF2: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; r14 = 0x80ACCFCu;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x80A6CFDu; pc = t & ~1u; goto out; }
L_80A6CFC: cyc -= 2; r14 = 0x805DD00u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x80A6D01u; pc = t & ~1u; goto out; }
L_80A6D00: cyc -= 2; r14 = 0x805DD04u;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x80A6D05u; pc = t & ~1u; goto out; }
L_80A6D04: cyc -= 2; r14 = 0x801BD08u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80A6D09u; pc = t & ~1u; goto out; }
L_80A6D08: cyc -= 2; r14 = 0x801BD0Cu;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x80A6D0Du; pc = t & ~1u; goto out; }
L_80A6D0C: cyc -= 2; r14 = 0x8077D10u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80A6D11u; pc = t & ~1u; goto out; }
L_80A6D10: cyc -= 2; r14 = 0x80ACD14u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80A6D15u; pc = t & ~1u; goto out; }
L_80A6D14: cyc -= 2; r14 = 0x80ACD18u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x80A6D19u; pc = t & ~1u; goto out; }
L_80A6D18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9043(void)
{
    REGS();
    switch (pc) {
    case 0x80A6D20u: goto L_80A6D20;
    case 0x80A6D32u: goto L_80A6D32;
    default: goto bad;
    }
L_80A6D20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8128768u;
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000D32u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x80A6D33u; pc = t & ~1u; goto out; }
L_80A6D32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9044(void)
{
    REGS();
    switch (pc) {
    case 0x80A6D3Cu: goto L_80A6D3C;
    case 0x80A6D50u: goto L_80A6D50;
    case 0x80A6D5Eu: goto L_80A6D5E;
    default: goto bad;
    }
L_80A6D3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8128794u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000D50u;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x80A6D51u; pc = t & ~1u; goto out; }
L_80A6D50: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6D7A;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077D5Eu;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80A6D5Fu; pc = t & ~1u; goto out; }
L_80A6D5E: cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r1 + 1, r0);
L_80A6D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6D7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9045(void)
{
    REGS();
    switch (pc) {
    case 0x80A6D84u: goto L_80A6D84;
    case 0x80A6DA4u: goto L_80A6DA4;
    case 0x80A6DAAu: goto L_80A6DAA;
    case 0x80A6DB2u: goto L_80A6DB2;
    case 0x80A6DBCu: goto L_80A6DBC;
    case 0x80A6E08u: goto L_80A6E08;
    case 0x80A6E0Eu: goto L_80A6E0E;
    case 0x80A6E1Au: goto L_80A6E1A;
    case 0x80A6E40u: goto L_80A6E40;
    case 0x80A6E42u: goto L_80A6E42;
    case 0x80A6E46u: goto L_80A6E46;
    default: goto bad;
    }
L_80A6D84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6DA4;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6DA4;
cyc -= 2; r1 = rd8(r1 + 2);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6DA4;
cyc -= 2; r14 = 0x805DDA4u;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x80A6DA5u; pc = t & ~1u; goto out; }
L_80A6DA4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EDAAu;
cyc -= 2; { u32 t = r14 + 2158; r14 = 0x80A6DABu; pc = t & ~1u; goto out; }
L_80A6DAA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6DB2;
cyc -= 2; r14 = 0x805DDB2u;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80A6DB3u; pc = t & ~1u; goto out; }
L_80A6DB2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80ACDBCu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80A6DBDu; pc = t & ~1u; goto out; }
L_80A6DBC: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Cu);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 17, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8016E08u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80A6E09u; pc = t & ~1u; goto out; }
L_80A6E08: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A6EB4u; goto out; }
L_80A6E0E: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A6E72u; goto out; }
L_80A6E1A: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
L_80A6E40: cyc -= 2; if (fz) { pc = 0x80A6E54u; goto out; }
L_80A6E42: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80A6E5Cu; goto out; }
L_80A6E46: cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; { pc = 0x80A6E62u; goto out; }
    pc = 0x80A6E4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9046(void)
{
    REGS();
    switch (pc) {
    case 0x80A6E54u: goto L_80A6E54;
    case 0x80A6E5Cu: goto L_80A6E5C;
    case 0x80A6E62u: goto L_80A6E62;
    case 0x80A6E70u: goto L_80A6E70;
    case 0x80A6E72u: goto L_80A6E72;
    case 0x80A6E8Au: goto L_80A6E8A;
    case 0x80A6E94u: goto L_80A6E94;
    case 0x80A6E9Cu: goto L_80A6E9C;
    case 0x80A6EA6u: goto L_80A6EA6;
    default: goto bad;
    }
L_80A6E54: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; goto L_80A6E62;
L_80A6E5C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x19u; NZ(r0);
L_80A6E62: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A6E70u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x80A6E71u; pc = t & ~1u; goto out; }
L_80A6E70: cyc -= 2; goto L_80A6E8A;
L_80A6E72: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A6E8Au;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x80A6E8Bu; pc = t & ~1u; goto out; }
L_80A6E8A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w32(r0 + 44, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8078E94u;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x80A6E95u; pc = t & ~1u; goto out; }
L_80A6E94: cyc -= 2; r4 = 0x81287A4u;
cyc -= 2; r0 = 0x81287A0u;
cyc -= 2; r14 = 0x8001E9Cu;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x80A6E9Du; pc = t & ~1u; goto out; }
L_80A6E9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x80A1EA6u;
cyc -= 2; { u32 t = r14 + 3034; r14 = 0x80A6EA7u; pc = t & ~1u; goto out; }
L_80A6EA6: cyc -= 2; { pc = 0x80A6EBAu; goto out; }
    pc = 0x80A6EA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9047(void)
{
    REGS();
    switch (pc) {
    case 0x80A6EB4u: goto L_80A6EB4;
    case 0x80A6EBAu: goto L_80A6EBA;
    case 0x80A6EC2u: goto L_80A6EC2;
    case 0x80A6EC4u: goto L_80A6EC4;
    case 0x80A6ED0u: goto L_80A6ED0;
    case 0x80A6EDCu: goto L_80A6EDC;
    case 0x80A6EEAu: goto L_80A6EEA;
    case 0x80A6EF0u: goto L_80A6EF0;
    case 0x80A6F00u: goto L_80A6F00;
    case 0x80A6F0Au: goto L_80A6F0A;
    case 0x80A6F0Eu: goto L_80A6F0E;
    default: goto bad;
    }
L_80A6EB4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A6EBAu;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x80A6EBBu; pc = t & ~1u; goto out; }
L_80A6EBA: cyc -= 2; r0 = 0x87u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1EC2u;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80A6EC3u; pc = t & ~1u; goto out; }
L_80A6EC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A6EC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6ED0;
cyc -= 2; { pc = 0x80A6FD4u; goto out; }
L_80A6ED0: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A6EDC;
cyc -= 2; r14 = 0x805DEDCu;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x80A6EDDu; pc = t & ~1u; goto out; }
L_80A6EDC: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A6EEA;
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r14 = 0x805DEEAu;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x80A6EEBu; pc = t & ~1u; goto out; }
L_80A6EEA: cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A6F3Cu; goto out; }
L_80A6EF0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A6F20u; goto out; }
L_80A6F00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A6F18u; goto out; }
L_80A6F0A: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80A6F1Cu; goto out; }
L_80A6F0E: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; { pc = 0x80A6F1Eu; goto out; }
    pc = 0x80A6F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9048(void)
{
    REGS();
    switch (pc) {
    case 0x80A6F18u: goto L_80A6F18;
    case 0x80A6F1Cu: goto L_80A6F1C;
    case 0x80A6F1Eu: goto L_80A6F1E;
    case 0x80A6F20u: goto L_80A6F20;
    case 0x80A6F2Eu: goto L_80A6F2E;
    case 0x80A6F36u: goto L_80A6F36;
    default: goto bad;
    }
L_80A6F18: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_80A6F1E;
L_80A6F1C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A6F1E: cyc -= 2; w8(r1 + 0, r0);
L_80A6F20: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A6FBCu; goto out; }
L_80A6F2E: cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1F36u;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80A6F37u; pc = t & ~1u; goto out; }
L_80A6F36: cyc -= 2; { pc = 0x80A6FBCu; goto out; }
    pc = 0x80A6F38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9049(void)
{
    REGS();
    switch (pc) {
    case 0x80A6F3Cu: goto L_80A6F3C;
    case 0x80A6F8Eu: goto L_80A6F8E;
    case 0x80A6FBCu: goto L_80A6FBC;
    case 0x80A6FC4u: goto L_80A6FC4;
    default: goto bad;
    }
L_80A6F3C: cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6F62;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_80A6F5A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; goto L_80A6F60;
L_80A6F5A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A6F60: cyc -= 2; w8(r1 + 0, r0);
L_80A6F62: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A6FBC;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A6FBC;
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_80A6F86;
cyc -= 2; r1 = 0x14u; NZ(r1);
L_80A6F86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F8Eu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x80A6F8Fu; pc = t & ~1u; goto out; }
L_80A6F8E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A6FBC;
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x8128A1Au;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r3 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A6FB6;
cyc -= 2; SUBS(r1, 0u, r1);
L_80A6FB6: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
L_80A6FBC: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A6FC4u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x80A6FC5u; pc = t & ~1u; goto out; }
L_80A6FC4: cyc -= 2; { pc = 0x80A6FFEu; goto out; }
    pc = 0x80A6FC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9050(void)
{
    REGS();
    switch (pc) {
    case 0x80A6FD4u: goto L_80A6FD4;
    case 0x80A6FDCu: goto L_80A6FDC;
    case 0x80A6FE8u: goto L_80A6FE8;
    case 0x80A6FFEu: goto L_80A6FFE;
    case 0x80A7004u: goto L_80A7004;
    default: goto bad;
    }
L_80A6FD4: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A700Cu; goto out; }
L_80A6FDC: cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A700Cu; goto out; }
L_80A6FE8: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A6FFEu;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x80A6FFFu; pc = t & ~1u; goto out; }
L_80A6FFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7004u;
cyc -= 2; { u32 t = r14 + 632; r14 = 0x80A7005u; pc = t & ~1u; goto out; }
L_80A7004: cyc -= 2; { pc = 0x80A7018u; goto out; }
    pc = 0x80A7006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9051(void)
{
    REGS();
    switch (pc) {
    case 0x80A700Cu: goto L_80A700C;
    case 0x80A7018u: goto L_80A7018;
    default: goto bad;
    }
L_80A700C: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_80A7018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A701Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9052(void)
{
    REGS();
    switch (pc) {
    case 0x80A701Cu: goto L_80A701C;
    case 0x80A702Cu: goto L_80A702C;
    case 0x80A7032u: goto L_80A7032;
    case 0x80A703Eu: goto L_80A703E;
    case 0x80A704Eu: goto L_80A704E;
    case 0x80A7056u: goto L_80A7056;
    default: goto bad;
    }
L_80A701C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_80A702C;
cyc -= 2; r14 = 0x805E02Cu;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x80A702Du; pc = t & ~1u; goto out; }
L_80A702C: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A70A6u; goto out; }
L_80A7032: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A703E;
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r14 = 0x805E03Eu;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x80A703Fu; pc = t & ~1u; goto out; }
L_80A703E: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7060u; goto out; }
L_80A704E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r14 = 0x805E056u;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x80A7057u; pc = t & ~1u; goto out; }
L_80A7056: cyc -= 2; { pc = 0x80A70ACu; goto out; }
    pc = 0x80A7058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9053(void)
{
    REGS();
    switch (pc) {
    case 0x80A7060u: goto L_80A7060;
    case 0x80A7068u: goto L_80A7068;
    case 0x80A7078u: goto L_80A7078;
    case 0x80A709Au: goto L_80A709A;
    case 0x80A70A6u: goto L_80A70A6;
    case 0x80A70ACu: goto L_80A70AC;
    default: goto bad;
    }
L_80A7060: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80A7068u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x80A7069u; pc = t & ~1u; goto out; }
L_80A7068: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7078;
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r14 = 0x80A2078u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x80A7079u; pc = t & ~1u; goto out; }
L_80A7078: cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; CMP(r0, 0x8Au);
cyc -= 2; if (!fc || fz) goto L_80A7082;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_80A7082: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A709C;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A709Au;
cyc -= 2; { u32 t = r14 + 758; r14 = 0x80A709Bu; pc = t & ~1u; goto out; }
L_80A709A: cyc -= 2; goto L_80A70AC;
L_80A709C: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_80A70AC;
L_80A70A6: cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r14 = 0x805E0ACu;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x80A70ADu; pc = t & ~1u; goto out; }
L_80A70AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A70AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9054(void)
{
    REGS();
    switch (pc) {
    case 0x80A70B0u: goto L_80A70B0;
    case 0x80A70C6u: goto L_80A70C6;
    case 0x80A70D8u: goto L_80A70D8;
    default: goto bad;
    }
L_80A70B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A70F4u; goto out; }
L_80A70C6: cyc -= 2; r0 = rd8(r6 + 30);
cyc -= 2; SUBS(r0, r0, 0x6Au);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A70E8u; goto out; }
L_80A70D8: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0xB1u);
cyc -= 2; { pc = 0x80A70EAu; goto out; }
    pc = 0x80A70E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9055(void)
{
    REGS();
    switch (pc) {
    case 0x80A70E8u: goto L_80A70E8;
    case 0x80A70EAu: goto L_80A70EA;
    case 0x80A70F2u: goto L_80A70F2;
    case 0x80A70F4u: goto L_80A70F4;
    case 0x80A710Au: goto L_80A710A;
    case 0x80A7118u: goto L_80A7118;
    default: goto bad;
    }
L_80A70E8: cyc -= 2; r1 = rd8(r4 + 30);
L_80A70EA: cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040F2u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x80A70F3u; pc = t & ~1u; goto out; }
L_80A70F2: cyc -= 2; goto L_80A710A;
L_80A70F4: cyc -= 2; r0 = rd8(r6 + 30);
cyc -= 2; SUBS(r0, r0, 0x6Au);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80A710A;
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800410Au;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x80A710Bu; pc = t & ~1u; goto out; }
L_80A710A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7128u; goto out; }
L_80A7118: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x80A7150u; goto out; }
    pc = 0x80A7122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9056(void)
{
    REGS();
    switch (pc) {
    case 0x80A7128u: goto L_80A7128;
    case 0x80A7150u: goto L_80A7150;
    case 0x80A7214u: goto L_80A7214;
    case 0x80A7234u: goto L_80A7234;
    default: goto bad;
    }
L_80A7128: cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A713E;
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 ^= r0; NZ(r2);
cyc -= 2; goto L_80A7144;
L_80A713E: cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_80A7144: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
L_80A7150: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Du);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7214;
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Du);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7178;
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x81u);
cyc -= 2; if (!fz) goto L_80A71A6;
L_80A7178: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x3Eu);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Eu);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r3 = 0x42u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r12 = r3;
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x42u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A71A6: cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A71BC;
cyc -= 2; r1 = rd8(r7 + 27);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 27, r0);
cyc -= 2; goto L_80A7214;
L_80A71BC: cyc -= 2; r0 = rd8(r7 + 27);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7214;
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x43u);
cyc -= 2; if (fz) goto L_80A71DE;
cyc -= 2; CMP(r1, 0x43u);
cyc -= 2; if (!fz && fn == fv) goto L_80A71D8;
cyc -= 2; CMP(r1, 0xDu);
cyc -= 2; if (fz) goto L_80A71DE;
cyc -= 2; goto L_80A7200;
L_80A71D8: cyc -= 2; CMP(r1, 0x44u);
cyc -= 2; if (!fz) goto L_80A7200;
cyc -= 2; goto L_80A7214;
L_80A71DE: cyc -= 2; r1 = rd8(r7 + 27);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 27, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 27);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7214;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 27, r0);
cyc -= 2; goto L_80A7214;
L_80A7200: cyc -= 2; r0 = rd8(r7 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A7214;
cyc -= 2; w8(r7 + 27, r1);
cyc -= 2; w8(r7 + 4, r1);
cyc -= 2; w32(r7 + 44, r1);
cyc -= 2; r14 = 0x805D214u;
cyc -= 2; { u32 t = r14 + 4084; r14 = 0x80A7215u; pc = t & ~1u; goto out; }
L_80A7214: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A722E;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80A722A;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80A722E;
L_80A722A: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_80A722E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7234u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x80A7235u; pc = t & ~1u; goto out; }
L_80A7234: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A7244;
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A7244: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A724Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9057(void)
{
    REGS();
    switch (pc) {
    case 0x80A724Cu: goto L_80A724C;
    default: goto bad;
    }
L_80A724C: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r1 = rd8(r1 + 30);
cyc -= 2; SUBS(r1, r1, 0x6Au);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x81287CEu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = ldr32(r0 + 72);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; r3 = ldr32(r0 + 72);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; w8(r3 + 1, r2);
cyc -= 2; r3 = ldr32(r0 + 72);
cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; w8(r3 + 6, r2);
cyc -= 2; r2 = ldr32(r0 + 72);
cyc -= 2; r0 = rd8(r1 + 3);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9058(void)
{
    REGS();
    switch (pc) {
    case 0x80A727Cu: goto L_80A727C;
    case 0x80A7290u: goto L_80A7290;
    case 0x80A72C2u: goto L_80A72C2;
    case 0x80A72D6u: goto L_80A72D6;
    default: goto bad;
    }
L_80A727C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7384u; goto out; }
L_80A7290: cyc -= 2; r2 = 0x81287AAu;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r1 + r3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r5 = ldrsb(r0 + r5);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 27);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A72BC;
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A72BC;
cyc -= 2; SUBS(r3, 0u, r3);
L_80A72BC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A72E4u; goto out; }
L_80A72C2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r3, r3, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80082D6u;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80A72D7u; pc = t & ~1u; goto out; }
L_80A72D6: cyc -= 2; { pc = 0x80A7384u; goto out; }
    pc = 0x80A72D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9059(void)
{
    REGS();
    switch (pc) {
    case 0x80A72E4u: goto L_80A72E4;
    case 0x80A72EAu: goto L_80A72EA;
    case 0x80A7310u: goto L_80A7310;
    case 0x80A7314u: goto L_80A7314;
    case 0x80A731Au: goto L_80A731A;
    case 0x80A7322u: goto L_80A7322;
    case 0x80A732Cu: goto L_80A732C;
    case 0x80A7330u: goto L_80A7330;
    case 0x80A7338u: goto L_80A7338;
    default: goto bad;
    }
L_80A72E4: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A7384u; goto out; }
L_80A72EA: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, r6);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r3, r3, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8008310u;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x80A7311u; pc = t & ~1u; goto out; }
L_80A7310: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A7384u; goto out; }
L_80A7314: cyc -= 2; r2 = rd8(r7 + 27);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7384u; goto out; }
L_80A731A: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A7384u; goto out; }
L_80A7322: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF32Cu;
cyc -= 2; { u32 t = r14 + 4048; r14 = 0x80A732Du; pc = t & ~1u; goto out; }
L_80A732C: cyc -= 2; CMP(r0, 0x2Eu);
cyc -= 2; if (!fz) { pc = 0x80A7344u; goto out; }
L_80A7330: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x119u;
cyc -= 2; r14 = 0x8004338u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x80A7339u; pc = t & ~1u; goto out; }
L_80A7338: cyc -= 2; { pc = 0x80A734Cu; goto out; }
    pc = 0x80A733Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9060(void)
{
    REGS();
    switch (pc) {
    case 0x80A7344u: goto L_80A7344;
    case 0x80A734Cu: goto L_80A734C;
    case 0x80A7356u: goto L_80A7356;
    case 0x80A7384u: goto L_80A7384;
    default: goto bad;
    }
L_80A7344: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x74u; NZ(r1);
cyc -= 2; r14 = 0x800434Cu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x80A734Du; pc = t & ~1u; goto out; }
L_80A734C: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x1Au; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1356u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x80A7357u; pc = t & ~1u; goto out; }
L_80A7356: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A7384;
cyc -= 2; r1 = 0x81287C6u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; w32(r2 + 52, r0);
L_80A7384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9061(void)
{
    REGS();
    switch (pc) {
    case 0x80A7390u: goto L_80A7390;
    case 0x80A73B6u: goto L_80A73B6;
    case 0x80A73C6u: goto L_80A73C6;
    case 0x80A73DAu: goto L_80A73DA;
    case 0x80A73E2u: goto L_80A73E2;
    case 0x80A73EAu: goto L_80A73EA;
    default: goto bad;
    }
L_80A7390: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; r7 = 0x10u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A73B6: cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r9 = r1;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r8_ = r0;
L_80A73C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r6 + r1);
cyc -= 2; ADDS(r3, r3, r7);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x80083DAu;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80A73DBu; pc = t & ~1u; goto out; }
L_80A73DA: cyc -= 2; ADDS(r5, r5, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A73C6u; goto out; } goto L_80A73C6; }
L_80A73E2: cyc -= 2; r7 = r9;
cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A73B6u; goto out; } goto L_80A73B6; }
L_80A73EA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A73F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9062(void)
{
    REGS();
    switch (pc) {
    case 0x80A73F8u: goto L_80A73F8;
    case 0x80A73FEu: goto L_80A73FE;
    case 0x80A740Cu: goto L_80A740C;
    case 0x80A7410u: goto L_80A7410;
    case 0x80A7416u: goto L_80A7416;
    case 0x80A742Au: goto L_80A742A;
    default: goto bad;
    }
L_80A73F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A73FEu;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80A73FFu; pc = t & ~1u; goto out; }
L_80A73FE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A740E;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A140Cu;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80A740Du; pc = t & ~1u; goto out; }
L_80A740C: cyc -= 2; w32(r4 + 80, r0);
L_80A740E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A7416u;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x80A7417u; pc = t & ~1u; goto out; }
L_80A7416: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A742A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r2 + 80, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807842Au;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80A742Bu; pc = t & ~1u; goto out; }
L_80A742A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A742Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9063(void)
{
    REGS();
    switch (pc) {
    case 0x80A7430u: goto L_80A7430;
    case 0x80A744Eu: goto L_80A744E;
    case 0x80A746Au: goto L_80A746A;
    default: goto bad;
    }
L_80A7430: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; CMP(r5, 0x3Fu);
cyc -= 2; if (!fz) goto L_80A744A;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xBBu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A744A;
cyc -= 2; r5 = 0x57u; NZ(r5);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A744A: cyc -= 2; r14 = 0x805D44Eu;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80A744Fu; pc = t & ~1u; goto out; }
L_80A744E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A746A;
cyc -= 2; w8(r4 + 10, r5);
cyc -= 2; w8(r4 + 11, r6);
cyc -= 2; w8(r4 + 14, r7);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E46Au;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x80A746Bu; pc = t & ~1u; goto out; }
L_80A746A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A746Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9064(void)
{
    REGS();
    switch (pc) {
    case 0x80A7474u: goto L_80A7474;
    case 0x80A747Eu: goto L_80A747E;
    default: goto bad;
    }
L_80A7474: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2017660u;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801D47Eu;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x80A747Fu; pc = t & ~1u; goto out; }
L_80A747E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9065(void)
{
    REGS();
    switch (pc) {
    case 0x80A7484u: goto L_80A7484;
    default: goto bad;
    }
L_80A7484: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r4 = 0x2017660u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x80A74A0u; goto out; }
    pc = 0x80A7492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9066(void)
{
    REGS();
    switch (pc) {
    case 0x80A7498u: goto L_80A7498;
    case 0x80A74A0u: goto L_80A74A0;
    case 0x80A74A6u: goto L_80A74A6;
    case 0x80A74BEu: goto L_80A74BE;
    case 0x80A74C8u: goto L_80A74C8;
    case 0x80A74D4u: goto L_80A74D4;
    case 0x80A74DEu: goto L_80A74DE;
    case 0x80A74E6u: goto L_80A74E6;
    case 0x80A74ECu: goto L_80A74EC;
    default: goto bad;
    }
L_80A7498: cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fc && !fz) goto L_80A74A8;
L_80A74A0: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A7498u; goto out; } goto L_80A7498; }
L_80A74A6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A74A8: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v << 31; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A74EC;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A74CA;
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; r14 = 0x807C4BEu;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x80A74BFu; pc = t & ~1u; goto out; }
L_80A74BE: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A64C8u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80A74C9u; pc = t & ~1u; goto out; }
L_80A74C8: cyc -= 2; goto L_80A74D4;
L_80A74CA: cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A64D4u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x80A74D5u; pc = t & ~1u; goto out; }
L_80A74D4: cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x807A4DEu;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x80A74DFu; pc = t & ~1u; goto out; }
L_80A74DE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r14 = 0x805D4E6u;
cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80A74E7u; pc = t & ~1u; goto out; }
L_80A74E6: cyc -= 2; r0 = 0x11Bu;
cyc -= 2; r14 = 0x80A24ECu;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80A74EDu; pc = t & ~1u; goto out; }
L_80A74EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A74EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9067(void)
{
    REGS();
    switch (pc) {
    case 0x80A74F4u: goto L_80A74F4;
    case 0x80A7504u: goto L_80A7504;
    case 0x80A750Au: goto L_80A750A;
    case 0x80A7530u: goto L_80A7530;
    case 0x80A7538u: goto L_80A7538;
    default: goto bad;
    }
L_80A74F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0xC0u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x804A504u;
cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80A7505u; pc = t & ~1u; goto out; }
L_80A7504: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A7530;
L_80A750A: cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) goto L_80A7528;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_80A751C;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_80A7522;
cyc -= 2; goto L_80A7530;
L_80A751C: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r4 = ldr16(r1 + 6);
cyc -= 2; goto L_80A7530;
L_80A7522: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r4 = ldr16(r1 + 6);
cyc -= 2; goto L_80A7530;
L_80A7528: cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A750Au; goto out; } goto L_80A750A; }
L_80A7530: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80A7538u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80A7539u; pc = t & ~1u; goto out; }
L_80A7538: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A753Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9068(void)
{
    REGS();
    switch (pc) {
    case 0x80A753Cu: goto L_80A753C;
    case 0x80A7548u: goto L_80A7548;
    case 0x80A754Eu: goto L_80A754E;
    case 0x80A7550u: goto L_80A7550;
    default: goto bad;
    }
L_80A753C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A754A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8077548u;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x80A7549u; pc = t & ~1u; goto out; }
L_80A7548: cyc -= 2; goto L_80A754E;
L_80A754A: cyc -= 2; r14 = 0x805554Eu;
cyc -= 2; { u32 t = r14 + 2474; r14 = 0x80A754Fu; pc = t & ~1u; goto out; }
L_80A754E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7550: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x813175Cu;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A756C;
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; ADDS(r2, r1, r0);
L_80A756C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9069(void)
{
    REGS();
    switch (pc) {
    case 0x80A7578u: goto L_80A7578;
    case 0x80A758Cu: goto L_80A758C;
    case 0x80A7596u: goto L_80A7596;
    case 0x80A7642u: goto L_80A7642;
    default: goto bad;
    }
L_80A7578: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7642;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A658Cu;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80A758Du; pc = t & ~1u; goto out; }
L_80A758C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80A7596u;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x80A7597u; pc = t & ~1u; goto out; }
L_80A7596: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A759E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80A7644;
L_80A759E: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 16, r2);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A75B8;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 16, r2);
L_80A75B8: cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v >> 20; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A75D8;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A75D8: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v >> 26; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A760C;
cyc -= 2; r0 = ldr16(r5 + 12);
cyc -= 2; w16(r4 + 36, r0);
L_80A760C: cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016642u;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x80A7643u; pc = t & ~1u; goto out; }
L_80A7642: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7644: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9070(void)
{
    REGS();
    switch (pc) {
    case 0x80A7648u: goto L_80A7648;
    case 0x80A7656u: goto L_80A7656;
    case 0x80A7660u: goto L_80A7660;
    default: goto bad;
    }
L_80A7648: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A769Au; goto out; }
L_80A7656: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7670u; goto out; }
L_80A7660: cyc -= 2; r0 = 0x3FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x80A769Au; goto out; }
    pc = 0x80A766Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9071(void)
{
    REGS();
    switch (pc) {
    case 0x80A7670u: goto L_80A7670;
    case 0x80A7688u: goto L_80A7688;
    case 0x80A7692u: goto L_80A7692;
    case 0x80A769Au: goto L_80A769A;
    case 0x80A76A2u: goto L_80A76A2;
    default: goto bad;
    }
L_80A7670: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A768A;
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v >> 20; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD688u;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x80A7689u; pc = t & ~1u; goto out; }
L_80A7688: cyc -= 2; goto L_80A7692;
L_80A768A: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD692u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x80A7693u; pc = t & ~1u; goto out; }
L_80A7692: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A769A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80A76A4;
L_80A769A: cyc -= 2; r1 = ldr16(r5 + 2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C6A2u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A76A3u; pc = t & ~1u; goto out; }
L_80A76A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A76A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A76A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9072(void)
{
    REGS();
    switch (pc) {
    case 0x80A76A8u: goto L_80A76A8;
    case 0x80A76CAu: goto L_80A76CA;
    default: goto bad;
    }
L_80A76A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 30);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_80A76CA;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r2 + 32);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) { pc = 0x80A76D4u; goto out; }
L_80A76CA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80A76D6u; goto out; }
    pc = 0x80A76CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9073(void)
{
    REGS();
    switch (pc) {
    case 0x80A76D4u: goto L_80A76D4;
    case 0x80A76D6u: goto L_80A76D6;
    case 0x80A76D8u: goto L_80A76D8;
    case 0x80A76E0u: goto L_80A76E0;
    case 0x80A76F4u: goto L_80A76F4;
    case 0x80A76F8u: goto L_80A76F8;
    case 0x80A770Cu: goto L_80A770C;
    case 0x80A771Eu: goto L_80A771E;
    case 0x80A7730u: goto L_80A7730;
    case 0x80A775Au: goto L_80A775A;
    case 0x80A7760u: goto L_80A7760;
    case 0x80A7772u: goto L_80A7772;
    default: goto bad;
    }
L_80A76D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A76D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A76D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x805D6E0u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x80A76E1u; pc = t & ~1u; goto out; }
L_80A76E0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A76F4;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x805D6F4u;
cyc -= 2; { u32 t = r14 + 3520; r14 = 0x80A76F5u; pc = t & ~1u; goto out; }
L_80A76F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A76F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A771E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A770Cu;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x80A770Du; pc = t & ~1u; goto out; }
L_80A770C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80A771E;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x18u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800371Eu;
cyc -= 2; { u32 t = r14 + 3110; r14 = 0x80A771Fu; pc = t & ~1u; goto out; }
L_80A771E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A772C;
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7730;
L_80A772C: cyc -= 2; r14 = 0x805D730u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x80A7731u; pc = t & ~1u; goto out; }
L_80A7730: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A774E;
cyc -= 2; r1 = ldr32(r4 + 76);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A774E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A774E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E75Au;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x80A775Bu; pc = t & ~1u; goto out; }
L_80A775A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7760u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80A7761u; pc = t & ~1u; goto out; }
L_80A7760: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80A7772;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003772u;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x80A7773u; pc = t & ~1u; goto out; }
L_80A7772: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7774u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9074(void)
{
    REGS();
    switch (pc) {
    case 0x80A7778u: goto L_80A7778;
    default: goto bad;
    }
L_80A7778: cyc -= 2; r3 = 0x8128AF0u;
cyc -= 2; r2 = ldr32(r0 + 80);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = rd8(r2 + 10);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A778Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9075(void)
{
    REGS();
    switch (pc) {
    case 0x80A7794u: goto L_80A7794;
    case 0x80A77A4u: goto L_80A77A4;
    default: goto bad;
    }
L_80A7794: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8128B04u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007A4u;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x80A77A5u; pc = t & ~1u; goto out; }
L_80A77A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A77A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9076(void)
{
    REGS();
    switch (pc) {
    case 0x80A77ACu: goto L_80A77AC;
    default: goto bad;
    }
L_80A77AC: cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r3 = 0x8128B18u;
cyc -= 2; r2 = rd8(r1 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A77CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9077(void)
{
    REGS();
    switch (pc) {
    case 0x80A77D0u: goto L_80A77D0;
    default: goto bad;
    }
L_80A77D0: cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r2 = 0x8128B28u;
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A77E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9078(void)
{
    REGS();
    switch (pc) {
    case 0x80A77E4u: goto L_80A77E4;
    case 0x80A77F8u: goto L_80A77F8;
    default: goto bad;
    }
L_80A77E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = ldr32(r3 + 80);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7800u; goto out; }
L_80A77F8: cyc -= 2; r0 = 0x8128B48u;
cyc -= 2; { pc = 0x80A7802u; goto out; }
    pc = 0x80A77FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9079(void)
{
    REGS();
    switch (pc) {
    case 0x80A7800u: goto L_80A7800;
    case 0x80A7802u: goto L_80A7802;
    default: goto bad;
    }
L_80A7800: cyc -= 2; r0 = 0x8128B38u;
L_80A7802: cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A780Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9080(void)
{
    REGS();
    switch (pc) {
    case 0x80A7814u: goto L_80A7814;
    default: goto bad;
    }
L_80A7814: cyc -= 2; r1 = ldr32(r0 + 80);
cyc -= 2; r2 = 0x8128B58u;
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9081(void)
{
    REGS();
    switch (pc) {
    case 0x80A7828u: goto L_80A7828;
    case 0x80A7832u: goto L_80A7832;
    case 0x80A783Eu: goto L_80A783E;
    default: goto bad;
    }
L_80A7828: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8128D08u;
cyc -= 2; r14 = 0x8002832u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A7833u; pc = t & ~1u; goto out; }
L_80A7832: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800083Eu;
cyc -= 2; { u32 t = r14 + 1790; r14 = 0x80A783Fu; pc = t & ~1u; goto out; }
L_80A783E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9082(void)
{
    REGS();
    switch (pc) {
    case 0x80A7844u: goto L_80A7844;
    case 0x80A7854u: goto L_80A7854;
    default: goto bad;
    }
L_80A7844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8128D1Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000854u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x80A7855u; pc = t & ~1u; goto out; }
L_80A7854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9083(void)
{
    REGS();
    switch (pc) {
    case 0x80A785Cu: goto L_80A785C;
    case 0x80A786Eu: goto L_80A786E;
    case 0x80A787Eu: goto L_80A787E;
    case 0x80A7880u: goto L_80A7880;
    case 0x80A7896u: goto L_80A7896;
    default: goto bad;
    }
L_80A785C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A7870;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805D86Eu;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A786Fu; pc = t & ~1u; goto out; }
L_80A786E: cyc -= 2; goto L_80A787E;
L_80A7870: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A787Eu;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80A787Fu; pc = t & ~1u; goto out; }
L_80A787E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7880: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003896u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80A7897u; pc = t & ~1u; goto out; }
L_80A7896: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7898u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9084(void)
{
    REGS();
    switch (pc) {
    case 0x80A7898u: goto L_80A7898;
    case 0x80A78A0u: goto L_80A78A0;
    case 0x80A78A6u: goto L_80A78A6;
    case 0x80A78B0u: goto L_80A78B0;
    case 0x80A78BAu: goto L_80A78BA;
    case 0x80A78C2u: goto L_80A78C2;
    case 0x80A78DCu: goto L_80A78DC;
    case 0x80A78E2u: goto L_80A78E2;
    case 0x80A78E8u: goto L_80A78E8;
    default: goto bad;
    }
L_80A7898: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038A0u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80A78A1u; pc = t & ~1u; goto out; }
L_80A78A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD8A6u;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80A78A7u; pc = t & ~1u; goto out; }
L_80A78A6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A78D4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A68B0u;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80A78B1u; pc = t & ~1u; goto out; }
L_80A78B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A78BC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D8BAu;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80A78BBu; pc = t & ~1u; goto out; }
L_80A78BA: cyc -= 2; goto L_80A78E8;
L_80A78BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168C2u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x80A78C3u; pc = t & ~1u; goto out; }
L_80A78C2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A78E8;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_80A78E8;
L_80A78D4: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038DCu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x80A78DDu; pc = t & ~1u; goto out; }
L_80A78DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A78E2u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x80A78E3u; pc = t & ~1u; goto out; }
L_80A78E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168E8u;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x80A78E9u; pc = t & ~1u; goto out; }
L_80A78E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A78EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9085(void)
{
    REGS();
    switch (pc) {
    case 0x80A78ECu: goto L_80A78EC;
    case 0x80A78F4u: goto L_80A78F4;
    case 0x80A78FAu: goto L_80A78FA;
    case 0x80A7904u: goto L_80A7904;
    case 0x80A790Eu: goto L_80A790E;
    case 0x80A7910u: goto L_80A7910;
    case 0x80A7918u: goto L_80A7918;
    case 0x80A791Eu: goto L_80A791E;
    case 0x80A7928u: goto L_80A7928;
    case 0x80A7938u: goto L_80A7938;
    case 0x80A794Eu: goto L_80A794E;
    default: goto bad;
    }
L_80A78EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E8F4u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A78F5u; pc = t & ~1u; goto out; }
L_80A78F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038FAu;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x80A78FBu; pc = t & ~1u; goto out; }
L_80A78FA: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003904u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x80A7905u; pc = t & ~1u; goto out; }
L_80A7904: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A790E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D90Eu;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x80A790Fu; pc = t & ~1u; goto out; }
L_80A790E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7910: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003918u;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x80A7919u; pc = t & ~1u; goto out; }
L_80A7918: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD91Eu;
cyc -= 2; { u32 t = r14 + 3282; r14 = 0x80A791Fu; pc = t & ~1u; goto out; }
L_80A791E: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003928u;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80A7929u; pc = t & ~1u; goto out; }
L_80A7928: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7932;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A793A;
cyc -= 2; goto L_80A7952;
L_80A7932: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D938u;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80A7939u; pc = t & ~1u; goto out; }
L_80A7938: cyc -= 2; goto L_80A796E;
L_80A793A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800394Eu;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x80A794Fu; pc = t & ~1u; goto out; }
L_80A794E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A796E;
L_80A7952: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A796E;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A796E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9086(void)
{
    REGS();
    switch (pc) {
    case 0x80A7970u: goto L_80A7970;
    case 0x80A7988u: goto L_80A7988;
    case 0x80A7992u: goto L_80A7992;
    case 0x80A799Eu: goto L_80A799E;
    default: goto bad;
    }
L_80A7970: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80A7988: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8128D44u;
cyc -= 2; r14 = 0x8001992u;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x80A7993u; pc = t & ~1u; goto out; }
L_80A7992: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800099Eu;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x80A799Fu; pc = t & ~1u; goto out; }
L_80A799E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A79A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9087(void)
{
    REGS();
    switch (pc) {
    case 0x80A79A4u: goto L_80A79A4;
    case 0x80A79B4u: goto L_80A79B4;
    default: goto bad;
    }
L_80A79A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8128D58u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009B4u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x80A79B5u; pc = t & ~1u; goto out; }
L_80A79B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A79B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9088(void)
{
    REGS();
    switch (pc) {
    case 0x80A79BCu: goto L_80A79BC;
    case 0x80A79CEu: goto L_80A79CE;
    case 0x80A79D6u: goto L_80A79D6;
    case 0x80A79D8u: goto L_80A79D8;
    case 0x80A79ECu: goto L_80A79EC;
    default: goto bad;
    }
L_80A79BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A79D0;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805D9CEu;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x80A79CFu; pc = t & ~1u; goto out; }
L_80A79CE: cyc -= 2; goto L_80A79D6;
L_80A79D0: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A79D6u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80A79D7u; pc = t & ~1u; goto out; }
L_80A79D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A79D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0xFFFEu;
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80039ECu;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80A79EDu; pc = t & ~1u; goto out; }
L_80A79EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A79EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9089(void)
{
    REGS();
    switch (pc) {
    case 0x80A79F4u: goto L_80A79F4;
    case 0x80A79FCu: goto L_80A79FC;
    case 0x80A7A02u: goto L_80A7A02;
    case 0x80A7A0Eu: goto L_80A7A0E;
    case 0x80A7A18u: goto L_80A7A18;
    case 0x80A7A20u: goto L_80A7A20;
    case 0x80A7A3Eu: goto L_80A7A3E;
    default: goto bad;
    }
L_80A79F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80039FCu;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x80A79FDu; pc = t & ~1u; goto out; }
L_80A79FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADA02u;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x80A7A03u; pc = t & ~1u; goto out; }
L_80A7A02: cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7A38;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A6A0Eu;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x80A7A0Fu; pc = t & ~1u; goto out; }
L_80A7A0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7A1A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DA18u;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x80A7A19u; pc = t & ~1u; goto out; }
L_80A7A18: cyc -= 2; goto L_80A7A3E;
L_80A7A1A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016A20u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80A7A21u; pc = t & ~1u; goto out; }
L_80A7A20: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7A3E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_80A7A3E;
L_80A7A38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7A3Eu;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x80A7A3Fu; pc = t & ~1u; goto out; }
L_80A7A3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9090(void)
{
    REGS();
    switch (pc) {
    case 0x80A7A40u: goto L_80A7A40;
    case 0x80A7A48u: goto L_80A7A48;
    case 0x80A7A4Eu: goto L_80A7A4E;
    case 0x80A7A58u: goto L_80A7A58;
    default: goto bad;
    }
L_80A7A40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003A48u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x80A7A49u; pc = t & ~1u; goto out; }
L_80A7A48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADA4Eu;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x80A7A4Fu; pc = t & ~1u; goto out; }
L_80A7A4E: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A58u;
cyc -= 2; { u32 t = r14 + 1540; r14 = 0x80A7A59u; pc = t & ~1u; goto out; }
L_80A7A58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7A72;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_80A7A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7A74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9091(void)
{
    REGS();
    switch (pc) {
    case 0x80A7A74u: goto L_80A7A74;
    case 0x80A7A90u: goto L_80A7A90;
    case 0x80A7A96u: goto L_80A7A96;
    case 0x80A7AA0u: goto L_80A7AA0;
    case 0x80A7AAAu: goto L_80A7AAA;
    default: goto bad;
    }
L_80A7A74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA90u;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x80A7A91u; pc = t & ~1u; goto out; }
L_80A7A90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A96u;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x80A7A97u; pc = t & ~1u; goto out; }
L_80A7A96: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AA0u;
cyc -= 2; { u32 t = r14 + 2788; r14 = 0x80A7AA1u; pc = t & ~1u; goto out; }
L_80A7AA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7AAA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DAAAu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x80A7AABu; pc = t & ~1u; goto out; }
L_80A7AAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9092(void)
{
    REGS();
    switch (pc) {
    case 0x80A7AACu: goto L_80A7AAC;
    case 0x80A7AB4u: goto L_80A7AB4;
    case 0x80A7ABAu: goto L_80A7ABA;
    case 0x80A7AC4u: goto L_80A7AC4;
    case 0x80A7ACEu: goto L_80A7ACE;
    case 0x80A7AD0u: goto L_80A7AD0;
    default: goto bad;
    }
L_80A7AAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003AB4u;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x80A7AB5u; pc = t & ~1u; goto out; }
L_80A7AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EABAu;
cyc -= 2; { u32 t = r14 + 1570; r14 = 0x80A7ABBu; pc = t & ~1u; goto out; }
L_80A7ABA: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AC4u;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x80A7AC5u; pc = t & ~1u; goto out; }
L_80A7AC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7ACE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DACEu;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80A7ACFu; pc = t & ~1u; goto out; }
L_80A7ACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7AD0: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9093(void)
{
    REGS();
    switch (pc) {
    case 0x80A7AF0u: goto L_80A7AF0;
    case 0x80A7AFAu: goto L_80A7AFA;
    case 0x80A7B06u: goto L_80A7B06;
    default: goto bad;
    }
L_80A7AF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8128D88u;
cyc -= 2; r14 = 0x8001AFAu;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80A7AFBu; pc = t & ~1u; goto out; }
L_80A7AFA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000B06u;
cyc -= 2; { u32 t = r14 + 1078; r14 = 0x80A7B07u; pc = t & ~1u; goto out; }
L_80A7B06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7B08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9094(void)
{
    REGS();
    switch (pc) {
    case 0x80A7B0Cu: goto L_80A7B0C;
    case 0x80A7B1Cu: goto L_80A7B1C;
    default: goto bad;
    }
L_80A7B0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8128D9Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B1Cu;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80A7B1Du; pc = t & ~1u; goto out; }
L_80A7B1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7B1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9095(void)
{
    REGS();
    switch (pc) {
    case 0x80A7B24u: goto L_80A7B24;
    default: goto bad;
    }
L_80A7B24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A7B50;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; w8(r0 + 0, r1);
L_80A7B50: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7B62;
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; goto L_80A7B66;
L_80A7B62: cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; SUBS(r1, 0u, r1);
L_80A7B66: cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; r1 = 0x42u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r3 + 80);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9096(void)
{
    REGS();
    switch (pc) {
    case 0x80A7B98u: goto L_80A7B98;
    case 0x80A7BA0u: goto L_80A7BA0;
    default: goto bad;
    }
L_80A7B98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EBA0u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A7BA1u; pc = t & ~1u; goto out; }
L_80A7BA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7BA8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80A7BA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7BAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9097(void)
{
    REGS();
    switch (pc) {
    case 0x80A7BACu: goto L_80A7BAC;
    case 0x80A7BBAu: goto L_80A7BBA;
    case 0x80A7BC4u: goto L_80A7BC4;
    case 0x80A7C0Au: goto L_80A7C0A;
    case 0x80A7C14u: goto L_80A7C14;
    default: goto bad;
    }
L_80A7BAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A7BBA;
cyc -= 2; r14 = 0x805DBBAu;
cyc -= 2; { u32 t = r14 + 1614; r14 = 0x80A7BBBu; pc = t & ~1u; goto out; }
L_80A7BBA: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7BC4;
cyc -= 2; r14 = 0x805DBC4u;
cyc -= 2; { u32 t = r14 + 1604; r14 = 0x80A7BC5u; pc = t & ~1u; goto out; }
L_80A7BC4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x8128DA4u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_80A7BEC;
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A7BEC: cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7C20u; goto out; }
L_80A7C0A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7C30u; goto out; }
L_80A7C14: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { pc = 0x80A7C2Eu; goto out; }
    pc = 0x80A7C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9098(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C20u: goto L_80A7C20;
    case 0x80A7C2Eu: goto L_80A7C2E;
    case 0x80A7C30u: goto L_80A7C30;
    default: goto bad;
    }
L_80A7C20: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7C30;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_80A7C2E: cyc -= 2; w8(r4 + 16, r0);
L_80A7C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9099(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C34u: goto L_80A7C34;
    case 0x80A7C3Eu: goto L_80A7C3E;
    case 0x80A7C4Au: goto L_80A7C4A;
    default: goto bad;
    }
L_80A7C34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8128E28u;
cyc -= 2; r14 = 0x8001C3Eu;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x80A7C3Fu; pc = t & ~1u; goto out; }
L_80A7C3E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000C4Au;
cyc -= 2; { u32 t = r14 + 754; r14 = 0x80A7C4Bu; pc = t & ~1u; goto out; }
L_80A7C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9100(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C50u: goto L_80A7C50;
    case 0x80A7C60u: goto L_80A7C60;
    default: goto bad;
    }
L_80A7C50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8128E3Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C60u;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x80A7C61u; pc = t & ~1u; goto out; }
L_80A7C60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9101(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C68u: goto L_80A7C68;
    case 0x80A7C86u: goto L_80A7C86;
    case 0x80A7C8Cu: goto L_80A7C8C;
    case 0x80A7CAEu: goto L_80A7CAE;
    case 0x80A7CB8u: goto L_80A7CB8;
    case 0x80A7CBEu: goto L_80A7CBE;
    default: goto bad;
    }
L_80A7C68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A7C8E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x68u);
cyc -= 2; if (!fz) goto L_80A7C86;
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x8003C86u;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x80A7C87u; pc = t & ~1u; goto out; }
L_80A7C86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC8Cu;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x80A7C8Du; pc = t & ~1u; goto out; }
L_80A7C8C: cyc -= 2; goto L_80A7CBE;
L_80A7C8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80A7CB0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7CAEu;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x80A7CAFu; pc = t & ~1u; goto out; }
L_80A7CAE: cyc -= 2; goto L_80A7CBE;
L_80A7CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r14 = 0x8003CB8u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x80A7CB9u; pc = t & ~1u; goto out; }
L_80A7CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7CBEu;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x80A7CBFu; pc = t & ~1u; goto out; }
L_80A7CBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7CC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9102(void)
{
    REGS();
    switch (pc) {
    case 0x80A7CC0u: goto L_80A7CC0;
    case 0x80A7CDCu: goto L_80A7CDC;
    case 0x80A7CEEu: goto L_80A7CEE;
    case 0x80A7CF6u: goto L_80A7CF6;
    default: goto bad;
    }
L_80A7CC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807BCDCu;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x80A7CDDu; pc = t & ~1u; goto out; }
L_80A7CDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7CE8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A7CE8: cyc -= 2; r0 = 0x18Du;
cyc -= 2; r14 = 0x8003CEEu;
cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A7CEFu; pc = t & ~1u; goto out; }
L_80A7CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x8003CF6u;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80A7CF7u; pc = t & ~1u; goto out; }
L_80A7CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9103(void)
{
    REGS();
    switch (pc) {
    case 0x80A7CFCu: goto L_80A7CFC;
    case 0x80A7D04u: goto L_80A7D04;
    case 0x80A7D0Au: goto L_80A7D0A;
    case 0x80A7D14u: goto L_80A7D14;
    case 0x80A7D1Cu: goto L_80A7D1C;
    case 0x80A7D22u: goto L_80A7D22;
    case 0x80A7D3Cu: goto L_80A7D3C;
    case 0x80A7D42u: goto L_80A7D42;
    case 0x80A7D4Au: goto L_80A7D4A;
    case 0x80A7D50u: goto L_80A7D50;
    case 0x80A7D66u: goto L_80A7D66;
    default: goto bad;
    }
L_80A7CFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D04u;
cyc -= 2; { u32 t = r14 + 1544; r14 = 0x80A7D05u; pc = t & ~1u; goto out; }
L_80A7D04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADD0Au;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x80A7D0Bu; pc = t & ~1u; goto out; }
L_80A7D0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7D34;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A6D14u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80A7D15u; pc = t & ~1u; goto out; }
L_80A7D14: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7D1C;
cyc -= 2; r14 = 0x805DD1Cu;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80A7D1Du; pc = t & ~1u; goto out; }
L_80A7D1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015D22u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80A7D23u; pc = t & ~1u; goto out; }
L_80A7D22: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7D50;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_80A7D50;
L_80A7D34: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D3Cu;
cyc -= 2; { u32 t = r14 + 1242; r14 = 0x80A7D3Du; pc = t & ~1u; goto out; }
L_80A7D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015D42u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80A7D43u; pc = t & ~1u; goto out; }
L_80A7D42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r14 = 0x8003D4Au;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80A7D4Bu; pc = t & ~1u; goto out; }
L_80A7D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7D50u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x80A7D51u; pc = t & ~1u; goto out; }
L_80A7D50: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7DAE;
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7DAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8016D66u;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x80A7D67u; pc = t & ~1u; goto out; }
L_80A7D66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7DAE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Eu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Eu);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x3u);
cyc -= 2; r0 = 0xC2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r3);
L_80A7DAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7DB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9104(void)
{
    REGS();
    switch (pc) {
    case 0x80A7DB0u: goto L_80A7DB0;
    case 0x80A7DB8u: goto L_80A7DB8;
    case 0x80A7DBEu: goto L_80A7DBE;
    case 0x80A7DC8u: goto L_80A7DC8;
    case 0x80A7DD0u: goto L_80A7DD0;
    case 0x80A7DF2u: goto L_80A7DF2;
    case 0x80A7DF8u: goto L_80A7DF8;
    case 0x80A7E00u: goto L_80A7E00;
    case 0x80A7E06u: goto L_80A7E06;
    default: goto bad;
    }
L_80A7DB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DB8u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x80A7DB9u; pc = t & ~1u; goto out; }
L_80A7DB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADDBEu;
cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A7DBFu; pc = t & ~1u; goto out; }
L_80A7DBE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7DEA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A6DC8u;
cyc -= 2; { u32 t = r14 + 2272; r14 = 0x80A7DC9u; pc = t & ~1u; goto out; }
L_80A7DC8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7DD0;
cyc -= 2; r14 = 0x805DDD0u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x80A7DD1u; pc = t & ~1u; goto out; }
L_80A7DD0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7E06;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_80A7E06;
L_80A7DEA: cyc -= 2; r1 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DF2u;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x80A7DF3u; pc = t & ~1u; goto out; }
L_80A7DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015DF8u;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x80A7DF9u; pc = t & ~1u; goto out; }
L_80A7DF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r14 = 0x8003E00u;
cyc -= 2; { u32 t = r14 + 1272; r14 = 0x80A7E01u; pc = t & ~1u; goto out; }
L_80A7E00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7E06u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x80A7E07u; pc = t & ~1u; goto out; }
L_80A7E06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7E08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9105(void)
{
    REGS();
    switch (pc) {
    case 0x80A7E08u: goto L_80A7E08;
    case 0x80A7E10u: goto L_80A7E10;
    case 0x80A7E20u: goto L_80A7E20;
    default: goto bad;
    }
L_80A7E08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E10u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A7E11u; pc = t & ~1u; goto out; }
L_80A7E10: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7E20;
cyc -= 2; r14 = 0x805DE20u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x80A7E21u; pc = t & ~1u; goto out; }
L_80A7E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9106(void)
{
    REGS();
    switch (pc) {
    case 0x80A7E24u: goto L_80A7E24;
    case 0x80A7E2Cu: goto L_80A7E2C;
    case 0x80A7E32u: goto L_80A7E32;
    case 0x80A7E3Cu: goto L_80A7E3C;
    case 0x80A7E4Au: goto L_80A7E4A;
    default: goto bad;
    }
L_80A7E24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E2Cu;
cyc -= 2; { u32 t = r14 + 1248; r14 = 0x80A7E2Du; pc = t & ~1u; goto out; }
L_80A7E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADE32u;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x80A7E33u; pc = t & ~1u; goto out; }
L_80A7E32: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E3Cu;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x80A7E3Du; pc = t & ~1u; goto out; }
L_80A7E3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A7E46;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A7E4C;
cyc -= 2; goto L_80A7E5A;
L_80A7E46: cyc -= 2; r14 = 0x805DE4Au;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x80A7E4Bu; pc = t & ~1u; goto out; }
L_80A7E4A: cyc -= 2; goto L_80A7E76;
L_80A7E4C: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
L_80A7E5A: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7E76;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A7E76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7E78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9107(void)
{
    REGS();
    switch (pc) {
    case 0x80A7E78u: goto L_80A7E78;
    case 0x80A7E96u: goto L_80A7E96;
    case 0x80A7E98u: goto L_80A7E98;
    case 0x80A7EB2u: goto L_80A7EB2;
    default: goto bad;
    }
L_80A7E78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003E96u;
cyc -= 2; { u32 t = r14 + 1674; r14 = 0x80A7E97u; pc = t & ~1u; goto out; }
L_80A7E96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7E98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; w16(r0 + 36, r3);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003EB2u;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x80A7EB3u; pc = t & ~1u; goto out; }
L_80A7EB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7EB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9108(void)
{
    REGS();
    switch (pc) {
    case 0x80A7EB4u: goto L_80A7EB4;
    case 0x80A7EBEu: goto L_80A7EBE;
    case 0x80A7ECAu: goto L_80A7ECA;
    default: goto bad;
    }
L_80A7EB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8128E50u;
cyc -= 2; r14 = 0x8001EBEu;
cyc -= 2; { u32 t = r14 + 2438; r14 = 0x80A7EBFu; pc = t & ~1u; goto out; }
L_80A7EBE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000ECAu;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x80A7ECBu; pc = t & ~1u; goto out; }
L_80A7ECA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7ECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9109(void)
{
    REGS();
    switch (pc) {
    case 0x80A7ED0u: goto L_80A7ED0;
    case 0x80A7EE0u: goto L_80A7EE0;
    default: goto bad;
    }
L_80A7ED0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8128E64u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000EE0u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80A7EE1u; pc = t & ~1u; goto out; }
L_80A7EE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9110(void)
{
    REGS();
    switch (pc) {
    case 0x80A7EE8u: goto L_80A7EE8;
    case 0x80A7EF6u: goto L_80A7EF6;
    case 0x80A7EF8u: goto L_80A7EF8;
    case 0x80A7F08u: goto L_80A7F08;
    case 0x80A7F10u: goto L_80A7F10;
    case 0x80A7F38u: goto L_80A7F38;
    case 0x80A7F3Cu: goto L_80A7F3C;
    case 0x80A7F46u: goto L_80A7F46;
    case 0x80A7F52u: goto L_80A7F52;
    default: goto bad;
    }
L_80A7EE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80A7EF8;
cyc -= 2; r14 = 0x805DEF6u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x80A7EF7u; pc = t & ~1u; goto out; }
L_80A7EF6: cyc -= 2; { pc = 0x80A7F66u; goto out; }
L_80A7EF8: cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x83u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x80A7F60u; goto out; }
L_80A7F08: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A7F66u; goto out; }
L_80A7F10: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFF38u;
cyc -= 2; { u32 t = r14 + 1008; r14 = 0x80A7F39u; pc = t & ~1u; goto out; }
L_80A7F38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A7F66u; goto out; }
L_80A7F3C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) { pc = 0x80A7F66u; goto out; }
L_80A7F46: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r14 = 0x805DF52u;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x80A7F53u; pc = t & ~1u; goto out; }
L_80A7F52: cyc -= 2; { pc = 0x80A7F66u; goto out; }
    pc = 0x80A7F54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9111(void)
{
    REGS();
    switch (pc) {
    case 0x80A7F60u: goto L_80A7F60;
    case 0x80A7F66u: goto L_80A7F66;
    case 0x80A7F68u: goto L_80A7F68;
    default: goto bad;
    }
L_80A7F60: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF66u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x80A7F67u; pc = t & ~1u; goto out; }
L_80A7F66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7F68: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Cu);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x8128E6Cu;
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7F7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9112(void)
{
    REGS();
    switch (pc) {
    case 0x80A7F84u: goto L_80A7F84;
    case 0x80A7F92u: goto L_80A7F92;
    case 0x80A7F9Cu: goto L_80A7F9C;
    case 0x80A7FAEu: goto L_80A7FAE;
    case 0x80A7FB6u: goto L_80A7FB6;
    default: goto bad;
    }
L_80A7F84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A7F92;
cyc -= 2; r14 = 0x805DF92u;
cyc -= 2; { u32 t = r14 + 630; r14 = 0x80A7F93u; pc = t & ~1u; goto out; }
L_80A7F92: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7F9C;
cyc -= 2; r14 = 0x805DF9Cu;
cyc -= 2; { u32 t = r14 + 620; r14 = 0x80A7F9Du; pc = t & ~1u; goto out; }
L_80A7F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A7FAE;
cyc -= 2; r14 = 0x805DFAEu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x80A7FAFu; pc = t & ~1u; goto out; }
L_80A7FAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EFB6u;
cyc -= 2; { u32 t = r14 + 1198; r14 = 0x80A7FB7u; pc = t & ~1u; goto out; }
L_80A7FB6: cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9113(void)
{
    REGS();
    switch (pc) {
    case 0x80A7FC0u: goto L_80A7FC0;
    case 0x80A7FCAu: goto L_80A7FCA;
    case 0x80A7FD6u: goto L_80A7FD6;
    default: goto bad;
    }
L_80A7FC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8128E78u;
cyc -= 2; r14 = 0x8001FCAu;
cyc -= 2; { u32 t = r14 + 2170; r14 = 0x80A7FCBu; pc = t & ~1u; goto out; }
L_80A7FCA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFFD6u;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80A7FD7u; pc = t & ~1u; goto out; }
L_80A7FD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7FD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9114(void)
{
    REGS();
    switch (pc) {
    case 0x80A7FDCu: goto L_80A7FDC;
    case 0x80A7FF0u: goto L_80A7FF0;
    case 0x80A7FFCu: goto L_80A7FFC;
    case 0x80A800Cu: goto L_80A800C;
    default: goto bad;
    }
L_80A7FDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A7FFC;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7FF0;
cyc -= 2; r14 = 0x805DFF0u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x80A7FF1u; pc = t & ~1u; goto out; }
L_80A7FF0: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A7FFC;
cyc -= 2; r14 = 0x805DFFCu;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x80A7FFDu; pc = t & ~1u; goto out; }
L_80A7FFC: cyc -= 2; r0 = 0x8128E8Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800000Cu;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80A800Du; pc = t & ~1u; goto out; }
L_80A800C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A800Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9115(void)
{
    REGS();
    switch (pc) {
    case 0x80A8014u: goto L_80A8014;
    case 0x80A8026u: goto L_80A8026;
    case 0x80A8042u: goto L_80A8042;
    case 0x80A8046u: goto L_80A8046;
    default: goto bad;
    }
L_80A8014: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x46u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = rd8(r1 + 10);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A804Cu; goto out; }
L_80A8026: cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; w32(r0 + 84, r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A8042;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8052042u;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x80A8043u; pc = t & ~1u; goto out; }
L_80A8042: cyc -= 2; r14 = 0x805E046u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x80A8047u; pc = t & ~1u; goto out; }
L_80A8046: cyc -= 2; { pc = 0x80A805Eu; goto out; }
    pc = 0x80A8048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9116(void)
{
    REGS();
    switch (pc) {
    case 0x80A804Cu: goto L_80A804C;
    case 0x80A805Eu: goto L_80A805E;
    case 0x80A8060u: goto L_80A8060;
    case 0x80A8092u: goto L_80A8092;
    case 0x80A8096u: goto L_80A8096;
    case 0x80A809Au: goto L_80A809A;
    default: goto bad;
    }
L_80A804C: cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_80A805E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr32(r1 + 80);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80A805E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A8060: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; w8(r3 + 13, r4);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; SUBS(r0, r0, 0x32u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = 0x8128E9Cu;
cyc -= 2; w32(r3 + 72, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A80B0u; goto out; }
L_80A8092: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A80A0u; goto out; }
L_80A8096: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A80A6u; goto out; }
L_80A809A: cyc -= 2; { pc = 0x80A80BEu; goto out; }
    pc = 0x80A809Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9117(void)
{
    REGS();
    switch (pc) {
    case 0x80A80A0u: goto L_80A80A0;
    case 0x80A80A6u: goto L_80A80A6;
    case 0x80A80AEu: goto L_80A80AE;
    case 0x80A80B0u: goto L_80A80B0;
    case 0x80A80BEu: goto L_80A80BE;
    case 0x80A80C0u: goto L_80A80C0;
    case 0x80A80E4u: goto L_80A80E4;
    case 0x80A80EAu: goto L_80A80EA;
    case 0x80A80EEu: goto L_80A80EE;
    case 0x80A80F2u: goto L_80A80F2;
    default: goto bad;
    }
L_80A80A0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A80B6;
cyc -= 2; goto L_80A80BE;
L_80A80A6: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80040AEu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A80AFu; pc = t & ~1u; goto out; }
L_80A80AE: cyc -= 2; goto L_80A80BE;
L_80A80B0: cyc -= 2; w8(r3 + 14, r4);
cyc -= 2; w8(r3 + 15, r4);
cyc -= 2; goto L_80A80BE;
L_80A80B6: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80040BEu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x80A80BFu; pc = t & ~1u; goto out; }
L_80A80BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A80C0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = ldr32(r4 + 80);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_80A80CE;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80A80CE: cyc -= 2; r0 = ldr32(r6 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A80D8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80A80D8: cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F0E4u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x80A80E5u; pc = t & ~1u; goto out; }
L_80A80E4: cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x80A8106u; goto out; }
L_80A80EA: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80A80F8u; goto out; }
L_80A80EE: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A80FEu; goto out; }
L_80A80F2: cyc -= 2; { pc = 0x80A817Au; goto out; }
    pc = 0x80A80F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9118(void)
{
    REGS();
    switch (pc) {
    case 0x80A80F8u: goto L_80A80F8;
    case 0x80A80FEu: goto L_80A80FE;
    case 0x80A8106u: goto L_80A8106;
    case 0x80A8112u: goto L_80A8112;
    case 0x80A811Au: goto L_80A811A;
    case 0x80A816Cu: goto L_80A816C;
    case 0x80A817Au: goto L_80A817A;
    default: goto bad;
    }
L_80A80F8: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) goto L_80A815A;
cyc -= 2; goto L_80A817A;
L_80A80FE: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; goto L_80A817A;
L_80A8106: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0xEu);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x8078112u;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x80A8113u; pc = t & ~1u; goto out; }
L_80A8112: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F11Au;
cyc -= 2; { u32 t = r14 + 842; r14 = 0x80A811Bu; pc = t & ~1u; goto out; }
L_80A811A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fc || fz) goto L_80A817A;
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A817A;
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A813E;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 15, r0);
L_80A813E: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; CMP(r1, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_80A817A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80A817A;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; goto L_80A817A;
L_80A815A: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0xEu);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0xEu; NZ(r2);
cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; r14 = 0x800416Cu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x80A816Du; pc = t & ~1u; goto out; }
L_80A816C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A817A;
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A817A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A817Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9119(void)
{
    REGS();
    switch (pc) {
    case 0x80A8180u: goto L_80A8180;
    case 0x80A8194u: goto L_80A8194;
    case 0x80A819Eu: goto L_80A819E;
    case 0x80A81A4u: goto L_80A81A4;
    case 0x80A81ACu: goto L_80A81AC;
    case 0x80A81B6u: goto L_80A81B6;
    case 0x80A81C0u: goto L_80A81C0;
    case 0x80A81E8u: goto L_80A81E8;
    case 0x80A81F4u: goto L_80A81F4;
    case 0x80A81F8u: goto L_80A81F8;
    case 0x80A8216u: goto L_80A8216;
    case 0x80A821Cu: goto L_80A821C;
    case 0x80A822Cu: goto L_80A822C;
    case 0x80A823Cu: goto L_80A823C;
    default: goto bad;
    }
L_80A8180: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A81AC;
cyc -= 2; r4 = ldr32(r5 + 84);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80A8194;
cyc -= 2; r14 = 0x805E194u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A8195u; pc = t & ~1u; goto out; }
L_80A8194: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A819E;
cyc -= 2; r14 = 0x805E19Eu;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A819Fu; pc = t & ~1u; goto out; }
L_80A819E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80781A4u;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x80A81A5u; pc = t & ~1u; goto out; }
L_80A81A4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F1ACu;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x80A81ADu; pc = t & ~1u; goto out; }
L_80A81AC: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80041B6u;
cyc -= 2; { u32 t = r14 + 974; r14 = 0x80A81B7u; pc = t & ~1u; goto out; }
L_80A81B6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A823C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80041C0u;
cyc -= 2; { u32 t = r14 + 704; r14 = 0x80A81C1u; pc = t & ~1u; goto out; }
L_80A81C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A81F8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A81D8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_80A81D2;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A81DE;
cyc -= 2; goto L_80A81F4;
L_80A81D2: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A81EA;
cyc -= 2; goto L_80A81F4;
L_80A81D8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; goto L_80A81E2;
L_80A81DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A81E2: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11E8u;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x80A81E9u; pc = t & ~1u; goto out; }
L_80A81E8: cyc -= 2; goto L_80A81F4;
L_80A81EA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11F4u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80A81F5u; pc = t & ~1u; goto out; }
L_80A81F4: cyc -= 2; r14 = 0x805E1F8u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A81F9u; pc = t & ~1u; goto out; }
L_80A81F8: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80A8236;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80A8208;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A820E;
cyc -= 2; goto L_80A823C;
L_80A8208: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A8222;
cyc -= 2; goto L_80A823C;
L_80A820E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004216u;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x80A8217u; pc = t & ~1u; goto out; }
L_80A8216: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x800421Cu;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x80A821Du; pc = t & ~1u; goto out; }
L_80A821C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; goto L_80A823C;
L_80A8222: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A122Cu;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x80A822Du; pc = t & ~1u; goto out; }
L_80A822C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A8236;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 80, r0);
L_80A8236: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E23Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80A823Du; pc = t & ~1u; goto out; }
L_80A823C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A823Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9120(void)
{
    REGS();
    switch (pc) {
    case 0x80A8240u: goto L_80A8240;
    case 0x80A8248u: goto L_80A8248;
    case 0x80A825Cu: goto L_80A825C;
    default: goto bad;
    }
L_80A8240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004248u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x80A8249u; pc = t & ~1u; goto out; }
L_80A8248: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A825C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D25Cu;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80A825Du; pc = t & ~1u; goto out; }
L_80A825C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A825Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9121(void)
{
    REGS();
    switch (pc) {
    case 0x80A8260u: goto L_80A8260;
    case 0x80A8268u: goto L_80A8268;
    case 0x80A8270u: goto L_80A8270;
    case 0x80A8280u: goto L_80A8280;
    default: goto bad;
    }
L_80A8260: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8002268u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x80A8269u; pc = t & ~1u; goto out; }
L_80A8268: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8270;
cyc -= 2; r14 = 0x805D270u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x80A8271u; pc = t & ~1u; goto out; }
L_80A8270: cyc -= 2; r0 = 0x8128ED4u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000280u;
cyc -= 2; { u32 t = r14 + 3260; r14 = 0x80A8281u; pc = t & ~1u; goto out; }
L_80A8280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9122(void)
{
    REGS();
    switch (pc) {
    case 0x80A8288u: goto L_80A8288;
    case 0x80A82A0u: goto L_80A82A0;
    case 0x80A82B4u: goto L_80A82B4;
    case 0x80A82BAu: goto L_80A82BA;
    default: goto bad;
    }
L_80A8288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A82A2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80042A0u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x80A82A1u; pc = t & ~1u; goto out; }
L_80A82A0: cyc -= 2; goto L_80A82BA;
L_80A82A2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80042B4u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80A82B5u; pc = t & ~1u; goto out; }
L_80A82B4: cyc -= 2; r0 = 0x15Fu;
cyc -= 2; r14 = 0x80042BAu;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x80A82BBu; pc = t & ~1u; goto out; }
L_80A82BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A82BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9123(void)
{
    REGS();
    switch (pc) {
    case 0x80A82C0u: goto L_80A82C0;
    case 0x80A82CEu: goto L_80A82CE;
    case 0x80A82DCu: goto L_80A82DC;
    case 0x80A82F0u: goto L_80A82F0;
    case 0x80A8310u: goto L_80A8310;
    case 0x80A8326u: goto L_80A8326;
    case 0x80A832Cu: goto L_80A832C;
    default: goto bad;
    }
L_80A82C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A82D0;
cyc -= 2; r14 = 0x805D2CEu;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80A82CFu; pc = t & ~1u; goto out; }
L_80A82CE: cyc -= 2; goto L_80A832C;
L_80A82D0: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A82DE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D2DCu;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80A82DDu; pc = t & ~1u; goto out; }
L_80A82DC: cyc -= 2; goto L_80A832C;
L_80A82DE: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A8326;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F2F0u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x80A82F1u; pc = t & ~1u; goto out; }
L_80A82F0: cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; ADDS(r2, r0, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8312;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003310u;
cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80A8311u; pc = t & ~1u; goto out; }
L_80A8310: cyc -= 2; goto L_80A8326;
L_80A8312: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80A8326;
cyc -= 2; w8(r4 + 21, r2);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003326u;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80A8327u; pc = t & ~1u; goto out; }
L_80A8326: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800332Cu;
cyc -= 2; { u32 t = r14 + 4064; r14 = 0x80A832Du; pc = t & ~1u; goto out; }
L_80A832C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A832Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9124(void)
{
    REGS();
    switch (pc) {
    case 0x80A8330u: goto L_80A8330;
    case 0x80A8338u: goto L_80A8338;
    case 0x80A833Eu: goto L_80A833E;
    case 0x80A834Au: goto L_80A834A;
    case 0x80A8354u: goto L_80A8354;
    case 0x80A835Cu: goto L_80A835C;
    default: goto bad;
    }
L_80A8330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003338u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80A8339u; pc = t & ~1u; goto out; }
L_80A8338: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE33Eu;
cyc -= 2; { u32 t = r14 + 690; r14 = 0x80A833Fu; pc = t & ~1u; goto out; }
L_80A833E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A835E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A734Au;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x80A834Bu; pc = t & ~1u; goto out; }
L_80A834A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8356;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D354u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x80A8355u; pc = t & ~1u; goto out; }
L_80A8354: cyc -= 2; goto L_80A836C;
L_80A8356: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801635Cu;
cyc -= 2; { u32 t = r14 + 1978; r14 = 0x80A835Du; pc = t & ~1u; goto out; }
L_80A835C: cyc -= 2; goto L_80A836C;
L_80A835E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w16(r4 + 36, r2);
L_80A836C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A836Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9125(void)
{
    REGS();
    switch (pc) {
    case 0x80A8370u: goto L_80A8370;
    case 0x80A8378u: goto L_80A8378;
    case 0x80A838Cu: goto L_80A838C;
    default: goto bad;
    }
L_80A8370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003378u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x80A8379u; pc = t & ~1u; goto out; }
L_80A8378: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A838C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D38Cu;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x80A838Du; pc = t & ~1u; goto out; }
L_80A838C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A838Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9126(void)
{
    REGS();
    switch (pc) {
    case 0x80A8390u: goto L_80A8390;
    case 0x80A8398u: goto L_80A8398;
    case 0x80A83A0u: goto L_80A83A0;
    case 0x80A83B0u: goto L_80A83B0;
    default: goto bad;
    }
L_80A8390: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8002398u;
cyc -= 2; { u32 t = r14 + 1196; r14 = 0x80A8399u; pc = t & ~1u; goto out; }
L_80A8398: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A83A0;
cyc -= 2; r14 = 0x805D3A0u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x80A83A1u; pc = t & ~1u; goto out; }
L_80A83A0: cyc -= 2; r0 = 0x8128F64u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003B0u;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80A83B1u; pc = t & ~1u; goto out; }
L_80A83B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A83B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9127(void)
{
    REGS();
    switch (pc) {
    case 0x80A83B8u: goto L_80A83B8;
    case 0x80A83D0u: goto L_80A83D0;
    case 0x80A83E4u: goto L_80A83E4;
    case 0x80A83ECu: goto L_80A83EC;
    default: goto bad;
    }
L_80A83B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A83D2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80033D0u;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80A83D1u; pc = t & ~1u; goto out; }
L_80A83D0: cyc -= 2; goto L_80A83EC;
L_80A83D2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80033E4u;
cyc -= 2; { u32 t = r14 + 3860; r14 = 0x80A83E5u; pc = t & ~1u; goto out; }
L_80A83E4: cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80043ECu;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x80A83EDu; pc = t & ~1u; goto out; }
L_80A83EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A83EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9128(void)
{
    REGS();
    switch (pc) {
    case 0x80A83F0u: goto L_80A83F0;
    case 0x80A83FEu: goto L_80A83FE;
    case 0x80A840Cu: goto L_80A840C;
    case 0x80A8420u: goto L_80A8420;
    case 0x80A843Au: goto L_80A843A;
    case 0x80A8440u: goto L_80A8440;
    default: goto bad;
    }
L_80A83F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A8400;
cyc -= 2; r14 = 0x805D3FEu;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x80A83FFu; pc = t & ~1u; goto out; }
L_80A83FE: cyc -= 2; goto L_80A8440;
L_80A8400: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A840E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D40Cu;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x80A840Du; pc = t & ~1u; goto out; }
L_80A840C: cyc -= 2; goto L_80A8440;
L_80A840E: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A843A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F420u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x80A8421u; pc = t & ~1u; goto out; }
L_80A8420: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A843A;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800343Au;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x80A843Bu; pc = t & ~1u; goto out; }
L_80A843A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003440u;
cyc -= 2; { u32 t = r14 + 3788; r14 = 0x80A8441u; pc = t & ~1u; goto out; }
L_80A8440: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9129(void)
{
    REGS();
    switch (pc) {
    case 0x80A8444u: goto L_80A8444;
    case 0x80A844Cu: goto L_80A844C;
    case 0x80A8452u: goto L_80A8452;
    case 0x80A845Eu: goto L_80A845E;
    case 0x80A8468u: goto L_80A8468;
    case 0x80A8470u: goto L_80A8470;
    default: goto bad;
    }
L_80A8444: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800344Cu;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x80A844Du; pc = t & ~1u; goto out; }
L_80A844C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE452u;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x80A8453u; pc = t & ~1u; goto out; }
L_80A8452: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A8472;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A745Eu;
cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A845Fu; pc = t & ~1u; goto out; }
L_80A845E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A846A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D468u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80A8469u; pc = t & ~1u; goto out; }
L_80A8468: cyc -= 2; goto L_80A8480;
L_80A846A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016470u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80A8471u; pc = t & ~1u; goto out; }
L_80A8470: cyc -= 2; goto L_80A8480;
L_80A8472: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w16(r4 + 36, r2);
L_80A8480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9130(void)
{
    REGS();
    switch (pc) {
    case 0x80A8484u: goto L_80A8484;
    case 0x80A848Cu: goto L_80A848C;
    case 0x80A84A0u: goto L_80A84A0;
    default: goto bad;
    }
L_80A8484: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800348Cu;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x80A848Du; pc = t & ~1u; goto out; }
L_80A848C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A84A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D4A0u;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x80A84A1u; pc = t & ~1u; goto out; }
L_80A84A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A84A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9131(void)
{
    REGS();
    switch (pc) {
    case 0x80A84A4u: goto L_80A84A4;
    case 0x80A84ACu: goto L_80A84AC;
    case 0x80A84B4u: goto L_80A84B4;
    case 0x80A84C4u: goto L_80A84C4;
    default: goto bad;
    }
L_80A84A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80024ACu;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x80A84ADu; pc = t & ~1u; goto out; }
L_80A84AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A84B4;
cyc -= 2; r14 = 0x805D4B4u;
cyc -= 2; { u32 t = r14 + 3412; r14 = 0x80A84B5u; pc = t & ~1u; goto out; }
L_80A84B4: cyc -= 2; r0 = 0x8128FF0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80004C4u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A84C5u; pc = t & ~1u; goto out; }
L_80A84C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A84C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9132(void)
{
    REGS();
    switch (pc) {
    case 0x80A84CCu: goto L_80A84CC;
    case 0x80A84E4u: goto L_80A84E4;
    case 0x80A84F8u: goto L_80A84F8;
    case 0x80A8500u: goto L_80A8500;
    default: goto bad;
    }
L_80A84CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A84E6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80034E4u;
cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80A84E5u; pc = t & ~1u; goto out; }
L_80A84E4: cyc -= 2; goto L_80A8500;
L_80A84E6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80034F8u;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x80A84F9u; pc = t & ~1u; goto out; }
L_80A84F8: cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004500u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x80A8501u; pc = t & ~1u; goto out; }
L_80A8500: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9133(void)
{
    REGS();
    switch (pc) {
    case 0x80A8504u: goto L_80A8504;
    case 0x80A8512u: goto L_80A8512;
    case 0x80A8520u: goto L_80A8520;
    case 0x80A8534u: goto L_80A8534;
    case 0x80A854Eu: goto L_80A854E;
    case 0x80A8554u: goto L_80A8554;
    default: goto bad;
    }
L_80A8504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80A8514;
cyc -= 2; r14 = 0x805D512u;
cyc -= 2; { u32 t = r14 + 3378; r14 = 0x80A8513u; pc = t & ~1u; goto out; }
L_80A8512: cyc -= 2; goto L_80A8554;
L_80A8514: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8522;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D520u;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80A8521u; pc = t & ~1u; goto out; }
L_80A8520: cyc -= 2; goto L_80A8554;
L_80A8522: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80A854E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E534u;
cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80A8535u; pc = t & ~1u; goto out; }
L_80A8534: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A854E;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800354Eu;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x80A854Fu; pc = t & ~1u; goto out; }
L_80A854E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003554u;
cyc -= 2; { u32 t = r14 + 3512; r14 = 0x80A8555u; pc = t & ~1u; goto out; }
L_80A8554: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9134(void)
{
    REGS();
    switch (pc) {
    case 0x80A8558u: goto L_80A8558;
    case 0x80A8560u: goto L_80A8560;
    case 0x80A8566u: goto L_80A8566;
    case 0x80A8572u: goto L_80A8572;
    case 0x80A857Cu: goto L_80A857C;
    case 0x80A8584u: goto L_80A8584;
    default: goto bad;
    }
L_80A8558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003560u;
cyc -= 2; { u32 t = r14 + 3500; r14 = 0x80A8561u; pc = t & ~1u; goto out; }
L_80A8560: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE566u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A8567u; pc = t & ~1u; goto out; }
L_80A8566: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80A8586;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A7572u;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x80A8573u; pc = t & ~1u; goto out; }
L_80A8572: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A857E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D57Cu;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A857Du; pc = t & ~1u; goto out; }
L_80A857C: cyc -= 2; goto L_80A8594;
L_80A857E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016584u;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80A8585u; pc = t & ~1u; goto out; }
L_80A8584: cyc -= 2; goto L_80A8594;
L_80A8586: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w16(r4 + 36, r2);
L_80A8594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9135(void)
{
    REGS();
    switch (pc) {
    case 0x80A8598u: goto L_80A8598;
    case 0x80A85A0u: goto L_80A85A0;
    case 0x80A85B4u: goto L_80A85B4;
    default: goto bad;
    }
L_80A8598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80035A0u;
cyc -= 2; { u32 t = r14 + 3436; r14 = 0x80A85A1u; pc = t & ~1u; goto out; }
L_80A85A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A85B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D5B4u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x80A85B5u; pc = t & ~1u; goto out; }
L_80A85B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A85B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9136(void)
{
    REGS();
    switch (pc) {
    case 0x80A85B8u: goto L_80A85B8;
    case 0x80A85C2u: goto L_80A85C2;
    case 0x80A85CEu: goto L_80A85CE;
    default: goto bad;
    }
L_80A85B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x812908Cu;
cyc -= 2; r14 = 0x80025C2u;
cyc -= 2; { u32 t = r14 + 642; r14 = 0x80A85C3u; pc = t & ~1u; goto out; }
L_80A85C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80005CEu;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x80A85CFu; pc = t & ~1u; goto out; }
L_80A85CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A85D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9137(void)
{
    REGS();
    switch (pc) {
    case 0x80A85D4u: goto L_80A85D4;
    case 0x80A860Au: goto L_80A860A;
    case 0x80A861Au: goto L_80A861A;
    default: goto bad;
    }
L_80A85D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A860A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A860A;
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) goto L_80A860A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r14 = 0x800360Au;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80A860Bu; pc = t & ~1u; goto out; }
L_80A860A: cyc -= 2; r0 = 0x81290A0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800061Au;
cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80A861Bu; pc = t & ~1u; goto out; }
L_80A861A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A861Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9138(void)
{
    REGS();
    switch (pc) {
    case 0x80A8620u: goto L_80A8620;
    case 0x80A863Au: goto L_80A863A;
    case 0x80A8646u: goto L_80A8646;
    case 0x80A8660u: goto L_80A8660;
    case 0x80A8666u: goto L_80A8666;
    case 0x80A866Cu: goto L_80A866C;
    case 0x80A8670u: goto L_80A8670;
    case 0x80A8674u: goto L_80A8674;
    default: goto bad;
    }
L_80A8620: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xFFFF0000u;
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_80A8666;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E63Au;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x80A863Bu; pc = t & ~1u; goto out; }
L_80A863A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E646u;
cyc -= 2; { u32 t = r14 + 2486; r14 = 0x80A8647u; pc = t & ~1u; goto out; }
L_80A8646: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w32(r5 + 52, r1);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x51u; NZ(r1);
cyc -= 2; r14 = 0x8003660u;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80A8661u; pc = t & ~1u; goto out; }
L_80A8660: cyc -= 2; r0 = 0x1B5u;
cyc -= 2; r14 = 0x80A2666u;
cyc -= 2; { u32 t = r14 + 1050; r14 = 0x80A8667u; pc = t & ~1u; goto out; }
L_80A8666: cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) { pc = 0x80A86EAu; goto out; }
L_80A866C: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80A8680u; goto out; }
L_80A8670: cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (fz) { pc = 0x80A86FAu; goto out; }
L_80A8674: cyc -= 2; { pc = 0x80A87A6u; goto out; }
    pc = 0x80A8676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9139(void)
{
    REGS();
    switch (pc) {
    case 0x80A8680u: goto L_80A8680;
    case 0x80A8686u: goto L_80A8686;
    case 0x80A8696u: goto L_80A8696;
    case 0x80A869Eu: goto L_80A869E;
    case 0x80A86A2u: goto L_80A86A2;
    case 0x80A86B2u: goto L_80A86B2;
    default: goto bad;
    }
L_80A8680: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_80A8686;
cyc -= 2; { pc = 0x80A87A6u; goto out; }
L_80A8686: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r0 + r3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003696u;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x80A8697u; pc = t & ~1u; goto out; }
L_80A8696: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = rd8(r5 + 10);
cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80A86C6u; goto out; }
L_80A869E: cyc -= 2; r14 = 0x80006A2u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x80A86A3u; pc = t & ~1u; goto out; }
L_80A86A2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1FFu;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A86C4u; goto out; }
L_80A86B2: cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; { pc = 0x80A86C6u; goto out; }
    pc = 0x80A86B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9140(void)
{
    REGS();
    switch (pc) {
    case 0x80A86C4u: goto L_80A86C4;
    case 0x80A86C6u: goto L_80A86C6;
    case 0x80A86E0u: goto L_80A86E0;
    case 0x80A86EAu: goto L_80A86EA;
    case 0x80A86F4u: goto L_80A86F4;
    case 0x80A86FAu: goto L_80A86FA;
    case 0x80A8702u: goto L_80A8702;
    case 0x80A872Eu: goto L_80A872E;
    case 0x80A8732u: goto L_80A8732;
    case 0x80A8748u: goto L_80A8748;
    default: goto bad;
    }
L_80A86C4: cyc -= 2; SUBS(r4, r4, r2);
L_80A86C6: cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (!fz && fn == fv) goto L_80A86CE;
cyc -= 2; r4 = 0x20u; NZ(r4);
cyc -= 2; goto L_80A86D8;
L_80A86CE: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz || fn != fv) goto L_80A86D8;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A86D8: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; r14 = 0x80006E0u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80A86E1u; pc = t & ~1u; goto out; }
L_80A86E0: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { pc = 0x80A87A6u; goto out; }
L_80A86EA: cyc -= 2; r0 = ldr32(r5 + 52);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; r14 = 0x80006F4u;
cyc -= 2; { u32 t = r14 + 2100; r14 = 0x80A86F5u; pc = t & ~1u; goto out; }
L_80A86F4: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; { pc = 0x80A87A6u; goto out; }
L_80A86FA: cyc -= 2; r0 = 0xFF600000u;
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; r14 = 0x8000702u;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x80A8703u; pc = t & ~1u; goto out; }
L_80A8702: cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = 0x81290B0u;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A876Cu; goto out; }
L_80A872E: cyc -= 2; r14 = 0x8000732u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x80A8733u; pc = t & ~1u; goto out; }
L_80A8732: cyc -= 2; r2 = 0x81290C0u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r14 = 0x8000748u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x80A8749u; pc = t & ~1u; goto out; }
L_80A8748: cyc -= 2; r2 = 0x81290B8u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r3 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { pc = 0x80A8796u; goto out; }
    pc = 0x80A875Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9141(void)
{
    REGS();
    switch (pc) {
    case 0x80A876Cu: goto L_80A876C;
    case 0x80A8770u: goto L_80A8770;
    case 0x80A8786u: goto L_80A8786;
    case 0x80A8796u: goto L_80A8796;
    case 0x80A879Eu: goto L_80A879E;
    case 0x80A87A6u: goto L_80A87A6;
    default: goto bad;
    }
L_80A876C: cyc -= 2; r14 = 0x8000770u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x80A8771u; pc = t & ~1u; goto out; }
L_80A8770: cyc -= 2; r2 = 0x81290B8u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r14 = 0x8000786u;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80A8787u; pc = t & ~1u; goto out; }
L_80A8786: cyc -= 2; r2 = 0x81290C0u;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r2);
L_80A8796: cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800379Eu;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80A879Fu; pc = t & ~1u; goto out; }
L_80A879E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80037A6u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80A87A7u; pc = t & ~1u; goto out; }
L_80A87A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A87A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9142(void)
{
    REGS();
    switch (pc) {
    case 0x80A87B0u: goto L_80A87B0;
    case 0x80A87C4u: goto L_80A87C4;
    case 0x80A87C8u: goto L_80A87C8;
    case 0x80A87D0u: goto L_80A87D0;
    case 0x80A87DAu: goto L_80A87DA;
    case 0x80A87DEu: goto L_80A87DE;
    case 0x80A87E0u: goto L_80A87E0;
    case 0x80A87E6u: goto L_80A87E6;
    case 0x80A87ECu: goto L_80A87EC;
    case 0x80A880Cu: goto L_80A880C;
    case 0x80A8814u: goto L_80A8814;
    case 0x80A881Cu: goto L_80A881C;
    case 0x80A8820u: goto L_80A8820;
    case 0x80A882Au: goto L_80A882A;
    case 0x80A8830u: goto L_80A8830;
    case 0x80A883Cu: goto L_80A883C;
    default: goto bad;
    }
L_80A87B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80A87E0;
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037C4u;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x80A87C5u; pc = t & ~1u; goto out; }
L_80A87C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A884Cu; goto out; }
L_80A87C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80087D0u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x80A87D1u; pc = t & ~1u; goto out; }
L_80A87D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A17DAu;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x80A87DBu; pc = t & ~1u; goto out; }
L_80A87DA: cyc -= 2; r14 = 0x805D7DEu;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x80A87DFu; pc = t & ~1u; goto out; }
L_80A87DE: cyc -= 2; { pc = 0x80A884Cu; goto out; }
L_80A87E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037E6u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x80A87E7u; pc = t & ~1u; goto out; }
L_80A87E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7ECu;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x80A87EDu; pc = t & ~1u; goto out; }
L_80A87EC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80A8814;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80A8814;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800380Cu;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80A880Du; pc = t & ~1u; goto out; }
L_80A880C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003814u;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x80A8815u; pc = t & ~1u; goto out; }
L_80A8814: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800381Cu;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x80A881Du; pc = t & ~1u; goto out; }
L_80A881C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A884Cu; goto out; }
L_80A8820: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A882Au;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x80A882Bu; pc = t & ~1u; goto out; }
L_80A882A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80A8844u; goto out; }
L_80A8830: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x54u; NZ(r1);
cyc -= 2; r14 = 0x800383Cu;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x80A883Du; pc = t & ~1u; goto out; }
L_80A883C: cyc -= 2; { pc = 0x80A884Cu; goto out; }
    pc = 0x80A883Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9143(void)
{
    REGS();
    switch (pc) {
    case 0x80A8844u: goto L_80A8844;
    case 0x80A884Cu: goto L_80A884C;
    default: goto bad;
    }
L_80A8844: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; r14 = 0x800384Cu;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x80A884Du; pc = t & ~1u; goto out; }
L_80A884C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A884Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9144(void)
{
    REGS();
    switch (pc) {
    case 0x80A8850u: goto L_80A8850;
    case 0x80A8858u: goto L_80A8858;
    case 0x80A8880u: goto L_80A8880;
    case 0x80A8888u: goto L_80A8888;
    case 0x80A888Eu: goto L_80A888E;
    case 0x80A88B2u: goto L_80A88B2;
    default: goto bad;
    }
L_80A8850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003858u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80A8859u; pc = t & ~1u; goto out; }
L_80A8858: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_80A8890;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80A8882;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x55u; NZ(r1);
cyc -= 2; r14 = 0x8003880u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A8881u; pc = t & ~1u; goto out; }
L_80A8880: cyc -= 2; goto L_80A88B2;
L_80A8882: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E888u;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80A8889u; pc = t & ~1u; goto out; }
L_80A8888: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A888Eu;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x80A888Fu; pc = t & ~1u; goto out; }
L_80A888E: cyc -= 2; goto L_80A88B2;
L_80A8890: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A88B2;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r14 = 0x80038B2u;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x80A88B3u; pc = t & ~1u; goto out; }
L_80A88B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A88B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9145(void)
{
    REGS();
    switch (pc) {
    case 0x80A88B4u: goto L_80A88B4;
    case 0x80A88BCu: goto L_80A88BC;
    case 0x80A88CCu: goto L_80A88CC;
    default: goto bad;
    }
L_80A88B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038BCu;
cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A88BDu; pc = t & ~1u; goto out; }
L_80A88BC: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A88CC;
cyc -= 2; r14 = 0x805D8CCu;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80A88CDu; pc = t & ~1u; goto out; }
L_80A88CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A88CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9146(void)
{
    REGS();
    switch (pc) {
    case 0x80A88D0u: goto L_80A88D0;
    case 0x80A8918u: goto L_80A8918;
    case 0x80A894Au: goto L_80A894A;
    default: goto bad;
    }
L_80A88D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x74u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r12 = r0;
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r7 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (fz) goto L_80A894A;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r2 = r12;
cyc -= 2; w16(r2 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF918u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80A8919u; pc = t & ~1u; goto out; }
L_80A8918: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_80A8920;
cyc -= 2; CMP(r0, 0x34u);
cyc -= 2; if (!fz) goto L_80A894A;
L_80A8920: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r2 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; r3 = ldr16(r7 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807A94Au;
cyc -= 2; { u32 t = r14 + 2226; r14 = 0x80A894Bu; pc = t & ~1u; goto out; }
L_80A894A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A894Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9147(void)
{
    REGS();
    switch (pc) {
    case 0x80A8950u: goto L_80A8950;
    case 0x80A8974u: goto L_80A8974;
    case 0x80A8990u: goto L_80A8990;
    case 0x80A8996u: goto L_80A8996;
    default: goto bad;
    }
L_80A8950: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A895E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
L_80A895E: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80A8974;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8974;
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A899Cu; goto out; }
L_80A8974: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8990;
cyc -= 2; r1 = ldr32(r5 + 76);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80A8990;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x803B990u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80A8991u; pc = t & ~1u; goto out; }
L_80A8990: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D996u;
cyc -= 2; { u32 t = r14 + 2222; r14 = 0x80A8997u; pc = t & ~1u; goto out; }
L_80A8996: cyc -= 2; { pc = 0x80A89D0u; goto out; }
    pc = 0x80A8998u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9148(void)
{
    REGS();
    switch (pc) {
    case 0x80A899Cu: goto L_80A899C;
    case 0x80A89B0u: goto L_80A89B0;
    case 0x80A89D0u: goto L_80A89D0;
    default: goto bad;
    }
L_80A899C: cyc -= 2; r1 = 0x81290D0u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E9B0u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80A89B1u; pc = t & ~1u; goto out; }
L_80A89B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A89D0;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A89D0;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80A89D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A89D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9149(void)
{
    REGS();
    switch (pc) {
    case 0x80A89D8u: goto L_80A89D8;
    case 0x80A89E2u: goto L_80A89E2;
    case 0x80A89F0u: goto L_80A89F0;
    case 0x80A8A00u: goto L_80A8A00;
    case 0x80A8A14u: goto L_80A8A14;
    case 0x80A8A1Cu: goto L_80A8A1C;
    case 0x80A8A28u: goto L_80A8A28;
    case 0x80A8A2Eu: goto L_80A8A2E;
    case 0x80A8A32u: goto L_80A8A32;
    case 0x80A8A40u: goto L_80A8A40;
    case 0x80A8A46u: goto L_80A8A46;
    case 0x80A8A4Cu: goto L_80A8A4C;
    case 0x80A8A7Au: goto L_80A8A7A;
    default: goto bad;
    }
L_80A89D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A8A80u; goto out; }
L_80A89E2: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A89FC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r14 = 0x80009F0u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80A89F1u; pc = t & ~1u; goto out; }
L_80A89F0: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80A89FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A8A00: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A8A14;
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A8A10;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
L_80A8A10: cyc -= 2; r14 = 0x805DA14u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x80A8A15u; pc = t & ~1u; goto out; }
L_80A8A14: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA1Cu;
cyc -= 2; { u32 t = r14 + 2632; r14 = 0x80A8A1Du; pc = t & ~1u; goto out; }
L_80A8A1C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8A28;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x80A8AEEu; goto out; }
L_80A8A28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8063A2Eu;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x80A8A2Fu; pc = t & ~1u; goto out; }
L_80A8A2E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A8AEEu; goto out; }
L_80A8A32: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80A8AEEu; goto out; }
L_80A8A40: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x80A6A46u;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80A8A47u; pc = t & ~1u; goto out; }
L_80A8A46: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80A8AEEu; goto out; }
L_80A8A4C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x8129100u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 21, r1);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r5 + 80, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EA7Au;
cyc -= 2; { u32 t = r14 + 2538; r14 = 0x80A8A7Bu; pc = t & ~1u; goto out; }
L_80A8A7A: cyc -= 2; { pc = 0x80A8AEEu; goto out; }
    pc = 0x80A8A7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9150(void)
{
    REGS();
    switch (pc) {
    case 0x80A8A80u: goto L_80A8A80;
    case 0x80A8AA8u: goto L_80A8AA8;
    case 0x80A8AC0u: goto L_80A8AC0;
    case 0x80A8AD0u: goto L_80A8AD0;
    case 0x80A8AD6u: goto L_80A8AD6;
    case 0x80A8AE6u: goto L_80A8AE6;
    case 0x80A8AEEu: goto L_80A8AEE;
    default: goto bad;
    }
L_80A8A80: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8AA8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80FC728u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003AA8u;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x80A8AA9u; pc = t & ~1u; goto out; }
L_80A8AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80A8AC0;
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80A8ABC;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
L_80A8ABC: cyc -= 2; r14 = 0x805DAC0u;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x80A8AC1u; pc = t & ~1u; goto out; }
L_80A8AC0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8AD0;
cyc -= 2; r14 = 0x805DAD0u;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x80A8AD1u; pc = t & ~1u; goto out; }
L_80A8AD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAD6u;
cyc -= 2; { u32 t = r14 + 1542; r14 = 0x80A8AD7u; pc = t & ~1u; goto out; }
L_80A8AD6: cyc -= 2; r0 = 0x2027EB4u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80ACAE6u;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80A8AE7u; pc = t & ~1u; goto out; }
L_80A8AE6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8AEE;
cyc -= 2; r14 = 0x805DAEEu;
cyc -= 2; { u32 t = r14 + 1818; r14 = 0x80A8AEFu; pc = t & ~1u; goto out; }
L_80A8AEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9151(void)
{
    REGS();
    switch (pc) {
    case 0x80A8AF8u: goto L_80A8AF8;
    case 0x80A8B02u: goto L_80A8B02;
    case 0x80A8B0Eu: goto L_80A8B0E;
    default: goto bad;
    }
L_80A8AF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x8129108u;
cyc -= 2; r14 = 0x8001B02u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80A8B03u; pc = t & ~1u; goto out; }
L_80A8B02: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8000B0Eu;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x80A8B0Fu; pc = t & ~1u; goto out; }
L_80A8B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9152(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B14u: goto L_80A8B14;
    case 0x80A8B24u: goto L_80A8B24;
    default: goto bad;
    }
L_80A8B14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812911Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B24u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x80A8B25u; pc = t & ~1u; goto out; }
L_80A8B24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9153(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B2Cu: goto L_80A8B2C;
    case 0x80A8B4Cu: goto L_80A8B4C;
    case 0x80A8B52u: goto L_80A8B52;
    case 0x80A8B64u: goto L_80A8B64;
    default: goto bad;
    }
L_80A8B2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8B64;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8B60;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8051B4Cu;
cyc -= 2; { u32 t = r14 + 1904; r14 = 0x80A8B4Du; pc = t & ~1u; goto out; }
L_80A8B4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A8B52u;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x80A8B53u; pc = t & ~1u; goto out; }
L_80A8B52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_80A8B64;
L_80A8B60: cyc -= 2; r14 = 0x805DB64u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x80A8B65u; pc = t & ~1u; goto out; }
L_80A8B64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9154(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B68u: goto L_80A8B68;
    case 0x80A8B96u: goto L_80A8B96;
    default: goto bad;
    }
L_80A8B68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x6Au; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; w8(r0 + 15, r4);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r14 = 0x80A8B96u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80A8B97u; pc = t & ~1u; goto out; }
L_80A8B96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9155(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B98u: goto L_80A8B98;
    case 0x80A8BACu: goto L_80A8BAC;
    case 0x80A8BB6u: goto L_80A8BB6;
    case 0x80A8BD2u: goto L_80A8BD2;
    default: goto bad;
    }
L_80A8B98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r4 + 80);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_80A8BA8;
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8BAC;
L_80A8BA8: cyc -= 2; r14 = 0x805DBACu;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x80A8BADu; pc = t & ~1u; goto out; }
L_80A8BAC: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8BB6;
cyc -= 2; r14 = 0x805DBB6u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x80A8BB7u; pc = t & ~1u; goto out; }
L_80A8BB6: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8BD2;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w32(r5 + 84, r2);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r14 = 0x80A1BD2u;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80A8BD3u; pc = t & ~1u; goto out; }
L_80A8BD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8BD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9156(void)
{
    REGS();
    switch (pc) {
    case 0x80A8BD4u: goto L_80A8BD4;
    case 0x80A8BFCu: goto L_80A8BFC;
    case 0x80A8C04u: goto L_80A8C04;
    case 0x80A8C0Au: goto L_80A8C0A;
    case 0x80A8C1Cu: goto L_80A8C1C;
    case 0x80A8C22u: goto L_80A8C22;
    default: goto bad;
    }
L_80A8BD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 42);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80A8C0C;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BFCu;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x80A8BFDu; pc = t & ~1u; goto out; }
L_80A8BFC: cyc -= 2; r0 = 0xC5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003C04u;
cyc -= 2; { u32 t = r14 + 2332; r14 = 0x80A8C05u; pc = t & ~1u; goto out; }
L_80A8C04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC0Au;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80A8C0Bu; pc = t & ~1u; goto out; }
L_80A8C0A: cyc -= 2; goto L_80A8C1C;
L_80A8C0C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80A8C1C;
cyc -= 2; r14 = 0x805DC1Cu;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80A8C1Du; pc = t & ~1u; goto out; }
L_80A8C1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADC22u;
cyc -= 2; { u32 t = r14 + 2510; r14 = 0x80A8C23u; pc = t & ~1u; goto out; }
L_80A8C22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

