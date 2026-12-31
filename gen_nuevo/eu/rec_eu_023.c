#include "rec.h"

void eu_rec_7236(void)
{
    REGS();
    switch (pc) {
    case 0x8086AF0u: goto L_8086AF0;
    case 0x8086AFAu: goto L_8086AFA;
    case 0x8086B0Au: goto L_8086B0A;
    default: goto bad;
    }
L_8086AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8086B10u; goto out; }
L_8086AFA: cyc -= 2; r0 = 0x811FEC0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B0Au;
cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8086B0Bu; pc = t & ~1u; goto out; }
L_8086B0A: cyc -= 2; { pc = 0x8086B26u; goto out; }
    pc = 0x8086B0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7237(void)
{
    REGS();
    switch (pc) {
    case 0x8086B10u: goto L_8086B10;
    case 0x8086B20u: goto L_8086B20;
    case 0x8086B26u: goto L_8086B26;
    default: goto bad;
    }
L_8086B10: cyc -= 2; r0 = 0x811FED0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B20u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8086B21u; pc = t & ~1u; goto out; }
L_8086B20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B26u;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x8086B27u; pc = t & ~1u; goto out; }
L_8086B26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086B28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7238(void)
{
    REGS();
    switch (pc) {
    case 0x8086B2Cu: goto L_8086B2C;
    case 0x8086B34u: goto L_8086B34;
    default: goto bad;
    }
L_8086B2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8086B34u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x8086B35u; pc = t & ~1u; goto out; }
L_8086B34: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x811FEE4u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086B7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7239(void)
{
    REGS();
    switch (pc) {
    case 0x8086B80u: goto L_8086B80;
    default: goto bad;
    }
L_8086B80: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8086B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7240(void)
{
    REGS();
    switch (pc) {
    case 0x8086B84u: goto L_8086B84;
    default: goto bad;
    }
L_8086B84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086BA6;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
L_8086BA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086BA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7241(void)
{
    REGS();
    switch (pc) {
    case 0x8086BACu: goto L_8086BAC;
    case 0x8086BCCu: goto L_8086BCC;
    default: goto bad;
    }
L_8086BAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086BCC;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r0 + 104);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805DBCCu;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8086BCDu; pc = t & ~1u; goto out; }
L_8086BCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086BCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7242(void)
{
    REGS();
    switch (pc) {
    case 0x8086BD4u: goto L_8086BD4;
    case 0x8086C10u: goto L_8086C10;
    case 0x8086C18u: goto L_8086C18;
    default: goto bad;
    }
L_8086BD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8086BFA;
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r3 + r5);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8086BFA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_8086C18;
L_8086BFA: cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r2 = ldrsh(r3 + r5);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r3 + r5);
cyc -= 2; SUBS(r3, r3, 0x20u);
cyc -= 2; r14 = 0x8003C10u;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x8086C11u; pc = t & ~1u; goto out; }
L_8086C10: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC18u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8086C19u; pc = t & ~1u; goto out; }
L_8086C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7243(void)
{
    REGS();
    switch (pc) {
    case 0x8086C1Cu: goto L_8086C1C;
    default: goto bad;
    }
L_8086C1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086C38;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
L_8086C38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7244(void)
{
    REGS();
    switch (pc) {
    case 0x8086C40u: goto L_8086C40;
    case 0x8086C54u: goto L_8086C54;
    default: goto bad;
    }
L_8086C40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086C54;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806EC54u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8086C55u; pc = t & ~1u; goto out; }
L_8086C54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7245(void)
{
    REGS();
    switch (pc) {
    case 0x8086C58u: goto L_8086C58;
    case 0x8086C6Eu: goto L_8086C6E;
    case 0x8086C70u: goto L_8086C70;
    case 0x8086C80u: goto L_8086C80;
    default: goto bad;
    }
L_8086C58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086C6E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805DC6Eu;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8086C6Fu; pc = t & ~1u; goto out; }
L_8086C6E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086C70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FEECu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C80u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x8086C81u; pc = t & ~1u; goto out; }
L_8086C80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086C82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7246(void)
{
    REGS();
    switch (pc) {
    case 0x8086C88u: goto L_8086C88;
    case 0x8086CC2u: goto L_8086CC2;
    case 0x8086CD2u: goto L_8086CD2;
    default: goto bad;
    }
L_8086C88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 25, r2);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x8000CC2u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x8086CC3u; pc = t & ~1u; goto out; }
L_8086CC2: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8086CD2u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x8086CD3u; pc = t & ~1u; goto out; }
L_8086CD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7247(void)
{
    REGS();
    switch (pc) {
    case 0x8086CD4u: goto L_8086CD4;
    case 0x8086CDCu: goto L_8086CDC;
    case 0x8086CE2u: goto L_8086CE2;
    case 0x8086D1Eu: goto L_8086D1E;
    case 0x8086D24u: goto L_8086D24;
    default: goto bad;
    }
L_8086CD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806ECDCu;
cyc -= 2; { u32 t = r14 + 1024; r14 = 0x8086CDDu; pc = t & ~1u; goto out; }
L_8086CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CE2u;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8086CE3u; pc = t & ~1u; goto out; }
L_8086CE2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) goto L_8086D06;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_8086D38;
L_8086D06: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = ldrsh(r2 + r5);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x6Au);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r3 = ldrsh(r3 + r5);
cyc -= 2; r14 = 0x8003D1Eu;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8086D1Fu; pc = t & ~1u; goto out; }
L_8086D1E: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r14 = 0x8000D24u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x8086D25u; pc = t & ~1u; goto out; }
L_8086D24: cyc -= 2; r2 = 0x811FEF4u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8086D38: cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7248(void)
{
    REGS();
    switch (pc) {
    case 0x8086D5Cu: goto L_8086D5C;
    case 0x8086D6Cu: goto L_8086D6C;
    case 0x8086D7Eu: goto L_8086D7E;
    case 0x8086D86u: goto L_8086D86;
    case 0x8086D88u: goto L_8086D88;
    case 0x8086D98u: goto L_8086D98;
    case 0x8086DAAu: goto L_8086DAA;
    default: goto bad;
    }
L_8086D5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8000D6Cu;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x8086D6Du; pc = t & ~1u; goto out; }
L_8086D6C: cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D7Eu;
cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8086D7Fu; pc = t & ~1u; goto out; }
L_8086D7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DD86u;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x8086D87u; pc = t & ~1u; goto out; }
L_8086D86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086D88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; r4 = 0xBu; NZ(r4);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x8000D98u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8086D99u; pc = t & ~1u; goto out; }
L_8086D98: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 *= r4; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80A1DAAu;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x8086DABu; pc = t & ~1u; goto out; }
L_8086DAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086DACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7249(void)
{
    REGS();
    switch (pc) {
    case 0x8086DACu: goto L_8086DAC;
    case 0x8086DC4u: goto L_8086DC4;
    case 0x8086DD0u: goto L_8086DD0;
    default: goto bad;
    }
L_8086DAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086DBA;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; goto L_8086DD2;
L_8086DBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8085DC4u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8086DC5u; pc = t & ~1u; goto out; }
L_8086DC4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8086DD4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDD0u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8086DD1u; pc = t & ~1u; goto out; }
L_8086DD0: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8086DD2: cyc -= 2; w8(r4 + 14, r0);
L_8086DD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7250(void)
{
    REGS();
    switch (pc) {
    case 0x8086DD8u: goto L_8086DD8;
    case 0x8086DE0u: goto L_8086DE0;
    default: goto bad;
    }
L_8086DD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r14 = 0x80A1DE0u;
cyc -= 2; { u32 t = r14 + 3232; r14 = 0x8086DE1u; pc = t & ~1u; goto out; }
L_8086DE0: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; { pc = 0x8086DF0u; goto out; }
    pc = 0x8086DE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7251(void)
{
    REGS();
    switch (pc) {
    case 0x8086DECu: goto L_8086DEC;
    case 0x8086DF0u: goto L_8086DF0;
    case 0x8086DFAu: goto L_8086DFA;
    case 0x8086DFEu: goto L_8086DFE;
    case 0x8086E00u: goto L_8086E00;
    case 0x8086E08u: goto L_8086E08;
    case 0x8086E12u: goto L_8086E12;
    case 0x8086E22u: goto L_8086E22;
    case 0x8086E2Au: goto L_8086E2A;
    case 0x8086E30u: goto L_8086E30;
    case 0x8086E34u: goto L_8086E34;
    default: goto bad;
    }
L_8086DEC: cyc -= 2; r14 = 0x805DDF0u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8086DF1u; pc = t & ~1u; goto out; }
L_8086DF0: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x1Bu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805DDFAu;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8086DFBu; pc = t & ~1u; goto out; }
L_8086DFA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8086DECu; goto out; } goto L_8086DEC; }
L_8086DFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086E00: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8077E08u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8086E09u; pc = t & ~1u; goto out; }
L_8086E08: cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E12u;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x8086E13u; pc = t & ~1u; goto out; }
L_8086E12: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8086E2A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r4 + 80, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EE22u;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x8086E23u; pc = t & ~1u; goto out; }
L_8086E22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CE2Au;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x8086E2Bu; pc = t & ~1u; goto out; }
L_8086E2A: cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8086E3Cu; goto out; }
L_8086E30: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8086E48u; goto out; }
L_8086E34: cyc -= 2; { pc = 0x8086E50u; goto out; }
    pc = 0x8086E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7252(void)
{
    REGS();
    switch (pc) {
    case 0x8086E3Cu: goto L_8086E3C;
    default: goto bad;
    }
L_8086E3C: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; { pc = 0x8086E4Eu; goto out; }
    pc = 0x8086E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7253(void)
{
    REGS();
    switch (pc) {
    case 0x8086E48u: goto L_8086E48;
    case 0x8086E4Eu: goto L_8086E4E;
    case 0x8086E50u: goto L_8086E50;
    default: goto bad;
    }
L_8086E48: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8086E4E: cyc -= 2; w8(r0 + 0, r1);
L_8086E50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7254(void)
{
    REGS();
    switch (pc) {
    case 0x8086E58u: goto L_8086E58;
    case 0x8086E6Eu: goto L_8086E6E;
    default: goto bad;
    }
L_8086E58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0xBu; NZ(r3);
cyc -= 2; r14 = 0x805DE6Eu;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8086E6Fu; pc = t & ~1u; goto out; }
L_8086E6E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086E74;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8086E74: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7255(void)
{
    REGS();
    switch (pc) {
    case 0x8086E7Cu: goto L_8086E7C;
    case 0x8086EA2u: goto L_8086EA2;
    case 0x8086EB8u: goto L_8086EB8;
    default: goto bad;
    }
L_8086E7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086E8A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8086E8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x8001EA2u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8086EA3u; pc = t & ~1u; goto out; }
L_8086EA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086EB8;
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r4 = rd8(r4 + 11);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r14 = 0x805DEB8u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x8086EB9u; pc = t & ~1u; goto out; }
L_8086EB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086EBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7256(void)
{
    REGS();
    switch (pc) {
    case 0x8086EBCu: goto L_8086EBC;
    case 0x8086ECCu: goto L_8086ECC;
    default: goto bad;
    }
L_8086EBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811FFE8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000ECCu;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8086ECDu; pc = t & ~1u; goto out; }
L_8086ECC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086ECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7257(void)
{
    REGS();
    switch (pc) {
    case 0x8086ED4u: goto L_8086ED4;
    case 0x8086EDAu: goto L_8086EDA;
    case 0x8086EDCu: goto L_8086EDC;
    default: goto bad;
    }
L_8086ED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DEDAu;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x8086EDBu; pc = t & ~1u; goto out; }
L_8086EDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8086EDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8086EDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7258(void)
{
    REGS();
    switch (pc) {
    case 0x8086EE0u: goto L_8086EE0;
    case 0x8086EE8u: goto L_8086EE8;
    case 0x8086EFCu: goto L_8086EFC;
    default: goto bad;
    }
L_8086EE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805CEE8u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x8086EE9u; pc = t & ~1u; goto out; }
L_8086EE8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8086EFC;
cyc -= 2; r0 = 0x8120000u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000EFCu;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8086EFDu; pc = t & ~1u; goto out; }
L_8086EFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086EFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7259(void)
{
    REGS();
    switch (pc) {
    case 0x8086F04u: goto L_8086F04;
    case 0x8086F48u: goto L_8086F48;
    case 0x8086F6Au: goto L_8086F6A;
    default: goto bad;
    }
L_8086F04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 27, r2);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8086F70u; goto out; }
L_8086F48: cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8086F64;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8086F64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8086F6Au;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x8086F6Bu; pc = t & ~1u; goto out; }
L_8086F6A: cyc -= 2; { pc = 0x8086FB8u; goto out; }
    pc = 0x8086F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7260(void)
{
    REGS();
    switch (pc) {
    case 0x8086F70u: goto L_8086F70;
    case 0x8086F84u: goto L_8086F84;
    case 0x8086F8Au: goto L_8086F8A;
    case 0x8086F8Eu: goto L_8086F8E;
    default: goto bad;
    }
L_8086F70: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_8086F7E;
cyc -= 2; r1 = 0xB5u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8086F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CF84u;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x8086F85u; pc = t & ~1u; goto out; }
L_8086F84: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8086F94u; goto out; }
L_8086F8A: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8086FAAu; goto out; }
L_8086F8E: cyc -= 2; { pc = 0x8086F9Cu; goto out; }
    pc = 0x8086F90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7261(void)
{
    REGS();
    switch (pc) {
    case 0x8086F94u: goto L_8086F94;
    case 0x8086F9Cu: goto L_8086F9C;
    case 0x8086FAAu: goto L_8086FAA;
    case 0x8086FB8u: goto L_8086FB8;
    case 0x8086FC0u: goto L_8086FC0;
    case 0x8086FCEu: goto L_8086FCE;
    default: goto bad;
    }
L_8086F94: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8086F9C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_8086FB8;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_8086FB8;
L_8086FAA: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_8086FB8;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8086FB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805CFC0u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x8086FC1u; pc = t & ~1u; goto out; }
L_8086FC0: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FCEu;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x8086FCFu; pc = t & ~1u; goto out; }
L_8086FCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8086FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7262(void)
{
    REGS();
    switch (pc) {
    case 0x8086FD0u: goto L_8086FD0;
    case 0x8086FD8u: goto L_8086FD8;
    case 0x8086FEAu: goto L_8086FEA;
    case 0x8087000u: goto L_8087000;
    default: goto bad;
    }
L_8086FD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003FD8u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x8086FD9u; pc = t & ~1u; goto out; }
L_8086FD8: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8086FEA;
cyc -= 2; r14 = 0x805DFEAu;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x8086FEBu; pc = t & ~1u; goto out; }
L_8086FEA: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087014;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; SUBS(r1, r1, r0);
L_8087000: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8087014: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7263(void)
{
    REGS();
    switch (pc) {
    case 0x808701Cu: goto L_808701C;
    case 0x8087050u: goto L_8087050;
    case 0x808705Au: goto L_808705A;
    default: goto bad;
    }
L_808701C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r6 = ldrsh(r4 + r1);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x8120008u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 4);
cyc -= 2; r0 = 0x403u;
cyc -= 2; r2 = 0x17u; NZ(r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8087052;
L_8087050: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8087052: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805405Au;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x808705Bu; pc = t & ~1u; goto out; }
L_808705A: cyc -= 2; w16(r4 + 46, r5);
cyc -= 2; w16(r4 + 50, r6);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7264(void)
{
    REGS();
    switch (pc) {
    case 0x808706Cu: goto L_808706C;
    case 0x808707Cu: goto L_808707C;
    default: goto bad;
    }
L_808706C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120154u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800007Cu;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x808707Du; pc = t & ~1u; goto out; }
L_808707C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808707Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7265(void)
{
    REGS();
    switch (pc) {
    case 0x8087084u: goto L_8087084;
    case 0x8087138u: goto L_8087138;
    default: goto bad;
    }
L_8087084: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r2 = rd8(r1 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80870BE;
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_80870BE: cyc -= 2; r1 = 0x8120168u;
cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r3 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r3 = 0x8120160u;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r2 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; w32(r2 + 108, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 36, r0);
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x8004138u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x8087139u; pc = t & ~1u; goto out; }
L_8087138: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808713Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7266(void)
{
    REGS();
    switch (pc) {
    case 0x8087148u: goto L_8087148;
    case 0x8087152u: goto L_8087152;
    default: goto bad;
    }
L_8087148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087164u; goto out; }
L_8087152: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8087174u; goto out; }
    pc = 0x808715Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7267(void)
{
    REGS();
    switch (pc) {
    case 0x8087164u: goto L_8087164;
    case 0x808716Au: goto L_808716A;
    case 0x8087174u: goto L_8087174;
    default: goto bad;
    }
L_8087164: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE16Au;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x808716Bu; pc = t & ~1u; goto out; }
L_808716A: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003174u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8087175u; pc = t & ~1u; goto out; }
L_8087174: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808717C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_808717C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808717Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7268(void)
{
    REGS();
    switch (pc) {
    case 0x8087180u: goto L_8087180;
    case 0x8087188u: goto L_8087188;
    case 0x80871BCu: goto L_80871BC;
    case 0x80871D2u: goto L_80871D2;
    case 0x80871E0u: goto L_80871E0;
    case 0x80871E4u: goto L_80871E4;
    default: goto bad;
    }
L_8087180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000188u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8087189u; pc = t & ~1u; goto out; }
L_8087188: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (fz) goto L_80871AC;
cyc -= 2; CMP(r0, 0x25u);
cyc -= 2; if (!fz && fn == fv) goto L_80871A0;
cyc -= 2; CMP(r0, 0x21u);
cyc -= 2; if (fz) goto L_80871A6;
cyc -= 2; CMP(r0, 0x24u);
cyc -= 2; if (fz) goto L_80871B2;
cyc -= 2; goto L_80871BE;
L_80871A0: cyc -= 2; CMP(r1, 0x30u);
cyc -= 2; if (fz) goto L_80871B2;
cyc -= 2; goto L_80871BE;
L_80871A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_80871B6;
L_80871AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; goto L_80871B6;
L_80871B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xBu; NZ(r1);
L_80871B6: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A21BCu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x80871BDu; pc = t & ~1u; goto out; }
L_80871BC: cyc -= 2; goto L_80871E0;
L_80871BE: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80871E0;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_80871D4;
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x80A11D2u;
cyc -= 2; { u32 t = r14 + 4086; r14 = 0x80871D3u; pc = t & ~1u; goto out; }
L_80871D2: cyc -= 2; goto L_80871E0;
L_80871D4: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A11E0u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80871E1u; pc = t & ~1u; goto out; }
L_80871E0: cyc -= 2; r14 = 0x805E1E4u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x80871E5u; pc = t & ~1u; goto out; }
L_80871E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80871E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7269(void)
{
    REGS();
    switch (pc) {
    case 0x80871E8u: goto L_80871E8;
    case 0x80871F8u: goto L_80871F8;
    default: goto bad;
    }
L_80871E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120170u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001F8u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x80871F9u; pc = t & ~1u; goto out; }
L_80871F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80871FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7270(void)
{
    REGS();
    switch (pc) {
    case 0x8087200u: goto L_8087200;
    case 0x8087212u: goto L_8087212;
    case 0x808724Au: goto L_808724A;
    case 0x8087252u: goto L_8087252;
    case 0x8087258u: goto L_8087258;
    case 0x808725Eu: goto L_808725E;
    default: goto bad;
    }
L_8087200: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087212;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016212u;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x8087213u; pc = t & ~1u; goto out; }
L_8087212: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r0 = 0xA9u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x812019Cu;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808724Au;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x808724Bu; pc = t & ~1u; goto out; }
L_808724A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004252u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x8087253u; pc = t & ~1u; goto out; }
L_8087252: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017258u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8087259u; pc = t & ~1u; goto out; }
L_8087258: cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r14 = 0x800425Eu;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x808725Fu; pc = t & ~1u; goto out; }
L_808725E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7271(void)
{
    REGS();
    switch (pc) {
    case 0x8087264u: goto L_8087264;
    case 0x808726Cu: goto L_808726C;
    case 0x808727Eu: goto L_808727E;
    case 0x8087280u: goto L_8087280;
    case 0x8087288u: goto L_8087288;
    default: goto bad;
    }
L_8087264: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800426Cu;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x808726Du; pc = t & ~1u; goto out; }
L_808726C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087280;
cyc -= 2; r14 = 0x805D27Eu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x808727Fu; pc = t & ~1u; goto out; }
L_808727E: cyc -= 2; { pc = 0x80872A4u; goto out; }
L_8087280: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x808729Cu; goto out; }
L_8087288: cyc -= 2; r0 = 0x812019Cu;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; { pc = 0x80872A4u; goto out; }
    pc = 0x8087296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7272(void)
{
    REGS();
    switch (pc) {
    case 0x808729Cu: goto L_808729C;
    case 0x80872A4u: goto L_80872A4;
    default: goto bad;
    }
L_808729C: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
L_80872A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80872A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7273(void)
{
    REGS();
    switch (pc) {
    case 0x80872A8u: goto L_80872A8;
    case 0x80872D4u: goto L_80872D4;
    case 0x80872E6u: goto L_80872E6;
    case 0x808730Eu: goto L_808730E;
    case 0x8087312u: goto L_8087312;
    case 0x808731Au: goto L_808731A;
    case 0x8087324u: goto L_8087324;
    case 0x808732Au: goto L_808732A;
    case 0x8087336u: goto L_8087336;
    default: goto bad;
    }
L_80872A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 16;
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r7 + r0);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; w32(r13 + 8, r1);
L_80872D4: cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r9 = r2;
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w32(r13 + 12, r0);
cyc -= 2; r6 = r10;
L_80872E6: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r5 = ldr32(r13 + 4);
cyc -= 2; r5 = r5 + r9;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = ldr32(r13 + 8);
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r14 = 0x800030Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x808730Fu; pc = t & ~1u; goto out; }
L_808730E: cyc -= 2; CMP(r0, 0x2Eu);
cyc -= 2; if (!fz) { pc = 0x808734Cu; goto out; }
L_8087312: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x7FFF31Au;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x808731Bu; pc = t & ~1u; goto out; }
L_808731A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xDAu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x808733Cu; goto out; }
L_8087324: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x808733Cu; goto out; }
L_808732A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8008336u;
cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8087337u; pc = t & ~1u; goto out; }
L_8087336: cyc -= 2; { pc = 0x8087358u; goto out; }
    pc = 0x8087338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7274(void)
{
    REGS();
    switch (pc) {
    case 0x808733Cu: goto L_808733C;
    case 0x8087346u: goto L_8087346;
    default: goto bad;
    }
L_808733C: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x7FFF346u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8087347u; pc = t & ~1u; goto out; }
L_8087346: cyc -= 2; { pc = 0x8087358u; goto out; }
    pc = 0x8087348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7275(void)
{
    REGS();
    switch (pc) {
    case 0x808734Cu: goto L_808734C;
    case 0x8087358u: goto L_8087358;
    case 0x8087362u: goto L_8087362;
    case 0x8087368u: goto L_8087368;
    case 0x8087374u: goto L_8087374;
    case 0x8087388u: goto L_8087388;
    case 0x808738Eu: goto L_808738E;
    case 0x8087394u: goto L_8087394;
    default: goto bad;
    }
L_808734C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = r10;
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8008358u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8087359u; pc = t & ~1u; goto out; }
L_8087358: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r9 = r9 + r0;
cyc -= 2; r1 = r9;
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80872E6u; goto out; }
L_8087362: cyc -= 2; r0 = ldr32(r13 + 12);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80872D4u; goto out; }
L_8087368: cyc -= 2; r13 += 16;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8087374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x81201B0u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000388u;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x8087389u; pc = t & ~1u; goto out; }
L_8087388: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800338Eu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x808738Fu; pc = t & ~1u; goto out; }
L_808738E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80873A0u; goto out; }
L_8087394: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x80873C6u; goto out; }
    pc = 0x808739Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7276(void)
{
    REGS();
    switch (pc) {
    case 0x80873A0u: goto L_80873A0;
    case 0x80873B2u: goto L_80873B2;
    case 0x80873C6u: goto L_80873C6;
    case 0x80873D4u: goto L_80873D4;
    default: goto bad;
    }
L_80873A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_80873B4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x80033B2u;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80873B3u; pc = t & ~1u; goto out; }
L_80873B2: cyc -= 2; goto L_80873C6;
L_80873B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80873C6;
cyc -= 2; r14 = 0x805D3C6u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80873C7u; pc = t & ~1u; goto out; }
L_80873C6: cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80873E8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E3D4u;
cyc -= 2; { u32 t = r14 + 3336; r14 = 0x80873D5u; pc = t & ~1u; goto out; }
L_80873D4: cyc -= 2; r1 = ldr16(r4 + 36);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80873E4;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; goto L_80873E6;
L_80873E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80873E6: cyc -= 2; w16(r4 + 36, r0);
L_80873E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80873EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7277(void)
{
    REGS();
    switch (pc) {
    case 0x80873ECu: goto L_80873EC;
    case 0x8087402u: goto L_8087402;
    case 0x8087418u: goto L_8087418;
    case 0x808741Eu: goto L_808741E;
    default: goto bad;
    }
L_80873EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087402;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x801C402u;
cyc -= 2; { u32 t = r14 + 3818; r14 = 0x8087403u; pc = t & ~1u; goto out; }
L_8087402: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) goto L_8087418;
cyc -= 2; r0 = 0x81201C0u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C418u;
cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8087419u; pc = t & ~1u; goto out; }
L_8087418: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80874CCu; goto out; }
L_808741E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8087430u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8087428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7278(void)
{
    REGS();
    switch (pc) {
    case 0x8087444u: goto L_8087444;
    case 0x8087452u: goto L_8087452;
    case 0x808747Cu: goto L_808747C;
    case 0x8087480u: goto L_8087480;
    case 0x80874BCu: goto L_80874BC;
    default: goto bad;
    }
L_8087444: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016452u;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8087453u; pc = t & ~1u; goto out; }
L_8087452: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x9u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xAAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x81201D4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; w8(r4 + 28, r2);
L_808747C: cyc -= 2; r14 = 0x8000480u;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x8087481u; pc = t & ~1u; goto out; }
L_8087480: cyc -= 2; r2 = 0x81201C2u;
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808749C;
cyc -= 2; SUBS(r2, 0u, r2);
L_808749C: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x80034BCu;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80874BDu; pc = t & ~1u; goto out; }
L_80874BC: cyc -= 2; { pc = 0x80874D4u; goto out; }
    pc = 0x80874BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7279(void)
{
    REGS();
    switch (pc) {
    case 0x80874CCu: goto L_80874CC;
    case 0x80874D4u: goto L_80874D4;
    default: goto bad;
    }
L_80874CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x80034D4u;
cyc -= 2; { u32 t = r14 + 3620; r14 = 0x80874D5u; pc = t & ~1u; goto out; }
L_80874D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80874D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7280(void)
{
    REGS();
    switch (pc) {
    case 0x80874D8u: goto L_80874D8;
    case 0x8087516u: goto L_8087516;
    case 0x8087520u: goto L_8087520;
    default: goto bad;
    }
L_80874D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087532;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8087518;
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (!fz && fn == fv) goto L_80874FA;
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_808752A;
cyc -= 2; goto L_8087532;
L_80874FA: cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fz && fn == fv) goto L_8087532;
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (fn != fv) goto L_8087532;
cyc -= 2; r1 = ldr32(r4 + 76);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr32(r4 + 44);
cyc -= 2; r3 = ldr32(r4 + 48);
cyc -= 2; r14 = 0x8004516u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x8087517u; pc = t & ~1u; goto out; }
L_8087516: cyc -= 2; goto L_8087520;
L_8087518: cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004520u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x8087521u; pc = t & ~1u; goto out; }
L_8087520: cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8087532;
L_808752A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_8087532: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7281(void)
{
    REGS();
    switch (pc) {
    case 0x8087534u: goto L_8087534;
    case 0x8087544u: goto L_8087544;
    case 0x8087554u: goto L_8087554;
    default: goto bad;
    }
L_8087534: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808755Cu; goto out; }
L_8087544: cyc -= 2; r0 = 0x81201C8u;
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000554u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8087555u; pc = t & ~1u; goto out; }
L_8087554: cyc -= 2; { pc = 0x8087560u; goto out; }
    pc = 0x8087556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7282(void)
{
    REGS();
    switch (pc) {
    case 0x808755Cu: goto L_808755C;
    case 0x8087560u: goto L_8087560;
    default: goto bad;
    }
L_808755C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
L_8087560: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7283(void)
{
    REGS();
    switch (pc) {
    case 0x8087564u: goto L_8087564;
    default: goto bad;
    }
L_8087564: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x46u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8087576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7284(void)
{
    REGS();
    switch (pc) {
    case 0x8087578u: goto L_8087578;
    case 0x808757Eu: goto L_808757E;
    case 0x8087586u: goto L_8087586;
    case 0x8087588u: goto L_8087588;
    case 0x8087598u: goto L_8087598;
    default: goto bad;
    }
L_8087578: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E57Eu;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x808757Fu; pc = t & ~1u; goto out; }
L_808757E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087586;
cyc -= 2; r14 = 0x805D586u;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8087587u; pc = t & ~1u; goto out; }
L_8087586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8087588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81201DCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000598u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8087599u; pc = t & ~1u; goto out; }
L_8087598: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808759Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7285(void)
{
    REGS();
    switch (pc) {
    case 0x80875A0u: goto L_80875A0;
    case 0x80875BCu: goto L_80875BC;
    case 0x80875C0u: goto L_80875C0;
    case 0x80875C4u: goto L_80875C4;
    case 0x80875C6u: goto L_80875C6;
    case 0x80875CCu: goto L_80875CC;
    case 0x80875DEu: goto L_80875DE;
    case 0x80875EAu: goto L_80875EA;
    case 0x8087638u: goto L_8087638;
    default: goto bad;
    }
L_80875A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80875E0;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80875BC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80875C6;
cyc -= 2; { pc = 0x8087682u; goto out; }
L_80875BC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8087640u; goto out; }
L_80875C0: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8087658u; goto out; }
L_80875C4: cyc -= 2; { pc = 0x8087682u; goto out; }
L_80875C6: cyc -= 2; r0 = 0x5Eu; NZ(r0);
cyc -= 2; r14 = 0x807C5CCu;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x80875CDu; pc = t & ~1u; goto out; }
L_80875CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80875F2;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80775DEu;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x80875DFu; pc = t & ~1u; goto out; }
L_80875DE: cyc -= 2; goto L_80875F8;
L_80875E0: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A15EAu;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x80875EBu; pc = t & ~1u; goto out; }
L_80875EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80875F2;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_80875F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w8(r0 + 0, r5);
L_80875F8: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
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
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8087638u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x8087639u; pc = t & ~1u; goto out; }
L_8087638: cyc -= 2; { pc = 0x8087682u; goto out; }
    pc = 0x808763Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7286(void)
{
    REGS();
    switch (pc) {
    case 0x8087640u: goto L_8087640;
    case 0x808764Eu: goto L_808764E;
    case 0x8087656u: goto L_8087656;
    case 0x8087658u: goto L_8087658;
    case 0x808767Au: goto L_808767A;
    case 0x8087682u: goto L_8087682;
    default: goto bad;
    }
L_8087640: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805D64Eu;
cyc -= 2; { u32 t = r14 + 2010; r14 = 0x808764Fu; pc = t & ~1u; goto out; }
L_808764E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003656u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x8087657u; pc = t & ~1u; goto out; }
L_8087656: cyc -= 2; goto L_8087682;
L_8087658: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808767Au;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x808767Bu; pc = t & ~1u; goto out; }
L_808767A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D682u;
cyc -= 2; { u32 t = r14 + 1958; r14 = 0x8087683u; pc = t & ~1u; goto out; }
L_8087682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7287(void)
{
    REGS();
    switch (pc) {
    case 0x8087684u: goto L_8087684;
    case 0x80876A4u: goto L_80876A4;
    case 0x80876BAu: goto L_80876BA;
    case 0x80876C0u: goto L_80876C0;
    case 0x80876CCu: goto L_80876CC;
    case 0x80876D4u: goto L_80876D4;
    case 0x80876DCu: goto L_80876DC;
    case 0x80876E4u: goto L_80876E4;
    case 0x80876F6u: goto L_80876F6;
    default: goto bad;
    }
L_8087684: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80876A6;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80876DE;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80876DE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80776A4u;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x80876A5u; pc = t & ~1u; goto out; }
L_80876A4: cyc -= 2; goto L_80876F6;
L_80876A6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80876F6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x80786BAu;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x80876BBu; pc = t & ~1u; goto out; }
L_80876BA: cyc -= 2; r0 = 0x5Eu; NZ(r0);
cyc -= 2; r14 = 0x807B6C0u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x80876C1u; pc = t & ~1u; goto out; }
L_80876C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80876D6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r14 = 0x807C6CCu;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x80876CDu; pc = t & ~1u; goto out; }
L_80876CC: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r14 = 0x80A66D4u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x80876D5u; pc = t & ~1u; goto out; }
L_80876D4: cyc -= 2; goto L_80876F6;
L_80876D6: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C6DCu;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x80876DDu; pc = t & ~1u; goto out; }
L_80876DC: cyc -= 2; goto L_80876F6;
L_80876DE: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807B6E4u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80876E5u; pc = t & ~1u; goto out; }
L_80876E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80876F6;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80776F6u;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80876F7u; pc = t & ~1u; goto out; }
L_80876F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80876F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7288(void)
{
    REGS();
    switch (pc) {
    case 0x80876F8u: goto L_80876F8;
    case 0x808771Cu: goto L_808771C;
    case 0x8087726u: goto L_8087726;
    case 0x808773Cu: goto L_808773C;
    case 0x808774Au: goto L_808774A;
    case 0x8087750u: goto L_8087750;
    case 0x808775Au: goto L_808775A;
    case 0x8087786u: goto L_8087786;
    case 0x808778Cu: goto L_808778C;
    default: goto bad;
    }
L_80876F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x7Au);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808773C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8087710;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087716;
cyc -= 2; goto L_808778C;
L_8087710: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8087736;
cyc -= 2; goto L_808778C;
L_8087716: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807B71Cu;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x808771Du; pc = t & ~1u; goto out; }
L_808771C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808778C;
cyc -= 2; r0 = 0x5Eu; NZ(r0);
cyc -= 2; r14 = 0x807B726u;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x8087727u; pc = t & ~1u; goto out; }
L_8087726: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087730;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; goto L_808778C;
L_8087730: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; goto L_808778C;
L_8087736: cyc -= 2; r0 = 0x5Eu; NZ(r0);
cyc -= 2; r14 = 0x807B73Cu;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x808773Du; pc = t & ~1u; goto out; }
L_808773C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r14 = 0x808774Au;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x808774Bu; pc = t & ~1u; goto out; }
L_808774A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C750u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8087751u; pc = t & ~1u; goto out; }
L_8087750: cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A175Au;
cyc -= 2; { u32 t = r14 + 2594; r14 = 0x808775Bu; pc = t & ~1u; goto out; }
L_808775A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8087786;
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x80FB928u;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
cyc -= 2; r3 = 0xE0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E786u;
cyc -= 2; { u32 t = r14 + 3330; r14 = 0x8087787u; pc = t & ~1u; goto out; }
L_8087786: cyc -= 2; r0 = 0x111u;
cyc -= 2; r14 = 0x800378Cu;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x808778Du; pc = t & ~1u; goto out; }
L_808778C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808778Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7289(void)
{
    REGS();
    switch (pc) {
    case 0x8087798u: goto L_8087798;
    case 0x80877A0u: goto L_80877A0;
    case 0x80877AAu: goto L_80877AA;
    case 0x80877AEu: goto L_80877AE;
    case 0x80877B2u: goto L_80877B2;
    case 0x80877C0u: goto L_80877C0;
    case 0x80877D6u: goto L_80877D6;
    case 0x80877DEu: goto L_80877DE;
    case 0x80877E6u: goto L_80877E6;
    default: goto bad;
    }
L_8087798: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80037A0u;
cyc -= 2; { u32 t = r14 + 2924; r14 = 0x80877A1u; pc = t & ~1u; goto out; }
L_80877A0: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80877ECu; goto out; }
L_80877AA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8087818u; goto out; }
L_80877AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087818u; goto out; }
L_80877B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087836u; goto out; }
L_80877C0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x81201F0u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C7D6u;
cyc -= 2; { u32 t = r14 + 2838; r14 = 0x80877D7u; pc = t & ~1u; goto out; }
L_80877D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80037DEu;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x80877DFu; pc = t & ~1u; goto out; }
L_80877DE: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A27E6u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x80877E7u; pc = t & ~1u; goto out; }
L_80877E6: cyc -= 2; { pc = 0x8087836u; goto out; }
    pc = 0x80877E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7290(void)
{
    REGS();
    switch (pc) {
    case 0x80877ECu: goto L_80877EC;
    case 0x808780Eu: goto L_808780E;
    case 0x8087816u: goto L_8087816;
    case 0x8087818u: goto L_8087818;
    case 0x808781Eu: goto L_808781E;
    case 0x8087832u: goto L_8087832;
    case 0x8087836u: goto L_8087836;
    default: goto bad;
    }
L_80877EC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087836;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087836;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r14 = 0x807B80Eu;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x808780Fu; pc = t & ~1u; goto out; }
L_808780E: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x80A6816u;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x8087817u; pc = t & ~1u; goto out; }
L_8087816: cyc -= 2; goto L_8087836;
L_8087818: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807B81Eu;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x808781Fu; pc = t & ~1u; goto out; }
L_808781E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087836;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r14 = 0x807B832u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8087833u; pc = t & ~1u; goto out; }
L_8087832: cyc -= 2; r14 = 0x805D836u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8087837u; pc = t & ~1u; goto out; }
L_8087836: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7291(void)
{
    REGS();
    switch (pc) {
    case 0x8087838u: goto L_8087838;
    case 0x8087850u: goto L_8087850;
    case 0x8087854u: goto L_8087854;
    case 0x8087856u: goto L_8087856;
    case 0x8087866u: goto L_8087866;
    case 0x808786Au: goto L_808786A;
    case 0x8087878u: goto L_8087878;
    case 0x808787Eu: goto L_808787E;
    case 0x8087880u: goto L_8087880;
    case 0x8087886u: goto L_8087886;
    case 0x8087888u: goto L_8087888;
    case 0x808789Cu: goto L_808789C;
    case 0x80878A2u: goto L_80878A2;
    case 0x80878AEu: goto L_80878AE;
    default: goto bad;
    }
L_8087838: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_8087888;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8087850;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8087856;
cyc -= 2; { pc = 0x808790Cu; goto out; }
L_8087850: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x80878EAu; goto out; }
L_8087854: cyc -= 2; { pc = 0x808790Cu; goto out; }
L_8087856: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8087880;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807B866u;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8087867u; pc = t & ~1u; goto out; }
L_8087866: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808790Cu; goto out; }
L_808786A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x807B878u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8087879u; pc = t & ~1u; goto out; }
L_8087878: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808787Eu;
cyc -= 2; { u32 t = r14 + 902; r14 = 0x808787Fu; pc = t & ~1u; goto out; }
L_808787E: cyc -= 2; { pc = 0x80878E2u; goto out; }
L_8087880: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8087886u;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x8087887u; pc = t & ~1u; goto out; }
L_8087886: cyc -= 2; { pc = 0x808790Cu; goto out; }
L_8087888: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087892;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_8087892: cyc -= 2; r2 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80878B4u; goto out; }
L_808789C: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A28A2u;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x80878A3u; pc = t & ~1u; goto out; }
L_80878A2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r14 = 0x804F8AEu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80878AFu; pc = t & ~1u; goto out; }
L_80878AE: cyc -= 2; { pc = 0x808790Cu; goto out; }
    pc = 0x80878B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7292(void)
{
    REGS();
    switch (pc) {
    case 0x80878B4u: goto L_80878B4;
    case 0x80878D0u: goto L_80878D0;
    case 0x80878DCu: goto L_80878DC;
    case 0x80878E2u: goto L_80878E2;
    case 0x80878E8u: goto L_80878E8;
    case 0x80878EAu: goto L_80878EA;
    case 0x80878FCu: goto L_80878FC;
    case 0x8087902u: goto L_8087902;
    case 0x808790Cu: goto L_808790C;
    default: goto bad;
    }
L_80878B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_80878C8;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_80878D2;
cyc -= 2; goto L_80878DC;
L_80878C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80878D0u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x80878D1u; pc = t & ~1u; goto out; }
L_80878D0: cyc -= 2; goto L_80878DC;
L_80878D2: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80878DCu;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x80878DDu; pc = t & ~1u; goto out; }
L_80878DC: cyc -= 2; r5 = rd8(r5 + 0);
cyc -= 2; CMP(r6, r5);
cyc -= 2; if (fz) goto L_808790C;
L_80878E2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80878E8u;
cyc -= 2; { u32 t = r14 + 856; r14 = 0x80878E9u; pc = t & ~1u; goto out; }
L_80878E8: cyc -= 2; goto L_808790C;
L_80878EA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807B8FCu;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x80878FDu; pc = t & ~1u; goto out; }
L_80878FC: cyc -= 2; r0 = 0x431Au;
cyc -= 2; r14 = 0x8055902u;
cyc -= 2; { u32 t = r14 + 1526; r14 = 0x8087903u; pc = t & ~1u; goto out; }
L_8087902: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w32(r1 + 16, r0);
L_808790C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808790Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7293(void)
{
    REGS();
    switch (pc) {
    case 0x8087918u: goto L_8087918;
    case 0x8087936u: goto L_8087936;
    case 0x8087940u: goto L_8087940;
    case 0x808794Cu: goto L_808794C;
    default: goto bad;
    }
L_8087918: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808794C;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_808794C;
cyc -= 2; r5 = 0x4022u;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF936u;
cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8087937u; pc = t & ~1u; goto out; }
L_8087936: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF940u;
cyc -= 2; { u32 t = r14 + 2150; r14 = 0x8087941u; pc = t & ~1u; goto out; }
L_8087940: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF94Cu;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x808794Du; pc = t & ~1u; goto out; }
L_808794C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808794Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7294(void)
{
    REGS();
    switch (pc) {
    case 0x8087954u: goto L_8087954;
    case 0x8087968u: goto L_8087968;
    case 0x808796Cu: goto L_808796C;
    case 0x8087980u: goto L_8087980;
    case 0x808799Cu: goto L_808799C;
    case 0x808799Eu: goto L_808799E;
    case 0x80879B0u: goto L_80879B0;
    case 0x80879B4u: goto L_80879B4;
    default: goto bad;
    }
L_8087954: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x83u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; ADDS(r4, r0, r6);
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807B968u;
cyc -= 2; { u32 t = r14 + 3212; r14 = 0x8087969u; pc = t & ~1u; goto out; }
L_8087968: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80879CEu; goto out; }
L_808796C: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) goto L_808799E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (fc) goto L_808798A;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x80879CEu; goto out; }
L_8087980: cyc -= 2; w8(r7 + 0, r1);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8087994;
L_808798A: cyc -= 2; w8(r7 + 0, r4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r6);
L_8087994: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A299Cu;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x808799Du; pc = t & ~1u; goto out; }
L_808799C: cyc -= 2; { pc = 0x80879ECu; goto out; }
L_808799E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r3, r6);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC2u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) { pc = 0x80879C4u; goto out; }
L_80879B0: cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) { pc = 0x80879CEu; goto out; }
L_80879B4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; r7 = rd8(r7 + 0);
cyc -= 2; ADDS(r4, r0, r7);
cyc -= 2; { pc = 0x80879DEu; goto out; }
    pc = 0x80879BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7295(void)
{
    REGS();
    switch (pc) {
    case 0x80879C4u: goto L_80879C4;
    case 0x80879CEu: goto L_80879CE;
    case 0x80879D4u: goto L_80879D4;
    case 0x80879DEu: goto L_80879DE;
    case 0x80879ECu: goto L_80879EC;
    default: goto bad;
    }
L_80879C4: cyc -= 2; CMP(r4, 0x64u);
cyc -= 2; if (!fc || fz) goto L_80879DE;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x64u);
cyc -= 2; if (!fz) goto L_80879D6;
L_80879CE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80879D4u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x80879D5u; pc = t & ~1u; goto out; }
L_80879D4: cyc -= 2; goto L_80879EC;
L_80879D6: cyc -= 2; r4 = 0x64u; NZ(r4);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; SUBS(r6, r4, r0);
cyc -= 2; ADDS(r2, r3, r6);
L_80879DE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A29ECu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80879EDu; pc = t & ~1u; goto out; }
L_80879EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80879EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7296(void)
{
    REGS();
    switch (pc) {
    case 0x80879F0u: goto L_80879F0;
    case 0x8087A04u: goto L_8087A04;
    default: goto bad;
    }
L_80879F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087A04;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x6Du; NZ(r0);
cyc -= 2; r14 = 0x80A2A04u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x8087A05u; pc = t & ~1u; goto out; }
L_8087A04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7297(void)
{
    REGS();
    switch (pc) {
    case 0x8087A08u: goto L_8087A08;
    case 0x8087A16u: goto L_8087A16;
    default: goto bad;
    }
L_8087A08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087A20u; goto out; }
L_8087A16: cyc -= 2; r4 = 0x9u; NZ(r4);
cyc -= 2; { pc = 0x8087A8Cu; goto out; }
    pc = 0x8087A1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7298(void)
{
    REGS();
    switch (pc) {
    case 0x8087A20u: goto L_8087A20;
    case 0x8087A26u: goto L_8087A26;
    case 0x8087A38u: goto L_8087A38;
    case 0x8087A4Au: goto L_8087A4A;
    case 0x8087A58u: goto L_8087A58;
    case 0x8087A66u: goto L_8087A66;
    case 0x8087A78u: goto L_8087A78;
    case 0x8087A86u: goto L_8087A86;
    case 0x8087A8Cu: goto L_8087A8C;
    default: goto bad;
    }
L_8087A20: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BA26u;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x8087A27u; pc = t & ~1u; goto out; }
L_8087A26: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A2E;
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; goto L_8087A8C;
L_8087A2E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x77u; NZ(r1);
cyc -= 2; r14 = 0x807BA38u;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8087A39u; pc = t & ~1u; goto out; }
L_8087A38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A40;
cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; goto L_8087A8C;
L_8087A40: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r14 = 0x807BA4Au;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8087A4Bu; pc = t & ~1u; goto out; }
L_8087A4A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A52;
cyc -= 2; r4 = 0x5u; NZ(r4);
cyc -= 2; goto L_8087A8C;
L_8087A52: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807BA58u;
cyc -= 2; { u32 t = r14 + 3068; r14 = 0x8087A59u; pc = t & ~1u; goto out; }
L_8087A58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A60;
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; goto L_8087A8C;
L_8087A60: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BA66u;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x8087A67u; pc = t & ~1u; goto out; }
L_8087A66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A6E;
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; goto L_8087A8C;
L_8087A6E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x9Bu; NZ(r1);
cyc -= 2; r14 = 0x807BA78u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8087A79u; pc = t & ~1u; goto out; }
L_8087A78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A80;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; goto L_8087A8C;
L_8087A80: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BA86u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x8087A87u; pc = t & ~1u; goto out; }
L_8087A86: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087A8C;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087A8C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7299(void)
{
    REGS();
    switch (pc) {
    case 0x8087A94u: goto L_8087A94;
    case 0x8087AACu: goto L_8087AAC;
    case 0x8087AB4u: goto L_8087AB4;
    case 0x8087AC6u: goto L_8087AC6;
    case 0x8087AF2u: goto L_8087AF2;
    case 0x8087AFCu: goto L_8087AFC;
    case 0x8087B12u: goto L_8087B12;
    default: goto bad;
    }
L_8087A94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81201F4u;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r4 = rd8(r6 + 0);
cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_8087AC6;
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x7Cu);
L_8087AAC: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8087AB4u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x8087AB5u; pc = t & ~1u; goto out; }
L_8087AB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087ABE;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 0, r0);
L_8087ABE: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8087AACu; goto out; } goto L_8087AAC; }
L_8087AC6: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Bu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8087B12;
cyc -= 2; r5 = 0x2002A40u;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r5 + 9);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8087AF6;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8087AF2;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BAF2u;
cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8087AF3u; pc = t & ~1u; goto out; }
L_8087AF2: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; w8(r5 + 9, r0);
L_8087AF6: cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BAFCu;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8087AFDu; pc = t & ~1u; goto out; }
L_8087AFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087B12;
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8087B12;
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BB12u;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x8087B13u; pc = t & ~1u; goto out; }
L_8087B12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087B14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7300(void)
{
    REGS();
    switch (pc) {
    case 0x8087B1Cu: goto L_8087B1C;
    case 0x8087B34u: goto L_8087B34;
    case 0x8087B3Au: goto L_8087B3A;
    case 0x8087B3Eu: goto L_8087B3E;
    case 0x8087B42u: goto L_8087B42;
    default: goto bad;
    }
L_8087B1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x80FB928u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = rd8(r1 + 6);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc) { pc = 0x8087BFCu; goto out; }
L_8087B34: cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x8087B5Au; goto out; }
L_8087B3A: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8087B48u; goto out; }
L_8087B3E: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x8087B50u; goto out; }
L_8087B42: cyc -= 2; { pc = 0x8087BFEu; goto out; }
    pc = 0x8087B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7301(void)
{
    REGS();
    switch (pc) {
    case 0x8087B48u: goto L_8087B48;
    case 0x8087B50u: goto L_8087B50;
    case 0x8087B58u: goto L_8087B58;
    case 0x8087B5Au: goto L_8087B5A;
    case 0x8087B5Eu: goto L_8087B5E;
    case 0x8087B64u: goto L_8087B64;
    default: goto bad;
    }
L_8087B48: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_8087B5E;
cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) { pc = 0x8087BFEu; goto out; }
L_8087B50: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x807BB58u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x8087B59u; pc = t & ~1u; goto out; }
L_8087B58: cyc -= 2; { pc = 0x8087BF8u; goto out; }
L_8087B5A: cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; { pc = 0x8087BF4u; goto out; }
L_8087B5E: cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x8087BFEu; goto out; }
L_8087B64: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8087B74u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8087B6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7302(void)
{
    REGS();
    switch (pc) {
    case 0x8087B88u: goto L_8087B88;
    case 0x8087B8Eu: goto L_8087B8E;
    case 0x8087B94u: goto L_8087B94;
    case 0x8087B98u: goto L_8087B98;
    case 0x8087BA0u: goto L_8087BA0;
    case 0x8087BAEu: goto L_8087BAE;
    case 0x8087BB4u: goto L_8087BB4;
    case 0x8087BBEu: goto L_8087BBE;
    case 0x8087BC6u: goto L_8087BC6;
    case 0x8087BCCu: goto L_8087BCC;
    case 0x8087BD6u: goto L_8087BD6;
    case 0x8087BDEu: goto L_8087BDE;
    case 0x8087BE4u: goto L_8087BE4;
    case 0x8087BEEu: goto L_8087BEE;
    case 0x8087BF4u: goto L_8087BF4;
    case 0x8087BF8u: goto L_8087BF8;
    case 0x8087BFCu: goto L_8087BFC;
    case 0x8087BFEu: goto L_8087BFE;
    default: goto bad;
    }
L_8087B88: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x801DB8Eu;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x8087B8Fu; pc = t & ~1u; goto out; }
L_8087B8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x10u; NZ(r0);
L_8087B94: cyc -= 2; r14 = 0x801DB98u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8087B99u; pc = t & ~1u; goto out; }
L_8087B98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; goto L_8087BF4;
L_8087BA0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_8087BFE;
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; goto L_8087BF4;
L_8087BAE: cyc -= 2; r0 = 0x54u; NZ(r0);
cyc -= 2; r14 = 0x801DBB4u;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x8087BB5u; pc = t & ~1u; goto out; }
L_8087BB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; r14 = 0x801DBBEu;
cyc -= 2; { u32 t = r14 + 3182; r14 = 0x8087BBFu; pc = t & ~1u; goto out; }
L_8087BBE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; goto L_8087BF4;
L_8087BC6: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x801DBCCu;
cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8087BCDu; pc = t & ~1u; goto out; }
L_8087BCC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x801DBD6u;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x8087BD7u; pc = t & ~1u; goto out; }
L_8087BD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; goto L_8087BF4;
L_8087BDE: cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x801DBE4u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8087BE5u; pc = t & ~1u; goto out; }
L_8087BE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x55u; NZ(r0);
cyc -= 2; r14 = 0x801DBEEu;
cyc -= 2; { u32 t = r14 + 3134; r14 = 0x8087BEFu; pc = t & ~1u; goto out; }
L_8087BEE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087BFC;
cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8087BF4: cyc -= 2; r14 = 0x801DBF8u;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x8087BF9u; pc = t & ~1u; goto out; }
L_8087BF8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087BFE;
L_8087BFC: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087BFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7303(void)
{
    REGS();
    switch (pc) {
    case 0x8087C04u: goto L_8087C04;
    case 0x8087C1Eu: goto L_8087C1E;
    case 0x8087C2Au: goto L_8087C2A;
    default: goto bad;
    }
L_8087C04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x64u; NZ(r4);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C1Eu;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x8087C1Fu; pc = t & ~1u; goto out; }
L_8087C1E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8087C30;
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BC2Au;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8087C2Bu; pc = t & ~1u; goto out; }
L_8087C2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8087C30;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087C30: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087C3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7304(void)
{
    REGS();
    switch (pc) {
    case 0x8087C40u: goto L_8087C40;
    case 0x8087C48u: goto L_8087C48;
    case 0x8087C5Au: goto L_8087C5A;
    case 0x8087C6Au: goto L_8087C6A;
    case 0x8087C74u: goto L_8087C74;
    case 0x8087C84u: goto L_8087C84;
    default: goto bad;
    }
L_8087C40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x804FC48u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8087C49u; pc = t & ~1u; goto out; }
L_8087C48: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r4 = 0x20227E8u;
cyc -= 2; r5 = 0x202020u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8055C5Au;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x8087C5Bu; pc = t & ~1u; goto out; }
L_8087C5A: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x8055C6Au;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x8087C6Bu; pc = t & ~1u; goto out; }
L_8087C6A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087C98u; goto out; }
L_8087C74: cyc -= 2; r1 = 0x812022Cu;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x81201FCu;
cyc -= 2; r14 = 0x805EC84u;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x8087C85u; pc = t & ~1u; goto out; }
L_8087C84: cyc -= 2; { pc = 0x8087CA8u; goto out; }
    pc = 0x8087C86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7305(void)
{
    REGS();
    switch (pc) {
    case 0x8087C98u: goto L_8087C98;
    case 0x8087CA8u: goto L_8087CA8;
    default: goto bad;
    }
L_8087C98: cyc -= 2; r1 = 0x812022Cu;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x8120214u;
cyc -= 2; r14 = 0x805ECA8u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8087CA9u; pc = t & ~1u; goto out; }
L_8087CA8: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087CB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7306(void)
{
    REGS();
    switch (pc) {
    case 0x8087CBCu: goto L_8087CBC;
    case 0x8087CC6u: goto L_8087CC6;
    case 0x8087CCAu: goto L_8087CCA;
    case 0x8087CD2u: goto L_8087CD2;
    case 0x8087CDEu: goto L_8087CDE;
    case 0x8087CE2u: goto L_8087CE2;
    case 0x8087CF0u: goto L_8087CF0;
    case 0x8087CFAu: goto L_8087CFA;
    case 0x8087D02u: goto L_8087D02;
    case 0x8087D06u: goto L_8087D06;
    case 0x8087D14u: goto L_8087D14;
    case 0x8087D18u: goto L_8087D18;
    case 0x8087D20u: goto L_8087D20;
    case 0x8087D24u: goto L_8087D24;
    default: goto bad;
    }
L_8087CBC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = 0x7Fu; NZ(r4);
L_8087CC6: cyc -= 2; r14 = 0x8000CCAu;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8087CCBu; pc = t & ~1u; goto out; }
L_8087CCA: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r5 &= r4; NZ(r5);
cyc -= 2; CMP(r5, 0x63u);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8087CC6u; goto out; } goto L_8087CC6; }
L_8087CD2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x8053CDEu;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x8087CDFu; pc = t & ~1u; goto out; }
L_8087CDE: cyc -= 2; r14 = 0x8000CE2u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x8087CE3u; pc = t & ~1u; goto out; }
L_8087CE2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r4, r1, 0x1u);
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x8087CF0u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8087CF1u; pc = t & ~1u; goto out; }
L_8087CF0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc) { pc = 0x8087D34u; goto out; }
L_8087CFA: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
L_8087D02: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087D72u; goto out; }
L_8087D06: cyc -= 2; CMP(r4, 0x88u);
cyc -= 2; if (!fc || fz) goto L_8087D0C;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087D0C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8086D14u;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8087D15u; pc = t & ~1u; goto out; }
L_8087D14: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087D2Cu; goto out; }
L_8087D18: cyc -= 2; r0 = 0x2002B0Eu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CD20u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8087D21u; pc = t & ~1u; goto out; }
L_8087D20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087D2Cu; goto out; }
L_8087D24: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; { pc = 0x8087D2Eu; goto out; }
    pc = 0x8087D28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7307(void)
{
    REGS();
    switch (pc) {
    case 0x8087D2Cu: goto L_8087D2C;
    case 0x8087D2Eu: goto L_8087D2E;
    case 0x8087D32u: goto L_8087D32;
    case 0x8087D34u: goto L_8087D34;
    case 0x8087D3Cu: goto L_8087D3C;
    case 0x8087D40u: goto L_8087D40;
    case 0x8087D4Eu: goto L_8087D4E;
    case 0x8087D52u: goto L_8087D52;
    case 0x8087D5Au: goto L_8087D5A;
    case 0x8087D5Eu: goto L_8087D5E;
    default: goto bad;
    }
L_8087D2C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8087D2E: cyc -= 2; CMP(r7, r4);
cyc -= 2; if (!fz) { pc = 0x8087D02u; goto out; }
L_8087D32: cyc -= 2; { pc = 0x8087D6Eu; goto out; }
L_8087D34: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0x7Eu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
L_8087D3C: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087DA4u; goto out; }
L_8087D40: cyc -= 2; CMP(r4, 0x88u);
cyc -= 2; if (!fc || fz) goto L_8087D46;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8087D46: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8086D4Eu;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x8087D4Fu; pc = t & ~1u; goto out; }
L_8087D4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087D68u; goto out; }
L_8087D52: cyc -= 2; r0 = 0x2002B0Eu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801CD5Au;
cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8087D5Bu; pc = t & ~1u; goto out; }
L_8087D5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087D68u; goto out; }
L_8087D5E: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { pc = 0x8087D6Au; goto out; }
    pc = 0x8087D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7308(void)
{
    REGS();
    switch (pc) {
    case 0x8087D68u: goto L_8087D68;
    case 0x8087D6Au: goto L_8087D6A;
    case 0x8087D6Eu: goto L_8087D6E;
    case 0x8087D72u: goto L_8087D72;
    case 0x8087D8Au: goto L_8087D8A;
    case 0x8087D90u: goto L_8087D90;
    default: goto bad;
    }
L_8087D68: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8087D6A: cyc -= 2; CMP(r7, r4);
cyc -= 2; if (!fz) { pc = 0x8087D3Cu; goto out; }
L_8087D6E: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087DA4u; goto out; }
L_8087D72: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8087D98u; goto out; }
L_8087D8A: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x807BD90u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8087D91u; pc = t & ~1u; goto out; }
L_8087D90: cyc -= 2; { pc = 0x8087DA4u; goto out; }
    pc = 0x8087D92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7309(void)
{
    REGS();
    switch (pc) {
    case 0x8087D98u: goto L_8087D98;
    case 0x8087D9Eu: goto L_8087D9E;
    case 0x8087DA4u: goto L_8087DA4;
    case 0x8087DB4u: goto L_8087DB4;
    case 0x8087DC2u: goto L_8087DC2;
    case 0x8087DCAu: goto L_8087DCA;
    default: goto bad;
    }
L_8087D98: cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BD9Eu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8087D9Fu; pc = t & ~1u; goto out; }
L_8087D9E: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x807BDA4u;
cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8087DA5u; pc = t & ~1u; goto out; }
L_8087DA4: cyc -= 2; r0 = r8_;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = ldr32(r6 + 80);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8087DB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x31u);
cyc -= 2; if (fc && !fz) { pc = 0x8087DD4u; goto out; }
L_8087DC2: cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) { pc = 0x8087E00u; goto out; }
L_8087DCA: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; { pc = 0x8087DFEu; goto out; }
    pc = 0x8087DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7310(void)
{
    REGS();
    switch (pc) {
    case 0x8087DD4u: goto L_8087DD4;
    case 0x8087DFEu: goto L_8087DFE;
    case 0x8087E00u: goto L_8087E00;
    default: goto bad;
    }
L_8087DD4: cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (fc && !fz) goto L_8087DE4;
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) goto L_8087E00;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; goto L_8087DFE;
L_8087DE4: cyc -= 2; CMP(r0, 0x6Du);
cyc -= 2; if (fc && !fz) goto L_8087DF4;
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_8087E00;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; goto L_8087DFE;
L_8087DF4: cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_8087E00;
cyc -= 2; r0 = 0x6u; NZ(r0);
L_8087DFE: cyc -= 2; w8(r1 + 0, r0);
L_8087E00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7311(void)
{
    REGS();
    switch (pc) {
    case 0x8087E04u: goto L_8087E04;
    case 0x8087E0Eu: goto L_8087E0E;
    case 0x8087E12u: goto L_8087E12;
    case 0x8087E18u: goto L_8087E18;
    case 0x8087E1Cu: goto L_8087E1C;
    default: goto bad;
    }
L_8087E04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x807BE0Eu;
cyc -= 2; { u32 t = r14 + 2130; r14 = 0x8087E0Fu; pc = t & ~1u; goto out; }
L_8087E0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087E30u; goto out; }
L_8087E12: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x807BE18u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8087E19u; pc = t & ~1u; goto out; }
L_8087E18: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087E28u; goto out; }
L_8087E1C: cyc -= 2; r1 = 0x4322u;
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; { pc = 0x8087E5Eu; goto out; }
    pc = 0x8087E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7312(void)
{
    REGS();
    switch (pc) {
    case 0x8087E28u: goto L_8087E28;
    default: goto bad;
    }
L_8087E28: cyc -= 2; r1 = 0x4325u;
cyc -= 2; { pc = 0x8087E5Eu; goto out; }
    pc = 0x8087E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7313(void)
{
    REGS();
    switch (pc) {
    case 0x8087E30u: goto L_8087E30;
    case 0x8087E3Cu: goto L_8087E3C;
    case 0x8087E40u: goto L_8087E40;
    default: goto bad;
    }
L_8087E30: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x82u);
cyc -= 2; if (fz) { pc = 0x8087E54u; goto out; }
L_8087E3C: cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (!fz) { pc = 0x8087E5Cu; goto out; }
L_8087E40: cyc -= 2; ADDS(r1, r1, 0xB1u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x4329u;
cyc -= 2; { pc = 0x8087E5Eu; goto out; }
    pc = 0x8087E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7314(void)
{
    REGS();
    switch (pc) {
    case 0x8087E54u: goto L_8087E54;
    case 0x8087E5Cu: goto L_8087E5C;
    case 0x8087E5Eu: goto L_8087E5E;
    case 0x8087E64u: goto L_8087E64;
    default: goto bad;
    }
L_8087E54: cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; r1 = 0x4328u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087E5E;
L_8087E5C: cyc -= 2; r1 = 0x4327u;
L_8087E5E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8055E64u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x8087E65u; pc = t & ~1u; goto out; }
L_8087E64: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8087E76;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w32(r1 + 16, r0);
L_8087E76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087E78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7315(void)
{
    REGS();
    switch (pc) {
    case 0x8087E84u: goto L_8087E84;
    case 0x8087E90u: goto L_8087E90;
    case 0x8087E94u: goto L_8087E94;
    default: goto bad;
    }
L_8087E84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x82u);
cyc -= 2; if (fz) { pc = 0x8087EA0u; goto out; }
L_8087E90: cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (!fz) { pc = 0x8087EA8u; goto out; }
L_8087E94: cyc -= 2; r0 = 0x432Fu;
cyc -= 2; { pc = 0x8087EAAu; goto out; }
    pc = 0x8087E98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7316(void)
{
    REGS();
    switch (pc) {
    case 0x8087EA0u: goto L_8087EA0;
    default: goto bad;
    }
L_8087EA0: cyc -= 2; r0 = 0x4314u;
cyc -= 2; { pc = 0x8087EAAu; goto out; }
    pc = 0x8087EA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7317(void)
{
    REGS();
    switch (pc) {
    case 0x8087EA8u: goto L_8087EA8;
    case 0x8087EAAu: goto L_8087EAA;
    case 0x8087EAEu: goto L_8087EAE;
    default: goto bad;
    }
L_8087EA8: cyc -= 2; r0 = 0x4311u;
L_8087EAA: cyc -= 2; r14 = 0x8055EAEu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8087EAFu; pc = t & ~1u; goto out; }
L_8087EAE: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087EBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7318(void)
{
    REGS();
    switch (pc) {
    case 0x8087EC4u: goto L_8087EC4;
    case 0x8087EDAu: goto L_8087EDA;
    default: goto bad;
    }
L_8087EC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x4315u;
cyc -= 2; CMP(r0, 0x82u);
cyc -= 2; if (fz) goto L_8087ED4;
cyc -= 2; SUBS(r1, r1, 0x7u);
L_8087ED4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8055EDAu;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x8087EDBu; pc = t & ~1u; goto out; }
L_8087EDA: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7319(void)
{
    REGS();
    switch (pc) {
    case 0x8087EF4u: goto L_8087EF4;
    case 0x8087EFCu: goto L_8087EFC;
    case 0x8087F00u: goto L_8087F00;
    case 0x8087F06u: goto L_8087F06;
    case 0x8087F08u: goto L_8087F08;
    case 0x8087F0Cu: goto L_8087F0C;
    default: goto bad;
    }
L_8087EF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r14 = 0x807BEFCu;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8087EFDu; pc = t & ~1u; goto out; }
L_8087EFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087F14u; goto out; }
L_8087F00: cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BF06u;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8087F07u; pc = t & ~1u; goto out; }
L_8087F06: cyc -= 2; r1 = 0x430Cu;
L_8087F08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8087F16u; goto out; }
L_8087F0C: cyc -= 2; ADDS(r1, r1, 0x7u);
cyc -= 2; { pc = 0x8087F16u; goto out; }
    pc = 0x8087F10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7320(void)
{
    REGS();
    switch (pc) {
    case 0x8087F14u: goto L_8087F14;
    case 0x8087F16u: goto L_8087F16;
    case 0x8087F1Cu: goto L_8087F1C;
    default: goto bad;
    }
L_8087F14: cyc -= 2; r1 = 0x430Bu;
L_8087F16: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8054F1Cu;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x8087F1Du; pc = t & ~1u; goto out; }
L_8087F1C: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 7, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7321(void)
{
    REGS();
    switch (pc) {
    case 0x8087F30u: goto L_8087F30;
    case 0x8087F38u: goto L_8087F38;
    case 0x8087F3Cu: goto L_8087F3C;
    case 0x8087F42u: goto L_8087F42;
    case 0x8087F46u: goto L_8087F46;
    case 0x8087F4Cu: goto L_8087F4C;
    case 0x8087F52u: goto L_8087F52;
    default: goto bad;
    }
L_8087F30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x807BF38u;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8087F39u; pc = t & ~1u; goto out; }
L_8087F38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087F68u; goto out; }
L_8087F3C: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x807BF42u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8087F43u; pc = t & ~1u; goto out; }
L_8087F42: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8087F8Au; goto out; }
L_8087F46: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x8051F4Cu;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x8087F4Du; pc = t & ~1u; goto out; }
L_8087F4C: cyc -= 2; r0 = 0x4326u;
cyc -= 2; r14 = 0x8054F52u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8087F53u; pc = t & ~1u; goto out; }
L_8087F52: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; { pc = 0x8087F8Au; goto out; }
    pc = 0x8087F5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7322(void)
{
    REGS();
    switch (pc) {
    case 0x8087F68u: goto L_8087F68;
    case 0x8087F84u: goto L_8087F84;
    case 0x8087F8Au: goto L_8087F8A;
    case 0x8087F90u: goto L_8087F90;
    case 0x8087F96u: goto L_8087F96;
    default: goto bad;
    }
L_8087F68: cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xB1u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8087F8A;
cyc -= 2; ADDS(r1, r1, 0xBBu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6F84u;
cyc -= 2; { u32 t = r14 + 1140; r14 = 0x8087F85u; pc = t & ~1u; goto out; }
L_8087F84: cyc -= 2; r0 = 0x59u; NZ(r0);
cyc -= 2; r14 = 0x807BF8Au;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x8087F8Bu; pc = t & ~1u; goto out; }
L_8087F8A: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x807BF90u;
cyc -= 2; { u32 t = r14 + 2080; r14 = 0x8087F91u; pc = t & ~1u; goto out; }
L_8087F90: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x807BF96u;
cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8087F97u; pc = t & ~1u; goto out; }
L_8087F96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087F98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7323(void)
{
    REGS();
    switch (pc) {
    case 0x8087F9Cu: goto L_8087F9C;
    case 0x8087FACu: goto L_8087FAC;
    default: goto bad;
    }
L_8087F9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120268u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFACu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8087FADu; pc = t & ~1u; goto out; }
L_8087FAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8087FAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7324(void)
{
    REGS();
    switch (pc) {
    case 0x8087FB4u: goto L_8087FB4;
    case 0x8087FFEu: goto L_8087FFE;
    case 0x8088000u: goto L_8088000;
    case 0x8088002u: goto L_8088002;
    case 0x808800Eu: goto L_808800E;
    default: goto bad;
    }
L_8087FB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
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
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC6ACu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFFEu;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8087FFFu; pc = t & ~1u; goto out; }
L_8087FFE: cyc -= 2; CMP(r0, 0x0u);
L_8088000: cyc -= 2; if (fz) { pc = 0x8088014u; goto out; }
L_8088002: cyc -= 2; w8(r4 + 12, r6);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800400Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x808800Fu; pc = t & ~1u; goto out; }
L_808800E: cyc -= 2; { pc = 0x8088026u; goto out; }
    pc = 0x8088010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7325(void)
{
    REGS();
    switch (pc) {
    case 0x8088014u: goto L_8088014;
    case 0x8088026u: goto L_8088026;
    case 0x8088028u: goto L_8088028;
    case 0x8088060u: goto L_8088060;
    case 0x808806Au: goto L_808806A;
    default: goto bad;
    }
L_8088014: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004026u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8088027u; pc = t & ~1u; goto out; }
L_8088026: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088028: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x95u);
cyc -= 2; if (fz) goto L_8088038;
cyc -= 2; CMP(r0, 0x8Eu);
cyc -= 2; if (!fz) goto L_808806A;
L_8088038: cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_808806A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x111u;
cyc -= 2; r14 = 0x8004060u;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x8088061u; pc = t & ~1u; goto out; }
L_8088060: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C06Au;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x808806Bu; pc = t & ~1u; goto out; }
L_808806A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808806Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7326(void)
{
    REGS();
    switch (pc) {
    case 0x8088070u: goto L_8088070;
    case 0x8088078u: goto L_8088078;
    case 0x808809Eu: goto L_808809E;
    default: goto bad;
    }
L_8088070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8004078u;
cyc -= 2; { u32 t = r14 + 660; r14 = 0x8088079u; pc = t & ~1u; goto out; }
L_8088078: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808809E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800409Eu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x808809Fu; pc = t & ~1u; goto out; }
L_808809E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80880A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7327(void)
{
    REGS();
    switch (pc) {
    case 0x80880A0u: goto L_80880A0;
    case 0x80880C2u: goto L_80880C2;
    case 0x80880E6u: goto L_80880E6;
    default: goto bad;
    }
L_80880A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80880E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80880CC;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r14 = 0x807C0C2u;
cyc -= 2; { u32 t = r14 + 1350; r14 = 0x80880C3u; pc = t & ~1u; goto out; }
L_80880C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80880CC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_80880E6;
L_80880CC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80880E6;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807C0E6u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x80880E7u; pc = t & ~1u; goto out; }
L_80880E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80880E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7328(void)
{
    REGS();
    switch (pc) {
    case 0x80880E8u: goto L_80880E8;
    case 0x80880F0u: goto L_80880F0;
    case 0x8088112u: goto L_8088112;
    case 0x8088114u: goto L_8088114;
    case 0x8088138u: goto L_8088138;
    case 0x8088148u: goto L_8088148;
    default: goto bad;
    }
L_80880E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040F0u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x80880F1u; pc = t & ~1u; goto out; }
L_80880F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088112;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004112u;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x8088113u; pc = t & ~1u; goto out; }
L_8088112: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088114: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088138;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088138;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004138u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x8088139u; pc = t & ~1u; goto out; }
L_8088138: cyc -= 2; r0 = 0x8120328u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000148u;
cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8088149u; pc = t & ~1u; goto out; }
L_8088148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808814Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7329(void)
{
    REGS();
    switch (pc) {
    case 0x8088150u: goto L_8088150;
    default: goto bad;
    }
L_8088150: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x80FC718u;
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8088178u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7330(void)
{
    REGS();
    switch (pc) {
    case 0x808817Cu: goto L_808817C;
    case 0x8088184u: goto L_8088184;
    case 0x808818Cu: goto L_808818C;
    case 0x808819Au: goto L_808819A;
    case 0x80881B0u: goto L_80881B0;
    case 0x80881BAu: goto L_80881BA;
    case 0x80881C0u: goto L_80881C0;
    default: goto bad;
    }
L_808817C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x8088184u;
cyc -= 2; { u32 t = r14 + 196; r14 = 0x8088185u; pc = t & ~1u; goto out; }
L_8088184: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808818Cu;
cyc -= 2; { u32 t = r14 + 300; r14 = 0x808818Du; pc = t & ~1u; goto out; }
L_808818C: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r1, 0x2u);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80881C8u; goto out; }
L_808819A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; w16(r5 + 54, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80041B0u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x80881B1u; pc = t & ~1u; goto out; }
L_80881B0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C1BAu;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x80881BBu; pc = t & ~1u; goto out; }
L_80881BA: cyc -= 2; r0 = 0x16Bu;
cyc -= 2; r14 = 0x80041C0u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x80881C1u; pc = t & ~1u; goto out; }
L_80881C0: cyc -= 2; { pc = 0x8088202u; goto out; }
    pc = 0x80881C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7331(void)
{
    REGS();
    switch (pc) {
    case 0x80881C8u: goto L_80881C8;
    case 0x80881E0u: goto L_80881E0;
    case 0x80881EAu: goto L_80881EA;
    case 0x80881F2u: goto L_80881F2;
    case 0x8088200u: goto L_8088200;
    case 0x8088202u: goto L_8088202;
    default: goto bad;
    }
L_80881C8: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) goto L_80881F4;
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_80881E2;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80041E0u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x80881E1u; pc = t & ~1u; goto out; }
L_80881E0: cyc -= 2; goto L_80881EA;
L_80881E2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80041EAu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x80881EBu; pc = t & ~1u; goto out; }
L_80881EA: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80041F2u;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x80881F3u; pc = t & ~1u; goto out; }
L_80881F2: cyc -= 2; goto L_8088200;
L_80881F4: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_8088200;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004200u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x8088201u; pc = t & ~1u; goto out; }
L_8088200: cyc -= 2; w8(r5 + 20, r4);
L_8088202: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7332(void)
{
    REGS();
    switch (pc) {
    case 0x8088204u: goto L_8088204;
    case 0x8088216u: goto L_8088216;
    case 0x808821Eu: goto L_808821E;
    case 0x808823Cu: goto L_808823C;
    case 0x8088244u: goto L_8088244;
    default: goto bad;
    }
L_8088204: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088244;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8088216u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x8088217u; pc = t & ~1u; goto out; }
L_8088216: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808821Eu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x808821Fu; pc = t & ~1u; goto out; }
L_808821E: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz || fn != fv) goto L_8088244;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C23Cu;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x808823Du; pc = t & ~1u; goto out; }
L_808823C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004244u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x8088245u; pc = t & ~1u; goto out; }
L_8088244: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088246u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7333(void)
{
    REGS();
    switch (pc) {
    case 0x8088248u: goto L_8088248;
    case 0x8088272u: goto L_8088272;
    case 0x80882A8u: goto L_80882A8;
    default: goto bad;
    }
L_8088248: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r12 = r1;
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r2 = 0x8120334u;
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xACu);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x72u);
L_8088272: cyc -= 2; r2 = ldr32(r3 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80882A0;
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; r1 = r12;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80882A0;
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r0, r0, r7);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_80882A0;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_80882A0: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8088272u; goto out; } goto L_8088272; }
L_80882A8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80882B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7334(void)
{
    REGS();
    switch (pc) {
    case 0x80882B8u: goto L_80882B8;
    case 0x80882C2u: goto L_80882C2;
    case 0x80882F2u: goto L_80882F2;
    case 0x8088312u: goto L_8088312;
    case 0x8088332u: goto L_8088332;
    default: goto bad;
    }
L_80882B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r14 = 0x80172C2u;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80882C3u; pc = t & ~1u; goto out; }
L_80882C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80882DA;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x8120334u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_80882DA: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808834A;
cyc -= 2; r6 = 0x3004040u;
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80172F2u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x80882F3u; pc = t & ~1u; goto out; }
L_80882F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808830A;
cyc -= 2; r1 = ldr32(r6 + 0);
cyc -= 2; r2 = 0x8120334u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_808830A: cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017312u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8088313u; pc = t & ~1u; goto out; }
L_8088312: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808832A;
cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; r2 = 0x8120334u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_808832A: cyc -= 2; r1 = ldr32(r6 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017332u;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8088333u; pc = t & ~1u; goto out; }
L_8088332: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808834A;
cyc -= 2; r1 = ldr32(r6 + 8);
cyc -= 2; r2 = 0x8120334u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_808834A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808834Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7335(void)
{
    REGS();
    switch (pc) {
    case 0x8088360u: goto L_8088360;
    case 0x8088370u: goto L_8088370;
    default: goto bad;
    }
L_8088360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812037Cu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000370u;
cyc -= 2; { u32 t = r14 + 3020; r14 = 0x8088371u; pc = t & ~1u; goto out; }
L_8088370: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7336(void)
{
    REGS();
    switch (pc) {
    case 0x8088378u: goto L_8088378;
    case 0x8088382u: goto L_8088382;
    case 0x80883A0u: goto L_80883A0;
    case 0x80883A4u: goto L_80883A4;
    default: goto bad;
    }
L_8088378: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80883F4u; goto out; }
L_8088382: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807C3A0u;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x80883A1u; pc = t & ~1u; goto out; }
L_80883A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80883B0u; goto out; }
L_80883A4: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80883B4u; goto out; }
    pc = 0x80883ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7337(void)
{
    REGS();
    switch (pc) {
    case 0x80883B0u: goto L_80883B0;
    case 0x80883B4u: goto L_80883B4;
    case 0x80883BCu: goto L_80883BC;
    case 0x80883D6u: goto L_80883D6;
    case 0x80883DAu: goto L_80883DA;
    default: goto bad;
    }
L_80883B0: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 7);
L_80883B4: cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80883BCu;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x80883BDu; pc = t & ~1u; goto out; }
L_80883BC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r3 = 0x60u; NZ(r3);
cyc -= 2; r14 = 0x80023D6u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x80883D7u; pc = t & ~1u; goto out; }
L_80883D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8088492u; goto out; }
L_80883DA: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r0 + 104);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; { pc = 0x8088492u; goto out; }
    pc = 0x80883E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7338(void)
{
    REGS();
    switch (pc) {
    case 0x80883F4u: goto L_80883F4;
    case 0x8088416u: goto L_8088416;
    case 0x8088434u: goto L_8088434;
    case 0x8088452u: goto L_8088452;
    case 0x8088458u: goto L_8088458;
    case 0x8088464u: goto L_8088464;
    case 0x8088476u: goto L_8088476;
    default: goto bad;
    }
L_80883F4: cyc -= 2; r5 = 0x2034350u;
cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088416;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r5 + 104, r1);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = 0x8120364u;
cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; r14 = 0x80A2416u;
cyc -= 2; { u32 t = r14 + 1642; r14 = 0x8088417u; pc = t & ~1u; goto out; }
L_8088416: cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088434;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r5 + 104, r1);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = 0x812036Du;
cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; r14 = 0x80A2434u;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8088435u; pc = t & ~1u; goto out; }
L_8088434: cyc -= 2; r1 = ldr32(r5 + 104);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088452;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r5 + 104, r1);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; r0 = 0x8120376u;
cyc -= 2; w32(r4 + 104, r0);
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; r14 = 0x80A2452u;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8088453u; pc = t & ~1u; goto out; }
L_8088452: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8088492u; goto out; }
L_8088458: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8088492u; goto out; }
L_8088464: cyc -= 2; r1 = ldr32(r4 + 104);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8088490u; goto out; }
L_8088476: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w32(r4 + 104, r1);
cyc -= 2; { pc = 0x8088492u; goto out; }
    pc = 0x808847Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7339(void)
{
    REGS();
    switch (pc) {
    case 0x8088490u: goto L_8088490;
    case 0x8088492u: goto L_8088492;
    case 0x80884BAu: goto L_80884BA;
    case 0x80884DEu: goto L_80884DE;
    default: goto bad;
    }
L_8088490: cyc -= 2; w8(r2 + 0, r3);
L_8088492: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x29u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r6 = 0x8u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, 0x50u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806F4BAu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x80884BBu; pc = t & ~1u; goto out; }
L_80884BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80884CA;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 0, r1);
L_80884CA: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r1, r1, 0x30u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806F4DEu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x80884DFu; pc = t & ~1u; goto out; }
L_80884DE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80884EE;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 0, r1);
L_80884EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80884F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7340(void)
{
    REGS();
    switch (pc) {
    case 0x80884F0u: goto L_80884F0;
    case 0x80884FAu: goto L_80884FA;
    case 0x808850Cu: goto L_808850C;
    case 0x8088518u: goto L_8088518;
    case 0x8088532u: goto L_8088532;
    case 0x8088542u: goto L_8088542;
    case 0x808854Eu: goto L_808854E;
    case 0x8088576u: goto L_8088576;
    case 0x8088582u: goto L_8088582;
    default: goto bad;
    }
L_80884F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r14 = 0x807C4FAu;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80884FBu; pc = t & ~1u; goto out; }
L_80884FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808852C;
cyc -= 2; r3 = 0x78u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x808850Cu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x808850Du; pc = t & ~1u; goto out; }
L_808850C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x15u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8088518u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x8088519u; pc = t & ~1u; goto out; }
L_8088518: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808852C;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x48u);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0xC8u);
cyc -= 2; w16(r2 + 50, r0);
L_808852C: cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r14 = 0x807C532u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x8088533u; pc = t & ~1u; goto out; }
L_8088532: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088568;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x78u; NZ(r3);
cyc -= 2; r14 = 0x8088542u;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x8088543u; pc = t & ~1u; goto out; }
L_8088542: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x16u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x808854Eu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x808854Fu; pc = t & ~1u; goto out; }
L_808854E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8088568;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r3 = 0xC4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0xC8u);
cyc -= 2; w16(r2 + 50, r0);
L_8088568: cyc -= 2; r3 = 0x78u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8088576u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x8088577u; pc = t & ~1u; goto out; }
L_8088576: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x78u; NZ(r3);
cyc -= 2; r14 = 0x8088582u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8088583u; pc = t & ~1u; goto out; }
L_8088582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7341(void)
{
    REGS();
    switch (pc) {
    case 0x8088588u: goto L_8088588;
    case 0x8088594u: goto L_8088594;
    default: goto bad;
    }
L_8088588: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r14 = 0x80A1594u;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x8088595u; pc = t & ~1u; goto out; }
L_8088594: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80885A6;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; w32(r1 + 80, r4);
L_80885A6: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80885AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7342(void)
{
    REGS();
    switch (pc) {
    case 0x80885ACu: goto L_80885AC;
    case 0x80885F0u: goto L_80885F0;
    case 0x80885F4u: goto L_80885F4;
    case 0x80885F8u: goto L_80885F8;
    default: goto bad;
    }
L_80885AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8120390u;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v << 29; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808865Cu; goto out; }
L_80885F0: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8088600u; goto out; }
L_80885F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808860Au; goto out; }
L_80885F8: cyc -= 2; { pc = 0x80886C0u; goto out; }
    pc = 0x80885FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7343(void)
{
    REGS();
    switch (pc) {
    case 0x8088600u: goto L_8088600;
    case 0x8088604u: goto L_8088604;
    case 0x8088608u: goto L_8088608;
    case 0x808860Au: goto L_808860A;
    case 0x808863Cu: goto L_808863C;
    case 0x8088640u: goto L_8088640;
    case 0x8088644u: goto L_8088644;
    default: goto bad;
    }
L_8088600: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808866Au; goto out; }
L_8088604: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x808868Au; goto out; }
L_8088608: cyc -= 2; { pc = 0x80886C0u; goto out; }
L_808860A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r2, 0x4u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8088638;
cyc -= 2; r0 = 0x15u; NZ(r0);
L_8088638: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 15);
L_808863C: cyc -= 2; r14 = 0x807B640u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x8088641u; pc = t & ~1u; goto out; }
L_8088640: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80886C0u; goto out; }
L_8088644: cyc -= 2; r1 = 0x8120398u;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; { pc = 0x80886BCu; goto out; }
    pc = 0x8088658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7344(void)
{
    REGS();
    switch (pc) {
    case 0x808865Cu: goto L_808865C;
    case 0x8088662u: goto L_8088662;
    case 0x8088666u: goto L_8088666;
    case 0x808866Au: goto L_808866A;
    case 0x8088676u: goto L_8088676;
    case 0x808868Au: goto L_808868A;
    case 0x8088696u: goto L_8088696;
    case 0x80886A4u: goto L_80886A4;
    default: goto bad;
    }
L_808865C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; r14 = 0x807B662u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8088663u; pc = t & ~1u; goto out; }
L_8088662: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80886C0u; goto out; }
L_8088666: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x80886BEu; goto out; }
L_808866A: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r1 = ldr32(r2 + 104);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80886C0u; goto out; }
L_8088676: cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r2 + 104, r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_808868A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80886C0u; goto out; }
L_8088696: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80886ACu; goto out; }
L_80886A4: cyc -= 2; SUBS(r0, r1, 0x2u);
cyc -= 2; { pc = 0x80886AEu; goto out; }
    pc = 0x80886A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7345(void)
{
    REGS();
    switch (pc) {
    case 0x80886ACu: goto L_80886AC;
    case 0x80886AEu: goto L_80886AE;
    case 0x80886BCu: goto L_80886BC;
    case 0x80886BEu: goto L_80886BE;
    case 0x80886C0u: goto L_80886C0;
    default: goto bad;
    }
L_80886AC: cyc -= 2; ADDS(r0, r1, 0x2u);
L_80886AE: cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80886C0;
L_80886BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80886BE: cyc -= 2; w8(r4 + 12, r0);
L_80886C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80886C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7346(void)
{
    REGS();
    switch (pc) {
    case 0x80886C4u: goto L_80886C4;
    case 0x80886CEu: goto L_80886CE;
    case 0x80886D6u: goto L_80886D6;
    case 0x80886D8u: goto L_80886D8;
    case 0x80886DCu: goto L_80886DC;
    case 0x80886E8u: goto L_80886E8;
    case 0x80886F4u: goto L_80886F4;
    default: goto bad;
    }
L_80886C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8088738u; goto out; }
L_80886CE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80886D8;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80886FCu; goto out; }
L_80886D6: cyc -= 2; { pc = 0x8088760u; goto out; }
L_80886D8: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8088760u; goto out; }
L_80886DC: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808877Eu; goto out; }
L_80886E8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808877Eu; goto out; }
L_80886F4: cyc -= 2; { pc = 0x808874Eu; goto out; }
    pc = 0x80886F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7347(void)
{
    REGS();
    switch (pc) {
    case 0x80886FCu: goto L_80886FC;
    case 0x8088724u: goto L_8088724;
    case 0x8088736u: goto L_8088736;
    case 0x8088738u: goto L_8088738;
    case 0x808873Eu: goto L_808873E;
    case 0x808874Eu: goto L_808874E;
    case 0x8088760u: goto L_8088760;
    case 0x808877Eu: goto L_808877E;
    default: goto bad;
    }
L_80886FC: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D724u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8088725u; pc = t & ~1u; goto out; }
L_8088724: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808872E;
cyc -= 2; r1 = 0x15u; NZ(r1);
L_808872E: cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016736u;
cyc -= 2; { u32 t = r14 + 786; r14 = 0x8088737u; pc = t & ~1u; goto out; }
L_8088736: cyc -= 2; goto L_808877E;
L_8088738: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807B73Eu;
cyc -= 2; { u32 t = r14 + 3766; r14 = 0x808873Fu; pc = t & ~1u; goto out; }
L_808873E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808877E;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_808877E;
L_808874E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_808877E;
L_8088760: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808877E;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r0 + 104);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D77Eu;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x808877Fu; pc = t & ~1u; goto out; }
L_808877E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7348(void)
{
    REGS();
    switch (pc) {
    case 0x8088784u: goto L_8088784;
    case 0x80887AAu: goto L_80887AA;
    case 0x80887AEu: goto L_80887AE;
    case 0x80887BEu: goto L_80887BE;
    default: goto bad;
    }
L_8088784: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80887A4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
L_80887A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7AAu;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x80887ABu; pc = t & ~1u; goto out; }
L_80887AA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80887C4u; goto out; }
L_80887AE: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r0 + 104);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D7BEu;
cyc -= 2; { u32 t = r14 + 2694; r14 = 0x80887BFu; pc = t & ~1u; goto out; }
L_80887BE: cyc -= 2; { pc = 0x8088824u; goto out; }
    pc = 0x80887C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7349(void)
{
    REGS();
    switch (pc) {
    case 0x80887C4u: goto L_80887C4;
    case 0x80887DCu: goto L_80887DC;
    case 0x8088812u: goto L_8088812;
    case 0x8088824u: goto L_8088824;
    default: goto bad;
    }
L_80887C4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088824;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Au; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x1Eu; NZ(r3);
cyc -= 2; r14 = 0x80A17DCu;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80887DDu; pc = t & ~1u; goto out; }
L_80887DC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8088824;
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; r14 = 0x8000812u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8088813u; pc = t & ~1u; goto out; }
L_8088812: cyc -= 2; r2 = 0x812039Au;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
L_8088824: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7350(void)
{
    REGS();
    switch (pc) {
    case 0x8088830u: goto L_8088830;
    case 0x8088844u: goto L_8088844;
    case 0x8088848u: goto L_8088848;
    case 0x808884Cu: goto L_808884C;
    case 0x808884Eu: goto L_808884E;
    case 0x8088864u: goto L_8088864;
    case 0x808886Au: goto L_808886A;
    case 0x8088870u: goto L_8088870;
    case 0x8088872u: goto L_8088872;
    case 0x8088878u: goto L_8088878;
    case 0x808887Eu: goto L_808887E;
    case 0x8088890u: goto L_8088890;
    case 0x808889Au: goto L_808889A;
    case 0x80888F4u: goto L_80888F4;
    default: goto bad;
    }
L_8088830: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8088872;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8088844;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808884E;
cyc -= 2; { pc = 0x8088930u; goto out; }
L_8088844: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80888FCu; goto out; }
L_8088848: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8088914u; goto out; }
L_808884C: cyc -= 2; { pc = 0x8088930u; goto out; }
L_808884E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807B864u;
cyc -= 2; { u32 t = r14 + 3472; r14 = 0x8088865u; pc = t & ~1u; goto out; }
L_8088864: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808886A;
cyc -= 2; { pc = 0x808899Eu; goto out; }
L_808886A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D870u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x8088871u; pc = t & ~1u; goto out; }
L_8088870: cyc -= 2; { pc = 0x808899Eu; goto out; }
L_8088872: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807B878u;
cyc -= 2; { u32 t = r14 + 3452; r14 = 0x8088879u; pc = t & ~1u; goto out; }
L_8088878: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808887E;
cyc -= 2; { pc = 0x808899Eu; goto out; }
L_808887E: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x87u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D890u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8088891u; pc = t & ~1u; goto out; }
L_8088890: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A189Au;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x808889Bu; pc = t & ~1u; goto out; }
L_808889A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80888CC;
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80888CC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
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
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A8F4u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80888F5u; pc = t & ~1u; goto out; }
L_80888F4: cyc -= 2; { pc = 0x808899Eu; goto out; }
    pc = 0x80888F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7351(void)
{
    REGS();
    switch (pc) {
    case 0x80888FCu: goto L_80888FC;
    case 0x8088908u: goto L_8088908;
    case 0x808890Eu: goto L_808890E;
    case 0x8088914u: goto L_8088914;
    case 0x8088920u: goto L_8088920;
    default: goto bad;
    }
L_80888FC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808899Eu; goto out; }
L_8088908: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808890Eu;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x808890Fu; pc = t & ~1u; goto out; }
L_808890E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x808899Eu; goto out; }
L_8088914: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808899Eu; goto out; }
L_8088920: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x808899Eu; goto out; }
    pc = 0x808892Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7352(void)
{
    REGS();
    switch (pc) {
    case 0x8088930u: goto L_8088930;
    case 0x808893Eu: goto L_808893E;
    case 0x8088946u: goto L_8088946;
    case 0x808894Au: goto L_808894A;
    default: goto bad;
    }
L_8088930: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x5Au);
cyc -= 2; if (!fz) { pc = 0x808896Cu; goto out; }
L_808893E: cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807B946u;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x8088947u; pc = t & ~1u; goto out; }
L_8088946: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8088958u; goto out; }
L_808894A: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r0 + 104);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; { pc = 0x808895Eu; goto out; }
    pc = 0x8088952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7353(void)
{
    REGS();
    switch (pc) {
    case 0x8088958u: goto L_8088958;
    case 0x808895Eu: goto L_808895E;
    case 0x808896Cu: goto L_808896C;
    case 0x8088986u: goto L_8088986;
    case 0x8088992u: goto L_8088992;
    case 0x8088998u: goto L_8088998;
    case 0x808899Eu: goto L_808899E;
    default: goto bad;
    }
L_8088958: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = ldr32(r0 + 104);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_808895E: cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w32(r0 + 104, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
L_808896C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808899E;
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = ldr32(r2 + 104);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r2 + 104, r0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807B986u;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x8088987u; pc = t & ~1u; goto out; }
L_8088986: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088998;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; r14 = 0x805D992u;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8088993u; pc = t & ~1u; goto out; }
L_8088992: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A2998u;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x8088999u; pc = t & ~1u; goto out; }
L_8088998: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D99Eu;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x808899Fu; pc = t & ~1u; goto out; }
L_808899E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80889A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7354(void)
{
    REGS();
    switch (pc) {
    case 0x80889A4u: goto L_80889A4;
    case 0x80889B6u: goto L_80889B6;
    case 0x80889C4u: goto L_80889C4;
    case 0x80889D0u: goto L_80889D0;
    default: goto bad;
    }
L_80889A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80889DCu; goto out; }
L_80889B6: cyc -= 2; r4 = 0x812039Eu;
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80889C4u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80889C5u; pc = t & ~1u; goto out; }
L_80889C4: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x80889D0u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x80889D1u; pc = t & ~1u; goto out; }
L_80889D0: cyc -= 2; { pc = 0x80889F6u; goto out; }
    pc = 0x80889D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7355(void)
{
    REGS();
    switch (pc) {
    case 0x80889DCu: goto L_80889DC;
    case 0x80889EAu: goto L_80889EA;
    case 0x80889F6u: goto L_80889F6;
    default: goto bad;
    }
L_80889DC: cyc -= 2; r4 = 0x81203A6u;
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80889EAu;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80889EBu; pc = t & ~1u; goto out; }
L_80889EA: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x80889F6u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80889F7u; pc = t & ~1u; goto out; }
L_80889F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80889F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7356(void)
{
    REGS();
    switch (pc) {
    case 0x80889FCu: goto L_80889FC;
    case 0x8088A0Eu: goto L_8088A0E;
    case 0x8088A1Au: goto L_8088A1A;
    case 0x8088A42u: goto L_8088A42;
    default: goto bad;
    }
L_80889FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A0Eu;
cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8088A0Fu; pc = t & ~1u; goto out; }
L_8088A0E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8088A42;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805DA1Au;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8088A1Bu; pc = t & ~1u; goto out; }
L_8088A1A: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w32(r4 + 80, r5);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r0 = ldrsh(r7 + r3);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x5Au; NZ(r3);
cyc -= 2; r14 = 0x806EA42u;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8088A43u; pc = t & ~1u; goto out; }
L_8088A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7357(void)
{
    REGS();
    switch (pc) {
    case 0x8088A44u: goto L_8088A44;
    default: goto bad;
    }
L_8088A44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088AAC;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r3);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x81203C8u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r4 = rd8(r5 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r12 = r1;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = r12;
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r5 + 27, r2);
L_8088AAC: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8088AE0;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8088AE0;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r2 = 0x81203DAu;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fz) goto L_8088AE0;
cyc -= 2; w8(r5 + 15, r3);
L_8088AE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7358(void)
{
    REGS();
    switch (pc) {
    case 0x8088AECu: goto L_8088AEC;
    case 0x8088AFCu: goto L_8088AFC;
    default: goto bad;
    }
L_8088AEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81203E0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AFCu;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x8088AFDu; pc = t & ~1u; goto out; }
L_8088AFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7359(void)
{
    REGS();
    switch (pc) {
    case 0x8088B04u: goto L_8088B04;
    case 0x8088B0Cu: goto L_8088B0C;
    case 0x8088B38u: goto L_8088B38;
    case 0x8088B3Eu: goto L_8088B3E;
    case 0x8088B46u: goto L_8088B46;
    default: goto bad;
    }
L_8088B04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8088B0Cu;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8088B0Du; pc = t & ~1u; goto out; }
L_8088B0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088B46;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x90u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x80FC738u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; w8(r4 + 22, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8088B38u;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x8088B39u; pc = t & ~1u; goto out; }
L_8088B38: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8088B3Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x8088B3Fu; pc = t & ~1u; goto out; }
L_8088B3E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003B46u;
cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8088B47u; pc = t & ~1u; goto out; }
L_8088B46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088B48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7360(void)
{
    REGS();
    switch (pc) {
    case 0x8088B4Cu: goto L_8088B4C;
    case 0x8088B54u: goto L_8088B54;
    case 0x8088B58u: goto L_8088B58;
    case 0x8088B68u: goto L_8088B68;
    case 0x8088B72u: goto L_8088B72;
    case 0x8088B78u: goto L_8088B78;
    case 0x8088B7Cu: goto L_8088B7C;
    case 0x8088B80u: goto L_8088B80;
    case 0x8088B84u: goto L_8088B84;
    default: goto bad;
    }
L_8088B4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B54u;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x8088B55u; pc = t & ~1u; goto out; }
L_8088B54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8088BD0u; goto out; }
L_8088B58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFB68u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8088B69u; pc = t & ~1u; goto out; }
L_8088B68: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; r0 = 0x400Bu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) { pc = 0x8088BCAu; goto out; }
L_8088B72: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8088B78u;
cyc -= 2; { u32 t = r14 + 1060; r14 = 0x8088B79u; pc = t & ~1u; goto out; }
L_8088B78: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8088B8Cu; goto out; }
L_8088B7C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8088BA4u; goto out; }
L_8088B80: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8088BC2u; goto out; }
L_8088B84: cyc -= 2; { pc = 0x8088BD0u; goto out; }
    pc = 0x8088B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7361(void)
{
    REGS();
    switch (pc) {
    case 0x8088B8Cu: goto L_8088B8C;
    case 0x8088BA2u: goto L_8088BA2;
    case 0x8088BA4u: goto L_8088BA4;
    case 0x8088BAEu: goto L_8088BAE;
    case 0x8088BBAu: goto L_8088BBA;
    case 0x8088BC0u: goto L_8088BC0;
    case 0x8088BC2u: goto L_8088BC2;
    case 0x8088BCAu: goto L_8088BCA;
    case 0x8088BD0u: goto L_8088BD0;
    default: goto bad;
    }
L_8088B8C: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8088BA2u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x8088BA3u; pc = t & ~1u; goto out; }
L_8088BA2: cyc -= 2; goto L_8088BD0;
L_8088BA4: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BAEu;
cyc -= 2; { u32 t = r14 + 1486; r14 = 0x8088BAFu; pc = t & ~1u; goto out; }
L_8088BAE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8088BBA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBBAu;
cyc -= 2; { u32 t = r14 + 2218; r14 = 0x8088BBBu; pc = t & ~1u; goto out; }
L_8088BBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8088BC0u;
cyc -= 2; { u32 t = r14 + 588; r14 = 0x8088BC1u; pc = t & ~1u; goto out; }
L_8088BC0: cyc -= 2; goto L_8088BD0;
L_8088BC2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; goto L_8088BD0;
L_8088BCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077BD0u;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8088BD1u; pc = t & ~1u; goto out; }
L_8088BD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088BD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7362(void)
{
    REGS();
    switch (pc) {
    case 0x8088BD4u: goto L_8088BD4;
    case 0x8088BE6u: goto L_8088BE6;
    case 0x8088C06u: goto L_8088C06;
    default: goto bad;
    }
L_8088BD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088BE8;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8088BE6u;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x8088BE7u; pc = t & ~1u; goto out; }
L_8088BE6: cyc -= 2; goto L_8088C06;
L_8088BE8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088BF4;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_8088BF4: cyc -= 2; r0 = 0x81203F4u;
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000C06u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x8088C07u; pc = t & ~1u; goto out; }
L_8088C06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7363(void)
{
    REGS();
    switch (pc) {
    case 0x8088C10u: goto L_8088C10;
    case 0x8088C3Cu: goto L_8088C3C;
    case 0x8088C4Cu: goto L_8088C4C;
    case 0x8088C56u: goto L_8088C56;
    case 0x8088C5Cu: goto L_8088C5C;
    case 0x8088C60u: goto L_8088C60;
    case 0x8088C64u: goto L_8088C64;
    case 0x8088C68u: goto L_8088C68;
    default: goto bad;
    }
L_8088C10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088C3C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; r2 = 0x81203FCu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EC3Cu;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8088C3Du; pc = t & ~1u; goto out; }
L_8088C3C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFC4Cu;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x8088C4Du; pc = t & ~1u; goto out; }
L_8088C4C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r0 = 0x400Bu;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x8088CB0u; goto out; }
L_8088C56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8088C5Cu;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8088C5Du; pc = t & ~1u; goto out; }
L_8088C5C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8088C78u; goto out; }
L_8088C60: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) { pc = 0x8088C8Cu; goto out; }
L_8088C64: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8088CAAu; goto out; }
L_8088C68: cyc -= 2; { pc = 0x8088CB0u; goto out; }
    pc = 0x8088C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7364(void)
{
    REGS();
    switch (pc) {
    case 0x8088C78u: goto L_8088C78;
    case 0x8088C8Au: goto L_8088C8A;
    case 0x8088C8Cu: goto L_8088C8C;
    case 0x8088C96u: goto L_8088C96;
    case 0x8088CA2u: goto L_8088CA2;
    case 0x8088CA8u: goto L_8088CA8;
    case 0x8088CAAu: goto L_8088CAA;
    case 0x8088CB0u: goto L_8088CB0;
    case 0x8088CB4u: goto L_8088CB4;
    case 0x8088CE6u: goto L_8088CE6;
    default: goto bad;
    }
L_8088C78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8088C8Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x8088C8Bu; pc = t & ~1u; goto out; }
L_8088C8A: cyc -= 2; goto L_8088CB0;
L_8088C8C: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C96u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8088C97u; pc = t & ~1u; goto out; }
L_8088C96: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8088CA2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ECA2u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8088CA3u; pc = t & ~1u; goto out; }
L_8088CA2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8088CA8u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x8088CA9u; pc = t & ~1u; goto out; }
L_8088CA8: cyc -= 2; goto L_8088CE6;
L_8088CAA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r4);
L_8088CB0: cyc -= 2; r14 = 0x8088CB4u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8088CB5u; pc = t & ~1u; goto out; }
L_8088CB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088CE6;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w16(r0 + 44, r3);
cyc -= 2; w16(r0 + 48, r3);
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8088CE6u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8088CE7u; pc = t & ~1u; goto out; }
L_8088CE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7365(void)
{
    REGS();
    switch (pc) {
    case 0x8088CF0u: goto L_8088CF0;
    case 0x8088CFCu: goto L_8088CFC;
    case 0x8088D04u: goto L_8088D04;
    default: goto bad;
    }
L_8088CF0: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8088CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8088D04u;
cyc -= 2; { u32 t = r14 + 460; r14 = 0x8088D05u; pc = t & ~1u; goto out; }
L_8088D04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088D0C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8088D0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088D0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7366(void)
{
    REGS();
    switch (pc) {
    case 0x8088D10u: goto L_8088D10;
    case 0x8088D58u: goto L_8088D58;
    case 0x8088D5Eu: goto L_8088D5E;
    default: goto bad;
    }
L_8088D10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8088D34;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_8088D5E;
L_8088D34: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x400Bu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFD58u;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8088D59u; pc = t & ~1u; goto out; }
L_8088D58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8088D5Eu;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x8088D5Fu; pc = t & ~1u; goto out; }
L_8088D5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7367(void)
{
    REGS();
    switch (pc) {
    case 0x8088D64u: goto L_8088D64;
    case 0x8088D9Au: goto L_8088D9A;
    case 0x8088DACu: goto L_8088DAC;
    case 0x8088DBAu: goto L_8088DBA;
    case 0x8088DCCu: goto L_8088DCC;
    default: goto bad;
    }
L_8088D64: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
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
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; w16(r6 + 0, r1);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFD9Au;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8088D9Bu; pc = t & ~1u; goto out; }
L_8088D9A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r5 = 0x400Bu;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFDACu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x8088DADu; pc = t & ~1u; goto out; }
L_8088DAC: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8088DCC;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFDBAu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8088DBBu; pc = t & ~1u; goto out; }
L_8088DBA: cyc -= 2; r1 = 0xC4u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8088DCC;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFDCCu;
cyc -= 2; { u32 t = r14 + 986; r14 = 0x8088DCDu; pc = t & ~1u; goto out; }
L_8088DCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7368(void)
{
    REGS();
    switch (pc) {
    case 0x8088DD8u: goto L_8088DD8;
    case 0x8088DECu: goto L_8088DEC;
    default: goto bad;
    }
L_8088DD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0xACu);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8088DF4u; goto out; }
L_8088DEC: cyc -= 2; w32(r4 + 0, r3);
cyc -= 2; { pc = 0x8088E0Au; goto out; }
    pc = 0x8088DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7369(void)
{
    REGS();
    switch (pc) {
    case 0x8088DF4u: goto L_8088DF4;
    case 0x8088E08u: goto L_8088E08;
    case 0x8088E0Au: goto L_8088E0A;
    case 0x8088E0Cu: goto L_8088E0C;
    case 0x8088E20u: goto L_8088E20;
    default: goto bad;
    }
L_8088DF4: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (fc && !fz) goto L_8088E0A;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0xACu);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8088DF4u; goto out; } goto L_8088DF4; }
L_8088E08: cyc -= 2; w32(r1 + 0, r3);
L_8088E0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088E0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0xACu);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x8088E28u; goto out; }
L_8088E20: cyc -= 2; w32(r4 + 0, r2);
cyc -= 2; { pc = 0x8088E40u; goto out; }
    pc = 0x8088E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7370(void)
{
    REGS();
    switch (pc) {
    case 0x8088E28u: goto L_8088E28;
    case 0x8088E3Cu: goto L_8088E3C;
    case 0x8088E40u: goto L_8088E40;
    case 0x8088E46u: goto L_8088E46;
    case 0x8088E48u: goto L_8088E48;
    case 0x8088E5Au: goto L_8088E5A;
    case 0x8088E70u: goto L_8088E70;
    case 0x8088E7Eu: goto L_8088E7E;
    case 0x8088E90u: goto L_8088E90;
    case 0x8088EB0u: goto L_8088EB0;
    default: goto bad;
    }
L_8088E28: cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (fc && !fz) goto L_8088E40;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0xACu);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8088E28u; goto out; } goto L_8088E28; }
L_8088E3C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
L_8088E40: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x805DE46u;
cyc -= 2; { u32 t = r14 + 1022; r14 = 0x8088E47u; pc = t & ~1u; goto out; }
L_8088E46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8088E48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0xEFu);
cyc -= 2; r14 = 0x8003E5Au;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8088E5Bu; pc = t & ~1u; goto out; }
L_8088E5A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x84u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFE70u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x8088E71u; pc = t & ~1u; goto out; }
L_8088E70: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8088E90;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFE7Eu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8088E7Fu; pc = t & ~1u; goto out; }
L_8088E7E: cyc -= 2; r1 = 0x400Bu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8088E90;
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFE90u;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x8088E91u; pc = t & ~1u; goto out; }
L_8088E90: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFEB0u;
cyc -= 2; { u32 t = r14 + 1096; r14 = 0x8088EB1u; pc = t & ~1u; goto out; }
L_8088EB0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x79u);
cyc -= 2; if (fz) goto L_8088EBC;
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (!fz) goto L_8088EC4;
L_8088EBC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8088EC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7371(void)
{
    REGS();
    switch (pc) {
    case 0x8088ED0u: goto L_8088ED0;
    case 0x8088ED8u: goto L_8088ED8;
    case 0x8088EEEu: goto L_8088EEE;
    case 0x8088F00u: goto L_8088F00;
    case 0x8088F0Au: goto L_8088F0A;
    case 0x8088F18u: goto L_8088F18;
    case 0x8088F24u: goto L_8088F24;
    case 0x8088F54u: goto L_8088F54;
    case 0x8088F62u: goto L_8088F62;
    default: goto bad;
    }
L_8088ED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EED8u;
cyc -= 2; { u32 t = r14 + 516; r14 = 0x8088ED9u; pc = t & ~1u; goto out; }
L_8088ED8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088F5C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EEEu;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8088EEFu; pc = t & ~1u; goto out; }
L_8088EEE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088F5C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFF00u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8088F01u; pc = t & ~1u; goto out; }
L_8088F00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8088F0E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8087F0Au;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x8088F0Bu; pc = t & ~1u; goto out; }
L_8088F0A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8088F64;
L_8088F0E: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F18u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x8088F19u; pc = t & ~1u; goto out; }
L_8088F18: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8088F24;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF24u;
cyc -= 2; { u32 t = r14 + 1344; r14 = 0x8088F25u; pc = t & ~1u; goto out; }
L_8088F24: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = 0x8120404u;
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r3 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8087F54u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8088F55u; pc = t & ~1u; goto out; }
L_8088F54: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8088F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F62u;
cyc -= 2; { u32 t = r14 + 1426; r14 = 0x8088F63u; pc = t & ~1u; goto out; }
L_8088F62: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8088F64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7372(void)
{
    REGS();
    switch (pc) {
    case 0x8088F6Cu: goto L_8088F6C;
    case 0x8088F78u: goto L_8088F78;
    default: goto bad;
    }
L_8088F6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (!fc || fz) { pc = 0x8088F90u; goto out; }
L_8088F78: cyc -= 2; r1 = 0x8120414u;
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = 0x8088F94u; goto out; }
    pc = 0x8088F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7373(void)
{
    REGS();
    switch (pc) {
    case 0x8088F90u: goto L_8088F90;
    case 0x8088F94u: goto L_8088F94;
    case 0x8088F98u: goto L_8088F98;
    default: goto bad;
    }
L_8088F90: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0xE9u; NZ(r1);
L_8088F94: cyc -= 2; r14 = 0x80ACF98u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8088F99u; pc = t & ~1u; goto out; }
L_8088F98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7374(void)
{
    REGS();
    switch (pc) {
    case 0x8088F9Cu: goto L_8088F9C;
    default: goto bad;
    }
L_8088F9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x81204B4u;
cyc -= 2; { pc = 0x8088FB4u; goto out; }
    pc = 0x8088FA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7375(void)
{
    REGS();
    switch (pc) {
    case 0x8088FA8u: goto L_8088FA8;
    case 0x8088FB4u: goto L_8088FB4;
    case 0x8088FBAu: goto L_8088FBA;
    default: goto bad;
    }
L_8088FA8: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_8088FB2;
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; goto L_8088FBC;
L_8088FB2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8088FB4: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8088FA8u; goto out; } goto L_8088FA8; }
L_8088FBA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8088FBC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8088FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7376(void)
{
    REGS();
    switch (pc) {
    case 0x8088FC0u: goto L_8088FC0;
    case 0x8088FCEu: goto L_8088FCE;
    case 0x8088FDEu: goto L_8088FDE;
    case 0x8089032u: goto L_8089032;
    case 0x808903Au: goto L_808903A;
    case 0x808903Eu: goto L_808903E;
    case 0x8089044u: goto L_8089044;
    case 0x8089058u: goto L_8089058;
    case 0x808905Cu: goto L_808905C;
    default: goto bad;
    }
L_8088FC0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) { pc = 0x8089078u; goto out; }
L_8088FCE: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8089078u; goto out; }
L_8088FDE: cyc -= 2; r3 = rd8(r6 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x80B3B90u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x80B3BB0u;
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; r7 = 0x2u; NZ(r7);
cyc -= 2; r2 = ldrsh(r2 + r7);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r7 = ldrsh(r3 + r0);
cyc -= 2; SUBS(r1, r1, r7);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8000032u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x8089033u; pc = t & ~1u; goto out; }
L_8089032: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x26u);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) { pc = 0x8089078u; goto out; }
L_808903A: cyc -= 2; CMP(r1, 0x29u);
cyc -= 2; if (fz) { pc = 0x8089078u; goto out; }
L_808903E: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x8080044u;
cyc -= 2; { u32 t = r14 + 744; r14 = 0x8089045u; pc = t & ~1u; goto out; }
L_8089044: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; SUBS(r1, r1, r7);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8089078u; goto out; }
L_8089058: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8089078u; goto out; }
L_808905C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808907Au; goto out; }
    pc = 0x8089060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7377(void)
{
    REGS();
    switch (pc) {
    case 0x8089078u: goto L_8089078;
    case 0x808907Au: goto L_808907A;
    case 0x808907Cu: goto L_808907C;
    case 0x80890E0u: goto L_80890E0;
    case 0x8089104u: goto L_8089104;
    default: goto bad;
    }
L_8089078: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808907A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808907C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80890E0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80890BE;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; goto L_80890CA;
L_80890BE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80890CA: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D0E0u;
cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80890E1u; pc = t & ~1u; goto out; }
L_80890E0: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089150;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; SUBS(r3, r3, 0x78u);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; r6 = 0xCu; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r1, r1, r0);
L_8089104: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x50u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8089112;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x75u);
L_8089112: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = (u32)((s32)v >> 2); NZ(r3); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808911E;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x4Du);
L_808911E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = (u32)((s32)v >> 2); NZ(r2); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn == fv) goto L_808912A;
cyc -= 2; ADDS(r3, r0, 0x0u);
L_808912A: cyc -= 2; CMP(r3, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_8089130;
cyc -= 2; r3 = 0x10u; NZ(r3);
L_8089130: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn == fv) goto L_8089136;
cyc -= 2; ADDS(r2, r0, 0x0u);
L_8089136: cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_808913C;
cyc -= 2; r2 = 0x10u; NZ(r2);
L_808913C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 50, r0);
L_8089150: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7378(void)
{
    REGS();
    switch (pc) {
    case 0x8089158u: goto L_8089158;
    case 0x808916Cu: goto L_808916C;
    case 0x8089170u: goto L_8089170;
    case 0x808917Cu: goto L_808917C;
    default: goto bad;
    }
L_8089158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81204D8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800016Cu;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x808916Du; pc = t & ~1u; goto out; }
L_808916C: cyc -= 2; r14 = 0x8000170u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8089171u; pc = t & ~1u; goto out; }
L_8089170: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800417Cu;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x808917Du; pc = t & ~1u; goto out; }
L_808917C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808917Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7379(void)
{
    REGS();
    switch (pc) {
    case 0x8089184u: goto L_8089184;
    case 0x80891ACu: goto L_80891AC;
    case 0x80891B2u: goto L_80891B2;
    case 0x80891C2u: goto L_80891C2;
    case 0x80891C8u: goto L_80891C8;
    case 0x80891D4u: goto L_80891D4;
    case 0x80891FAu: goto L_80891FA;
    case 0x80891FEu: goto L_80891FE;
    case 0x8089212u: goto L_8089212;
    case 0x808921Cu: goto L_808921C;
    case 0x8089230u: goto L_8089230;
    case 0x8089238u: goto L_8089238;
    default: goto bad;
    }
L_8089184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8089200;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_80891B4;
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80041ACu;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x80891ADu; pc = t & ~1u; goto out; }
L_80891AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80891B2u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x80891B3u; pc = t & ~1u; goto out; }
L_80891B2: cyc -= 2; goto L_8089246;
L_80891B4: cyc -= 2; w32(r4 + 80, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; r14 = 0x80A11C2u;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x80891C3u; pc = t & ~1u; goto out; }
L_80891C2: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80891FA;
L_80891C8: cyc -= 2; r3 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11D4u;
cyc -= 2; { u32 t = r14 + 4048; r14 = 0x80891D5u; pc = t & ~1u; goto out; }
L_80891D4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80891EE;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80891EA;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
L_80891EA: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r4 + 80, r0);
L_80891EE: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80891C8u; goto out; } goto L_80891C8; }
L_80891FA: cyc -= 2; r14 = 0x805E1FEu;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x80891FFu; pc = t & ~1u; goto out; }
L_80891FE: cyc -= 2; goto L_8089246;
L_8089200: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089214;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004212u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x8089213u; pc = t & ~1u; goto out; }
L_8089212: cyc -= 2; goto L_808921C;
L_8089214: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800421Cu;
cyc -= 2; { u32 t = r14 + 220; r14 = 0x808921Du; pc = t & ~1u; goto out; }
L_808921C: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_808923A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016230u;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8089231u; pc = t & ~1u; goto out; }
L_8089230: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r14 = 0x801D238u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x8089239u; pc = t & ~1u; goto out; }
L_8089238: cyc -= 2; goto L_8089246;
L_808923A: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w16(r4 + 54, r0);
L_8089246: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089248u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7380(void)
{
    REGS();
    switch (pc) {
    case 0x8089248u: goto L_8089248;
    case 0x8089268u: goto L_8089268;
    case 0x8089288u: goto L_8089288;
    case 0x8089298u: goto L_8089298;
    default: goto bad;
    }
L_8089248: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 11);
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_8089268;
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
cyc -= 2; { pc = 0x808937Au; goto out; }
L_8089268: cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; w8(r4 + 25, r2);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_8089288;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x808937Au; goto out; }
L_8089288: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fn == fv) { pc = 0x80892A0u; goto out; }
L_8089298: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80892A2u; goto out; }
    pc = 0x808929Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7381(void)
{
    REGS();
    switch (pc) {
    case 0x80892A0u: goto L_80892A0;
    case 0x80892A2u: goto L_80892A2;
    case 0x80892C2u: goto L_80892C2;
    case 0x8089308u: goto L_8089308;
    case 0x8089318u: goto L_8089318;
    case 0x808932Eu: goto L_808932E;
    case 0x8089344u: goto L_8089344;
    case 0x808935Au: goto L_808935A;
    case 0x808937Au: goto L_808937A;
    default: goto bad;
    }
L_80892A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80892A2: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r14 = 0x80032C2u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80892C3u; pc = t & ~1u; goto out; }
L_80892C2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089366;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089366;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80892F0;
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_80892F0: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x24u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A308u;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x8089309u; pc = t & ~1u; goto out; }
L_8089308: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089366;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1318u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x8089319u; pc = t & ~1u; goto out; }
L_8089318: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8089324;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 46, r0);
L_8089324: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A132Eu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x808932Fu; pc = t & ~1u; goto out; }
L_808932E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808933A;
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 46, r0);
L_808933A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1344u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x8089345u; pc = t & ~1u; goto out; }
L_8089344: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8089350;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 50, r0);
L_8089350: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A135Au;
cyc -= 2; { u32 t = r14 + 3694; r14 = 0x808935Bu; pc = t & ~1u; goto out; }
L_808935A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8089366;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 50, r0);
L_8089366: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 50, r1);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 15, r0);
L_808937A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808937Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7382(void)
{
    REGS();
    switch (pc) {
    case 0x8089380u: goto L_8089380;
    case 0x80893A0u: goto L_80893A0;
    case 0x80893A4u: goto L_80893A4;
    default: goto bad;
    }
L_8089380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r14 = 0x80033A0u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80893A1u; pc = t & ~1u; goto out; }
L_80893A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80893BCu; goto out; }
L_80893A4: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { pc = 0x80893D4u; goto out; }
    pc = 0x80893B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7383(void)
{
    REGS();
    switch (pc) {
    case 0x80893BCu: goto L_80893BC;
    case 0x80893D4u: goto L_80893D4;
    case 0x80893E4u: goto L_80893E4;
    case 0x80893F0u: goto L_80893F0;
    default: goto bad;
    }
L_80893BC: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; r3 = ldr16(r5 + 54);
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
L_80893D4: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80893E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r14 = 0x80033F0u;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x80893F1u; pc = t & ~1u; goto out; }
L_80893F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80893FA;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
L_80893FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80893FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7384(void)
{
    REGS();
    switch (pc) {
    case 0x8089404u: goto L_8089404;
    case 0x8089414u: goto L_8089414;
    default: goto bad;
    }
L_8089404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120518u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000414u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8089415u; pc = t & ~1u; goto out; }
L_8089414: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7385(void)
{
    REGS();
    switch (pc) {
    case 0x808941Cu: goto L_808941C;
    case 0x8089444u: goto L_8089444;
    case 0x8089474u: goto L_8089474;
    case 0x808947Eu: goto L_808947E;
    case 0x808948Au: goto L_808948A;
    case 0x80894A2u: goto L_80894A2;
    default: goto bad;
    }
L_808941C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r4 + 12, r6);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808943C;
cyc -= 2; w8(r4 + 14, r0);
L_808943C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003444u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x8089445u; pc = t & ~1u; goto out; }
L_8089444: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_808946A;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8089454;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808945E;
cyc -= 2; goto L_808949A;
L_8089454: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_8089476;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8089480;
cyc -= 2; goto L_808949A;
L_808945E: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_808949A;
L_808946A: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003474u;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x8089475u; pc = t & ~1u; goto out; }
L_8089474: cyc -= 2; goto L_808949A;
L_8089476: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E47Eu;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x808947Fu; pc = t & ~1u; goto out; }
L_808947E: cyc -= 2; goto L_808949A;
L_8089480: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C48Au;
cyc -= 2; { u32 t = r14 + 382; r14 = 0x808948Bu; pc = t & ~1u; goto out; }
L_808948A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808949A;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 13, r6);
cyc -= 2; goto L_80894A2;
L_808949A: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80044A2u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x80894A3u; pc = t & ~1u; goto out; }
L_80894A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80894A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7386(void)
{
    REGS();
    switch (pc) {
    case 0x80894A4u: goto L_80894A4;
    case 0x80894ACu: goto L_80894AC;
    case 0x80894B2u: goto L_80894B2;
    default: goto bad;
    }
L_80894A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x80034ACu;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80894ADu; pc = t & ~1u; goto out; }
L_80894AC: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x80894D4u; goto out; }
L_80894B2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80894C0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80894BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7387(void)
{
    REGS();
    switch (pc) {
    case 0x80894D4u: goto L_80894D4;
    case 0x80894DAu: goto L_80894DA;
    case 0x80894E8u: goto L_80894E8;
    case 0x808951Cu: goto L_808951C;
    case 0x8089526u: goto L_8089526;
    case 0x8089532u: goto L_8089532;
    case 0x808953Cu: goto L_808953C;
    case 0x8089546u: goto L_8089546;
    case 0x808954Au: goto L_808954A;
    default: goto bad;
    }
L_80894D4: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80895BEu; goto out; }
L_80894DA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80895BEu; goto out; }
L_80894E8: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8089546;
cyc -= 2; r0 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr16(r0 + 6);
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
cyc -= 2; r14 = 0x807A51Cu;
cyc -= 2; { u32 t = r14 + 3296; r14 = 0x808951Du; pc = t & ~1u; goto out; }
L_808951C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x807A526u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8089527u; pc = t & ~1u; goto out; }
L_8089526: cyc -= 2; SUBS(r4, r4, 0x4Fu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807A532u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x8089533u; pc = t & ~1u; goto out; }
L_8089532: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807A53Cu;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x808953Du; pc = t & ~1u; goto out; }
L_808953C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x807A546u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8089547u; pc = t & ~1u; goto out; }
L_8089546: cyc -= 2; r14 = 0x805D54Au;
cyc -= 2; { u32 t = r14 + 3262; r14 = 0x808954Bu; pc = t & ~1u; goto out; }
L_808954A: cyc -= 2; { pc = 0x80895BEu; goto out; }
    pc = 0x808954Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7388(void)
{
    REGS();
    switch (pc) {
    case 0x8089550u: goto L_8089550;
    case 0x808955Cu: goto L_808955C;
    case 0x808956Cu: goto L_808956C;
    case 0x8089574u: goto L_8089574;
    case 0x8089576u: goto L_8089576;
    case 0x8089580u: goto L_8089580;
    case 0x80895B6u: goto L_80895B6;
    case 0x80895BEu: goto L_80895BE;
    default: goto bad;
    }
L_8089550: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808955C;
cyc -= 2; r14 = 0x805D55Cu;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x808955Du; pc = t & ~1u; goto out; }
L_808955C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808956C;
cyc -= 2; r14 = 0x805D56Cu;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x808956Du; pc = t & ~1u; goto out; }
L_808956C: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E574u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x8089575u; pc = t & ~1u; goto out; }
L_8089574: cyc -= 2; goto L_80895BE;
L_8089576: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C580u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8089581u; pc = t & ~1u; goto out; }
L_8089580: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808959A;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80895BE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; goto L_80895BE;
L_808959A: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80895BE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035B6u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80895B7u; pc = t & ~1u; goto out; }
L_80895B6: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80035BEu;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x80895BFu; pc = t & ~1u; goto out; }
L_80895BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80895C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7389(void)
{
    REGS();
    switch (pc) {
    case 0x80895C0u: goto L_80895C0;
    case 0x80895E0u: goto L_80895E0;
    case 0x80895ECu: goto L_80895EC;
    case 0x8089600u: goto L_8089600;
    case 0x8089606u: goto L_8089606;
    default: goto bad;
    }
L_80895C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80895E0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80035E0u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80895E1u; pc = t & ~1u; goto out; }
L_80895E0: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r1 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80895EE;
cyc -= 2; r14 = 0x805D5ECu;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x80895EDu; pc = t & ~1u; goto out; }
L_80895EC: cyc -= 2; goto L_8089606;
L_80895EE: cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8089600: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E606u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x8089607u; pc = t & ~1u; goto out; }
L_8089606: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7390(void)
{
    REGS();
    switch (pc) {
    case 0x8089608u: goto L_8089608;
    case 0x8089618u: goto L_8089618;
    default: goto bad;
    }
L_8089608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x812053Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000618u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8089619u; pc = t & ~1u; goto out; }
L_8089618: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808961Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7391(void)
{
    REGS();
    switch (pc) {
    case 0x8089620u: goto L_8089620;
    case 0x8089646u: goto L_8089646;
    case 0x808964Cu: goto L_808964C;
    case 0x808965Cu: goto L_808965C;
    case 0x8089662u: goto L_8089662;
    case 0x808967Cu: goto L_808967C;
    default: goto bad;
    }
L_8089620: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x805D646u;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8089647u; pc = t & ~1u; goto out; }
L_8089646: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x8089688u; goto out; }
L_808964C: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808966C;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808966C;
cyc -= 2; r14 = 0x807B65Cu;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x808965Du; pc = t & ~1u; goto out; }
L_808965C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089662;
cyc -= 2; { pc = 0x80897FEu; goto out; }
L_8089662: cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
L_808966C: cyc -= 2; r4 = 0x8120584u;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800367Cu;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x808967Du; pc = t & ~1u; goto out; }
L_808967C: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { pc = 0x80896C6u; goto out; }
    pc = 0x8089684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7392(void)
{
    REGS();
    switch (pc) {
    case 0x8089688u: goto L_8089688;
    case 0x808968Cu: goto L_808968C;
    case 0x808969Cu: goto L_808969C;
    default: goto bad;
    }
L_8089688: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80896A4u; goto out; }
L_808968C: cyc -= 2; r0 = 0x812055Cu;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800369Cu;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x808969Du; pc = t & ~1u; goto out; }
L_808969C: cyc -= 2; { pc = 0x80896BEu; goto out; }
    pc = 0x808969Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7393(void)
{
    REGS();
    switch (pc) {
    case 0x80896A4u: goto L_80896A4;
    case 0x80896AEu: goto L_80896AE;
    case 0x80896BEu: goto L_80896BE;
    case 0x80896C6u: goto L_80896C6;
    case 0x80896F4u: goto L_80896F4;
    case 0x80896F8u: goto L_80896F8;
    case 0x80896FCu: goto L_80896FC;
    default: goto bad;
    }
L_80896A4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD6AEu;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x80896AFu; pc = t & ~1u; goto out; }
L_80896AE: cyc -= 2; r0 = 0x812055Cu;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036BEu;
cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80896BFu; pc = t & ~1u; goto out; }
L_80896BE: cyc -= 2; r1 = 0x812055Cu;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
L_80896C6: cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn == fv) goto L_80896F4;
cyc -= 2; { pc = 0x80897F8u; goto out; }
L_80896F4: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8089704u; goto out; }
L_80896F8: cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) { pc = 0x8089714u; goto out; }
L_80896FC: cyc -= 2; { pc = 0x80897F8u; goto out; }
    pc = 0x80896FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7394(void)
{
    REGS();
    switch (pc) {
    case 0x8089704u: goto L_8089704;
    case 0x8089714u: goto L_8089714;
    case 0x808971Eu: goto L_808971E;
    case 0x8089724u: goto L_8089724;
    case 0x8089728u: goto L_8089728;
    case 0x808972Au: goto L_808972A;
    case 0x8089730u: goto L_8089730;
    case 0x808973Au: goto L_808973A;
    case 0x8089754u: goto L_8089754;
    case 0x8089768u: goto L_8089768;
    case 0x80897B6u: goto L_80897B6;
    case 0x80897D6u: goto L_80897D6;
    default: goto bad;
    }
L_8089704: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; { pc = 0x80897F8u; goto out; }
L_8089714: cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_8089724;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fn == fv) { pc = 0x80897E4u; goto out; }
L_808971E: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808972A;
cyc -= 2; { pc = 0x80897F8u; goto out; }
L_8089724: cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (fz) { pc = 0x80897F0u; goto out; }
L_8089728: cyc -= 2; { pc = 0x80897F8u; goto out; }
L_808972A: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w32(r5 + 108, r0);
cyc -= 2; w8(r5 + 14, r1);
L_8089730: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A173Au;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x808973Bu; pc = t & ~1u; goto out; }
L_808973A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80897C0;
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r1 = ldr32(r5 + 108);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_8089754: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8120544u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; SUBS(r2, r2, 0x2u);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x80A1768u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8089769u; pc = t & ~1u; goto out; }
L_8089768: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r5 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80897A2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r2 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r2 = ldr32(r5 + 84);
cyc -= 2; r1 = ldr32(r5 + 108);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r3 = ldr32(r5 + 84);
cyc -= 2; r2 = rd8(r4 + 3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = rd8(r3 + 24);
cyc -= 2; r4 = 0x41u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_80897A2: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8089754u; goto out; } goto L_8089754; }
L_80897B6: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_80897C0;
cyc -= 2; w8(r5 + 14, r1);
L_80897C0: cyc -= 2; r0 = ldr32(r5 + 108);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w32(r5 + 108, r0);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8089730u; goto out; } goto L_8089730; }
L_80897D6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x80897F8u; goto out; }
    pc = 0x80897DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7395(void)
{
    REGS();
    switch (pc) {
    case 0x80897E4u: goto L_80897E4;
    case 0x80897F0u: goto L_80897F0;
    case 0x80897F8u: goto L_80897F8;
    case 0x80897FEu: goto L_80897FE;
    case 0x8089800u: goto L_8089800;
    case 0x8089810u: goto L_8089810;
    default: goto bad;
    }
L_80897E4: cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
L_80897F0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80897F8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80897FEu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80897FFu; pc = t & ~1u; goto out; }
L_80897FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089800: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120598u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000810u;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8089811u; pc = t & ~1u; goto out; }
L_8089810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7396(void)
{
    REGS();
    switch (pc) {
    case 0x8089818u: goto L_8089818;
    case 0x8089828u: goto L_8089828;
    default: goto bad;
    }
L_8089818: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81205C0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000828u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x8089829u; pc = t & ~1u; goto out; }
L_8089828: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808982Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7397(void)
{
    REGS();
    switch (pc) {
    case 0x8089830u: goto L_8089830;
    case 0x8089838u: goto L_8089838;
    case 0x808985Au: goto L_808985A;
    default: goto bad;
    }
L_8089830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003838u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8089839u; pc = t & ~1u; goto out; }
L_8089838: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089864;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8089852;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8089864;
L_8089852: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800385Au;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x808985Bu; pc = t & ~1u; goto out; }
L_808985A: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_8089864: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7398(void)
{
    REGS();
    switch (pc) {
    case 0x8089868u: goto L_8089868;
    case 0x8089886u: goto L_8089886;
    case 0x808988Cu: goto L_808988C;
    case 0x80898A4u: goto L_80898A4;
    case 0x80898C0u: goto L_80898C0;
    default: goto bad;
    }
L_8089868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8089886;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2886u;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x8089887u; pc = t & ~1u; goto out; }
L_8089886: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800388Cu;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x808988Du; pc = t & ~1u; goto out; }
L_808988C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80898E4;
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A18A4u;
cyc -= 2; { u32 t = r14 + 2264; r14 = 0x80898A5u; pc = t & ~1u; goto out; }
L_80898A4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80898B6;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
L_80898B6: cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A18C0u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x80898C1u; pc = t & ~1u; goto out; }
L_80898C0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80898D4;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r1 + 50, r0);
L_80898D4: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
L_80898E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80898E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7399(void)
{
    REGS();
    switch (pc) {
    case 0x80898E8u: goto L_80898E8;
    case 0x8089906u: goto L_8089906;
    case 0x8089908u: goto L_8089908;
    case 0x8089910u: goto L_8089910;
    case 0x8089930u: goto L_8089930;
    case 0x808998Eu: goto L_808998E;
    case 0x80899B2u: goto L_80899B2;
    default: goto bad;
    }
L_80898E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8089906;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2906u;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x8089907u; pc = t & ~1u; goto out; }
L_8089906: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089908: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003910u;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8089911u; pc = t & ~1u; goto out; }
L_8089910: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089976;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8120544u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1930u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8089931u; pc = t & ~1u; goto out; }
L_8089930: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8089964;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 = ldrsb(r5 + r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r5 + 3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_8089964: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_8089976;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8089976: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80899B2;
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A198Eu;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x808998Fu; pc = t & ~1u; goto out; }
L_808998E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80899A0;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
L_80899A0: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x38u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80899B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D9B2u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x80899B3u; pc = t & ~1u; goto out; }
L_80899B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80899B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7400(void)
{
    REGS();
    switch (pc) {
    case 0x80899B8u: goto L_80899B8;
    case 0x80899CEu: goto L_80899CE;
    case 0x80899D0u: goto L_80899D0;
    default: goto bad;
    }
L_80899B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80899CE;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80039CEu;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80899CFu; pc = t & ~1u; goto out; }
L_80899CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80899D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80899D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7401(void)
{
    REGS();
    switch (pc) {
    case 0x80899D4u: goto L_80899D4;
    case 0x80899E4u: goto L_80899E4;
    case 0x80899ECu: goto L_80899EC;
    case 0x80899EEu: goto L_80899EE;
    case 0x80899F4u: goto L_80899F4;
    case 0x80899FCu: goto L_80899FC;
    case 0x8089A08u: goto L_8089A08;
    case 0x8089A0Cu: goto L_8089A0C;
    default: goto bad;
    }
L_80899D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80899E4;
cyc -= 2; { pc = 0x8089AFAu; goto out; }
L_80899E4: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80899EE;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8089A18u; goto out; }
L_80899EC: cyc -= 2; { pc = 0x8089AFAu; goto out; }
L_80899EE: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) goto L_80899F4;
cyc -= 2; { pc = 0x8089AFAu; goto out; }
L_80899F4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) { pc = 0x8089AD2u; goto out; }
L_80899FC: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; r14 = 0x8003A08u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8089A09u; pc = t & ~1u; goto out; }
L_8089A08: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8089AD4u; goto out; }
L_8089A0C: cyc -= 2; { pc = 0x8089AA8u; goto out; }
    pc = 0x8089A0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7402(void)
{
    REGS();
    switch (pc) {
    case 0x8089A18u: goto L_8089A18;
    case 0x8089A1Eu: goto L_8089A1E;
    case 0x8089A4Cu: goto L_8089A4C;
    case 0x8089A76u: goto L_8089A76;
    case 0x8089A80u: goto L_8089A80;
    case 0x8089A9Au: goto L_8089A9A;
    default: goto bad;
    }
L_8089A18: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8089AFAu; goto out; }
L_8089A1E: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; w32(r5 + 108, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x4017u;
L_8089A4C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r2 = r8_;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; r0 = ldr32(r5 + 108);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA76u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8089A77u; pc = t & ~1u; goto out; }
L_8089A76: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA80u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8089A81u; pc = t & ~1u; goto out; }
L_8089A80: cyc -= 2; r0 = ldr32(r5 + 108);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; w32(r5 + 108, r2);
cyc -= 2; r0 = ldr16(r6 + 8);
cyc -= 2; r1 = ldr16(r6 + 32);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc) goto L_8089A9A;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8089A4Cu; goto out; } goto L_8089A4C; }
L_8089A9A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x8089AFAu; goto out; }
    pc = 0x8089AA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7403(void)
{
    REGS();
    switch (pc) {
    case 0x8089AA8u: goto L_8089AA8;
    case 0x8089AD0u: goto L_8089AD0;
    case 0x8089AD2u: goto L_8089AD2;
    case 0x8089AD4u: goto L_8089AD4;
    case 0x8089ADCu: goto L_8089ADC;
    case 0x8089AFAu: goto L_8089AFA;
    default: goto bad;
    }
L_8089AA8: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x58u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8089AD6;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089AD6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003AD0u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8089AD1u; pc = t & ~1u; goto out; }
L_8089AD0: cyc -= 2; goto L_8089AD6;
L_8089AD2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8089AD4: cyc -= 2; w8(r5 + 14, r0);
L_8089AD6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003ADCu;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8089ADDu; pc = t & ~1u; goto out; }
L_8089ADC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089AFA;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003AFAu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x8089AFBu; pc = t & ~1u; goto out; }
L_8089AFA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089B00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7404(void)
{
    REGS();
    switch (pc) {
    case 0x8089B00u: goto L_8089B00;
    case 0x8089B10u: goto L_8089B10;
    default: goto bad;
    }
L_8089B00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81205CCu;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B10u;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x8089B11u; pc = t & ~1u; goto out; }
L_8089B10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089B12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7405(void)
{
    REGS();
    switch (pc) {
    case 0x8089B18u: goto L_8089B18;
    case 0x8089B5Au: goto L_8089B5A;
    case 0x8089B6Au: goto L_8089B6A;
    case 0x8089BD8u: goto L_8089BD8;
    default: goto bad;
    }
L_8089B18: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r4 + r7);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = 0x4017u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB5Au;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8089B5Bu; pc = t & ~1u; goto out; }
L_8089B5A: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; w8(r4 + 13, r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1B6Au;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x8089B6Bu; pc = t & ~1u; goto out; }
L_8089B6A: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8089BCC;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; w16(r3 + 18, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 26, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; w8(r3 + 10, r7);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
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
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
L_8089BCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Cu; NZ(r1);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1BD8u;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x8089BD9u; pc = t & ~1u; goto out; }
L_8089BD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089BDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7406(void)
{
    REGS();
    switch (pc) {
    case 0x8089BE4u: goto L_8089BE4;
    default: goto bad;
    }
L_8089BE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8089BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7407(void)
{
    REGS();
    switch (pc) {
    case 0x8089BE8u: goto L_8089BE8;
    case 0x8089C08u: goto L_8089C08;
    case 0x8089C3Au: goto L_8089C3A;
    case 0x8089C54u: goto L_8089C54;
    case 0x8089C5Au: goto L_8089C5A;
    case 0x8089C82u: goto L_8089C82;
    default: goto bad;
    }
L_8089BE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089C0E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x7FFFC08u;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8089C09u; pc = t & ~1u; goto out; }
L_8089C08: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
L_8089C0E: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) { pc = 0x8089C94u; goto out; }
L_8089C3A: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x7FFFC54u;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x8089C55u; pc = t & ~1u; goto out; }
L_8089C54: cyc -= 2; r3 = 0x4014u;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) { pc = 0x8089CE4u; goto out; }
L_8089C5A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r5 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r2, r2, 0x18u);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFC82u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8089C83u; pc = t & ~1u; goto out; }
L_8089C82: cyc -= 2; { pc = 0x8089CE4u; goto out; }
    pc = 0x8089C84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7408(void)
{
    REGS();
    switch (pc) {
    case 0x8089C94u: goto L_8089C94;
    case 0x8089CB8u: goto L_8089CB8;
    case 0x8089CE4u: goto L_8089CE4;
    default: goto bad;
    }
L_8089C94: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x72u);
cyc -= 2; r4 = ldr16(r6 + 0);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x7FFFCB8u;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8089CB9u; pc = t & ~1u; goto out; }
L_8089CB8: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8089CE4;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r2 = ldrsh(r5 + r4);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r3, r3, 0x18u);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r7; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFCE4u;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x8089CE5u; pc = t & ~1u; goto out; }
L_8089CE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7409(void)
{
    REGS();
    switch (pc) {
    case 0x8089CECu: goto L_8089CEC;
    case 0x8089CFCu: goto L_8089CFC;
    default: goto bad;
    }
L_8089CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81207A8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CFCu;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8089CFDu; pc = t & ~1u; goto out; }
L_8089CFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089CFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7410(void)
{
    REGS();
    switch (pc) {
    case 0x8089D04u: goto L_8089D04;
    case 0x8089D26u: goto L_8089D26;
    case 0x8089D3Au: goto L_8089D3A;
    case 0x8089D48u: goto L_8089D48;
    case 0x8089D4Cu: goto L_8089D4C;
    default: goto bad;
    }
L_8089D04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089D16;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8089D16: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089D5E;
cyc -= 2; r14 = 0x8000D26u;
cyc -= 2; { u32 t = r14 + 370; r14 = 0x8089D27u; pc = t & ~1u; goto out; }
L_8089D26: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D3Au;
cyc -= 2; { u32 t = r14 + 1090; r14 = 0x8089D3Bu; pc = t & ~1u; goto out; }
L_8089D3A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8089D5E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806ED48u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8089D49u; pc = t & ~1u; goto out; }
L_8089D48: cyc -= 2; r14 = 0x8000D4Cu;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x8089D4Du; pc = t & ~1u; goto out; }
L_8089D4C: cyc -= 2; r2 = 0x81207B0u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
L_8089D5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7411(void)
{
    REGS();
    switch (pc) {
    case 0x8089D64u: goto L_8089D64;
    case 0x8089D74u: goto L_8089D74;
    default: goto bad;
    }
L_8089D64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81207B8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D74u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x8089D75u; pc = t & ~1u; goto out; }
L_8089D74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089D76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7412(void)
{
    REGS();
    switch (pc) {
    case 0x8089D7Cu: goto L_8089D7C;
    case 0x8089DC4u: goto L_8089DC4;
    default: goto bad;
    }
L_8089D7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r3 = rd8(r0 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x40u; NZ(r4);
cyc -= 2; r1 |= r4; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; r1 = 0x29u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r4; NZ(r2);
cyc -= 2; w8(r0 + 27, r2);
cyc -= 2; r1 = 0x28u; NZ(r1);
cyc -= 2; r14 = 0x8003DC4u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x8089DC5u; pc = t & ~1u; goto out; }
L_8089DC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089DC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7413(void)
{
    REGS();
    switch (pc) {
    case 0x8089DC8u: goto L_8089DC8;
    case 0x8089DD0u: goto L_8089DD0;
    case 0x8089DD6u: goto L_8089DD6;
    case 0x8089DEAu: goto L_8089DEA;
    case 0x8089DECu: goto L_8089DEC;
    case 0x8089DFCu: goto L_8089DFC;
    default: goto bad;
    }
L_8089DC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003DD0u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8089DD1u; pc = t & ~1u; goto out; }
L_8089DD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EDD6u;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x8089DD7u; pc = t & ~1u; goto out; }
L_8089DD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089DEA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DDEAu;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8089DEBu; pc = t & ~1u; goto out; }
L_8089DEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089DEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81207C0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DFCu;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x8089DFDu; pc = t & ~1u; goto out; }
L_8089DFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7414(void)
{
    REGS();
    switch (pc) {
    case 0x8089E04u: goto L_8089E04;
    case 0x8089E46u: goto L_8089E46;
    default: goto bad;
    }
L_8089E04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x39u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r14 = 0x8089E46u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x8089E47u; pc = t & ~1u; goto out; }
L_8089E46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089E48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7415(void)
{
    REGS();
    switch (pc) {
    case 0x8089E48u: goto L_8089E48;
    case 0x8089E5Au: goto L_8089E5A;
    case 0x8089E62u: goto L_8089E62;
    case 0x8089E68u: goto L_8089E68;
    case 0x8089E7Cu: goto L_8089E7C;
    default: goto bad;
    }
L_8089E48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFE5Au;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8089E5Bu; pc = t & ~1u; goto out; }
L_8089E5A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x401Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8089EC4u; goto out; }
L_8089E62: cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x8089EC4u; goto out; }
L_8089E68: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x1Cu);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8089E88u; goto out; }
L_8089E7C: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8089E90u; goto out; }
    pc = 0x8089E84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7416(void)
{
    REGS();
    switch (pc) {
    case 0x8089E88u: goto L_8089E88;
    case 0x8089E90u: goto L_8089E90;
    case 0x8089EA8u: goto L_8089EA8;
    case 0x8089EB8u: goto L_8089EB8;
    case 0x8089EBEu: goto L_8089EBE;
    default: goto bad;
    }
L_8089E88: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8089E90: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFEA8u;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x8089EA9u; pc = t & ~1u; goto out; }
L_8089EA8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EB8u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x8089EB9u; pc = t & ~1u; goto out; }
L_8089EB8: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003EBEu;
cyc -= 2; { u32 t = r14 + 1634; r14 = 0x8089EBFu; pc = t & ~1u; goto out; }
L_8089EBE: cyc -= 2; { pc = 0x8089ED6u; goto out; }
    pc = 0x8089EC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7417(void)
{
    REGS();
    switch (pc) {
    case 0x8089EC4u: goto L_8089EC4;
    case 0x8089ED6u: goto L_8089ED6;
    case 0x8089ED8u: goto L_8089ED8;
    case 0x8089EE0u: goto L_8089EE0;
    case 0x8089EFAu: goto L_8089EFA;
    case 0x8089F00u: goto L_8089F00;
    default: goto bad;
    }
L_8089EC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089ED6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003ED6u;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x8089ED7u; pc = t & ~1u; goto out; }
L_8089ED6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8089ED8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003EE0u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8089EE1u; pc = t & ~1u; goto out; }
L_8089EE0: cyc -= 2; r2 = 0x81207D0u;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEFAu;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x8089EFBu; pc = t & ~1u; goto out; }
L_8089EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F00u;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8089F01u; pc = t & ~1u; goto out; }
L_8089F00: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8089F0E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8089F0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089F10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7418(void)
{
    REGS();
    switch (pc) {
    case 0x8089F14u: goto L_8089F14;
    case 0x8089F2Au: goto L_8089F2A;
    default: goto bad;
    }
L_8089F14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8089F2C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003F2Au;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8089F2Bu; pc = t & ~1u; goto out; }
L_8089F2A: cyc -= 2; goto L_8089F38;
L_8089F2C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8089F38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089F3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7419(void)
{
    REGS();
    switch (pc) {
    case 0x8089F3Cu: goto L_8089F3C;
    case 0x8089F72u: goto L_8089F72;
    case 0x8089F80u: goto L_8089F80;
    case 0x8089F8Eu: goto L_8089F8E;
    case 0x8089F96u: goto L_8089F96;
    case 0x8089FA0u: goto L_8089FA0;
    case 0x8089FAEu: goto L_8089FAE;
    case 0x8089FB2u: goto L_8089FB2;
    case 0x8089FB8u: goto L_8089FB8;
    case 0x8089FBEu: goto L_8089FBE;
    case 0x8089FC6u: goto L_8089FC6;
    default: goto bad;
    }
L_8089F3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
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
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFF72u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x8089F73u; pc = t & ~1u; goto out; }
L_8089F72: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFF80u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x8089F81u; pc = t & ~1u; goto out; }
L_8089F80: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFF8Eu;
cyc -= 2; { u32 t = r14 + 898; r14 = 0x8089F8Fu; pc = t & ~1u; goto out; }
L_8089F8E: cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (fz) goto L_8089F96;
cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (!fz) { pc = 0x8089FDAu; goto out; }
L_8089F96: cyc -= 2; r0 = 0x4015u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFFA0u;
cyc -= 2; { u32 t = r14 + 518; r14 = 0x8089FA1u; pc = t & ~1u; goto out; }
L_8089FA0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x86u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807BFAEu;
cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8089FAFu; pc = t & ~1u; goto out; }
L_8089FAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8089FD0u; goto out; }
L_8089FB2: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x807BFB8u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8089FB9u; pc = t & ~1u; goto out; }
L_8089FB8: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x80A1FBEu;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8089FBFu; pc = t & ~1u; goto out; }
L_8089FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003FC6u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8089FC7u; pc = t & ~1u; goto out; }
L_8089FC6: cyc -= 2; { pc = 0x8089FE4u; goto out; }
    pc = 0x8089FC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7420(void)
{
    REGS();
    switch (pc) {
    case 0x8089FD0u: goto L_8089FD0;
    case 0x8089FD8u: goto L_8089FD8;
    case 0x8089FDAu: goto L_8089FDA;
    case 0x8089FE4u: goto L_8089FE4;
    default: goto bad;
    }
L_8089FD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003FD8u;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8089FD9u; pc = t & ~1u; goto out; }
L_8089FD8: cyc -= 2; goto L_8089FE4;
L_8089FDA: cyc -= 2; r0 = 0x401Bu;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFFFE4u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8089FE5u; pc = t & ~1u; goto out; }
L_8089FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8089FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7421(void)
{
    REGS();
    switch (pc) {
    case 0x8089FECu: goto L_8089FEC;
    case 0x808A00Eu: goto L_808A00E;
    default: goto bad;
    }
L_8089FEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8089FFE;
cyc -= 2; ADDS(r0, r0, 0x33u);
cyc -= 2; w16(r0 + 0, r1);
L_8089FFE: cyc -= 2; r0 = 0x81208C0u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800000Eu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x808A00Fu; pc = t & ~1u; goto out; }
L_808A00E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7422(void)
{
    REGS();
    switch (pc) {
    case 0x808A014u: goto L_808A014;
    case 0x808A042u: goto L_808A042;
    case 0x808A04Cu: goto L_808A04C;
    case 0x808A050u: goto L_808A050;
    default: goto bad;
    }
L_808A014: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x8Fu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x81208C8u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808A05Cu; goto out; }
L_808A042: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C04Cu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x808A04Du; pc = t & ~1u; goto out; }
L_808A04C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A058u; goto out; }
L_808A050: cyc -= 2; w8(r4 + 10, r5);
cyc -= 2; { pc = 0x808A066u; goto out; }
    pc = 0x808A054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7423(void)
{
    REGS();
    switch (pc) {
    case 0x808A058u: goto L_808A058;
    case 0x808A05Cu: goto L_808A05C;
    case 0x808A066u: goto L_808A066;
    case 0x808A06Cu: goto L_808A06C;
    default: goto bad;
    }
L_808A058: cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; goto L_808A066;
L_808A05C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C066u;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x808A067u; pc = t & ~1u; goto out; }
L_808A066: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808A06Cu;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x808A06Du; pc = t & ~1u; goto out; }
L_808A06C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7424(void)
{
    REGS();
    switch (pc) {
    case 0x808A070u: goto L_808A070;
    case 0x808A0A4u: goto L_808A0A4;
    case 0x808A0AEu: goto L_808A0AE;
    case 0x808A0B8u: goto L_808A0B8;
    case 0x808A0C0u: goto L_808A0C0;
    case 0x808A0C8u: goto L_808A0C8;
    default: goto bad;
    }
L_808A070: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A0C8;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808A0C8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A0A4u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x808A0A5u; pc = t & ~1u; goto out; }
L_808A0A4: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x86u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C0AEu;
cyc -= 2; { u32 t = r14 + 1370; r14 = 0x808A0AFu; pc = t & ~1u; goto out; }
L_808A0AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A0BA;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C0B8u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x808A0B9u; pc = t & ~1u; goto out; }
L_808A0B8: cyc -= 2; goto L_808A0C0;
L_808A0BA: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x807C0C0u;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x808A0C1u; pc = t & ~1u; goto out; }
L_808A0C0: cyc -= 2; r1 = 0x117u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80040C8u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x808A0C9u; pc = t & ~1u; goto out; }
L_808A0C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A0CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7425(void)
{
    REGS();
    switch (pc) {
    case 0x808A0D0u: goto L_808A0D0;
    case 0x808A0DAu: goto L_808A0DA;
    case 0x808A108u: goto L_808A108;
    default: goto bad;
    }
L_808A0D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A110u; goto out; }
L_808A0DA: cyc -= 2; r0 = 0xDEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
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
cyc -= 2; r14 = 0x807B108u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x808A109u; pc = t & ~1u; goto out; }
L_808A108: cyc -= 2; { pc = 0x808A13Cu; goto out; }
    pc = 0x808A10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7426(void)
{
    REGS();
    switch (pc) {
    case 0x808A110u: goto L_808A110;
    case 0x808A13Cu: goto L_808A13C;
    default: goto bad;
    }
L_808A110: cyc -= 2; r0 = 0x377u;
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
cyc -= 2; r14 = 0x807B13Cu;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x808A13Du; pc = t & ~1u; goto out; }
L_808A13C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A13Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7427(void)
{
    REGS();
    switch (pc) {
    case 0x808A148u: goto L_808A148;
    case 0x808A15Cu: goto L_808A15C;
    case 0x808A162u: goto L_808A162;
    default: goto bad;
    }
L_808A148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81208D0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800015Cu;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x808A15Du; pc = t & ~1u; goto out; }
L_808A15C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080162u;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x808A163u; pc = t & ~1u; goto out; }
L_808A162: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A164u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7428(void)
{
    REGS();
    switch (pc) {
    case 0x808A168u: goto L_808A168;
    case 0x808A186u: goto L_808A186;
    case 0x808A18Cu: goto L_808A18C;
    case 0x808A198u: goto L_808A198;
    case 0x808A1A0u: goto L_808A1A0;
    case 0x808A1BCu: goto L_808A1BC;
    default: goto bad;
    }
L_808A168: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808A1B6;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808A17C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A18E;
cyc -= 2; goto L_808A1BC;
L_808A17C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_808A1BC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A186u;
cyc -= 2; { u32 t = r14 + 218; r14 = 0x808A187u; pc = t & ~1u; goto out; }
L_808A186: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A18Cu;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x808A18Du; pc = t & ~1u; goto out; }
L_808A18C: cyc -= 2; goto L_808A1BC;
L_808A18E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8080198u;
cyc -= 2; { u32 t = r14 + 404; r14 = 0x808A199u; pc = t & ~1u; goto out; }
L_808A198: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F1A0u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x808A1A1u; pc = t & ~1u; goto out; }
L_808A1A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w32(r5 + 108, r4);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; goto L_808A1BC;
L_808A1B6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A1BCu;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x808A1BDu; pc = t & ~1u; goto out; }
L_808A1BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7429(void)
{
    REGS();
    switch (pc) {
    case 0x808A1C0u: goto L_808A1C0;
    case 0x808A1D6u: goto L_808A1D6;
    case 0x808A1D8u: goto L_808A1D8;
    case 0x808A1E6u: goto L_808A1E6;
    case 0x808A1E8u: goto L_808A1E8;
    case 0x808A1EEu: goto L_808A1EE;
    case 0x808A1F4u: goto L_808A1F4;
    case 0x808A204u: goto L_808A204;
    case 0x808A20Au: goto L_808A20A;
    default: goto bad;
    }
L_808A1C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = ldr32(r2 + 108);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808A1D6;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x808A1D6u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x808A1D7u; pc = t & ~1u; goto out; }
L_808A1D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808A1D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808A1E8;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) { pc = 0x808A228u; goto out; }
L_808A1E6: cyc -= 2; { pc = 0x808A24Cu; goto out; }
L_808A1E8: cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A228u; goto out; }
L_808A1EE: cyc -= 2; r3 = ldr32(r4 + 32);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x808A21Eu; goto out; }
L_808A1F4: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_808A204;
cyc -= 2; w32(r4 + 112, r2);
cyc -= 2; { pc = 0x808A21Eu; goto out; }
L_808A204: cyc -= 2; r0 = 0xFFFFC000u;
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn == fv) { pc = 0x808A218u; goto out; }
L_808A20A: cyc -= 2; r0 = 0xFFFFFC00u;
cyc -= 2; { pc = 0x808A21Cu; goto out; }
    pc = 0x808A20Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7430(void)
{
    REGS();
    switch (pc) {
    case 0x808A218u: goto L_808A218;
    case 0x808A21Cu: goto L_808A21C;
    case 0x808A21Eu: goto L_808A21E;
    case 0x808A226u: goto L_808A226;
    case 0x808A228u: goto L_808A228;
    case 0x808A248u: goto L_808A248;
    case 0x808A24Cu: goto L_808A24C;
    case 0x808A256u: goto L_808A256;
    case 0x808A25Au: goto L_808A25A;
    default: goto bad;
    }
L_808A218: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808A21C: cyc -= 2; w32(r4 + 112, r0);
L_808A21E: cyc -= 2; r1 = ldr32(r4 + 112);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003226u;
cyc -= 2; { u32 t = r14 + 3638; r14 = 0x808A227u; pc = t & ~1u; goto out; }
L_808A226: cyc -= 2; goto L_808A25A;
L_808A228: cyc -= 2; r2 = 0x81208DCu;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017248u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x808A249u; pc = t & ~1u; goto out; }
L_808A248: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A25A;
L_808A24C: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A7256u;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x808A257u; pc = t & ~1u; goto out; }
L_808A256: cyc -= 2; r14 = 0x805D25Au;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x808A25Bu; pc = t & ~1u; goto out; }
L_808A25A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A25Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7431(void)
{
    REGS();
    switch (pc) {
    case 0x808A260u: goto L_808A260;
    case 0x808A2B0u: goto L_808A2B0;
    default: goto bad;
    }
L_808A260: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r2, 0x13u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x81213A0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D2B0u;
cyc -= 2; { u32 t = r14 + 2936; r14 = 0x808A2B1u; pc = t & ~1u; goto out; }
L_808A2B0: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A2B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7432(void)
{
    REGS();
    switch (pc) {
    case 0x808A2BCu: goto L_808A2BC;
    case 0x808A2CCu: goto L_808A2CC;
    default: goto bad;
    }
L_808A2BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81208E4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80002CCu;
cyc -= 2; { u32 t = r14 + 3184; r14 = 0x808A2CDu; pc = t & ~1u; goto out; }
L_808A2CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A2CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7433(void)
{
    REGS();
    switch (pc) {
    case 0x808A2D4u: goto L_808A2D4;
    case 0x808A2F0u: goto L_808A2F0;
    default: goto bad;
    }
L_808A2D4: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; w8(r0 + 30, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_808A2F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808A2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7434(void)
{
    REGS();
    switch (pc) {
    case 0x808A2F4u: goto L_808A2F4;
    case 0x808A308u: goto L_808A308;
    default: goto bad;
    }
L_808A2F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81208ECu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000308u;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x808A309u; pc = t & ~1u; goto out; }
L_808A308: cyc -= 2; ADDS(r4, r4, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A310u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7435(void)
{
    REGS();
    switch (pc) {
    case 0x808A314u: goto L_808A314;
    case 0x808A322u: goto L_808A322;
    case 0x808A32Eu: goto L_808A32E;
    case 0x808A334u: goto L_808A334;
    case 0x808A33Eu: goto L_808A33E;
    case 0x808A342u: goto L_808A342;
    case 0x808A344u: goto L_808A344;
    case 0x808A388u: goto L_808A388;
    default: goto bad;
    }
L_808A314: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r5 + 12, r6);
cyc -= 2; r14 = 0x8051322u;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x808A323u; pc = t & ~1u; goto out; }
L_808A322: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808A32E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801C32Eu;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x808A32Fu; pc = t & ~1u; goto out; }
L_808A32E: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808A3C4u; goto out; }
L_808A334: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808A33E;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A344;
cyc -= 2; { pc = 0x808A456u; goto out; }
L_808A33E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808A418u; goto out; }
L_808A342: cyc -= 2; { pc = 0x808A456u; goto out; }
L_808A344: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x80FC768u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; w8(r5 + 22, r6);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r5 + r7);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF388u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x808A389u; pc = t & ~1u; goto out; }
L_808A388: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 28, r6);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x808A456u; goto out; }
    pc = 0x808A3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7436(void)
{
    REGS();
    switch (pc) {
    case 0x808A3C4u: goto L_808A3C4;
    case 0x808A412u: goto L_808A412;
    default: goto bad;
    }
L_808A3C4: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A408;
cyc -= 2; r0 = 0x80FC768u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = rd8(r5 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 28, r6);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
L_808A408: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003412u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x808A413u; pc = t & ~1u; goto out; }
L_808A412: cyc -= 2; { pc = 0x808A456u; goto out; }
    pc = 0x808A414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7437(void)
{
    REGS();
    switch (pc) {
    case 0x808A418u: goto L_808A418;
    case 0x808A456u: goto L_808A456;
    case 0x808A45Cu: goto L_808A45C;
    default: goto bad;
    }
L_808A418: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A44A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; goto L_808A456;
L_808A44A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r5 + 116, r0);
L_808A456: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A45Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x808A45Du; pc = t & ~1u; goto out; }
L_808A45C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7438(void)
{
    REGS();
    switch (pc) {
    case 0x808A460u: goto L_808A460;
    case 0x808A470u: goto L_808A470;
    default: goto bad;
    }
L_808A460: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81208FCu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000470u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x808A471u; pc = t & ~1u; goto out; }
L_808A470: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7439(void)
{
    REGS();
    switch (pc) {
    case 0x808A478u: goto L_808A478;
    case 0x808A488u: goto L_808A488;
    default: goto bad;
    }
L_808A478: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120908u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000488u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x808A489u; pc = t & ~1u; goto out; }
L_808A488: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7440(void)
{
    REGS();
    switch (pc) {
    case 0x808A490u: goto L_808A490;
    case 0x808A49Eu: goto L_808A49E;
    case 0x808A4A6u: goto L_808A4A6;
    default: goto bad;
    }
L_808A490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = ldr32(r3 + 80);
cyc -= 2; r1 = ldr16(r2 + 12);
cyc -= 2; r0 = 0x201u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808A4ACu; goto out; }
L_808A49E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r2 + 84, r0);
cyc -= 2; r14 = 0x805D4A6u;
cyc -= 2; { u32 t = r14 + 3426; r14 = 0x808A4A7u; pc = t & ~1u; goto out; }
L_808A4A6: cyc -= 2; { pc = 0x808A4BAu; goto out; }
    pc = 0x808A4A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7441(void)
{
    REGS();
    switch (pc) {
    case 0x808A4ACu: goto L_808A4AC;
    case 0x808A4BAu: goto L_808A4BA;
    case 0x808A4BCu: goto L_808A4BC;
    case 0x808A4CEu: goto L_808A4CE;
    case 0x808A4D6u: goto L_808A4D6;
    case 0x808A4EAu: goto L_808A4EA;
    case 0x808A500u: goto L_808A500;
    case 0x808A514u: goto L_808A514;
    default: goto bad;
    }
L_808A4AC: cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_808A4BA;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808A4BAu;
cyc -= 2; { u32 t = r14 + 1446; r14 = 0x808A4BBu; pc = t & ~1u; goto out; }
L_808A4BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808A4BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = 0x201u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_808A4CE;
cyc -= 2; r14 = 0x805D4CEu;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x808A4CFu; pc = t & ~1u; goto out; }
L_808A4CE: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r14 = 0x808A4D6u;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x808A4D7u; pc = t & ~1u; goto out; }
L_808A4D6: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (fc && !fz) goto L_808A4DE;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_808A4DE: cyc -= 2; r3 = rd8(r4 + 20);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x8120914u;
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; CMP(r2, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x808A552u; goto out; }
L_808A4EA: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808A4F0;
cyc -= 2; SUBS(r2, r2, 0x6u);
L_808A4F0: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r3 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 46, r0);
L_808A500: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r1 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A538u; goto out; }
L_808A514: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; { pc = 0x808A5D6u; goto out; }
    pc = 0x808A52Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7442(void)
{
    REGS();
    switch (pc) {
    case 0x808A538u: goto L_808A538;
    case 0x808A552u: goto L_808A552;
    case 0x808A5D6u: goto L_808A5D6;
    case 0x808A5E2u: goto L_808A5E2;
    default: goto bad;
    }
L_808A538: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; goto L_808A5D6;
L_808A552: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_808A596;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x20u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A58A;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = ldr16(r0 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_808A5D6;
L_808A58A: cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_808A5D6;
L_808A596: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x20u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A5C6;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; goto L_808A5CE;
L_808A5C6: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; SUBS(r1, r1, r2);
L_808A5CE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
L_808A5D6: cyc -= 2; r1 = ldr32(r4 + 116);
cyc -= 2; r2 = ldr32(r4 + 120);
cyc -= 2; r3 = ldr32(r4 + 112);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E5E2u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x808A5E3u; pc = t & ~1u; goto out; }
L_808A5E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A5E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7443(void)
{
    REGS();
    switch (pc) {
    case 0x808A5E4u: goto L_808A5E4;
    case 0x808A5F8u: goto L_808A5F8;
    case 0x808A608u: goto L_808A608;
    default: goto bad;
    }
L_808A5E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A5F8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80035F8u;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x808A5F9u; pc = t & ~1u; goto out; }
L_808A5F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fc && !fz) { pc = 0x808A68Au; goto out; }
L_808A608: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x808A618u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808A612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7444(void)
{
    REGS();
    switch (pc) {
    case 0x808A664u: goto L_808A664;
    case 0x808A676u: goto L_808A676;
    case 0x808A680u: goto L_808A680;
    case 0x808A68Au: goto L_808A68A;
    case 0x808A696u: goto L_808A696;
    default: goto bad;
    }
L_808A664: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x806E676u;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x808A677u; pc = t & ~1u; goto out; }
L_808A676: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_808A696;
L_808A680: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; goto L_808A696;
L_808A68A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077696u;
cyc -= 2; { u32 t = r14 + 3270; r14 = 0x808A697u; pc = t & ~1u; goto out; }
L_808A696: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7445(void)
{
    REGS();
    switch (pc) {
    case 0x808A698u: goto L_808A698;
    case 0x808A6A2u: goto L_808A6A2;
    case 0x808A6E6u: goto L_808A6E6;
    default: goto bad;
    }
L_808A698: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x808A6A2u;
cyc -= 2; { u32 t = r14 + 1094; r14 = 0x808A6A3u; pc = t & ~1u; goto out; }
L_808A6A2: cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_808A6AC;
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808A6DA;
L_808A6AC: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_808A6E6;
L_808A6DA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x806E6E6u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x808A6E7u; pc = t & ~1u; goto out; }
L_808A6E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A6E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7446(void)
{
    REGS();
    switch (pc) {
    case 0x808A6E8u: goto L_808A6E8;
    case 0x808A71Cu: goto L_808A71C;
    case 0x808A72Au: goto L_808A72A;
    case 0x808A74Au: goto L_808A74A;
    case 0x808A752u: goto L_808A752;
    case 0x808A778u: goto L_808A778;
    default: goto bad;
    }
L_808A6E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xDu);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_808A71E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A716;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; goto L_808A778;
L_808A716: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800371Cu;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x808A71Du; pc = t & ~1u; goto out; }
L_808A71C: cyc -= 2; goto L_808A778;
L_808A71E: cyc -= 2; ADDS(r1, r2, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808A74C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800372Au;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x808A72Bu; pc = t & ~1u; goto out; }
L_808A72A: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_808A73A;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_808A740;
L_808A73A: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
L_808A740: cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A274Au;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x808A74Bu; pc = t & ~1u; goto out; }
L_808A74A: cyc -= 2; goto L_808A778;
L_808A74C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003752u;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x808A753u; pc = t & ~1u; goto out; }
L_808A752: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A778;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_808A778;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0xDu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003778u;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x808A779u; pc = t & ~1u; goto out; }
L_808A778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7447(void)
{
    REGS();
    switch (pc) {
    case 0x808A77Cu: goto L_808A77C;
    case 0x808A79Eu: goto L_808A79E;
    default: goto bad;
    }
L_808A77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808A78C;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
L_808A78C: cyc -= 2; r0 = 0x8120924u;
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800079Eu;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x808A79Fu; pc = t & ~1u; goto out; }
L_808A79E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A7A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7448(void)
{
    REGS();
    switch (pc) {
    case 0x808A7A8u: goto L_808A7A8;
    case 0x808A7B2u: goto L_808A7B2;
    case 0x808A7BAu: goto L_808A7BA;
    case 0x808A7D4u: goto L_808A7D4;
    case 0x808A7DAu: goto L_808A7DA;
    case 0x808A7E8u: goto L_808A7E8;
    case 0x808A800u: goto L_808A800;
    default: goto bad;
    }
L_808A7A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A860u; goto out; }
L_808A7B2: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808A7BAu;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x808A7BBu; pc = t & ~1u; goto out; }
L_808A7BA: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x90u);
cyc -= 2; r1 = 0x812092Cu;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A818u; goto out; }
L_808A7D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80037DAu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x808A7DBu; pc = t & ~1u; goto out; }
L_808A7DA: cyc -= 2; CMP(r6, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_808A800;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x80037E8u;
cyc -= 2; { u32 t = r14 + 3422; r14 = 0x808A7E9u; pc = t & ~1u; goto out; }
L_808A7E8: cyc -= 2; r0 = ldr32(r4 + 124);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808A800;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w32(r4 + 124, r0);
cyc -= 2; r0 = 0x12Fu;
cyc -= 2; r14 = 0x80A2800u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x808A801u; pc = t & ~1u; goto out; }
L_808A800: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { pc = 0x808A8C8u; goto out; }
    pc = 0x808A806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7449(void)
{
    REGS();
    switch (pc) {
    case 0x808A818u: goto L_808A818;
    case 0x808A81Eu: goto L_808A81E;
    case 0x808A826u: goto L_808A826;
    case 0x808A830u: goto L_808A830;
    case 0x808A84Eu: goto L_808A84E;
    default: goto bad;
    }
L_808A818: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A8C8u; goto out; }
L_808A81E: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808A8C8u; goto out; }
L_808A826: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808A8C8u; goto out; }
L_808A830: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x808A84Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x808A84Fu; pc = t & ~1u; goto out; }
L_808A84E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x808A8C8u; goto out; }
    pc = 0x808A85Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7450(void)
{
    REGS();
    switch (pc) {
    case 0x808A860u: goto L_808A860;
    case 0x808A89Au: goto L_808A89A;
    case 0x808A8A2u: goto L_808A8A2;
    case 0x808A8AEu: goto L_808A8AE;
    case 0x808A8B8u: goto L_808A8B8;
    default: goto bad;
    }
L_808A860: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r4 + 14, r6);
cyc -= 2; w32(r4 + 124, r6);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800389Au;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x808A89Bu; pc = t & ~1u; goto out; }
L_808A89A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808A8A2u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x808A8A3u; pc = t & ~1u; goto out; }
L_808A8A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A8AE;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808A8AEu;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x808A8AFu; pc = t & ~1u; goto out; }
L_808A8AE: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808A8C4u; goto out; }
L_808A8B8: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; { pc = 0x808A8C8u; goto out; }
    pc = 0x808A8BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7451(void)
{
    REGS();
    switch (pc) {
    case 0x808A8C4u: goto L_808A8C4;
    case 0x808A8C8u: goto L_808A8C8;
    default: goto bad;
    }
L_808A8C4: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r5 + 46, r0);
L_808A8C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A8CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7452(void)
{
    REGS();
    switch (pc) {
    case 0x808A8CCu: goto L_808A8CC;
    case 0x808A8E6u: goto L_808A8E6;
    case 0x808A8E8u: goto L_808A8E8;
    case 0x808A8FCu: goto L_808A8FC;
    case 0x808A948u: goto L_808A948;
    default: goto bad;
    }
L_808A8CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r2 = ldr32(r0 + 84);
cyc -= 2; r0 = rd8(r0 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r2 + 21, r0);
cyc -= 2; r0 = 0x98u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A28E6u;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x808A8E7u; pc = t & ~1u; goto out; }
L_808A8E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808A8E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8120934u;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80008FCu;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x808A8FDu; pc = t & ~1u; goto out; }
L_808A8FC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808A916;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_808A948;
L_808A916: cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) goto L_808A948;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w8(r0 + 12, r5);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w8(r0 + 13, r5);
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r3 = rd8(r2 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r0 = 0x98u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2948u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x808A949u; pc = t & ~1u; goto out; }
L_808A948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A94Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7453(void)
{
    REGS();
    switch (pc) {
    case 0x808A954u: goto L_808A954;
    case 0x808A992u: goto L_808A992;
    case 0x808A99Au: goto L_808A99A;
    case 0x808A9A6u: goto L_808A9A6;
    default: goto bad;
    }
L_808A954: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808A9A6;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003992u;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x808A993u; pc = t & ~1u; goto out; }
L_808A992: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808A99Au;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x808A99Bu; pc = t & ~1u; goto out; }
L_808A99A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A9A6;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808A9A6u;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x808A9A7u; pc = t & ~1u; goto out; }
L_808A9A6: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808A9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7454(void)
{
    REGS();
    switch (pc) {
    case 0x808A9B4u: goto L_808A9B4;
    case 0x808A9C0u: goto L_808A9C0;
    case 0x808A9CEu: goto L_808A9CE;
    case 0x808A9D4u: goto L_808A9D4;
    case 0x808A9D6u: goto L_808A9D6;
    case 0x808AA04u: goto L_808AA04;
    case 0x808AA08u: goto L_808AA08;
    case 0x808AA0Eu: goto L_808AA0E;
    case 0x808AA1Au: goto L_808AA1A;
    case 0x808AA38u: goto L_808AA38;
    default: goto bad;
    }
L_808A9B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 136;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r14 = 0x808A9C0u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x808A9C1u; pc = t & ~1u; goto out; }
L_808A9C0: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808A9CE;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808A9D6;
cyc -= 2; { pc = 0x808AA5Au; goto out; }
L_808A9CE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80039D4u;
cyc -= 2; { u32 t = r14 + 2360; r14 = 0x808A9D5u; pc = t & ~1u; goto out; }
L_808A9D4: cyc -= 2; { pc = 0x808AA5Au; goto out; }
L_808A9D6: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x812661Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = r13;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r3 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; r14 = 0x8003A04u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x808AA05u; pc = t & ~1u; goto out; }
L_808AA04: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808AA4Cu; goto out; }
L_808AA08: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808AA5Au; goto out; }
L_808AA0E: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AA5Au; goto out; }
L_808AA1A: cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x808AA38u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x808AA39u; pc = t & ~1u; goto out; }
L_808AA38: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x808AA5Au; goto out; }
    pc = 0x808AA40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7455(void)
{
    REGS();
    switch (pc) {
    case 0x808AA4Cu: goto L_808AA4C;
    case 0x808AA5Au: goto L_808AA5A;
    default: goto bad;
    }
L_808AA4C: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; CMP(r7, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_808AA5A;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806EA5Au;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x808AA5Bu; pc = t & ~1u; goto out; }
L_808AA5A: cyc -= 2; r13 += 136;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7456(void)
{
    REGS();
    switch (pc) {
    case 0x808AA60u: goto L_808AA60;
    case 0x808AA68u: goto L_808AA68;
    default: goto bad;
    }
L_808AA60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x808AA80u; goto out; }
L_808AA68: cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x812093Cu;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; ADDS(r1, r2, 0x1u);
cyc -= 2; r4 = ldr32(r3 + 80);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; { pc = 0x808AAC6u; goto out; }
    pc = 0x808AA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7457(void)
{
    REGS();
    switch (pc) {
    case 0x808AA80u: goto L_808AA80;
    case 0x808AA8Au: goto L_808AA8A;
    default: goto bad;
    }
L_808AA80: cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808AAB0u; goto out; }
L_808AA8A: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r4 = ldr32(r3 + 80);
cyc -= 2; r1 = rd8(r3 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r0 = 0x8120944u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x812093Du;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { pc = 0x808AAC6u; goto out; }
    pc = 0x808AAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7458(void)
{
    REGS();
    switch (pc) {
    case 0x808AAB0u: goto L_808AAB0;
    case 0x808AAC6u: goto L_808AAC6;
    default: goto bad;
    }
L_808AAB0: cyc -= 2; r5 = ldr32(r3 + 80);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x812093Cu;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x8120945u;
cyc -= 2; ADDS(r1, r0, r1);
L_808AAC6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; r5 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r4 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7459(void)
{
    REGS();
    switch (pc) {
    case 0x808AAE8u: goto L_808AAE8;
    case 0x808AAF2u: goto L_808AAF2;
    case 0x808AB14u: goto L_808AB14;
    case 0x808AB38u: goto L_808AB38;
    case 0x808AB72u: goto L_808AB72;
    default: goto bad;
    }
L_808AAE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AAF2: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AB02;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; goto L_808AB0A;
L_808AB02: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
L_808AB0A: cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808AB12;
cyc -= 2; SUBS(r0, 0u, r0);
L_808AB12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AB14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1B38u;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x808AB39u; pc = t & ~1u; goto out; }
L_808AB38: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 84, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808AB66;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r3 = ldr32(r4 + 84);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w8(r0 + 11, r5);
L_808AB66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1B72u;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x808AB73u; pc = t & ~1u; goto out; }
L_808AB72: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; w32(r4 + 80, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808AB7E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_808AB8A;
L_808AB7E: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_808AB8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7460(void)
{
    REGS();
    switch (pc) {
    case 0x808AB8Cu: goto L_808AB8C;
    case 0x808AB9Cu: goto L_808AB9C;
    default: goto bad;
    }
L_808AB8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120A48u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B9Cu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x808AB9Du; pc = t & ~1u; goto out; }
L_808AB9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7461(void)
{
    REGS();
    switch (pc) {
    case 0x808ABA4u: goto L_808ABA4;
    case 0x808ABB4u: goto L_808ABB4;
    case 0x808ABBAu: goto L_808ABBA;
    case 0x808ABC2u: goto L_808ABC2;
    case 0x808ABC4u: goto L_808ABC4;
    case 0x808ABD8u: goto L_808ABD8;
    case 0x808ABE8u: goto L_808ABE8;
    case 0x808ABF8u: goto L_808ABF8;
    case 0x808AC0Eu: goto L_808AC0E;
    case 0x808AC14u: goto L_808AC14;
    default: goto bad;
    }
L_808ABA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808ABBC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ABB4u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x808ABB5u; pc = t & ~1u; goto out; }
L_808ABB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ABBAu;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x808ABBBu; pc = t & ~1u; goto out; }
L_808ABBA: cyc -= 2; goto L_808ABC2;
L_808ABBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ABC2u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x808ABC3u; pc = t & ~1u; goto out; }
L_808ABC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808ABC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808ABDE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBD8u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x808ABD9u; pc = t & ~1u; goto out; }
L_808ABD8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AC14;
cyc -= 2; goto L_808ABEC;
L_808ABDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BBE8u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x808ABE9u; pc = t & ~1u; goto out; }
L_808ABE8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808AC14;
L_808ABEC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003BF8u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x808ABF9u; pc = t & ~1u; goto out; }
L_808ABF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFC0Eu;
cyc -= 2; { u32 t = r14 + 1432; r14 = 0x808AC0Fu; pc = t & ~1u; goto out; }
L_808AC0E: cyc -= 2; r0 = 0x1A5u;
cyc -= 2; r14 = 0x8003C14u;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x808AC15u; pc = t & ~1u; goto out; }
L_808AC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7462(void)
{
    REGS();
    switch (pc) {
    case 0x808AC1Cu: goto L_808AC1C;
    case 0x808AC24u: goto L_808AC24;
    case 0x808AC38u: goto L_808AC38;
    default: goto bad;
    }
L_808AC1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C24u;
cyc -= 2; { u32 t = r14 + 1768; r14 = 0x808AC25u; pc = t & ~1u; goto out; }
L_808AC24: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AC38;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808AC38u;
cyc -= 2; { u32 t = r14 + 236; r14 = 0x808AC39u; pc = t & ~1u; goto out; }
L_808AC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7463(void)
{
    REGS();
    switch (pc) {
    case 0x808AC3Cu: goto L_808AC3C;
    case 0x808AC50u: goto L_808AC50;
    case 0x808AC60u: goto L_808AC60;
    case 0x808AC70u: goto L_808AC70;
    case 0x808AC76u: goto L_808AC76;
    case 0x808AC7Cu: goto L_808AC7C;
    default: goto bad;
    }
L_808AC3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808AC56;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC50u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x808AC51u; pc = t & ~1u; goto out; }
L_808AC50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808AC7C;
cyc -= 2; goto L_808AC64;
L_808AC56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC60u;
cyc -= 2; { u32 t = r14 + 2472; r14 = 0x808AC61u; pc = t & ~1u; goto out; }
L_808AC60: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AC7C;
L_808AC64: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003C70u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x808AC71u; pc = t & ~1u; goto out; }
L_808AC70: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808AC76u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x808AC77u; pc = t & ~1u; goto out; }
L_808AC76: cyc -= 2; r0 = 0x1A5u;
cyc -= 2; r14 = 0x8003C7Cu;
cyc -= 2; { u32 t = r14 + 2212; r14 = 0x808AC7Du; pc = t & ~1u; goto out; }
L_808AC7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AC7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7464(void)
{
    REGS();
    switch (pc) {
    case 0x808AC84u: goto L_808AC84;
    case 0x808AC8Cu: goto L_808AC8C;
    case 0x808ACA0u: goto L_808ACA0;
    default: goto bad;
    }
L_808AC84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C8Cu;
cyc -= 2; { u32 t = r14 + 1664; r14 = 0x808AC8Du; pc = t & ~1u; goto out; }
L_808AC8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808ACA0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ACA0u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x808ACA1u; pc = t & ~1u; goto out; }
L_808ACA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808ACA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7465(void)
{
    REGS();
    switch (pc) {
    case 0x808ACA4u: goto L_808ACA4;
    case 0x808ACECu: goto L_808ACEC;
    case 0x808ACFAu: goto L_808ACFA;
    case 0x808AD0Au: goto L_808AD0A;
    default: goto bad;
    }
L_808ACA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; w16(r4 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFCECu;
cyc -= 2; { u32 t = r14 + 1334; r14 = 0x808ACEDu; pc = t & ~1u; goto out; }
L_808ACEC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFCFAu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x808ACFBu; pc = t & ~1u; goto out; }
L_808ACFA: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x400Bu;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFD0Au;
cyc -= 2; { u32 t = r14 + 1180; r14 = 0x808AD0Bu; pc = t & ~1u; goto out; }
L_808AD0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AD0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7466(void)
{
    REGS();
    switch (pc) {
    case 0x808AD14u: goto L_808AD14;
    case 0x808AD20u: goto L_808AD20;
    default: goto bad;
    }
L_808AD14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D20u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x808AD21u; pc = t & ~1u; goto out; }
L_808AD20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AD22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7467(void)
{
    REGS();
    switch (pc) {
    case 0x808AD24u: goto L_808AD24;
    case 0x808AD3Cu: goto L_808AD3C;
    default: goto bad;
    }
L_808AD24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003D3Cu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x808AD3Du; pc = t & ~1u; goto out; }
L_808AD3C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AD3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7468(void)
{
    REGS();
    switch (pc) {
    case 0x808AD40u: goto L_808AD40;
    case 0x808AD4Cu: goto L_808AD4C;
    case 0x808AD5Cu: goto L_808AD5C;
    default: goto bad;
    }
L_808AD40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AD64u; goto out; }
L_808AD4C: cyc -= 2; r0 = 0x8120AB0u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000D5Cu;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x808AD5Du; pc = t & ~1u; goto out; }
L_808AD5C: cyc -= 2; { pc = 0x808AD6Au; goto out; }
    pc = 0x808AD5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7469(void)
{
    REGS();
    switch (pc) {
    case 0x808AD64u: goto L_808AD64;
    case 0x808AD6Au: goto L_808AD6A;
    case 0x808AD6Cu: goto L_808AD6C;
    case 0x808ADBAu: goto L_808ADBA;
    case 0x808ADC4u: goto L_808ADC4;
    case 0x808ADC8u: goto L_808ADC8;
    case 0x808ADCEu: goto L_808ADCE;
    default: goto bad;
    }
L_808AD64: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x808AD6Au;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x808AD6Bu; pc = t & ~1u; goto out; }
L_808AD6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AD6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r1 = 0x8120AC8u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r3 = rd8(r4 + 26);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x80FC6ACu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 17, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003DBAu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x808ADBBu; pc = t & ~1u; goto out; }
L_808ADBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BDC4u;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x808ADC5u; pc = t & ~1u; goto out; }
L_808ADC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808ADD8u; goto out; }
L_808ADC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ADCEu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x808ADCFu; pc = t & ~1u; goto out; }
L_808ADCE: cyc -= 2; { pc = 0x808ADF0u; goto out; }
    pc = 0x808ADD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7470(void)
{
    REGS();
    switch (pc) {
    case 0x808ADD8u: goto L_808ADD8;
    case 0x808ADDCu: goto L_808ADDC;
    case 0x808ADE6u: goto L_808ADE6;
    case 0x808ADF0u: goto L_808ADF0;
    case 0x808ADF6u: goto L_808ADF6;
    case 0x808AE16u: goto L_808AE16;
    case 0x808AE20u: goto L_808AE20;
    default: goto bad;
    }
L_808ADD8: cyc -= 2; r14 = 0x8051DDCu;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x808ADDDu; pc = t & ~1u; goto out; }
L_808ADDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808ADF0;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807BDE6u;
cyc -= 2; { u32 t = r14 + 1834; r14 = 0x808ADE7u; pc = t & ~1u; goto out; }
L_808ADE6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808ADF0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ADF0u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x808ADF1u; pc = t & ~1u; goto out; }
L_808ADF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ADF6u;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x808ADF7u; pc = t & ~1u; goto out; }
L_808ADF6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AE20;
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; w8(r1 + 20, r2);
cyc -= 2; r0 = 0x89u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003E16u;
cyc -= 2; { u32 t = r14 + 1802; r14 = 0x808AE17u; pc = t & ~1u; goto out; }
L_808AE16: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DE20u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x808AE21u; pc = t & ~1u; goto out; }
L_808AE20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AE22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7471(void)
{
    REGS();
    switch (pc) {
    case 0x808AE28u: goto L_808AE28;
    case 0x808AE34u: goto L_808AE34;
    case 0x808AE3Eu: goto L_808AE3E;
    case 0x808AE42u: goto L_808AE42;
    case 0x808AE4Cu: goto L_808AE4C;
    case 0x808AE5Au: goto L_808AE5A;
    default: goto bad;
    }
L_808AE28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BE34u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x808AE35u; pc = t & ~1u; goto out; }
L_808AE34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AE5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808AE3Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x808AE3Fu; pc = t & ~1u; goto out; }
L_808AE3E: cyc -= 2; r14 = 0x8051E42u;
cyc -= 2; { u32 t = r14 + 1082; r14 = 0x808AE43u; pc = t & ~1u; goto out; }
L_808AE42: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AE4C;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807BE4Cu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x808AE4Du; pc = t & ~1u; goto out; }
L_808AE4C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r0, 0xD6u);
cyc -= 2; r14 = 0x8003E5Au;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x808AE5Bu; pc = t & ~1u; goto out; }
L_808AE5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AE5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7472(void)
{
    REGS();
    switch (pc) {
    case 0x808AE5Cu: goto L_808AE5C;
    case 0x808AE88u: goto L_808AE88;
    case 0x808AE90u: goto L_808AE90;
    case 0x808AE96u: goto L_808AE96;
    case 0x808AE9Au: goto L_808AE9A;
    case 0x808AEA0u: goto L_808AEA0;
    case 0x808AEACu: goto L_808AEAC;
    case 0x808AECCu: goto L_808AECC;
    case 0x808AED2u: goto L_808AED2;
    default: goto bad;
    }
L_808AE5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r3 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808AE72;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; goto L_808AE86;
L_808AE72: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= ~r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
L_808AE86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AE88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E90u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x808AE91u; pc = t & ~1u; goto out; }
L_808AE90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808AE96u;
cyc -= 2; { u32 t = r14 + 554; r14 = 0x808AE97u; pc = t & ~1u; goto out; }
L_808AE96: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808AEDCu; goto out; }
L_808AE9A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AEDEu; goto out; }
L_808AEA0: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r14 = 0x8076EACu;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x808AEADu; pc = t & ~1u; goto out; }
L_808AEAC: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DECCu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x808AECDu; pc = t & ~1u; goto out; }
L_808AECC: cyc -= 2; r0 = 0x113u;
cyc -= 2; r14 = 0x80A1ED2u;
cyc -= 2; { u32 t = r14 + 2990; r14 = 0x808AED3u; pc = t & ~1u; goto out; }
L_808AED2: cyc -= 2; { pc = 0x808AEDEu; goto out; }
    pc = 0x808AED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7473(void)
{
    REGS();
    switch (pc) {
    case 0x808AEDCu: goto L_808AEDC;
    case 0x808AEDEu: goto L_808AEDE;
    case 0x808AEE0u: goto L_808AEE0;
    case 0x808AEF0u: goto L_808AEF0;
    default: goto bad;
    }
L_808AEDC: cyc -= 2; w8(r4 + 14, r0);
L_808AEDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808AEE0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AF08u; goto out; }
L_808AEF0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; { pc = 0x808AF76u; goto out; }
    pc = 0x808AF04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7474(void)
{
    REGS();
    switch (pc) {
    case 0x808AF08u: goto L_808AF08;
    case 0x808AF1Cu: goto L_808AF1C;
    case 0x808AF20u: goto L_808AF20;
    case 0x808AF30u: goto L_808AF30;
    case 0x808AF3Au: goto L_808AF3A;
    case 0x808AF3Cu: goto L_808AF3C;
    case 0x808AF44u: goto L_808AF44;
    case 0x808AF46u: goto L_808AF46;
    case 0x808AF4Eu: goto L_808AF4E;
    case 0x808AF56u: goto L_808AF56;
    case 0x808AF5Eu: goto L_808AF5E;
    default: goto bad;
    }
L_808AF08: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_808AF3C;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz && fn == fv) goto L_808AF1C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AF46;
cyc -= 2; { pc = 0x808AF66u; goto out; }
L_808AF1C: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF20: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x58u);
cyc -= 2; if (!fz) goto L_808AF30;
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A1F30u;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x808AF31u; pc = t & ~1u; goto out; }
L_808AF30: cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF3A: cyc -= 2; { pc = 0x808AF6Au; goto out; }
L_808AF3C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF44: cyc -= 2; { pc = 0x808AF6Au; goto out; }
L_808AF46: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AF66u; goto out; }
L_808AF4E: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) { pc = 0x808AF64u; goto out; }
L_808AF56: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fc || fz) { pc = 0x808AF66u; goto out; }
L_808AF5E: cyc -= 2; { pc = 0x808AF6Au; goto out; }
    pc = 0x808AF60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7475(void)
{
    REGS();
    switch (pc) {
    case 0x808AF64u: goto L_808AF64;
    case 0x808AF66u: goto L_808AF66;
    case 0x808AF6Au: goto L_808AF6A;
    case 0x808AF76u: goto L_808AF76;
    default: goto bad;
    }
L_808AF64: cyc -= 2; r5 = 0x1u; NZ(r5);
L_808AF66: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_808AF76;
L_808AF6A: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
L_808AF76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808AF78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7476(void)
{
    REGS();
    switch (pc) {
    case 0x808AF7Cu: goto L_808AF7C;
    case 0x808AF90u: goto L_808AF90;
    case 0x808AFD6u: goto L_808AFD6;
    default: goto bad;
    }
L_808AF7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 15);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; r0 = r12;
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808AFE0u; goto out; }
L_808AF90: cyc -= 2; r3 = 0x30010A0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 8, r0);
cyc -= 2; w8(r3 + 9, r2);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x7Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r3 + 16, r0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r3 + 18, r0);
cyc -= 2; w8(r3 + 20, r2);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; w8(r3 + 15, r2);
cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x808B02Eu; goto out; }
L_808AFD6: cyc -= 2; w8(r3 + 9, r0);
cyc -= 2; { pc = 0x808B02Eu; goto out; }
    pc = 0x808AFDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7477(void)
{
    REGS();
    switch (pc) {
    case 0x808AFE0u: goto L_808AFE0;
    case 0x808B02Eu: goto L_808B02E;
    default: goto bad;
    }
L_808AFE0: cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_808AFFA;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz && fn == fv) goto L_808AFF2;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808AFFE;
cyc -= 2; goto L_808B01C;
L_808AFF2: cyc -= 2; CMP(r0, 0x40u);
cyc -= 2; if (!fz) goto L_808B01C;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; goto L_808B008;
L_808AFFA: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_808B008;
L_808AFFE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fc || fz) goto L_808B010;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_808B008: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808B01C;
cyc -= 2; goto L_808B022;
L_808B010: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_808B01C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B02E;
L_808B022: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 20, r1);
L_808B02E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B030u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7478(void)
{
    REGS();
    switch (pc) {
    case 0x808B034u: goto L_808B034;
    case 0x808B05Eu: goto L_808B05E;
    case 0x808B070u: goto L_808B070;
    case 0x808B074u: goto L_808B074;
    default: goto bad;
    }
L_808B034: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B05E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r0 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800405Eu;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x808B05Fu; pc = t & ~1u; goto out; }
L_808B05E: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; r14 = 0x806F070u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x808B071u; pc = t & ~1u; goto out; }
L_808B070: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B088u; goto out; }
L_808B074: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; { pc = 0x808B0B8u; goto out; }
    pc = 0x808B084u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7479(void)
{
    REGS();
    switch (pc) {
    case 0x808B088u: goto L_808B088;
    case 0x808B098u: goto L_808B098;
    case 0x808B0B8u: goto L_808B0B8;
    case 0x808B0BEu: goto L_808B0BE;
    default: goto bad;
    }
L_808B088: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r14 = 0x806F098u;
cyc -= 2; { u32 t = r14 + 1632; r14 = 0x808B099u; pc = t & ~1u; goto out; }
L_808B098: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B0AE;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_808B0B6;
L_808B0AE: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_808B0B6: cyc -= 2; w8(r4 + 24, r0);
L_808B0B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040BEu;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x808B0BFu; pc = t & ~1u; goto out; }
L_808B0BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B0C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7480(void)
{
    REGS();
    switch (pc) {
    case 0x808B0C0u: goto L_808B0C0;
    case 0x808B0D0u: goto L_808B0D0;
    case 0x808B0DAu: goto L_808B0DA;
    case 0x808B0E6u: goto L_808B0E6;
    case 0x808B0EAu: goto L_808B0EA;
    case 0x808B0EEu: goto L_808B0EE;
    case 0x808B0FAu: goto L_808B0FA;
    case 0x808B0FEu: goto L_808B0FE;
    case 0x808B106u: goto L_808B106;
    case 0x808B116u: goto L_808B116;
    default: goto bad;
    }
L_808B0C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808B124u; goto out; }
L_808B0D0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0DA: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0E6: cyc -= 2; r14 = 0x80790EAu;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x808B0EBu; pc = t & ~1u; goto out; }
L_808B0EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0EE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x80040FAu;
cyc -= 2; { u32 t = r14 + 318; r14 = 0x808B0FBu; pc = t & ~1u; goto out; }
L_808B0FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B124u; goto out; }
L_808B0FE: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808B124u; goto out; }
L_808B106: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B116;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1Bu);
cyc -= 2; if (!fz) goto L_808B116;
cyc -= 2; r14 = 0x8078116u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x808B117u; pc = t & ~1u; goto out; }
L_808B116: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808B126u; goto out; }
    pc = 0x808B11Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7481(void)
{
    REGS();
    switch (pc) {
    case 0x808B124u: goto L_808B124;
    case 0x808B126u: goto L_808B126;
    case 0x808B128u: goto L_808B128;
    case 0x808B14Au: goto L_808B14A;
    case 0x808B162u: goto L_808B162;
    default: goto bad;
    }
L_808B124: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808B126: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A214Au;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x808B14Bu; pc = t & ~1u; goto out; }
L_808B14A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808B162;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x806F162u;
cyc -= 2; { u32 t = r14 + 770; r14 = 0x808B163u; pc = t & ~1u; goto out; }
L_808B162: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B164u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7482(void)
{
    REGS();
    switch (pc) {
    case 0x808B164u: goto L_808B164;
    case 0x808B174u: goto L_808B174;
    default: goto bad;
    }
L_808B164: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120B0Cu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000174u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x808B175u; pc = t & ~1u; goto out; }
L_808B174: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7483(void)
{
    REGS();
    switch (pc) {
    case 0x808B17Cu: goto L_808B17C;
    case 0x808B18Cu: goto L_808B18C;
    default: goto bad;
    }
L_808B17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120B18u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800018Cu;
cyc -= 2; { u32 t = r14 + 3504; r14 = 0x808B18Du; pc = t & ~1u; goto out; }
L_808B18C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7484(void)
{
    REGS();
    switch (pc) {
    case 0x808B194u: goto L_808B194;
    case 0x808B1AAu: goto L_808B1AA;
    case 0x808B1C8u: goto L_808B1C8;
    default: goto bad;
    }
L_808B194: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80161AAu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x808B1ABu; pc = t & ~1u; goto out; }
L_808B1AA: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041C8u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x808B1C9u; pc = t & ~1u; goto out; }
L_808B1C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B1CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7485(void)
{
    REGS();
    switch (pc) {
    case 0x808B1CCu: goto L_808B1CC;
    case 0x808B1D4u: goto L_808B1D4;
    case 0x808B1F2u: goto L_808B1F2;
    case 0x808B1FCu: goto L_808B1FC;
    default: goto bad;
    }
L_808B1CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80041D4u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x808B1D5u; pc = t & ~1u; goto out; }
L_808B1D4: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B1FC;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80001F2u;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x808B1F3u; pc = t & ~1u; goto out; }
L_808B1F2: cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041FCu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x808B1FDu; pc = t & ~1u; goto out; }
L_808B1FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B1FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7486(void)
{
    REGS();
    switch (pc) {
    case 0x808B200u: goto L_808B200;
    case 0x808B206u: goto L_808B206;
    case 0x808B208u: goto L_808B208;
    case 0x808B218u: goto L_808B218;
    default: goto bad;
    }
L_808B200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8004206u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x808B207u; pc = t & ~1u; goto out; }
L_808B206: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120B24u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000218u;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x808B219u; pc = t & ~1u; goto out; }
L_808B218: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B224u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7487(void)
{
    REGS();
    switch (pc) {
    case 0x808B22Cu: goto L_808B22C;
    case 0x808B28Eu: goto L_808B28E;
    case 0x808B29Au: goto L_808B29A;
    case 0x808B2ACu: goto L_808B2AC;
    default: goto bad;
    }
L_808B22C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 30, r7);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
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
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF28Eu;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x808B28Fu; pc = t & ~1u; goto out; }
L_808B28E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808B2B8u; goto out; }
L_808B29A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF2ACu;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x808B2ADu; pc = t & ~1u; goto out; }
L_808B2AC: cyc -= 2; { pc = 0x808B2CAu; goto out; }
    pc = 0x808B2AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7488(void)
{
    REGS();
    switch (pc) {
    case 0x808B2B8u: goto L_808B2B8;
    case 0x808B2CAu: goto L_808B2CA;
    case 0x808B2CCu: goto L_808B2CC;
    case 0x808B2D6u: goto L_808B2D6;
    case 0x808B2FCu: goto L_808B2FC;
    case 0x808B302u: goto L_808B302;
    default: goto bad;
    }
L_808B2B8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; w8(r4 + 14, r7);
L_808B2CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807C2D6u;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x808B2D7u; pc = t & ~1u; goto out; }
L_808B2D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B302;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF2FCu;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x808B2FDu; pc = t & ~1u; goto out; }
L_808B2FC: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8004302u;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x808B303u; pc = t & ~1u; goto out; }
L_808B302: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7489(void)
{
    REGS();
    switch (pc) {
    case 0x808B308u: goto L_808B308;
    case 0x808B310u: goto L_808B310;
    default: goto bad;
    }
L_808B308: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E310u;
cyc -= 2; { u32 t = r14 + 3532; r14 = 0x808B311u; pc = t & ~1u; goto out; }
L_808B310: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B33C;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
L_808B33C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7490(void)
{
    REGS();
    switch (pc) {
    case 0x808B340u: goto L_808B340;
    case 0x808B34Au: goto L_808B34A;
    case 0x808B360u: goto L_808B360;
    default: goto bad;
    }
L_808B340: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x808234Au;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x808B34Bu; pc = t & ~1u; goto out; }
L_808B34A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B360;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8082360u;
cyc -= 2; { u32 t = r14 + 3416; r14 = 0x808B361u; pc = t & ~1u; goto out; }
L_808B360: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B362u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7491(void)
{
    REGS();
    switch (pc) {
    case 0x808B364u: goto L_808B364;
    case 0x808B36Cu: goto L_808B36C;
    case 0x808B384u: goto L_808B384;
    case 0x808B38Au: goto L_808B38A;
    case 0x808B39Cu: goto L_808B39C;
    default: goto bad;
    }
L_808B364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E36Cu;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x808B36Du; pc = t & ~1u; goto out; }
L_808B36C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B39C;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8082384u;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x808B385u; pc = t & ~1u; goto out; }
L_808B384: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x800438Au;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x808B38Bu; pc = t & ~1u; goto out; }
L_808B38A: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF39Cu;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x808B39Du; pc = t & ~1u; goto out; }
L_808B39C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B39Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7492(void)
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

void eu_rec_7493(void)
{
    REGS();
    switch (pc) {
    case 0x808B3ACu: goto L_808B3AC;
    case 0x808B3BCu: goto L_808B3BC;
    default: goto bad;
    }
L_808B3AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120B3Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003BCu;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x808B3BDu; pc = t & ~1u; goto out; }
L_808B3BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B3BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7494(void)
{
    REGS();
    switch (pc) {
    case 0x808B3C4u: goto L_808B3C4;
    case 0x808B3FAu: goto L_808B3FA;
    default: goto bad;
    }
L_808B3C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r2 + 12, r4);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; w8(r2 + 14, r3);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; r0 = rd8(r2 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B3E2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; goto L_808B3F4;
L_808B3E2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B3F4;
cyc -= 2; w8(r2 + 30, r4);
L_808B3F4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80A13FAu;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x808B3FBu; pc = t & ~1u; goto out; }
L_808B3FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B3FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7495(void)
{
    REGS();
    switch (pc) {
    case 0x808B3FCu: goto L_808B3FC;
    case 0x808B40Eu: goto L_808B40E;
    case 0x808B410u: goto L_808B410;
    case 0x808B420u: goto L_808B420;
    default: goto bad;
    }
L_808B3FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808B40E;
cyc -= 2; r14 = 0x805D40Eu;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x808B40Fu; pc = t & ~1u; goto out; }
L_808B40E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120B88u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000420u;
cyc -= 2; { u32 t = r14 + 2844; r14 = 0x808B421u; pc = t & ~1u; goto out; }
L_808B420: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7496(void)
{
    REGS();
    switch (pc) {
    case 0x808B428u: goto L_808B428;
    case 0x808B432u: goto L_808B432;
    case 0x808B43Eu: goto L_808B43E;
    case 0x808B442u: goto L_808B442;
    case 0x808B4B8u: goto L_808B4B8;
    case 0x808B4CCu: goto L_808B4CC;
    default: goto bad;
    }
L_808B428: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807C432u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x808B433u; pc = t & ~1u; goto out; }
L_808B432: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808B444;
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x801D43Eu;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x808B43Fu; pc = t & ~1u; goto out; }
L_808B43E: cyc -= 2; r14 = 0x805D442u;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x808B443u; pc = t & ~1u; goto out; }
L_808B442: cyc -= 2; goto L_808B4CC;
L_808B444: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r4 + 12, r3);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808B4B8u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x808B4B9u; pc = t & ~1u; goto out; }
L_808B4B8: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr32(r0 + 32);
cyc -= 2; r2 = 0xB8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808B4CCu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x808B4CDu; pc = t & ~1u; goto out; }
L_808B4CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7497(void)
{
    REGS();
    switch (pc) {
    case 0x808B4D8u: goto L_808B4D8;
    case 0x808B4ECu: goto L_808B4EC;
    case 0x808B514u: goto L_808B514;
    default: goto bad;
    }
L_808B4D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; CMP(r1, 0x9Fu);
cyc -= 2; if (fc && !fz) { pc = 0x808B524u; goto out; }
L_808B4EC: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_808B4F4;
cyc -= 2; ADDS(r0, r0, 0xFu);
L_808B4F4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r0 = 0x8120BBCu;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8120B94u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E514u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x808B515u; pc = t & ~1u; goto out; }
L_808B514: cyc -= 2; { pc = 0x808B530u; goto out; }
    pc = 0x808B516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7498(void)
{
    REGS();
    switch (pc) {
    case 0x808B524u: goto L_808B524;
    case 0x808B530u: goto L_808B530;
    default: goto bad;
    }
L_808B524: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808B530: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7499(void)
{
    REGS();
    switch (pc) {
    case 0x808B534u: goto L_808B534;
    case 0x808B556u: goto L_808B556;
    case 0x808B560u: goto L_808B560;
    case 0x808B57Au: goto L_808B57A;
    case 0x808B580u: goto L_808B580;
    default: goto bad;
    }
L_808B534: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r1 = ldr32(r0 + 32);
cyc -= 2; r0 = 0xFFFFFE90u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A556u;
cyc -= 2; { u32 t = r14 + 3970; r14 = 0x808B557u; pc = t & ~1u; goto out; }
L_808B556: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x93u);
cyc -= 2; if (!fz) { pc = 0x808B5DCu; goto out; }
L_808B560: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r2, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r2);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808B598u; goto out; }
L_808B57A: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807C580u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x808B581u; pc = t & ~1u; goto out; }
L_808B580: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; { pc = 0x808B5F6u; goto out; }
    pc = 0x808B590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7500(void)
{
    REGS();
    switch (pc) {
    case 0x808B598u: goto L_808B598;
    case 0x808B5A4u: goto L_808B5A4;
    case 0x808B5B6u: goto L_808B5B6;
    case 0x808B5C8u: goto L_808B5C8;
    case 0x808B5D0u: goto L_808B5D0;
    default: goto bad;
    }
L_808B598: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808B5C2;
cyc -= 2; r14 = 0x80005A4u;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x808B5A5u; pc = t & ~1u; goto out; }
L_808B5A4: cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r1 = 0xFFFEu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r14 = 0x80005B6u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x808B5B7u; pc = t & ~1u; goto out; }
L_808B5B6: cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
L_808B5C2: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808B5F6u; goto out; }
L_808B5C8: cyc -= 2; w8(r5 + 15, r6);
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x801D5D0u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x808B5D1u; pc = t & ~1u; goto out; }
L_808B5D0: cyc -= 2; { pc = 0x808B5F6u; goto out; }
    pc = 0x808B5D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7501(void)
{
    REGS();
    switch (pc) {
    case 0x808B5DCu: goto L_808B5DC;
    case 0x808B5EEu: goto L_808B5EE;
    case 0x808B5F6u: goto L_808B5F6;
    case 0x808B5F8u: goto L_808B5F8;
    case 0x808B600u: goto L_808B600;
    case 0x808B606u: goto L_808B606;
    case 0x808B60Au: goto L_808B60A;
    default: goto bad;
    }
L_808B5DC: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x7Cu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B5F6;
L_808B5EE: cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x801D5F6u;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x808B5F7u; pc = t & ~1u; goto out; }
L_808B5F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B5F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807C600u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x808B601u; pc = t & ~1u; goto out; }
L_808B600: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A2606u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x808B607u; pc = t & ~1u; goto out; }
L_808B606: cyc -= 2; r14 = 0x805D60Au;
cyc -= 2; { u32 t = r14 + 3070; r14 = 0x808B60Bu; pc = t & ~1u; goto out; }
L_808B60A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B60Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7502(void)
{
    REGS();
    switch (pc) {
    case 0x808B60Cu: goto L_808B60C;
    case 0x808B62Cu: goto L_808B62C;
    case 0x808B636u: goto L_808B636;
    case 0x808B640u: goto L_808B640;
    case 0x808B648u: goto L_808B648;
    case 0x808B65Au: goto L_808B65A;
    case 0x808B65Eu: goto L_808B65E;
    case 0x808B664u: goto L_808B664;
    default: goto bad;
    }
L_808B60C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B62C;
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E62Cu;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x808B62Du; pc = t & ~1u; goto out; }
L_808B62C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x93u);
cyc -= 2; if (!fz) { pc = 0x808B66Cu; goto out; }
L_808B636: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004640u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x808B641u; pc = t & ~1u; goto out; }
L_808B640: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E648u;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x808B649u; pc = t & ~1u; goto out; }
L_808B648: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; SUBS(r2, r2, 0x6u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r3 = 0x1Cu; NZ(r3);
cyc -= 2; r14 = 0x806F65Au;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x808B65Bu; pc = t & ~1u; goto out; }
L_808B65A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B6A6u; goto out; }
L_808B65E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A664u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x808B665u; pc = t & ~1u; goto out; }
L_808B664: cyc -= 2; { pc = 0x808B6A6u; goto out; }
    pc = 0x808B666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7503(void)
{
    REGS();
    switch (pc) {
    case 0x808B66Cu: goto L_808B66C;
    case 0x808B6A6u: goto L_808B6A6;
    default: goto bad;
    }
L_808B66C: cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B682;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; goto L_808B6A6;
L_808B682: cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B6A6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808A6A6u;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x808B6A7u; pc = t & ~1u; goto out; }
L_808B6A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B6A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7504(void)
{
    REGS();
    switch (pc) {
    case 0x808B6A8u: goto L_808B6A8;
    case 0x808B6B8u: goto L_808B6B8;
    case 0x808B6BCu: goto L_808B6BC;
    case 0x808B6C6u: goto L_808B6C6;
    default: goto bad;
    }
L_808B6A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x3003DA0u;
cyc -= 2; r2 = ldr32(r4 + 4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r3 + 80, r0);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (fz) { pc = 0x808B6DEu; goto out; }
L_808B6B8: cyc -= 2; r6 = 0xFFFFu;
cyc -= 2; r5 = 0xC09u;
L_808B6BC: cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { pc = 0x808B6D8u; goto out; }
L_808B6C6: cyc -= 2; w32(r3 + 80, r2);
cyc -= 2; { pc = 0x808B6DEu; goto out; }
    pc = 0x808B6CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7505(void)
{
    REGS();
    switch (pc) {
    case 0x808B6D8u: goto L_808B6D8;
    case 0x808B6DEu: goto L_808B6DE;
    case 0x808B6E0u: goto L_808B6E0;
    case 0x808B6F0u: goto L_808B6F0;
    default: goto bad;
    }
L_808B6D8: cyc -= 2; r2 = ldr32(r2 + 4);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (!fz) { pc = 0x808B6BCu; goto out; }
L_808B6DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808B6E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120BC8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80006F0u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x808B6F1u; pc = t & ~1u; goto out; }
L_808B6F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B6F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7506(void)
{
    REGS();
    switch (pc) {
    case 0x808B6F8u: goto L_808B6F8;
    case 0x808B704u: goto L_808B704;
    case 0x808B70Cu: goto L_808B70C;
    default: goto bad;
    }
L_808B6F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x807F704u;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x808B705u; pc = t & ~1u; goto out; }
L_808B704: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E70Cu;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x808B70Du; pc = t & ~1u; goto out; }
L_808B70C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w32(r5 + 120, r4);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7507(void)
{
    REGS();
    switch (pc) {
    case 0x808B724u: goto L_808B724;
    case 0x808B74Cu: goto L_808B74C;
    case 0x808B76Cu: goto L_808B76C;
    default: goto bad;
    }
L_808B724: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r1 = 0x24Eu;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B76C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = ldr32(r2 + 120);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808B76C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x58u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A174Cu;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x808B74Du; pc = t & ~1u; goto out; }
L_808B74C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808B764;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r1 + 32, r0);
L_808B764: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x805D76Cu;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x808B76Du; pc = t & ~1u; goto out; }
L_808B76C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

